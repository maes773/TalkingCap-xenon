#include "rec.h"

void eu_rec_5560(void)
{
    REGS();
    switch (pc) {
    case 0x806D940u: goto L_806D940;
    case 0x806D946u: goto L_806D946;
    case 0x806D948u: goto L_806D948;
    case 0x806D95Cu: goto L_806D95C;
    default: goto bad;
    }
L_806D940: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8003946u;
cyc -= 2; { u32 t = r14 + 2502; r14 = 0x806D947u; pc = t & ~1u; goto out; }
L_806D946: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806D948: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8113A04u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800095Cu;
cyc -= 2; { u32 t = r14 + 1504; r14 = 0x806D95Du; pc = t & ~1u; goto out; }
L_806D95C: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806D96C;
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 26);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 26, r0);
L_806D96C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D96Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5561(void)
{
    REGS();
    switch (pc) {
    case 0x806D978u: goto L_806D978;
    case 0x806D982u: goto L_806D982;
    case 0x806D990u: goto L_806D990;
    case 0x806D99Eu: goto L_806D99E;
    case 0x806D9ACu: goto L_806D9AC;
    case 0x806D9C6u: goto L_806D9C6;
    case 0x806D9CCu: goto L_806D9CC;
    default: goto bad;
    }
L_806D978: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = rd8(r4 + 10);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806D9D4u; goto out; }
L_806D982: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806D990u;
cyc -= 2; { u32 t = r14 + 3584; r14 = 0x806D991u; pc = t & ~1u; goto out; }
L_806D990: cyc -= 2; w32(r4 + 104, r0);
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x806D99Eu;
cyc -= 2; { u32 t = r14 + 3570; r14 = 0x806D99Fu; pc = t & ~1u; goto out; }
L_806D99E: cyc -= 2; w32(r4 + 108, r0);
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x806D9ACu;
cyc -= 2; { u32 t = r14 + 3556; r14 = 0x806D9ADu; pc = t & ~1u; goto out; }
L_806D9AC: cyc -= 2; w32(r4 + 112, r0);
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w16(r0 + 0, r5);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; w16(r0 + 6, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806D9C6u;
cyc -= 2; { u32 t = r14 + 198; r14 = 0x806D9C7u; pc = t & ~1u; goto out; }
L_806D9C6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C9CCu;
cyc -= 2; { u32 t = r14 + 3496; r14 = 0x806D9CDu; pc = t & ~1u; goto out; }
L_806D9CC: cyc -= 2; { pc = 0x806D9E6u; goto out; }
    pc = 0x806D9CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5562(void)
{
    REGS();
    switch (pc) {
    case 0x806D9D4u: goto L_806D9D4;
    case 0x806D9E6u: goto L_806D9E6;
    default: goto bad;
    }
L_806D9D4: cyc -= 2; r0 = 0x80FC694u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806D9E6u;
cyc -= 2; { u32 t = r14 + 366; r14 = 0x806D9E7u; pc = t & ~1u; goto out; }
L_806D9E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806D9E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5563(void)
{
    REGS();
    switch (pc) {
    case 0x806D9ECu: goto L_806D9EC;
    case 0x806D9F6u: goto L_806D9F6;
    case 0x806DA20u: goto L_806DA20;
    case 0x806DA28u: goto L_806DA28;
    default: goto bad;
    }
L_806D9EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807C9F6u;
cyc -= 2; { u32 t = r14 + 3522; r14 = 0x806D9F7u; pc = t & ~1u; goto out; }
L_806D9F6: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_806DA28;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x44u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806DA0E;
cyc -= 2; r1 = ldr32(r4 + 112);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
L_806DA0E: cyc -= 2; r1 = ldr32(r4 + 104);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r1 = ldr32(r4 + 108);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
L_806DA20: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807BA28u;
cyc -= 2; { u32 t = r14 + 3340; r14 = 0x806DA29u; pc = t & ~1u; goto out; }
L_806DA28: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DA2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5564(void)
{
    REGS();
    switch (pc) {
    case 0x806DA2Cu: goto L_806DA2C;
    case 0x806DA60u: goto L_806DA60;
    case 0x806DA70u: goto L_806DA70;
    case 0x806DA76u: goto L_806DA76;
    case 0x806DA84u: goto L_806DA84;
    default: goto bad;
    }
L_806DA2C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r1 + r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_806DA4E;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; w8(r1 + 11, r0);
cyc -= 2; goto L_806DA84;
L_806DA4E: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806DA84;
cyc -= 2; w8(r4 + 14, r2);
cyc -= 2; r2 = rd8(r4 + 15);
cyc -= 2; r0 = 0x35u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80A1A60u;
cyc -= 2; { u32 t = r14 + 1820; r14 = 0x806DA61u; pc = t & ~1u; goto out; }
L_806DA60: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_806DA70;
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EA70u;
cyc -= 2; { u32 t = r14 + 2548; r14 = 0x806DA71u; pc = t & ~1u; goto out; }
L_806DA70: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077A76u;
cyc -= 2; { u32 t = r14 + 2198; r14 = 0x806DA77u; pc = t & ~1u; goto out; }
L_806DA76: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x74u; NZ(r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807AA84u;
cyc -= 2; { u32 t = r14 + 1912; r14 = 0x806DA85u; pc = t & ~1u; goto out; }
L_806DA84: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DA86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5565(void)
{
    REGS();
    switch (pc) {
    case 0x806DA88u: goto L_806DA88;
    default: goto bad;
    }
L_806DA88: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806DA8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5566(void)
{
    REGS();
    switch (pc) {
    case 0x806DA8Cu: goto L_806DA8C;
    case 0x806DA94u: goto L_806DA94;
    case 0x806DAACu: goto L_806DAAC;
    case 0x806DAB2u: goto L_806DAB2;
    case 0x806DABCu: goto L_806DABC;
    case 0x806DAD4u: goto L_806DAD4;
    case 0x806DAE8u: goto L_806DAE8;
    case 0x806DAF8u: goto L_806DAF8;
    default: goto bad;
    }
L_806DA8C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8000A94u;
cyc -= 2; { u32 t = r14 + 1028; r14 = 0x806DA95u; pc = t & ~1u; goto out; }
L_806DA94: cyc -= 2; r1 = 0x70u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r5 + 11, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0x93u; NZ(r0);
cyc -= 2; r14 = 0x807BAACu;
cyc -= 2; { u32 t = r14 + 2888; r14 = 0x806DAADu; pc = t & ~1u; goto out; }
L_806DAAC: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806DB00u; goto out; }
L_806DAB2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x44u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x8113A14u;
L_806DABC: cyc -= 2; ADDS(r6, r1, r0);
cyc -= 2; r1 = ldr32(r5 + 104);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; w8(r1 + 15, r0);
cyc -= 2; r1 = ldr32(r5 + 104);
cyc -= 2; r4 = 0x90u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 17) & 1; r4 = v << 15; NZ(r4); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x806EAD4u;
cyc -= 2; { u32 t = r14 + 2484; r14 = 0x806DAD5u; pc = t & ~1u; goto out; }
L_806DAD4: cyc -= 2; r1 = ldr32(r5 + 108);
cyc -= 2; r0 = rd8(r6 + 1);
cyc -= 2; w8(r1 + 15, r0);
cyc -= 2; r1 = ldr32(r5 + 108);
cyc -= 2; r2 = 0xD0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 17) & 1; r2 = v << 15; NZ(r2); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x806EAE8u;
cyc -= 2; { u32 t = r14 + 2464; r14 = 0x806DAE9u; pc = t & ~1u; goto out; }
L_806DAE8: cyc -= 2; r1 = ldr32(r5 + 112);
cyc -= 2; r0 = rd8(r1 + 15);
cyc -= 2; r0 |= r7; NZ(r0);
cyc -= 2; w8(r1 + 15, r0);
cyc -= 2; r1 = ldr32(r5 + 112);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806EAF8u;
cyc -= 2; { u32 t = r14 + 2412; r14 = 0x806DAF9u; pc = t & ~1u; goto out; }
L_806DAF8: cyc -= 2; { pc = 0x806DB4Eu; goto out; }
    pc = 0x806DAFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5567(void)
{
    REGS();
    switch (pc) {
    case 0x806DB00u: goto L_806DB00;
    case 0x806DB26u: goto L_806DB26;
    case 0x806DB3Au: goto L_806DB3A;
    case 0x806DB4Eu: goto L_806DB4E;
    default: goto bad;
    }
L_806DB00: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x44u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x8113A24u;
cyc -= 2; ADDS(r6, r1, r0);
cyc -= 2; r1 = ldr32(r5 + 104);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; w8(r1 + 15, r0);
cyc -= 2; r1 = ldr32(r5 + 104);
cyc -= 2; r2 = 0xE0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 18) & 1; r2 = v << 14; NZ(r2); }
cyc -= 2; r4 = 0x90u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 17) & 1; r4 = v << 15; NZ(r4); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x806EB26u;
cyc -= 2; { u32 t = r14 + 2402; r14 = 0x806DB27u; pc = t & ~1u; goto out; }
L_806DB26: cyc -= 2; r1 = ldr32(r5 + 108);
cyc -= 2; r0 = rd8(r6 + 1);
cyc -= 2; w8(r1 + 15, r0);
cyc -= 2; r1 = ldr32(r5 + 108);
cyc -= 2; r2 = 0xB0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 17) & 1; r2 = v << 15; NZ(r2); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x806EB3Au;
cyc -= 2; { u32 t = r14 + 2382; r14 = 0x806DB3Bu; pc = t & ~1u; goto out; }
L_806DB3A: cyc -= 2; r1 = ldr32(r5 + 112);
cyc -= 2; r0 = rd8(r6 + 2);
cyc -= 2; w8(r1 + 15, r0);
cyc -= 2; r1 = ldr32(r5 + 112);
cyc -= 2; r2 = 0xF0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 17) & 1; r2 = v << 15; NZ(r2); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x806EB4Eu;
cyc -= 2; { u32 t = r14 + 2362; r14 = 0x806DB4Fu; pc = t & ~1u; goto out; }
L_806DB4E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DB50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5568(void)
{
    REGS();
    switch (pc) {
    case 0x806DB54u: goto L_806DB54;
    case 0x806DB62u: goto L_806DB62;
    case 0x806DB96u: goto L_806DB96;
    case 0x806DB9Eu: goto L_806DB9E;
    case 0x806DBA8u: goto L_806DBA8;
    default: goto bad;
    }
L_806DB54: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; w8(r4 + 14, r6);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) { pc = 0x806DBB0u; goto out; }
L_806DB62: cyc -= 2; r0 = 0x2u; NZ(r0);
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
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x76u);
cyc -= 2; w16(r5 + 0, r1);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806DB98;
cyc -= 2; r14 = 0x805DB96u;
cyc -= 2; { u32 t = r14 + 1710; r14 = 0x806DB97u; pc = t & ~1u; goto out; }
L_806DB96: cyc -= 2; w32(r4 + 84, r6);
L_806DB98: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077B9Eu;
cyc -= 2; { u32 t = r14 + 1718; r14 = 0x806DB9Fu; pc = t & ~1u; goto out; }
L_806DB9E: cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807ABA8u;
cyc -= 2; { u32 t = r14 + 1620; r14 = 0x806DBA9u; pc = t & ~1u; goto out; }
L_806DBA8: cyc -= 2; { pc = 0x806DBB4u; goto out; }
    pc = 0x806DBAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5569(void)
{
    REGS();
    switch (pc) {
    case 0x806DBB0u: goto L_806DBB0;
    case 0x806DBB4u: goto L_806DBB4;
    default: goto bad;
    }
L_806DBB0: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_806DBB4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DBB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5570(void)
{
    REGS();
    switch (pc) {
    case 0x806DBB8u: goto L_806DBB8;
    case 0x806DBC4u: goto L_806DBC4;
    case 0x806DBF6u: goto L_806DBF6;
    case 0x806DC02u: goto L_806DC02;
    default: goto bad;
    }
L_806DBB8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r1 = rd8(r3 + 11);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x806DC24u; goto out; }
L_806DBC4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r5 + 20, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x44u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806DBE6;
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; goto L_806DBEA;
L_806DBE6: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
L_806DBEA: cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r1 = 0x3E7u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc || fz) { pc = 0x806DC0Cu; goto out; }
L_806DBF6: cyc -= 2; w16(r4 + 0, r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r5 + 20, r0);
cyc -= 2; r0 = 0x421Bu;
cyc -= 2; r14 = 0x8055C02u;
cyc -= 2; { u32 t = r14 + 758; r14 = 0x806DC03u; pc = t & ~1u; goto out; }
L_806DC02: cyc -= 2; { pc = 0x806DC38u; goto out; }
    pc = 0x806DC04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5571(void)
{
    REGS();
    switch (pc) {
    case 0x806DC0Cu: goto L_806DC0C;
    case 0x806DC12u: goto L_806DC12;
    default: goto bad;
    }
L_806DC0C: cyc -= 2; r0 = 0x4218u;
cyc -= 2; r14 = 0x8055C12u;
cyc -= 2; { u32 t = r14 + 742; r14 = 0x806DC13u; pc = t & ~1u; goto out; }
L_806DC12: cyc -= 2; r1 = 0x2000050u;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; w32(r1 + 16, r0);
cyc -= 2; { pc = 0x806DC38u; goto out; }
    pc = 0x806DC1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5572(void)
{
    REGS();
    switch (pc) {
    case 0x806DC24u: goto L_806DC24;
    case 0x806DC38u: goto L_806DC38;
    default: goto bad;
    }
L_806DC24: cyc -= 2; w32(r5 + 20, r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r4, r3, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x76u);
cyc -= 2; w16(r4 + 0, r1);
cyc -= 2; r0 = 0x421Cu;
cyc -= 2; r14 = 0x8055C38u;
cyc -= 2; { u32 t = r14 + 704; r14 = 0x806DC39u; pc = t & ~1u; goto out; }
L_806DC38: cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; w16(r1 + 6, r0);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DC4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5573(void)
{
    REGS();
    switch (pc) {
    case 0x806DC58u: goto L_806DC58;
    case 0x806DC60u: goto L_806DC60;
    case 0x806DC66u: goto L_806DC66;
    case 0x806DC6Cu: goto L_806DC6C;
    case 0x806DC72u: goto L_806DC72;
    case 0x806DC74u: goto L_806DC74;
    case 0x806DC7Cu: goto L_806DC7C;
    default: goto bad;
    }
L_806DC58: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806CC60u;
cyc -= 2; { u32 t = r14 + 3628; r14 = 0x806DC61u; pc = t & ~1u; goto out; }
L_806DC60: cyc -= 2; r0 = ldr32(r4 + 104);
cyc -= 2; r14 = 0x806CC66u;
cyc -= 2; { u32 t = r14 + 3822; r14 = 0x806DC67u; pc = t & ~1u; goto out; }
L_806DC66: cyc -= 2; r0 = ldr32(r4 + 108);
cyc -= 2; r14 = 0x806CC6Cu;
cyc -= 2; { u32 t = r14 + 3816; r14 = 0x806DC6Du; pc = t & ~1u; goto out; }
L_806DC6C: cyc -= 2; r0 = ldr32(r4 + 112);
cyc -= 2; r14 = 0x806CC72u;
cyc -= 2; { u32 t = r14 + 3810; r14 = 0x806DC73u; pc = t & ~1u; goto out; }
L_806DC72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806DC74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x813A438u;
cyc -= 2; r14 = 0x807FC7Cu;
cyc -= 2; { u32 t = r14 + 1444; r14 = 0x806DC7Du; pc = t & ~1u; goto out; }
L_806DC7C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DC7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5574(void)
{
    REGS();
    switch (pc) {
    case 0x806DC84u: goto L_806DC84;
    case 0x806DC8Eu: goto L_806DC8E;
    case 0x806DC94u: goto L_806DC94;
    default: goto bad;
    }
L_806DC84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x30010A0u;
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806DCA8u; goto out; }
L_806DC8E: cyc -= 2; r0 = 0x421Fu;
cyc -= 2; r14 = 0x8055C94u;
cyc -= 2; { u32 t = r14 + 612; r14 = 0x806DC95u; pc = t & ~1u; goto out; }
L_806DC94: cyc -= 2; r1 = 0x2000050u;
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; w32(r1 + 16, r0);
cyc -= 2; { pc = 0x806DCAEu; goto out; }
    pc = 0x806DC9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5575(void)
{
    REGS();
    switch (pc) {
    case 0x806DCA8u: goto L_806DCA8;
    case 0x806DCAEu: goto L_806DCAE;
    default: goto bad;
    }
L_806DCA8: cyc -= 2; r0 = 0x4220u;
cyc -= 2; r14 = 0x8055CAEu;
cyc -= 2; { u32 t = r14 + 586; r14 = 0x806DCAFu; pc = t & ~1u; goto out; }
L_806DCAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DCB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5576(void)
{
    REGS();
    switch (pc) {
    case 0x806DCB4u: goto L_806DCB4;
    case 0x806DCC2u: goto L_806DCC2;
    default: goto bad;
    }
L_806DCB4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806DCC2;
cyc -= 2; r14 = 0x8051CC2u;
cyc -= 2; { u32 t = r14 + 1574; r14 = 0x806DCC3u; pc = t & ~1u; goto out; }
L_806DCC2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DCC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5577(void)
{
    REGS();
    switch (pc) {
    case 0x806DCC8u: goto L_806DCC8;
    case 0x806DCD6u: goto L_806DCD6;
    default: goto bad;
    }
L_806DCC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 20, r0);
cyc -= 2; r0 = 0x31u; NZ(r0);
cyc -= 2; r14 = 0x801DCD6u;
cyc -= 2; { u32 t = r14 + 2902; r14 = 0x806DCD7u; pc = t & ~1u; goto out; }
L_806DCD6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806DCDE;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r4 + 20, r0);
L_806DCDE: cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DCEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5578(void)
{
    REGS();
    switch (pc) {
    case 0x806DCF0u: goto L_806DCF0;
    case 0x806DCFAu: goto L_806DCFA;
    case 0x806DD08u: goto L_806DD08;
    case 0x806DD14u: goto L_806DD14;
    default: goto bad;
    }
L_806DCF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806DD20u; goto out; }
L_806DCFA: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x8113A44u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CD08u;
cyc -= 2; { u32 t = r14 + 2668; r14 = 0x806DD09u; pc = t & ~1u; goto out; }
L_806DD08: cyc -= 2; r3 = 0x8113A4Cu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8077D14u;
cyc -= 2; { u32 t = r14 + 1384; r14 = 0x806DD15u; pc = t & ~1u; goto out; }
L_806DD14: cyc -= 2; { pc = 0x806DD28u; goto out; }
    pc = 0x806DD16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5579(void)
{
    REGS();
    switch (pc) {
    case 0x806DD20u: goto L_806DD20;
    case 0x806DD28u: goto L_806DD28;
    case 0x806DD34u: goto L_806DD34;
    default: goto bad;
    }
L_806DD20: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CD28u;
cyc -= 2; { u32 t = r14 + 2704; r14 = 0x806DD29u; pc = t & ~1u; goto out; }
L_806DD28: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806DD48u; goto out; }
L_806DD34: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; SUBS(r1, r1, 0x84u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 24, r1);
cyc -= 2; { pc = 0x806DD52u; goto out; }
    pc = 0x806DD42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5580(void)
{
    REGS();
    switch (pc) {
    case 0x806DD48u: goto L_806DD48;
    case 0x806DD52u: goto L_806DD52;
    case 0x806DD54u: goto L_806DD54;
    case 0x806DD76u: goto L_806DD76;
    default: goto bad;
    }
L_806DD48: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_806DD52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806DD54: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_806DD64;
cyc -= 2; r0 = 0x0u; NZ(r0);
L_806DD64: cyc -= 2; r1 = rd8(r3 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r2 = 0x8113A50u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x806DD76u;
cyc -= 2; { u32 t = r14 + 3702; r14 = 0x806DD77u; pc = t & ~1u; goto out; }
L_806DD76: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DD78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5581(void)
{
    REGS();
    switch (pc) {
    case 0x806DD80u: goto L_806DD80;
    case 0x806DD8Au: goto L_806DD8A;
    case 0x806DD94u: goto L_806DD94;
    case 0x806DD98u: goto L_806DD98;
    case 0x806DD9Au: goto L_806DD9A;
    case 0x806DDA2u: goto L_806DDA2;
    case 0x806DDA6u: goto L_806DDA6;
    case 0x806DDB8u: goto L_806DDB8;
    case 0x806DDBEu: goto L_806DDBE;
    default: goto bad;
    }
L_806DD80: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = rd8(r4 + 12);
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (fz) { pc = 0x806DDC4u; goto out; }
L_806DD8A: cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_806DD94;
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_806DD9A;
cyc -= 2; { pc = 0x806DE58u; goto out; }
L_806DD94: cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (fz) { pc = 0x806DE3Eu; goto out; }
L_806DD98: cyc -= 2; { pc = 0x806DE58u; goto out; }
L_806DD9A: cyc -= 2; r1 = 0x8113C38u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EDA2u;
cyc -= 2; { u32 t = r14 + 2698; r14 = 0x806DDA3u; pc = t & ~1u; goto out; }
L_806DDA2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806DE58u; goto out; }
L_806DDA6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805DDB8u;
cyc -= 2; { u32 t = r14 + 112; r14 = 0x806DDB9u; pc = t & ~1u; goto out; }
L_806DDB8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CDBEu;
cyc -= 2; { u32 t = r14 + 2486; r14 = 0x806DDBFu; pc = t & ~1u; goto out; }
L_806DDBE: cyc -= 2; { pc = 0x806DE58u; goto out; }
    pc = 0x806DDC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5582(void)
{
    REGS();
    switch (pc) {
    case 0x806DDC4u: goto L_806DDC4;
    case 0x806DDD0u: goto L_806DDD0;
    case 0x806DDE8u: goto L_806DDE8;
    case 0x806DDEAu: goto L_806DDEA;
    case 0x806DDEEu: goto L_806DDEE;
    case 0x806DDF6u: goto L_806DDF6;
    case 0x806DDFCu: goto L_806DDFC;
    case 0x806DE1Cu: goto L_806DE1C;
    default: goto bad;
    }
L_806DDC4: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x806DE34u; goto out; }
L_806DDD0: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x69u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DEAu;
L_806DDE8: cyc -= 2; { u32 t = r14 + 2162; r14 = 0x806DDEBu; pc = t & ~1u; goto out; }
L_806DDEA: cyc -= 2; r14 = 0x806EDEEu;
cyc -= 2; { u32 t = r14 + 502; r14 = 0x806DDEFu; pc = t & ~1u; goto out; }
L_806DDEE: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DF6u;
cyc -= 2; { u32 t = r14 + 1282; r14 = 0x806DDF7u; pc = t & ~1u; goto out; }
L_806DDF6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8001DFCu;
cyc -= 2; { u32 t = r14 + 2270; r14 = 0x806DDFDu; pc = t & ~1u; goto out; }
L_806DDFC: cyc -= 2; r1 = 0x8001B24u;
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x32u);
cyc -= 2; if (!fz) goto L_806DE10;
cyc -= 2; ADDS(r3, r3, 0x6u);
L_806DE10: cyc -= 2; r1 = ldr16(r3 + 0);
cyc -= 2; r2 = ldr16(r3 + 2);
cyc -= 2; r3 = ldr16(r3 + 4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801DE1Cu;
cyc -= 2; { u32 t = r14 + 464; r14 = 0x806DE1Du; pc = t & ~1u; goto out; }
L_806DE1C: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x8Bu);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x806DE58u; goto out; }
    pc = 0x806DE26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5583(void)
{
    REGS();
    switch (pc) {
    case 0x806DE34u: goto L_806DE34;
    case 0x806DE3Cu: goto L_806DE3C;
    case 0x806DE3Eu: goto L_806DE3E;
    case 0x806DE44u: goto L_806DE44;
    case 0x806DE58u: goto L_806DE58;
    default: goto bad;
    }
L_806DE34: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CE3Cu;
cyc -= 2; { u32 t = r14 + 2428; r14 = 0x806DE3Du; pc = t & ~1u; goto out; }
L_806DE3C: cyc -= 2; goto L_806DE58;
L_806DE3E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DE44u;
cyc -= 2; { u32 t = r14 + 3396; r14 = 0x806DE45u; pc = t & ~1u; goto out; }
L_806DE44: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806DE58;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E58u;
cyc -= 2; { u32 t = r14 + 1184; r14 = 0x806DE59u; pc = t & ~1u; goto out; }
L_806DE58: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DE5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5584(void)
{
    REGS();
    switch (pc) {
    case 0x806DE5Cu: goto L_806DE5C;
    case 0x806DE74u: goto L_806DE74;
    case 0x806DE7Eu: goto L_806DE7E;
    case 0x806DE88u: goto L_806DE88;
    case 0x806DE8Eu: goto L_806DE8E;
    default: goto bad;
    }
L_806DE5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r2, r2, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806EE74u;
cyc -= 2; { u32 t = r14 + 2860; r14 = 0x806DE75u; pc = t & ~1u; goto out; }
L_806DE74: cyc -= 2; r2 = rd8(r4 + 30);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x806EE7Eu;
cyc -= 2; { u32 t = r14 + 2850; r14 = 0x806DE7Fu; pc = t & ~1u; goto out; }
L_806DE7E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EE88u;
cyc -= 2; { u32 t = r14 + 2880; r14 = 0x806DE89u; pc = t & ~1u; goto out; }
L_806DE88: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EE8Eu;
cyc -= 2; { u32 t = r14 + 3006; r14 = 0x806DE8Fu; pc = t & ~1u; goto out; }
L_806DE8E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DE90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5585(void)
{
    REGS();
    switch (pc) {
    case 0x806DE90u: goto L_806DE90;
    case 0x806DEACu: goto L_806DEAC;
    default: goto bad;
    }
L_806DE90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_806DEA0;
cyc -= 2; r0 = 0x0u; NZ(r0);
L_806DEA0: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 = 0x8113C44u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x806DEACu;
cyc -= 2; { u32 t = r14 + 3392; r14 = 0x806DEADu; pc = t & ~1u; goto out; }
L_806DEAC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DEAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5586(void)
{
    REGS();
    switch (pc) {
    case 0x806DEB8u: goto L_806DEB8;
    case 0x806DEC0u: goto L_806DEC0;
    case 0x806DECEu: goto L_806DECE;
    case 0x806DED0u: goto L_806DED0;
    case 0x806DEDAu: goto L_806DEDA;
    case 0x806DEE2u: goto L_806DEE2;
    case 0x806DEE6u: goto L_806DEE6;
    case 0x806DF02u: goto L_806DF02;
    case 0x806DF0Au: goto L_806DF0A;
    default: goto bad;
    }
L_806DEB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801DEC0u;
cyc -= 2; { u32 t = r14 + 2780; r14 = 0x806DEC1u; pc = t & ~1u; goto out; }
L_806DEC0: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077ECEu;
cyc -= 2; { u32 t = r14 + 738; r14 = 0x806DECFu; pc = t & ~1u; goto out; }
L_806DECE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806DED0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806DF10u; goto out; }
L_806DEDA: cyc -= 2; r1 = 0x8113C38u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EEE2u;
cyc -= 2; { u32 t = r14 + 2378; r14 = 0x806DEE3u; pc = t & ~1u; goto out; }
L_806DEE2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806DF16u; goto out; }
L_806DEE6: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805CF02u;
cyc -= 2; { u32 t = r14 + 3878; r14 = 0x806DF03u; pc = t & ~1u; goto out; }
L_806DF02: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x8003F0Au;
cyc -= 2; { u32 t = r14 + 1006; r14 = 0x806DF0Bu; pc = t & ~1u; goto out; }
L_806DF0A: cyc -= 2; { pc = 0x806DF16u; goto out; }
    pc = 0x806DF0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5587(void)
{
    REGS();
    switch (pc) {
    case 0x806DF10u: goto L_806DF10;
    case 0x806DF16u: goto L_806DF16;
    case 0x806DF18u: goto L_806DF18;
    case 0x806DF1Au: goto L_806DF1A;
    case 0x806DF28u: goto L_806DF28;
    default: goto bad;
    }
L_806DF10: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F16u;
cyc -= 2; { u32 t = r14 + 1014; r14 = 0x806DF17u; pc = t & ~1u; goto out; }
L_806DF16: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806DF18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806DF1A: cyc -= 2; r2 = 0x8113CFCu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000F28u;
cyc -= 2; { u32 t = r14 + 20; r14 = 0x806DF29u; pc = t & ~1u; goto out; }
L_806DF28: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DF2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5588(void)
{
    REGS();
    switch (pc) {
    case 0x806DF30u: goto L_806DF30;
    case 0x806DF42u: goto L_806DF42;
    case 0x806DF50u: goto L_806DF50;
    case 0x806DF58u: goto L_806DF58;
    case 0x806DF60u: goto L_806DF60;
    default: goto bad;
    }
L_806DF30: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801DF42u;
cyc -= 2; { u32 t = r14 + 2650; r14 = 0x806DF43u; pc = t & ~1u; goto out; }
L_806DF42: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077F50u;
cyc -= 2; { u32 t = r14 + 644; r14 = 0x806DF51u; pc = t & ~1u; goto out; }
L_806DF50: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805CF58u;
cyc -= 2; { u32 t = r14 + 3792; r14 = 0x806DF59u; pc = t & ~1u; goto out; }
L_806DF58: cyc -= 2; w8(r4 + 13, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DF60u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x806DF61u; pc = t & ~1u; goto out; }
L_806DF60: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DF62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5589(void)
{
    REGS();
    switch (pc) {
    case 0x806DF64u: goto L_806DF64;
    case 0x806DF76u: goto L_806DF76;
    case 0x806DF86u: goto L_806DF86;
    case 0x806DF96u: goto L_806DF96;
    case 0x806DFAEu: goto L_806DFAE;
    case 0x806DFBCu: goto L_806DFBC;
    case 0x806DFCAu: goto L_806DFCA;
    case 0x806DFD0u: goto L_806DFD0;
    case 0x806DFD6u: goto L_806DFD6;
    default: goto bad;
    }
L_806DF64: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806DF86;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; r14 = 0x7FFFF76u;
cyc -= 2; { u32 t = r14 + 3874; r14 = 0x806DF77u; pc = t & ~1u; goto out; }
L_806DF76: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003F86u;
cyc -= 2; { u32 t = r14 + 958; r14 = 0x806DF87u; pc = t & ~1u; goto out; }
L_806DF86: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806DFCA;
cyc -= 2; r14 = 0x7FFFF96u;
cyc -= 2; { u32 t = r14 + 3842; r14 = 0x806DF97u; pc = t & ~1u; goto out; }
L_806DF96: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_806DFA2;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; goto L_806DFA4;
L_806DFA2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806DFA4: cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; r14 = 0x7FFFFAEu;
cyc -= 2; { u32 t = r14 + 3818; r14 = 0x806DFAFu; pc = t & ~1u; goto out; }
L_806DFAE: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_806DFCA;
cyc -= 2; r4 = 0x8113D10u;
cyc -= 2; r14 = 0x7FFFFBCu;
cyc -= 2; { u32 t = r14 + 3804; r14 = 0x806DFBDu; pc = t & ~1u; goto out; }
L_806DFBC: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r14 = 0x8003FCAu;
cyc -= 2; { u32 t = r14 + 1366; r14 = 0x806DFCBu; pc = t & ~1u; goto out; }
L_806DFCA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806DFD0u;
cyc -= 2; { u32 t = r14 + 260; r14 = 0x806DFD1u; pc = t & ~1u; goto out; }
L_806DFD0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003FD6u;
cyc -= 2; { u32 t = r14 + 890; r14 = 0x806DFD7u; pc = t & ~1u; goto out; }
L_806DFD6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806DFD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5590(void)
{
    REGS();
    switch (pc) {
    case 0x806DFDCu: goto L_806DFDC;
    case 0x806DFEEu: goto L_806DFEE;
    case 0x806E00Cu: goto L_806E00C;
    case 0x806E022u: goto L_806E022;
    case 0x806E02Cu: goto L_806E02C;
    case 0x806E052u: goto L_806E052;
    case 0x806E058u: goto L_806E058;
    default: goto bad;
    }
L_806DFDC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806E022;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r14 = 0x7FFFFEEu;
cyc -= 2; { u32 t = r14 + 3754; r14 = 0x806DFEFu; pc = t & ~1u; goto out; }
L_806DFEE: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806E008;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r1 = v << 25; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; r1 ^= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; SUBS(r2, r2, 0x42u);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r2 |= r1; NZ(r2);
cyc -= 2; w8(r4 + 24, r2);
L_806E008: cyc -= 2; r14 = 0x800000Cu;
cyc -= 2; { u32 t = r14 + 3724; r14 = 0x806E00Du; pc = t & ~1u; goto out; }
L_806E00C: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8004022u;
cyc -= 2; { u32 t = r14 + 802; r14 = 0x806E023u; pc = t & ~1u; goto out; }
L_806E022: cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800402Cu;
cyc -= 2; { u32 t = r14 + 48; r14 = 0x806E02Du; pc = t & ~1u; goto out; }
L_806E02C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806E04C;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_806E046;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; goto L_806E04C;
L_806E046: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
L_806E04C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E052u;
cyc -= 2; { u32 t = r14 + 130; r14 = 0x806E053u; pc = t & ~1u; goto out; }
L_806E052: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004058u;
cyc -= 2; { u32 t = r14 + 760; r14 = 0x806E059u; pc = t & ~1u; goto out; }
L_806E058: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E05Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5591(void)
{
    REGS();
    switch (pc) {
    case 0x806E05Cu: goto L_806E05C;
    case 0x806E06Eu: goto L_806E06E;
    case 0x806E08Eu: goto L_806E08E;
    case 0x806E09Au: goto L_806E09A;
    case 0x806E0B6u: goto L_806E0B6;
    case 0x806E0BCu: goto L_806E0BC;
    default: goto bad;
    }
L_806E05C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806E09A;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r14 = 0x800006Eu;
cyc -= 2; { u32 t = r14 + 3626; r14 = 0x806E06Fu; pc = t & ~1u; goto out; }
L_806E06E: cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806E08A;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r1 = v << 25; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; r1 ^= r5; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = 0x41u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r2 |= r1; NZ(r2);
cyc -= 2; w8(r4 + 24, r2);
L_806E08A: cyc -= 2; r14 = 0x800008Eu;
cyc -= 2; { u32 t = r14 + 3594; r14 = 0x806E08Fu; pc = t & ~1u; goto out; }
L_806E08E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800409Au;
cyc -= 2; { u32 t = r14 + 682; r14 = 0x806E09Bu; pc = t & ~1u; goto out; }
L_806E09A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806E0B0;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
L_806E0B0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E0B6u;
cyc -= 2; { u32 t = r14 + 30; r14 = 0x806E0B7u; pc = t & ~1u; goto out; }
L_806E0B6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80040BCu;
cyc -= 2; { u32 t = r14 + 660; r14 = 0x806E0BDu; pc = t & ~1u; goto out; }
L_806E0BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E0BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5592(void)
{
    REGS();
    switch (pc) {
    case 0x806E0C0u: goto L_806E0C0;
    case 0x806E0C8u: goto L_806E0C8;
    default: goto bad;
    }
L_806E0C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E0C8u;
cyc -= 2; { u32 t = r14 + 2752; r14 = 0x806E0C9u; pc = t & ~1u; goto out; }
L_806E0C8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806E0D0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_806E0D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E0D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5593(void)
{
    REGS();
    switch (pc) {
    case 0x806E0D4u: goto L_806E0D4;
    case 0x806E0E2u: goto L_806E0E2;
    case 0x806E0EEu: goto L_806E0EE;
    case 0x806E0F2u: goto L_806E0F2;
    case 0x806E0FCu: goto L_806E0FC;
    default: goto bad;
    }
L_806E0D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x806E11Eu; goto out; }
L_806E0E2: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806E10Cu; goto out; }
L_806E0EE: cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (!fz) { pc = 0x806E104u; goto out; }
L_806E0F2: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E0FCu;
cyc -= 2; { u32 t = r14 + 2652; r14 = 0x806E0FDu; pc = t & ~1u; goto out; }
L_806E0FC: cyc -= 2; { pc = 0x806E110u; goto out; }
    pc = 0x806E0FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5594(void)
{
    REGS();
    switch (pc) {
    case 0x806E104u: goto L_806E104;
    case 0x806E10Au: goto L_806E10A;
    case 0x806E10Cu: goto L_806E10C;
    case 0x806E110u: goto L_806E110;
    case 0x806E116u: goto L_806E116;
    case 0x806E11Eu: goto L_806E11E;
    case 0x806E120u: goto L_806E120;
    case 0x806E12Au: goto L_806E12A;
    case 0x806E148u: goto L_806E148;
    default: goto bad;
    }
L_806E104: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E10Au;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x806E10Bu; pc = t & ~1u; goto out; }
L_806E10A: cyc -= 2; goto L_806E110;
L_806E10C: cyc -= 2; r14 = 0x8078110u;
cyc -= 2; { u32 t = r14 + 2796; r14 = 0x806E111u; pc = t & ~1u; goto out; }
L_806E110: cyc -= 2; r0 = 0xD5u; NZ(r0);
cyc -= 2; r14 = 0x80A2116u;
cyc -= 2; { u32 t = r14 + 2410; r14 = 0x806E117u; pc = t & ~1u; goto out; }
L_806E116: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_806E11E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806E120: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r14 = 0x800212Au;
cyc -= 2; { u32 t = r14 + 1456; r14 = 0x806E12Bu; pc = t & ~1u; goto out; }
L_806E12A: cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; r2 = 0x1C1u;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xF3u);
cyc -= 2; if (!fz) goto L_806E13A;
cyc -= 2; r5 = 0x1u; NZ(r5);
L_806E13A: cyc -= 2; r0 = 0x8113D18u;
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8055148u;
cyc -= 2; { u32 t = r14 + 3536; r14 = 0x806E149u; pc = t & ~1u; goto out; }
L_806E148: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E14Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5595(void)
{
    REGS();
    switch (pc) {
    case 0x806E158u: goto L_806E158;
    case 0x806E17Cu: goto L_806E17C;
    case 0x806E184u: goto L_806E184;
    default: goto bad;
    }
L_806E158: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806E17E;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x800417Cu;
cyc -= 2; { u32 t = r14 + 456; r14 = 0x806E17Du; pc = t & ~1u; goto out; }
L_806E17C: cyc -= 2; goto L_806E184;
L_806E17E: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8004184u;
cyc -= 2; { u32 t = r14 + 460; r14 = 0x806E185u; pc = t & ~1u; goto out; }
L_806E184: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E186u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5596(void)
{
    REGS();
    switch (pc) {
    case 0x806E188u: goto L_806E188;
    case 0x806E19Cu: goto L_806E19C;
    case 0x806E1A2u: goto L_806E1A2;
    default: goto bad;
    }
L_806E188: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8113D1Cu;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800019Cu;
cyc -= 2; { u32 t = r14 + 3488; r14 = 0x806E19Du; pc = t & ~1u; goto out; }
L_806E19C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E1A2u;
cyc -= 2; { u32 t = r14 + 1558; r14 = 0x806E1A3u; pc = t & ~1u; goto out; }
L_806E1A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E1A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5597(void)
{
    REGS();
    switch (pc) {
    case 0x806E1A8u: goto L_806E1A8;
    case 0x806E1BAu: goto L_806E1BA;
    case 0x806E1C8u: goto L_806E1C8;
    case 0x806E1D0u: goto L_806E1D0;
    case 0x806E1D8u: goto L_806E1D8;
    default: goto bad;
    }
L_806E1A8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801E1BAu;
cyc -= 2; { u32 t = r14 + 2018; r14 = 0x806E1BBu; pc = t & ~1u; goto out; }
L_806E1BA: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80781C8u;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x806E1C9u; pc = t & ~1u; goto out; }
L_806E1C8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D1D0u;
cyc -= 2; { u32 t = r14 + 3160; r14 = 0x806E1D1u; pc = t & ~1u; goto out; }
L_806E1D0: cyc -= 2; w8(r4 + 13, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E1D8u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x806E1D9u; pc = t & ~1u; goto out; }
L_806E1D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E1DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5598(void)
{
    REGS();
    switch (pc) {
    case 0x806E1DCu: goto L_806E1DC;
    case 0x806E1F0u: goto L_806E1F0;
    case 0x806E212u: goto L_806E212;
    case 0x806E220u: goto L_806E220;
    case 0x806E226u: goto L_806E226;
    default: goto bad;
    }
L_806E1DC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_806E1FA;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r14 = 0x80001F0u;
cyc -= 2; { u32 t = r14 + 3240; r14 = 0x806E1F1u; pc = t & ~1u; goto out; }
L_806E1F0: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1Eu);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 30, r5);
L_806E1FA: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_806E220;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; r14 = 0x8000212u;
cyc -= 2; { u32 t = r14 + 3206; r14 = 0x806E213u; pc = t & ~1u; goto out; }
L_806E212: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_806E220;
cyc -= 2; r0 = 0xD6u; NZ(r0);
cyc -= 2; r14 = 0x8004220u;
cyc -= 2; { u32 t = r14 + 768; r14 = 0x806E221u; pc = t & ~1u; goto out; }
L_806E220: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E226u;
cyc -= 2; { u32 t = r14 + 138; r14 = 0x806E227u; pc = t & ~1u; goto out; }
L_806E226: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E228u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5599(void)
{
    REGS();
    switch (pc) {
    case 0x806E228u: goto L_806E228;
    case 0x806E23Au: goto L_806E23A;
    case 0x806E25Au: goto L_806E25A;
    case 0x806E274u: goto L_806E274;
    case 0x806E29Au: goto L_806E29A;
    default: goto bad;
    }
L_806E228: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806E26A;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r14 = 0x800023Au;
cyc -= 2; { u32 t = r14 + 3166; r14 = 0x806E23Bu; pc = t & ~1u; goto out; }
L_806E23A: cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806E256;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r1 = v << 25; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; r1 ^= r5; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = 0x41u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r2 |= r1; NZ(r2);
cyc -= 2; w8(r4 + 24, r2);
L_806E256: cyc -= 2; r14 = 0x800025Au;
cyc -= 2; { u32 t = r14 + 3134; r14 = 0x806E25Bu; pc = t & ~1u; goto out; }
L_806E25A: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; w8(r4 + 30, r5);
L_806E26A: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003274u;
cyc -= 2; { u32 t = r14 + 3560; r14 = 0x806E275u; pc = t & ~1u; goto out; }
L_806E274: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806E294;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_806E28E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; goto L_806E294;
L_806E28E: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
L_806E294: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E29Au;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x806E29Bu; pc = t & ~1u; goto out; }
L_806E29A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E29Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5600(void)
{
    REGS();
    switch (pc) {
    case 0x806E29Cu: goto L_806E29C;
    case 0x806E2A4u: goto L_806E2A4;
    default: goto bad;
    }
L_806E29C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E2A4u;
cyc -= 2; { u32 t = r14 + 2276; r14 = 0x806E2A5u; pc = t & ~1u; goto out; }
L_806E2A4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806E2AC;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_806E2AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E2AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5601(void)
{
    REGS();
    switch (pc) {
    case 0x806E2B0u: goto L_806E2B0;
    case 0x806E2BEu: goto L_806E2BE;
    case 0x806E2CAu: goto L_806E2CA;
    case 0x806E2CEu: goto L_806E2CE;
    case 0x806E2D8u: goto L_806E2D8;
    default: goto bad;
    }
L_806E2B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x806E2FAu; goto out; }
L_806E2BE: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806E2E8u; goto out; }
L_806E2CA: cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (!fz) { pc = 0x806E2E0u; goto out; }
L_806E2CE: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E2D8u;
cyc -= 2; { u32 t = r14 + 2176; r14 = 0x806E2D9u; pc = t & ~1u; goto out; }
L_806E2D8: cyc -= 2; { pc = 0x806E2ECu; goto out; }
    pc = 0x806E2DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5602(void)
{
    REGS();
    switch (pc) {
    case 0x806E2E0u: goto L_806E2E0;
    case 0x806E2E6u: goto L_806E2E6;
    case 0x806E2E8u: goto L_806E2E8;
    case 0x806E2ECu: goto L_806E2EC;
    case 0x806E2F2u: goto L_806E2F2;
    case 0x806E2FAu: goto L_806E2FA;
    case 0x806E2FCu: goto L_806E2FC;
    case 0x806E306u: goto L_806E306;
    default: goto bad;
    }
L_806E2E0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E2E6u;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x806E2E7u; pc = t & ~1u; goto out; }
L_806E2E6: cyc -= 2; goto L_806E2EC;
L_806E2E8: cyc -= 2; r14 = 0x80782ECu;
cyc -= 2; { u32 t = r14 + 2320; r14 = 0x806E2EDu; pc = t & ~1u; goto out; }
L_806E2EC: cyc -= 2; r0 = 0xD6u; NZ(r0);
cyc -= 2; r14 = 0x80A22F2u;
cyc -= 2; { u32 t = r14 + 1934; r14 = 0x806E2F3u; pc = t & ~1u; goto out; }
L_806E2F2: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_806E2FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806E2FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0xDB6u;
cyc -= 2; r14 = 0x8055306u;
cyc -= 2; { u32 t = r14 + 3090; r14 = 0x806E307u; pc = t & ~1u; goto out; }
L_806E306: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E308u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5603(void)
{
    REGS();
    switch (pc) {
    case 0x806E30Cu: goto L_806E30C;
    case 0x806E338u: goto L_806E338;
    default: goto bad;
    }
L_806E30C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806E32E;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; goto L_806E342;
L_806E32E: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003338u;
cyc -= 2; { u32 t = r14 + 3364; r14 = 0x806E339u; pc = t & ~1u; goto out; }
L_806E338: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806E342;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
L_806E342: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E344u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5604(void)
{
    REGS();
    switch (pc) {
    case 0x806E344u: goto L_806E344;
    case 0x806E35Cu: goto L_806E35C;
    case 0x806E362u: goto L_806E362;
    default: goto bad;
    }
L_806E344: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = 0x80B2864u;
cyc -= 2; r1 = rd8(r3 + 15);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r2, r2, 0x8u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x806E368u; goto out; }
L_806E35C: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x8000362u;
cyc -= 2; { u32 t = r14 + 3034; r14 = 0x806E363u; pc = t & ~1u; goto out; }
L_806E362: cyc -= 2; { pc = 0x806E36Cu; goto out; }
    pc = 0x806E364u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5605(void)
{
    REGS();
    switch (pc) {
    case 0x806E368u: goto L_806E368;
    case 0x806E36Cu: goto L_806E36C;
    default: goto bad;
    }
L_806E368: cyc -= 2; r14 = 0x805D36Cu;
cyc -= 2; { u32 t = r14 + 3740; r14 = 0x806E36Du; pc = t & ~1u; goto out; }
L_806E36C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E36Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5606(void)
{
    REGS();
    switch (pc) {
    case 0x806E370u: goto L_806E370;
    case 0x806E38Eu: goto L_806E38E;
    default: goto bad;
    }
L_806E370: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = 0x80B2864u;
cyc -= 2; r1 = rd8(r3 + 15);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_806E38E;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x800038Eu;
cyc -= 2; { u32 t = r14 + 2990; r14 = 0x806E38Fu; pc = t & ~1u; goto out; }
L_806E38E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E390u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5607(void)
{
    REGS();
    switch (pc) {
    case 0x806E394u: goto L_806E394;
    case 0x806E3C6u: goto L_806E3C6;
    case 0x806E3D0u: goto L_806E3D0;
    case 0x806E3D6u: goto L_806E3D6;
    default: goto bad;
    }
L_806E394: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806E3C8;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807D3C6u;
cyc -= 2; { u32 t = r14 + 962; r14 = 0x806E3C7u; pc = t & ~1u; goto out; }
L_806E3C6: cyc -= 2; w8(r5 + 30, r4);
L_806E3C8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D3D0u;
cyc -= 2; { u32 t = r14 + 1024; r14 = 0x806E3D1u; pc = t & ~1u; goto out; }
L_806E3D0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807D3D6u;
cyc -= 2; { u32 t = r14 + 1074; r14 = 0x806E3D7u; pc = t & ~1u; goto out; }
L_806E3D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E3D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5608(void)
{
    REGS();
    switch (pc) {
    case 0x806E3DCu: goto L_806E3DC;
    case 0x806E3F2u: goto L_806E3F2;
    case 0x806E3F6u: goto L_806E3F6;
    default: goto bad;
    }
L_806E3DC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r8_ = r0;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r4 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r4 + 2);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806E3FCu; goto out; }
L_806E3F2: cyc -= 2; r14 = 0x804F3F6u;
cyc -= 2; { u32 t = r14 + 3018; r14 = 0x806E3F7u; pc = t & ~1u; goto out; }
L_806E3F6: cyc -= 2; { pc = 0x806E4EAu; goto out; }
    pc = 0x806E3F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5609(void)
{
    REGS();
    switch (pc) {
    case 0x806E3FCu: goto L_806E3FC;
    case 0x806E414u: goto L_806E414;
    case 0x806E444u: goto L_806E444;
    case 0x806E458u: goto L_806E458;
    case 0x806E472u: goto L_806E472;
    case 0x806E48Eu: goto L_806E48E;
    case 0x806E4A0u: goto L_806E4A0;
    default: goto bad;
    }
L_806E3FC: cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r6 = r8_;
cyc -= 2; ADDS(r6, r6, 0x6Cu);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_806E414;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; w16(r6 + 0, r1);
cyc -= 2; r0 = r8_;
cyc -= 2; r14 = 0x806E414u;
cyc -= 2; { u32 t = r14 + 228; r14 = 0x806E415u; pc = t & ~1u; goto out; }
L_806E414: cyc -= 2; r2 = ldr16(r4 + 4);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806E466;
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r4 = ldrsh(r1 + r0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806E434;
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; goto L_806E436;
L_806E434: cyc -= 2; SUBS(r4, r4, 0x1u);
L_806E436: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_806E43C;
cyc -= 2; r4 = 0x1u; NZ(r4);
L_806E43C: cyc -= 2; r5 = 0x1Cu; NZ(r5);
cyc -= 2; r0 = 0x55u; NZ(r0);
cyc -= 2; r14 = 0x807C444u;
cyc -= 2; { u32 t = r14 + 528; r14 = 0x806E445u; pc = t & ~1u; goto out; }
L_806E444: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806E44A;
cyc -= 2; r5 = 0x34u; NZ(r5);
L_806E44A: cyc -= 2; CMP(r4, r5);
cyc -= 2; if (fz || fn != fv) goto L_806E450;
cyc -= 2; ADDS(r4, r5, 0x0u);
L_806E450: cyc -= 2; w16(r7 + 0, r4);
cyc -= 2; r0 = r8_;
cyc -= 2; r14 = 0x806E458u;
cyc -= 2; { u32 t = r14 + 160; r14 = 0x806E459u; pc = t & ~1u; goto out; }
L_806E458: cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r6 + r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_806E466;
cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; w16(r6 + 0, r0);
L_806E466: cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806E4C6u; goto out; }
L_806E472: cyc -= 2; r5 = r8_;
cyc -= 2; ADDS(r5, r5, 0x68u);
cyc -= 2; r7 = r8_;
cyc -= 2; ADDS(r7, r7, 0x6Au);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r7 + r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_806E48E;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806E4BCu; goto out; }
L_806E48E: cyc -= 2; r4 = 0x8113D2Cu;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; r14 = 0x80A24A0u;
cyc -= 2; { u32 t = r14 + 1504; r14 = 0x806E4A1u; pc = t & ~1u; goto out; }
L_806E4A0: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; w16(r7 + 0, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r6 + 0, r0);
cyc -= 2; { pc = 0x806E4C6u; goto out; }
    pc = 0x806E4B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5610(void)
{
    REGS();
    switch (pc) {
    case 0x806E4BCu: goto L_806E4BC;
    case 0x806E4C2u: goto L_806E4C2;
    case 0x806E4C6u: goto L_806E4C6;
    case 0x806E4EAu: goto L_806E4EA;
    case 0x806E4ECu: goto L_806E4EC;
    default: goto bad;
    }
L_806E4BC: cyc -= 2; r0 = 0x80010000u;
cyc -= 2; r14 = 0x80A24C2u;
cyc -= 2; { u32 t = r14 + 1470; r14 = 0x806E4C3u; pc = t & ~1u; goto out; }
L_806E4C2: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r7 + 0, r0);
L_806E4C6: cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r6 + r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_806E4E4;
cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w16(r6 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_806E4E4;
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; w16(r6 + 0, r1);
L_806E4E4: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_806E4EA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_806E4EC: cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E4F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5611(void)
{
    REGS();
    switch (pc) {
    case 0x806E4F8u: goto L_806E4F8;
    case 0x806E500u: goto L_806E500;
    case 0x806E50Eu: goto L_806E50E;
    case 0x806E516u: goto L_806E516;
    default: goto bad;
    }
L_806E4F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x804F500u;
cyc -= 2; { u32 t = r14 + 2752; r14 = 0x806E501u; pc = t & ~1u; goto out; }
L_806E500: cyc -= 2; ADDS(r4, r4, 0x68u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r1 = 0x20227E8u;
cyc -= 2; r2 = 0x202020u;
cyc -= 2; r14 = 0x805650Eu;
cyc -= 2; { u32 t = r14 + 1694; r14 = 0x806E50Fu; pc = t & ~1u; goto out; }
L_806E50E: cyc -= 2; r0 = 0x3302u;
cyc -= 2; r1 = 0x8113E00u;
cyc -= 2; r14 = 0x805E516u;
cyc -= 2; { u32 t = r14 + 2526; r14 = 0x806E517u; pc = t & ~1u; goto out; }
L_806E516: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 14, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E51Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5612(void)
{
    REGS();
    switch (pc) {
    case 0x806E534u: goto L_806E534;
    case 0x806E546u: goto L_806E546;
    case 0x806E54Au: goto L_806E54A;
    case 0x806E58Eu: goto L_806E58E;
    case 0x806E5A2u: goto L_806E5A2;
    case 0x806E5B0u: goto L_806E5B0;
    case 0x806E5B8u: goto L_806E5B8;
    case 0x806E5C6u: goto L_806E5C6;
    case 0x806E5CCu: goto L_806E5CC;
    case 0x806E5D8u: goto L_806E5D8;
    case 0x806E5DCu: goto L_806E5DC;
    default: goto bad;
    }
L_806E534: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = rd8(r6 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806E588;
cyc -= 2; r1 = 0x8113E18u;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x806F546u;
cyc -= 2; { u32 t = r14 + 742; r14 = 0x806E547u; pc = t & ~1u; goto out; }
L_806E546: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806E5E8u; goto out; }
L_806E54A: cyc -= 2; r0 = rd8(r6 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; r1 = rd8(r6 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r6 + 24, r0);
cyc -= 2; r2 = rd8(r6 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r6 + 25, r0);
cyc -= 2; ADDS(r3, r6, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = rd8(r6 + 27);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r6 + 27, r1);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r6 + 46, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w16(r6 + 50, r0);
L_806E588: cyc -= 2; r7 = ldr32(r6 + 80);
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (fz) { pc = 0x806E5E4u; goto out; }
L_806E58E: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r4 = ldrsh(r0 + r1);
cyc -= 2; r5 = 0x96u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80005A2u;
cyc -= 2; { u32 t = r14 + 2438; r14 = 0x806E5A3u; pc = t & ~1u; goto out; }
L_806E5A2: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80005B0u;
cyc -= 2; { u32 t = r14 + 2432; r14 = 0x806E5B1u; pc = t & ~1u; goto out; }
L_806E5B0: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; r14 = 0x80005B8u;
cyc -= 2; { u32 t = r14 + 2416; r14 = 0x806E5B9u; pc = t & ~1u; goto out; }
L_806E5B8: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; r14 = 0x80005C6u;
cyc -= 2; { u32 t = r14 + 2410; r14 = 0x806E5C7u; pc = t & ~1u; goto out; }
L_806E5C6: cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x80005CCu;
cyc -= 2; { u32 t = r14 + 2396; r14 = 0x806E5CDu; pc = t & ~1u; goto out; }
L_806E5CC: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r7 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806E5E8u; goto out; }
L_806E5D8: cyc -= 2; r14 = 0x805D5DCu;
cyc -= 2; { u32 t = r14 + 3116; r14 = 0x806E5DDu; pc = t & ~1u; goto out; }
L_806E5DC: cyc -= 2; { pc = 0x806E5E8u; goto out; }
    pc = 0x806E5DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5613(void)
{
    REGS();
    switch (pc) {
    case 0x806E5E4u: goto L_806E5E4;
    case 0x806E5E8u: goto L_806E5E8;
    default: goto bad;
    }
L_806E5E4: cyc -= 2; r14 = 0x805D5E8u;
cyc -= 2; { u32 t = r14 + 3104; r14 = 0x806E5E9u; pc = t & ~1u; goto out; }
L_806E5E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E5EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5614(void)
{
    REGS();
    switch (pc) {
    case 0x806E5ECu: goto L_806E5EC;
    case 0x806E604u: goto L_806E604;
    case 0x806E614u: goto L_806E614;
    case 0x806E624u: goto L_806E624;
    case 0x806E62Eu: goto L_806E62E;
    case 0x806E63Cu: goto L_806E63C;
    case 0x806E64Au: goto L_806E64A;
    case 0x806E656u: goto L_806E656;
    case 0x806E65Cu: goto L_806E65C;
    default: goto bad;
    }
L_806E5EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806F604u;
cyc -= 2; { u32 t = r14 + 924; r14 = 0x806E605u; pc = t & ~1u; goto out; }
L_806E604: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x806F614u;
cyc -= 2; { u32 t = r14 + 908; r14 = 0x806E615u; pc = t & ~1u; goto out; }
L_806E614: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x806F624u;
cyc -= 2; { u32 t = r14 + 892; r14 = 0x806E625u; pc = t & ~1u; goto out; }
L_806E624: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; r14 = 0x806F62Eu;
cyc -= 2; { u32 t = r14 + 882; r14 = 0x806E62Fu; pc = t & ~1u; goto out; }
L_806E62E: cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x806F63Cu;
cyc -= 2; { u32 t = r14 + 960; r14 = 0x806E63Du; pc = t & ~1u; goto out; }
L_806E63C: cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x806F64Au;
cyc -= 2; { u32 t = r14 + 946; r14 = 0x806E64Bu; pc = t & ~1u; goto out; }
L_806E64A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x806F656u;
cyc -= 2; { u32 t = r14 + 934; r14 = 0x806E657u; pc = t & ~1u; goto out; }
L_806E656: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F65Cu;
cyc -= 2; { u32 t = r14 + 1008; r14 = 0x806E65Du; pc = t & ~1u; goto out; }
L_806E65C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E65Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5615(void)
{
    REGS();
    switch (pc) {
    case 0x806E660u: goto L_806E660;
    case 0x806E66Eu: goto L_806E66E;
    default: goto bad;
    }
L_806E660: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x58u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E66Eu;
cyc -= 2; { u32 t = r14 + 290; r14 = 0x806E66Fu; pc = t & ~1u; goto out; }
L_806E66E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806E674;
cyc -= 2; w32(r0 + 80, r4);
L_806E674: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E676u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5616(void)
{
    REGS();
    switch (pc) {
    case 0x806E678u: goto L_806E678;
    case 0x806E684u: goto L_806E684;
    case 0x806E68Cu: goto L_806E68C;
    default: goto bad;
    }
L_806E678: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x58u; NZ(r1);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r14 = 0x805D684u;
cyc -= 2; { u32 t = r14 + 3844; r14 = 0x806E685u; pc = t & ~1u; goto out; }
L_806E684: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806E68C;
cyc -= 2; r14 = 0x805D68Cu;
cyc -= 2; { u32 t = r14 + 3000; r14 = 0x806E68Du; pc = t & ~1u; goto out; }
L_806E68C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E68Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5617(void)
{
    REGS();
    switch (pc) {
    case 0x806E690u: goto L_806E690;
    default: goto bad;
    }
L_806E690: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 9);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x811422Cu;
cyc -= 2; ADDS(r2, r0, r1);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_806E6AE;
cyc -= 2; r0 = rd8(r3 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = ldr32(r2 + 4);
cyc -= 2; ADDS(r2, r1, r0);
L_806E6AE: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E6B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5618(void)
{
    REGS();
    switch (pc) {
    case 0x806E6B8u: goto L_806E6B8;
    case 0x806E6CCu: goto L_806E6CC;
    case 0x806E6F2u: goto L_806E6F2;
    case 0x806E708u: goto L_806E708;
    case 0x806E710u: goto L_806E710;
    case 0x806E71Cu: goto L_806E71C;
    case 0x806E78Au: goto L_806E78A;
    default: goto bad;
    }
L_806E6B8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806E78A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806D6CCu;
cyc -= 2; { u32 t = r14 + 4036; r14 = 0x806E6CDu; pc = t & ~1u; goto out; }
L_806E6CC: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806E6E2;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; goto L_806E78A;
L_806E6E2: cyc -= 2; r0 = ldr16(r5 + 2);
cyc -= 2; { u32 v = r0; fc = (v >> 10) & 1; r0 = v << 22; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r2 = v >> 22; NZ(r2); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r0 = rd8(r5 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
L_806E6F2: cyc -= 2; if (fz) goto L_806E700;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_806E70A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; goto L_806E710;
L_806E700: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80AD708u;
cyc -= 2; { u32 t = r14 + 124; r14 = 0x806E709u; pc = t & ~1u; goto out; }
L_806E708: cyc -= 2; goto L_806E710;
L_806E70A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD710u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x806E711u; pc = t & ~1u; goto out; }
L_806E710: cyc -= 2; r0 = ldr16(r5 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 10) & 1; r0 = v << 22; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r1 = v >> 22; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801C71Cu;
cyc -= 2; { u32 t = r14 + 2396; r14 = 0x806E71Du; pc = t & ~1u; goto out; }
L_806E71C: cyc -= 2; r0 = ldr16(r5 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 10) & 1; r0 = v << 22; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v >> 22; NZ(r0); }
cyc -= 2; w16(r4 + 18, r0);
cyc -= 2; r0 = rd8(r5 + 5);
cyc -= 2; r3 = 0x3u; NZ(r3);
cyc -= 2; r1 = 0x30u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x31u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r5 + 7);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v << 27; NZ(r1); }
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r12 = r0;
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 7);
cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v >> 5; NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = 0x811462Cu;
cyc -= 2; r0 = rd8(r5 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; w8(r4 + 30, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801678Au;
cyc -= 2; { u32 t = r14 + 702; r14 = 0x806E78Bu; pc = t & ~1u; goto out; }
L_806E78A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E78Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5619(void)
{
    REGS();
    switch (pc) {
    case 0x806E790u: goto L_806E790;
    case 0x806E79Cu: goto L_806E79C;
    case 0x806E7B4u: goto L_806E7B4;
    case 0x806E7B8u: goto L_806E7B8;
    case 0x806E7BEu: goto L_806E7BE;
    case 0x806E7D4u: goto L_806E7D4;
    default: goto bad;
    }
L_806E790: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; r14 = 0x805D79Cu;
cyc -= 2; { u32 t = r14 + 2404; r14 = 0x806E79Du; pc = t & ~1u; goto out; }
L_806E79C: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_806E7B4;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 8, r0);
cyc -= 2; w8(r4 + 9, r5);
cyc -= 2; w8(r4 + 10, r6);
cyc -= 2; w8(r4 + 11, r7);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x805D7B4u;
cyc -= 2; { u32 t = r14 + 3328; r14 = 0x806E7B5u; pc = t & ~1u; goto out; }
L_806E7B4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806E7B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80037BEu;
cyc -= 2; { u32 t = r14 + 3382; r14 = 0x806E7BFu; pc = t & ~1u; goto out; }
L_806E7BE: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_806E7D4;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 30);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806E7D4;
cyc -= 2; r14 = 0x80767D4u;
cyc -= 2; { u32 t = r14 + 3448; r14 = 0x806E7D5u; pc = t & ~1u; goto out; }
L_806E7D4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E7D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5620(void)
{
    REGS();
    switch (pc) {
    case 0x806E7DCu: goto L_806E7DC;
    case 0x806E7F0u: goto L_806E7F0;
    case 0x806E7FAu: goto L_806E7FA;
    default: goto bad;
    }
L_806E7DC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; SUBS(r6, 0u, r6);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x80037F0u;
cyc -= 2; { u32 t = r14 + 2632; r14 = 0x806E7F1u; pc = t & ~1u; goto out; }
L_806E7F0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806E7FC;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E7FAu;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x806E7FBu; pc = t & ~1u; goto out; }
L_806E7FA: cyc -= 2; ADDS(r6, r0, 0x0u);
L_806E7FC: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E800u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5621(void)
{
    REGS();
    switch (pc) {
    case 0x806E804u: goto L_806E804;
    case 0x806E80Cu: goto L_806E80C;
    case 0x806E810u: goto L_806E810;
    default: goto bad;
    }
L_806E804: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r14 = 0x800380Cu;
cyc -= 2; { u32 t = r14 + 3664; r14 = 0x806E80Du; pc = t & ~1u; goto out; }
L_806E80C: cyc -= 2; r14 = 0x806E810u;
cyc -= 2; { u32 t = r14 + 2004; r14 = 0x806E811u; pc = t & ~1u; goto out; }
L_806E810: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E812u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5622(void)
{
    REGS();
    switch (pc) {
    case 0x806E818u: goto L_806E818;
    case 0x806E82Eu: goto L_806E82E;
    case 0x806E83Au: goto L_806E83A;
    default: goto bad;
    }
L_806E818: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; r7 = 0x1u; NZ(r7);
cyc -= 2; SUBS(r7, 0u, r7);
cyc -= 2; r6 = 0x3001160u;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x800382Eu;
cyc -= 2; { u32 t = r14 + 2570; r14 = 0x806E82Fu; pc = t & ~1u; goto out; }
L_806E82E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806E83C;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x800383Au;
cyc -= 2; { u32 t = r14 + 3618; r14 = 0x806E83Bu; pc = t & ~1u; goto out; }
L_806E83A: cyc -= 2; ADDS(r7, r0, 0x0u);
L_806E83C: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E840u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5623(void)
{
    REGS();
    switch (pc) {
    case 0x806E844u: goto L_806E844;
    default: goto bad;
    }
L_806E844: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; w32(r3 + 84, r1);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x46u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; w8(r3 + 22, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806E85Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5624(void)
{
    REGS();
    switch (pc) {
    case 0x806E860u: goto L_806E860;
    case 0x806E870u: goto L_806E870;
    case 0x806E876u: goto L_806E876;
    case 0x806E886u: goto L_806E886;
    default: goto bad;
    }
L_806E860: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806E88Cu; goto out; }
L_806E870: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806E8A6u; goto out; }
L_806E876: cyc -= 2; r1 = 0x8114644u;
cyc -= 2; r0 = rd8(r4 + 22);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000886u;
cyc -= 2; { u32 t = r14 + 1718; r14 = 0x806E887u; pc = t & ~1u; goto out; }
L_806E886: cyc -= 2; { pc = 0x806E8A8u; goto out; }
    pc = 0x806E888u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5625(void)
{
    REGS();
    switch (pc) {
    case 0x806E88Cu: goto L_806E88C;
    case 0x806E89Cu: goto L_806E89C;
    case 0x806E8A0u: goto L_806E8A0;
    case 0x806E8A6u: goto L_806E8A6;
    case 0x806E8A8u: goto L_806E8A8;
    default: goto bad;
    }
L_806E88C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x46u);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800389Cu;
cyc -= 2; { u32 t = r14 + 3520; r14 = 0x806E89Du; pc = t & ~1u; goto out; }
L_806E89C: cyc -= 2; r14 = 0x806E8A0u;
cyc -= 2; { u32 t = r14 + 1860; r14 = 0x806E8A1u; pc = t & ~1u; goto out; }
L_806E8A0: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Eu);
cyc -= 2; w8(r1 + 0, r0);
L_806E8A6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806E8A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E8AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5626(void)
{
    REGS();
    switch (pc) {
    case 0x806E8B0u: goto L_806E8B0;
    case 0x806E8C8u: goto L_806E8C8;
    case 0x806E8D2u: goto L_806E8D2;
    case 0x806E8D8u: goto L_806E8D8;
    case 0x806E8E0u: goto L_806E8E0;
    case 0x806E8E4u: goto L_806E8E4;
    case 0x806E8ECu: goto L_806E8EC;
    case 0x806E90Au: goto L_806E90A;
    default: goto bad;
    }
L_806E8B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x46u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fc || fz) goto L_806E8D2;
L_806E8C8: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E8D2u;
cyc -= 2; { u32 t = r14 + 130; r14 = 0x806E8D3u; pc = t & ~1u; goto out; }
L_806E8D2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E8D8u;
cyc -= 2; { u32 t = r14 + 2052; r14 = 0x806E8D9u; pc = t & ~1u; goto out; }
L_806E8D8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = r13;
cyc -= 2; r14 = 0x806E8E0u;
cyc -= 2; { u32 t = r14 + 172; r14 = 0x806E8E1u; pc = t & ~1u; goto out; }
L_806E8E0: cyc -= 2; r0 = r13;
cyc -= 2; r1 = ldr16(r0 + 0);
L_806E8E4: cyc -= 2; r2 = ldr16(r0 + 2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038ECu;
cyc -= 2; { u32 t = r14 + 2440; r14 = 0x806E8EDu; pc = t & ~1u; goto out; }
L_806E8EC: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = 0x24u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_806E8F8;
cyc -= 2; SUBS(r0, 0u, r0);
L_806E8F8: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) goto L_806E902;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_806E90A;
L_806E902: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x806E90Au;
cyc -= 2; { u32 t = r14 + 170; r14 = 0x806E90Bu; pc = t & ~1u; goto out; }
L_806E90A: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E90Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5627(void)
{
    REGS();
    switch (pc) {
    case 0x806E910u: goto L_806E910;
    case 0x806E930u: goto L_806E930;
    default: goto bad;
    }
L_806E910: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x46u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806E928;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_806E930;
L_806E928: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x806E930u;
cyc -= 2; { u32 t = r14 + 132; r14 = 0x806E931u; pc = t & ~1u; goto out; }
L_806E930: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E932u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5628(void)
{
    REGS();
    switch (pc) {
    case 0x806E934u: goto L_806E934;
    case 0x806E950u: goto L_806E950;
    default: goto bad;
    }
L_806E934: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806E948;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_806E950;
L_806E948: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x806E950u;
cyc -= 2; { u32 t = r14 + 100; r14 = 0x806E951u; pc = t & ~1u; goto out; }
L_806E950: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E952u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5629(void)
{
    REGS();
    switch (pc) {
    case 0x806E954u: goto L_806E954;
    case 0x806E960u: goto L_806E960;
    case 0x806E96Cu: goto L_806E96C;
    case 0x806E982u: goto L_806E982;
    default: goto bad;
    }
L_806E954: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = r13;
cyc -= 2; r14 = 0x806E960u;
cyc -= 2; { u32 t = r14 + 44; r14 = 0x806E961u; pc = t & ~1u; goto out; }
L_806E960: cyc -= 2; r0 = r13;
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r2 = ldr16(r0 + 2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800396Cu;
cyc -= 2; { u32 t = r14 + 3296; r14 = 0x806E96Du; pc = t & ~1u; goto out; }
L_806E96C: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806E988;
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r14 = 0x806E982u;
cyc -= 2; { u32 t = r14 + 1634; r14 = 0x806E983u; pc = t & ~1u; goto out; }
L_806E982: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Eu);
cyc -= 2; w8(r1 + 0, r0);
L_806E988: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E98Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5630(void)
{
    REGS();
    switch (pc) {
    case 0x806E98Cu: goto L_806E98C;
    default: goto bad;
    }
L_806E98C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Fu);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r3 = ldr32(r0 + 84);
cyc -= 2; ADDS(r3, r3, r2);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r3 + 2);
cyc -= 2; r4 = ldr16(r2 + 6);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r3 + 4);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 2, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E9AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5631(void)
{
    REGS();
    switch (pc) {
    case 0x806E9B4u: goto L_806E9B4;
    case 0x806E9C4u: goto L_806E9C4;
    default: goto bad;
    }
L_806E9B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x3Fu);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; w8(r3 + 0, r2);
cyc -= 2; r14 = 0x806E9C4u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x806E9C5u; pc = t & ~1u; goto out; }
L_806E9C4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E9C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5632(void)
{
    REGS();
    switch (pc) {
    case 0x806E9C8u: goto L_806E9C8;
    case 0x806E9E4u: goto L_806E9E4;
    default: goto bad;
    }
L_806E9C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r1 = ldr32(r0 + 84);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r3 = 0x8114654u;
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r2 = ldr32(r2 + 0);
cyc -= 2; r14 = 0x80009E4u;
cyc -= 2; { u32 t = r14 + 1370; r14 = 0x806E9E5u; pc = t & ~1u; goto out; }
L_806E9E4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806E9E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5633(void)
{
    REGS();
    switch (pc) {
    case 0x806E9ECu: goto L_806E9EC;
    case 0x806E9FAu: goto L_806E9FA;
    case 0x806E9FCu: goto L_806E9FC;
    default: goto bad;
    }
L_806E9EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Fu);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r14 = 0x806D9FAu;
cyc -= 2; { u32 t = r14 + 4046; r14 = 0x806E9FBu; pc = t & ~1u; goto out; }
L_806E9FA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806E9FC: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 22, r1);
cyc -= 2; ADDS(r0, r0, 0x46u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806EA0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5634(void)
{
    REGS();
    switch (pc) {
    case 0x806EA0Cu: goto L_806EA0C;
    default: goto bad;
    }
L_806EA0C: cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; w8(r0 + 22, r2);
cyc -= 2; r1 = ldr16(r1 + 2);
cyc -= 2; ADDS(r0, r0, 0x46u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806EA1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5635(void)
{
    REGS();
    switch (pc) {
    case 0x806EA1Cu: goto L_806EA1C;
    case 0x806EA50u: goto L_806EA50;
    default: goto bad;
    }
L_806EA1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806EA34;
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; goto L_806EA3E;
L_806EA34: cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
L_806EA3E: cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x806DA50u;
cyc -= 2; { u32 t = r14 + 3960; r14 = 0x806EA51u; pc = t & ~1u; goto out; }
L_806EA50: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806EA52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5636(void)
{
    REGS();
    switch (pc) {
    case 0x806EA54u: goto L_806EA54;
    case 0x806EA68u: goto L_806EA68;
    default: goto bad;
    }
L_806EA54: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = ldr16(r1 + 2);
cyc -= 2; w16(r0 + 36, r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Fu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r14 = 0x806DA68u;
cyc -= 2; { u32 t = r14 + 3936; r14 = 0x806EA69u; pc = t & ~1u; goto out; }
L_806EA68: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806EA6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5637(void)
{
    REGS();
    switch (pc) {
    case 0x806EA6Cu: goto L_806EA6C;
    case 0x806EA84u: goto L_806EA84;
    default: goto bad;
    }
L_806EA6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r1 = v >> 8; NZ(r1); }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Eu);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r14 = 0x806DA84u;
cyc -= 2; { u32 t = r14 + 3908; r14 = 0x806EA85u; pc = t & ~1u; goto out; }
L_806EA84: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806EA86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5638(void)
{
    REGS();
    switch (pc) {
    case 0x806EA88u: goto L_806EA88;
    case 0x806EA90u: goto L_806EA90;
    case 0x806EAA2u: goto L_806EAA2;
    case 0x806EAA4u: goto L_806EAA4;
    default: goto bad;
    }
L_806EA88: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 22, r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_806EA90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; w32(r0 + 84, r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Fu);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r14 = 0x806DAA2u;
cyc -= 2; { u32 t = r14 + 3878; r14 = 0x806EAA3u; pc = t & ~1u; goto out; }
L_806EAA2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806EAA4: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r0 + 22, r2);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806EAB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5639(void)
{
    REGS();
    switch (pc) {
    case 0x806EAB8u: goto L_806EAB8;
    case 0x806EAD4u: goto L_806EAD4;
    case 0x806EADCu: goto L_806EADC;
    case 0x806EADEu: goto L_806EADE;
    case 0x806EAE2u: goto L_806EAE2;
    case 0x806EAE4u: goto L_806EAE4;
    case 0x806EAF2u: goto L_806EAF2;
    case 0x806EAFAu: goto L_806EAFA;
    case 0x806EB06u: goto L_806EB06;
    case 0x806EB22u: goto L_806EB22;
    case 0x806EB40u: goto L_806EB40;
    case 0x806EB48u: goto L_806EB48;
    case 0x806EB4Eu: goto L_806EB4E;
    default: goto bad;
    }
L_806EAB8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_806EAE0;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806EAD6;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003AD4u;
cyc -= 2; { u32 t = r14 + 2160; r14 = 0x806EAD5u; pc = t & ~1u; goto out; }
L_806EAD4: cyc -= 2; goto L_806EADC;
L_806EAD6: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003ADCu;
cyc -= 2; { u32 t = r14 + 2076; r14 = 0x806EADDu; pc = t & ~1u; goto out; }
L_806EADC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806EADE: cyc -= 2; goto L_806EAE2;
L_806EAE0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806EAE2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806EAE4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; r7 = 0x3003DA8u;
cyc -= 2; r5 = ldr32(r7 + 4);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; CMP(r5, r7);
cyc -= 2; if (fz) goto L_806EAFA;
L_806EAF2: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r5 = ldr32(r5 + 4);
cyc -= 2; CMP(r5, r7);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x806EAF2u; goto out; } goto L_806EAF2; }
L_806EAFA: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_806EB4E;
cyc -= 2; r5 = ldr32(r7 + 4);
cyc -= 2; CMP(r5, r7);
cyc -= 2; if (fz) goto L_806EB4E;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_806EB06: cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806EB48;
cyc -= 2; r1 = rd8(r5 + 23);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806EB48;
cyc -= 2; r4 = ldr32(r5 + 4);
cyc -= 2; CMP(r4, r7);
cyc -= 2; if (fz) goto L_806EB48;
cyc -= 2; r6 = 0x1u; NZ(r6);
L_806EB22: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806EB42;
cyc -= 2; r1 = rd8(r4 + 23);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806EB42;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; w32(r13 + 0, r2);
cyc -= 2; r14 = 0x8003B40u;
cyc -= 2; { u32 t = r14 + 2524; r14 = 0x806EB41u; pc = t & ~1u; goto out; }
L_806EB40: cyc -= 2; r2 = ldr32(r13 + 0);
L_806EB42: cyc -= 2; r4 = ldr32(r4 + 4);
cyc -= 2; CMP(r4, r7);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x806EB22u; goto out; } goto L_806EB22; }
L_806EB48: cyc -= 2; r5 = ldr32(r5 + 4);
cyc -= 2; CMP(r5, r7);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x806EB06u; goto out; } goto L_806EB06; }
L_806EB4E: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806EB52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5640(void)
{
    REGS();
    switch (pc) {
    case 0x806EB58u: goto L_806EB58;
    case 0x806EB60u: goto L_806EB60;
    case 0x806EB74u: goto L_806EB74;
    default: goto bad;
    }
L_806EB58: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8001B60u;
cyc -= 2; { u32 t = r14 + 2938; r14 = 0x806EB61u; pc = t & ~1u; goto out; }
L_806EB60: cyc -= 2; r1 = 0x8001B24u;
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r2 = ldr16(r0 + 2);
cyc -= 2; r3 = ldr16(r0 + 4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801DB74u;
cyc -= 2; { u32 t = r14 + 1144; r14 = 0x806EB75u; pc = t & ~1u; goto out; }
L_806EB74: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x8Bu);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806EB7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5641(void)
{
    REGS();
    switch (pc) {
    case 0x806EB88u: goto L_806EB88;
    case 0x806EB8Eu: goto L_806EB8E;
    case 0x806EB9Au: goto L_806EB9A;
    case 0x806EB9Eu: goto L_806EB9E;
    default: goto bad;
    }
L_806EB88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801DB8Eu;
cyc -= 2; { u32 t = r14 + 1206; r14 = 0x806EB8Fu; pc = t & ~1u; goto out; }
L_806EB8E: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; SUBS(r4, 0u, r4);
cyc -= 2; r0 = 0x2022740u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x806EBB2u; goto out; }
L_806EB9A: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x806EBA8u; goto out; }
L_806EB9E: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; { pc = 0x806EBBEu; goto out; }
    pc = 0x806EBA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5642(void)
{
    REGS();
    switch (pc) {
    case 0x806EBA8u: goto L_806EBA8;
    case 0x806EBB2u: goto L_806EBB2;
    case 0x806EBB6u: goto L_806EBB6;
    case 0x806EBBEu: goto L_806EBBE;
    default: goto bad;
    }
L_806EBA8: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x8Bu);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r4 = 0x1u; NZ(r4);
L_806EBB2: cyc -= 2; r14 = 0x8078BB6u;
cyc -= 2; { u32 t = r14 + 18; r14 = 0x806EBB7u; pc = t & ~1u; goto out; }
L_806EBB6: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x8Bu);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
L_806EBBE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806EBC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5643(void)
{
    REGS();
    switch (pc) {
    case 0x806EBC8u: goto L_806EBC8;
    case 0x806EBCEu: goto L_806EBCE;
    default: goto bad;
    }
L_806EBC8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8001BCEu;
cyc -= 2; { u32 t = r14 + 2828; r14 = 0x806EBCFu; pc = t & ~1u; goto out; }
L_806EBCE: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_806EBE0;
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r2 = 0x1C1u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; r1 = 0xF3u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
L_806EBE0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806EBE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5644(void)
{
    REGS();
    switch (pc) {
    case 0x806EBECu: goto L_806EBEC;
    case 0x806EC08u: goto L_806EC08;
    default: goto bad;
    }
L_806EBEC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r8_ = r0;
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r1 = ldr16(r6 + 2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r7 = (u32)((s32)v >> 4); NZ(r7); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r7 &= r0; NZ(r7);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x6u);
cyc -= 2; if (!fc || fz) goto L_806EC08;
cyc -= 2; { pc = 0x806ED72u; goto out; }
L_806EC08: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x806EC18u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x806EC12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5645(void)
{
    REGS();
    switch (pc) {
    case 0x806EC34u: goto L_806EC34;
    case 0x806EC46u: goto L_806EC46;
    case 0x806EC4Au: goto L_806EC4A;
    case 0x806EC4Eu: goto L_806EC4E;
    default: goto bad;
    }
L_806EC34: cyc -= 2; r4 = ldr32(r6 + 0);
cyc -= 2; { u32 v = r4; fc = (v >> 11) & 1; r1 = (u32)((s32)v >> 12); NZ(r1); }
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0xFFFu;
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) { pc = 0x806EC6Au; goto out; }
L_806EC46: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x806EC54u; goto out; }
L_806EC4A: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x806EC5Au; goto out; }
L_806EC4E: cyc -= 2; { pc = 0x806EC88u; goto out; }
    pc = 0x806EC50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5646(void)
{
    REGS();
    switch (pc) {
    case 0x806EC54u: goto L_806EC54;
    case 0x806EC5Au: goto L_806EC5A;
    case 0x806EC60u: goto L_806EC60;
    case 0x806EC62u: goto L_806EC62;
    case 0x806EC68u: goto L_806EC68;
    case 0x806EC6Au: goto L_806EC6A;
    case 0x806EC70u: goto L_806EC70;
    case 0x806EC72u: goto L_806EC72;
    case 0x806EC78u: goto L_806EC78;
    case 0x806EC80u: goto L_806EC80;
    case 0x806EC88u: goto L_806EC88;
    case 0x806EC8Cu: goto L_806EC8C;
    case 0x806EC8Eu: goto L_806EC8E;
    case 0x806ECA0u: goto L_806ECA0;
    case 0x806ECA4u: goto L_806ECA4;
    case 0x806ECA8u: goto L_806ECA8;
    default: goto bad;
    }
L_806EC54: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) goto L_806EC7A;
cyc -= 2; goto L_806EC88;
L_806EC5A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807BC60u;
cyc -= 2; { u32 t = r14 + 2560; r14 = 0x806EC61u; pc = t & ~1u; goto out; }
L_806EC60: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806EC62: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807BC68u;
cyc -= 2; { u32 t = r14 + 2764; r14 = 0x806EC69u; pc = t & ~1u; goto out; }
L_806EC68: cyc -= 2; goto L_806EC88;
L_806EC6A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807BC70u;
cyc -= 2; { u32 t = r14 + 2436; r14 = 0x806EC71u; pc = t & ~1u; goto out; }
L_806EC70: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806EC72: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807BC78u;
cyc -= 2; { u32 t = r14 + 2656; r14 = 0x806EC79u; pc = t & ~1u; goto out; }
L_806EC78: cyc -= 2; goto L_806EC88;
L_806EC7A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807BC80u;
cyc -= 2; { u32 t = r14 + 2516; r14 = 0x806EC81u; pc = t & ~1u; goto out; }
L_806EC80: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807BC88u;
cyc -= 2; { u32 t = r14 + 2720; r14 = 0x806EC89u; pc = t & ~1u; goto out; }
L_806EC88: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x806ED82u; goto out; }
L_806EC8C: cyc -= 2; { pc = 0x806ED8Cu; goto out; }
L_806EC8E: cyc -= 2; r4 = ldr32(r6 + 0);
cyc -= 2; { u32 v = r4; fc = (v >> 11) & 1; r1 = (u32)((s32)v >> 12); NZ(r1); }
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0xFFFu;
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) { pc = 0x806ECCAu; goto out; }
L_806ECA0: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x806ECB0u; goto out; }
L_806ECA4: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x806ECB6u; goto out; }
L_806ECA8: cyc -= 2; { if (cyc <= 0) { pc = 0x806EC88u; goto out; } goto L_806EC88; }
    pc = 0x806ECAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5647(void)
{
    REGS();
    switch (pc) {
    case 0x806ECB0u: goto L_806ECB0;
    case 0x806ECB6u: goto L_806ECB6;
    case 0x806ECBCu: goto L_806ECBC;
    case 0x806ECC2u: goto L_806ECC2;
    case 0x806ECC8u: goto L_806ECC8;
    case 0x806ECCAu: goto L_806ECCA;
    case 0x806ECD0u: goto L_806ECD0;
    case 0x806ECD6u: goto L_806ECD6;
    case 0x806ECDCu: goto L_806ECDC;
    case 0x806ECDEu: goto L_806ECDE;
    case 0x806ECE4u: goto L_806ECE4;
    case 0x806ECF0u: goto L_806ECF0;
    case 0x806ECF2u: goto L_806ECF2;
    case 0x806ECF8u: goto L_806ECF8;
    case 0x806ECFAu: goto L_806ECFA;
    case 0x806ED0Cu: goto L_806ED0C;
    default: goto bad;
    }
L_806ECB0: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) goto L_806ECDE;
cyc -= 2; { pc = 0x806EC88u; goto out; }
L_806ECB6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807BCBCu;
cyc -= 2; { u32 t = r14 + 2468; r14 = 0x806ECBDu; pc = t & ~1u; goto out; }
L_806ECBC: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x806EC62u; goto out; }
L_806ECC2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807BCC8u;
cyc -= 2; { u32 t = r14 + 2792; r14 = 0x806ECC9u; pc = t & ~1u; goto out; }
L_806ECC8: cyc -= 2; { pc = 0x806EC88u; goto out; }
L_806ECCA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807BCD0u;
cyc -= 2; { u32 t = r14 + 2340; r14 = 0x806ECD1u; pc = t & ~1u; goto out; }
L_806ECD0: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x806EC72u; goto out; }
L_806ECD6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807BCDCu;
cyc -= 2; { u32 t = r14 + 2684; r14 = 0x806ECDDu; pc = t & ~1u; goto out; }
L_806ECDC: cyc -= 2; { pc = 0x806EC88u; goto out; }
L_806ECDE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807BCE4u;
cyc -= 2; { u32 t = r14 + 2416; r14 = 0x806ECE5u; pc = t & ~1u; goto out; }
L_806ECE4: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_806ECF2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807BCF0u;
cyc -= 2; { u32 t = r14 + 2616; r14 = 0x806ECF1u; pc = t & ~1u; goto out; }
L_806ECF0: cyc -= 2; { pc = 0x806EC88u; goto out; }
L_806ECF2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807BCF8u;
cyc -= 2; { u32 t = r14 + 2732; r14 = 0x806ECF9u; pc = t & ~1u; goto out; }
L_806ECF8: cyc -= 2; { pc = 0x806EC88u; goto out; }
L_806ECFA: cyc -= 2; r4 = ldr32(r6 + 0);
cyc -= 2; { u32 v = r4; fc = (v >> 11) & 1; r1 = (u32)((s32)v >> 12); NZ(r1); }
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0xFFFu;
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; CMP(r1, 0x4u);
cyc -= 2; if (fc && !fz) { pc = 0x806EC88u; goto out; }
L_806ED0C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x806ED20u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x806ED16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5648(void)
{
    REGS();
    switch (pc) {
    case 0x806ED34u: goto L_806ED34;
    case 0x806ED3Au: goto L_806ED3A;
    case 0x806ED3Cu: goto L_806ED3C;
    case 0x806ED42u: goto L_806ED42;
    case 0x806ED44u: goto L_806ED44;
    case 0x806ED4Au: goto L_806ED4A;
    case 0x806ED4Cu: goto L_806ED4C;
    case 0x806ED52u: goto L_806ED52;
    case 0x806ED54u: goto L_806ED54;
    case 0x806ED5Au: goto L_806ED5A;
    case 0x806ED64u: goto L_806ED64;
    case 0x806ED70u: goto L_806ED70;
    case 0x806ED72u: goto L_806ED72;
    case 0x806ED76u: goto L_806ED76;
    case 0x806ED82u: goto L_806ED82;
    default: goto bad;
    }
L_806ED34: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807BD3Au;
cyc -= 2; { u32 t = r14 + 2342; r14 = 0x806ED3Bu; pc = t & ~1u; goto out; }
L_806ED3A: cyc -= 2; goto L_806ED60;
L_806ED3C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807BD42u;
cyc -= 2; { u32 t = r14 + 2226; r14 = 0x806ED43u; pc = t & ~1u; goto out; }
L_806ED42: cyc -= 2; goto L_806ED60;
L_806ED44: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807BD4Au;
cyc -= 2; { u32 t = r14 + 2314; r14 = 0x806ED4Bu; pc = t & ~1u; goto out; }
L_806ED4A: cyc -= 2; goto L_806ED60;
L_806ED4C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801DD52u;
cyc -= 2; { u32 t = r14 + 2778; r14 = 0x806ED53u; pc = t & ~1u; goto out; }
L_806ED52: cyc -= 2; goto L_806ED60;
L_806ED54: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807BD5Au;
cyc -= 2; { u32 t = r14 + 1870; r14 = 0x806ED5Bu; pc = t & ~1u; goto out; }
L_806ED5A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806ED60;
cyc -= 2; r0 = 0x1u; NZ(r0);
L_806ED60: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; { pc = 0x806EC88u; goto out; }
L_806ED64: cyc -= 2; r1 = ldr32(r6 + 4);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_806ED72;
cyc -= 2; r0 = r8_;
cyc -= 2; r14 = 0x8000D70u;
cyc -= 2; { u32 t = r14 + 460; r14 = 0x806ED71u; pc = t & ~1u; goto out; }
L_806ED70: cyc -= 2; { pc = 0x806ED9Eu; goto out; }
L_806ED72: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x806ED8Eu; goto out; }
L_806ED76: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806ED8Cu; goto out; }
L_806ED82: cyc -= 2; r0 = ldr16(r6 + 6);
cyc -= 2; { pc = 0x806ED8Eu; goto out; }
    pc = 0x806ED86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5649(void)
{
    REGS();
    switch (pc) {
    case 0x806ED8Cu: goto L_806ED8C;
    case 0x806ED8Eu: goto L_806ED8E;
    case 0x806ED98u: goto L_806ED98;
    case 0x806ED9Eu: goto L_806ED9E;
    case 0x806EDA4u: goto L_806EDA4;
    case 0x806EDC2u: goto L_806EDC2;
    default: goto bad;
    }
L_806ED8C: cyc -= 2; r0 = ldr16(r6 + 4);
L_806ED8E: cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (fz) goto L_806ED9A;
cyc -= 2; r1 = r8_;
cyc -= 2; r14 = 0x8055D98u;
cyc -= 2; { u32 t = r14 + 384; r14 = 0x806ED99u; pc = t & ~1u; goto out; }
L_806ED98: cyc -= 2; goto L_806ED9E;
L_806ED9A: cyc -= 2; r14 = 0x8055D9Eu;
cyc -= 2; { u32 t = r14 + 346; r14 = 0x806ED9Fu; pc = t & ~1u; goto out; }
L_806ED9E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806EDA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x2033A90u;
cyc -= 2; r0 = rd8(r2 + 8);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r2 + 8, r0);
cyc -= 2; r1 = rd8(r2 + 8);
cyc -= 2; ADDS(r0, r1, 0x7u);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; r3 = 0x868u;
cyc -= 2; ADDS(r1, r2, r3);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x801CDC2u;
cyc -= 2; { u32 t = r14 + 2214; r14 = 0x806EDC3u; pc = t & ~1u; goto out; }
L_806EDC2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806EDC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5650(void)
{
    REGS();
    switch (pc) {
    case 0x806EDCCu: goto L_806EDCC;
    default: goto bad;
    }
L_806EDCC: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = rd8(r0 + 8);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r1 ^= r2; NZ(r1);
cyc -= 2; w8(r0 + 8, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806EDD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5651(void)
{
    REGS();
    switch (pc) {
    case 0x806EDDCu: goto L_806EDDC;
    case 0x806EDDEu: goto L_806EDDE;
    case 0x806EDEEu: goto L_806EDEE;
    default: goto bad;
    }
L_806EDDC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806EDDE: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806EDFCu; goto out; }
L_806EDEE: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; { pc = 0x806EE04u; goto out; }
    pc = 0x806EDF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5652(void)
{
    REGS();
    switch (pc) {
    case 0x806EDFCu: goto L_806EDFC;
    case 0x806EE04u: goto L_806EE04;
    case 0x806EE08u: goto L_806EE08;
    case 0x806EE1Au: goto L_806EE1A;
    case 0x806EE20u: goto L_806EE20;
    case 0x806EE24u: goto L_806EE24;
    case 0x806EE36u: goto L_806EE36;
    case 0x806EE3Cu: goto L_806EE3C;
    case 0x806EE40u: goto L_806EE40;
    case 0x806EE44u: goto L_806EE44;
    default: goto bad;
    }
L_806EDFC: cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
L_806EE04: cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; CMP(r1, 0x0u);
L_806EE08: cyc -= 2; if (fn == fv) goto L_806EE0C;
cyc -= 2; SUBS(r1, 0u, r1);
L_806EE0C: cyc -= 2; CMP(r1, 0x40u);
cyc -= 2; if (!fz && fn == fv) goto L_806EE14;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_806EE22;
L_806EE14: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; r2 = rd8(r3 + 21);
L_806EE1A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8001E20u;
cyc -= 2; { u32 t = r14 + 2674; r14 = 0x806EE21u; pc = t & ~1u; goto out; }
L_806EE20: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806EE22: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806EE24: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 136;
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 28);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x806EF20u; goto out; }
L_806EE36: cyc -= 2; r0 = rd8(r2 + 29);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x806EE60u; goto out; }
L_806EE3C: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x806EE4Cu; goto out; }
L_806EE40: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x806EE56u; goto out; }
L_806EE44: cyc -= 2; { pc = 0x806EE50u; goto out; }
    pc = 0x806EE46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5653(void)
{
    REGS();
    switch (pc) {
    case 0x806EE4Cu: goto L_806EE4C;
    case 0x806EE50u: goto L_806EE50;
    case 0x806EE56u: goto L_806EE56;
    case 0x806EE60u: goto L_806EE60;
    case 0x806EEB0u: goto L_806EEB0;
    case 0x806EEBAu: goto L_806EEBA;
    case 0x806EEC6u: goto L_806EEC6;
    case 0x806EECAu: goto L_806EECA;
    case 0x806EED4u: goto L_806EED4;
    case 0x806EEECu: goto L_806EEEC;
    case 0x806EEFAu: goto L_806EEFA;
    default: goto bad;
    }
L_806EE4C: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_806EE6A;
L_806EE50: cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x46u);
cyc -= 2; goto L_806EE76;
L_806EE56: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x46u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; goto L_806EE72;
L_806EE60: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x46u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; goto L_806EE72;
L_806EE6A: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x46u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0xC0u);
L_806EE72: cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r3, r1, 0x0u);
L_806EE76: cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc || fz) goto L_806EE84;
cyc -= 2; w16(r2 + 0, r1);
L_806EE84: cyc -= 2; r6 = 0x3001160u;
cyc -= 2; r0 = rd8(r6 + 20);
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x812661Cu;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = r13;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r4 = ldr16(r6 + 46);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r1 = ldr16(r6 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r4 = ldr16(r3 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = r13;
cyc -= 2; r14 = 0x8003EB0u;
cyc -= 2; { u32 t = r14 + 1964; r14 = 0x806EEB1u; pc = t & ~1u; goto out; }
L_806EEB0: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EEBAu;
cyc -= 2; { u32 t = r14 + 322; r14 = 0x806EEBBu; pc = t & ~1u; goto out; }
L_806EEBA: cyc -= 2; r0 = r13;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; r14 = 0x8003EC6u;
cyc -= 2; { u32 t = r14 + 878; r14 = 0x806EEC7u; pc = t & ~1u; goto out; }
L_806EEC6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806EF20u; goto out; }
L_806EECA: cyc -= 2; r0 = rd8(r5 + 28);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x806EF08u; goto out; }
L_806EED4: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; w32(r6 + 112, r5);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 28, r0);
cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x8076EECu;
cyc -= 2; { u32 t = r14 + 2040; r14 = 0x806EEEDu; pc = t & ~1u; goto out; }
L_806EEEC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806EEF4;
cyc -= 2; w32(r0 + 84, r5);
cyc -= 2; w32(r5 + 80, r0);
L_806EEF4: cyc -= 2; r0 = 0xEDu; NZ(r0);
cyc -= 2; r14 = 0x80A1EFAu;
cyc -= 2; { u32 t = r14 + 2950; r14 = 0x806EEFBu; pc = t & ~1u; goto out; }
L_806EEFA: cyc -= 2; { pc = 0x806EF18u; goto out; }
    pc = 0x806EEFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5654(void)
{
    REGS();
    switch (pc) {
    case 0x806EF08u: goto L_806EF08;
    case 0x806EF18u: goto L_806EF18;
    default: goto bad;
    }
L_806EF08: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz) goto L_806EF18;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 44);
cyc -= 2; w8(r0 + 10, r1);
cyc -= 2; r0 = 0xEFu; NZ(r0);
cyc -= 2; r14 = 0x80A1F18u;
cyc -= 2; { u32 t = r14 + 2920; r14 = 0x806EF19u; pc = t & ~1u; goto out; }
L_806EF18: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x806EF22u; goto out; }
    pc = 0x806EF1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5655(void)
{
    REGS();
    switch (pc) {
    case 0x806EF20u: goto L_806EF20;
    case 0x806EF22u: goto L_806EF22;
    default: goto bad;
    }
L_806EF20: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806EF22: cyc -= 2; r13 += 136;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806EF26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5656(void)
{
    REGS();
    switch (pc) {
    case 0x806EF28u: goto L_806EF28;
    default: goto bad;
    }
L_806EF28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 29);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fz) goto L_806EF56;
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_806EF40;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_806EF50;
cyc -= 2; goto L_806EF5C;
L_806EF40: cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (fz) goto L_806EF4A;
cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (fz) goto L_806EF56;
cyc -= 2; goto L_806EF5C;
L_806EF4A: cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; goto L_806EF5A;
L_806EF50: cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; goto L_806EF5A;
L_806EF56: cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; r0 = 0x0u; NZ(r0);
L_806EF5A: cyc -= 2; w8(r1 + 0, r0);
L_806EF5C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806EF5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5657(void)
{
    REGS();
    switch (pc) {
    case 0x806EF60u: goto L_806EF60;
    case 0x806EF88u: goto L_806EF88;
    case 0x806EF92u: goto L_806EF92;
    case 0x806EFA2u: goto L_806EFA2;
    default: goto bad;
    }
L_806EF60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x93u);
cyc -= 2; if (fz) goto L_806EF84;
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x3Au);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_806EF86;
L_806EF84: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806EF86: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806EF88: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r14 = 0x8003F92u;
cyc -= 2; { u32 t = r14 + 678; r14 = 0x806EF93u; pc = t & ~1u; goto out; }
L_806EF92: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806EF9A;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_806EFA2;
L_806EF9A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806EFA2u;
cyc -= 2; { u32 t = r14 + 42; r14 = 0x806EFA3u; pc = t & ~1u; goto out; }
L_806EFA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806EFA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5658(void)
{
    REGS();
    switch (pc) {
    case 0x806EFA4u: goto L_806EFA4;
    case 0x806EFBAu: goto L_806EFBA;
    case 0x806EFBEu: goto L_806EFBE;
    case 0x806EFCCu: goto L_806EFCC;
    case 0x806EFD4u: goto L_806EFD4;
    default: goto bad;
    }
L_806EFA4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x8003FBAu;
cyc -= 2; { u32 t = r14 + 1714; r14 = 0x806EFBBu; pc = t & ~1u; goto out; }
L_806EFBA: cyc -= 2; r14 = 0x806EFBEu;
cyc -= 2; { u32 t = r14 + 38; r14 = 0x806EFBFu; pc = t & ~1u; goto out; }
L_806EFBE: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_806EFC8;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_806EFC8: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806EFCC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806EFD4u;
cyc -= 2; { u32 t = r14 + 1804; r14 = 0x806EFD5u; pc = t & ~1u; goto out; }
L_806EFD4: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_806EFE0;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_806EFE0: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806EFE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5659(void)
{
    REGS();
    switch (pc) {
    case 0x806EFE4u: goto L_806EFE4;
    default: goto bad;
    }
L_806EFE4: cyc -= 2; r1 = 0x8114680u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806EFECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5660(void)
{
    REGS();
    switch (pc) {
    case 0x806EFF0u: goto L_806EFF0;
    default: goto bad;
    }
L_806EFF0: cyc -= 2; r1 = 0x81146A0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806EFF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5661(void)
{
    REGS();
    switch (pc) {
    case 0x806EFFCu: goto L_806EFFC;
    case 0x806F024u: goto L_806F024;
    case 0x806F032u: goto L_806F032;
    case 0x806F04Cu: goto L_806F04C;
    case 0x806F056u: goto L_806F056;
    default: goto bad;
    }
L_806EFFC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806F060;
cyc -= 2; r0 = 0x80C8888u;
cyc -= 2; r8_ = r0;
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r5 = v << 16; NZ(r5); }
cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r5 = (u32)((s32)v >> 16); NZ(r5); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806F024u;
cyc -= 2; { u32 t = r14 + 1032; r14 = 0x806F025u; pc = t & ~1u; goto out; }
L_806F024: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r6 = 0x80u; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x806F032u;
cyc -= 2; { u32 t = r14 + 1042; r14 = 0x806F033u; pc = t & ~1u; goto out; }
L_806F032: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = ldr32(r7 + 44);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w32(r7 + 44, r1);
cyc -= 2; ADDS(r4, r4, 0x40u);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; r4 = r4 + r8_;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806F04Cu;
cyc -= 2; { u32 t = r14 + 992; r14 = 0x806F04Du; pc = t & ~1u; goto out; }
L_806F04C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x806F056u;
cyc -= 2; { u32 t = r14 + 1006; r14 = 0x806F057u; pc = t & ~1u; goto out; }
L_806F056: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = ldr32(r7 + 48);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w32(r7 + 48, r1);
L_806F060: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F066u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5662(void)
{
    REGS();
    switch (pc) {
    case 0x806F06Cu: goto L_806F06C;
    case 0x806F094u: goto L_806F094;
    case 0x806F0A2u: goto L_806F0A2;
    case 0x806F0BCu: goto L_806F0BC;
    case 0x806F0C6u: goto L_806F0C6;
    case 0x806F0D0u: goto L_806F0D0;
    default: goto bad;
    }
L_806F06C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; r0 = 0x80C8888u;
cyc -= 2; r9 = r0;
cyc -= 2; { u32 v = r4; fc = (v >> 8) & 1; r4 = v << 24; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r9;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r5 = v << 16; NZ(r5); }
cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r5 = (u32)((s32)v >> 16); NZ(r5); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806F094u;
cyc -= 2; { u32 t = r14 + 920; r14 = 0x806F095u; pc = t & ~1u; goto out; }
L_806F094: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r8_ = r1;
cyc -= 2; r14 = 0x806F0A2u;
cyc -= 2; { u32 t = r14 + 930; r14 = 0x806F0A3u; pc = t & ~1u; goto out; }
L_806F0A2: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = ldr32(r6 + 44);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w32(r6 + 44, r1);
cyc -= 2; ADDS(r4, r4, 0x40u);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; r4 = r4 + r9;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806F0BCu;
cyc -= 2; { u32 t = r14 + 880; r14 = 0x806F0BDu; pc = t & ~1u; goto out; }
L_806F0BC: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r1 = r8_;
cyc -= 2; r14 = 0x806F0C6u;
cyc -= 2; { u32 t = r14 + 894; r14 = 0x806F0C7u; pc = t & ~1u; goto out; }
L_806F0C6: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = ldr32(r6 + 48);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w32(r6 + 48, r1);
L_806F0D0: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F0D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5663(void)
{
    REGS();
    switch (pc) {
    case 0x806F0DCu: goto L_806F0DC;
    case 0x806F0FEu: goto L_806F0FE;
    case 0x806F10Au: goto L_806F10A;
    case 0x806F10Cu: goto L_806F10C;
    case 0x806F10Eu: goto L_806F10E;
    case 0x806F120u: goto L_806F120;
    case 0x806F12Au: goto L_806F12A;
    case 0x806F134u: goto L_806F134;
    default: goto bad;
    }
L_806F0DC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r1 = rd8(r6 + 21);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806F13E;
cyc -= 2; r5 = 0x80C8888u;
cyc -= 2; r0 = rd8(r6 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; r2 = 0x24u; NZ(r2);
cyc -= 2; r1 = ldrsh(r6 + r2);
cyc -= 2; r14 = 0x806F0FEu;
cyc -= 2; { u32 t = r14 + 814; r14 = 0x806F0FFu; pc = t & ~1u; goto out; }
L_806F0FE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F10Cu;
L_806F10A: cyc -= 2; { u32 t = r14 + 824; r14 = 0x806F10Du; pc = t & ~1u; goto out; }
L_806F10C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_806F10E: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = ldr32(r6 + 44);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w32(r6 + 44, r1);
cyc -= 2; r0 = rd8(r6 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r1 = 0x0u; NZ(r1);
L_806F120: cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; r2 = 0x24u; NZ(r2);
cyc -= 2; r1 = ldrsh(r6 + r2);
cyc -= 2; r14 = 0x806F12Au;
cyc -= 2; { u32 t = r14 + 770; r14 = 0x806F12Bu; pc = t & ~1u; goto out; }
L_806F12A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F134u;
cyc -= 2; { u32 t = r14 + 784; r14 = 0x806F135u; pc = t & ~1u; goto out; }
L_806F134: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = ldr32(r6 + 48);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w32(r6 + 48, r1);
L_806F13E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F140u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5664(void)
{
    REGS();
    switch (pc) {
    case 0x806F144u: goto L_806F144;
    default: goto bad;
    }
L_806F144: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
cyc -= 2; r2 = 0xFCu; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; r3 &= r6; NZ(r3);
cyc -= 2; r5 = 0x8u; NZ(r5);
cyc -= 2; r3 |= r5; NZ(r3);
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r4 + 6);
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; w16(r0 + 46, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; r1 |= r5; NZ(r1);
cyc -= 2; r2 = ldr16(r4 + 8);
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; w16(r0 + 50, r2);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F16Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5665(void)
{
    REGS();
    switch (pc) {
    case 0x806F170u: goto L_806F170;
    case 0x806F19Au: goto L_806F19A;
    case 0x806F19Eu: goto L_806F19E;
    case 0x806F1A2u: goto L_806F1A2;
    default: goto bad;
    }
L_806F170: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = 0x3Fu; NZ(r6);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r2 = ldrsh(r0 + r1);
cyc -= 2; r4 = ldr32(r0 + 72);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r4 + r1);
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r5, r2, r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r2 = ldrsb(r4 + r2);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = ldr16(r3 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x806F1BEu; goto out; }
L_806F19A: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x806F1A8u; goto out; }
L_806F19E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806F1B2u; goto out; }
L_806F1A2: cyc -= 2; { pc = 0x806F1C8u; goto out; }
    pc = 0x806F1A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5666(void)
{
    REGS();
    switch (pc) {
    case 0x806F1A8u: goto L_806F1A8;
    case 0x806F1B2u: goto L_806F1B2;
    case 0x806F1BEu: goto L_806F1BE;
    case 0x806F1C8u: goto L_806F1C8;
    default: goto bad;
    }
L_806F1A8: cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) goto L_806F1B8;
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fz) goto L_806F1C4;
cyc -= 2; goto L_806F1C8;
L_806F1B2: cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; goto L_806F1C8;
L_806F1B8: cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; goto L_806F1C8;
L_806F1BE: cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; ADDS(r5, r5, r0);
cyc -= 2; goto L_806F1C8;
L_806F1C4: cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; SUBS(r5, r5, r0);
L_806F1C8: cyc -= 2; { u32 v = r5; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F1D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5667(void)
{
    REGS();
    switch (pc) {
    case 0x806F1D8u: goto L_806F1D8;
    case 0x806F200u: goto L_806F200;
    default: goto bad;
    }
L_806F1D8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; r4 = ldr32(r2 + 72);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r4 + r1);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r1 = ldrsh(r2 + r5);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r2 = ldrsb(r4 + r2);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = ldr16(r3 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_806F200: cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F20Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5668(void)
{
    REGS();
    switch (pc) {
    case 0x806F210u: goto L_806F210;
    case 0x806F218u: goto L_806F218;
    default: goto bad;
    }
L_806F210: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2025EB0u;
cyc -= 2; r14 = 0x806E218u;
cyc -= 2; { u32 t = r14 + 3928; r14 = 0x806F219u; pc = t & ~1u; goto out; }
L_806F218: cyc -= 2; r1 = 0x2004u;
cyc -= 2; ADDS(r4, r4, r1);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F222u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5669(void)
{
    REGS();
    switch (pc) {
    case 0x806F22Cu: goto L_806F22C;
    case 0x806F234u: goto L_806F234;
    default: goto bad;
    }
L_806F22C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2025EB0u;
cyc -= 2; r14 = 0x806E234u;
cyc -= 2; { u32 t = r14 + 3900; r14 = 0x806F235u; pc = t & ~1u; goto out; }
L_806F234: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r4, r4, 0x4u);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F23Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5670(void)
{
    REGS();
    switch (pc) {
    case 0x806F244u: goto L_806F244;
    default: goto bad;
    }
L_806F244: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0xFCu; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = 0x2025EB0u;
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806F260u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5671(void)
{
    REGS();
    switch (pc) {
    case 0x806F264u: goto L_806F264;
    case 0x806F28Cu: goto L_806F28C;
    default: goto bad;
    }
L_806F264: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; }
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; ADDS(r5, r3, 0x0u);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r6 = ldrsh(r0 + r2);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r3 = ldrsh(r0 + r2);
cyc -= 2; r8_ = r3;
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r2 = ldrsh(r1 + r3);
cyc -= 2; ADDS(r2, r2, r4);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r3 = ldrsh(r1 + r0);
cyc -= 2; ADDS(r3, r3, r5);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = r8_;
cyc -= 2; r14 = 0x800428Cu;
cyc -= 2; { u32 t = r14 + 992; r14 = 0x806F28Du; pc = t & ~1u; goto out; }
L_806F28C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F292u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5672(void)
{
    REGS();
    switch (pc) {
    case 0x806F294u: goto L_806F294;
    case 0x806F2A2u: goto L_806F2A2;
    case 0x806F2B0u: goto L_806F2B0;
    case 0x806F2DCu: goto L_806F2DC;
    case 0x806F2E0u: goto L_806F2E0;
    case 0x806F2E2u: goto L_806F2E2;
    default: goto bad;
    }
L_806F294: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806F316u; goto out; }
L_806F2A2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806F316u; goto out; }
L_806F2B0: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r5 = 0x3Fu; NZ(r5);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; ADDS(r1, r1, r6);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x80002DCu;
cyc -= 2; { u32 t = r14 + 92; r14 = 0x806F2DDu; pc = t & ~1u; goto out; }
L_806F2DC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806F300u; goto out; }
L_806F2E0: cyc -= 2; r1 = rd8(r4 + 25);
L_806F2E2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r1 = rd8(r4 + 27);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x806F318u; goto out; }
    pc = 0x806F2FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5673(void)
{
    REGS();
    switch (pc) {
    case 0x806F300u: goto L_806F300;
    case 0x806F316u: goto L_806F316;
    case 0x806F318u: goto L_806F318;
    default: goto bad;
    }
L_806F300: cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r1 = rd8(r4 + 27);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
L_806F316: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806F318: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F31Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5674(void)
{
    REGS();
    switch (pc) {
    case 0x806F31Cu: goto L_806F31C;
    case 0x806F33Eu: goto L_806F33E;
    case 0x806F36Cu: goto L_806F36C;
    default: goto bad;
    }
L_806F31C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806F382;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x7FFF33Eu;
cyc -= 2; { u32 t = r14 + 4014; r14 = 0x806F33Fu; pc = t & ~1u; goto out; }
L_806F33E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806F35C;
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + 27, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_806F384;
L_806F35C: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFF36Cu;
cyc -= 2; { u32 t = r14 + 3968; r14 = 0x806F36Du; pc = t & ~1u; goto out; }
L_806F36C: cyc -= 2; r2 = rd8(r4 + 25);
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
L_806F382: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806F384: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F386u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5675(void)
{
    REGS();
    switch (pc) {
    case 0x806F388u: goto L_806F388;
    case 0x806F394u: goto L_806F394;
    case 0x806F3A0u: goto L_806F3A0;
    case 0x806F3AEu: goto L_806F3AE;
    default: goto bad;
    }
L_806F388: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = rd8(r1 + 13);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) { pc = 0x806F3D4u; goto out; }
L_806F394: cyc -= 2; r0 = rd8(r1 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r3 = v >> 2; NZ(r3); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806F3B8u; goto out; }
L_806F3A0: cyc -= 2; r2 = rd8(r4 + 20);
cyc -= 2; SUBS(r0, r2, 0x1u);
cyc -= 2; SUBS(r0, r3, r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806F3B8u; goto out; }
L_806F3AE: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { pc = 0x806F3D6u; goto out; }
    pc = 0x806F3B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5676(void)
{
    REGS();
    switch (pc) {
    case 0x806F3B8u: goto L_806F3B8;
    case 0x806F3D4u: goto L_806F3D4;
    case 0x806F3D6u: goto L_806F3D6;
    case 0x806F3D8u: goto L_806F3D8;
    case 0x806F3E2u: goto L_806F3E2;
    case 0x806F3EEu: goto L_806F3EE;
    case 0x806F40Au: goto L_806F40A;
    case 0x806F426u: goto L_806F426;
    default: goto bad;
    }
L_806F3B8: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; CMP(r3, 0x4u);
cyc -= 2; if (!fc || fz) goto L_806F3C0;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_806F3C0: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; w8(r4 + 20, r3);
L_806F3D4: cyc -= 2; r0 = rd8(r4 + 20);
L_806F3D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806F3D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r4 = rd8(r2 + 20);
cyc -= 2; r1 = rd8(r2 + 21);
cyc -= 2; r0 = 0x80u; NZ(r0);
L_806F3E2: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806F426;
cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r3 = v >> 2; NZ(r3); }
L_806F3EE: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806F404;
cyc -= 2; SUBS(r0, r3, r4);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806F426;
L_806F404: cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r1 = 0x7Eu; NZ(r1);
L_806F40A: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 20, r0);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x4u);
cyc -= 2; if (fc && !fz) goto L_806F41E;
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; goto L_806F424;
L_806F41E: cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
L_806F424: cyc -= 2; w8(r2 + 24, r0);
L_806F426: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F42Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5677(void)
{
    REGS();
    switch (pc) {
    case 0x806F42Cu: goto L_806F42C;
    case 0x806F444u: goto L_806F444;
    case 0x806F45Au: goto L_806F45A;
    default: goto bad;
    }
L_806F42C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_806F43E;
cyc -= 2; ADDS(r0, r0, 0xFFu);
L_806F43E: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806F444: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_806F460;
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r14 = 0x800045Au;
cyc -= 2; { u32 t = r14 + 2766; r14 = 0x806F45Bu; pc = t & ~1u; goto out; }
L_806F45A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; goto L_806F462;
L_806F460: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806F462: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F464u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5678(void)
{
    REGS();
    switch (pc) {
    case 0x806F464u: goto L_806F464;
    case 0x806F46Eu: goto L_806F46E;
    case 0x806F470u: goto L_806F470;
    case 0x806F47Eu: goto L_806F47E;
    case 0x806F486u: goto L_806F486;
    case 0x806F488u: goto L_806F488;
    case 0x806F4AAu: goto L_806F4AA;
    default: goto bad;
    }
L_806F464: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x806F46Eu;
cyc -= 2; { u32 t = r14 + 26; r14 = 0x806F46Fu; pc = t & ~1u; goto out; }
L_806F46E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806F470: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x806F47Eu;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x806F47Fu; pc = t & ~1u; goto out; }
L_806F47E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806F486u;
cyc -= 2; { u32 t = r14 + 106; r14 = 0x806F487u; pc = t & ~1u; goto out; }
L_806F486: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806F488: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = ldr32(r0 + 44);
cyc -= 2; ADDS(r4, r4, r2);
cyc -= 2; w32(r1 + 44, r4);
cyc -= 2; r2 = ldr32(r0 + 48);
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; w32(r1 + 48, r2);
cyc -= 2; r2 = ldr32(r0 + 52);
cyc -= 2; w32(r1 + 52, r2);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x80164AAu;
cyc -= 2; { u32 t = r14 + 1438; r14 = 0x806F4ABu; pc = t & ~1u; goto out; }
L_806F4AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F4ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5679(void)
{
    REGS();
    switch (pc) {
    case 0x806F4ACu: goto L_806F4AC;
    case 0x806F4CCu: goto L_806F4CC;
    default: goto bad;
    }
L_806F4AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x62u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x62u);
cyc -= 2; w8(r3 + 0, r2);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x63u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; w8(r3 + 0, r2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x806E4CCu;
cyc -= 2; { u32 t = r14 + 4028; r14 = 0x806F4CDu; pc = t & ~1u; goto out; }
L_806F4CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F4CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5680(void)
{
    REGS();
    switch (pc) {
    case 0x806F4D0u: goto L_806F4D0;
    case 0x806F4E4u: goto L_806F4E4;
    case 0x806F4E6u: goto L_806F4E6;
    case 0x806F4ECu: goto L_806F4EC;
    case 0x806F4EEu: goto L_806F4EE;
    case 0x806F4F0u: goto L_806F4F0;
    case 0x806F4F2u: goto L_806F4F2;
    case 0x806F504u: goto L_806F504;
    default: goto bad;
    }
L_806F4D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x62u);
cyc -= 2; r4 = rd8(r4 + 0);
cyc -= 2; r5 = 0x62u; NZ(r5);
cyc -= 2; w8(r5 + r1, r4);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x63u);
cyc -= 2; r4 = rd8(r4 + 0);
cyc -= 2; r5 = 0x63u; NZ(r5);
L_806F4E4: cyc -= 2; w8(r5 + r1, r4);
L_806F4E6: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; r14 = 0x806E4EEu;
L_806F4EC: cyc -= 2; { u32 t = r14 + 3994; r14 = 0x806F4EFu; pc = t & ~1u; goto out; }
L_806F4EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806F4F0: cyc -= 2; r2 = 0x81146C0u;
L_806F4F2: cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v << 29; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v >> 29; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x29u);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
L_806F504: cyc -= 2; r3 = rd8(r1 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806F512u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5681(void)
{
    REGS();
    switch (pc) {
    case 0x806F518u: goto L_806F518;
    default: goto bad;
    }
L_806F518: cyc -= 2; r2 = 0x81146C8u;
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v << 29; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v >> 29; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x29u);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r3 = rd8(r1 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806F53Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5682(void)
{
    REGS();
    switch (pc) {
    case 0x806F540u: goto L_806F540;
    default: goto bad;
    }
L_806F540: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r12 = r0;
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_806F54C;
cyc -= 2; r3 = 0x1u; NZ(r3);
L_806F54C: cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x7Fu);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; r0 = r12;
cyc -= 2; r1 = ldr16(r0 + 46);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = r12;
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w16(r0 + 0, r4);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F576u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5683(void)
{
    REGS();
    switch (pc) {
    case 0x806F578u: goto L_806F578;
    case 0x806F5AEu: goto L_806F5AE;
    case 0x806F5D4u: goto L_806F5D4;
    case 0x806F5F2u: goto L_806F5F2;
    default: goto bad;
    }
L_806F578: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x7Eu);
cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x7Fu);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; r1 = rd8(r7 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc) goto L_806F5E0;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x80u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r1 = rd8(r7 + 0);
cyc -= 2; r14 = 0x80005AEu;
cyc -= 2; { u32 t = r14 + 2426; r14 = 0x806F5AFu; pc = t & ~1u; goto out; }
L_806F5AE: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r4 = ldr16(r4 + 0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x82u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r1 = rd8(r7 + 0);
cyc -= 2; r14 = 0x80005D4u;
cyc -= 2; { u32 t = r14 + 2388; r14 = 0x806F5D5u; pc = t & ~1u; goto out; }
L_806F5D4: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r4 = ldr16(r4 + 0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_806F5F2;
L_806F5E0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_806F5F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F5F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5684(void)
{
    REGS();
    switch (pc) {
    case 0x806F5F4u: goto L_806F5F4;
    default: goto bad;
    }
L_806F5F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806F608;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806F60C;
L_806F608: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
L_806F60C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F60Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5685(void)
{
    REGS();
    switch (pc) {
    case 0x806F618u: goto L_806F618;
    case 0x806F620u: goto L_806F620;
    case 0x806F626u: goto L_806F626;
    default: goto bad;
    }
L_806F618: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806F620u;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x806F621u; pc = t & ~1u; goto out; }
L_806F620: cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r14 = 0x801D626u;
cyc -= 2; { u32 t = r14 + 754; r14 = 0x806F627u; pc = t & ~1u; goto out; }
L_806F626: cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F62Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5686(void)
{
    REGS();
    switch (pc) {
    case 0x806F62Cu: goto L_806F62C;
    case 0x806F636u: goto L_806F636;
    case 0x806F63Cu: goto L_806F63C;
    default: goto bad;
    }
L_806F62C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 72);
cyc -= 2; r14 = 0x801D636u;
cyc -= 2; { u32 t = r14 + 1038; r14 = 0x806F637u; pc = t & ~1u; goto out; }
L_806F636: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806F63C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r3, 0x0u);
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r6 = 0x2Eu; NZ(r6);
cyc -= 2; r3 = ldrsh(r4 + r6);
cyc -= 2; SUBS(r3, r3, r0);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r0 = ldrsh(r4 + r6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; CMP(r3, r2);
cyc -= 2; if (fc) goto L_806F65A;
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (fc) goto L_806F65A;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_806F65A: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F65Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5687(void)
{
    REGS();
    switch (pc) {
    case 0x806F664u: goto L_806F664;
    case 0x806F66Eu: goto L_806F66E;
    case 0x806F672u: goto L_806F672;
    default: goto bad;
    }
L_806F664: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r1 = 0x800473Cu;
cyc -= 2; r14 = 0x800766Eu;
cyc -= 2; { u32 t = r14 + 2048; r14 = 0x806F66Fu; pc = t & ~1u; goto out; }
L_806F66E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806F68Cu; goto out; }
L_806F672: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x800488Eu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r0 = asr_r(r0, r4 & 255, &fc); NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = 0x806F68Eu; goto out; }
    pc = 0x806F682u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5688(void)
{
    REGS();
    switch (pc) {
    case 0x806F68Cu: goto L_806F68C;
    case 0x806F68Eu: goto L_806F68E;
    case 0x806F690u: goto L_806F690;
    case 0x806F69Au: goto L_806F69A;
    case 0x806F6B0u: goto L_806F6B0;
    default: goto bad;
    }
L_806F68C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806F68E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806F690: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r1 = 0x800473Cu;
cyc -= 2; r14 = 0x800769Au;
cyc -= 2; { u32 t = r14 + 2004; r14 = 0x806F69Bu; pc = t & ~1u; goto out; }
L_806F69A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806F6B0;
cyc -= 2; r1 = 0x800488Eu;
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r2, r0, r1);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r0 = asr_r(r0, r4 & 255, &fc); NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806F6BCu; goto out; }
L_806F6B0: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x806F6BEu; goto out; }
    pc = 0x806F6B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5689(void)
{
    REGS();
    switch (pc) {
    case 0x806F6BCu: goto L_806F6BC;
    case 0x806F6BEu: goto L_806F6BE;
    case 0x806F6C0u: goto L_806F6C0;
    case 0x806F6D2u: goto L_806F6D2;
    case 0x806F6DCu: goto L_806F6DC;
    default: goto bad;
    }
L_806F6BC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806F6BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806F6C0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r3 = ldrsh(r1 + r2);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r2 = ldrsh(r1 + r5);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x80036D2u;
cyc -= 2; { u32 t = r14 + 2978; r14 = 0x806F6D3u; pc = t & ~1u; goto out; }
L_806F6D2: cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fc) goto L_806F6DA;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_806F6DC;
L_806F6DA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806F6DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F6DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5690(void)
{
    REGS();
    switch (pc) {
    case 0x806F6E0u: goto L_806F6E0;
    case 0x806F6E6u: goto L_806F6E6;
    case 0x806F6EAu: goto L_806F6EA;
    case 0x806F6ECu: goto L_806F6EC;
    case 0x806F6F2u: goto L_806F6F2;
    case 0x806F6F6u: goto L_806F6F6;
    case 0x806F6F8u: goto L_806F6F8;
    case 0x806F70Eu: goto L_806F70E;
    default: goto bad;
    }
L_806F6E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80036E6u;
cyc -= 2; { u32 t = r14 + 3958; r14 = 0x806F6E7u; pc = t & ~1u; goto out; }
L_806F6E6: cyc -= 2; r14 = 0x806E6EAu;
cyc -= 2; { u32 t = r14 + 2298; r14 = 0x806F6EBu; pc = t & ~1u; goto out; }
L_806F6EA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806F6EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80036F2u;
cyc -= 2; { u32 t = r14 + 3946; r14 = 0x806F6F3u; pc = t & ~1u; goto out; }
L_806F6F2: cyc -= 2; r14 = 0x806E6F6u;
cyc -= 2; { u32 t = r14 + 2298; r14 = 0x806F6F7u; pc = t & ~1u; goto out; }
L_806F6F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806F6F8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r0 = ldrsh(r4 + r5);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r1 = ldrsh(r4 + r5);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r14 = 0x806F70Eu;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x806F70Fu; pc = t & ~1u; goto out; }
L_806F70E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F710u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5691(void)
{
    REGS();
    switch (pc) {
    case 0x806F710u: goto L_806F710;
    default: goto bad;
    }
L_806F710: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; r4 *= r2; NZ(r4); cyc -= 3;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r4 *= r0; NZ(r4); cyc -= 3;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r4 *= r1; NZ(r4); cyc -= 3;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fn != fv) goto L_806F72E;
cyc -= 2; r3 = 0x1u; NZ(r3);
L_806F72E: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F732u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5692(void)
{
    REGS();
    switch (pc) {
    case 0x806F734u: goto L_806F734;
    case 0x806F750u: goto L_806F750;
    default: goto bad;
    }
L_806F734: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; ADDS(r5, r3, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_806F744;
cyc -= 2; SUBS(r1, 0u, r1);
L_806F744: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_806F75A;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r14 = 0x8000750u;
cyc -= 2; { u32 t = r14 + 2008; r14 = 0x806F751u; pc = t & ~1u; goto out; }
L_806F750: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r1 = v >> 8; NZ(r1); }
cyc -= 2; SUBS(r2, r4, r1);
L_806F75A: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_806F762;
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fz) goto L_806F764;
L_806F762: cyc -= 2; SUBS(r2, 0u, r2);
L_806F764: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_806F76C;
cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (!fz) goto L_806F772;
L_806F76C: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; goto L_806F776;
L_806F772: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
L_806F776: cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F77Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5693(void)
{
    REGS();
    switch (pc) {
    case 0x806F77Cu: goto L_806F77C;
    case 0x806F794u: goto L_806F794;
    case 0x806F7A6u: goto L_806F7A6;
    default: goto bad;
    }
L_806F77C: cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; r1 = 0x31u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r1 = 0x39u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_806F794: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806F7B0u; goto out; }
L_806F7A6: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x806F7C4u; goto out; }
    pc = 0x806F7AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5694(void)
{
    REGS();
    switch (pc) {
    case 0x806F7B0u: goto L_806F7B0;
    case 0x806F7C4u: goto L_806F7C4;
    default: goto bad;
    }
L_806F7B0: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r2 = ldrsh(r0 + r4);
cyc -= 2; SUBS(r2, r2, 0x9u);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r3 = 0x48u; NZ(r3);
cyc -= 2; r14 = 0x806E7C4u;
cyc -= 2; { u32 t = r14 + 3892; r14 = 0x806F7C5u; pc = t & ~1u; goto out; }
L_806F7C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F7C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5695(void)
{
    REGS();
    switch (pc) {
    case 0x806F7CCu: goto L_806F7CC;
    case 0x806F7D8u: goto L_806F7D8;
    default: goto bad;
    }
L_806F7CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x20000C0u;
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r14 = 0x801C7D8u;
cyc -= 2; { u32 t = r14 + 3728; r14 = 0x806F7D9u; pc = t & ~1u; goto out; }
L_806F7D8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F7DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5696(void)
{
    REGS();
    switch (pc) {
    case 0x806F7E0u: goto L_806F7E0;
    case 0x806F7E2u: goto L_806F7E2;
    case 0x806F7F4u: goto L_806F7F4;
    case 0x806F7F6u: goto L_806F7F6;
    case 0x806F7FCu: goto L_806F7FC;
    case 0x806F7FEu: goto L_806F7FE;
    case 0x806F804u: goto L_806F804;
    default: goto bad;
    }
L_806F7E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806F7E2: cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r1 = 0x20000C0u;
cyc -= 2; r4 = 0xFFu; NZ(r4);
cyc -= 2; r2 = 0x61u; NZ(r2);
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; r12 = r2;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x40u);
cyc -= 2; ADDS(r1, r0, 0x0u);
L_806F7F4: cyc -= 2; ADDS(r1, r1, 0x28u);
L_806F7F6: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v << 31; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
L_806F7FC: cyc -= 2; if (!fz) { pc = 0x806F81Cu; goto out; }
L_806F7FE: cyc -= 2; w8(r1 + 0, r3);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
L_806F804: cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; w8(r2 + 1, r4);
cyc -= 2; w8(r2 + 17, r4);
cyc -= 2; r0 = r12;
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; w8(r0 + 16, r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x806F82Au; goto out; }
    pc = 0x806F816u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5697(void)
{
    REGS();
    switch (pc) {
    case 0x806F81Cu: goto L_806F81C;
    case 0x806F828u: goto L_806F828;
    case 0x806F82Au: goto L_806F82A;
    case 0x806F82Cu: goto L_806F82C;
    case 0x806F83Au: goto L_806F83A;
    case 0x806F848u: goto L_806F848;
    case 0x806F866u: goto L_806F866;
    case 0x806F872u: goto L_806F872;
    case 0x806F884u: goto L_806F884;
    case 0x806F896u: goto L_806F896;
    case 0x806F8ACu: goto L_806F8AC;
    default: goto bad;
    }
L_806F81C: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r12 = r12 + r0;
cyc -= 2; ADDS(r2, r2, 0x40u);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, 0x2Fu);
cyc -= 2; if (!fc || fz) { pc = 0x806F7F6u; goto out; }
L_806F828: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806F82A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806F82C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r14 = 0x806E83Au;
cyc -= 2; { u32 t = r14 + 4006; r14 = 0x806F83Bu; pc = t & ~1u; goto out; }
L_806F83A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806F842;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_806F8B4;
L_806F842: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x801C848u;
cyc -= 2; { u32 t = r14 + 2592; r14 = 0x806F849u; pc = t & ~1u; goto out; }
L_806F848: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 = 0x20000C0u;
cyc -= 2; ADDS(r5, r0, r1);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r1 = ldr16(r4 + 2);
cyc -= 2; r0 = 0x3FFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x27u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r6);
cyc -= 2; r8_ = r1;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806F8AC;
L_806F866: cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 10) & 1; r1 = v << 22; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 21) & 1; r1 = v >> 22; NZ(r1); }
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x801C872u;
cyc -= 2; { u32 t = r14 + 2054; r14 = 0x806F873u; pc = t & ~1u; goto out; }
L_806F872: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r3 = ldr32(r4 + 0);
cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 21) & 1; r1 = v >> 22; NZ(r1); }
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 25) & 1; r3 = v >> 26; NZ(r3); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806F884u;
cyc -= 2; { u32 t = r14 + 164; r14 = 0x806F885u; pc = t & ~1u; goto out; }
L_806F884: cyc -= 2; r1 = rd8(r4 + 3);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806F896;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x806F896u;
cyc -= 2; { u32 t = r14 + 166; r14 = 0x806F897u; pc = t & ~1u; goto out; }
L_806F896: cyc -= 2; ADDS(r5, r5, 0x10u);
cyc -= 2; ADDS(r4, r4, 0x4u);
cyc -= 2; ADDS(r7, r7, 0x1u);
cyc -= 2; CMP(r7, 0x3u);
cyc -= 2; if (fc && !fz) goto L_806F8AC;
cyc -= 2; r1 = ldr16(r4 + 2);
cyc -= 2; r2 = 0x3FFu;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x806F866u; goto out; } goto L_806F866; }
L_806F8AC: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_806F8B4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F8BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5698(void)
{
    REGS();
    switch (pc) {
    case 0x806F8C4u: goto L_806F8C4;
    case 0x806F8DEu: goto L_806F8DE;
    case 0x806F8E4u: goto L_806F8E4;
    case 0x806F8ECu: goto L_806F8EC;
    case 0x806F8F4u: goto L_806F8F4;
    default: goto bad;
    }
L_806F8C4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; SUBS(r0, r2, 0x1u);
cyc -= 2; CMP(r0, 0x7Eu);
cyc -= 2; if (fc && !fz) goto L_806F8F4;
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 = 0x20000C0u;
cyc -= 2; ADDS(r6, r1, r0);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; ADDS(r4, r6, 0x0u);
L_806F8DE: cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; r14 = 0x801C8E4u;
cyc -= 2; { u32 t = r14 + 2456; r14 = 0x806F8E5u; pc = t & ~1u; goto out; }
L_806F8E4: cyc -= 2; ADDS(r4, r4, 0x10u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x806F8DEu; goto out; } goto L_806F8DE; }
L_806F8EC: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r14 = 0x801C8F4u;
cyc -= 2; { u32 t = r14 + 3444; r14 = 0x806F8F5u; pc = t & ~1u; goto out; }
L_806F8F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F8F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5699(void)
{
    REGS();
    switch (pc) {
    case 0x806F8FCu: goto L_806F8FC;
    case 0x806F900u: goto L_806F900;
    default: goto bad;
    }
L_806F8FC: cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; r3 = rd8(r0 + 0);
L_806F900: cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 = 0x20000C0u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r3, r3, r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r3 + 0, r0);
cyc -= 2; w32(r3 + 4, r0);
cyc -= 2; w32(r3 + 8, r0);
cyc -= 2; w32(r3 + 12, r2);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806F922u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5700(void)
{
    REGS();
    switch (pc) {
    case 0x806F928u: goto L_806F928;
    case 0x806F93Cu: goto L_806F93C;
    case 0x806F950u: goto L_806F950;
    case 0x806F96Au: goto L_806F96A;
    case 0x806F976u: goto L_806F976;
    case 0x806F97Eu: goto L_806F97E;
    default: goto bad;
    }
L_806F928: cyc -= 2; w8(r0 + 8, r3);
cyc -= 2; w16(r0 + 2, r1);
cyc -= 2; w8(r0 + 5, r2);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_806F93C: cyc -= 2; ADDS(r1, r1, 0x60u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r2 = rd8(r0 + 8);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w16(r0 + 10, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_806F950: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 = 0x20000C0u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r4, r2, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801C96Au;
cyc -= 2; { u32 t = r14 + 2006; r14 = 0x806F96Bu; pc = t & ~1u; goto out; }
L_806F96A: cyc -= 2; r1 = rd8(r4 + 5);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_806F980;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x801C976u;
cyc -= 2; { u32 t = r14 + 2310; r14 = 0x806F977u; pc = t & ~1u; goto out; }
L_806F976: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x801C97Eu;
cyc -= 2; { u32 t = r14 + 1786; r14 = 0x806F97Fu; pc = t & ~1u; goto out; }
L_806F97E: cyc -= 2; w8(r4 + 5, r0);
L_806F980: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F982u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5701(void)
{
    REGS();
    switch (pc) {
    case 0x806F988u: goto L_806F988;
    default: goto bad;
    }
L_806F988: cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r3 = 0x20000C0u;
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r0 + 4, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806F99Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5702(void)
{
    REGS();
    switch (pc) {
    case 0x806F9A0u: goto L_806F9A0;
    default: goto bad;
    }
L_806F9A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 = 0x20000C0u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r2, r0, r1);
cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fz) goto L_806F9C2;
cyc -= 2; w8(r2 + 1, r3);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_806F9C2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F9C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5703(void)
{
    REGS();
    switch (pc) {
    case 0x806F9C8u: goto L_806F9C8;
    case 0x806F9E6u: goto L_806F9E6;
    case 0x806F9ECu: goto L_806F9EC;
    case 0x806F9F0u: goto L_806F9F0;
    case 0x806F9F2u: goto L_806F9F2;
    case 0x806F9F4u: goto L_806F9F4;
    case 0x806F9F6u: goto L_806F9F6;
    default: goto bad;
    }
L_806F9C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; r4 = rd8(r0 + 0);
cyc -= 2; { u32 v = r4; fc = (v >> 26) & 1; r4 = v << 6; NZ(r4); }
cyc -= 2; r0 = 0x20000C0u;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; { u32 v = r5; fc = (v >> 28) & 1; r5 = v << 4; NZ(r5); }
cyc -= 2; ADDS(r5, r4, r5);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; ADDS(r4, r4, r2);
cyc -= 2; r0 = ldr16(r5 + 2);
cyc -= 2; r1 = rd8(r5 + 1);
cyc -= 2; r14 = 0x806F9E6u;
cyc -= 2; { u32 t = r14 + 290; r14 = 0x806F9E7u; pc = t & ~1u; goto out; }
L_806F9E6: cyc -= 2; r1 = rd8(r5 + 6);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, r2);
L_806F9EC: cyc -= 2; w8(r4 + 6, r1);
cyc -= 2; r1 = rd8(r5 + 7);
L_806F9F0: cyc -= 2; r0 = rd8(r0 + 1);
L_806F9F2: cyc -= 2; ADDS(r1, r1, r0);
L_806F9F4: cyc -= 2; w8(r4 + 7, r1);
L_806F9F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806F9F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5704(void)
{
    REGS();
    switch (pc) {
    case 0x806F9FCu: goto L_806F9FC;
    default: goto bad;
    }
L_806F9FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r4 = 0x20000C0u;
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r0 + 6, r2);
cyc -= 2; w8(r0 + 7, r3);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806FA12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5705(void)
{
    REGS();
    switch (pc) {
    case 0x806FA18u: goto L_806FA18;
    case 0x806FA36u: goto L_806FA36;
    default: goto bad;
    }
L_806FA18: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; r4 = rd8(r0 + 0);
cyc -= 2; { u32 v = r4; fc = (v >> 26) & 1; r4 = v << 6; NZ(r4); }
cyc -= 2; r0 = 0x20000C0u;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; { u32 v = r5; fc = (v >> 28) & 1; r5 = v << 4; NZ(r5); }
cyc -= 2; ADDS(r5, r4, r5);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; ADDS(r4, r4, r2);
cyc -= 2; r0 = ldr16(r5 + 2);
cyc -= 2; r1 = rd8(r5 + 1);
cyc -= 2; r14 = 0x806FA36u;
cyc -= 2; { u32 t = r14 + 210; r14 = 0x806FA37u; pc = t & ~1u; goto out; }
L_806FA36: cyc -= 2; r1 = rd8(r5 + 6);
cyc -= 2; r2 = rd8(r0 + 2);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w8(r4 + 6, r1);
cyc -= 2; r1 = rd8(r5 + 7);
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w8(r4 + 7, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806FA48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5706(void)
{
    REGS();
    switch (pc) {
    case 0x806FA4Cu: goto L_806FA4C;
    case 0x806FA64u: goto L_806FA64;
    case 0x806FA6Eu: goto L_806FA6E;
    case 0x806FA78u: goto L_806FA78;
    case 0x806FA82u: goto L_806FA82;
    default: goto bad;
    }
L_806FA4C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r7, r6, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x28u);
cyc -= 2; r4 = rd8(r7 + 0);
cyc -= 2; { u32 v = r4; fc = (v >> 26) & 1; r4 = v << 6; NZ(r4); }
cyc -= 2; r0 = 0x20000C0u;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806FA64u;
cyc -= 2; { u32 t = r14 + 88; r14 = 0x806FA65u; pc = t & ~1u; goto out; }
L_806FA64: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x806FA6Eu;
cyc -= 2; { u32 t = r14 + 78; r14 = 0x806FA6Fu; pc = t & ~1u; goto out; }
L_806FA6E: cyc -= 2; r5 |= r0; NZ(r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x806FA78u;
cyc -= 2; { u32 t = r14 + 68; r14 = 0x806FA79u; pc = t & ~1u; goto out; }
L_806FA78: cyc -= 2; r5 |= r0; NZ(r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x806FA82u;
cyc -= 2; { u32 t = r14 + 58; r14 = 0x806FA83u; pc = t & ~1u; goto out; }
L_806FA82: cyc -= 2; r5 |= r0; NZ(r5);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_806FAB2;
cyc -= 2; r3 = 0x2024490u;
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x26u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = rd8(r7 + 0);
cyc -= 2; w8(r0 + 7, r1);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r2 = rd8(r0 + 4);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x30u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 4, r1);
L_806FAB2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806FAB4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5707(void)
{
    REGS();
    switch (pc) {
    case 0x806FABCu: goto L_806FABC;
    case 0x806FACCu: goto L_806FACC;
    case 0x806FAD4u: goto L_806FAD4;
    case 0x806FADAu: goto L_806FADA;
    case 0x806FAE8u: goto L_806FAE8;
    case 0x806FAEEu: goto L_806FAEE;
    case 0x806FAF0u: goto L_806FAF0;
    case 0x806FAF2u: goto L_806FAF2;
    case 0x806FAF8u: goto L_806FAF8;
    case 0x806FAFAu: goto L_806FAFA;
    case 0x806FAFCu: goto L_806FAFC;
    case 0x806FAFEu: goto L_806FAFE;
    default: goto bad;
    }
L_806FABC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r2, r0, r1);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806FB04u; goto out; }
L_806FACC: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806FB04u; goto out; }
L_806FAD4: cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) { pc = 0x806FB04u; goto out; }
L_806FADA: cyc -= 2; r0 = ldr16(r2 + 2);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x8002A5Cu;
cyc -= 2; ADDS(r3, r0, r1);
cyc -= 2; r1 = ldr32(r3 + 4);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x806FB04u; goto out; }
L_806FAE8: cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r1, r0);
L_806FAEE: cyc -= 2; r1 = rd8(r0 + 0);
L_806FAF0: cyc -= 2; w8(r2 + 9, r1);
L_806FAF2: cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r0 = ldr32(r3 + 8);
L_806FAF8: cyc -= 2; ADDS(r0, r0, r1);
L_806FAFA: cyc -= 2; w32(r2 + 12, r0);
L_806FAFC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806FAFE: cyc -= 2; { pc = 0x806FB06u; goto out; }
    pc = 0x806FB00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5708(void)
{
    REGS();
    switch (pc) {
    case 0x806FB04u: goto L_806FB04;
    case 0x806FB06u: goto L_806FB06;
    case 0x806FB08u: goto L_806FB08;
    default: goto bad;
    }
L_806FB04: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806FB06: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806FB08: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r2 = 0x8B07090u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; SUBS(r2, r2, 0x10u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806FB22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5709(void)
{
    REGS();
    switch (pc) {
    case 0x806FB28u: goto L_806FB28;
    case 0x806FB30u: goto L_806FB30;
    case 0x806FB38u: goto L_806FB38;
    default: goto bad;
    }
L_806FB28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811B0D4u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_806FB30: cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000B38u;
cyc -= 2; { u32 t = r14 + 1028; r14 = 0x806FB39u; pc = t & ~1u; goto out; }
L_806FB38: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806FB3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5710(void)
{
    REGS();
    switch (pc) {
    case 0x806FB40u: goto L_806FB40;
    case 0x806FBB6u: goto L_806FBB6;
    default: goto bad;
    }
L_806FB40: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; w8(r5 + 12, r3);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w32(r5 + 116, r0);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w32(r5 + 120, r0);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = 0x811B0E8u;
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r4 = ldr16(r2 + 46);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r2 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x8Au; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x811B118u;
cyc -= 2; w32(r5 + 72, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x806FBC8u; goto out; }
L_806FBB6: cyc -= 2; w8(r5 + 10, r3);
cyc -= 2; { pc = 0x806FBCCu; goto out; }
    pc = 0x806FBBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5711(void)
{
    REGS();
    switch (pc) {
    case 0x806FBC8u: goto L_806FBC8;
    case 0x806FBCCu: goto L_806FBCC;
    case 0x806FBD6u: goto L_806FBD6;
    case 0x806FBECu: goto L_806FBEC;
    case 0x806FBEEu: goto L_806FBEE;
    case 0x806FBF6u: goto L_806FBF6;
    case 0x806FBF8u: goto L_806FBF8;
    case 0x806FBFCu: goto L_806FBFC;
    case 0x806FC00u: goto L_806FC00;
    case 0x806FC02u: goto L_806FC02;
    case 0x806FC0Cu: goto L_806FC0C;
    case 0x806FC0Eu: goto L_806FC0E;
    case 0x806FC20u: goto L_806FC20;
    case 0x806FC28u: goto L_806FC28;
    case 0x806FC2Eu: goto L_806FC2E;
    default: goto bad;
    }
L_806FBC8: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 10, r0);
L_806FBCC: cyc -= 2; r1 = rd8(r2 + 27);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r5 + 27);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_806FBD6: cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 27, r0);
cyc -= 2; r3 = rd8(r5 + 20);
cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
cyc -= 2; r0 = 0x811B0F0u;
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
L_806FBEC: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_806FBEE: cyc -= 2; r2 = rd8(r5 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
L_806FBF6: cyc -= 2; r0 |= r1; NZ(r0);
L_806FBF8: cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r1 = rd8(r3 + 1);
L_806FBFC: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; r2 = 0x7Fu; NZ(r2);
L_806FC00: cyc -= 2; r0 &= r2; NZ(r0);
L_806FC02: cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = rd8(r3 + 4);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x58u);
L_806FC0C: cyc -= 2; w8(r4 + 0, r0);
L_806FC0E: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 = ldrsb(r3 + r0);
cyc -= 2; w32(r5 + 108, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 = ldrsb(r3 + r0);
cyc -= 2; w32(r5 + 112, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8016C20u;
cyc -= 2; { u32 t = r14 + 2692; r14 = 0x806FC21u; pc = t & ~1u; goto out; }
L_806FC20: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003C28u;
cyc -= 2; { u32 t = r14 + 1744; r14 = 0x806FC29u; pc = t & ~1u; goto out; }
L_806FC28: cyc -= 2; r0 = 0x1DDu;
cyc -= 2; r14 = 0x80A1C2Eu;
cyc -= 2; { u32 t = r14 + 3666; r14 = 0x806FC2Fu; pc = t & ~1u; goto out; }
L_806FC2E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806FC30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5712(void)
{
    REGS();
    switch (pc) {
    case 0x806FC38u: goto L_806FC38;
    case 0x806FC5Au: goto L_806FC5A;
    case 0x806FC60u: goto L_806FC60;
    case 0x806FC6Au: goto L_806FC6A;
    case 0x806FC70u: goto L_806FC70;
    default: goto bad;
    }
L_806FC38: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x811B110u;
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; ADDS(r2, r1, r0);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r6 = ldrsb(r2 + r6);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r7 = ldrsb(r1 + r7);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r3, r7, 0x0u);
cyc -= 2; r14 = 0x8007C5Au;
cyc -= 2; { u32 t = r14 + 3008; r14 = 0x806FC5Bu; pc = t & ~1u; goto out; }
L_806FC5A: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x806FC88u; goto out; }
L_806FC60: cyc -= 2; r1 = rd8(r4 + 5);
cyc -= 2; r2 = rd8(r4 + 2);
cyc -= 2; r0 = 0x53u; NZ(r0);
cyc -= 2; r14 = 0x80A1C6Au;
cyc -= 2; { u32 t = r14 + 1298; r14 = 0x806FC6Bu; pc = t & ~1u; goto out; }
L_806FC6A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x806FCA0u; goto out; }
L_806FC70: cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; { pc = 0x806FCA0u; goto out; }
    pc = 0x806FC82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5713(void)
{
    REGS();
    switch (pc) {
    case 0x806FC88u: goto L_806FC88;
    case 0x806FCA0u: goto L_806FCA0;
    case 0x806FCA6u: goto L_806FCA6;
    case 0x806FCA8u: goto L_806FCA8;
    case 0x806FCAEu: goto L_806FCAE;
    case 0x806FCB4u: goto L_806FCB4;
    case 0x806FCC0u: goto L_806FCC0;
    case 0x806FCECu: goto L_806FCEC;
    case 0x806FCF0u: goto L_806FCF0;
    case 0x806FCF2u: goto L_806FCF2;
    case 0x806FCF4u: goto L_806FCF4;
    case 0x806FCF6u: goto L_806FCF6;
    case 0x806FCF8u: goto L_806FCF8;
    case 0x806FCFAu: goto L_806FCFA;
    case 0x806FD00u: goto L_806FD00;
    case 0x806FD04u: goto L_806FD04;
    case 0x806FD0Au: goto L_806FD0A;
    case 0x806FD0Eu: goto L_806FD0E;
    case 0x806FD18u: goto L_806FD18;
    case 0x806FD64u: goto L_806FD64;
    case 0x806FD6Eu: goto L_806FD6E;
    case 0x806FD92u: goto L_806FD92;
    default: goto bad;
    }
L_806FC88: cyc -= 2; r0 = ldr32(r5 + 116);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r5 + 116, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_806FCA0;
cyc -= 2; r0 = ldr32(r5 + 120);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r5 + 120, r0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_806FCA8;
L_806FCA0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806FCA6u;
cyc -= 2; { u32 t = r14 + 498; r14 = 0x806FCA7u; pc = t & ~1u; goto out; }
L_806FCA6: cyc -= 2; { pc = 0x806FDBAu; goto out; }
L_806FCA8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003CAEu;
cyc -= 2; { u32 t = r14 + 1630; r14 = 0x806FCAFu; pc = t & ~1u; goto out; }
L_806FCAE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806ECB4u;
cyc -= 2; { u32 t = r14 + 1064; r14 = 0x806FCB5u; pc = t & ~1u; goto out; }
L_806FCB4: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806FCC0;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003CC0u;
cyc -= 2; { u32 t = r14 + 2292; r14 = 0x806FCC1u; pc = t & ~1u; goto out; }
L_806FCC0: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r7 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r7 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r6 = 0x3Fu; NZ(r6);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r2 = ldr16(r7 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r14 = 0x7FFFCECu;
cyc -= 2; { u32 t = r14 + 1612; r14 = 0x806FCEDu; pc = t & ~1u; goto out; }
L_806FCEC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806FDAAu; goto out; }
L_806FCF0: cyc -= 2; r1 = 0x8003EDCu;
L_806FCF2: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_806FCF4: cyc -= 2; r2 = ldrsh(r5 + r3);
L_806FCF6: cyc -= 2; r0 = 0x32u; NZ(r0);
L_806FCF8: cyc -= 2; r3 = ldrsh(r5 + r0);
L_806FCFA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003D00u;
cyc -= 2; { u32 t = r14 + 1136; r14 = 0x806FD01u; pc = t & ~1u; goto out; }
L_806FD00: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x806FDA4u; goto out; }
L_806FD04: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFD0Au;
cyc -= 2; { u32 t = r14 + 1526; r14 = 0x806FD0Bu; pc = t & ~1u; goto out; }
L_806FD0A: cyc -= 2; CMP(r0, 0x19u);
cyc -= 2; if (!fz) { pc = 0x806FDAAu; goto out; }
L_806FD0E: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
L_806FD18: cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; r2 = ldr16(r5 + 46);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w16(r5 + 50, r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r1 = ldr16(r7 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r2 = ldr16(r7 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFFD64u;
cyc -= 2; { u32 t = r14 + 1214; r14 = 0x806FD65u; pc = t & ~1u; goto out; }
L_806FD64: cyc -= 2; w32(r5 + 124, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r14 = 0x8003D6Eu;
cyc -= 2; { u32 t = r14 + 1418; r14 = 0x806FD6Fu; pc = t & ~1u; goto out; }
L_806FD6E: cyc -= 2; r0 = 0x4020u;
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
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFFD92u;
cyc -= 2; { u32 t = r14 + 1044; r14 = 0x806FD93u; pc = t & ~1u; goto out; }
L_806FD92: cyc -= 2; { pc = 0x806FDBAu; goto out; }
    pc = 0x806FD94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5714(void)
{
    REGS();
    switch (pc) {
    case 0x806FDA4u: goto L_806FDA4;
    case 0x806FDAAu: goto L_806FDAA;
    case 0x806FDBAu: goto L_806FDBA;
    case 0x806FDBCu: goto L_806FDBC;
    case 0x806FDC4u: goto L_806FDC4;
    case 0x806FDD4u: goto L_806FDD4;
    default: goto bad;
    }
L_806FDA4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806FDAAu;
cyc -= 2; { u32 t = r14 + 238; r14 = 0x806FDABu; pc = t & ~1u; goto out; }
L_806FDAA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806FDBA;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806FDBAu;
cyc -= 2; { u32 t = r14 + 222; r14 = 0x806FDBBu; pc = t & ~1u; goto out; }
L_806FDBA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806FDBC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003DC4u;
cyc -= 2; { u32 t = r14 + 1352; r14 = 0x806FDC5u; pc = t & ~1u; goto out; }
L_806FDC4: cyc -= 2; ADDS(r4, r4, 0x5Au);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806FDD4;
cyc -= 2; r14 = 0x805DDD4u;
cyc -= 2; { u32 t = r14 + 1076; r14 = 0x806FDD5u; pc = t & ~1u; goto out; }
L_806FDD4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806FDD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5715(void)
{
    REGS();
    switch (pc) {
    case 0x806FDD8u: goto L_806FDD8;
    case 0x806FDE0u: goto L_806FDE0;
    case 0x806FDE6u: goto L_806FDE6;
    case 0x806FDE8u: goto L_806FDE8;
    case 0x806FDF0u: goto L_806FDF0;
    case 0x806FDF2u: goto L_806FDF2;
    case 0x806FDF8u: goto L_806FDF8;
    default: goto bad;
    }
L_806FDD8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003DE0u;
cyc -= 2; { u32 t = r14 + 1324; r14 = 0x806FDE1u; pc = t & ~1u; goto out; }
L_806FDE0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EDE6u;
cyc -= 2; { u32 t = r14 + 758; r14 = 0x806FDE7u; pc = t & ~1u; goto out; }
L_806FDE6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_806FDE8: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DF0u;
cyc -= 2; { u32 t = r14 + 620; r14 = 0x806FDF1u; pc = t & ~1u; goto out; }
L_806FDF0: cyc -= 2; CMP(r0, 0x0u);
L_806FDF2: cyc -= 2; if (!fz) goto L_806FDF8;
cyc -= 2; r14 = 0x805DDF8u;
cyc -= 2; { u32 t = r14 + 1040; r14 = 0x806FDF9u; pc = t & ~1u; goto out; }
L_806FDF8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806FDFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5716(void)
{
    REGS();
    switch (pc) {
    case 0x806FDFCu: goto L_806FDFC;
    case 0x806FDFEu: goto L_806FDFE;
    case 0x806FE00u: goto L_806FE00;
    case 0x806FE04u: goto L_806FE04;
    case 0x806FE06u: goto L_806FE06;
    case 0x806FE0Au: goto L_806FE0A;
    case 0x806FE2Eu: goto L_806FE2E;
    case 0x806FE36u: goto L_806FE36;
    case 0x806FE3Au: goto L_806FE3A;
    case 0x806FE40u: goto L_806FE40;
    default: goto bad;
    }
L_806FDFC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806FDFE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806FE00: cyc -= 2; r14 = 0x8003E04u;
cyc -= 2; { u32 t = r14 + 1288; r14 = 0x806FE05u; pc = t & ~1u; goto out; }
L_806FE04: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_806FE06: cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x3000BF0u;
L_806FE0A: cyc -= 2; r1 = ldr16(r2 + 6);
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
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFFE2Eu;
cyc -= 2; { u32 t = r14 + 1012; r14 = 0x806FE2Fu; pc = t & ~1u; goto out; }
L_806FE2E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x4021u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x806FE6Eu; goto out; }
L_806FE36: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x806FE4Cu; goto out; }
L_806FE3A: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x806FE60u; goto out; }
L_806FE40: cyc -= 2; { pc = 0x806FE52u; goto out; }
    pc = 0x806FE42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5717(void)
{
    REGS();
    switch (pc) {
    case 0x806FE4Cu: goto L_806FE4C;
    case 0x806FE52u: goto L_806FE52;
    default: goto bad;
    }
L_806FE4C: cyc -= 2; r0 = 0x4070u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x806FE5Cu; goto out; }
L_806FE52: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 124, r0);
cyc -= 2; { pc = 0x806FE6Eu; goto out; }
    pc = 0x806FE58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5718(void)
{
    REGS();
    switch (pc) {
    case 0x806FE5Cu: goto L_806FE5C;
    case 0x806FE60u: goto L_806FE60;
    case 0x806FE6Eu: goto L_806FE6E;
    case 0x806FE74u: goto L_806FE74;
    case 0x806FE94u: goto L_806FE94;
    default: goto bad;
    }
L_806FE5C: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w32(r4 + 120, r0);
L_806FE60: cyc -= 2; r0 = ldr32(r4 + 120);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r4 + 120, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_806FE76;
L_806FE6E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806FE74u;
cyc -= 2; { u32 t = r14 + 36; r14 = 0x806FE75u; pc = t & ~1u; goto out; }
L_806FE74: cyc -= 2; goto L_806FE94;
L_806FE76: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_806FE94;
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806FE8E;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1Au);
cyc -= 2; if (!fz) goto L_806FE94;
L_806FE8E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806FE94u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x806FE95u; pc = t & ~1u; goto out; }
L_806FE94: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806FE96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5719(void)
{
    REGS();
    switch (pc) {
    case 0x806FE98u: goto L_806FE98;
    case 0x806FEDEu: goto L_806FEDE;
    case 0x806FEE6u: goto L_806FEE6;
    case 0x806FEECu: goto L_806FEEC;
    case 0x806FEEEu: goto L_806FEEE;
    case 0x806FEF2u: goto L_806FEF2;
    default: goto bad;
    }
L_806FE98: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; w16(r4 + 36, r2);
cyc -= 2; r5 = ldr32(r4 + 124);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_806FEDE;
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
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFEDEu;
cyc -= 2; { u32 t = r14 + 712; r14 = 0x806FEDFu; pc = t & ~1u; goto out; }
L_806FEDE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x13u; NZ(r1);
cyc -= 2; r14 = 0x8003EE6u;
cyc -= 2; { u32 t = r14 + 1042; r14 = 0x806FEE7u; pc = t & ~1u; goto out; }
L_806FEE6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016EECu;
cyc -= 2; { u32 t = r14 + 2192; r14 = 0x806FEEDu; pc = t & ~1u; goto out; }
L_806FEEC: cyc -= 2; r0 = 0x199u;
L_806FEEE: cyc -= 2; r14 = 0x80A1EF2u;
cyc -= 2; { u32 t = r14 + 2958; r14 = 0x806FEF3u; pc = t & ~1u; goto out; }
L_806FEF2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806FEF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5720(void)
{
    REGS();
    switch (pc) {
    case 0x806FEFCu: goto L_806FEFC;
    case 0x806FEFEu: goto L_806FEFE;
    case 0x806FF00u: goto L_806FF00;
    case 0x806FF02u: goto L_806FF02;
    case 0x806FF04u: goto L_806FF04;
    case 0x806FF0Cu: goto L_806FF0C;
    default: goto bad;
    }
L_806FEFC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806FEFE: cyc -= 2; r2 = 0x811B120u;
L_806FF00: cyc -= 2; r1 = rd8(r0 + 12);
L_806FF02: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_806FF04: cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000F0Cu;
cyc -= 2; { u32 t = r14 + 48; r14 = 0x806FF0Du; pc = t & ~1u; goto out; }
L_806FF0C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806FF0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5721(void)
{
    REGS();
    switch (pc) {
    case 0x806FF14u: goto L_806FF14;
    case 0x806FF2Au: goto L_806FF2A;
    case 0x806FF32u: goto L_806FF32;
    case 0x806FF38u: goto L_806FF38;
    default: goto bad;
    }
L_806FF14: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r14 = 0x80ACF2Au;
cyc -= 2; { u32 t = r14 + 2138; r14 = 0x806FF2Bu; pc = t & ~1u; goto out; }
L_806FF2A: cyc -= 2; r0 = 0x87u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1F32u;
cyc -= 2; { u32 t = r14 + 2894; r14 = 0x806FF33u; pc = t & ~1u; goto out; }
L_806FF32: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806FF38u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x806FF39u; pc = t & ~1u; goto out; }
L_806FF38: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806FF3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5722(void)
{
    REGS();
    switch (pc) {
    case 0x806FF3Cu: goto L_806FF3C;
    case 0x806FF58u: goto L_806FF58;
    case 0x806FF68u: goto L_806FF68;
    default: goto bad;
    }
L_806FF3C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806FF58;
cyc -= 2; r0 = ldr32(r1 + 44);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fz) { pc = 0x806FF74u; goto out; }
L_806FF58: cyc -= 2; r0 = ldr32(r1 + 44);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_806FF62;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 44, r0);
L_806FF62: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DF68u;
cyc -= 2; { u32 t = r14 + 732; r14 = 0x806FF69u; pc = t & ~1u; goto out; }
L_806FF68: cyc -= 2; { pc = 0x806FFA6u; goto out; }
    pc = 0x806FF6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5723(void)
{
    REGS();
    switch (pc) {
    case 0x806FF74u: goto L_806FF74;
    case 0x806FF98u: goto L_806FF98;
    case 0x806FFA0u: goto L_806FFA0;
    case 0x806FFA6u: goto L_806FFA6;
    case 0x806FFB2u: goto L_806FFB2;
    default: goto bad;
    }
L_806FF74: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fz) goto L_806FFA2;
cyc -= 2; r1 = rd8(r5 + 30);
cyc -= 2; ADDS(r0, r0, 0x91u);
cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; r2 = rd8(r4 + 30);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) goto L_806FF98;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Fu);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r1 = rd8(r4 + 30);
cyc -= 2; r2 = ldr16(r4 + 18);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F98u;
cyc -= 2; { u32 t = r14 + 976; r14 = 0x806FF99u; pc = t & ~1u; goto out; }
L_806FF98: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8077FA0u;
cyc -= 2; { u32 t = r14 + 2320; r14 = 0x806FFA1u; pc = t & ~1u; goto out; }
L_806FFA0: cyc -= 2; goto L_806FFA6;
L_806FFA2: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
L_806FFA6: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806FFC4u; goto out; }
L_806FFB2: cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r2 = v >> 31; NZ(r2); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r2 ^= r0; NZ(r2);
cyc -= 2; { pc = 0x806FFCAu; goto out; }
    pc = 0x806FFBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5724(void)
{
    REGS();
    switch (pc) {
    case 0x806FFC4u: goto L_806FFC4;
    case 0x806FFCAu: goto L_806FFCA;
    default: goto bad;
    }
L_806FFC4: cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r2 = v >> 31; NZ(r2); }
L_806FFCA: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806FFDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5725(void)
{
    REGS();
    switch (pc) {
    case 0x806FFDCu: goto L_806FFDC;
    case 0x806FFE6u: goto L_806FFE6;
    default: goto bad;
    }
L_806FFDC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2034490u;
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r14 = 0x801CFE6u;
cyc -= 2; { u32 t = r14 + 1666; r14 = 0x806FFE7u; pc = t & ~1u; goto out; }
L_806FFE6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806FFE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5726(void)
{
    REGS();
    switch (pc) {
    case 0x806FFECu: goto L_806FFEC;
    case 0x806FFF4u: goto L_806FFF4;
    case 0x806FFF6u: goto L_806FFF6;
    case 0x806FFFAu: goto L_806FFFA;
    case 0x806FFFCu: goto L_806FFFC;
    case 0x8070000u: goto L_8070000;
    case 0x8070002u: goto L_8070002;
    case 0x8070004u: goto L_8070004;
    case 0x807000Au: goto L_807000A;
    case 0x807000Cu: goto L_807000C;
    case 0x807000Eu: goto L_807000E;
    case 0x8070010u: goto L_8070010;
    case 0x8070016u: goto L_8070016;
    case 0x807001Cu: goto L_807001C;
    case 0x8070020u: goto L_8070020;
    case 0x8070022u: goto L_8070022;
    case 0x807002Cu: goto L_807002C;
    case 0x8070038u: goto L_8070038;
    case 0x8070040u: goto L_8070040;
    case 0x807004Au: goto L_807004A;
    default: goto bad;
    }
L_806FFEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; r0 = 0x8u; NZ(r0);
L_806FFF4: cyc -= 2; r0 &= r1; NZ(r0);
L_806FFF6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80700B4u; goto out; }
L_806FFFA: cyc -= 2; r0 = 0x3000FD0u;
L_806FFFC: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
L_8070000: cyc -= 2; if (!fz) { pc = 0x80700B4u; goto out; }
L_8070002: cyc -= 2; r0 = 0x2034490u;
L_8070004: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80700B4u; goto out; }
L_807000A: cyc -= 2; r0 = 0x2000050u;
L_807000C: cyc -= 2; r1 = rd8(r0 + 0);
L_807000E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8070010: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80700B4u; goto out; }
L_8070016: cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xAAu);
L_807001C: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
L_8070020: cyc -= 2; if (fz) { pc = 0x80700B4u; goto out; }
L_8070022: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xF2u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80700B4u; goto out; }
L_807002C: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80700B4u; goto out; }
L_8070038: cyc -= 2; r0 = 0x3003DC0u;
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80700B4u; goto out; }
L_8070040: cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0xA8u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8070070u; goto out; }
L_807004A: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xA9u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { pc = 0x8070072u; goto out; }
    pc = 0x8070052u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5727(void)
{
    REGS();
    switch (pc) {
    case 0x8070070u: goto L_8070070;
    case 0x8070072u: goto L_8070072;
    case 0x8070078u: goto L_8070078;
    case 0x8070080u: goto L_8070080;
    default: goto bad;
    }
L_8070070: cyc -= 2; r0 = rd8(r2 + 0);
L_8070072: cyc -= 2; SUBS(r0, r0, 0x12u);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (fc && !fz) { pc = 0x80700B8u; goto out; }
L_8070078: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8070088u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
L_8070080: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8070082u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5728(void)
{
    REGS();
    switch (pc) {
    case 0x80700B4u: goto L_80700B4;
    case 0x80700B8u: goto L_80700B8;
    case 0x80700BAu: goto L_80700BA;
    case 0x80700BCu: goto L_80700BC;
    case 0x80700C0u: goto L_80700C0;
    case 0x80700D0u: goto L_80700D0;
    default: goto bad;
    }
L_80700B4: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_80700BE;
L_80700B8: cyc -= 2; r14 = 0x80A40BCu;
L_80700BA: cyc -= 2; { u32 t = r14 + 1252; r14 = 0x80700BDu; pc = t & ~1u; goto out; }
L_80700BC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80700BE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80700C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811B128u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80000D0u;
cyc -= 2; { u32 t = r14 + 3692; r14 = 0x80700D1u; pc = t & ~1u; goto out; }
L_80700D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80700D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5729(void)
{
    REGS();
    switch (pc) {
    case 0x80700D8u: goto L_80700D8;
    case 0x80700F2u: goto L_80700F2;
    case 0x80700F4u: goto L_80700F4;
    case 0x80700F6u: goto L_80700F6;
    case 0x80700F8u: goto L_80700F8;
    case 0x80700FAu: goto L_80700FA;
    case 0x80700FCu: goto L_80700FC;
    case 0x80700FEu: goto L_80700FE;
    case 0x8070100u: goto L_8070100;
    case 0x8070102u: goto L_8070102;
    case 0x8070104u: goto L_8070104;
    case 0x8070106u: goto L_8070106;
    case 0x8070108u: goto L_8070108;
    case 0x807010Au: goto L_807010A;
    case 0x807010Cu: goto L_807010C;
    case 0x8070110u: goto L_8070110;
    case 0x807011Cu: goto L_807011C;
    case 0x8070140u: goto L_8070140;
    case 0x807014Au: goto L_807014A;
    case 0x8070152u: goto L_8070152;
    case 0x8070162u: goto L_8070162;
    case 0x8070168u: goto L_8070168;
    case 0x8070170u: goto L_8070170;
    case 0x8070174u: goto L_8070174;
    case 0x8070178u: goto L_8070178;
    case 0x807017Cu: goto L_807017C;
    case 0x8070186u: goto L_8070186;
    case 0x807018Au: goto L_807018A;
    case 0x807019Cu: goto L_807019C;
    case 0x80701AAu: goto L_80701AA;
    case 0x80701B8u: goto L_80701B8;
    case 0x80701C0u: goto L_80701C0;
    default: goto bad;
    }
L_80700D8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r6 = 0x3003F80u;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; w16(r6 + 22, r0);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; w16(r6 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
L_80700F2: cyc -= 2; r0 |= r1; NZ(r0);
L_80700F4: cyc -= 2; w8(r4 + 16, r0);
L_80700F6: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80700F8: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80700FA: cyc -= 2; r1 = rd8(r2 + 0);
L_80700FC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80700FE: cyc -= 2; SUBS(r0, 0u, r0);
L_8070100: cyc -= 2; r0 &= r1; NZ(r0);
L_8070102: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8070104: cyc -= 2; r0 |= r1; NZ(r0);
L_8070106: cyc -= 2; r1 = 0x39u; NZ(r1);
L_8070108: cyc -= 2; SUBS(r1, 0u, r1);
L_807010A: cyc -= 2; r0 &= r1; NZ(r0);
L_807010C: cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
L_8070110: cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x31u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
L_807011C: cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 22, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Bu);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x79u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x81146D0u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r4 + 18, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F140u;
cyc -= 2; { u32 t = r14 + 1696; r14 = 0x8070141u; pc = t & ~1u; goto out; }
L_8070140: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x80AD14Au;
cyc -= 2; { u32 t = r14 + 1594; r14 = 0x807014Bu; pc = t & ~1u; goto out; }
L_807014A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8004152u;
cyc -= 2; { u32 t = r14 + 498; r14 = 0x8070153u; pc = t & ~1u; goto out; }
L_8070152: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8070162;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016162u;
cyc -= 2; { u32 t = r14 + 2322; r14 = 0x8070163u; pc = t & ~1u; goto out; }
L_8070162: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r14 = 0x8053168u;
cyc -= 2; { u32 t = r14 + 3484; r14 = 0x8070169u; pc = t & ~1u; goto out; }
L_8070168: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8070170;
cyc -= 2; r14 = 0x8076170u;
cyc -= 2; { u32 t = r14 + 4068; r14 = 0x8070171u; pc = t & ~1u; goto out; }
L_8070170: cyc -= 2; r14 = 0x8079174u;
cyc -= 2; { u32 t = r14 + 2496; r14 = 0x8070175u; pc = t & ~1u; goto out; }
L_8070174: cyc -= 2; r14 = 0x807A178u;
cyc -= 2; { u32 t = r14 + 1944; r14 = 0x8070179u; pc = t & ~1u; goto out; }
L_8070178: cyc -= 2; r14 = 0x807817Cu;
cyc -= 2; { u32 t = r14 + 1964; r14 = 0x807017Du; pc = t & ~1u; goto out; }
L_807017C: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_80701C0;
cyc -= 2; r14 = 0x8078186u;
cyc -= 2; { u32 t = r14 + 2754; r14 = 0x8070187u; pc = t & ~1u; goto out; }
L_8070186: cyc -= 2; r14 = 0x807918Au;
cyc -= 2; { u32 t = r14 + 2650; r14 = 0x807018Bu; pc = t & ~1u; goto out; }
L_807018A: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x26u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80701C0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x807919Cu;
cyc -= 2; { u32 t = r14 + 456; r14 = 0x807019Du; pc = t & ~1u; goto out; }
L_807019C: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807A1AAu;
cyc -= 2; { u32 t = r14 + 1358; r14 = 0x80701ABu; pc = t & ~1u; goto out; }
L_80701AA: cyc -= 2; w32(r13 + 0, r5);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r3 = 0xBu; NZ(r3);
cyc -= 2; r14 = 0x805E1B8u;
cyc -= 2; { u32 t = r14 + 1020; r14 = 0x80701B9u; pc = t & ~1u; goto out; }
L_80701B8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80701C0;
cyc -= 2; r14 = 0x805E1C0u;
cyc -= 2; { u32 t = r14 + 132; r14 = 0x80701C1u; pc = t & ~1u; goto out; }
L_80701C0: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80701C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5730(void)
{
    REGS();
    switch (pc) {
    case 0x80701D0u: goto L_80701D0;
    case 0x80701D4u: goto L_80701D4;
    case 0x80701ECu: goto L_80701EC;
    case 0x80701F4u: goto L_80701F4;
    case 0x80701F6u: goto L_80701F6;
    case 0x80701F8u: goto L_80701F8;
    case 0x80701FAu: goto L_80701FA;
    case 0x80701FCu: goto L_80701FC;
    case 0x80701FEu: goto L_80701FE;
    case 0x8070200u: goto L_8070200;
    case 0x8070202u: goto L_8070202;
    case 0x8070204u: goto L_8070204;
    case 0x8070206u: goto L_8070206;
    case 0x8070218u: goto L_8070218;
    case 0x807021Cu: goto L_807021C;
    case 0x8070222u: goto L_8070222;
    case 0x8070228u: goto L_8070228;
    default: goto bad;
    }
L_80701D0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
L_80701D4: cyc -= 2; r6 = 0x3003F80u;
cyc -= 2; ADDS(r3, r6, 0x0u);
cyc -= 2; ADDS(r3, r3, 0xA8u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w8(r3 + 0, r4);
cyc -= 2; r1 = ldr32(r6 + 48);
cyc -= 2; r7 = 0x10u; NZ(r7);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; r12 = r6;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8070254u; goto out; }
L_80701EC: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
L_80701F4: cyc -= 2; SUBS(r0, 0u, r0);
L_80701F6: cyc -= 2; r0 &= r1; NZ(r0);
L_80701F8: cyc -= 2; w8(r2 + 0, r0);
L_80701FA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80701FC: cyc -= 2; ADDS(r0, r0, 0x42u);
L_80701FE: cyc -= 2; w8(r0 + 0, r4);
L_8070200: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8070202: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8070204: cyc -= 2; w16(r5 + 36, r0);
L_8070206: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r6 + 6, r0);
cyc -= 2; w8(r3 + 0, r7);
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x5Cu);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x58u);
cyc -= 2; r1 = rd8(r1 + 0);
L_8070218: cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x8070234u; goto out; }
L_807021C: cyc -= 2; r0 = ldr16(r5 + 18);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8070234u; goto out; }
L_8070222: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r14 = 0x8004228u;
cyc -= 2; { u32 t = r14 + 296; r14 = 0x8070229u; pc = t & ~1u; goto out; }
L_8070228: cyc -= 2; { pc = 0x807023Cu; goto out; }
    pc = 0x807022Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5731(void)
{
    REGS();
    switch (pc) {
    case 0x8070234u: goto L_8070234;
    case 0x807023Cu: goto L_807023C;
    case 0x8070242u: goto L_8070242;
    case 0x8070246u: goto L_8070246;
    case 0x807024Cu: goto L_807024C;
    default: goto bad;
    }
L_8070234: cyc -= 2; r0 = 0x97u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = r12;
cyc -= 2; w16(r1 + 8, r0);
L_807023C: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r14 = 0x806F242u;
cyc -= 2; { u32 t = r14 + 326; r14 = 0x8070243u; pc = t & ~1u; goto out; }
L_8070242: cyc -= 2; r14 = 0x8077246u;
cyc -= 2; { u32 t = r14 + 786; r14 = 0x8070247u; pc = t & ~1u; goto out; }
L_8070246: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807624Cu;
cyc -= 2; { u32 t = r14 + 3704; r14 = 0x807024Du; pc = t & ~1u; goto out; }
L_807024C: cyc -= 2; { pc = 0x8070620u; goto out; }
    pc = 0x807024Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5732(void)
{
    REGS();
    switch (pc) {
    case 0x8070254u: goto L_8070254;
    case 0x807027Cu: goto L_807027C;
    case 0x807027Eu: goto L_807027E;
    case 0x807028Cu: goto L_807028C;
    case 0x807028Eu: goto L_807028E;
    case 0x8070294u: goto L_8070294;
    case 0x807029Eu: goto L_807029E;
    case 0x80702A4u: goto L_80702A4;
    case 0x80702E8u: goto L_80702E8;
    case 0x80702EEu: goto L_80702EE;
    case 0x80702F4u: goto L_80702F4;
    case 0x80702F6u: goto L_80702F6;
    case 0x80702F8u: goto L_80702F8;
    case 0x80702FAu: goto L_80702FA;
    case 0x80702FCu: goto L_80702FC;
    case 0x80702FEu: goto L_80702FE;
    case 0x8070300u: goto L_8070300;
    case 0x8070302u: goto L_8070302;
    case 0x8070304u: goto L_8070304;
    case 0x8070306u: goto L_8070306;
    case 0x8070308u: goto L_8070308;
    case 0x807030Au: goto L_807030A;
    case 0x8070312u: goto L_8070312;
    case 0x807031Cu: goto L_807031C;
    case 0x8070320u: goto L_8070320;
    case 0x807032Au: goto L_807032A;
    case 0x807032Eu: goto L_807032E;
    case 0x8070332u: goto L_8070332;
    case 0x807033Eu: goto L_807033E;
    case 0x8070348u: goto L_8070348;
    case 0x807034Cu: goto L_807034C;
    case 0x8070350u: goto L_8070350;
    default: goto bad;
    }
L_8070254: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807027E;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x24u; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8070276;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_8070276: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807027Cu;
cyc -= 2; { u32 t = r14 + 940; r14 = 0x807027Du; pc = t & ~1u; goto out; }
L_807027C: cyc -= 2; { pc = 0x8070620u; goto out; }
L_807027E: cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 20) & 1; r4 = v << 12; NZ(r4); }
cyc -= 2; r4 &= r1; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_807028E;
cyc -= 2; r14 = 0x807928Cu;
cyc -= 2; { u32 t = r14 + 216; r14 = 0x807028Du; pc = t & ~1u; goto out; }
L_807028C: cyc -= 2; { pc = 0x8070620u; goto out; }
L_807028E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8008294u;
cyc -= 2; { u32 t = r14 + 948; r14 = 0x8070295u; pc = t & ~1u; goto out; }
L_8070294: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r14 = 0x807829Eu;
cyc -= 2; { u32 t = r14 + 1674; r14 = 0x807029Fu; pc = t & ~1u; goto out; }
L_807029E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80702A4;
cyc -= 2; { pc = 0x8070620u; goto out; }
L_80702A4: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80702E8;
cyc -= 2; r1 = rd8(r6 + 2);
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80702E8;
cyc -= 2; r0 = rd8(r6 + 3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80702CA;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x21u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80702CE;
L_80702CA: cyc -= 2; w16(r5 + 36, r2);
cyc -= 2; goto L_80702E8;
L_80702CE: cyc -= 2; r0 = rd8(r6 + 27);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80702D8;
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; goto L_80702E6;
L_80702D8: cyc -= 2; r0 = rd8(r6 + 28);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80702E2;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; goto L_80702E6;
L_80702E2: cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80702E6: cyc -= 2; w16(r5 + 36, r0);
L_80702E8: cyc -= 2; r4 = 0x3003F80u;
cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; r1 = 0x80u; NZ(r1);
L_80702EE: cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 6, r1);
cyc -= 2; r0 = ldr32(r4 + 48);
L_80702F4: cyc -= 2; r6 = 0x10000002u;
L_80702F6: cyc -= 2; r0 &= r6; NZ(r0);
L_80702F8: cyc -= 2; CMP(r0, 0x0u);
L_80702FA: cyc -= 2; if (!fz) goto L_8070300;
L_80702FC: cyc -= 2; r14 = 0x8079300u;
L_80702FE: cyc -= 2; { u32 t = r14 + 2276; r14 = 0x8070301u; pc = t & ~1u; goto out; }
L_8070300: cyc -= 2; r14 = 0x8078304u;
L_8070302: cyc -= 2; { u32 t = r14 + 1572; r14 = 0x8070305u; pc = t & ~1u; goto out; }
L_8070304: cyc -= 2; CMP(r0, 0x0u);
L_8070306: cyc -= 2; if (fz) goto L_807030A;
L_8070308: cyc -= 2; { pc = 0x8070620u; goto out; }
L_807030A: cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8070312;
cyc -= 2; { pc = 0x8070414u; goto out; }
L_8070312: cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
L_807031C: cyc -= 2; if (fz) goto L_8070320;
cyc -= 2; { pc = 0x8070414u; goto out; }
L_8070320: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8070360u; goto out; }
L_807032A: cyc -= 2; r14 = 0x807732Eu;
cyc -= 2; { u32 t = r14 + 2494; r14 = 0x807032Fu; pc = t & ~1u; goto out; }
L_807032E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8070360u; goto out; }
L_8070332: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807033E;
cyc -= 2; r14 = 0x807733Eu;
cyc -= 2; { u32 t = r14 + 538; r14 = 0x807033Fu; pc = t & ~1u; goto out; }
L_807033E: cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8070348;
cyc -= 2; { pc = 0x8070620u; goto out; }
L_8070348: cyc -= 2; r14 = 0x807934Cu;
cyc -= 2; { u32 t = r14 + 2200; r14 = 0x807034Du; pc = t & ~1u; goto out; }
L_807034C: cyc -= 2; r14 = 0x8078350u;
cyc -= 2; { u32 t = r14 + 1496; r14 = 0x8070351u; pc = t & ~1u; goto out; }
L_8070350: cyc -= 2; { pc = 0x8070620u; goto out; }
    pc = 0x8070352u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5733(void)
{
    REGS();
    switch (pc) {
    case 0x8070360u: goto L_8070360;
    case 0x8070372u: goto L_8070372;
    case 0x8070376u: goto L_8070376;
    case 0x807037Cu: goto L_807037C;
    default: goto bad;
    }
L_8070360: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r0 + 48);
cyc -= 2; r2 = 0x41635u;
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r0, r0, 0xAAu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8070414u; goto out; }
L_8070372: cyc -= 2; r14 = 0x8019376u;
cyc -= 2; { u32 t = r14 + 1278; r14 = 0x8070377u; pc = t & ~1u; goto out; }
L_8070376: cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fc || fz) goto L_807037C;
cyc -= 2; { pc = 0x8070620u; goto out; }
L_807037C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8070394u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8070386u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5734(void)
{
    REGS();
    switch (pc) {
    case 0x80703D4u: goto L_80703D4;
    default: goto bad;
    }
L_80703D4: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 6);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r1 ^= r2; NZ(r1);
cyc -= 2; w8(r0 + 6, r1);
cyc -= 2; { pc = 0x8070414u; goto out; }
    pc = 0x80703E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5735(void)
{
    REGS();
    switch (pc) {
    case 0x80703E4u: goto L_80703E4;
    default: goto bad;
    }
L_80703E4: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; { pc = 0x8070414u; goto out; }
    pc = 0x80703ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5736(void)
{
    REGS();
    switch (pc) {
    case 0x80703F0u: goto L_80703F0;
    case 0x80703F2u: goto L_80703F2;
    case 0x80703F4u: goto L_80703F4;
    case 0x80703F6u: goto L_80703F6;
    case 0x80703FAu: goto L_80703FA;
    case 0x80703FCu: goto L_80703FC;
    case 0x80703FEu: goto L_80703FE;
    case 0x8070400u: goto L_8070400;
    case 0x8070402u: goto L_8070402;
    case 0x8070404u: goto L_8070404;
    case 0x8070406u: goto L_8070406;
    case 0x807040Au: goto L_807040A;
    case 0x807040Cu: goto L_807040C;
    default: goto bad;
    }
L_80703F0: cyc -= 2; r1 = rd8(r5 + 16);
L_80703F2: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80703F4: cyc -= 2; r0 &= r1; NZ(r0);
L_80703F6: cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; r14 = 0x80783FCu;
L_80703FA: cyc -= 2; { u32 t = r14 + 3612; r14 = 0x80703FDu; pc = t & ~1u; goto out; }
L_80703FC: cyc -= 2; { pc = 0x8070620u; goto out; }
L_80703FE: cyc -= 2; r0 = 0x3003F80u;
L_8070400: cyc -= 2; r1 = rd8(r0 + 6);
L_8070402: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8070404: cyc -= 2; r1 ^= r2; NZ(r1);
L_8070406: cyc -= 2; w8(r0 + 6, r1);
cyc -= 2; r14 = 0x807840Cu;
L_807040A: cyc -= 2; { u32 t = r14 + 3596; r14 = 0x807040Du; pc = t & ~1u; goto out; }
L_807040C: cyc -= 2; { pc = 0x8070620u; goto out; }
    pc = 0x807040Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5737(void)
{
    REGS();
    switch (pc) {
    case 0x8070414u: goto L_8070414;
    case 0x8070416u: goto L_8070416;
    case 0x8070432u: goto L_8070432;
    case 0x8070438u: goto L_8070438;
    case 0x807043Eu: goto L_807043E;
    case 0x8070442u: goto L_8070442;
    case 0x8070448u: goto L_8070448;
    case 0x807044Cu: goto L_807044C;
    case 0x807045Cu: goto L_807045C;
    case 0x8070462u: goto L_8070462;
    case 0x8070468u: goto L_8070468;
    case 0x807046Eu: goto L_807046E;
    case 0x8070474u: goto L_8070474;
    case 0x8070478u: goto L_8070478;
    case 0x807047Eu: goto L_807047E;
    case 0x8070484u: goto L_8070484;
    case 0x8070494u: goto L_8070494;
    case 0x807049Cu: goto L_807049C;
    case 0x80704A8u: goto L_80704A8;
    case 0x80704B0u: goto L_80704B0;
    default: goto bad;
    }
L_8070414: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8070416: cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x29u);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807A432u;
cyc -= 2; { u32 t = r14 + 590; r14 = 0x8070433u; pc = t & ~1u; goto out; }
L_8070432: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8070438;
cyc -= 2; { pc = 0x8070620u; goto out; }
L_8070438: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807643Eu;
cyc -= 2; { u32 t = r14 + 3206; r14 = 0x807043Fu; pc = t & ~1u; goto out; }
L_807043E: cyc -= 2; r14 = 0x8078442u;
cyc -= 2; { u32 t = r14 + 1254; r14 = 0x8070443u; pc = t & ~1u; goto out; }
L_8070442: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8070448;
cyc -= 2; { pc = 0x8070620u; goto out; }
L_8070448: cyc -= 2; r14 = 0x807844Cu;
cyc -= 2; { u32 t = r14 + 2232; r14 = 0x807044Du; pc = t & ~1u; goto out; }
L_807044C: cyc -= 2; r4 = 0x3003F80u;
cyc -= 2; r1 = rd8(r4 + 2);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807046E;
cyc -= 2; r14 = 0x807845Cu;
cyc -= 2; { u32 t = r14 + 2848; r14 = 0x807045Du; pc = t & ~1u; goto out; }
L_807045C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8070462;
cyc -= 2; { pc = 0x8070620u; goto out; }
L_8070462: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8078468u;
cyc -= 2; { u32 t = r14 + 1336; r14 = 0x8070469u; pc = t & ~1u; goto out; }
L_8070468: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807046E;
cyc -= 2; { pc = 0x8070620u; goto out; }
L_807046E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8072474u;
cyc -= 2; { u32 t = r14 + 3788; r14 = 0x8070475u; pc = t & ~1u; goto out; }
L_8070474: cyc -= 2; r14 = 0x8078478u;
cyc -= 2; { u32 t = r14 + 1200; r14 = 0x8070479u; pc = t & ~1u; goto out; }
L_8070478: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807047E;
cyc -= 2; { pc = 0x8070620u; goto out; }
L_807047E: cyc -= 2; r2 = rd8(r4 + 2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x80704E8u; goto out; }
L_8070484: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80704BCu; goto out; }
L_8070494: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x80704B8u; goto out; }
L_807049C: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80704B8u; goto out; }
L_80704A8: cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80084B0u;
cyc -= 2; { u32 t = r14 + 1294; r14 = 0x80704B1u; pc = t & ~1u; goto out; }
L_80704B0: cyc -= 2; { pc = 0x80704BCu; goto out; }
    pc = 0x80704B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5738(void)
{
    REGS();
    switch (pc) {
    case 0x80704B8u: goto L_80704B8;
    case 0x80704BCu: goto L_80704BC;
    case 0x80704C0u: goto L_80704C0;
    case 0x80704D0u: goto L_80704D0;
    case 0x80704DAu: goto L_80704DA;
    case 0x80704E0u: goto L_80704E0;
    default: goto bad;
    }
L_80704B8: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
L_80704BC: cyc -= 2; r14 = 0x80794C0u;
cyc -= 2; { u32 t = r14 + 884; r14 = 0x80704C1u; pc = t & ~1u; goto out; }
L_80704C0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80704D0;
cyc -= 2; { pc = 0x8070620u; goto out; }
L_80704D0: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80704DA;
cyc -= 2; { pc = 0x8070620u; goto out; }
L_80704DA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80034E0u;
cyc -= 2; { u32 t = r14 + 3696; r14 = 0x80704E1u; pc = t & ~1u; goto out; }
L_80704E0: cyc -= 2; { pc = 0x8070620u; goto out; }
    pc = 0x80704E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5739(void)
{
    REGS();
    switch (pc) {
    case 0x80704E8u: goto L_80704E8;
    case 0x80704F2u: goto L_80704F2;
    case 0x80704F6u: goto L_80704F6;
    case 0x80704FCu: goto L_80704FC;
    case 0x80704FEu: goto L_80704FE;
    case 0x8070500u: goto L_8070500;
    case 0x8070502u: goto L_8070502;
    case 0x8070504u: goto L_8070504;
    case 0x8070506u: goto L_8070506;
    case 0x8070508u: goto L_8070508;
    case 0x807050Au: goto L_807050A;
    case 0x807050Cu: goto L_807050C;
    case 0x807050Eu: goto L_807050E;
    case 0x8070510u: goto L_8070510;
    case 0x8070514u: goto L_8070514;
    case 0x807053Au: goto L_807053A;
    case 0x8070548u: goto L_8070548;
    case 0x8070552u: goto L_8070552;
    case 0x807055Au: goto L_807055A;
    case 0x8070592u: goto L_8070592;
    case 0x80705D2u: goto L_80705D2;
    case 0x80705D8u: goto L_80705D8;
    case 0x80705DEu: goto L_80705DE;
    case 0x80705E6u: goto L_80705E6;
    case 0x80705ECu: goto L_80705EC;
    case 0x80705F2u: goto L_80705F2;
    default: goto bad;
    }
L_80704E8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
L_80704F2: cyc -= 2; if (fz) goto L_80704F6;
cyc -= 2; { pc = 0x80705F8u; goto out; }
L_80704F6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
L_80704FC: cyc -= 2; CMP(r0, 0x0u);
L_80704FE: cyc -= 2; if (fz) goto L_8070510;
L_8070500: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8070502: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_8070504: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8070506: cyc -= 2; w8(r1 + 0, r0);
L_8070508: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807050A: cyc -= 2; r14 = 0x807A50Eu;
L_807050C: cyc -= 2; { u32 t = r14 + 490; r14 = 0x807050Fu; pc = t & ~1u; goto out; }
L_807050E: cyc -= 2; goto L_8070592;
L_8070510: cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
L_8070514: cyc -= 2; { u32 v = r1; fc = (v >> 14) & 1; r1 = v << 18; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807052A;
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; r1 = 0x39u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r6 + 0, r1);
L_807052A: cyc -= 2; r1 = rd8(r4 + 30);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807053C;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800853Au;
cyc -= 2; { u32 t = r14 + 1534; r14 = 0x807053Bu; pc = t & ~1u; goto out; }
L_807053A: cyc -= 2; goto L_807055A;
L_807053C: cyc -= 2; r0 = rd8(r4 + 18);
cyc -= 2; CMP(r0, 0x17u);
cyc -= 2; if (!fz) goto L_807054A;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8008548u;
cyc -= 2; { u32 t = r14 + 1142; r14 = 0x8070549u; pc = t & ~1u; goto out; }
L_8070548: cyc -= 2; goto L_807055A;
L_807054A: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8070554;
cyc -= 2; r14 = 0x8078552u;
cyc -= 2; { u32 t = r14 + 1082; r14 = 0x8070553u; pc = t & ~1u; goto out; }
L_8070552: cyc -= 2; goto L_807055A;
L_8070554: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800855Au;
cyc -= 2; { u32 t = r14 + 1502; r14 = 0x807055Bu; pc = t & ~1u; goto out; }
L_807055A: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 27);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8070592;
cyc -= 2; r3 = rd8(r2 + 13);
cyc -= 2; w8(r5 + 21, r3);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8070592;
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807058E;
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r5 + 21, r0);
L_807058E: cyc -= 2; r14 = 0x8079592u;
cyc -= 2; { u32 t = r14 + 1442; r14 = 0x8070593u; pc = t & ~1u; goto out; }
L_8070592: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r2 = rd8(r3 + 7);
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = rd8(r3 + 10);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80705CA;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80705CA;
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80705CA;
cyc -= 2; r1 = rd8(r3 + 30);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80705C8;
cyc -= 2; r0 = rd8(r3 + 18);
cyc -= 2; CMP(r0, 0x17u);
cyc -= 2; if (fz) goto L_80705CA;
L_80705C8: cyc -= 2; r4 = 0x3u; NZ(r4);
L_80705CA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80705D2u;
cyc -= 2; { u32 t = r14 + 86; r14 = 0x80705D3u; pc = t & ~1u; goto out; }
L_80705D2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80085D8u;
cyc -= 2; { u32 t = r14 + 1414; r14 = 0x80705D9u; pc = t & ~1u; goto out; }
L_80705D8: cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8070620u; goto out; }
L_80705DE: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = rd8(r1 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8070620u; goto out; }
L_80705E6: cyc -= 2; r0 = rd8(r1 + 18);
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (fz) { pc = 0x8070620u; goto out; }
L_80705EC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E5F2u;
cyc -= 2; { u32 t = r14 + 3478; r14 = 0x80705F3u; pc = t & ~1u; goto out; }
L_80705F2: cyc -= 2; { pc = 0x8070620u; goto out; }
    pc = 0x80705F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5740(void)
{
    REGS();
    switch (pc) {
    case 0x80705F8u: goto L_80705F8;
    case 0x80705FCu: goto L_80705FC;
    case 0x80705FEu: goto L_80705FE;
    case 0x8070600u: goto L_8070600;
    case 0x8070602u: goto L_8070602;
    case 0x8070604u: goto L_8070604;
    case 0x8070606u: goto L_8070606;
    case 0x8070608u: goto L_8070608;
    case 0x807060Au: goto L_807060A;
    case 0x807060Cu: goto L_807060C;
    case 0x8070610u: goto L_8070610;
    case 0x8070620u: goto L_8070620;
    default: goto bad;
    }
L_80705F8: cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; CMP(r0, 0x0u);
L_80705FC: cyc -= 2; if (!fz) goto L_8070604;
L_80705FE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8070600: cyc -= 2; r14 = 0x8003604u;
L_8070602: cyc -= 2; { u32 t = r14 + 3404; r14 = 0x8070605u; pc = t & ~1u; goto out; }
L_8070604: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8070606: cyc -= 2; ADDS(r0, r0, 0x26u);
L_8070608: cyc -= 2; r0 = rd8(r0 + 0);
L_807060A: cyc -= 2; CMP(r0, 0x0u);
L_807060C: cyc -= 2; if (fz) goto L_8070620;
cyc -= 2; r0 = 0x30010A0u;
L_8070610: cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8070620;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80A1620u;
cyc -= 2; { u32 t = r14 + 3168; r14 = 0x8070621u; pc = t & ~1u; goto out; }
L_8070620: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070622u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5741(void)
{
    REGS();
    switch (pc) {
    case 0x8070628u: goto L_8070628;
    case 0x8070638u: goto L_8070638;
    case 0x807063Eu: goto L_807063E;
    case 0x807064Au: goto L_807064A;
    case 0x807064Cu: goto L_807064C;
    case 0x807066Cu: goto L_807066C;
    default: goto bad;
    }
L_8070628: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807063A;
cyc -= 2; r14 = 0x8078638u;
cyc -= 2; { u32 t = r14 + 3040; r14 = 0x8070639u; pc = t & ~1u; goto out; }
L_8070638: cyc -= 2; goto L_807063E;
L_807063A: cyc -= 2; r14 = 0x807863Eu;
cyc -= 2; { u32 t = r14 + 3366; r14 = 0x807063Fu; pc = t & ~1u; goto out; }
L_807063E: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807064A;
cyc -= 2; r14 = 0x807964Au;
cyc -= 2; { u32 t = r14 + 490; r14 = 0x807064Bu; pc = t & ~1u; goto out; }
L_807064A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807064C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; w8(r2 + 13, r1);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; w8(r2 + 6, r1);
cyc -= 2; ADDS(r2, r2, 0xA8u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r2 = 0x811B1A8u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x800066Cu;
cyc -= 2; { u32 t = r14 + 2256; r14 = 0x807066Du; pc = t & ~1u; goto out; }
L_807066C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807066Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5742(void)
{
    REGS();
    switch (pc) {
    case 0x8070678u: goto L_8070678;
    case 0x8070680u: goto L_8070680;
    case 0x807069Au: goto L_807069A;
    default: goto bad;
    }
L_8070678: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003680u;
cyc -= 2; { u32 t = r14 + 2944; r14 = 0x8070681u; pc = t & ~1u; goto out; }
L_8070680: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r2 + 48);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = 0xFFFFFBFFu;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w32(r2 + 48, r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 2, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80706A8u; goto out; }
L_807069A: cyc -= 2; r0 = 0xDDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; { pc = 0x80706BAu; goto out; }
    pc = 0x80706A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5743(void)
{
    REGS();
    switch (pc) {
    case 0x80706A8u: goto L_80706A8;
    case 0x80706BAu: goto L_80706BA;
    case 0x80706DCu: goto L_80706DC;
    case 0x80706E0u: goto L_80706E0;
    case 0x80706E6u: goto L_80706E6;
    case 0x80706ECu: goto L_80706EC;
    default: goto bad;
    }
L_80706A8: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80706B6;
cyc -= 2; r0 = 0x8Bu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; goto L_80706BA;
L_80706B6: cyc -= 2; r0 = 0xDCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80706BA: cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r14 = 0x80766DCu;
cyc -= 2; { u32 t = r14 + 3708; r14 = 0x80706DDu; pc = t & ~1u; goto out; }
L_80706DC: cyc -= 2; r14 = 0x80796E0u;
cyc -= 2; { u32 t = r14 + 1108; r14 = 0x80706E1u; pc = t & ~1u; goto out; }
L_80706E0: cyc -= 2; r0 = 0x7Bu; NZ(r0);
cyc -= 2; r14 = 0x80A26E6u;
cyc -= 2; { u32 t = r14 + 922; r14 = 0x80706E7u; pc = t & ~1u; goto out; }
L_80706E6: cyc -= 2; r0 = 0x85u; NZ(r0);
cyc -= 2; r14 = 0x80A26ECu;
cyc -= 2; { u32 t = r14 + 916; r14 = 0x80706EDu; pc = t & ~1u; goto out; }
L_80706EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80706EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5744(void)
{
    REGS();
    switch (pc) {
    case 0x80706F0u: goto L_80706F0;
    case 0x80706F8u: goto L_80706F8;
    case 0x80706FEu: goto L_80706FE;
    case 0x8070700u: goto L_8070700;
    case 0x8070702u: goto L_8070702;
    case 0x8070704u: goto L_8070704;
    case 0x8070706u: goto L_8070706;
    case 0x8070708u: goto L_8070708;
    case 0x807070Au: goto L_807070A;
    case 0x807070Cu: goto L_807070C;
    case 0x8070710u: goto L_8070710;
    case 0x8070712u: goto L_8070712;
    case 0x8070716u: goto L_8070716;
    case 0x8070718u: goto L_8070718;
    case 0x807071Eu: goto L_807071E;
    default: goto bad;
    }
L_80706F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x80036F8u;
cyc -= 2; { u32 t = r14 + 3160; r14 = 0x80706F9u; pc = t & ~1u; goto out; }
L_80706F8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
L_80706FE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8070700: cyc -= 2; r0 &= r1; NZ(r0);
L_8070702: cyc -= 2; CMP(r0, 0x0u);
L_8070704: cyc -= 2; if (fz) { pc = 0x8070756u; goto out; }
L_8070706: cyc -= 2; r0 = 0x2002A40u;
L_8070708: cyc -= 2; ADDS(r0, r0, 0xAAu);
L_807070A: cyc -= 2; r0 = rd8(r0 + 0);
L_807070C: cyc -= 2; r4 = 0x3003F80u;
cyc -= 2; CMP(r0, 0x0u);
L_8070710: cyc -= 2; if (fz) { pc = 0x8070738u; goto out; }
L_8070712: cyc -= 2; r1 = ldr32(r4 + 48);
cyc -= 2; r0 = 0x80u; NZ(r0);
L_8070716: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8070718: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8070738u; goto out; }
L_807071E: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w32(r4 + 48, r1);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; { pc = 0x8070756u; goto out; }
    pc = 0x8070730u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5745(void)
{
    REGS();
    switch (pc) {
    case 0x8070738u: goto L_8070738;
    case 0x8070744u: goto L_8070744;
    case 0x8070756u: goto L_8070756;
    default: goto bad;
    }
L_8070738: cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0xFFFF7FFBu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; r14 = 0x8078744u;
cyc -= 2; { u32 t = r14 + 1856; r14 = 0x8070745u; pc = t & ~1u; goto out; }
L_8070744: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 10, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r0, r0, 0x22u);
cyc -= 2; r14 = 0x8051756u;
cyc -= 2; { u32 t = r14 + 2918; r14 = 0x8070757u; pc = t & ~1u; goto out; }
L_8070756: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070758u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5746(void)
{
    REGS();
    switch (pc) {
    case 0x807075Cu: goto L_807075C;
    case 0x807076Cu: goto L_807076C;
    default: goto bad;
    }
L_807075C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811B1B0u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x800076Cu;
cyc -= 2; { u32 t = r14 + 2000; r14 = 0x807076Du; pc = t & ~1u; goto out; }
L_807076C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807076Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5747(void)
{
    REGS();
    switch (pc) {
    case 0x8070774u: goto L_8070774;
    case 0x80707BAu: goto L_80707BA;
    case 0x80707CEu: goto L_80707CE;
    default: goto bad;
    }
L_8070774: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r2 + 36, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r0 = rd8(r2 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r2 + 18, r0);
cyc -= 2; r0 = ldr32(r3 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80707D4u; goto out; }
L_80707BA: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r2 + 32, r0);
cyc -= 2; r0 = 0x8Au; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r3 + 8, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807F7CEu;
cyc -= 2; { u32 t = r14 + 2934; r14 = 0x80707CFu; pc = t & ~1u; goto out; }
L_80707CE: cyc -= 2; { pc = 0x80707DEu; goto out; }
    pc = 0x80707D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5748(void)
{
    REGS();
    switch (pc) {
    case 0x80707D4u: goto L_80707D4;
    case 0x80707DEu: goto L_80707DE;
    case 0x80707ECu: goto L_80707EC;
    case 0x80707F0u: goto L_80707F0;
    case 0x80707F4u: goto L_80707F4;
    default: goto bad;
    }
L_80707D4: cyc -= 2; r0 = 0xC18u;
cyc -= 2; w16(r3 + 8, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r2 + 32, r0);
L_80707DE: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; w8(r0 + 2, r1);
cyc -= 2; r0 = 0xA6u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A27ECu;
cyc -= 2; { u32 t = r14 + 660; r14 = 0x80707EDu; pc = t & ~1u; goto out; }
L_80707EC: cyc -= 2; r14 = 0x80767F0u;
cyc -= 2; { u32 t = r14 + 3432; r14 = 0x80707F1u; pc = t & ~1u; goto out; }
L_80707F0: cyc -= 2; r14 = 0x80787F4u;
cyc -= 2; { u32 t = r14 + 408; r14 = 0x80707F5u; pc = t & ~1u; goto out; }
L_80707F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80707F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5749(void)
{
    REGS();
    switch (pc) {
    case 0x8070800u: goto L_8070800;
    case 0x8070802u: goto L_8070802;
    case 0x8070804u: goto L_8070804;
    case 0x8070806u: goto L_8070806;
    case 0x8070808u: goto L_8070808;
    case 0x807080Au: goto L_807080A;
    case 0x807080Cu: goto L_807080C;
    case 0x807080Eu: goto L_807080E;
    case 0x8070810u: goto L_8070810;
    case 0x8070812u: goto L_8070812;
    case 0x8070816u: goto L_8070816;
    case 0x807081Au: goto L_807081A;
    case 0x807081Cu: goto L_807081C;
    case 0x807081Eu: goto L_807081E;
    case 0x8070828u: goto L_8070828;
    case 0x807082Cu: goto L_807082C;
    case 0x8070834u: goto L_8070834;
    case 0x807083Au: goto L_807083A;
    case 0x807083Eu: goto L_807083E;
    case 0x807084Cu: goto L_807084C;
    case 0x8070850u: goto L_8070850;
    case 0x8070852u: goto L_8070852;
    default: goto bad;
    }
L_8070800: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8070802: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8070804: cyc -= 2; r14 = 0x8003808u;
L_8070806: cyc -= 2; { u32 t = r14 + 2888; r14 = 0x8070809u; pc = t & ~1u; goto out; }
L_8070808: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807080A: cyc -= 2; r14 = 0x800780Eu;
L_807080C: cyc -= 2; { u32 t = r14 + 3642; r14 = 0x807080Fu; pc = t & ~1u; goto out; }
L_807080E: cyc -= 2; r14 = 0x8079812u;
L_8070810: cyc -= 2; { u32 t = r14 + 34; r14 = 0x8070813u; pc = t & ~1u; goto out; }
L_8070812: cyc -= 2; r14 = 0x8079816u;
cyc -= 2; { u32 t = r14 + 974; r14 = 0x8070817u; pc = t & ~1u; goto out; }
L_8070816: cyc -= 2; r14 = 0x807881Au;
cyc -= 2; { u32 t = r14 + 270; r14 = 0x807081Bu; pc = t & ~1u; goto out; }
L_807081A: cyc -= 2; CMP(r0, 0x0u);
L_807081C: cyc -= 2; if (!fz) { pc = 0x80708B2u; goto out; }
L_807081E: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003828u;
cyc -= 2; { u32 t = r14 + 2100; r14 = 0x8070829u; pc = t & ~1u; goto out; }
L_8070828: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80708B2u; goto out; }
L_807082C: cyc -= 2; r6 = 0x3003F80u;
cyc -= 2; w8(r6 + 2, r0);
cyc -= 2; r14 = 0x8078834u;
cyc -= 2; { u32 t = r14 + 244; r14 = 0x8070835u; pc = t & ~1u; goto out; }
L_8070834: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80708B2u; goto out; }
L_807083A: cyc -= 2; r14 = 0x807883Eu;
cyc -= 2; { u32 t = r14 + 3894; r14 = 0x807083Fu; pc = t & ~1u; goto out; }
L_807083E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807084C;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8070858u; goto out; }
L_807084C: cyc -= 2; w8(r6 + 2, r5);
cyc -= 2; r14 = 0x8078852u;
L_8070850: cyc -= 2; { u32 t = r14 + 938; r14 = 0x8070853u; pc = t & ~1u; goto out; }
L_8070852: cyc -= 2; { pc = 0x80708B2u; goto out; }
    pc = 0x8070854u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5750(void)
{
    REGS();
    switch (pc) {
    case 0x8070858u: goto L_8070858;
    case 0x8070880u: goto L_8070880;
    case 0x807088Cu: goto L_807088C;
    case 0x8070890u: goto L_8070890;
    case 0x80708B2u: goto L_80708B2;
    default: goto bad;
    }
L_8070858: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_807086E;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; goto L_80708B2;
L_807086E: cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = rd8(r6 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8070892;
cyc -= 2; r14 = 0x8008880u;
cyc -= 2; { u32 t = r14 + 826; r14 = 0x8070881u; pc = t & ~1u; goto out; }
L_8070880: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8070892;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r6 + 17, r0);
cyc -= 2; r14 = 0x807888Cu;
cyc -= 2; { u32 t = r14 + 2776; r14 = 0x807088Du; pc = t & ~1u; goto out; }
L_807088C: cyc -= 2; r14 = 0x8078890u;
cyc -= 2; { u32 t = r14 + 856; r14 = 0x8070891u; pc = t & ~1u; goto out; }
L_8070890: cyc -= 2; goto L_80708B2;
L_8070892: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r4 + 18, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80708B2;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r2 + 8, r0);
L_80708B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80708B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5751(void)
{
    REGS();
    switch (pc) {
    case 0x80708B8u: goto L_80708B8;
    case 0x80708D0u: goto L_80708D0;
    default: goto bad;
    }
L_80708B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 14);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80708D0;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; w8(r0 + 2, r1);
cyc -= 2; r14 = 0x80788D0u;
cyc -= 2; { u32 t = r14 + 812; r14 = 0x80708D1u; pc = t & ~1u; goto out; }
L_80708D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80708D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5752(void)
{
    REGS();
    switch (pc) {
    case 0x80708D8u: goto L_80708D8;
    case 0x80708E0u: goto L_80708E0;
    case 0x80708E8u: goto L_80708E8;
    case 0x80708FAu: goto L_80708FA;
    case 0x80708FEu: goto L_80708FE;
    case 0x8070900u: goto L_8070900;
    case 0x8070902u: goto L_8070902;
    case 0x8070904u: goto L_8070904;
    case 0x8070906u: goto L_8070906;
    case 0x8070908u: goto L_8070908;
    case 0x807090Au: goto L_807090A;
    case 0x807090Cu: goto L_807090C;
    case 0x807090Eu: goto L_807090E;
    default: goto bad;
    }
L_80708D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80788E0u;
cyc -= 2; { u32 t = r14 + 72; r14 = 0x80708E1u; pc = t & ~1u; goto out; }
L_80708E0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80708EA;
cyc -= 2; r14 = 0x80558E8u;
cyc -= 2; { u32 t = r14 + 1528; r14 = 0x80708E9u; pc = t & ~1u; goto out; }
L_80708E8: cyc -= 2; goto L_807090E;
L_80708EA: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x27u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r0 = 0x13u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80708FA: cyc -= 2; r14 = 0x80798FEu;
cyc -= 2; { u32 t = r14 + 742; r14 = 0x80708FFu; pc = t & ~1u; goto out; }
L_80708FE: cyc -= 2; r1 = 0x811B1BCu;
L_8070900: cyc -= 2; r0 = rd8(r4 + 13);
L_8070902: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8070904: cyc -= 2; ADDS(r0, r0, r1);
L_8070906: cyc -= 2; r1 = ldr32(r0 + 0);
L_8070908: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807090A: cyc -= 2; r14 = 0x800090Eu;
L_807090C: cyc -= 2; { u32 t = r14 + 1582; r14 = 0x807090Fu; pc = t & ~1u; goto out; }
L_807090E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070910u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5753(void)
{
    REGS();
    switch (pc) {
    case 0x8070918u: goto L_8070918;
    case 0x8070936u: goto L_8070936;
    case 0x807093Eu: goto L_807093E;
    case 0x8070946u: goto L_8070946;
    case 0x807094Au: goto L_807094A;
    default: goto bad;
    }
L_8070918: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 17);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 17, r0);
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807093A;
L_8070936: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
L_807093A: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
L_807093E: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8070954u; goto out; }
L_8070946: cyc -= 2; r14 = 0x807894Au;
cyc -= 2; { u32 t = r14 + 2586; r14 = 0x807094Bu; pc = t & ~1u; goto out; }
L_807094A: cyc -= 2; { pc = 0x8070958u; goto out; }
    pc = 0x807094Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5754(void)
{
    REGS();
    switch (pc) {
    case 0x8070954u: goto L_8070954;
    case 0x8070956u: goto L_8070956;
    case 0x8070958u: goto L_8070958;
    default: goto bad;
    }
L_8070954: cyc -= 2; r0 = 0xC18u;
L_8070956: cyc -= 2; w16(r2 + 8, r0);
L_8070958: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807095Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5755(void)
{
    REGS();
    switch (pc) {
    case 0x8070960u: goto L_8070960;
    case 0x8070966u: goto L_8070966;
    case 0x8070968u: goto L_8070968;
    case 0x807096Eu: goto L_807096E;
    case 0x8070976u: goto L_8070976;
    case 0x8070986u: goto L_8070986;
    default: goto bad;
    }
L_8070960: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003968u;
L_8070966: cyc -= 2; { u32 t = r14 + 2536; r14 = 0x8070969u; pc = t & ~1u; goto out; }
L_8070968: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_807096E: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8070986;
cyc -= 2; r0 = rd8(r4 + 17);
L_8070976: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + 17, r1);
cyc -= 2; r14 = 0x8078986u;
cyc -= 2; { u32 t = r14 + 630; r14 = 0x8070987u; pc = t & ~1u; goto out; }
L_8070986: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070988u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5756(void)
{
    REGS();
    switch (pc) {
    case 0x807098Cu: goto L_807098C;
    case 0x80709B0u: goto L_80709B0;
    case 0x80709BEu: goto L_80709BE;
    case 0x80709C6u: goto L_80709C6;
    default: goto bad;
    }
L_807098C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r1 = 0x15u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = 0x811B1C4u;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80009B0u;
cyc -= 2; { u32 t = r14 + 1420; r14 = 0x80709B1u; pc = t & ~1u; goto out; }
L_80709B0: cyc -= 2; r5 = ldr32(r4 + 84);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_80709D6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806E9BEu;
cyc -= 2; { u32 t = r14 + 2738; r14 = 0x80709BFu; pc = t & ~1u; goto out; }
L_80709BE: cyc -= 2; r0 = ldr16(r4 + 18);
cyc -= 2; r1 = rd8(r4 + 30);
cyc -= 2; r14 = 0x806F9C6u;
cyc -= 2; { u32 t = r14 + 322; r14 = 0x80709C7u; pc = t & ~1u; goto out; }
L_80709C6: cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x62u);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r1 = rd8(r0 + 1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r1);
L_80709D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80709D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5757(void)
{
    REGS();
    switch (pc) {
    case 0x80709E0u: goto L_80709E0;
    case 0x80709ECu: goto L_80709EC;
    case 0x8070A00u: goto L_8070A00;
    case 0x8070A02u: goto L_8070A02;
    case 0x8070A04u: goto L_8070A04;
    case 0x8070A06u: goto L_8070A06;
    case 0x8070A08u: goto L_8070A08;
    case 0x8070A0Au: goto L_8070A0A;
    case 0x8070A0Cu: goto L_8070A0C;
    case 0x8070A0Eu: goto L_8070A0E;
    case 0x8070A10u: goto L_8070A10;
    case 0x8070A14u: goto L_8070A14;
    case 0x8070A1Au: goto L_8070A1A;
    case 0x8070A20u: goto L_8070A20;
    default: goto bad;
    }
L_80709E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
L_80709EC: cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r2 = ldr32(r3 + 48);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w32(r3 + 48, r2);
cyc -= 2; w8(r3 + 2, r1);
L_8070A00: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8070A02: cyc -= 2; r0 &= r2; NZ(r0);
L_8070A04: cyc -= 2; CMP(r0, 0x0u);
L_8070A06: cyc -= 2; if (!fz) { pc = 0x8070A44u; goto out; }
L_8070A08: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8070A0A: cyc -= 2; r2 &= r0; NZ(r2);
L_8070A0C: cyc -= 2; CMP(r2, 0x0u);
L_8070A0E: cyc -= 2; if (fz) { pc = 0x8070A2Cu; goto out; }
L_8070A10: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
L_8070A14: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r14 = 0x8053A1Au;
cyc -= 2; { u32 t = r14 + 1066; r14 = 0x8070A1Bu; pc = t & ~1u; goto out; }
L_8070A1A: cyc -= 2; r1 = 0x45Bu;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8070A40u; goto out; }
L_8070A20: cyc -= 2; ADDS(r1, r1, 0x3u);
cyc -= 2; { pc = 0x8070A40u; goto out; }
    pc = 0x8070A24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5758(void)
{
    REGS();
    switch (pc) {
    case 0x8070A2Cu: goto L_8070A2C;
    case 0x8070A36u: goto L_8070A36;
    case 0x8070A40u: goto L_8070A40;
    case 0x8070A44u: goto L_8070A44;
    case 0x8070A4Cu: goto L_8070A4C;
    case 0x8070A50u: goto L_8070A50;
    default: goto bad;
    }
L_8070A2C: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r14 = 0x8053A36u;
cyc -= 2; { u32 t = r14 + 1038; r14 = 0x8070A37u; pc = t & ~1u; goto out; }
L_8070A36: cyc -= 2; r1 = 0x1B9u;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8070A40;
cyc -= 2; r1 = 0xB8u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8070A40: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; w16(r0 + 8, r1);
L_8070A44: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r14 = 0x8076A4Cu;
cyc -= 2; { u32 t = r14 + 2828; r14 = 0x8070A4Du; pc = t & ~1u; goto out; }
L_8070A4C: cyc -= 2; r14 = 0x8077A50u;
cyc -= 2; { u32 t = r14 + 3900; r14 = 0x8070A51u; pc = t & ~1u; goto out; }
L_8070A50: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070A52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5759(void)
{
    REGS();
    switch (pc) {
    case 0x8070A5Cu: goto L_8070A5C;
    case 0x8070A64u: goto L_8070A64;
    case 0x8070A74u: goto L_8070A74;
    case 0x8070A7Cu: goto L_8070A7C;
    case 0x8070A80u: goto L_8070A80;
    case 0x8070AB4u: goto L_8070AB4;
    default: goto bad;
    }
L_8070A5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003A64u;
cyc -= 2; { u32 t = r14 + 2284; r14 = 0x8070A65u; pc = t & ~1u; goto out; }
L_8070A64: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8070A72;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
L_8070A72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8070A74: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003A7Cu;
cyc -= 2; { u32 t = r14 + 2260; r14 = 0x8070A7Du; pc = t & ~1u; goto out; }
L_8070A7C: cyc -= 2; r14 = 0x8077A80u;
cyc -= 2; { u32 t = r14 + 3752; r14 = 0x8070A81u; pc = t & ~1u; goto out; }
L_8070A80: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8070AB4;
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x7Fu; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_8070AB4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8070AB4;
cyc -= 2; w32(r4 + 84, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r1 = 0xF8u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; w8(r0 + 2, r2);
cyc -= 2; r14 = 0x8078AB4u;
cyc -= 2; { u32 t = r14 + 328; r14 = 0x8070AB5u; pc = t & ~1u; goto out; }
L_8070AB4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070AB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5760(void)
{
    REGS();
    switch (pc) {
    case 0x8070AC0u: goto L_8070AC0;
    case 0x8070AD8u: goto L_8070AD8;
    default: goto bad;
    }
L_8070AC0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r2 = 0xBu; NZ(r2);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r2 = 0x811B1D0u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000AD8u;
cyc -= 2; { u32 t = r14 + 1124; r14 = 0x8070AD9u; pc = t & ~1u; goto out; }
L_8070AD8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070ADAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5761(void)
{
    REGS();
    switch (pc) {
    case 0x8070AE4u: goto L_8070AE4;
    case 0x8070AFAu: goto L_8070AFA;
    case 0x8070AFCu: goto L_8070AFC;
    case 0x8070B00u: goto L_8070B00;
    case 0x8070B02u: goto L_8070B02;
    case 0x8070B04u: goto L_8070B04;
    case 0x8070B06u: goto L_8070B06;
    case 0x8070B08u: goto L_8070B08;
    case 0x8070B0Au: goto L_8070B0A;
    case 0x8070B0Cu: goto L_8070B0C;
    case 0x8070B0Eu: goto L_8070B0E;
    case 0x8070B10u: goto L_8070B10;
    case 0x8070B14u: goto L_8070B14;
    case 0x8070B18u: goto L_8070B18;
    case 0x8070B22u: goto L_8070B22;
    default: goto bad;
    }
L_8070AE4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r3 = ldr32(r1 + 48);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r3 |= r0; NZ(r3);
cyc -= 2; r0 = 0xFFFFF3FFu;
L_8070AFA: cyc -= 2; r3 &= r0; NZ(r3);
L_8070AFC: cyc -= 2; w32(r1 + 48, r3);
cyc -= 2; w8(r1 + 12, r2);
L_8070B00: cyc -= 2; r2 = rd8(r1 + 5);
L_8070B02: cyc -= 2; r0 = rd8(r1 + 27);
L_8070B04: cyc -= 2; r0 |= r2; NZ(r0);
L_8070B06: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8070B08: cyc -= 2; CMP(r0, 0x0u);
L_8070B0A: cyc -= 2; if (!fz) { pc = 0x8070B36u; goto out; }
L_8070B0C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8070B0E: cyc -= 2; r3 &= r0; NZ(r3);
L_8070B10: cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8070B36u; goto out; }
L_8070B14: cyc -= 2; r14 = 0x8076B18u;
cyc -= 2; { u32 t = r14 + 2624; r14 = 0x8070B19u; pc = t & ~1u; goto out; }
L_8070B18: cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8070B30u; goto out; }
L_8070B22: cyc -= 2; r0 = 0x84u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; { pc = 0x8070B34u; goto out; }
    pc = 0x8070B28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5762(void)
{
    REGS();
    switch (pc) {
    case 0x8070B30u: goto L_8070B30;
    case 0x8070B34u: goto L_8070B34;
    case 0x8070B36u: goto L_8070B36;
    case 0x8070B4Au: goto L_8070B4A;
    case 0x8070B5Cu: goto L_8070B5C;
    case 0x8070B62u: goto L_8070B62;
    case 0x8070B68u: goto L_8070B68;
    default: goto bad;
    }
L_8070B30: cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8070B34: cyc -= 2; w16(r5 + 8, r0);
L_8070B36: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 30, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8078B4Au;
cyc -= 2; { u32 t = r14 + 3750; r14 = 0x8070B4Bu; pc = t & ~1u; goto out; }
L_8070B4A: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r14 = 0x8078B5Cu;
cyc -= 2; { u32 t = r14 + 4056; r14 = 0x8070B5Du; pc = t & ~1u; goto out; }
L_8070B5C: cyc -= 2; r0 = 0x7Cu; NZ(r0);
cyc -= 2; r14 = 0x80A1B62u;
cyc -= 2; { u32 t = r14 + 3870; r14 = 0x8070B63u; pc = t & ~1u; goto out; }
L_8070B62: cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; r14 = 0x80A1B68u;
cyc -= 2; { u32 t = r14 + 3864; r14 = 0x8070B69u; pc = t & ~1u; goto out; }
L_8070B68: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070B6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5763(void)
{
    REGS();
    switch (pc) {
    case 0x8070B6Cu: goto L_8070B6C;
    case 0x8070B74u: goto L_8070B74;
    case 0x8070B78u: goto L_8070B78;
    case 0x8070B86u: goto L_8070B86;
    case 0x8070B94u: goto L_8070B94;
    case 0x8070B9Au: goto L_8070B9A;
    case 0x8070BA4u: goto L_8070BA4;
    case 0x8070BA8u: goto L_8070BA8;
    case 0x8070BB0u: goto L_8070BB0;
    case 0x8070BBAu: goto L_8070BBA;
    case 0x8070BC2u: goto L_8070BC2;
    case 0x8070BC8u: goto L_8070BC8;
    case 0x8070BCCu: goto L_8070BCC;
    case 0x8070BD0u: goto L_8070BD0;
    case 0x8070BD6u: goto L_8070BD6;
    case 0x8070BDAu: goto L_8070BDA;
    case 0x8070BE8u: goto L_8070BE8;
    case 0x8070BEEu: goto L_8070BEE;
    default: goto bad;
    }
L_8070B6C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8077B74u;
cyc -= 2; { u32 t = r14 + 3508; r14 = 0x8070B75u; pc = t & ~1u; goto out; }
L_8070B74: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8070C42u; goto out; }
L_8070B78: cyc -= 2; r6 = 0x3003F80u;
cyc -= 2; r0 = rd8(r6 + 27);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8070B94;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003B86u;
cyc -= 2; { u32 t = r14 + 1994; r14 = 0x8070B87u; pc = t & ~1u; goto out; }
L_8070B86: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8070C42u; goto out; }
L_8070B94: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806EB9Au;
cyc -= 2; { u32 t = r14 + 1346; r14 = 0x8070B9Bu; pc = t & ~1u; goto out; }
L_8070B9A: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003BA4u;
cyc -= 2; { u32 t = r14 + 1208; r14 = 0x8070BA5u; pc = t & ~1u; goto out; }
L_8070BA4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8070C42u; goto out; }
L_8070BA8: cyc -= 2; w8(r6 + 2, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003BB0u;
cyc -= 2; { u32 t = r14 + 2630; r14 = 0x8070BB1u; pc = t & ~1u; goto out; }
L_8070BB0: cyc -= 2; r0 = ldr32(r5 + 116);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8070BBA;
cyc -= 2; r14 = 0x8003BBAu;
cyc -= 2; { u32 t = r14 + 2620; r14 = 0x8070BBBu; pc = t & ~1u; goto out; }
L_8070BBA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x8007BC2u;
cyc -= 2; { u32 t = r14 + 3174; r14 = 0x8070BC3u; pc = t & ~1u; goto out; }
L_8070BC2: cyc -= 2; r0 = rd8(r6 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8070C42u; goto out; }
L_8070BC8: cyc -= 2; r14 = 0x8079BCCu;
cyc -= 2; { u32 t = r14 + 24; r14 = 0x8070BCDu; pc = t & ~1u; goto out; }
L_8070BCC: cyc -= 2; r14 = 0x8077BD0u;
cyc -= 2; { u32 t = r14 + 3416; r14 = 0x8070BD1u; pc = t & ~1u; goto out; }
L_8070BD0: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8070C42u; goto out; }
L_8070BD6: cyc -= 2; r14 = 0x8078BDAu;
cyc -= 2; { u32 t = r14 + 2970; r14 = 0x8070BDBu; pc = t & ~1u; goto out; }
L_8070BDA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8070BE8;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8070BF4u; goto out; }
L_8070BE8: cyc -= 2; w8(r6 + 2, r4);
cyc -= 2; r14 = 0x8078BEEu;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x8070BEFu; pc = t & ~1u; goto out; }
L_8070BEE: cyc -= 2; { pc = 0x8070C42u; goto out; }
    pc = 0x8070BF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5764(void)
{
    REGS();
    switch (pc) {
    case 0x8070BF4u: goto L_8070BF4;
    case 0x8070BFEu: goto L_8070BFE;
    case 0x8070C02u: goto L_8070C02;
    case 0x8070C06u: goto L_8070C06;
    case 0x8070C08u: goto L_8070C08;
    case 0x8070C0Au: goto L_8070C0A;
    case 0x8070C0Cu: goto L_8070C0C;
    case 0x8070C0Eu: goto L_8070C0E;
    case 0x8070C10u: goto L_8070C10;
    case 0x8070C12u: goto L_8070C12;
    case 0x8070C14u: goto L_8070C14;
    case 0x8070C16u: goto L_8070C16;
    default: goto bad;
    }
L_8070BF4: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r1 = rd8(r6 + 5);
cyc -= 2; r0 = rd8(r6 + 11);
cyc -= 2; r0 |= r1; NZ(r0);
L_8070BFE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8070C2Au; goto out; }
L_8070C02: cyc -= 2; r1 = ldr32(r6 + 48);
cyc -= 2; r0 = 0x80u; NZ(r0);
L_8070C06: cyc -= 2; r0 &= r1; NZ(r0);
L_8070C08: cyc -= 2; CMP(r0, 0x0u);
L_8070C0A: cyc -= 2; if (!fz) { pc = 0x8070C2Au; goto out; }
L_8070C0C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8070C0E: cyc -= 2; r1 &= r0; NZ(r1);
L_8070C10: cyc -= 2; CMP(r1, 0x0u);
L_8070C12: cyc -= 2; if (fz) { pc = 0x8070C1Cu; goto out; }
L_8070C14: cyc -= 2; r0 = 0x424u;
L_8070C16: cyc -= 2; { pc = 0x8070C20u; goto out; }
    pc = 0x8070C18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5765(void)
{
    REGS();
    switch (pc) {
    case 0x8070C1Cu: goto L_8070C1C;
    case 0x8070C1Eu: goto L_8070C1E;
    case 0x8070C20u: goto L_8070C20;
    case 0x8070C2Au: goto L_8070C2A;
    case 0x8070C36u: goto L_8070C36;
    case 0x8070C42u: goto L_8070C42;
    case 0x8070C44u: goto L_8070C44;
    case 0x8070C64u: goto L_8070C64;
    case 0x8070C7Cu: goto L_8070C7C;
    default: goto bad;
    }
L_8070C1C: cyc -= 2; r0 = 0x82u; NZ(r0);
L_8070C1E: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8070C20: cyc -= 2; w16(r6 + 8, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x58u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8070C2A: cyc -= 2; r0 = rd8(r5 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; r14 = 0x8077C36u;
cyc -= 2; { u32 t = r14 + 3414; r14 = 0x8070C37u; pc = t & ~1u; goto out; }
L_8070C36: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r0 = 0x7Du; NZ(r0);
cyc -= 2; r14 = 0x80A1C42u;
cyc -= 2; { u32 t = r14 + 3646; r14 = 0x8070C43u; pc = t & ~1u; goto out; }
L_8070C42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8070C44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 5);
cyc -= 2; r0 = rd8(r2 + 11);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8070C64;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8070C64;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C64u;
cyc -= 2; { u32 t = r14 + 1772; r14 = 0x8070C65u; pc = t & ~1u; goto out; }
L_8070C64: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8070C7C;
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 2, r0);
cyc -= 2; r14 = 0x8077C7Cu;
cyc -= 2; { u32 t = r14 + 3968; r14 = 0x8070C7Du; pc = t & ~1u; goto out; }
L_8070C7C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070C7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5766(void)
{
    REGS();
    switch (pc) {
    case 0x8070C84u: goto L_8070C84;
    case 0x8070CAEu: goto L_8070CAE;
    default: goto bad;
    }
L_8070C84: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0xA8u);
cyc -= 2; r1 = 0x16u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r1 = ldr32(r3 + 48);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w32(r3 + 48, r1);
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r2 = 0x811B1DCu;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000CAEu;
cyc -= 2; { u32 t = r14 + 654; r14 = 0x8070CAFu; pc = t & ~1u; goto out; }
L_8070CAE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070CB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5767(void)
{
    REGS();
    switch (pc) {
    case 0x8070CB8u: goto L_8070CB8;
    case 0x8070CD8u: goto L_8070CD8;
    case 0x8070CE6u: goto L_8070CE6;
    default: goto bad;
    }
L_8070CB8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x3Au);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r5 + 48);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8070CF0u; goto out; }
L_8070CD8: cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xC19u;
cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; r0 = 0x84u; NZ(r0);
cyc -= 2; r14 = 0x80A1CE6u;
cyc -= 2; { u32 t = r14 + 3482; r14 = 0x8070CE7u; pc = t & ~1u; goto out; }
L_8070CE6: cyc -= 2; { pc = 0x8070D20u; goto out; }
    pc = 0x8070CE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5768(void)
{
    REGS();
    switch (pc) {
    case 0x8070CF0u: goto L_8070CF0;
    case 0x8070CFAu: goto L_8070CFA;
    case 0x8070D00u: goto L_8070D00;
    case 0x8070D04u: goto L_8070D04;
    case 0x8070D0Au: goto L_8070D0A;
    case 0x8070D0Cu: goto L_8070D0C;
    case 0x8070D10u: goto L_8070D10;
    case 0x8070D12u: goto L_8070D12;
    case 0x8070D14u: goto L_8070D14;
    case 0x8070D16u: goto L_8070D16;
    default: goto bad;
    }
L_8070CF0: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8070D00;
L_8070CFA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D00u;
cyc -= 2; { u32 t = r14 + 1280; r14 = 0x8070D01u; pc = t & ~1u; goto out; }
L_8070D00: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xBu; NZ(r1);
L_8070D04: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1D0Au;
cyc -= 2; { u32 t = r14 + 1214; r14 = 0x8070D0Bu; pc = t & ~1u; goto out; }
L_8070D0A: cyc -= 2; r0 = ldr32(r5 + 48);
L_8070D0C: cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
L_8070D10: cyc -= 2; CMP(r0, 0x0u);
L_8070D12: cyc -= 2; if (!fz) { pc = 0x8070D1Cu; goto out; }
L_8070D14: cyc -= 2; r0 = 0x72Cu;
L_8070D16: cyc -= 2; { pc = 0x8070D1Eu; goto out; }
    pc = 0x8070D18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5769(void)
{
    REGS();
    switch (pc) {
    case 0x8070D1Cu: goto L_8070D1C;
    case 0x8070D1Eu: goto L_8070D1E;
    case 0x8070D20u: goto L_8070D20;
    case 0x8070D24u: goto L_8070D24;
    default: goto bad;
    }
L_8070D1C: cyc -= 2; r0 = 0x44Cu;
L_8070D1E: cyc -= 2; w16(r5 + 8, r0);
L_8070D20: cyc -= 2; r14 = 0x8076D24u;
cyc -= 2; { u32 t = r14 + 2100; r14 = 0x8070D25u; pc = t & ~1u; goto out; }
L_8070D24: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070D26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5770(void)
{
    REGS();
    switch (pc) {
    case 0x8070D2Cu: goto L_8070D2C;
    case 0x8070D30u: goto L_8070D30;
    case 0x8070D34u: goto L_8070D34;
    case 0x8070D42u: goto L_8070D42;
    case 0x8070D4Eu: goto L_8070D4E;
    default: goto bad;
    }
L_8070D2C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
L_8070D30: cyc -= 2; r14 = 0x8003D34u;
cyc -= 2; { u32 t = r14 + 1564; r14 = 0x8070D35u; pc = t & ~1u; goto out; }
L_8070D34: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r3 + 48);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8070D54u; goto out; }
L_8070D42: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8070D7Au; goto out; }
L_8070D4E: cyc -= 2; { pc = 0x8070D7Eu; goto out; }
    pc = 0x8070D50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5771(void)
{
    REGS();
    switch (pc) {
    case 0x8070D54u: goto L_8070D54;
    case 0x8070D62u: goto L_8070D62;
    case 0x8070D6Cu: goto L_8070D6C;
    default: goto bad;
    }
L_8070D54: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8070D7Au; goto out; }
L_8070D62: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xCEu);
cyc -= 2; if (fz) { pc = 0x8070D78u; goto out; }
L_8070D6C: cyc -= 2; r0 = 0x2CEu;
cyc -= 2; w16(r3 + 8, r0);
cyc -= 2; { pc = 0x8070D7Au; goto out; }
    pc = 0x8070D72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5772(void)
{
    REGS();
    switch (pc) {
    case 0x8070D78u: goto L_8070D78;
    case 0x8070D7Au: goto L_8070D7A;
    case 0x8070D7Eu: goto L_8070D7E;
    case 0x8070DB6u: goto L_8070DB6;
    default: goto bad;
    }
L_8070D78: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8070D7A: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8070DB6;
L_8070D7E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x59u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r14 = 0x8078DB6u;
cyc -= 2; { u32 t = r14 + 206; r14 = 0x8070DB7u; pc = t & ~1u; goto out; }
L_8070DB6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070DB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5773(void)
{
    REGS();
    switch (pc) {
    case 0x8070DBCu: goto L_8070DBC;
    case 0x8070DDAu: goto L_8070DDA;
    case 0x8070DE0u: goto L_8070DE0;
    case 0x8070DE4u: goto L_8070DE4;
    case 0x8070DEEu: goto L_8070DEE;
    case 0x8070DFCu: goto L_8070DFC;
    case 0x8070E00u: goto L_8070E00;
    case 0x8070E02u: goto L_8070E02;
    case 0x8070E08u: goto L_8070E08;
    case 0x8070E0Cu: goto L_8070E0C;
    case 0x8070E0Eu: goto L_8070E0E;
    case 0x8070E1Au: goto L_8070E1A;
    case 0x8070E1Cu: goto L_8070E1C;
    case 0x8070E22u: goto L_8070E22;
    default: goto bad;
    }
L_8070DBC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x811B1E4u;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000DDAu;
cyc -= 2; { u32 t = r14 + 354; r14 = 0x8070DDBu; pc = t & ~1u; goto out; }
L_8070DDA: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fz) { pc = 0x8070E38u; goto out; }
L_8070DE0: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fc || fz) { pc = 0x8070E38u; goto out; }
L_8070DE4: cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8070E38u; goto out; }
L_8070DEE: cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8070E38u; goto out; }
L_8070DFC: cyc -= 2; r14 = 0x8051E00u;
cyc -= 2; { u32 t = r14 + 1148; r14 = 0x8070E01u; pc = t & ~1u; goto out; }
L_8070E00: cyc -= 2; CMP(r0, 0x0u);
L_8070E02: cyc -= 2; if (!fz) goto L_8070E0C;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 23);
L_8070E08: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) { pc = 0x8070E34u; goto out; }
L_8070E0C: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8070E0E: cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804EE1Cu;
L_8070E1A: cyc -= 2; { u32 t = r14 + 3700; r14 = 0x8070E1Du; pc = t & ~1u; goto out; }
L_8070E1C: cyc -= 2; r0 = 0xF8u; NZ(r0);
cyc -= 2; r14 = 0x80A1E22u;
cyc -= 2; { u32 t = r14 + 3166; r14 = 0x8070E23u; pc = t & ~1u; goto out; }
L_8070E22: cyc -= 2; { pc = 0x8070E38u; goto out; }
    pc = 0x8070E24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5774(void)
{
    REGS();
    switch (pc) {
    case 0x8070E34u: goto L_8070E34;
    case 0x8070E38u: goto L_8070E38;
    default: goto bad;
    }
L_8070E34: cyc -= 2; r14 = 0x8049E38u;
cyc -= 2; { u32 t = r14 + 3036; r14 = 0x8070E39u; pc = t & ~1u; goto out; }
L_8070E38: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070E3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5775(void)
{
    REGS();
    switch (pc) {
    case 0x8070E3Cu: goto L_8070E3C;
    case 0x8070E74u: goto L_8070E74;
    case 0x8070E80u: goto L_8070E80;
    case 0x8070E86u: goto L_8070E86;
    case 0x8070E8Cu: goto L_8070E8C;
    default: goto bad;
    }
L_8070E3C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r3 = ldr16(r0 + 18);
cyc -= 2; r5 = ldr16(r0 + 20);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r4 + r0);
cyc -= 2; CMP(r2, r3);
cyc -= 2; if (!fz) goto L_8070E66;
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (fz) goto L_8070E80;
L_8070E66: cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; r14 = 0x8003E74u;
cyc -= 2; { u32 t = r14 + 2040; r14 = 0x8070E75u; pc = t & ~1u; goto out; }
L_8070E74: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r14 = 0x8078E80u;
cyc -= 2; { u32 t = r14 + 2484; r14 = 0x8070E81u; pc = t & ~1u; goto out; }
L_8070E80: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8072E86u;
cyc -= 2; { u32 t = r14 + 1210; r14 = 0x8070E87u; pc = t & ~1u; goto out; }
L_8070E86: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E8Cu;
cyc -= 2; { u32 t = r14 + 1220; r14 = 0x8070E8Du; pc = t & ~1u; goto out; }
L_8070E8C: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = rd8(r2 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8070EB8;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x45u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 23);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_8070EB8;
cyc -= 2; r0 = 0x52Cu;
cyc -= 2; w16(r2 + 8, r0);
L_8070EB8: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 23);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_8070ED6;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_8070ED6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070ED8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5776(void)
{
    REGS();
    switch (pc) {
    case 0x8070EE4u: goto L_8070EE4;
    case 0x8070EFAu: goto L_8070EFA;
    case 0x8070F06u: goto L_8070F06;
    case 0x8070F0Au: goto L_8070F0A;
    case 0x8070F0Cu: goto L_8070F0C;
    case 0x8070F12u: goto L_8070F12;
    case 0x8070F14u: goto L_8070F14;
    case 0x8070F18u: goto L_8070F18;
    case 0x8070F1Eu: goto L_8070F1E;
    default: goto bad;
    }
L_8070EE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 23);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fz && fn == fv) goto L_8070EFA;
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fn != fv) goto L_8070EFA;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r14 = 0x806EEFAu;
cyc -= 2; { u32 t = r14 + 1166; r14 = 0x8070EFBu; pc = t & ~1u; goto out; }
L_8070EFA: cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r1 = rd8(r3 + 13);
cyc -= 2; r0 = 0x84u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8070F7Au; goto out; }
L_8070F06: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r0, r1);
L_8070F0A: cyc -= 2; if (fz) goto L_8070F10;
L_8070F0C: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_8070F10: cyc -= 2; r0 = rd8(r4 + 14);
L_8070F12: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8070F14: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8070F18: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x8070F74u; goto out; }
L_8070F1E: cyc -= 2; r0 = rd8(r3 + 13);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v >> 26; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; r1 = ldr32(r3 + 48);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r4 = 0x80Cu;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8070F52;
cyc -= 2; r0 = 0x41Cu;
cyc -= 2; ADDS(r2, r0, 0x0u);
L_8070F52: cyc -= 2; w16(r3 + 8, r2);
cyc -= 2; r0 = 0x21u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w32(r3 + 48, r1);
cyc -= 2; { pc = 0x8070FA6u; goto out; }
    pc = 0x8070F5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5777(void)
{
    REGS();
    switch (pc) {
    case 0x8070F74u: goto L_8070F74;
    case 0x8070F7Au: goto L_8070F7A;
    case 0x8070F86u: goto L_8070F86;
    case 0x8070F90u: goto L_8070F90;
    case 0x8070F96u: goto L_8070F96;
    default: goto bad;
    }
L_8070F74: cyc -= 2; r0 = rd8(r3 + 13);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; goto L_8070F7E;
L_8070F7A: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_8070F7E: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 23);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) { pc = 0x8070F9Cu; goto out; }
L_8070F86: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8070FA2u; goto out; }
L_8070F90: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F96u;
cyc -= 2; { u32 t = r14 + 954; r14 = 0x8070F97u; pc = t & ~1u; goto out; }
L_8070F96: cyc -= 2; { pc = 0x8070FA6u; goto out; }
    pc = 0x8070F98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5778(void)
{
    REGS();
    switch (pc) {
    case 0x8070F9Cu: goto L_8070F9C;
    case 0x8070FA2u: goto L_8070FA2;
    case 0x8070FA6u: goto L_8070FA6;
    case 0x8070FA8u: goto L_8070FA8;
    case 0x8070FD0u: goto L_8070FD0;
    case 0x8070FD4u: goto L_8070FD4;
    case 0x8070FD8u: goto L_8070FD8;
    default: goto bad;
    }
L_8070F9C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8076FA2u;
cyc -= 2; { u32 t = r14 + 290; r14 = 0x8070FA3u; pc = t & ~1u; goto out; }
L_8070FA2: cyc -= 2; r14 = 0x8078FA6u;
cyc -= 2; { u32 t = r14 + 958; r14 = 0x8070FA7u; pc = t & ~1u; goto out; }
L_8070FA6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8070FA8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r2 + 48, r1);
cyc -= 2; r2 = 0x2034490u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; w8(r0 + 15, r1);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = 0xE7u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; w16(r2 + 8, r1);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1FD0u;
cyc -= 2; { u32 t = r14 + 468; r14 = 0x8070FD1u; pc = t & ~1u; goto out; }
L_8070FD0: cyc -= 2; r14 = 0x8076FD4u;
cyc -= 2; { u32 t = r14 + 1400; r14 = 0x8070FD5u; pc = t & ~1u; goto out; }
L_8070FD4: cyc -= 2; r14 = 0x805CFD8u;
cyc -= 2; { u32 t = r14 + 4084; r14 = 0x8070FD9u; pc = t & ~1u; goto out; }
L_8070FD8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8070FDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5779(void)
{
    REGS();
    switch (pc) {
    case 0x8070FE8u: goto L_8070FE8;
    case 0x8070FF8u: goto L_8070FF8;
    case 0x8070FFAu: goto L_8070FFA;
    case 0x8071004u: goto L_8071004;
    case 0x8071006u: goto L_8071006;
    default: goto bad;
    }
L_8070FE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8071008;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003FF8u;
cyc -= 2; { u32 t = r14 + 856; r14 = 0x8070FF9u; pc = t & ~1u; goto out; }
L_8070FF8: cyc -= 2; r0 = 0x3003F80u;
L_8070FFA: cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8071008;
L_8071004: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8071006: cyc -= 2; w8(r4 + 13, r0);
L_8071008: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807100Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5780(void)
{
    REGS();
    switch (pc) {
    case 0x8071010u: goto L_8071010;
    case 0x807101Cu: goto L_807101C;
    case 0x807102Eu: goto L_807102E;
    case 0x807104Eu: goto L_807104E;
    case 0x8071062u: goto L_8071062;
    default: goto bad;
    }
L_8071010: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r3 + 13, r0);
cyc -= 2; r0 = 0x29u; NZ(r0);
L_807101C: cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r12 = r0;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r3 + 15, r2);
L_807102E: cyc -= 2; r0 = rd8(r3 + 25);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 25, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; w32(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w32(r0 + 0, r2);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805E04Eu;
cyc -= 2; { u32 t = r14 + 1750; r14 = 0x807104Fu; pc = t & ~1u; goto out; }
L_807104E: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = 0x2C3u;
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r0 = 0x16Fu;
cyc -= 2; r14 = 0x80A2062u;
cyc -= 2; { u32 t = r14 + 2590; r14 = 0x8071063u; pc = t & ~1u; goto out; }
L_8071062: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071064u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5781(void)
{
    REGS();
    switch (pc) {
    case 0x8071070u: goto L_8071070;
    case 0x807109Au: goto L_807109A;
    case 0x80710A4u: goto L_80710A4;
    case 0x80710AAu: goto L_80710AA;
    case 0x80710E0u: goto L_80710E0;
    case 0x80710E4u: goto L_80710E4;
    case 0x80710E8u: goto L_80710E8;
    default: goto bad;
    }
L_8071070: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8071090;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v << 20; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r7 = v >> 23; NZ(r7); }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; goto L_80710A6;
L_8071090: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x80u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; r0 = 0x3u; NZ(r0);
L_807109A: cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r14 = 0x80000A4u;
cyc -= 2; { u32 t = r14 + 3716; r14 = 0x80710A5u; pc = t & ~1u; goto out; }
L_80710A4: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r7 = (u32)((s32)v >> 1); NZ(r7); }
L_80710A6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
L_80710AA: cyc -= 2; r3 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r3, r1);
cyc -= 2; if (!fc || fz) goto L_80710C0;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v << 20; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r3 = v >> 23; NZ(r3); }
cyc -= 2; goto L_80710D0;
L_80710C0: cyc -= 2; CMP(r3, r1);
cyc -= 2; if (!fz) goto L_80710C8;
cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; goto L_80710D0;
L_80710C8: cyc -= 2; r1 = 0x811B204u;
cyc -= 2; { u32 v = r3; fc = (v >> 4) & 1; r0 = v >> 5; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = rd8(r0 + 0);
L_80710D0: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r8_ = r0;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8071126u; goto out; }
L_80710E0: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80710F0u; goto out; }
L_80710E4: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80710F6u; goto out; }
L_80710E8: cyc -= 2; { pc = 0x8071190u; goto out; }
    pc = 0x80710EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5782(void)
{
    REGS();
    switch (pc) {
    case 0x80710F0u: goto L_80710F0;
    case 0x80710F4u: goto L_80710F4;
    case 0x80710F6u: goto L_80710F6;
    case 0x80710FEu: goto L_80710FE;
    case 0x807110Eu: goto L_807110E;
    case 0x8071116u: goto L_8071116;
    case 0x807111Au: goto L_807111A;
    case 0x8071120u: goto L_8071120;
    case 0x8071126u: goto L_8071126;
    case 0x8071136u: goto L_8071136;
    case 0x8071144u: goto L_8071144;
    default: goto bad;
    }
L_80710F0: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x807115Au; goto out; }
L_80710F4: cyc -= 2; { pc = 0x8071190u; goto out; }
L_80710F6: cyc -= 2; r1 = 0x29u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; r12 = r1;
cyc -= 2; r1 = rd8(r1 + 0);
L_80710FE: cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fc || fz) goto L_8071112;
L_807110E: cyc -= 2; SUBS(r0, r0, r7);
cyc -= 2; w32(r4 + 0, r0);
L_8071112: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = ldr32(r2 + 0);
L_8071116: cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r2 + 0, r0);
L_807111A: cyc -= 2; r0 = r8_;
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = ldr32(r5 + 48);
L_8071120: cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r5 + 48, r0);
cyc -= 2; { pc = 0x8071190u; goto out; }
L_8071126: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; w32(r4 + 0, r0);
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; r6 = 0x80u; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
cyc -= 2; CMP(r1, r6);
cyc -= 2; if (!fc || fz) { pc = 0x807114Cu; goto out; }
L_8071136: cyc -= 2; r0 = 0x17Fu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) goto L_807113E;
cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
L_807113E: cyc -= 2; SUBS(r0, r1, r3);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fc && !fz) { pc = 0x8071152u; goto out; }
L_8071144: cyc -= 2; w32(r2 + 0, r6);
cyc -= 2; { pc = 0x8071154u; goto out; }
    pc = 0x8071148u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5783(void)
{
    REGS();
    switch (pc) {
    case 0x807114Cu: goto L_807114C;
    case 0x8071152u: goto L_8071152;
    case 0x8071154u: goto L_8071154;
    case 0x807115Au: goto L_807115A;
    case 0x807116Cu: goto L_807116C;
    default: goto bad;
    }
L_807114C: cyc -= 2; CMP(r1, 0x80u);
cyc -= 2; if (!fc || fz) goto L_8071154;
cyc -= 2; SUBS(r0, r1, r3);
L_8071152: cyc -= 2; w32(r2 + 0, r0);
L_8071154: cyc -= 2; r0 = ldr32(r5 + 52);
cyc -= 2; r1 = r8_;
cyc -= 2; { pc = 0x807118Cu; goto out; }
L_807115A: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r6 = 0x33Fu;
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (fc && !fz) goto L_8071166;
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; w32(r4 + 0, r0);
L_8071166: cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; CMP(r1, r6);
cyc -= 2; if (!fc || fz) { pc = 0x8071180u; goto out; }
L_807116C: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; { pc = 0x8071186u; goto out; }
    pc = 0x807117Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5784(void)
{
    REGS();
    switch (pc) {
    case 0x8071180u: goto L_8071180;
    case 0x8071186u: goto L_8071186;
    case 0x807118Cu: goto L_807118C;
    case 0x8071190u: goto L_8071190;
    case 0x807119Cu: goto L_807119C;
    case 0x80711A2u: goto L_80711A2;
    case 0x80711A8u: goto L_80711A8;
    case 0x80711B2u: goto L_80711B2;
    case 0x80711BCu: goto L_80711BC;
    case 0x80711C0u: goto L_80711C0;
    case 0x80711D2u: goto L_80711D2;
    case 0x80711DEu: goto L_80711DE;
    case 0x80711E4u: goto L_80711E4;
    default: goto bad;
    }
L_8071180: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; w32(r2 + 0, r0);
L_8071186: cyc -= 2; r0 = r8_;
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = ldr32(r5 + 52);
L_807118C: cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r5 + 52, r0);
L_8071190: cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; r2 = ldr32(r2 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805E19Cu;
cyc -= 2; { u32 t = r14 + 1416; r14 = 0x807119Du; pc = t & ~1u; goto out; }
L_807119C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80041A2u;
cyc -= 2; { u32 t = r14 + 430; r14 = 0x80711A3u; pc = t & ~1u; goto out; }
L_80711A2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80711A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8071202u; goto out; }
L_80711B2: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80031BCu;
cyc -= 2; { u32 t = r14 + 3744; r14 = 0x80711BDu; pc = t & ~1u; goto out; }
L_80711BC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8071206u; goto out; }
L_80711C0: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r0 = rd8(r1 + 23);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) { pc = 0x80711ECu; goto out; }
L_80711D2: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8071206u; goto out; }
L_80711DE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80711E4u;
cyc -= 2; { u32 t = r14 + 80; r14 = 0x80711E5u; pc = t & ~1u; goto out; }
L_80711E4: cyc -= 2; { pc = 0x8071206u; goto out; }
    pc = 0x80711E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5785(void)
{
    REGS();
    switch (pc) {
    case 0x80711ECu: goto L_80711EC;
    case 0x80711F0u: goto L_80711F0;
    case 0x80711F6u: goto L_80711F6;
    default: goto bad;
    }
L_80711EC: cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) { pc = 0x80711FCu; goto out; }
L_80711F0: cyc -= 2; r0 = 0x813A244u;
cyc -= 2; r14 = 0x80801F6u;
cyc -= 2; { u32 t = r14 + 42; r14 = 0x80711F7u; pc = t & ~1u; goto out; }
L_80711F6: cyc -= 2; { pc = 0x8071206u; goto out; }
    pc = 0x80711F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5786(void)
{
    REGS();
    switch (pc) {
    case 0x80711FCu: goto L_80711FC;
    case 0x8071202u: goto L_8071202;
    case 0x8071206u: goto L_8071206;
    case 0x8071208u: goto L_8071208;
    case 0x807120Cu: goto L_807120C;
    case 0x8071214u: goto L_8071214;
    case 0x807121Au: goto L_807121A;
    default: goto bad;
    }
L_80711FC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 25, r0);
cyc -= 2; goto L_8071206;
L_8071202: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
L_8071206: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8071208: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
L_807120C: cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8071230u; goto out; }
L_8071214: cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8071224u; goto out; }
L_807121A: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { pc = 0x8071230u; goto out; }
    pc = 0x8071220u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5787(void)
{
    REGS();
    switch (pc) {
    case 0x8071224u: goto L_8071224;
    case 0x807122Au: goto L_807122A;
    case 0x8071230u: goto L_8071230;
    default: goto bad;
    }
L_8071224: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x807122Au;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x807122Bu; pc = t & ~1u; goto out; }
L_807122A: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r14 = 0x804F230u;
cyc -= 2; { u32 t = r14 + 2816; r14 = 0x8071231u; pc = t & ~1u; goto out; }
L_8071230: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071232u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5788(void)
{
    REGS();
    switch (pc) {
    case 0x8071234u: goto L_8071234;
    case 0x8071284u: goto L_8071284;
    case 0x8071288u: goto L_8071288;
    default: goto bad;
    }
L_8071234: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x2033A90u;
cyc -= 2; r1 = rd8(r2 + 22);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; w8(r0 + 20, r1);
cyc -= 2; r3 = 0x811B20Cu;
cyc -= 2; r1 = rd8(r2 + 22);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r4 = ldr16(r2 + 18);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w16(r0 + 46, r1);
cyc -= 2; r1 = rd8(r2 + 22);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r3 = ldr16(r2 + 20);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; w16(r0 + 50, r1);
cyc -= 2; r1 = 0xB4u; NZ(r1);
cyc -= 2; w8(r2 + 26, r1);
cyc -= 2; r1 = 0x2034490u;
cyc -= 2; w8(r1 + 0, r4);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; w8(r0 + 13, r4);
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r3 + 48);
cyc -= 2; r2 = 0x21u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w32(r3 + 48, r1);
cyc -= 2; r14 = 0x805E284u;
cyc -= 2; { u32 t = r14 + 1124; r14 = 0x8071285u; pc = t & ~1u; goto out; }
L_8071284: cyc -= 2; r14 = 0x805D288u;
cyc -= 2; { u32 t = r14 + 3428; r14 = 0x8071289u; pc = t & ~1u; goto out; }
L_8071288: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807128Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5789(void)
{
    REGS();
    switch (pc) {
    case 0x807129Cu: goto L_807129C;
    case 0x80712A4u: goto L_80712A4;
    case 0x80712ACu: goto L_80712AC;
    case 0x80712B0u: goto L_80712B0;
    case 0x80712D2u: goto L_80712D2;
    default: goto bad;
    }
L_807129C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80782A4u;
cyc -= 2; { u32 t = r14 + 1668; r14 = 0x80712A5u; pc = t & ~1u; goto out; }
L_80712A4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80712B2;
cyc -= 2; r14 = 0x80552ACu;
cyc -= 2; { u32 t = r14 + 3124; r14 = 0x80712ADu; pc = t & ~1u; goto out; }
L_80712AC: cyc -= 2; r14 = 0x80712B0u;
cyc -= 2; { u32 t = r14 + 504; r14 = 0x80712B1u; pc = t & ~1u; goto out; }
L_80712B0: cyc -= 2; goto L_80712D2;
L_80712B2: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r1 = 0x13u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = 0x811B21Cu;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80002D2u;
cyc -= 2; { u32 t = r14 + 3178; r14 = 0x80712D3u; pc = t & ~1u; goto out; }
L_80712D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80712D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5790(void)
{
    REGS();
    switch (pc) {
    case 0x80712DCu: goto L_80712DC;
    case 0x80712E4u: goto L_80712E4;
    case 0x80712ECu: goto L_80712EC;
    case 0x8071310u: goto L_8071310;
    case 0x8071312u: goto L_8071312;
    case 0x8071324u: goto L_8071324;
    default: goto bad;
    }
L_80712DC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80772E4u;
cyc -= 2; { u32 t = r14 + 628; r14 = 0x80712E5u; pc = t & ~1u; goto out; }
L_80712E4: cyc -= 2; r0 = 0x3000B80u;
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
L_80712EC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0x3003DC0u;
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 17);
cyc -= 2; SUBS(r0, r0, 0x16u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8071334u; goto out; }
L_8071310: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8071312: cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x3Bu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r14 = 0x8052324u;
cyc -= 2; { u32 t = r14 + 1136; r14 = 0x8071325u; pc = t & ~1u; goto out; }
L_8071324: cyc -= 2; { pc = 0x8071374u; goto out; }
    pc = 0x8071326u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5791(void)
{
    REGS();
    switch (pc) {
    case 0x8071334u: goto L_8071334;
    case 0x807133Au: goto L_807133A;
    case 0x8071346u: goto L_8071346;
    default: goto bad;
    }
L_8071334: cyc -= 2; r0 = rd8(r5 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8071364u; goto out; }
L_807133A: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8071350u; goto out; }
L_8071346: cyc -= 2; r0 = 0x3CAu;
cyc -= 2; { pc = 0x8071352u; goto out; }
    pc = 0x807134Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5792(void)
{
    REGS();
    switch (pc) {
    case 0x8071350u: goto L_8071350;
    case 0x8071352u: goto L_8071352;
    default: goto bad;
    }
L_8071350: cyc -= 2; r0 = 0x3C6u;
L_8071352: cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; { pc = 0x8071374u; goto out; }
    pc = 0x8071360u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5793(void)
{
    REGS();
    switch (pc) {
    case 0x8071364u: goto L_8071364;
    case 0x807136Eu: goto L_807136E;
    case 0x8071374u: goto L_8071374;
    default: goto bad;
    }
L_8071364: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800336Eu;
cyc -= 2; { u32 t = r14 + 3310; r14 = 0x807136Fu; pc = t & ~1u; goto out; }
L_807136E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8071374;
cyc -= 2; w8(r5 + 2, r0);
L_8071374: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071376u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5794(void)
{
    REGS();
    switch (pc) {
    case 0x8071378u: goto L_8071378;
    case 0x8071380u: goto L_8071380;
    case 0x807138Eu: goto L_807138E;
    case 0x80713A0u: goto L_80713A0;
    case 0x80713A6u: goto L_80713A6;
    case 0x80713ACu: goto L_80713AC;
    default: goto bad;
    }
L_8071378: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003380u;
cyc -= 2; { u32 t = r14 + 4048; r14 = 0x8071381u; pc = t & ~1u; goto out; }
L_8071380: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80713C2u; goto out; }
L_807138E: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A13A0u;
cyc -= 2; { u32 t = r14 + 3588; r14 = 0x80713A1u; pc = t & ~1u; goto out; }
L_80713A0: cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80713C2u; goto out; }
L_80713A6: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x80713B8u; goto out; }
L_80713AC: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0xF3u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; { pc = 0x80713BCu; goto out; }
    pc = 0x80713B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5795(void)
{
    REGS();
    switch (pc) {
    case 0x80713B8u: goto L_80713B8;
    case 0x80713BCu: goto L_80713BC;
    case 0x80713C2u: goto L_80713C2;
    default: goto bad;
    }
L_80713B8: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x3C7u;
L_80713BC: cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r14 = 0x80523C2u;
cyc -= 2; { u32 t = r14 + 978; r14 = 0x80713C3u; pc = t & ~1u; goto out; }
L_80713C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80713C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5796(void)
{
    REGS();
    switch (pc) {
    case 0x80713CCu: goto L_80713CC;
    case 0x80713DCu: goto L_80713DC;
    case 0x80713EEu: goto L_80713EE;
    case 0x80713F4u: goto L_80713F4;
    default: goto bad;
    }
L_80713CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807141Eu; goto out; }
L_80713DC: cyc -= 2; r0 = rd8(r2 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r3 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8071414u; goto out; }
L_80713EE: cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8071408u; goto out; }
L_80713F4: cyc -= 2; r0 = 0x3CDu;
cyc -= 2; w16(r3 + 8, r0);
cyc -= 2; { pc = 0x8071486u; goto out; }
    pc = 0x80713FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5797(void)
{
    REGS();
    switch (pc) {
    case 0x8071408u: goto L_8071408;
    default: goto bad;
    }
L_8071408: cyc -= 2; r0 = 0x3C9u;
cyc -= 2; w16(r3 + 8, r0);
cyc -= 2; { pc = 0x8071486u; goto out; }
    pc = 0x807140Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5798(void)
{
    REGS();
    switch (pc) {
    case 0x8071414u: goto L_8071414;
    case 0x8071418u: goto L_8071418;
    case 0x807141Cu: goto L_807141C;
    case 0x807141Eu: goto L_807141E;
    case 0x807142Au: goto L_807142A;
    case 0x807143Cu: goto L_807143C;
    case 0x807144Eu: goto L_807144E;
    case 0x8071454u: goto L_8071454;
    default: goto bad;
    }
L_8071414: cyc -= 2; r14 = 0x8071418u;
cyc -= 2; { u32 t = r14 + 144; r14 = 0x8071419u; pc = t & ~1u; goto out; }
L_8071418: cyc -= 2; r14 = 0x807841Cu;
cyc -= 2; { u32 t = r14 + 2152; r14 = 0x807141Du; pc = t & ~1u; goto out; }
L_807141C: cyc -= 2; { pc = 0x8071486u; goto out; }
L_807141E: cyc -= 2; r4 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8071486u; goto out; }
L_807142A: cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8071434;
cyc -= 2; r3 = 0x4u; NZ(r3);
L_8071434: cyc -= 2; r0 = ldr32(r2 + 84);
cyc -= 2; r0 = rd8(r0 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8071460u; goto out; }
L_807143C: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xC8u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x58u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) { pc = 0x8071480u; goto out; }
L_807144E: cyc -= 2; r1 = 0xF2u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r1, 0x0u);
L_8071454: cyc -= 2; ADDS(r0, r3, r0);
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; { pc = 0x8071486u; goto out; }
    pc = 0x807145Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5799(void)
{
    REGS();
    switch (pc) {
    case 0x8071460u: goto L_8071460;
    case 0x8071472u: goto L_8071472;
    default: goto bad;
    }
L_8071460: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xC7u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x58u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) { pc = 0x8071480u; goto out; }
L_8071472: cyc -= 2; r1 = 0x3C7u;
cyc -= 2; ADDS(r0, r3, r1);
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; { pc = 0x8071486u; goto out; }
    pc = 0x807147Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5800(void)
{
    REGS();
    switch (pc) {
    case 0x8071480u: goto L_8071480;
    case 0x8071486u: goto L_8071486;
    case 0x8071488u: goto L_8071488;
    case 0x8071490u: goto L_8071490;
    case 0x80714A0u: goto L_80714A0;
    case 0x80714A4u: goto L_80714A4;
    default: goto bad;
    }
L_8071480: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003486u;
cyc -= 2; { u32 t = r14 + 3786; r14 = 0x8071487u; pc = t & ~1u; goto out; }
L_8071486: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8071488: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003490u;
cyc -= 2; { u32 t = r14 + 3776; r14 = 0x8071491u; pc = t & ~1u; goto out; }
L_8071490: cyc -= 2; ADDS(r4, r4, 0x5Au);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80714A4;
cyc -= 2; r14 = 0x80714A0u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x80714A1u; pc = t & ~1u; goto out; }
L_80714A0: cyc -= 2; r14 = 0x80784A4u;
cyc -= 2; { u32 t = r14 + 1956; r14 = 0x80714A5u; pc = t & ~1u; goto out; }
L_80714A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80714A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5801(void)
{
    REGS();
    switch (pc) {
    case 0x80714A8u: goto L_80714A8;
    case 0x80714B2u: goto L_80714B2;
    default: goto bad;
    }
L_80714A8: cyc -= 2; r1 = 0x3003DC0u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r1 = rd8(r3 + 17);
L_80714B2: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 17, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80714BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5802(void)
{
    REGS();
    switch (pc) {
    case 0x80714C8u: goto L_80714C8;
    case 0x80714E0u: goto L_80714E0;
    default: goto bad;
    }
L_80714C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r2 = 0x19u; NZ(r2);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r2 = 0x811B22Cu;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80004E0u;
cyc -= 2; { u32 t = r14 + 2652; r14 = 0x80714E1u; pc = t & ~1u; goto out; }
L_80714E0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80714E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5803(void)
{
    REGS();
    switch (pc) {
    case 0x80714ECu: goto L_80714EC;
    case 0x8071506u: goto L_8071506;
    case 0x807150Cu: goto L_807150C;
    default: goto bad;
    }
L_80714EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 13, r0);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r2 = ldr32(r1 + 48);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w32(r1 + 48, r2);
cyc -= 2; r4 = rd8(r3 + 10);
cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8071518u; goto out; }
L_8071506: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r3 + 36, r0);
L_807150C: cyc -= 2; w8(r3 + 14, r1);
cyc -= 2; w8(r3 + 15, r4);
cyc -= 2; { pc = 0x8071524u; goto out; }
    pc = 0x8071512u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5804(void)
{
    REGS();
    switch (pc) {
    case 0x8071518u: goto L_8071518;
    case 0x8071522u: goto L_8071522;
    case 0x8071524u: goto L_8071524;
    case 0x807152Au: goto L_807152A;
    case 0x807152Cu: goto L_807152C;
    case 0x8071540u: goto L_8071540;
    case 0x8071546u: goto L_8071546;
    case 0x8071552u: goto L_8071552;
    case 0x8071562u: goto L_8071562;
    default: goto bad;
    }
L_8071518: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8071522;
cyc -= 2; r0 = 0x40u; NZ(r0);
L_8071522: cyc -= 2; w16(r3 + 36, r0);
L_8071524: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x807152Au;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x807152Bu; pc = t & ~1u; goto out; }
L_807152A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807152C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003540u;
cyc -= 2; { u32 t = r14 + 3600; r14 = 0x8071541u; pc = t & ~1u; goto out; }
L_8071540: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8071580u; goto out; }
L_8071546: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8071594u; goto out; }
L_8071552: cyc -= 2; r0 = 0x811B238u;
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) { pc = 0x8071578u; goto out; }
L_8071562: cyc -= 2; w8(r4 + 15, r2);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x8071594u; goto out; }
    pc = 0x8071570u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5805(void)
{
    REGS();
    switch (pc) {
    case 0x8071578u: goto L_8071578;
    case 0x8071580u: goto L_8071580;
    case 0x8071594u: goto L_8071594;
    case 0x8071598u: goto L_8071598;
    default: goto bad;
    }
L_8071578: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; goto L_8071598;
L_8071580: cyc -= 2; r0 = rd8(r5 + 6);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 6, r0);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8071594;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
L_8071594: cyc -= 2; r14 = 0x8079598u;
cyc -= 2; { u32 t = r14 + 668; r14 = 0x8071599u; pc = t & ~1u; goto out; }
L_8071598: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807159Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5806(void)
{
    REGS();
    switch (pc) {
    case 0x807159Cu: goto L_807159C;
    case 0x80715C0u: goto L_80715C0;
    case 0x80715E4u: goto L_80715E4;
    default: goto bad;
    }
L_807159C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 6, r0);
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r5 + 48, r0);
cyc -= 2; w8(r4 + 10, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80715C0u;
cyc -= 2; { u32 t = r14 + 3368; r14 = 0x80715C1u; pc = t & ~1u; goto out; }
L_80715C0: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80715E4;
cyc -= 2; r0 = 0x82u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w16(r4 + 18, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035E4u;
cyc -= 2; { u32 t = r14 + 3424; r14 = 0x80715E5u; pc = t & ~1u; goto out; }
L_80715E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80715E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5807(void)
{
    REGS();
    switch (pc) {
    case 0x80715ECu: goto L_80715EC;
    case 0x8071604u: goto L_8071604;
    default: goto bad;
    }
L_80715EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r2 = 0x811B274u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000604u;
cyc -= 2; { u32 t = r14 + 2360; r14 = 0x8071605u; pc = t & ~1u; goto out; }
L_8071604: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r1 = 0x12u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807160Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5808(void)
{
    REGS();
    switch (pc) {
    case 0x8071618u: goto L_8071618;
    case 0x807161Au: goto L_807161A;
    case 0x807162Au: goto L_807162A;
    case 0x807162Cu: goto L_807162C;
    case 0x8071634u: goto L_8071634;
    case 0x8071638u: goto L_8071638;
    case 0x8071642u: goto L_8071642;
    default: goto bad;
    }
L_8071618: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807161A: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x88u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80716D8u; goto out; }
L_807162A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807162C: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003634u;
cyc -= 2; { u32 t = r14 + 2600; r14 = 0x8071635u; pc = t & ~1u; goto out; }
L_8071634: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8071658u; goto out; }
L_8071638: cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8071650u; goto out; }
L_8071642: cyc -= 2; r0 = 0x84u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; { pc = 0x80716D8u; goto out; }
    pc = 0x807164Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5809(void)
{
    REGS();
    switch (pc) {
    case 0x8071650u: goto L_8071650;
    case 0x8071658u: goto L_8071658;
    case 0x8071664u: goto L_8071664;
    case 0x8071676u: goto L_8071676;
    case 0x807167Au: goto L_807167A;
    default: goto bad;
    }
L_8071650: cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; { pc = 0x80716D8u; goto out; }
L_8071658: cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = ldr32(r5 + 48);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8071688u; goto out; }
L_8071664: cyc -= 2; r0 = rd8(r5 + 18);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_807167E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8079676u;
cyc -= 2; { u32 t = r14 + 1614; r14 = 0x8071677u; pc = t & ~1u; goto out; }
L_8071676: cyc -= 2; r14 = 0x807867Au;
cyc -= 2; { u32 t = r14 + 2058; r14 = 0x807167Bu; pc = t & ~1u; goto out; }
L_807167A: cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_807167E: cyc -= 2; r0 = 0xC1Au;
cyc -= 2; { pc = 0x8071696u; goto out; }
    pc = 0x8071682u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5810(void)
{
    REGS();
    switch (pc) {
    case 0x8071688u: goto L_8071688;
    case 0x8071696u: goto L_8071696;
    case 0x80716CEu: goto L_80716CE;
    case 0x80716D2u: goto L_80716D2;
    case 0x80716D8u: goto L_80716D8;
    default: goto bad;
    }
L_8071688: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0xDEu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8071696;
cyc -= 2; r0 = 0x459u;
L_8071696: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0xFEDBF2FEu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x29u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; SUBS(r0, r0, 0x3Du);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; w8(r2 + 2, r3);
cyc -= 2; w8(r2 + 6, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036CEu;
cyc -= 2; { u32 t = r14 + 3814; r14 = 0x80716CFu; pc = t & ~1u; goto out; }
L_80716CE: cyc -= 2; r14 = 0x80766D2u;
cyc -= 2; { u32 t = r14 + 3718; r14 = 0x80716D3u; pc = t & ~1u; goto out; }
L_80716D2: cyc -= 2; r0 = 0x87u; NZ(r0);
cyc -= 2; r14 = 0x80A26D8u;
cyc -= 2; { u32 t = r14 + 936; r14 = 0x80716D9u; pc = t & ~1u; goto out; }
L_80716D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80716DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5811(void)
{
    REGS();
    switch (pc) {
    case 0x80716E8u: goto L_80716E8;
    case 0x80716F0u: goto L_80716F0;
    case 0x8071700u: goto L_8071700;
    case 0x8071702u: goto L_8071702;
    case 0x807170Cu: goto L_807170C;
    case 0x8071716u: goto L_8071716;
    default: goto bad;
    }
L_80716E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80036F0u;
cyc -= 2; { u32 t = r14 + 3168; r14 = 0x80716F1u; pc = t & ~1u; goto out; }
L_80716F0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807173Au; goto out; }
L_8071700: cyc -= 2; r1 = 0x3003F80u;
L_8071702: cyc -= 2; r2 = ldr32(r1 + 48);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8071728u; goto out; }
L_807170C: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r0 = 0x2BDu;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x807172Au; goto out; }
L_8071716: cyc -= 2; r0 = 0x45Au;
cyc -= 2; { pc = 0x807172Au; goto out; }
    pc = 0x807171Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5812(void)
{
    REGS();
    switch (pc) {
    case 0x8071728u: goto L_8071728;
    case 0x807172Au: goto L_807172A;
    case 0x807173Au: goto L_807173A;
    default: goto bad;
    }
L_8071728: cyc -= 2; r0 = 0xC1Bu;
L_807172A: cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x7Bu; NZ(r0);
cyc -= 2; r14 = 0x80A273Au;
cyc -= 2; { u32 t = r14 + 838; r14 = 0x807173Bu; pc = t & ~1u; goto out; }
L_807173A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807173Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5813(void)
{
    REGS();
    switch (pc) {
    case 0x8071740u: goto L_8071740;
    case 0x8071748u: goto L_8071748;
    case 0x8071752u: goto L_8071752;
    case 0x807175Au: goto L_807175A;
    case 0x8071774u: goto L_8071774;
    case 0x807177Au: goto L_807177A;
    case 0x8071780u: goto L_8071780;
    default: goto bad;
    }
L_8071740: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8003748u;
cyc -= 2; { u32 t = r14 + 3080; r14 = 0x8071749u; pc = t & ~1u; goto out; }
L_8071748: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80717B6u; goto out; }
L_8071752: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; r14 = 0x805375Au;
cyc -= 2; { u32 t = r14 + 2330; r14 = 0x807175Bu; pc = t & ~1u; goto out; }
L_807175A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8071776;
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0xB5u);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r1 = 0x60u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x80A1774u;
cyc -= 2; { u32 t = r14 + 2568; r14 = 0x8071775u; pc = t & ~1u; goto out; }
L_8071774: cyc -= 2; r4 = 0x20u; NZ(r4);
L_8071776: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x80717B0u; goto out; }
L_807177A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8051780u;
cyc -= 2; { u32 t = r14 + 2876; r14 = 0x8071781u; pc = t & ~1u; goto out; }
L_8071780: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w16(r5 + 36, r2);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r5 + 32, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 2, r0);
cyc -= 2; ADDS(r1, r1, 0x26u);
cyc -= 2; w8(r1 + 0, r3);
cyc -= 2; { pc = 0x80717B6u; goto out; }
    pc = 0x80717A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5814(void)
{
    REGS();
    switch (pc) {
    case 0x80717B0u: goto L_80717B0;
    case 0x80717B6u: goto L_80717B6;
    default: goto bad;
    }
L_80717B0: cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 5, r0);
L_80717B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80717B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5815(void)
{
    REGS();
    switch (pc) {
    case 0x80717BCu: goto L_80717BC;
    case 0x80717C4u: goto L_80717C4;
    case 0x80717D0u: goto L_80717D0;
    case 0x80717EAu: goto L_80717EA;
    case 0x80717EEu: goto L_80717EE;
    default: goto bad;
    }
L_80717BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80037C4u;
cyc -= 2; { u32 t = r14 + 2956; r14 = 0x80717C5u; pc = t & ~1u; goto out; }
L_80717C4: cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80727D0u;
cyc -= 2; { u32 t = r14 + 2928; r14 = 0x80717D1u; pc = t & ~1u; goto out; }
L_80717D0: cyc -= 2; r1 = rd8(r5 + 2);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_80717EE;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 2, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xE2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x805D7EAu;
cyc -= 2; { u32 t = r14 + 2050; r14 = 0x80717EBu; pc = t & ~1u; goto out; }
L_80717EA: cyc -= 2; r14 = 0x80787EEu;
cyc -= 2; { u32 t = r14 + 1038; r14 = 0x80717EFu; pc = t & ~1u; goto out; }
L_80717EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80717F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5816(void)
{
    REGS();
    switch (pc) {
    case 0x80717F4u: goto L_80717F4;
    case 0x8071802u: goto L_8071802;
    case 0x8071804u: goto L_8071804;
    default: goto bad;
    }
L_80717F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811B284u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000804u;
L_8071802: cyc -= 2; { u32 t = r14 + 1848; r14 = 0x8071805u; pc = t & ~1u; goto out; }
L_8071804: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071806u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5817(void)
{
    REGS();
    switch (pc) {
    case 0x807180Cu: goto L_807180C;
    case 0x8071820u: goto L_8071820;
    case 0x8071824u: goto L_8071824;
    default: goto bad;
    }
L_807180C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x39u);
cyc -= 2; r0 = rd8(r3 + 0);
L_8071820: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8071834u; goto out; }
L_8071824: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; ADDS(r0, r0, 0xFEu);
cyc -= 2; { pc = 0x807183Cu; goto out; }
    pc = 0x8071830u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5818(void)
{
    REGS();
    switch (pc) {
    case 0x8071834u: goto L_8071834;
    case 0x807183Cu: goto L_807183C;
    case 0x807183Eu: goto L_807183E;
    case 0x8071840u: goto L_8071840;
    case 0x807184Au: goto L_807184A;
    case 0x8071852u: goto L_8071852;
    case 0x8071856u: goto L_8071856;
    case 0x807185Cu: goto L_807185C;
    case 0x807186Eu: goto L_807186E;
    default: goto bad;
    }
L_8071834: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r0 = 0x8Au; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807183C: cyc -= 2; w16(r1 + 8, r0);
L_807183E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8071840: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8071874u; goto out; }
L_807184A: cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8071874u; goto out; }
L_8071852: cyc -= 2; r14 = 0x8079856u;
cyc -= 2; { u32 t = r14 + 910; r14 = 0x8071857u; pc = t & ~1u; goto out; }
L_8071856: cyc -= 2; r0 = rd8(r5 + 18);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8071874u; goto out; }
L_807185C: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r5 + 17, r0);
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r5 + 48, r0);
cyc -= 2; r14 = 0x807886Eu;
cyc -= 2; { u32 t = r14 + 890; r14 = 0x807186Fu; pc = t & ~1u; goto out; }
L_807186E: cyc -= 2; { pc = 0x80718AEu; goto out; }
    pc = 0x8071870u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5819(void)
{
    REGS();
    switch (pc) {
    case 0x8071874u: goto L_8071874;
    case 0x807187Au: goto L_807187A;
    case 0x807187Eu: goto L_807187E;
    case 0x8071888u: goto L_8071888;
    case 0x807188Eu: goto L_807188E;
    case 0x8071892u: goto L_8071892;
    case 0x80718AEu: goto L_80718AE;
    default: goto bad;
    }
L_8071874: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800387Au;
cyc -= 2; { u32 t = r14 + 2774; r14 = 0x807187Bu; pc = t & ~1u; goto out; }
L_807187A: cyc -= 2; r14 = 0x807887Eu;
cyc -= 2; { u32 t = r14 + 3282; r14 = 0x807187Fu; pc = t & ~1u; goto out; }
L_807187E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807188A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8078888u;
cyc -= 2; { u32 t = r14 + 2220; r14 = 0x8071889u; pc = t & ~1u; goto out; }
L_8071888: cyc -= 2; goto L_80718AE;
L_807188A: cyc -= 2; r14 = 0x807888Eu;
cyc -= 2; { u32 t = r14 + 1142; r14 = 0x807188Fu; pc = t & ~1u; goto out; }
L_807188E: cyc -= 2; r14 = 0x8078892u;
cyc -= 2; { u32 t = r14 + 1750; r14 = 0x8071893u; pc = t & ~1u; goto out; }
L_8071892: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807189C;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; goto L_80718A0;
L_807189C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
L_80718A0: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_80718AE;
cyc -= 2; r14 = 0x80788AEu;
cyc -= 2; { u32 t = r14 + 826; r14 = 0x80718AFu; pc = t & ~1u; goto out; }
L_80718AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80718B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5820(void)
{
    REGS();
    switch (pc) {
    case 0x80718B0u: goto L_80718B0;
    case 0x80718BCu: goto L_80718BC;
    case 0x80718C0u: goto L_80718C0;
    case 0x80718CAu: goto L_80718CA;
    case 0x80718D2u: goto L_80718D2;
    case 0x80718D4u: goto L_80718D4;
    case 0x80718E4u: goto L_80718E4;
    default: goto bad;
    }
L_80718B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r14 = 0x80038BCu;
cyc -= 2; { u32 t = r14 + 1952; r14 = 0x80718BDu; pc = t & ~1u; goto out; }
L_80718BC: cyc -= 2; r14 = 0x80788C0u;
cyc -= 2; { u32 t = r14 + 3956; r14 = 0x80718C1u; pc = t & ~1u; goto out; }
L_80718C0: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xFFu);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80718CA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80718D2;
cyc -= 2; r14 = 0x80788D2u;
cyc -= 2; { u32 t = r14 + 790; r14 = 0x80718D3u; pc = t & ~1u; goto out; }
L_80718D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80718D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811B290u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80008E4u;
cyc -= 2; { u32 t = r14 + 1624; r14 = 0x80718E5u; pc = t & ~1u; goto out; }
L_80718E4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80718E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5821(void)
{
    REGS();
    switch (pc) {
    case 0x80718ECu: goto L_80718EC;
    case 0x80718F4u: goto L_80718F4;
    case 0x80718FCu: goto L_80718FC;
    case 0x8071900u: goto L_8071900;
    case 0x8071902u: goto L_8071902;
    case 0x8071918u: goto L_8071918;
    default: goto bad;
    }
L_80718EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80768F4u;
cyc -= 2; { u32 t = r14 + 3172; r14 = 0x80718F5u; pc = t & ~1u; goto out; }
L_80718F4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r14 = 0x80768FCu;
cyc -= 2; { u32 t = r14 + 3436; r14 = 0x80718FDu; pc = t & ~1u; goto out; }
L_80718FC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807194Eu; goto out; }
L_8071900: cyc -= 2; r3 = 0x3003F80u;
L_8071902: cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (!fz) { pc = 0x8071928u; goto out; }
L_8071918: cyc -= 2; r0 = 0x614u;
cyc -= 2; w16(r3 + 8, r0);
cyc -= 2; { pc = 0x807194Eu; goto out; }
    pc = 0x807191Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5822(void)
{
    REGS();
    switch (pc) {
    case 0x8071928u: goto L_8071928;
    case 0x807192Cu: goto L_807192C;
    case 0x8071930u: goto L_8071930;
    default: goto bad;
    }
L_8071928: cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (fn != fv) { pc = 0x807193Cu; goto out; }
L_807192C: cyc -= 2; CMP(r0, 0x25u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x807193Cu; goto out; }
L_8071930: cyc -= 2; r0 = 0x2DFu;
cyc -= 2; w16(r3 + 8, r0);
cyc -= 2; { pc = 0x807194Eu; goto out; }
    pc = 0x8071936u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5823(void)
{
    REGS();
    switch (pc) {
    case 0x807193Cu: goto L_807193C;
    case 0x807194Eu: goto L_807194E;
    case 0x8071950u: goto L_8071950;
    case 0x8071958u: goto L_8071958;
    case 0x807196Eu: goto L_807196E;
    default: goto bad;
    }
L_807193C: cyc -= 2; r0 = 0xC2u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r3 + 8, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x807B94Eu;
cyc -= 2; { u32 t = r14 + 2934; r14 = 0x807194Fu; pc = t & ~1u; goto out; }
L_807194E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8071950: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003958u;
cyc -= 2; { u32 t = r14 + 2552; r14 = 0x8071959u; pc = t & ~1u; goto out; }
L_8071958: cyc -= 2; ADDS(r4, r4, 0x5Au);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807196E;
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 44, r0);
cyc -= 2; r14 = 0x807896Eu;
cyc -= 2; { u32 t = r14 + 730; r14 = 0x807196Fu; pc = t & ~1u; goto out; }
L_807196E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071970u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5824(void)
{
    REGS();
    switch (pc) {
    case 0x8071974u: goto L_8071974;
    case 0x8071984u: goto L_8071984;
    default: goto bad;
    }
L_8071974: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811B298u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000984u;
cyc -= 2; { u32 t = r14 + 1464; r14 = 0x8071985u; pc = t & ~1u; goto out; }
L_8071984: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071986u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5825(void)
{
    REGS();
    switch (pc) {
    case 0x807198Cu: goto L_807198C;
    case 0x80719ACu: goto L_80719AC;
    case 0x80719B2u: goto L_80719B2;
    default: goto bad;
    }
L_807198C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r1 = 0x78u; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0xA5u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r14 = 0x80769ACu;
cyc -= 2; { u32 t = r14 + 2976; r14 = 0x80719ADu; pc = t & ~1u; goto out; }
L_80719AC: cyc -= 2; r0 = 0x195u;
cyc -= 2; r14 = 0x80A29B2u;
cyc -= 2; { u32 t = r14 + 206; r14 = 0x80719B3u; pc = t & ~1u; goto out; }
L_80719B2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80719B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5826(void)
{
    REGS();
    switch (pc) {
    case 0x80719BCu: goto L_80719BC;
    case 0x80719C8u: goto L_80719C8;
    case 0x80719CEu: goto L_80719CE;
    case 0x80719D4u: goto L_80719D4;
    case 0x80719DEu: goto L_80719DE;
    case 0x80719E2u: goto L_80719E2;
    case 0x80719E6u: goto L_80719E6;
    case 0x80719ECu: goto L_80719EC;
    default: goto bad;
    }
L_80719BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r14 = 0x80039C8u;
cyc -= 2; { u32 t = r14 + 1684; r14 = 0x80719C9u; pc = t & ~1u; goto out; }
L_80719C8: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80719F4u; goto out; }
L_80719CE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80169D4u;
cyc -= 2; { u32 t = r14 + 116; r14 = 0x80719D5u; pc = t & ~1u; goto out; }
L_80719D4: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; w8(r0 + 2, r5);
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80719F4u; goto out; }
L_80719DE: cyc -= 2; r14 = 0x80789E2u;
cyc -= 2; { u32 t = r14 + 3474; r14 = 0x80719E3u; pc = t & ~1u; goto out; }
L_80719E2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80719F4u; goto out; }
L_80719E6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80719ECu;
cyc -= 2; { u32 t = r14 + 88; r14 = 0x80719EDu; pc = t & ~1u; goto out; }
L_80719EC: cyc -= 2; { pc = 0x8071A40u; goto out; }
    pc = 0x80719EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5827(void)
{
    REGS();
    switch (pc) {
    case 0x80719F4u: goto L_80719F4;
    case 0x80719F8u: goto L_80719F8;
    case 0x8071A02u: goto L_8071A02;
    case 0x8071A04u: goto L_8071A04;
    case 0x8071A12u: goto L_8071A12;
    case 0x8071A16u: goto L_8071A16;
    case 0x8071A1Au: goto L_8071A1A;
    default: goto bad;
    }
L_80719F4: cyc -= 2; r14 = 0x80789F8u;
cyc -= 2; { u32 t = r14 + 2904; r14 = 0x80719F9u; pc = t & ~1u; goto out; }
L_80719F8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8071A04;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8078A02u;
cyc -= 2; { u32 t = r14 + 1842; r14 = 0x8071A03u; pc = t & ~1u; goto out; }
L_8071A02: cyc -= 2; { pc = 0x8071A3Au; goto out; }
L_8071A04: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8071A3Au; goto out; }
L_8071A12: cyc -= 2; r14 = 0x8078A16u;
cyc -= 2; { u32 t = r14 + 1362; r14 = 0x8071A17u; pc = t & ~1u; goto out; }
L_8071A16: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8071A2Cu; goto out; }
L_8071A1A: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x3u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; { pc = 0x8071A30u; goto out; }
    pc = 0x8071A28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5828(void)
{
    REGS();
    switch (pc) {
    case 0x8071A2Cu: goto L_8071A2C;
    case 0x8071A30u: goto L_8071A30;
    case 0x8071A3Au: goto L_8071A3A;
    case 0x8071A40u: goto L_8071A40;
    default: goto bad;
    }
L_8071A2C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
L_8071A30: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_8071A40;
L_8071A3A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8071A40u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8071A41u; pc = t & ~1u; goto out; }
L_8071A40: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071A42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5829(void)
{
    REGS();
    switch (pc) {
    case 0x8071A44u: goto L_8071A44;
    case 0x8071A4Cu: goto L_8071A4C;
    case 0x8071A7Au: goto L_8071A7A;
    case 0x8071A7Eu: goto L_8071A7E;
    default: goto bad;
    }
L_8071A44: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8071A4C: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r1 = rd8(r3 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 16, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0xFFFFF7FEu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1A7Au;
cyc -= 2; { u32 t = r14 + 1870; r14 = 0x8071A7Bu; pc = t & ~1u; goto out; }
L_8071A7A: cyc -= 2; r14 = 0x8078A7Eu;
cyc -= 2; { u32 t = r14 + 362; r14 = 0x8071A7Fu; pc = t & ~1u; goto out; }
L_8071A7E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071A80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5830(void)
{
    REGS();
    switch (pc) {
    case 0x8071A88u: goto L_8071A88;
    case 0x8071A98u: goto L_8071A98;
    default: goto bad;
    }
L_8071A88: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811B2A0u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000A98u;
cyc -= 2; { u32 t = r14 + 1188; r14 = 0x8071A99u; pc = t & ~1u; goto out; }
L_8071A98: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071A9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5831(void)
{
    REGS();
    switch (pc) {
    case 0x8071AA0u: goto L_8071AA0;
    case 0x8071ACCu: goto L_8071ACC;
    default: goto bad;
    }
L_8071AA0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Au);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w16(r2 + 8, r1);
cyc -= 2; r14 = 0x8076ACCu;
cyc -= 2; { u32 t = r14 + 2700; r14 = 0x8071ACDu; pc = t & ~1u; goto out; }
L_8071ACC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071ACEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5832(void)
{
    REGS();
    switch (pc) {
    case 0x8071AD4u: goto L_8071AD4;
    case 0x8071ADCu: goto L_8071ADC;
    case 0x8071B14u: goto L_8071B14;
    default: goto bad;
    }
L_8071AD4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003ADCu;
cyc -= 2; { u32 t = r14 + 2164; r14 = 0x8071ADDu; pc = t & ~1u; goto out; }
L_8071ADC: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8071AF0;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8071B14;
cyc -= 2; goto L_8071AFE;
L_8071AF0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8071B14;
L_8071AFE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8071B10;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
L_8071B10: cyc -= 2; r14 = 0x8078B14u;
cyc -= 2; { u32 t = r14 + 212; r14 = 0x8071B15u; pc = t & ~1u; goto out; }
L_8071B14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071B16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5833(void)
{
    REGS();
    switch (pc) {
    case 0x8071B18u: goto L_8071B18;
    case 0x8071B20u: goto L_8071B20;
    case 0x8071B34u: goto L_8071B34;
    default: goto bad;
    }
L_8071B18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8077B20u;
cyc -= 2; { u32 t = r14 + 3592; r14 = 0x8071B21u; pc = t & ~1u; goto out; }
L_8071B20: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8071B34;
cyc -= 2; r0 = 0x811B2A8u;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000B34u;
cyc -= 2; { u32 t = r14 + 1032; r14 = 0x8071B35u; pc = t & ~1u; goto out; }
L_8071B34: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071B36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5834(void)
{
    REGS();
    switch (pc) {
    case 0x8071B3Cu: goto L_8071B3C;
    case 0x8071B44u: goto L_8071B44;
    case 0x8071B80u: goto L_8071B80;
    default: goto bad;
    }
L_8071B3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x3u; NZ(r1);
L_8071B44: cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x81146D0u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8071B76;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_8071B76: cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8071B90u; goto out; }
L_8071B80: cyc -= 2; r0 = 0x404u;
cyc -= 2; { pc = 0x8071B94u; goto out; }
    pc = 0x8071B84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5835(void)
{
    REGS();
    switch (pc) {
    case 0x8071B90u: goto L_8071B90;
    case 0x8071B94u: goto L_8071B94;
    case 0x8071B9Au: goto L_8071B9A;
    case 0x8071BA0u: goto L_8071BA0;
    default: goto bad;
    }
L_8071B90: cyc -= 2; r0 = 0x82u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8071B94: cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r14 = 0x8076B9Au;
cyc -= 2; { u32 t = r14 + 2494; r14 = 0x8071B9Bu; pc = t & ~1u; goto out; }
L_8071B9A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8071BA0u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8071BA1u; pc = t & ~1u; goto out; }
L_8071BA0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071BA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5836(void)
{
    REGS();
    switch (pc) {
    case 0x8071BA4u: goto L_8071BA4;
    case 0x8071BACu: goto L_8071BAC;
    case 0x8071BB8u: goto L_8071BB8;
    case 0x8071BCCu: goto L_8071BCC;
    case 0x8071BD6u: goto L_8071BD6;
    case 0x8071BDCu: goto L_8071BDC;
    default: goto bad;
    }
L_8071BA4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003BACu;
cyc -= 2; { u32 t = r14 + 1956; r14 = 0x8071BADu; pc = t & ~1u; goto out; }
L_8071BAC: cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806EBB8u;
cyc -= 2; { u32 t = r14 + 1756; r14 = 0x8071BB9u; pc = t & ~1u; goto out; }
L_8071BB8: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8071BC6;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_8071BC6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003BCCu;
cyc -= 2; { u32 t = r14 + 1168; r14 = 0x8071BCDu; pc = t & ~1u; goto out; }
L_8071BCC: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x3Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8071BE4u; goto out; }
L_8071BD6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EBDCu;
cyc -= 2; { u32 t = r14 + 1280; r14 = 0x8071BDDu; pc = t & ~1u; goto out; }
L_8071BDC: cyc -= 2; { pc = 0x8071BE8u; goto out; }
    pc = 0x8071BDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5837(void)
{
    REGS();
    switch (pc) {
    case 0x8071BE4u: goto L_8071BE4;
    case 0x8071BE8u: goto L_8071BE8;
    case 0x8071BF2u: goto L_8071BF2;
    case 0x8071C16u: goto L_8071C16;
    case 0x8071C1Au: goto L_8071C1A;
    default: goto bad;
    }
L_8071BE4: cyc -= 2; r14 = 0x8078BE8u;
cyc -= 2; { u32 t = r14 + 3148; r14 = 0x8071BE9u; pc = t & ~1u; goto out; }
L_8071BE8: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r14 = 0x8018BF2u;
cyc -= 2; { u32 t = r14 + 3202; r14 = 0x8071BF3u; pc = t & ~1u; goto out; }
L_8071BF2: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8071C1A;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015C16u;
cyc -= 2; { u32 t = r14 + 3634; r14 = 0x8071C17u; pc = t & ~1u; goto out; }
L_8071C16: cyc -= 2; r14 = 0x8077C1Au;
cyc -= 2; { u32 t = r14 + 4046; r14 = 0x8071C1Bu; pc = t & ~1u; goto out; }
L_8071C1A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071C1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5838(void)
{
    REGS();
    switch (pc) {
    case 0x8071C20u: goto L_8071C20;
    case 0x8071C38u: goto L_8071C38;
    default: goto bad;
    }
L_8071C20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r2 = 0x1Au; NZ(r2);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r2 = 0x811B2B0u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000C38u;
cyc -= 2; { u32 t = r14 + 772; r14 = 0x8071C39u; pc = t & ~1u; goto out; }
L_8071C38: cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; ADDS(r0, r0, 0x2Eu);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071C42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5839(void)
{
    REGS();
    switch (pc) {
    case 0x8071C50u: goto L_8071C50;
    case 0x8071C7Au: goto L_8071C7A;
    default: goto bad;
    }
L_8071C50: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 13, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r3 + 36, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r3 + 21, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8071C84u; goto out; }
L_8071C7A: cyc -= 2; r0 = 0xD3u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; { pc = 0x8071C86u; goto out; }
    pc = 0x8071C80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5840(void)
{
    REGS();
    switch (pc) {
    case 0x8071C84u: goto L_8071C84;
    case 0x8071C86u: goto L_8071C86;
    case 0x8071C96u: goto L_8071C96;
    default: goto bad;
    }
L_8071C84: cyc -= 2; r0 = 0x944u;
L_8071C86: cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x8071C96u;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x8071C97u; pc = t & ~1u; goto out; }
L_8071C96: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071C98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5841(void)
{
    REGS();
    switch (pc) {
    case 0x8071C9Cu: goto L_8071C9C;
    case 0x8071CAEu: goto L_8071CAE;
    case 0x8071CB4u: goto L_8071CB4;
    case 0x8071CC0u: goto L_8071CC0;
    case 0x8071CD2u: goto L_8071CD2;
    default: goto bad;
    }
L_8071C9C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r14 = 0x8078CAEu;
cyc -= 2; { u32 t = r14 + 2950; r14 = 0x8071CAFu; pc = t & ~1u; goto out; }
L_8071CAE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003CB4u;
cyc -= 2; { u32 t = r14 + 1692; r14 = 0x8071CB5u; pc = t & ~1u; goto out; }
L_8071CB4: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8071CECu; goto out; }
L_8071CC0: cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r5 + 48, r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8071CDCu; goto out; }
L_8071CD2: cyc -= 2; r0 = 0xD3u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; { pc = 0x8071CDEu; goto out; }
    pc = 0x8071CD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5842(void)
{
    REGS();
    switch (pc) {
    case 0x8071CDCu: goto L_8071CDC;
    case 0x8071CDEu: goto L_8071CDE;
    case 0x8071CECu: goto L_8071CEC;
    default: goto bad;
    }
L_8071CDC: cyc -= 2; r0 = 0x944u;
L_8071CDE: cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x8077CECu;
cyc -= 2; { u32 t = r14 + 3836; r14 = 0x8071CEDu; pc = t & ~1u; goto out; }
L_8071CEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071CEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5843(void)
{
    REGS();
    switch (pc) {
    case 0x8071CF4u: goto L_8071CF4;
    case 0x8071D0Cu: goto L_8071D0C;
    default: goto bad;
    }
L_8071CF4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r2 = 0x811B2B8u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000D0Cu;
cyc -= 2; { u32 t = r14 + 560; r14 = 0x8071D0Du; pc = t & ~1u; goto out; }
L_8071D0C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071D0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5844(void)
{
    REGS();
    switch (pc) {
    case 0x8071D18u: goto L_8071D18;
    case 0x8071D32u: goto L_8071D32;
    case 0x8071D44u: goto L_8071D44;
    default: goto bad;
    }
L_8071D18: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8071D58u; goto out; }
L_8071D32: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = 0x42u; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1D44u;
cyc -= 2; { u32 t = r14 + 1080; r14 = 0x8071D45u; pc = t & ~1u; goto out; }
L_8071D44: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8071D4A;
cyc -= 2; w32(r0 + 84, r4);
L_8071D4A: cyc -= 2; r0 = 0x8Au; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; { pc = 0x8071D6Eu; goto out; }
    pc = 0x8071D52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5845(void)
{
    REGS();
    switch (pc) {
    case 0x8071D58u: goto L_8071D58;
    case 0x8071D6Eu: goto L_8071D6E;
    case 0x8071D7Au: goto L_8071D7A;
    case 0x8071D82u: goto L_8071D82;
    case 0x8071D88u: goto L_8071D88;
    default: goto bad;
    }
L_8071D58: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8071D6E: cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x401u;
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r5 + 48, r0);
cyc -= 2; r14 = 0x8076D7Au;
cyc -= 2; { u32 t = r14 + 2014; r14 = 0x8071D7Bu; pc = t & ~1u; goto out; }
L_8071D7A: cyc -= 2; r0 = 0x92u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1D82u;
cyc -= 2; { u32 t = r14 + 3326; r14 = 0x8071D83u; pc = t & ~1u; goto out; }
L_8071D82: cyc -= 2; r0 = 0x7Au; NZ(r0);
cyc -= 2; r14 = 0x80A1D88u;
cyc -= 2; { u32 t = r14 + 3320; r14 = 0x8071D89u; pc = t & ~1u; goto out; }
L_8071D88: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071D8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5846(void)
{
    REGS();
    switch (pc) {
    case 0x8071D90u: goto L_8071D90;
    case 0x8071D9Eu: goto L_8071D9E;
    case 0x8071DA4u: goto L_8071DA4;
    case 0x8071DAAu: goto L_8071DAA;
    case 0x8071DB4u: goto L_8071DB4;
    case 0x8071DEAu: goto L_8071DEA;
    case 0x8071DF4u: goto L_8071DF4;
    case 0x8071DFCu: goto L_8071DFC;
    default: goto bad;
    }
L_8071D90: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806ED9Eu;
cyc -= 2; { u32 t = r14 + 1270; r14 = 0x8071D9Fu; pc = t & ~1u; goto out; }
L_8071D9E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DA4u;
cyc -= 2; { u32 t = r14 + 1452; r14 = 0x8071DA5u; pc = t & ~1u; goto out; }
L_8071DA4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8078DAAu;
cyc -= 2; { u32 t = r14 + 966; r14 = 0x8071DABu; pc = t & ~1u; goto out; }
L_8071DAA: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DB4u;
cyc -= 2; { u32 t = r14 + 680; r14 = 0x8071DB5u; pc = t & ~1u; goto out; }
L_8071DB4: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_8071DFC;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = 0x2C1u;
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0xFFFFFBFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015DEAu;
cyc -= 2; { u32 t = r14 + 3166; r14 = 0x8071DEBu; pc = t & ~1u; goto out; }
L_8071DEA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1DF4u;
cyc -= 2; { u32 t = r14 + 980; r14 = 0x8071DF5u; pc = t & ~1u; goto out; }
L_8071DF4: cyc -= 2; r0 = 0xD3u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1DFCu;
cyc -= 2; { u32 t = r14 + 3204; r14 = 0x8071DFDu; pc = t & ~1u; goto out; }
L_8071DFC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071DFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5847(void)
{
    REGS();
    switch (pc) {
    case 0x8071E0Cu: goto L_8071E0C;
    case 0x8071E14u: goto L_8071E14;
    case 0x8071E42u: goto L_8071E42;
    case 0x8071E46u: goto L_8071E46;
    default: goto bad;
    }
L_8071E0C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003E14u;
cyc -= 2; { u32 t = r14 + 1340; r14 = 0x8071E15u; pc = t & ~1u; goto out; }
L_8071E14: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8071E46;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r0, r0, 0x16u);
cyc -= 2; r14 = 0x8051E42u;
cyc -= 2; { u32 t = r14 + 1146; r14 = 0x8071E43u; pc = t & ~1u; goto out; }
L_8071E42: cyc -= 2; r14 = 0x8078E46u;
cyc -= 2; { u32 t = r14 + 62; r14 = 0x8071E47u; pc = t & ~1u; goto out; }
L_8071E46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071E48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5848(void)
{
    REGS();
    switch (pc) {
    case 0x8071E48u: goto L_8071E48;
    case 0x8071E80u: goto L_8071E80;
    case 0x8071E84u: goto L_8071E84;
    default: goto bad;
    }
L_8071E48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8071E84;
cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0xFFFFFBFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x8051E80u;
cyc -= 2; { u32 t = r14 + 1084; r14 = 0x8071E81u; pc = t & ~1u; goto out; }
L_8071E80: cyc -= 2; r14 = 0x8078E84u;
cyc -= 2; { u32 t = r14 + 0; r14 = 0x8071E85u; pc = t & ~1u; goto out; }
L_8071E84: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071E86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5849(void)
{
    REGS();
    switch (pc) {
    case 0x8071E90u: goto L_8071E90;
    case 0x8071EA0u: goto L_8071EA0;
    default: goto bad;
    }
L_8071E90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811B2C8u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000EA0u;
cyc -= 2; { u32 t = r14 + 156; r14 = 0x8071EA1u; pc = t & ~1u; goto out; }
L_8071EA0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071EA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5850(void)
{
    REGS();
    switch (pc) {
    case 0x8071EA8u: goto L_8071EA8;
    case 0x8071EC4u: goto L_8071EC4;
    default: goto bad;
    }
L_8071EA8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r0 = 0x7Bu; NZ(r0);
cyc -= 2; r14 = 0x80A1EC4u;
cyc -= 2; { u32 t = r14 + 3004; r14 = 0x8071EC5u; pc = t & ~1u; goto out; }
L_8071EC4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071EC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5851(void)
{
    REGS();
    switch (pc) {
    case 0x8071ECCu: goto L_8071ECC;
    case 0x8071EE4u: goto L_8071EE4;
    case 0x8071EE8u: goto L_8071EE8;
    case 0x8071EFAu: goto L_8071EFA;
    case 0x8071EFEu: goto L_8071EFE;
    default: goto bad;
    }
L_8071ECC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_8071EEA;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8003EE4u;
cyc -= 2; { u32 t = r14 + 1132; r14 = 0x8071EE5u; pc = t & ~1u; goto out; }
L_8071EE4: cyc -= 2; r14 = 0x8078EE8u;
cyc -= 2; { u32 t = r14 + 2380; r14 = 0x8071EE9u; pc = t & ~1u; goto out; }
L_8071EE8: cyc -= 2; goto L_8071EFE;
L_8071EEA: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x8051EFAu;
cyc -= 2; { u32 t = r14 + 962; r14 = 0x8071EFBu; pc = t & ~1u; goto out; }
L_8071EFA: cyc -= 2; r14 = 0x8077EFEu;
cyc -= 2; { u32 t = r14 + 3326; r14 = 0x8071EFFu; pc = t & ~1u; goto out; }
L_8071EFE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071F00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5852(void)
{
    REGS();
    switch (pc) {
    case 0x8071F00u: goto L_8071F00;
    case 0x8071F10u: goto L_8071F10;
    default: goto bad;
    }
L_8071F00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811B2D0u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000F10u;
cyc -= 2; { u32 t = r14 + 44; r14 = 0x8071F11u; pc = t & ~1u; goto out; }
L_8071F10: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071F12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5853(void)
{
    REGS();
    switch (pc) {
    case 0x8071F18u: goto L_8071F18;
    case 0x8071F28u: goto L_8071F28;
    case 0x8071F2Eu: goto L_8071F2E;
    case 0x8071F32u: goto L_8071F32;
    case 0x8071F4Eu: goto L_8071F4E;
    case 0x8071F56u: goto L_8071F56;
    case 0x8071F6Au: goto L_8071F6A;
    default: goto bad;
    }
L_8071F18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x8078F28u;
cyc -= 2; { u32 t = r14 + 3084; r14 = 0x8071F29u; pc = t & ~1u; goto out; }
L_8071F28: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFF2Eu;
cyc -= 2; { u32 t = r14 + 978; r14 = 0x8071F2Fu; pc = t & ~1u; goto out; }
L_8071F2E: cyc -= 2; CMP(r0, 0x29u);
cyc -= 2; if (fz) { pc = 0x8071F88u; goto out; }
L_8071F32: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x89u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8071F4E;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8071F4E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8079F4Eu;
cyc -= 2; { u32 t = r14 + 2302; r14 = 0x8071F4Fu; pc = t & ~1u; goto out; }
L_8071F4E: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8071F74u; goto out; }
L_8071F56: cyc -= 2; r0 = rd8(r4 + 17);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + 17, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8071F6Au;
cyc -= 2; { u32 t = r14 + 894; r14 = 0x8071F6Bu; pc = t & ~1u; goto out; }
L_8071F6A: cyc -= 2; { pc = 0x8071FC4u; goto out; }
    pc = 0x8071F6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5854(void)
{
    REGS();
    switch (pc) {
    case 0x8071F74u: goto L_8071F74;
    case 0x8071F7Cu: goto L_8071F7C;
    case 0x8071F82u: goto L_8071F82;
    default: goto bad;
    }
L_8071F74: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 28);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8071FC4u; goto out; }
L_8071F7C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F82u;
cyc -= 2; { u32 t = r14 + 974; r14 = 0x8071F83u; pc = t & ~1u; goto out; }
L_8071F82: cyc -= 2; { pc = 0x8071FC4u; goto out; }
    pc = 0x8071F84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5855(void)
{
    REGS();
    switch (pc) {
    case 0x8071F88u: goto L_8071F88;
    case 0x8071F9Cu: goto L_8071F9C;
    case 0x8071FA8u: goto L_8071FA8;
    default: goto bad;
    }
L_8071F88: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8071FC4u; goto out; }
L_8071F9C: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8071FB8u; goto out; }
L_8071FA8: cyc -= 2; r0 = 0xC18u;
cyc -= 2; { pc = 0x8071FBCu; goto out; }
    pc = 0x8071FACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5856(void)
{
    REGS();
    switch (pc) {
    case 0x8071FB8u: goto L_8071FB8;
    case 0x8071FBCu: goto L_8071FBC;
    case 0x8071FC4u: goto L_8071FC4;
    default: goto bad;
    }
L_8071FB8: cyc -= 2; r0 = 0x82u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8071FBC: cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
L_8071FC4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8071FC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5857(void)
{
    REGS();
    switch (pc) {
    case 0x8071FC8u: goto L_8071FC8;
    case 0x8071FD4u: goto L_8071FD4;
    case 0x8071FDAu: goto L_8071FDA;
    case 0x8071FDEu: goto L_8071FDE;
    case 0x8071FE2u: goto L_8071FE2;
    case 0x8071FE6u: goto L_8071FE6;
    case 0x8071FEAu: goto L_8071FEA;
    case 0x8072006u: goto L_8072006;
    case 0x8072008u: goto L_8072008;
    case 0x807200Au: goto L_807200A;
    default: goto bad;
    }
L_8071FC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8072040u; goto out; }
L_8071FD4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8079FDAu;
cyc -= 2; { u32 t = r14 + 742; r14 = 0x8071FDBu; pc = t & ~1u; goto out; }
L_8071FDA: cyc -= 2; CMP(r0, 0x29u);
cyc -= 2; if (!fz) { pc = 0x8072020u; goto out; }
L_8071FDE: cyc -= 2; r14 = 0x8078FE2u;
cyc -= 2; { u32 t = r14 + 2130; r14 = 0x8071FE3u; pc = t & ~1u; goto out; }
L_8071FE2: cyc -= 2; r14 = 0x8078FE6u;
cyc -= 2; { u32 t = r14 + 522; r14 = 0x8071FE7u; pc = t & ~1u; goto out; }
L_8071FE6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8072018u; goto out; }
L_8071FEA: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; w16(r2 + 22, r0);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; w16(r2 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 17);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072006: cyc -= 2; r14 = 0x807200Au;
L_8072008: cyc -= 2; { u32 t = r14 + 734; r14 = 0x807200Bu; pc = t & ~1u; goto out; }
L_807200A: cyc -= 2; { pc = 0x8072040u; goto out; }
    pc = 0x807200Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5858(void)
{
    REGS();
    switch (pc) {
    case 0x8072018u: goto L_8072018;
    case 0x807201Eu: goto L_807201E;
    case 0x8072020u: goto L_8072020;
    case 0x8072024u: goto L_8072024;
    case 0x807203Au: goto L_807203A;
    case 0x8072040u: goto L_8072040;
    case 0x807205Cu: goto L_807205C;
    default: goto bad;
    }
L_8072018: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800401Eu;
cyc -= 2; { u32 t = r14 + 818; r14 = 0x807201Fu; pc = t & ~1u; goto out; }
L_807201E: cyc -= 2; goto L_8072040;
L_8072020: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = 0x3001160u;
L_8072024: cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; w16(r2 + 22, r0);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; w16(r2 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 17);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
L_807203A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8072040u;
cyc -= 2; { u32 t = r14 + 680; r14 = 0x8072041u; pc = t & ~1u; goto out; }
L_8072040: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x89u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807205C;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807205C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807A05Cu;
cyc -= 2; { u32 t = r14 + 2032; r14 = 0x807205Du; pc = t & ~1u; goto out; }
L_807205C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807205Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5859(void)
{
    REGS();
    switch (pc) {
    case 0x8072068u: goto L_8072068;
    case 0x8072080u: goto L_8072080;
    default: goto bad;
    }
L_8072068: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r2 = 0x9u; NZ(r2);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r2 = 0x811B2D8u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000080u;
cyc -= 2; { u32 t = r14 + 3772; r14 = 0x8072081u; pc = t & ~1u; goto out; }
L_8072080: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8072082u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5860(void)
{
    REGS();
    switch (pc) {
    case 0x807208Cu: goto L_807208C;
    case 0x80720A4u: goto L_80720A4;
    case 0x80720B6u: goto L_80720B6;
    case 0x80720C0u: goto L_80720C0;
    default: goto bad;
    }
L_807208C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 18) & 1; r1 = v << 14; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80720AA;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r14 = 0x806F0A4u;
cyc -= 2; { u32 t = r14 + 740; r14 = 0x80720A5u; pc = t & ~1u; goto out; }
L_80720A4: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
L_80720AA: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r14 = 0x80770B6u;
cyc -= 2; { u32 t = r14 + 1186; r14 = 0x80720B7u; pc = t & ~1u; goto out; }
L_80720B6: cyc -= 2; r3 = ldr32(r5 + 48);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80720E0u; goto out; }
L_80720C0: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0xC08u;
cyc -= 2; { pc = 0x80720FAu; goto out; }
    pc = 0x80720D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5861(void)
{
    REGS();
    switch (pc) {
    case 0x80720E0u: goto L_80720E0;
    case 0x80720E6u: goto L_80720E6;
    case 0x80720FAu: goto L_80720FA;
    case 0x807210Cu: goto L_807210C;
    case 0x8072114u: goto L_8072114;
    case 0x807211Au: goto L_807211A;
    default: goto bad;
    }
L_80720E0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_80720E6: cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80720F6;
cyc -= 2; r0 = 0x87u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; goto L_80720FA;
L_80720F6: cyc -= 2; r0 = 0xABu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80720FA: cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 21) & 1; r1 = v << 11; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r14 = 0x800010Cu;
cyc -= 2; { u32 t = r14 + 3468; r14 = 0x807210Du; pc = t & ~1u; goto out; }
L_807210C: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8072120u; goto out; }
L_8072114: cyc -= 2; r0 = 0x79u; NZ(r0);
cyc -= 2; r14 = 0x80A211Au;
cyc -= 2; { u32 t = r14 + 2406; r14 = 0x807211Bu; pc = t & ~1u; goto out; }
L_807211A: cyc -= 2; { pc = 0x8072126u; goto out; }
    pc = 0x807211Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5862(void)
{
    REGS();
    switch (pc) {
    case 0x8072120u: goto L_8072120;
    case 0x8072126u: goto L_8072126;
    case 0x807212Cu: goto L_807212C;
    default: goto bad;
    }
L_8072120: cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; r14 = 0x80A2126u;
cyc -= 2; { u32 t = r14 + 2394; r14 = 0x8072127u; pc = t & ~1u; goto out; }
L_8072126: cyc -= 2; r0 = 0x7Eu; NZ(r0);
cyc -= 2; r14 = 0x80A212Cu;
cyc -= 2; { u32 t = r14 + 2388; r14 = 0x807212Du; pc = t & ~1u; goto out; }
L_807212C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807212Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5863(void)
{
    REGS();
    switch (pc) {
    case 0x8072130u: goto L_8072130;
    case 0x8072150u: goto L_8072150;
    case 0x807215Eu: goto L_807215E;
    case 0x807216Cu: goto L_807216C;
    case 0x8072176u: goto L_8072176;
    case 0x807217Cu: goto L_807217C;
    default: goto bad;
    }
L_8072130: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r2 = ldr32(r3 + 48);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 21) & 1; r1 = v << 11; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_807216C;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 18) & 1; r0 = v << 14; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8072188u; goto out; }
L_8072150: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8072188u; goto out; }
L_807215E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8072188u; goto out; }
L_807216C: cyc -= 2; r0 = 0xFFFBFFFFu;
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; w32(r3 + 48, r2);
cyc -= 2; r14 = 0x8078176u;
cyc -= 2; { u32 t = r14 + 1970; r14 = 0x8072177u; pc = t & ~1u; goto out; }
L_8072176: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807217C;
cyc -= 2; { pc = 0x80722DCu; goto out; }
L_807217C: cyc -= 2; { pc = 0x807221Cu; goto out; }
    pc = 0x807217Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5864(void)
{
    REGS();
    switch (pc) {
    case 0x8072188u: goto L_8072188;
    case 0x80721B6u: goto L_80721B6;
    case 0x80721CAu: goto L_80721CA;
    case 0x80721CEu: goto L_80721CE;
    case 0x80721D2u: goto L_80721D2;
    default: goto bad;
    }
L_8072188: cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80721BA;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_80721BA;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A21B6u;
cyc -= 2; { u32 t = r14 + 18; r14 = 0x80721B7u; pc = t & ~1u; goto out; }
L_80721B6: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_80721BA: cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80721CA;
cyc -= 2; r14 = 0x80791CAu;
cyc -= 2; { u32 t = r14 + 2586; r14 = 0x80721CBu; pc = t & ~1u; goto out; }
L_80721CA: cyc -= 2; r14 = 0x80781CEu;
cyc -= 2; { u32 t = r14 + 1882; r14 = 0x80721CFu; pc = t & ~1u; goto out; }
L_80721CE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80721E8u; goto out; }
L_80721D2: cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0xFFFBFFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r5 + 48, r0);
cyc -= 2; { pc = 0x80722DCu; goto out; }
    pc = 0x80721DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5865(void)
{
    REGS();
    switch (pc) {
    case 0x80721E8u: goto L_80721E8;
    case 0x80721F4u: goto L_80721F4;
    default: goto bad;
    }
L_80721E8: cyc -= 2; r1 = ldr32(r5 + 48);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8072200u; goto out; }
L_80721F4: cyc -= 2; r0 = 0xFFFBFFFFu;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w32(r5 + 48, r1);
cyc -= 2; { pc = 0x80722DCu; goto out; }
    pc = 0x80721FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5866(void)
{
    REGS();
    switch (pc) {
    case 0x8072200u: goto L_8072200;
    case 0x8072206u: goto L_8072206;
    case 0x807220Au: goto L_807220A;
    case 0x8072216u: goto L_8072216;
    case 0x807221Cu: goto L_807221C;
    case 0x8072222u: goto L_8072222;
    default: goto bad;
    }
L_8072200: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807A206u;
cyc -= 2; { u32 t = r14 + 1146; r14 = 0x8072207u; pc = t & ~1u; goto out; }
L_8072206: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80722DCu; goto out; }
L_807220A: cyc -= 2; r1 = ldr32(r5 + 48);
cyc -= 2; r3 = 0x94u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; r3 &= r1; NZ(r3);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x8072228u; goto out; }
L_8072216: cyc -= 2; r0 = 0xFFFBFFFFu;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w32(r5 + 48, r1);
L_807221C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8072222u;
cyc -= 2; { u32 t = r14 + 198; r14 = 0x8072223u; pc = t & ~1u; goto out; }
L_8072222: cyc -= 2; { pc = 0x80722DCu; goto out; }
    pc = 0x8072224u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5867(void)
{
    REGS();
    switch (pc) {
    case 0x8072228u: goto L_8072228;
    case 0x8072234u: goto L_8072234;
    case 0x807227Cu: goto L_807227C;
    case 0x8072280u: goto L_8072280;
    case 0x80722ACu: goto L_80722AC;
    case 0x80722C2u: goto L_80722C2;
    case 0x80722DCu: goto L_80722DC;
    default: goto bad;
    }
L_8072228: cyc -= 2; r0 = rd8(r5 + 18);
cyc -= 2; CMP(r0, 0x17u);
cyc -= 2; if (!fz) goto L_807223A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8008234u;
cyc -= 2; { u32 t = r14 + 1938; r14 = 0x8072235u; pc = t & ~1u; goto out; }
L_8072234: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x5Au);
cyc -= 2; goto L_8072280;
L_807223A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x5Au);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fz) goto L_8072266;
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8072254;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_807225E;
cyc -= 2; goto L_8072278;
L_8072254: cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (fz) goto L_807226E;
cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (fz) goto L_8072276;
cyc -= 2; goto L_8072278;
L_807225E: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; goto L_8072278;
L_8072266: cyc -= 2; r0 = ldr16(r4 + 36);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; goto L_8072278;
L_807226E: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; goto L_8072278;
L_8072276: cyc -= 2; w16(r4 + 36, r3);
L_8072278: cyc -= 2; r14 = 0x807827Cu;
cyc -= 2; { u32 t = r14 + 1748; r14 = 0x807227Du; pc = t & ~1u; goto out; }
L_807227C: cyc -= 2; r14 = 0x8079280u;
cyc -= 2; { u32 t = r14 + 1460; r14 = 0x8072281u; pc = t & ~1u; goto out; }
L_8072280: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807229C;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r0 + 48);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_807229C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; w8(r0 + 0, r1);
L_807229C: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80722AC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80762ACu;
cyc -= 2; { u32 t = r14 + 3608; r14 = 0x80722ADu; pc = t & ~1u; goto out; }
L_80722AC: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80722BE;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80722C2;
L_80722BE: cyc -= 2; r14 = 0x80782C2u;
cyc -= 2; { u32 t = r14 + 2362; r14 = 0x80722C3u; pc = t & ~1u; goto out; }
L_80722C2: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80722D6;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r0 + 48);
cyc -= 2; r2 = 0xFFDBFFFFu;
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w32(r0 + 48, r1);
L_80722D6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80042DCu;
cyc -= 2; { u32 t = r14 + 116; r14 = 0x80722DDu; pc = t & ~1u; goto out; }
L_80722DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80722DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5868(void)
{
    REGS();
    switch (pc) {
    case 0x80722E8u: goto L_80722E8;
    case 0x80722F0u: goto L_80722F0;
    case 0x80722FCu: goto L_80722FC;
    case 0x8072302u: goto L_8072302;
    default: goto bad;
    }
L_80722E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80792F0u;
cyc -= 2; { u32 t = r14 + 116; r14 = 0x80722F1u; pc = t & ~1u; goto out; }
L_80722F0: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8072308u; goto out; }
L_80722FC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807A302u;
cyc -= 2; { u32 t = r14 + 1938; r14 = 0x8072303u; pc = t & ~1u; goto out; }
L_8072302: cyc -= 2; { pc = 0x807230Cu; goto out; }
    pc = 0x8072304u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5869(void)
{
    REGS();
    switch (pc) {
    case 0x8072308u: goto L_8072308;
    case 0x807230Au: goto L_807230A;
    case 0x807230Cu: goto L_807230C;
    case 0x8072368u: goto L_8072368;
    case 0x8072378u: goto L_8072378;
    default: goto bad;
    }
L_8072308: cyc -= 2; r14 = 0x807830Cu;
L_807230A: cyc -= 2; { u32 t = r14 + 1664; r14 = 0x807230Du; pc = t & ~1u; goto out; }
L_807230C: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807231C;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
L_807231C: cyc -= 2; r0 = ldr32(r1 + 48);
cyc -= 2; r5 = 0x40u; NZ(r5);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_8072332;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = rd8(r0 + 24);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
L_8072332: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807234C;
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_807234C: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = rd8(r0 + 15);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8072368;
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8072364;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
L_8072364: cyc -= 2; r14 = 0x8078368u;
cyc -= 2; { u32 t = r14 + 2196; r14 = 0x8072369u; pc = t & ~1u; goto out; }
L_8072368: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8072378;
cyc -= 2; r14 = 0x8079378u;
cyc -= 2; { u32 t = r14 + 2156; r14 = 0x8072379u; pc = t & ~1u; goto out; }
L_8072378: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807237Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5870(void)
{
    REGS();
    switch (pc) {
    case 0x8072388u: goto L_8072388;
    case 0x80723A0u: goto L_80723A0;
    default: goto bad;
    }
L_8072388: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r2 = 0x17u; NZ(r2);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r2 = 0x811B2E0u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80003A0u;
cyc -= 2; { u32 t = r14 + 2972; r14 = 0x80723A1u; pc = t & ~1u; goto out; }
L_80723A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80723A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5871(void)
{
    REGS();
    switch (pc) {
    case 0x80723ACu: goto L_80723AC;
    case 0x80723B8u: goto L_80723B8;
    case 0x8072408u: goto L_8072408;
    default: goto bad;
    }
L_80723AC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8072488u; goto out; }
L_80723B8: cyc -= 2; r7 = 0x1u; NZ(r7);
cyc -= 2; w8(r5 + 13, r7);
cyc -= 2; r2 = ldr16(r5 + 46);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w16(r5 + 50, r1);
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x39u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; w8(r5 + 14, r3);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = v << 13; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8072418u; goto out; }
L_8072408: cyc -= 2; r0 = 0x95u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x38u);
cyc -= 2; { pc = 0x8072450u; goto out; }
    pc = 0x8072414u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5872(void)
{
    REGS();
    switch (pc) {
    case 0x8072418u: goto L_8072418;
    case 0x8072446u: goto L_8072446;
    case 0x8072450u: goto L_8072450;
    case 0x8072478u: goto L_8072478;
    case 0x807247Cu: goto L_807247C;
    case 0x8072482u: goto L_8072482;
    case 0x8072488u: goto L_8072488;
    default: goto bad;
    }
L_8072418: cyc -= 2; r0 = 0x61Cu;
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r1 = ldrsh(r5 + r4);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF446u;
cyc -= 2; { u32 t = r14 + 3548; r14 = 0x8072447u; pc = t & ~1u; goto out; }
L_8072446: cyc -= 2; r1 = 0x4020u;
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_8072450;
cyc -= 2; w8(r5 + 14, r7);
L_8072450: cyc -= 2; r0 = 0x4070u;
cyc -= 2; r7 = 0x2Eu; NZ(r7);
cyc -= 2; r1 = ldrsh(r5 + r7);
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
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; r14 = 0x7FFF478u;
cyc -= 2; { u32 t = r14 + 3374; r14 = 0x8072479u; pc = t & ~1u; goto out; }
L_8072478: cyc -= 2; r14 = 0x807747Cu;
cyc -= 2; { u32 t = r14 + 220; r14 = 0x807247Du; pc = t & ~1u; goto out; }
L_807247C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8072482u;
cyc -= 2; { u32 t = r14 + 26; r14 = 0x8072483u; pc = t & ~1u; goto out; }
L_8072482: cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; r14 = 0x80A2488u;
cyc -= 2; { u32 t = r14 + 1528; r14 = 0x8072489u; pc = t & ~1u; goto out; }
L_8072488: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807248Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5873(void)
{
    REGS();
    switch (pc) {
    case 0x807249Cu: goto L_807249C;
    case 0x80724ACu: goto L_80724AC;
    case 0x80724B2u: goto L_80724B2;
    case 0x80724C6u: goto L_80724C6;
    default: goto bad;
    }
L_807249C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8072500u; goto out; }
L_80724AC: cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x80724D8u; goto out; }
L_80724B2: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x61u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
L_80724C6: cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x624u;
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { pc = 0x8072506u; goto out; }
    pc = 0x80724D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5874(void)
{
    REGS();
    switch (pc) {
    case 0x80724D8u: goto L_80724D8;
    case 0x80724E8u: goto L_80724E8;
    default: goto bad;
    }
L_80724D8: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80724F8u; goto out; }
L_80724E8: cyc -= 2; r0 = 0x954u;
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; { pc = 0x8072506u; goto out; }
    pc = 0x80724EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5875(void)
{
    REGS();
    switch (pc) {
    case 0x80724F8u: goto L_80724F8;
    case 0x8072500u: goto L_8072500;
    case 0x8072506u: goto L_8072506;
    case 0x8072508u: goto L_8072508;
    case 0x8072518u: goto L_8072518;
    default: goto bad;
    }
L_80724F8: cyc -= 2; r0 = 0xC4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; goto L_8072506;
L_8072500: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003506u;
cyc -= 2; { u32 t = r14 + 3658; r14 = 0x8072507u; pc = t & ~1u; goto out; }
L_8072506: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8072508: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r3 = rd8(r5 + 13);
cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x8072520u; goto out; }
L_8072518: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8072592u; goto out; }
    pc = 0x807251Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5876(void)
{
    REGS();
    switch (pc) {
    case 0x8072520u: goto L_8072520;
    case 0x8072526u: goto L_8072526;
    case 0x807255Cu: goto L_807255C;
    case 0x8072586u: goto L_8072586;
    default: goto bad;
    }
L_8072520: cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; CMP(r1, 0x7u);
cyc -= 2; if (!fc || fz) { pc = 0x807258Cu; goto out; }
L_8072526: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; w8(r4 + 21, r3);
cyc -= 2; r0 = 0xD0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x80u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x39u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; w8(r5 + 2, r0);
cyc -= 2; r14 = 0x807855Cu;
cyc -= 2; { u32 t = r14 + 1772; r14 = 0x807255Du; pc = t & ~1u; goto out; }
L_807255C: cyc -= 2; r1 = 0x2Eu; NZ(r1);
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
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x807A586u;
cyc -= 2; { u32 t = r14 + 3882; r14 = 0x8072587u; pc = t & ~1u; goto out; }
L_8072586: cyc -= 2; { pc = 0x8072594u; goto out; }
    pc = 0x8072588u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5877(void)
{
    REGS();
    switch (pc) {
    case 0x807258Cu: goto L_807258C;
    case 0x8072592u: goto L_8072592;
    case 0x8072594u: goto L_8072594;
    default: goto bad;
    }
L_807258C: cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r0 = v >> 26; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r1, 0x1u);
L_8072592: cyc -= 2; w8(r4 + 15, r0);
L_8072594: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8072596u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5878(void)
{
    REGS();
    switch (pc) {
    case 0x8072598u: goto L_8072598;
    case 0x80725ACu: goto L_80725AC;
    case 0x80725B2u: goto L_80725B2;
    case 0x80725BEu: goto L_80725BE;
    case 0x80725EAu: goto L_80725EA;
    case 0x80725F6u: goto L_80725F6;
    case 0x80725FCu: goto L_80725FC;
    case 0x8072638u: goto L_8072638;
    case 0x807263Cu: goto L_807263C;
    default: goto bad;
    }
L_8072598: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; r1 = 0x28u; NZ(r1);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80035ACu;
cyc -= 2; { u32 t = r14 + 3494; r14 = 0x80725ADu; pc = t & ~1u; goto out; }
L_80725AC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E5B2u;
cyc -= 2; { u32 t = r14 + 3542; r14 = 0x80725B3u; pc = t & ~1u; goto out; }
L_80725B2: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80725BE;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { pc = 0x807267Cu; goto out; }
L_80725BE: cyc -= 2; r0 = 0x4021u;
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
cyc -= 2; r14 = 0x7FFF5EAu;
cyc -= 2; { u32 t = r14 + 3004; r14 = 0x80725EBu; pc = t & ~1u; goto out; }
L_80725EA: cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80795F6u;
cyc -= 2; { u32 t = r14 + 1838; r14 = 0x80725F7u; pc = t & ~1u; goto out; }
L_80725F6: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807264Cu; goto out; }
L_80725FC: cyc -= 2; r0 = rd8(r5 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r0 = 0xE4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r5 + 32, r0);
cyc -= 2; r0 = ldr32(r5 + 52);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r5 + 52, r0);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; w8(r1 + 2, r0);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806E638u;
cyc -= 2; { u32 t = r14 + 3164; r14 = 0x8072639u; pc = t & ~1u; goto out; }
L_8072638: cyc -= 2; r14 = 0x807863Cu;
cyc -= 2; { u32 t = r14 + 1548; r14 = 0x807263Du; pc = t & ~1u; goto out; }
L_807263C: cyc -= 2; { pc = 0x807267Cu; goto out; }
    pc = 0x807263Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5879(void)
{
    REGS();
    switch (pc) {
    case 0x807264Cu: goto L_807264C;
    case 0x8072650u: goto L_8072650;
    case 0x807265Au: goto L_807265A;
    case 0x807267Cu: goto L_807267C;
    default: goto bad;
    }
L_807264C: cyc -= 2; r14 = 0x8051650u;
cyc -= 2; { u32 t = r14 + 3064; r14 = 0x8072651u; pc = t & ~1u; goto out; }
L_8072650: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807265A;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800365Au;
cyc -= 2; { u32 t = r14 + 3968; r14 = 0x807265Bu; pc = t & ~1u; goto out; }
L_807265A: cyc -= 2; r0 = rd8(r5 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
cyc -= 2; SUBS(r4, r4, 0x4u);
cyc -= 2; { u32 v = r4; fc = (v >> 20) & 1; r4 = v << 12; NZ(r4); }
cyc -= 2; w32(r5 + 32, r4);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = 0x7Cu; NZ(r0);
cyc -= 2; r14 = 0x80A267Cu;
cyc -= 2; { u32 t = r14 + 1028; r14 = 0x807267Du; pc = t & ~1u; goto out; }
L_807267C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807267Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5880(void)
{
    REGS();
    switch (pc) {
    case 0x8072684u: goto L_8072684;
    case 0x807268Cu: goto L_807268C;
    case 0x8072692u: goto L_8072692;
    case 0x807269Cu: goto L_807269C;
    case 0x80726A0u: goto L_80726A0;
    case 0x80726A8u: goto L_80726A8;
    case 0x80726B0u: goto L_80726B0;
    case 0x80726B4u: goto L_80726B4;
    case 0x80726B8u: goto L_80726B8;
    case 0x80726C6u: goto L_80726C6;
    case 0x80726CAu: goto L_80726CA;
    default: goto bad;
    }
L_8072684: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800368Cu;
cyc -= 2; { u32 t = r14 + 3268; r14 = 0x807268Du; pc = t & ~1u; goto out; }
L_807268C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E692u;
cyc -= 2; { u32 t = r14 + 2634; r14 = 0x8072693u; pc = t & ~1u; goto out; }
L_8072692: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800369Cu;
cyc -= 2; { u32 t = r14 + 2496; r14 = 0x807269Du; pc = t & ~1u; goto out; }
L_807269C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80726D4u; goto out; }
L_80726A0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x80086A8u;
cyc -= 2; { u32 t = r14 + 384; r14 = 0x80726A9u; pc = t & ~1u; goto out; }
L_80726A8: cyc -= 2; r4 = 0x3003F80u;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80726D0u; goto out; }
L_80726B0: cyc -= 2; r14 = 0x80086B4u;
cyc -= 2; { u32 t = r14 + 1286; r14 = 0x80726B5u; pc = t & ~1u; goto out; }
L_80726B4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80726D4u; goto out; }
L_80726B8: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80726D4u; goto out; }
L_80726C6: cyc -= 2; r14 = 0x80786CAu;
cyc -= 2; { u32 t = r14 + 1310; r14 = 0x80726CBu; pc = t & ~1u; goto out; }
L_80726CA: cyc -= 2; { pc = 0x80726D4u; goto out; }
    pc = 0x80726CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5881(void)
{
    REGS();
    switch (pc) {
    case 0x80726D0u: goto L_80726D0;
    case 0x80726D4u: goto L_80726D4;
    default: goto bad;
    }
L_80726D0: cyc -= 2; r14 = 0x80786D4u;
cyc -= 2; { u32 t = r14 + 1396; r14 = 0x80726D5u; pc = t & ~1u; goto out; }
L_80726D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80726D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5882(void)
{
    REGS();
    switch (pc) {
    case 0x80726D8u: goto L_80726D8;
    case 0x80726F0u: goto L_80726F0;
    default: goto bad;
    }
L_80726D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r2 = 0x11u; NZ(r2);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r2 = 0x811B2F4u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80006F0u;
cyc -= 2; { u32 t = r14 + 2124; r14 = 0x80726F1u; pc = t & ~1u; goto out; }
L_80726F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80726F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5883(void)
{
    REGS();
    switch (pc) {
    case 0x80726FCu: goto L_80726FC;
    case 0x807270Au: goto L_807270A;
    default: goto bad;
    }
L_80726FC: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r3 = 0x3003F80u;
L_807270A: cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Au);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 15, r1);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; w8(r0 + 21, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; w16(r0 + 36, r1);
cyc -= 2; r0 = 0x524u;
cyc -= 2; w16(r3 + 8, r0);
cyc -= 2; w8(r3 + 5, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807272Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5884(void)
{
    REGS();
    switch (pc) {
    case 0x8072738u: goto L_8072738;
    case 0x8072742u: goto L_8072742;
    case 0x8072756u: goto L_8072756;
    case 0x807278Au: goto L_807278A;
    default: goto bad;
    }
L_8072738: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003742u;
cyc -= 2; { u32 t = r14 + 3088; r14 = 0x8072743u; pc = t & ~1u; goto out; }
L_8072742: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_8072758;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E756u;
cyc -= 2; { u32 t = r14 + 2438; r14 = 0x8072757u; pc = t & ~1u; goto out; }
L_8072756: cyc -= 2; goto L_807278A;
L_8072758: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fc && !fz) goto L_807276C;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_807276C: cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; r14 = 0x807678Au;
cyc -= 2; { u32 t = r14 + 3534; r14 = 0x807278Bu; pc = t & ~1u; goto out; }
L_807278A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807278Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_5885(void)
{
    REGS();
    switch (pc) {
    case 0x8072790u: goto L_8072790;
    case 0x8072798u: goto L_8072798;
    case 0x80727A4u: goto L_80727A4;
    case 0x80727B0u: goto L_80727B0;
    case 0x80727B6u: goto L_80727B6;
    case 0x80727BCu: goto L_80727BC;
    case 0x80727C6u: goto L_80727C6;
    case 0x80727CEu: goto L_80727CE;
    case 0x80727D8u: goto L_80727D8;
    case 0x80727DCu: goto L_80727DC;
    case 0x80727E0u: goto L_80727E0;
    case 0x80727E2u: goto L_80727E2;
    case 0x80727F6u: goto L_80727F6;
    case 0x80727FAu: goto L_80727FA;
    default: goto bad;
    }
L_8072790: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003798u;
cyc -= 2; { u32 t = r14 + 3000; r14 = 0x8072799u; pc = t & ~1u; goto out; }
L_8072798: cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806E7A4u;
cyc -= 2; { u32 t = r14 + 2800; r14 = 0x80727A5u; pc = t & ~1u; goto out; }
L_80727A4: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80727B6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E7B0u;
cyc -= 2; { u32 t = r14 + 2348; r14 = 0x80727B1u; pc = t & ~1u; goto out; }
L_80727B0: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; { pc = 0x80728BCu; goto out; }
L_80727B6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E7BCu;
cyc -= 2; { u32 t = r14 + 2484; r14 = 0x80727BDu; pc = t & ~1u; goto out; }
L_80727BC: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFF7C6u;
cyc -= 2; { u32 t = r14 + 2866; r14 = 0x80727C7u; pc = t & ~1u; goto out; }
L_80727C6: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r5 = rd8(r4 + 15);
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (fz) { pc = 0x807280Cu; goto out; }
L_80727CE: cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_80727D8;
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_80727E2;
cyc -= 2; { pc = 0x80728A8u; goto out; }
L_80727D8: cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (fz) { pc = 0x8072836u; goto out; }
L_80727DC: cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (fz) { pc = 0x807286Cu; goto out; }
L_80727E0: cyc -= 2; { pc = 0x80728A8u; goto out; }
L_80727E2: cyc -= 2; r1 = 0x811B31Cu;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80077F6u;
cyc -= 2; { u32 t = r14 + 1656; r14 = 0x80727F7u; pc = t & ~1u; goto out; }
L_80727F6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80728A8u; goto out; }
L_80727FA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { pc = 0x80728A8u; goto out; }
    pc = 0x8072802u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

