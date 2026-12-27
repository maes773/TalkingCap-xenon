#include "rec.h"

void rec_6514(void)
{
    REGS();
    switch (pc) {
    case 0x807C384u: goto L_807C384;
    case 0x807C386u: goto L_807C386;
    case 0x807C388u: goto L_807C388;
    case 0x807C38Au: goto L_807C38A;
    case 0x807C38Cu: goto L_807C38C;
    case 0x807C38Eu: goto L_807C38E;
    case 0x807C390u: goto L_807C390;
    case 0x807C392u: goto L_807C392;
    case 0x807C394u: goto L_807C394;
    case 0x807C396u: goto L_807C396;
    case 0x807C398u: goto L_807C398;
    case 0x807C39Au: goto L_807C39A;
    case 0x807C39Cu: goto L_807C39C;
    case 0x807C39Eu: goto L_807C39E;
    case 0x807C3A0u: goto L_807C3A0;
    case 0x807C3A2u: goto L_807C3A2;
    case 0x807C3A4u: goto L_807C3A4;
    case 0x807C3A6u: goto L_807C3A6;
    default: goto bad;
    }
L_807C384: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C386: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807C388: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807C38A: cyc -= 2; SUBS(r0, 0u, r0);
L_807C38C: cyc -= 2; CMP(r1, r0);
L_807C38E: cyc -= 2; if (fz) { pc = 0x807C3B8u; goto out; }
L_807C390: cyc -= 2; r0 = 0x7FFFFFFFu;
L_807C392: cyc -= 2; r0 &= r1; NZ(r0);
L_807C394: cyc -= 2; r1 = 0x8323FECu;
L_807C396: cyc -= 2; ADDS(r1, r0, r1);
L_807C398: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_807C39A: cyc -= 2; CMP(r0, 0x6u);
L_807C39C: cyc -= 2; if (!fz) { pc = 0x807C3B0u; goto out; }
L_807C39E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807C3A0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807C3A2: cyc -= 2; r14 = 0x80B03A6u;
L_807C3A4: cyc -= 2; { u32 t = r14 + 1682; r14 = 0x807C3A7u; pc = t & ~1u; goto out; }
L_807C3A6: cyc -= 2; { pc = 0x807C3B8u; goto out; }
    pc = 0x807C3A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6515(void)
{
    REGS();
    switch (pc) {
    case 0x807C3B0u: goto L_807C3B0;
    case 0x807C3B2u: goto L_807C3B2;
    case 0x807C3B4u: goto L_807C3B4;
    case 0x807C3B6u: goto L_807C3B6;
    case 0x807C3B8u: goto L_807C3B8;
    default: goto bad;
    }
L_807C3B0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807C3B2: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807C3B4: cyc -= 2; r14 = 0x80B03B8u;
L_807C3B6: cyc -= 2; { u32 t = r14 + 1668; r14 = 0x807C3B9u; pc = t & ~1u; goto out; }
L_807C3B8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C3BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6516(void)
{
    REGS();
    switch (pc) {
    case 0x807C3BCu: goto L_807C3BC;
    case 0x807C3BEu: goto L_807C3BE;
    case 0x807C3C0u: goto L_807C3C0;
    case 0x807C3C2u: goto L_807C3C2;
    case 0x807C3C4u: goto L_807C3C4;
    case 0x807C3C6u: goto L_807C3C6;
    case 0x807C3C8u: goto L_807C3C8;
    case 0x807C3CAu: goto L_807C3CA;
    case 0x807C3CCu: goto L_807C3CC;
    case 0x807C3CEu: goto L_807C3CE;
    case 0x807C3D0u: goto L_807C3D0;
    case 0x807C3D2u: goto L_807C3D2;
    case 0x807C3D4u: goto L_807C3D4;
    case 0x807C3D6u: goto L_807C3D6;
    case 0x807C3D8u: goto L_807C3D8;
    case 0x807C3DAu: goto L_807C3DA;
    case 0x807C3DCu: goto L_807C3DC;
    case 0x807C3DEu: goto L_807C3DE;
    case 0x807C3E0u: goto L_807C3E0;
    case 0x807C3E2u: goto L_807C3E2;
    case 0x807C3E4u: goto L_807C3E4;
    case 0x807C3E6u: goto L_807C3E6;
    case 0x807C3E8u: goto L_807C3E8;
    case 0x807C3EAu: goto L_807C3EA;
    case 0x807C3ECu: goto L_807C3EC;
    default: goto bad;
    }
L_807C3BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807C3BE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807C3C0: cyc -= 2; r4 = 0x202CEB4u;
L_807C3C2: cyc -= 2; r1 = ldr32(r5 + 0);
L_807C3C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807C3C6: cyc -= 2; r14 = 0x807B3CAu;
L_807C3C8: cyc -= 2; { u32 t = r14 + 4026; r14 = 0x807C3CBu; pc = t & ~1u; goto out; }
L_807C3CA: cyc -= 2; r0 = 0xFFFFE000u;
L_807C3CC: cyc -= 2; ADDS(r4, r4, r0);
L_807C3CE: cyc -= 2; r1 = ldr32(r5 + 4);
L_807C3D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807C3D2: cyc -= 2; r14 = 0x807B3D6u;
L_807C3D4: cyc -= 2; { u32 t = r14 + 4014; r14 = 0x807C3D7u; pc = t & ~1u; goto out; }
L_807C3D6: cyc -= 2; r4 = 0x2012654u;
L_807C3D8: cyc -= 2; r1 = ldr32(r5 + 8);
L_807C3DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807C3DC: cyc -= 2; r14 = 0x807B3E0u;
L_807C3DE: cyc -= 2; { u32 t = r14 + 4004; r14 = 0x807C3E1u; pc = t & ~1u; goto out; }
L_807C3E0: cyc -= 2; r0 = 0xFFFFE000u;
L_807C3E2: cyc -= 2; ADDS(r4, r4, r0);
L_807C3E4: cyc -= 2; r1 = ldr32(r5 + 12);
L_807C3E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807C3E8: cyc -= 2; r14 = 0x807B3ECu;
L_807C3EA: cyc -= 2; { u32 t = r14 + 3992; r14 = 0x807C3EDu; pc = t & ~1u; goto out; }
L_807C3EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C3EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6517(void)
{
    REGS();
    switch (pc) {
    case 0x807C3FCu: goto L_807C3FC;
    case 0x807C3FEu: goto L_807C3FE;
    case 0x807C400u: goto L_807C400;
    case 0x807C402u: goto L_807C402;
    case 0x807C404u: goto L_807C404;
    case 0x807C406u: goto L_807C406;
    case 0x807C408u: goto L_807C408;
    case 0x807C40Au: goto L_807C40A;
    case 0x807C40Cu: goto L_807C40C;
    case 0x807C40Eu: goto L_807C40E;
    case 0x807C410u: goto L_807C410;
    case 0x807C412u: goto L_807C412;
    case 0x807C414u: goto L_807C414;
    case 0x807C416u: goto L_807C416;
    case 0x807C418u: goto L_807C418;
    case 0x807C41Au: goto L_807C41A;
    case 0x807C41Cu: goto L_807C41C;
    case 0x807C41Eu: goto L_807C41E;
    case 0x807C420u: goto L_807C420;
    case 0x807C422u: goto L_807C422;
    case 0x807C424u: goto L_807C424;
    case 0x807C426u: goto L_807C426;
    case 0x807C428u: goto L_807C428;
    case 0x807C42Au: goto L_807C42A;
    case 0x807C42Cu: goto L_807C42C;
    case 0x807C42Eu: goto L_807C42E;
    default: goto bad;
    }
L_807C3FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807C3FE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807C400: cyc -= 2; r0 = 0x6004000u;
L_807C402: cyc -= 2; r1 = ldr32(r5 + 0);
L_807C404: cyc -= 2; r14 = 0x807B408u;
L_807C406: cyc -= 2; { u32 t = r14 + 3964; r14 = 0x807C409u; pc = t & ~1u; goto out; }
L_807C408: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_807C40A: cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
L_807C40C: cyc -= 2; r1 = ldr32(r5 + 4);
L_807C40E: cyc -= 2; r14 = 0x807B412u;
L_807C410: cyc -= 2; { u32 t = r14 + 3954; r14 = 0x807C413u; pc = t & ~1u; goto out; }
L_807C412: cyc -= 2; r0 = 0x6008000u;
L_807C414: cyc -= 2; r1 = ldr32(r5 + 8);
L_807C416: cyc -= 2; r14 = 0x807B41Au;
L_807C418: cyc -= 2; { u32 t = r14 + 3946; r14 = 0x807C41Bu; pc = t & ~1u; goto out; }
L_807C41A: cyc -= 2; r4 = 0x20176E0u;
L_807C41C: cyc -= 2; r1 = ldr32(r5 + 12);
L_807C41E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807C420: cyc -= 2; r14 = 0x807B424u;
L_807C422: cyc -= 2; { u32 t = r14 + 3936; r14 = 0x807C425u; pc = t & ~1u; goto out; }
L_807C424: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807C426: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807C428: cyc -= 2; r2 = 0xDu; NZ(r2);
L_807C42A: cyc -= 2; r14 = 0x801D42Eu;
L_807C42C: cyc -= 2; { u32 t = r14 + 862; r14 = 0x807C42Fu; pc = t & ~1u; goto out; }
L_807C42E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C430u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6518(void)
{
    REGS();
    switch (pc) {
    case 0x807C43Cu: goto L_807C43C;
    case 0x807C43Eu: goto L_807C43E;
    case 0x807C440u: goto L_807C440;
    case 0x807C442u: goto L_807C442;
    case 0x807C444u: goto L_807C444;
    case 0x807C446u: goto L_807C446;
    case 0x807C448u: goto L_807C448;
    case 0x807C44Au: goto L_807C44A;
    case 0x807C44Cu: goto L_807C44C;
    case 0x807C44Eu: goto L_807C44E;
    case 0x807C450u: goto L_807C450;
    case 0x807C452u: goto L_807C452;
    case 0x807C454u: goto L_807C454;
    case 0x807C456u: goto L_807C456;
    case 0x807C458u: goto L_807C458;
    case 0x807C45Au: goto L_807C45A;
    case 0x807C45Cu: goto L_807C45C;
    case 0x807C45Eu: goto L_807C45E;
    case 0x807C460u: goto L_807C460;
    case 0x807C462u: goto L_807C462;
    case 0x807C464u: goto L_807C464;
    case 0x807C466u: goto L_807C466;
    case 0x807C468u: goto L_807C468;
    case 0x807C46Au: goto L_807C46A;
    case 0x807C46Cu: goto L_807C46C;
    case 0x807C46Eu: goto L_807C46E;
    case 0x807C470u: goto L_807C470;
    case 0x807C472u: goto L_807C472;
    case 0x807C474u: goto L_807C474;
    case 0x807C476u: goto L_807C476;
    case 0x807C478u: goto L_807C478;
    case 0x807C47Au: goto L_807C47A;
    case 0x807C47Cu: goto L_807C47C;
    case 0x807C47Eu: goto L_807C47E;
    case 0x807C480u: goto L_807C480;
    case 0x807C482u: goto L_807C482;
    case 0x807C484u: goto L_807C484;
    case 0x807C486u: goto L_807C486;
    case 0x807C488u: goto L_807C488;
    case 0x807C48Au: goto L_807C48A;
    case 0x807C48Cu: goto L_807C48C;
    case 0x807C48Eu: goto L_807C48E;
    case 0x807C490u: goto L_807C490;
    case 0x807C492u: goto L_807C492;
    case 0x807C494u: goto L_807C494;
    case 0x807C496u: goto L_807C496;
    case 0x807C498u: goto L_807C498;
    case 0x807C49Au: goto L_807C49A;
    case 0x807C49Cu: goto L_807C49C;
    case 0x807C49Eu: goto L_807C49E;
    default: goto bad;
    }
L_807C43C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C43E: cyc -= 2; r0 = 0x2002A40u;
L_807C440: cyc -= 2; r12 = r0;
L_807C442: cyc -= 2; r1 = ldr16(r0 + 0);
L_807C444: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807C446: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807C448: cyc -= 2; CMP(r1, r0);
L_807C44A: cyc -= 2; if (fz) goto L_807C48A;
L_807C44C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807C44E: cyc -= 2; r0 = r12;
L_807C450: cyc -= 2; w8(r0 + 0, r2);
L_807C452: cyc -= 2; r3 = 0x1u; NZ(r3);
L_807C454: cyc -= 2; w8(r0 + 1, r3);
L_807C456: cyc -= 2; w8(r0 + 8, r3);
L_807C458: cyc -= 2; r1 = r12;
L_807C45A: cyc -= 2; ADDS(r1, r1, 0xAAu);
L_807C45C: cyc -= 2; r0 = 0x18u; NZ(r0);
L_807C45E: cyc -= 2; w8(r1 + 0, r0);
L_807C460: cyc -= 2; ADDS(r1, r1, 0x1u);
L_807C462: cyc -= 2; w8(r1 + 0, r0);
L_807C464: cyc -= 2; SUBS(r1, r1, 0x23u);
L_807C466: cyc -= 2; r0 = 0x22u; NZ(r0);
L_807C468: cyc -= 2; w8(r1 + 0, r0);
L_807C46A: cyc -= 2; ADDS(r1, r1, 0x1u);
L_807C46C: cyc -= 2; r0 = 0x15u; NZ(r0);
L_807C46E: cyc -= 2; w8(r1 + 0, r0);
L_807C470: cyc -= 2; r0 = r12;
L_807C472: cyc -= 2; ADDS(r0, r0, 0x8Au);
L_807C474: cyc -= 2; w8(r0 + 0, r2);
L_807C476: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807C478: cyc -= 2; w8(r0 + 0, r2);
L_807C47A: cyc -= 2; ADDS(r0, r0, 0x5u);
L_807C47C: cyc -= 2; w8(r0 + 0, r3);
L_807C47E: cyc -= 2; ADDS(r1, r1, 0x3u);
L_807C480: cyc -= 2; r0 = 0x90u; NZ(r0);
L_807C482: cyc -= 2; w16(r1 + 0, r0);
L_807C484: cyc -= 2; ADDS(r1, r1, 0x2u);
L_807C486: cyc -= 2; r0 = 0x38u; NZ(r0);
L_807C488: cyc -= 2; w16(r1 + 0, r0);
L_807C48A: cyc -= 2; r1 = r12;
L_807C48C: cyc -= 2; ADDS(r1, r1, 0x80u);
L_807C48E: cyc -= 2; r0 = rd8(r1 + 0);
L_807C490: cyc -= 2; CMP(r0, 0x0u);
L_807C492: cyc -= 2; if (!fz) goto L_807C49C;
L_807C494: cyc -= 2; r0 = 0x811DBB8u;
L_807C496: cyc -= 2; r2 = 0x5u; NZ(r2);
L_807C498: cyc -= 2; r14 = 0x801D49Cu;
L_807C49A: cyc -= 2; { u32 t = r14 + 520; r14 = 0x807C49Du; pc = t & ~1u; goto out; }
L_807C49C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807C49E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C4A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6519(void)
{
    REGS();
    switch (pc) {
    case 0x807C4A8u: goto L_807C4A8;
    case 0x807C4AAu: goto L_807C4AA;
    case 0x807C4ACu: goto L_807C4AC;
    case 0x807C4AEu: goto L_807C4AE;
    case 0x807C4B0u: goto L_807C4B0;
    case 0x807C4B2u: goto L_807C4B2;
    case 0x807C4B4u: goto L_807C4B4;
    case 0x807C4B6u: goto L_807C4B6;
    case 0x807C4B8u: goto L_807C4B8;
    case 0x807C4BAu: goto L_807C4BA;
    case 0x807C4BCu: goto L_807C4BC;
    default: goto bad;
    }
L_807C4A8: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807C4AA: cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_807C4AC: cyc -= 2; r1 = 0x2002B32u;
L_807C4AE: cyc -= 2; ADDS(r0, r0, r1);
L_807C4B0: cyc -= 2; r0 = rd8(r0 + 0);
L_807C4B2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_807C4B4: cyc -= 2; r2 &= r1; NZ(r2);
L_807C4B6: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_807C4B8: cyc -= 2; r0 = asr_r(r0, r2 & 255, &fc); NZ(r0);
L_807C4BA: cyc -= 2; r0 &= r1; NZ(r0);
L_807C4BC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807C4BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6520(void)
{
    REGS();
    switch (pc) {
    case 0x807C4C4u: goto L_807C4C4;
    case 0x807C4C6u: goto L_807C4C6;
    case 0x807C4C8u: goto L_807C4C8;
    case 0x807C4CAu: goto L_807C4CA;
    case 0x807C4CCu: goto L_807C4CC;
    case 0x807C4CEu: goto L_807C4CE;
    case 0x807C4D0u: goto L_807C4D0;
    case 0x807C4D2u: goto L_807C4D2;
    case 0x807C4D4u: goto L_807C4D4;
    case 0x807C4D6u: goto L_807C4D6;
    case 0x807C4D8u: goto L_807C4D8;
    case 0x807C4DAu: goto L_807C4DA;
    case 0x807C4DCu: goto L_807C4DC;
    case 0x807C4DEu: goto L_807C4DE;
    case 0x807C4E0u: goto L_807C4E0;
    case 0x807C4E2u: goto L_807C4E2;
    case 0x807C4E4u: goto L_807C4E4;
    default: goto bad;
    }
L_807C4C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807C4C6: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807C4C8: cyc -= 2; { u32 v = r3; fc = (v >> 1) & 1; r4 = v >> 2; NZ(r4); }
L_807C4CA: cyc -= 2; r0 = 0x2002B32u;
L_807C4CC: cyc -= 2; ADDS(r4, r4, r0);
L_807C4CE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_807C4D0: cyc -= 2; r3 &= r0; NZ(r3);
L_807C4D2: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_807C4D4: cyc -= 2; r1 = lsl_r(r1, r3 & 255, &fc); NZ(r1);
L_807C4D6: cyc -= 2; r2 = rd8(r4 + 0);
L_807C4D8: cyc -= 2; r0 = lsl_r(r0, r3 & 255, &fc); NZ(r0);
L_807C4DA: cyc -= 2; r0 &= r2; NZ(r0);
L_807C4DC: cyc -= 2; r2 ^= r0; NZ(r2);
L_807C4DE: cyc -= 2; r2 |= r1; NZ(r2);
L_807C4E0: cyc -= 2; w8(r4 + 0, r2);
L_807C4E2: cyc -= 2; r0 = lsr_r(r0, r3 & 255, &fc); NZ(r0);
L_807C4E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C4E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6521(void)
{
    REGS();
    switch (pc) {
    case 0x807C4ECu: goto L_807C4EC;
    case 0x807C4EEu: goto L_807C4EE;
    case 0x807C4F0u: goto L_807C4F0;
    case 0x807C4F2u: goto L_807C4F2;
    case 0x807C4F4u: goto L_807C4F4;
    case 0x807C4F6u: goto L_807C4F6;
    case 0x807C4F8u: goto L_807C4F8;
    case 0x807C4FAu: goto L_807C4FA;
    case 0x807C4FCu: goto L_807C4FC;
    case 0x807C4FEu: goto L_807C4FE;
    case 0x807C500u: goto L_807C500;
    case 0x807C502u: goto L_807C502;
    default: goto bad;
    }
L_807C4EC: cyc -= 2; r2 = 0x2002A40u;
L_807C4EE: cyc -= 2; r1 = 0x2033A90u;
L_807C4F0: cyc -= 2; r3 = 0x47Cu;
L_807C4F2: cyc -= 2; ADDS(r2, r2, r3);
L_807C4F4: cyc -= 2; r1 = rd8(r1 + 3);
L_807C4F6: cyc -= 2; ADDS(r2, r2, r1);
L_807C4F8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807C4FA: cyc -= 2; r1 = lsl_r(r1, r0 & 255, &fc); NZ(r1);
L_807C4FC: cyc -= 2; r0 = rd8(r2 + 0);
L_807C4FE: cyc -= 2; r1 |= r0; NZ(r1);
L_807C500: cyc -= 2; w8(r2 + 0, r1);
L_807C502: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807C504u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6522(void)
{
    REGS();
    switch (pc) {
    case 0x807C510u: goto L_807C510;
    case 0x807C512u: goto L_807C512;
    case 0x807C514u: goto L_807C514;
    case 0x807C516u: goto L_807C516;
    case 0x807C518u: goto L_807C518;
    case 0x807C51Au: goto L_807C51A;
    case 0x807C51Cu: goto L_807C51C;
    case 0x807C51Eu: goto L_807C51E;
    case 0x807C520u: goto L_807C520;
    case 0x807C522u: goto L_807C522;
    case 0x807C524u: goto L_807C524;
    case 0x807C526u: goto L_807C526;
    default: goto bad;
    }
L_807C510: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807C512: cyc -= 2; r0 = 0x2002A40u;
L_807C514: cyc -= 2; r1 = 0x2033A90u;
L_807C516: cyc -= 2; r3 = 0x47Cu;
L_807C518: cyc -= 2; ADDS(r0, r0, r3);
L_807C51A: cyc -= 2; r1 = rd8(r1 + 3);
L_807C51C: cyc -= 2; ADDS(r0, r0, r1);
L_807C51E: cyc -= 2; r0 = rd8(r0 + 0);
L_807C520: cyc -= 2; r0 = asr_r(r0, r2 & 255, &fc); NZ(r0);
L_807C522: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807C524: cyc -= 2; r0 &= r1; NZ(r0);
L_807C526: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807C528u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6523(void)
{
    REGS();
    switch (pc) {
    case 0x807C534u: goto L_807C534;
    case 0x807C536u: goto L_807C536;
    case 0x807C538u: goto L_807C538;
    case 0x807C53Au: goto L_807C53A;
    case 0x807C53Cu: goto L_807C53C;
    case 0x807C53Eu: goto L_807C53E;
    case 0x807C540u: goto L_807C540;
    case 0x807C542u: goto L_807C542;
    default: goto bad;
    }
L_807C534: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C536: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807C538: cyc -= 2; r0 = 0x2002C9Cu;
L_807C53A: cyc -= 2; ADDS(r2, r2, r1);
L_807C53C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807C53E: cyc -= 2; r14 = 0x801D542u;
L_807C540: cyc -= 2; { u32 t = r14 + 158; r14 = 0x807C543u; pc = t & ~1u; goto out; }
L_807C542: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C544u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6524(void)
{
    REGS();
    switch (pc) {
    case 0x807C548u: goto L_807C548;
    case 0x807C54Au: goto L_807C54A;
    case 0x807C54Cu: goto L_807C54C;
    case 0x807C54Eu: goto L_807C54E;
    case 0x807C550u: goto L_807C550;
    case 0x807C552u: goto L_807C552;
    case 0x807C554u: goto L_807C554;
    case 0x807C556u: goto L_807C556;
    case 0x807C558u: goto L_807C558;
    case 0x807C55Au: goto L_807C55A;
    default: goto bad;
    }
L_807C548: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C54A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807C54C: cyc -= 2; ADDS(r3, r1, 0x0u);
L_807C54E: cyc -= 2; CMP(r2, 0x11u);
L_807C550: cyc -= 2; if (fc && !fz) { pc = 0x807C5A8u; goto out; }
L_807C552: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807C554: cyc -= 2; r1 = 0x807C560u;
L_807C556: cyc -= 2; ADDS(r0, r0, r1);
L_807C558: cyc -= 2; r0 = ldr32(r0 + 0);
L_807C55A: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x807C55Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6525(void)
{
    REGS();
    switch (pc) {
    case 0x807C5A8u: goto L_807C5A8;
    case 0x807C5AAu: goto L_807C5AA;
    case 0x807C5ACu: goto L_807C5AC;
    case 0x807C5AEu: goto L_807C5AE;
    case 0x807C5B0u: goto L_807C5B0;
    case 0x807C5B2u: goto L_807C5B2;
    case 0x807C5B4u: goto L_807C5B4;
    case 0x807C5B6u: goto L_807C5B6;
    case 0x807C5B8u: goto L_807C5B8;
    case 0x807C5BAu: goto L_807C5BA;
    case 0x807C5BCu: goto L_807C5BC;
    default: goto bad;
    }
L_807C5A8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807C5AA: cyc -= 2; { pc = 0x807C5EEu; goto out; }
L_807C5AC: cyc -= 2; r0 = 0x811DB9Cu;
L_807C5AE: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807C5B0: cyc -= 2; ADDS(r1, r1, r0);
L_807C5B2: cyc -= 2; r0 = ldr16(r1 + 0);
L_807C5B4: cyc -= 2; ADDS(r1, r3, 0x0u);
L_807C5B6: cyc -= 2; r14 = 0x807B5BAu;
L_807C5B8: cyc -= 2; { u32 t = r14 + 3962; r14 = 0x807C5BBu; pc = t & ~1u; goto out; }
L_807C5BA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807C5BC: cyc -= 2; { pc = 0x807C5EEu; goto out; }
    pc = 0x807C5BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6526(void)
{
    REGS();
    switch (pc) {
    case 0x807C5C4u: goto L_807C5C4;
    case 0x807C5C6u: goto L_807C5C6;
    case 0x807C5C8u: goto L_807C5C8;
    case 0x807C5CAu: goto L_807C5CA;
    case 0x807C5CCu: goto L_807C5CC;
    case 0x807C5CEu: goto L_807C5CE;
    case 0x807C5D0u: goto L_807C5D0;
    case 0x807C5D2u: goto L_807C5D2;
    case 0x807C5D4u: goto L_807C5D4;
    case 0x807C5D6u: goto L_807C5D6;
    case 0x807C5D8u: goto L_807C5D8;
    case 0x807C5DAu: goto L_807C5DA;
    case 0x807C5DCu: goto L_807C5DC;
    case 0x807C5DEu: goto L_807C5DE;
    case 0x807C5E0u: goto L_807C5E0;
    case 0x807C5E2u: goto L_807C5E2;
    case 0x807C5E4u: goto L_807C5E4;
    case 0x807C5E6u: goto L_807C5E6;
    case 0x807C5E8u: goto L_807C5E8;
    case 0x807C5EAu: goto L_807C5EA;
    case 0x807C5ECu: goto L_807C5EC;
    case 0x807C5EEu: goto L_807C5EE;
    case 0x807C5F0u: goto L_807C5F0;
    default: goto bad;
    }
L_807C5C4: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807C5C6: cyc -= 2; r14 = 0x807B5CAu;
L_807C5C8: cyc -= 2; { u32 t = r14 + 3806; r14 = 0x807C5CBu; pc = t & ~1u; goto out; }
L_807C5CA: cyc -= 2; CMP(r0, 0x0u);
L_807C5CC: cyc -= 2; if (fz) { pc = 0x807C5BAu; goto out; }
L_807C5CE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807C5D0: cyc -= 2; { pc = 0x807C5BAu; goto out; }
L_807C5D2: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807C5D4: cyc -= 2; r14 = 0x807B5D8u;
L_807C5D6: cyc -= 2; { u32 t = r14 + 3792; r14 = 0x807C5D9u; pc = t & ~1u; goto out; }
L_807C5D8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807C5DA: cyc -= 2; CMP(r0, 0x1u);
L_807C5DC: cyc -= 2; if (!fz) goto L_807C5EE;
L_807C5DE: cyc -= 2; goto L_807C5EC;
L_807C5E0: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807C5E2: cyc -= 2; r14 = 0x807B5E6u;
L_807C5E4: cyc -= 2; { u32 t = r14 + 3778; r14 = 0x807C5E7u; pc = t & ~1u; goto out; }
L_807C5E6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807C5E8: cyc -= 2; CMP(r0, 0x2u);
L_807C5EA: cyc -= 2; if (!fz) goto L_807C5EE;
L_807C5EC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807C5EE: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807C5F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C5F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6527(void)
{
    REGS();
    switch (pc) {
    case 0x807C5F4u: goto L_807C5F4;
    case 0x807C5F6u: goto L_807C5F6;
    case 0x807C5F8u: goto L_807C5F8;
    case 0x807C5FAu: goto L_807C5FA;
    case 0x807C5FCu: goto L_807C5FC;
    case 0x807C5FEu: goto L_807C5FE;
    case 0x807C600u: goto L_807C600;
    default: goto bad;
    }
L_807C5F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C5F6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807C5F8: cyc -= 2; r0 = 0x2033A90u;
L_807C5FA: cyc -= 2; r0 = ldr16(r0 + 4);
L_807C5FC: cyc -= 2; r14 = 0x807B600u;
L_807C5FE: cyc -= 2; { u32 t = r14 + 3892; r14 = 0x807C601u; pc = t & ~1u; goto out; }
L_807C600: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C602u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6528(void)
{
    REGS();
    switch (pc) {
    case 0x807C608u: goto L_807C608;
    case 0x807C60Au: goto L_807C60A;
    case 0x807C60Cu: goto L_807C60C;
    case 0x807C60Eu: goto L_807C60E;
    case 0x807C610u: goto L_807C610;
    case 0x807C612u: goto L_807C612;
    case 0x807C614u: goto L_807C614;
    case 0x807C616u: goto L_807C616;
    case 0x807C618u: goto L_807C618;
    case 0x807C61Au: goto L_807C61A;
    case 0x807C61Cu: goto L_807C61C;
    case 0x807C61Eu: goto L_807C61E;
    case 0x807C620u: goto L_807C620;
    case 0x807C622u: goto L_807C622;
    case 0x807C624u: goto L_807C624;
    case 0x807C626u: goto L_807C626;
    case 0x807C628u: goto L_807C628;
    case 0x807C62Au: goto L_807C62A;
    case 0x807C62Cu: goto L_807C62C;
    case 0x807C62Eu: goto L_807C62E;
    case 0x807C630u: goto L_807C630;
    case 0x807C632u: goto L_807C632;
    case 0x807C634u: goto L_807C634;
    default: goto bad;
    }
L_807C608: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C60A: cyc -= 2; r3 = 0x3FFu;
L_807C60C: cyc -= 2; r3 &= r0; NZ(r3);
L_807C60E: cyc -= 2; r1 = 0xF0u; NZ(r1);
L_807C610: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_807C612: cyc -= 2; r1 &= r0; NZ(r1);
L_807C614: cyc -= 2; { u32 v = r1; fc = (v >> 9) & 1; r1 = v >> 10; NZ(r1); }
L_807C616: cyc -= 2; ADDS(r2, r1, 0x1u);
L_807C618: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_807C61A: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_807C61C: cyc -= 2; r1 &= r0; NZ(r1);
L_807C61E: cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v >> 14; NZ(r1); }
L_807C620: cyc -= 2; CMP(r1, 0x1u);
L_807C622: cyc -= 2; if (fz) { pc = 0x807C646u; goto out; }
L_807C624: cyc -= 2; CMP(r1, 0x1u);
L_807C626: cyc -= 2; if (!fc) { pc = 0x807C63Cu; goto out; }
L_807C628: cyc -= 2; CMP(r1, 0x2u);
L_807C62A: cyc -= 2; if (!fz) { pc = 0x807C650u; goto out; }
L_807C62C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807C62E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807C630: cyc -= 2; r14 = 0x807C634u;
L_807C632: cyc -= 2; { u32 t = r14 + 120; r14 = 0x807C635u; pc = t & ~1u; goto out; }
L_807C634: cyc -= 2; { pc = 0x807C652u; goto out; }
    pc = 0x807C636u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6529(void)
{
    REGS();
    switch (pc) {
    case 0x807C63Cu: goto L_807C63C;
    case 0x807C63Eu: goto L_807C63E;
    case 0x807C640u: goto L_807C640;
    case 0x807C642u: goto L_807C642;
    case 0x807C644u: goto L_807C644;
    case 0x807C646u: goto L_807C646;
    case 0x807C648u: goto L_807C648;
    case 0x807C64Au: goto L_807C64A;
    case 0x807C64Cu: goto L_807C64C;
    case 0x807C64Eu: goto L_807C64E;
    case 0x807C650u: goto L_807C650;
    case 0x807C652u: goto L_807C652;
    case 0x807C654u: goto L_807C654;
    case 0x807C656u: goto L_807C656;
    case 0x807C658u: goto L_807C658;
    case 0x807C65Au: goto L_807C65A;
    case 0x807C65Cu: goto L_807C65C;
    case 0x807C65Eu: goto L_807C65E;
    case 0x807C660u: goto L_807C660;
    case 0x807C662u: goto L_807C662;
    case 0x807C664u: goto L_807C664;
    case 0x807C666u: goto L_807C666;
    case 0x807C668u: goto L_807C668;
    case 0x807C66Au: goto L_807C66A;
    default: goto bad;
    }
L_807C63C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807C63E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807C640: cyc -= 2; r14 = 0x807C644u;
L_807C642: cyc -= 2; { u32 t = r14 + 64; r14 = 0x807C645u; pc = t & ~1u; goto out; }
L_807C644: cyc -= 2; goto L_807C652;
L_807C646: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807C648: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807C64A: cyc -= 2; r14 = 0x807C64Eu;
L_807C64C: cyc -= 2; { u32 t = r14 + 78; r14 = 0x807C64Fu; pc = t & ~1u; goto out; }
L_807C64E: cyc -= 2; goto L_807C652;
L_807C650: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807C652: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C654: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C656: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807C658: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807C65A: cyc -= 2; r14 = 0x807B65Eu;
L_807C65C: cyc -= 2; { u32 t = r14 + 3798; r14 = 0x807C65Fu; pc = t & ~1u; goto out; }
L_807C65E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C660: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C662: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807C664: cyc -= 2; r0 = 0x2034364u;
L_807C666: cyc -= 2; r14 = 0x801C66Au;
L_807C668: cyc -= 2; { u32 t = r14 + 3958; r14 = 0x807C66Bu; pc = t & ~1u; goto out; }
L_807C66A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C66Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6530(void)
{
    REGS();
    switch (pc) {
    case 0x807C670u: goto L_807C670;
    case 0x807C672u: goto L_807C672;
    case 0x807C674u: goto L_807C674;
    case 0x807C676u: goto L_807C676;
    case 0x807C678u: goto L_807C678;
    case 0x807C67Au: goto L_807C67A;
    case 0x807C67Cu: goto L_807C67C;
    case 0x807C67Eu: goto L_807C67E;
    default: goto bad;
    }
L_807C670: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C672: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807C674: cyc -= 2; r0 = 0x2002C9Cu;
L_807C676: cyc -= 2; ADDS(r3, r3, r1);
L_807C678: cyc -= 2; ADDS(r1, r3, 0x0u);
L_807C67A: cyc -= 2; r14 = 0x800067Eu;
L_807C67C: cyc -= 2; { u32 t = r14 + 2266; r14 = 0x807C67Fu; pc = t & ~1u; goto out; }
L_807C67E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C680u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6531(void)
{
    REGS();
    switch (pc) {
    case 0x807C684u: goto L_807C684;
    case 0x807C686u: goto L_807C686;
    case 0x807C688u: goto L_807C688;
    case 0x807C68Au: goto L_807C68A;
    case 0x807C68Cu: goto L_807C68C;
    case 0x807C68Eu: goto L_807C68E;
    case 0x807C690u: goto L_807C690;
    case 0x807C692u: goto L_807C692;
    case 0x807C694u: goto L_807C694;
    default: goto bad;
    }
L_807C684: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C686: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807C688: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807C68A: cyc -= 2; r0 = 0x2033A90u;
L_807C68C: cyc -= 2; r0 = ldr16(r0 + 4);
L_807C68E: cyc -= 2; ADDS(r1, r3, 0x0u);
L_807C690: cyc -= 2; r14 = 0x807B694u;
L_807C692: cyc -= 2; { u32 t = r14 + 4060; r14 = 0x807C695u; pc = t & ~1u; goto out; }
L_807C694: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C696u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6532(void)
{
    REGS();
    switch (pc) {
    case 0x807C69Cu: goto L_807C69C;
    case 0x807C69Eu: goto L_807C69E;
    case 0x807C6A0u: goto L_807C6A0;
    case 0x807C6A2u: goto L_807C6A2;
    case 0x807C6A4u: goto L_807C6A4;
    case 0x807C6A6u: goto L_807C6A6;
    case 0x807C6A8u: goto L_807C6A8;
    case 0x807C6AAu: goto L_807C6AA;
    case 0x807C6ACu: goto L_807C6AC;
    case 0x807C6AEu: goto L_807C6AE;
    case 0x807C6B0u: goto L_807C6B0;
    case 0x807C6B2u: goto L_807C6B2;
    case 0x807C6B4u: goto L_807C6B4;
    case 0x807C6B6u: goto L_807C6B6;
    case 0x807C6B8u: goto L_807C6B8;
    case 0x807C6BAu: goto L_807C6BA;
    default: goto bad;
    }
L_807C69C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C69E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807C6A0: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807C6A2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807C6A4: cyc -= 2; ADDS(r1, r3, 0x0u);
L_807C6A6: cyc -= 2; r14 = 0x807B6AAu;
L_807C6A8: cyc -= 2; { u32 t = r14 + 4038; r14 = 0x807C6ABu; pc = t & ~1u; goto out; }
L_807C6AA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C6AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C6AE: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807C6B0: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807C6B2: cyc -= 2; r0 = 0x2034364u;
L_807C6B4: cyc -= 2; ADDS(r1, r3, 0x0u);
L_807C6B6: cyc -= 2; r14 = 0x80006BAu;
L_807C6B8: cyc -= 2; { u32 t = r14 + 2206; r14 = 0x807C6BBu; pc = t & ~1u; goto out; }
L_807C6BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C6BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6533(void)
{
    REGS();
    switch (pc) {
    case 0x807C6C0u: goto L_807C6C0;
    case 0x807C6C2u: goto L_807C6C2;
    case 0x807C6C4u: goto L_807C6C4;
    case 0x807C6C6u: goto L_807C6C6;
    case 0x807C6C8u: goto L_807C6C8;
    case 0x807C6CAu: goto L_807C6CA;
    case 0x807C6CCu: goto L_807C6CC;
    case 0x807C6CEu: goto L_807C6CE;
    case 0x807C6D0u: goto L_807C6D0;
    default: goto bad;
    }
L_807C6C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C6C2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807C6C4: cyc -= 2; CMP(r1, 0x0u);
L_807C6C6: cyc -= 2; if (fz) goto L_807C6D0;
L_807C6C8: cyc -= 2; r0 = 0x2002C9Cu;
L_807C6CA: cyc -= 2; ADDS(r1, r2, r1);
L_807C6CC: cyc -= 2; r14 = 0x801C6D0u;
L_807C6CE: cyc -= 2; { u32 t = r14 + 3876; r14 = 0x807C6D1u; pc = t & ~1u; goto out; }
L_807C6D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C6D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6534(void)
{
    REGS();
    switch (pc) {
    case 0x807C6D8u: goto L_807C6D8;
    case 0x807C6DAu: goto L_807C6DA;
    case 0x807C6DCu: goto L_807C6DC;
    case 0x807C6DEu: goto L_807C6DE;
    case 0x807C6E0u: goto L_807C6E0;
    case 0x807C6E2u: goto L_807C6E2;
    case 0x807C6E4u: goto L_807C6E4;
    default: goto bad;
    }
L_807C6D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C6DA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807C6DC: cyc -= 2; r0 = 0x2033A90u;
L_807C6DE: cyc -= 2; r0 = ldr16(r0 + 4);
L_807C6E0: cyc -= 2; r14 = 0x807B6E4u;
L_807C6E2: cyc -= 2; { u32 t = r14 + 4060; r14 = 0x807C6E5u; pc = t & ~1u; goto out; }
L_807C6E4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C6E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6535(void)
{
    REGS();
    switch (pc) {
    case 0x807C6ECu: goto L_807C6EC;
    case 0x807C6EEu: goto L_807C6EE;
    case 0x807C6F0u: goto L_807C6F0;
    case 0x807C6F2u: goto L_807C6F2;
    case 0x807C6F4u: goto L_807C6F4;
    case 0x807C6F6u: goto L_807C6F6;
    case 0x807C6F8u: goto L_807C6F8;
    case 0x807C6FAu: goto L_807C6FA;
    case 0x807C6FCu: goto L_807C6FC;
    case 0x807C6FEu: goto L_807C6FE;
    case 0x807C700u: goto L_807C700;
    case 0x807C702u: goto L_807C702;
    case 0x807C704u: goto L_807C704;
    case 0x807C706u: goto L_807C706;
    case 0x807C708u: goto L_807C708;
    case 0x807C70Au: goto L_807C70A;
    case 0x807C70Cu: goto L_807C70C;
    case 0x807C70Eu: goto L_807C70E;
    case 0x807C710u: goto L_807C710;
    case 0x807C712u: goto L_807C712;
    default: goto bad;
    }
L_807C6EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C6EE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807C6F0: cyc -= 2; CMP(r1, 0x0u);
L_807C6F2: cyc -= 2; if (fz) { pc = 0x807C726u; goto out; }
L_807C6F4: cyc -= 2; r2 = 0x3FFu;
L_807C6F6: cyc -= 2; r2 &= r1; NZ(r2);
L_807C6F8: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_807C6FA: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_807C6FC: cyc -= 2; r0 &= r1; NZ(r0);
L_807C6FE: cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v >> 14; NZ(r0); }
L_807C700: cyc -= 2; CMP(r0, 0x1u);
L_807C702: cyc -= 2; if (fz) { pc = 0x807C720u; goto out; }
L_807C704: cyc -= 2; CMP(r0, 0x1u);
L_807C706: cyc -= 2; if (!fc) { pc = 0x807C718u; goto out; }
L_807C708: cyc -= 2; CMP(r0, 0x2u);
L_807C70A: cyc -= 2; if (!fz) { pc = 0x807C726u; goto out; }
L_807C70C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807C70E: cyc -= 2; r14 = 0x807C712u;
L_807C710: cyc -= 2; { u32 t = r14 + 34; r14 = 0x807C713u; pc = t & ~1u; goto out; }
L_807C712: cyc -= 2; { pc = 0x807C726u; goto out; }
    pc = 0x807C714u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6536(void)
{
    REGS();
    switch (pc) {
    case 0x807C718u: goto L_807C718;
    case 0x807C71Au: goto L_807C71A;
    case 0x807C71Cu: goto L_807C71C;
    case 0x807C71Eu: goto L_807C71E;
    case 0x807C720u: goto L_807C720;
    case 0x807C722u: goto L_807C722;
    case 0x807C724u: goto L_807C724;
    case 0x807C726u: goto L_807C726;
    case 0x807C728u: goto L_807C728;
    case 0x807C72Au: goto L_807C72A;
    case 0x807C72Cu: goto L_807C72C;
    case 0x807C72Eu: goto L_807C72E;
    case 0x807C730u: goto L_807C730;
    case 0x807C732u: goto L_807C732;
    case 0x807C734u: goto L_807C734;
    case 0x807C736u: goto L_807C736;
    case 0x807C738u: goto L_807C738;
    case 0x807C73Au: goto L_807C73A;
    case 0x807C73Cu: goto L_807C73C;
    case 0x807C73Eu: goto L_807C73E;
    default: goto bad;
    }
L_807C718: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807C71A: cyc -= 2; r14 = 0x807B71Eu;
L_807C71C: cyc -= 2; { u32 t = r14 + 4026; r14 = 0x807C71Fu; pc = t & ~1u; goto out; }
L_807C71E: cyc -= 2; goto L_807C726;
L_807C720: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807C722: cyc -= 2; r14 = 0x807C726u;
L_807C724: cyc -= 2; { u32 t = r14 + 2; r14 = 0x807C727u; pc = t & ~1u; goto out; }
L_807C726: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C728: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C72A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807C72C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807C72E: cyc -= 2; r14 = 0x807B732u;
L_807C730: cyc -= 2; { u32 t = r14 + 3982; r14 = 0x807C733u; pc = t & ~1u; goto out; }
L_807C732: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C734: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C736: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807C738: cyc -= 2; r0 = 0x2034364u;
L_807C73A: cyc -= 2; r14 = 0x801C73Eu;
L_807C73C: cyc -= 2; { u32 t = r14 + 3766; r14 = 0x807C73Fu; pc = t & ~1u; goto out; }
L_807C73E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C740u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6537(void)
{
    REGS();
    switch (pc) {
    case 0x807C744u: goto L_807C744;
    case 0x807C746u: goto L_807C746;
    case 0x807C748u: goto L_807C748;
    case 0x807C74Au: goto L_807C74A;
    case 0x807C74Cu: goto L_807C74C;
    case 0x807C74Eu: goto L_807C74E;
    case 0x807C750u: goto L_807C750;
    case 0x807C752u: goto L_807C752;
    default: goto bad;
    }
L_807C744: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C746: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807C748: cyc -= 2; r0 = 0x2002C9Cu;
L_807C74A: cyc -= 2; ADDS(r2, r2, r1);
L_807C74C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807C74E: cyc -= 2; r14 = 0x801C752u;
L_807C750: cyc -= 2; { u32 t = r14 + 3770; r14 = 0x807C753u; pc = t & ~1u; goto out; }
L_807C752: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C754u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6538(void)
{
    REGS();
    switch (pc) {
    case 0x807C758u: goto L_807C758;
    case 0x807C75Au: goto L_807C75A;
    case 0x807C75Cu: goto L_807C75C;
    case 0x807C75Eu: goto L_807C75E;
    case 0x807C760u: goto L_807C760;
    case 0x807C762u: goto L_807C762;
    case 0x807C764u: goto L_807C764;
    default: goto bad;
    }
L_807C758: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C75A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807C75C: cyc -= 2; r0 = 0x2033A90u;
L_807C75E: cyc -= 2; r0 = ldr16(r0 + 4);
L_807C760: cyc -= 2; r14 = 0x807B764u;
L_807C762: cyc -= 2; { u32 t = r14 + 4064; r14 = 0x807C765u; pc = t & ~1u; goto out; }
L_807C764: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C766u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6539(void)
{
    REGS();
    switch (pc) {
    case 0x807C76Cu: goto L_807C76C;
    case 0x807C76Eu: goto L_807C76E;
    case 0x807C770u: goto L_807C770;
    case 0x807C772u: goto L_807C772;
    case 0x807C774u: goto L_807C774;
    case 0x807C776u: goto L_807C776;
    case 0x807C778u: goto L_807C778;
    case 0x807C77Au: goto L_807C77A;
    case 0x807C77Cu: goto L_807C77C;
    case 0x807C77Eu: goto L_807C77E;
    case 0x807C780u: goto L_807C780;
    case 0x807C782u: goto L_807C782;
    case 0x807C784u: goto L_807C784;
    case 0x807C786u: goto L_807C786;
    case 0x807C788u: goto L_807C788;
    case 0x807C78Au: goto L_807C78A;
    case 0x807C78Cu: goto L_807C78C;
    default: goto bad;
    }
L_807C76C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C76E: cyc -= 2; r2 = 0x3FFu;
L_807C770: cyc -= 2; r2 &= r0; NZ(r2);
L_807C772: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_807C774: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_807C776: cyc -= 2; r1 &= r0; NZ(r1);
L_807C778: cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v >> 14; NZ(r1); }
L_807C77A: cyc -= 2; CMP(r1, 0x1u);
L_807C77C: cyc -= 2; if (fz) { pc = 0x807C79Cu; goto out; }
L_807C77E: cyc -= 2; CMP(r1, 0x1u);
L_807C780: cyc -= 2; if (!fc) { pc = 0x807C794u; goto out; }
L_807C782: cyc -= 2; CMP(r1, 0x2u);
L_807C784: cyc -= 2; if (!fz) { pc = 0x807C7A2u; goto out; }
L_807C786: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807C788: cyc -= 2; r14 = 0x807C78Cu;
L_807C78A: cyc -= 2; { u32 t = r14 + 36; r14 = 0x807C78Du; pc = t & ~1u; goto out; }
L_807C78C: cyc -= 2; { pc = 0x807C7A2u; goto out; }
    pc = 0x807C78Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6540(void)
{
    REGS();
    switch (pc) {
    case 0x807C794u: goto L_807C794;
    case 0x807C796u: goto L_807C796;
    case 0x807C798u: goto L_807C798;
    case 0x807C79Au: goto L_807C79A;
    case 0x807C79Cu: goto L_807C79C;
    case 0x807C79Eu: goto L_807C79E;
    case 0x807C7A0u: goto L_807C7A0;
    case 0x807C7A2u: goto L_807C7A2;
    case 0x807C7A4u: goto L_807C7A4;
    case 0x807C7A6u: goto L_807C7A6;
    case 0x807C7A8u: goto L_807C7A8;
    case 0x807C7AAu: goto L_807C7AA;
    case 0x807C7ACu: goto L_807C7AC;
    case 0x807C7AEu: goto L_807C7AE;
    case 0x807C7B0u: goto L_807C7B0;
    case 0x807C7B2u: goto L_807C7B2;
    case 0x807C7B4u: goto L_807C7B4;
    case 0x807C7B6u: goto L_807C7B6;
    case 0x807C7B8u: goto L_807C7B8;
    case 0x807C7BAu: goto L_807C7BA;
    default: goto bad;
    }
L_807C794: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807C796: cyc -= 2; r14 = 0x807B79Au;
L_807C798: cyc -= 2; { u32 t = r14 + 4030; r14 = 0x807C79Bu; pc = t & ~1u; goto out; }
L_807C79A: cyc -= 2; goto L_807C7A2;
L_807C79C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807C79E: cyc -= 2; r14 = 0x807C7A2u;
L_807C7A0: cyc -= 2; { u32 t = r14 + 2; r14 = 0x807C7A3u; pc = t & ~1u; goto out; }
L_807C7A2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C7A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C7A6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807C7A8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807C7AA: cyc -= 2; r14 = 0x807B7AEu;
L_807C7AC: cyc -= 2; { u32 t = r14 + 3990; r14 = 0x807C7AFu; pc = t & ~1u; goto out; }
L_807C7AE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C7B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C7B2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807C7B4: cyc -= 2; r0 = 0x2034364u;
L_807C7B6: cyc -= 2; r14 = 0x801C7BAu;
L_807C7B8: cyc -= 2; { u32 t = r14 + 3666; r14 = 0x807C7BBu; pc = t & ~1u; goto out; }
L_807C7BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C7BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6541(void)
{
    REGS();
    switch (pc) {
    case 0x807C7C0u: goto L_807C7C0;
    case 0x807C7C2u: goto L_807C7C2;
    case 0x807C7C4u: goto L_807C7C4;
    case 0x807C7C6u: goto L_807C7C6;
    case 0x807C7C8u: goto L_807C7C8;
    case 0x807C7CAu: goto L_807C7CA;
    case 0x807C7CCu: goto L_807C7CC;
    case 0x807C7CEu: goto L_807C7CE;
    case 0x807C7D0u: goto L_807C7D0;
    case 0x807C7D2u: goto L_807C7D2;
    case 0x807C7D4u: goto L_807C7D4;
    case 0x807C7D6u: goto L_807C7D6;
    case 0x807C7D8u: goto L_807C7D8;
    case 0x807C7DAu: goto L_807C7DA;
    default: goto bad;
    }
L_807C7C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C7C2: cyc -= 2; r14 = 0x80527C6u;
L_807C7C4: cyc -= 2; { u32 t = r14 + 1178; r14 = 0x807C7C7u; pc = t & ~1u; goto out; }
L_807C7C6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C7C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C7CA: cyc -= 2; r2 = 0x811DBC0u;
L_807C7CC: cyc -= 2; r1 = 0x2000080u;
L_807C7CE: cyc -= 2; r1 = rd8(r1 + 7);
L_807C7D0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_807C7D2: cyc -= 2; ADDS(r1, r1, r2);
L_807C7D4: cyc -= 2; r1 = ldr32(r1 + 0);
L_807C7D6: cyc -= 2; r14 = 0x80007DAu;
L_807C7D8: cyc -= 2; { u32 t = r14 + 1890; r14 = 0x807C7DBu; pc = t & ~1u; goto out; }
L_807C7DA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C7DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6542(void)
{
    REGS();
    switch (pc) {
    case 0x807C7E4u: goto L_807C7E4;
    case 0x807C7E6u: goto L_807C7E6;
    case 0x807C7E8u: goto L_807C7E8;
    case 0x807C7EAu: goto L_807C7EA;
    case 0x807C7ECu: goto L_807C7EC;
    case 0x807C7EEu: goto L_807C7EE;
    case 0x807C7F0u: goto L_807C7F0;
    case 0x807C7F2u: goto L_807C7F2;
    case 0x807C7F4u: goto L_807C7F4;
    case 0x807C7F6u: goto L_807C7F6;
    case 0x807C7F8u: goto L_807C7F8;
    case 0x807C7FAu: goto L_807C7FA;
    case 0x807C7FCu: goto L_807C7FC;
    case 0x807C7FEu: goto L_807C7FE;
    case 0x807C800u: goto L_807C800;
    case 0x807C802u: goto L_807C802;
    default: goto bad;
    }
L_807C7E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C7E6: cyc -= 2; r0 = 0x2021EE0u;
L_807C7E8: cyc -= 2; r1 = ldr16(r0 + 10);
L_807C7EA: cyc -= 2; SUBS(r1, r1, 0x8u);
L_807C7EC: cyc -= 2; w16(r0 + 10, r1);
L_807C7EE: cyc -= 2; r1 = 0x8u; NZ(r1);
L_807C7F0: cyc -= 2; r0 = ldrsh(r0 + r1);
L_807C7F2: cyc -= 2; CMP(r0, 0x0u);
L_807C7F4: cyc -= 2; if (!fz && fn == fv) goto L_807C800;
L_807C7F6: cyc -= 2; r0 = 0x2000080u;
L_807C7F8: cyc -= 2; r1 = 0x8u; NZ(r1);
L_807C7FA: cyc -= 2; w16(r0 + 10, r1);
L_807C7FC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807C7FE: cyc -= 2; w8(r0 + 7, r1);
L_807C800: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807C802: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C804u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6543(void)
{
    REGS();
    switch (pc) {
    case 0x807C80Cu: goto L_807C80C;
    case 0x807C80Eu: goto L_807C80E;
    case 0x807C810u: goto L_807C810;
    case 0x807C812u: goto L_807C812;
    case 0x807C814u: goto L_807C814;
    case 0x807C816u: goto L_807C816;
    case 0x807C818u: goto L_807C818;
    case 0x807C81Au: goto L_807C81A;
    case 0x807C81Cu: goto L_807C81C;
    case 0x807C81Eu: goto L_807C81E;
    case 0x807C820u: goto L_807C820;
    case 0x807C822u: goto L_807C822;
    case 0x807C824u: goto L_807C824;
    case 0x807C826u: goto L_807C826;
    case 0x807C828u: goto L_807C828;
    default: goto bad;
    }
L_807C80C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807C80E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807C810: cyc -= 2; r1 = 0x2000080u;
L_807C812: cyc -= 2; r0 = ldr16(r1 + 10);
L_807C814: cyc -= 2; CMP(r0, 0x0u);
L_807C816: cyc -= 2; if (!fz) { pc = 0x807C870u; goto out; }
L_807C818: cyc -= 2; r14 = 0x805581Cu;
L_807C81A: cyc -= 2; { u32 t = r14 + 1232; r14 = 0x807C81Du; pc = t & ~1u; goto out; }
L_807C81C: cyc -= 2; CMP(r4, 0x1u);
L_807C81E: cyc -= 2; if (fz) { pc = 0x807C844u; goto out; }
L_807C820: cyc -= 2; CMP(r4, 0x1u);
L_807C822: cyc -= 2; if (!fc) { pc = 0x807C830u; goto out; }
L_807C824: cyc -= 2; CMP(r4, 0x2u);
L_807C826: cyc -= 2; if (fz) { pc = 0x807C852u; goto out; }
L_807C828: cyc -= 2; { pc = 0x807C85Cu; goto out; }
    pc = 0x807C82Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6544(void)
{
    REGS();
    switch (pc) {
    case 0x807C830u: goto L_807C830;
    case 0x807C832u: goto L_807C832;
    case 0x807C834u: goto L_807C834;
    case 0x807C836u: goto L_807C836;
    case 0x807C838u: goto L_807C838;
    case 0x807C83Au: goto L_807C83A;
    case 0x807C83Cu: goto L_807C83C;
    default: goto bad;
    }
L_807C830: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807C832: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_807C834: cyc -= 2; r0 = rd8(r0 + 4);
L_807C836: cyc -= 2; r1 = 0x2002A40u;
L_807C838: cyc -= 2; r14 = 0x807C83Cu;
L_807C83A: cyc -= 2; { u32 t = r14 + 240; r14 = 0x807C83Du; pc = t & ~1u; goto out; }
L_807C83C: cyc -= 2; { pc = 0x807C85Au; goto out; }
    pc = 0x807C83Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6545(void)
{
    REGS();
    switch (pc) {
    case 0x807C844u: goto L_807C844;
    case 0x807C846u: goto L_807C846;
    case 0x807C848u: goto L_807C848;
    case 0x807C84Au: goto L_807C84A;
    case 0x807C84Cu: goto L_807C84C;
    case 0x807C84Eu: goto L_807C84E;
    case 0x807C850u: goto L_807C850;
    case 0x807C852u: goto L_807C852;
    case 0x807C854u: goto L_807C854;
    case 0x807C856u: goto L_807C856;
    case 0x807C858u: goto L_807C858;
    case 0x807C85Au: goto L_807C85A;
    case 0x807C85Cu: goto L_807C85C;
    case 0x807C85Eu: goto L_807C85E;
    case 0x807C860u: goto L_807C860;
    case 0x807C862u: goto L_807C862;
    case 0x807C864u: goto L_807C864;
    case 0x807C866u: goto L_807C866;
    case 0x807C868u: goto L_807C868;
    default: goto bad;
    }
L_807C844: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807C846: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_807C848: cyc -= 2; r0 = rd8(r0 + 4);
L_807C84A: cyc -= 2; r14 = 0x807C84Eu;
L_807C84C: cyc -= 2; { u32 t = r14 + 286; r14 = 0x807C84Fu; pc = t & ~1u; goto out; }
L_807C84E: cyc -= 2; r5 = 0x1u; NZ(r5);
L_807C850: cyc -= 2; goto L_807C85C;
L_807C852: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807C854: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_807C856: cyc -= 2; r14 = 0x807C85Au;
L_807C858: cyc -= 2; { u32 t = r14 + 218; r14 = 0x807C85Bu; pc = t & ~1u; goto out; }
L_807C85A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807C85C: cyc -= 2; r1 = 0x2000080u;
L_807C85E: cyc -= 2; w16(r1 + 10, r5);
L_807C860: cyc -= 2; r0 = 0x2u; NZ(r0);
L_807C862: cyc -= 2; w8(r1 + 7, r0);
L_807C864: cyc -= 2; r14 = 0x8055868u;
L_807C866: cyc -= 2; { u32 t = r14 + 1312; r14 = 0x807C869u; pc = t & ~1u; goto out; }
L_807C868: cyc -= 2; { pc = 0x807C874u; goto out; }
    pc = 0x807C86Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6546(void)
{
    REGS();
    switch (pc) {
    case 0x807C870u: goto L_807C870;
    case 0x807C872u: goto L_807C872;
    case 0x807C874u: goto L_807C874;
    case 0x807C876u: goto L_807C876;
    case 0x807C878u: goto L_807C878;
    case 0x807C87Au: goto L_807C87A;
    case 0x807C87Cu: goto L_807C87C;
    case 0x807C87Eu: goto L_807C87E;
    case 0x807C880u: goto L_807C880;
    case 0x807C882u: goto L_807C882;
    case 0x807C884u: goto L_807C884;
    case 0x807C886u: goto L_807C886;
    case 0x807C888u: goto L_807C888;
    case 0x807C88Au: goto L_807C88A;
    case 0x807C88Cu: goto L_807C88C;
    case 0x807C88Eu: goto L_807C88E;
    case 0x807C890u: goto L_807C890;
    case 0x807C892u: goto L_807C892;
    case 0x807C894u: goto L_807C894;
    case 0x807C896u: goto L_807C896;
    case 0x807C898u: goto L_807C898;
    case 0x807C89Au: goto L_807C89A;
    case 0x807C89Cu: goto L_807C89C;
    case 0x807C89Eu: goto L_807C89E;
    case 0x807C8A0u: goto L_807C8A0;
    case 0x807C8A2u: goto L_807C8A2;
    case 0x807C8A4u: goto L_807C8A4;
    case 0x807C8A6u: goto L_807C8A6;
    case 0x807C8A8u: goto L_807C8A8;
    case 0x807C8AAu: goto L_807C8AA;
    default: goto bad;
    }
L_807C870: cyc -= 2; SUBS(r0, r0, 0x1u);
L_807C872: cyc -= 2; w16(r1 + 10, r0);
L_807C874: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807C876: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C878: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807C87A: cyc -= 2; r4 = 0x0u; NZ(r4);
L_807C87C: cyc -= 2; r2 = 0x2021EE0u;
L_807C87E: cyc -= 2; r0 = ldr16(r2 + 10);
L_807C880: cyc -= 2; ADDS(r0, r0, 0x8u);
L_807C882: cyc -= 2; w16(r2 + 10, r0);
L_807C884: cyc -= 2; r3 = ldr16(r2 + 6);
L_807C886: cyc -= 2; r5 = 0x6u; NZ(r5);
L_807C888: cyc -= 2; r1 = ldrsh(r2 + r5);
L_807C88A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_807C88C: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_807C88E: cyc -= 2; CMP(r1, r0);
L_807C890: cyc -= 2; if (!fz && fn == fv) goto L_807C8A8;
L_807C892: cyc -= 2; w16(r2 + 10, r3);
L_807C894: cyc -= 2; r14 = 0x804F898u;
L_807C896: cyc -= 2; { u32 t = r14 + 1832; r14 = 0x807C899u; pc = t & ~1u; goto out; }
L_807C898: cyc -= 2; r0 = 0x2000080u;
L_807C89A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807C89C: cyc -= 2; w8(r0 + 7, r1);
L_807C89E: cyc -= 2; r0 = ldr16(r0 + 10);
L_807C8A0: cyc -= 2; SUBS(r4, r4, 0x1u);
L_807C8A2: cyc -= 2; CMP(r0, 0x1u);
L_807C8A4: cyc -= 2; if (!fz) goto L_807C8A8;
L_807C8A6: cyc -= 2; r4 = 0x1u; NZ(r4);
L_807C8A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807C8AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C8ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6547(void)
{
    REGS();
    switch (pc) {
    case 0x807C8B4u: goto L_807C8B4;
    case 0x807C8B6u: goto L_807C8B6;
    case 0x807C8B8u: goto L_807C8B8;
    case 0x807C8BAu: goto L_807C8BA;
    case 0x807C8BCu: goto L_807C8BC;
    case 0x807C8BEu: goto L_807C8BE;
    case 0x807C8C0u: goto L_807C8C0;
    case 0x807C8C2u: goto L_807C8C2;
    case 0x807C8C4u: goto L_807C8C4;
    case 0x807C8C6u: goto L_807C8C6;
    case 0x807C8C8u: goto L_807C8C8;
    case 0x807C8CAu: goto L_807C8CA;
    case 0x807C8CCu: goto L_807C8CC;
    case 0x807C8CEu: goto L_807C8CE;
    case 0x807C8D0u: goto L_807C8D0;
    case 0x807C8D2u: goto L_807C8D2;
    case 0x807C8D4u: goto L_807C8D4;
    case 0x807C8D6u: goto L_807C8D6;
    case 0x807C8D8u: goto L_807C8D8;
    case 0x807C8DAu: goto L_807C8DA;
    case 0x807C8DCu: goto L_807C8DC;
    case 0x807C8DEu: goto L_807C8DE;
    case 0x807C8E0u: goto L_807C8E0;
    case 0x807C8E2u: goto L_807C8E2;
    case 0x807C8E4u: goto L_807C8E4;
    case 0x807C8E6u: goto L_807C8E6;
    case 0x807C8E8u: goto L_807C8E8;
    case 0x807C8EAu: goto L_807C8EA;
    case 0x807C8ECu: goto L_807C8EC;
    case 0x807C8EEu: goto L_807C8EE;
    case 0x807C8F0u: goto L_807C8F0;
    case 0x807C8F2u: goto L_807C8F2;
    case 0x807C8F4u: goto L_807C8F4;
    case 0x807C8F6u: goto L_807C8F6;
    case 0x807C8F8u: goto L_807C8F8;
    case 0x807C8FAu: goto L_807C8FA;
    case 0x807C8FCu: goto L_807C8FC;
    case 0x807C8FEu: goto L_807C8FE;
    case 0x807C900u: goto L_807C900;
    case 0x807C902u: goto L_807C902;
    case 0x807C904u: goto L_807C904;
    case 0x807C906u: goto L_807C906;
    case 0x807C908u: goto L_807C908;
    case 0x807C90Au: goto L_807C90A;
    case 0x807C90Cu: goto L_807C90C;
    case 0x807C90Eu: goto L_807C90E;
    case 0x807C910u: goto L_807C910;
    case 0x807C912u: goto L_807C912;
    case 0x807C914u: goto L_807C914;
    case 0x807C916u: goto L_807C916;
    case 0x807C918u: goto L_807C918;
    case 0x807C91Au: goto L_807C91A;
    case 0x807C91Cu: goto L_807C91C;
    case 0x807C91Eu: goto L_807C91E;
    case 0x807C920u: goto L_807C920;
    case 0x807C922u: goto L_807C922;
    case 0x807C924u: goto L_807C924;
    default: goto bad;
    }
L_807C8B4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807C8B6: cyc -= 2; r0 = 0x40u; NZ(r0);
L_807C8B8: cyc -= 2; r14 = 0x80B08BCu;
L_807C8BA: cyc -= 2; { u32 t = r14 + 452; r14 = 0x807C8BDu; pc = t & ~1u; goto out; }
L_807C8BC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_807C8BE: cyc -= 2; r14 = 0x807C8C2u;
L_807C8C0: cyc -= 2; { u32 t = r14 + 806; r14 = 0x807C8C3u; pc = t & ~1u; goto out; }
L_807C8C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807C8C4: cyc -= 2; r5 = 0x0u; NZ(r5);
L_807C8C6: cyc -= 2; r0 = ldr16(r4 + 6);
L_807C8C8: cyc -= 2; r6 = 0x811DBCCu;
L_807C8CA: cyc -= 2; r2 = ldr16(r4 + 0);
L_807C8CC: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807C8CE: cyc -= 2; r14 = 0x807C8D2u;
L_807C8D0: cyc -= 2; { u32 t = r14 + 926; r14 = 0x807C8D3u; pc = t & ~1u; goto out; }
L_807C8D2: cyc -= 2; CMP(r0, 0x0u);
L_807C8D4: cyc -= 2; if (!fz) goto L_807C8D8;
L_807C8D6: cyc -= 2; r5 = 0x1u; NZ(r5);
L_807C8D8: cyc -= 2; r0 = ldr16(r4 + 8);
L_807C8DA: cyc -= 2; r2 = ldr16(r4 + 0);
L_807C8DC: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807C8DE: cyc -= 2; r14 = 0x807C8E2u;
L_807C8E0: cyc -= 2; { u32 t = r14 + 910; r14 = 0x807C8E3u; pc = t & ~1u; goto out; }
L_807C8E2: cyc -= 2; CMP(r0, 0x0u);
L_807C8E4: cyc -= 2; if (!fz) goto L_807C8E8;
L_807C8E6: cyc -= 2; ADDS(r5, r5, 0x2u);
L_807C8E8: cyc -= 2; CMP(r5, 0x0u);
L_807C8EA: cyc -= 2; if (fz) goto L_807C922;
L_807C8EC: cyc -= 2; CMP(r5, 0x3u);
L_807C8EE: cyc -= 2; if (!fz) goto L_807C90E;
L_807C8F0: cyc -= 2; r0 = 0x5u; NZ(r0);
L_807C8F2: cyc -= 2; r14 = 0x807C8F6u;
L_807C8F4: cyc -= 2; { u32 t = r14 + 150; r14 = 0x807C8F7u; pc = t & ~1u; goto out; }
L_807C8F6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_807C8F8: cyc -= 2; r14 = 0x807C8FCu;
L_807C8FA: cyc -= 2; { u32 t = r14 + 144; r14 = 0x807C8FDu; pc = t & ~1u; goto out; }
L_807C8FC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_807C8FE: cyc -= 2; r14 = 0x807C902u;
L_807C900: cyc -= 2; { u32 t = r14 + 138; r14 = 0x807C903u; pc = t & ~1u; goto out; }
L_807C902: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807C904: cyc -= 2; r14 = 0x807C908u;
L_807C906: cyc -= 2; { u32 t = r14 + 132; r14 = 0x807C909u; pc = t & ~1u; goto out; }
L_807C908: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807C90A: cyc -= 2; r14 = 0x807C90Eu;
L_807C90C: cyc -= 2; { u32 t = r14 + 126; r14 = 0x807C90Fu; pc = t & ~1u; goto out; }
L_807C90E: cyc -= 2; r0 = ldr16(r4 + 8);
L_807C910: cyc -= 2; r2 = ldr16(r4 + 0);
L_807C912: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807C914: cyc -= 2; r14 = 0x807C918u;
L_807C916: cyc -= 2; { u32 t = r14 + 792; r14 = 0x807C919u; pc = t & ~1u; goto out; }
L_807C918: cyc -= 2; r0 = ldr16(r4 + 6);
L_807C91A: cyc -= 2; r2 = ldr16(r4 + 0);
L_807C91C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807C91E: cyc -= 2; r14 = 0x807C922u;
L_807C920: cyc -= 2; { u32 t = r14 + 782; r14 = 0x807C923u; pc = t & ~1u; goto out; }
L_807C922: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807C924: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C926u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6548(void)
{
    REGS();
    switch (pc) {
    case 0x807C92Cu: goto L_807C92C;
    case 0x807C92Eu: goto L_807C92E;
    case 0x807C930u: goto L_807C930;
    case 0x807C932u: goto L_807C932;
    case 0x807C934u: goto L_807C934;
    case 0x807C936u: goto L_807C936;
    case 0x807C938u: goto L_807C938;
    case 0x807C93Au: goto L_807C93A;
    case 0x807C93Cu: goto L_807C93C;
    case 0x807C93Eu: goto L_807C93E;
    case 0x807C940u: goto L_807C940;
    case 0x807C942u: goto L_807C942;
    case 0x807C944u: goto L_807C944;
    case 0x807C946u: goto L_807C946;
    case 0x807C948u: goto L_807C948;
    case 0x807C94Au: goto L_807C94A;
    case 0x807C94Cu: goto L_807C94C;
    case 0x807C94Eu: goto L_807C94E;
    case 0x807C950u: goto L_807C950;
    case 0x807C952u: goto L_807C952;
    case 0x807C954u: goto L_807C954;
    case 0x807C956u: goto L_807C956;
    case 0x807C958u: goto L_807C958;
    case 0x807C95Au: goto L_807C95A;
    case 0x807C95Cu: goto L_807C95C;
    case 0x807C95Eu: goto L_807C95E;
    default: goto bad;
    }
L_807C92C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C92E: cyc -= 2; r14 = 0x807C932u;
L_807C930: cyc -= 2; { u32 t = r14 + 122; r14 = 0x807C933u; pc = t & ~1u; goto out; }
L_807C932: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C934: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C936: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807C938: cyc -= 2; r0 = 0x3u; NZ(r0);
L_807C93A: cyc -= 2; r14 = 0x807C93Eu;
L_807C93C: cyc -= 2; { u32 t = r14 + 110; r14 = 0x807C93Fu; pc = t & ~1u; goto out; }
L_807C93E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C940: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C942: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807C944: cyc -= 2; r0 = 0x5u; NZ(r0);
L_807C946: cyc -= 2; r14 = 0x807C94Au;
L_807C948: cyc -= 2; { u32 t = r14 + 98; r14 = 0x807C94Bu; pc = t & ~1u; goto out; }
L_807C94A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C94C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C94E: cyc -= 2; r14 = 0x807C952u;
L_807C950: cyc -= 2; { u32 t = r14 + 218; r14 = 0x807C953u; pc = t & ~1u; goto out; }
L_807C952: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C954: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C956: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807C958: cyc -= 2; r0 = 0x3u; NZ(r0);
L_807C95A: cyc -= 2; r14 = 0x807C95Eu;
L_807C95C: cyc -= 2; { u32 t = r14 + 206; r14 = 0x807C95Fu; pc = t & ~1u; goto out; }
L_807C95E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C960u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6549(void)
{
    REGS();
    switch (pc) {
    case 0x807C960u: goto L_807C960;
    case 0x807C962u: goto L_807C962;
    case 0x807C964u: goto L_807C964;
    case 0x807C966u: goto L_807C966;
    case 0x807C968u: goto L_807C968;
    case 0x807C96Au: goto L_807C96A;
    case 0x807C96Cu: goto L_807C96C;
    case 0x807C96Eu: goto L_807C96E;
    case 0x807C970u: goto L_807C970;
    case 0x807C972u: goto L_807C972;
    case 0x807C974u: goto L_807C974;
    case 0x807C976u: goto L_807C976;
    case 0x807C978u: goto L_807C978;
    case 0x807C97Au: goto L_807C97A;
    case 0x807C97Cu: goto L_807C97C;
    case 0x807C97Eu: goto L_807C97E;
    case 0x807C980u: goto L_807C980;
    case 0x807C982u: goto L_807C982;
    case 0x807C984u: goto L_807C984;
    case 0x807C986u: goto L_807C986;
    default: goto bad;
    }
L_807C960: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807C962: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807C964: cyc -= 2; r0 = 0x5u; NZ(r0);
L_807C966: cyc -= 2; r14 = 0x807C96Au;
L_807C968: cyc -= 2; { u32 t = r14 + 194; r14 = 0x807C96Bu; pc = t & ~1u; goto out; }
L_807C96A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807C96C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807C96E: cyc -= 2; r14 = 0x807C972u;
L_807C970: cyc -= 2; { u32 t = r14 + 630; r14 = 0x807C973u; pc = t & ~1u; goto out; }
L_807C972: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807C974: cyc -= 2; r0 = ldr16(r4 + 4);
L_807C976: cyc -= 2; r5 = 0x811DBF4u;
L_807C978: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807C97A: cyc -= 2; r14 = 0x807C97Eu;
L_807C97C: cyc -= 2; { u32 t = r14 + 554; r14 = 0x807C97Fu; pc = t & ~1u; goto out; }
L_807C97E: cyc -= 2; r0 = ldr16(r4 + 2);
L_807C980: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807C982: cyc -= 2; r14 = 0x807C986u;
L_807C984: cyc -= 2; { u32 t = r14 + 546; r14 = 0x807C987u; pc = t & ~1u; goto out; }
L_807C986: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C988u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6550(void)
{
    REGS();
    switch (pc) {
    case 0x807C98Cu: goto L_807C98C;
    case 0x807C98Eu: goto L_807C98E;
    case 0x807C990u: goto L_807C990;
    case 0x807C992u: goto L_807C992;
    case 0x807C994u: goto L_807C994;
    case 0x807C996u: goto L_807C996;
    case 0x807C998u: goto L_807C998;
    case 0x807C99Au: goto L_807C99A;
    case 0x807C99Cu: goto L_807C99C;
    case 0x807C99Eu: goto L_807C99E;
    case 0x807C9A0u: goto L_807C9A0;
    case 0x807C9A2u: goto L_807C9A2;
    case 0x807C9A4u: goto L_807C9A4;
    case 0x807C9A6u: goto L_807C9A6;
    default: goto bad;
    }
L_807C98C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807C98E: cyc -= 2; r14 = 0x807C992u;
L_807C990: cyc -= 2; { u32 t = r14 + 598; r14 = 0x807C993u; pc = t & ~1u; goto out; }
L_807C992: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807C994: cyc -= 2; r5 = 0x811DBECu;
L_807C996: cyc -= 2; r0 = ldr16(r4 + 4);
L_807C998: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807C99A: cyc -= 2; r14 = 0x807C99Eu;
L_807C99C: cyc -= 2; { u32 t = r14 + 522; r14 = 0x807C99Fu; pc = t & ~1u; goto out; }
L_807C99E: cyc -= 2; r0 = ldr16(r4 + 2);
L_807C9A0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807C9A2: cyc -= 2; r14 = 0x807C9A6u;
L_807C9A4: cyc -= 2; { u32 t = r14 + 514; r14 = 0x807C9A7u; pc = t & ~1u; goto out; }
L_807C9A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C9A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6551(void)
{
    REGS();
    switch (pc) {
    case 0x807C9ACu: goto L_807C9AC;
    case 0x807C9AEu: goto L_807C9AE;
    case 0x807C9B0u: goto L_807C9B0;
    case 0x807C9B2u: goto L_807C9B2;
    case 0x807C9B4u: goto L_807C9B4;
    case 0x807C9B6u: goto L_807C9B6;
    case 0x807C9B8u: goto L_807C9B8;
    case 0x807C9BAu: goto L_807C9BA;
    case 0x807C9BCu: goto L_807C9BC;
    case 0x807C9BEu: goto L_807C9BE;
    case 0x807C9C0u: goto L_807C9C0;
    case 0x807C9C2u: goto L_807C9C2;
    case 0x807C9C4u: goto L_807C9C4;
    case 0x807C9C6u: goto L_807C9C6;
    case 0x807C9C8u: goto L_807C9C8;
    case 0x807C9CAu: goto L_807C9CA;
    case 0x807C9CCu: goto L_807C9CC;
    case 0x807C9CEu: goto L_807C9CE;
    case 0x807C9D0u: goto L_807C9D0;
    case 0x807C9D2u: goto L_807C9D2;
    case 0x807C9D4u: goto L_807C9D4;
    case 0x807C9D6u: goto L_807C9D6;
    case 0x807C9D8u: goto L_807C9D8;
    case 0x807C9DAu: goto L_807C9DA;
    case 0x807C9DCu: goto L_807C9DC;
    case 0x807C9DEu: goto L_807C9DE;
    case 0x807C9E0u: goto L_807C9E0;
    case 0x807C9E2u: goto L_807C9E2;
    case 0x807C9E4u: goto L_807C9E4;
    case 0x807C9E6u: goto L_807C9E6;
    case 0x807C9E8u: goto L_807C9E8;
    case 0x807C9EAu: goto L_807C9EA;
    case 0x807C9ECu: goto L_807C9EC;
    case 0x807C9EEu: goto L_807C9EE;
    case 0x807C9F0u: goto L_807C9F0;
    case 0x807C9F2u: goto L_807C9F2;
    case 0x807C9F4u: goto L_807C9F4;
    case 0x807C9F6u: goto L_807C9F6;
    case 0x807C9F8u: goto L_807C9F8;
    case 0x807C9FAu: goto L_807C9FA;
    case 0x807C9FCu: goto L_807C9FC;
    case 0x807C9FEu: goto L_807C9FE;
    case 0x807CA00u: goto L_807CA00;
    case 0x807CA02u: goto L_807CA02;
    case 0x807CA04u: goto L_807CA04;
    case 0x807CA06u: goto L_807CA06;
    case 0x807CA08u: goto L_807CA08;
    case 0x807CA0Au: goto L_807CA0A;
    case 0x807CA0Cu: goto L_807CA0C;
    case 0x807CA0Eu: goto L_807CA0E;
    case 0x807CA10u: goto L_807CA10;
    case 0x807CA12u: goto L_807CA12;
    case 0x807CA14u: goto L_807CA14;
    case 0x807CA16u: goto L_807CA16;
    case 0x807CA18u: goto L_807CA18;
    case 0x807CA1Au: goto L_807CA1A;
    case 0x807CA1Cu: goto L_807CA1C;
    case 0x807CA1Eu: goto L_807CA1E;
    case 0x807CA20u: goto L_807CA20;
    case 0x807CA22u: goto L_807CA22;
    case 0x807CA24u: goto L_807CA24;
    case 0x807CA26u: goto L_807CA26;
    default: goto bad;
    }
L_807C9AC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807C9AE: cyc -= 2; r13 -= 8;
L_807C9B0: cyc -= 2; ADDS(r7, r1, 0x0u);
L_807C9B2: cyc -= 2; r14 = 0x807C9B6u;
L_807C9B4: cyc -= 2; { u32 t = r14 + 562; r14 = 0x807C9B7u; pc = t & ~1u; goto out; }
L_807C9B6: cyc -= 2; ADDS(r6, r0, 0x0u);
L_807C9B8: cyc -= 2; r0 = 0x4D435A33u;
L_807C9BA: cyc -= 2; r5 = r13;
L_807C9BC: cyc -= 2; w32(r13 + 4, r0);
L_807C9BE: cyc -= 2; r0 = r13 + 4;
L_807C9C0: cyc -= 2; r1 = 0x4u; NZ(r1);
L_807C9C2: cyc -= 2; r14 = 0x807C9C6u;
L_807C9C4: cyc -= 2; { u32 t = r14 + 514; r14 = 0x807C9C7u; pc = t & ~1u; goto out; }
L_807C9C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807C9C8: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
L_807C9CA: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
L_807C9CC: cyc -= 2; r1 = ldr16(r6 + 0);
L_807C9CE: cyc -= 2; ADDS(r0, r7, 0x0u);
L_807C9D0: cyc -= 2; r14 = 0x807C9D4u;
L_807C9D2: cyc -= 2; { u32 t = r14 + 500; r14 = 0x807C9D5u; pc = t & ~1u; goto out; }
L_807C9D4: cyc -= 2; ADDS(r4, r4, r0);
L_807C9D6: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
L_807C9D8: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
L_807C9DA: cyc -= 2; r0 = r13;
L_807C9DC: cyc -= 2; w16(r0 + 0, r4);
L_807C9DE: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
L_807C9E0: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = (u32)((s32)v >> 16); NZ(r4); }
L_807C9E2: cyc -= 2; SUBS(r4, 0u, r4);
L_807C9E4: cyc -= 2; w16(r5 + 2, r4);
L_807C9E6: cyc -= 2; r0 = ldr16(r6 + 6);
L_807C9E8: cyc -= 2; r2 = ldr16(r6 + 0);
L_807C9EA: cyc -= 2; ADDS(r1, r7, 0x0u);
L_807C9EC: cyc -= 2; r14 = 0x807C9F0u;
L_807C9EE: cyc -= 2; { u32 t = r14 + 576; r14 = 0x807C9F1u; pc = t & ~1u; goto out; }
L_807C9F0: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807C9F2: cyc -= 2; CMP(r4, 0x0u);
L_807C9F4: cyc -= 2; if (fz) goto L_807CA00;
L_807C9F6: cyc -= 2; r0 = ldr16(r6 + 2);
L_807C9F8: cyc -= 2; r1 = r13;
L_807C9FA: cyc -= 2; r14 = 0x807C9FEu;
L_807C9FC: cyc -= 2; { u32 t = r14 + 426; r14 = 0x807C9FFu; pc = t & ~1u; goto out; }
L_807C9FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807CA00: cyc -= 2; r0 = ldr16(r6 + 8);
L_807CA02: cyc -= 2; r2 = ldr16(r6 + 0);
L_807CA04: cyc -= 2; ADDS(r1, r7, 0x0u);
L_807CA06: cyc -= 2; r14 = 0x807CA0Au;
L_807CA08: cyc -= 2; { u32 t = r14 + 550; r14 = 0x807CA0Bu; pc = t & ~1u; goto out; }
L_807CA0A: cyc -= 2; CMP(r0, 0x0u);
L_807CA0C: cyc -= 2; if (fz) goto L_807CA16;
L_807CA0E: cyc -= 2; r0 = ldr16(r6 + 4);
L_807CA10: cyc -= 2; r1 = r13;
L_807CA12: cyc -= 2; r14 = 0x807CA16u;
L_807CA14: cyc -= 2; { u32 t = r14 + 402; r14 = 0x807CA17u; pc = t & ~1u; goto out; }
L_807CA16: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807CA18: cyc -= 2; CMP(r4, 0x0u);
L_807CA1A: cyc -= 2; if (!fz) goto L_807CA20;
L_807CA1C: cyc -= 2; CMP(r0, 0x0u);
L_807CA1E: cyc -= 2; if (fz) goto L_807CA22;
L_807CA20: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807CA22: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807CA24: cyc -= 2; r13 += 8;
L_807CA26: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807CA28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6552(void)
{
    REGS();
    switch (pc) {
    case 0x807CA2Cu: goto L_807CA2C;
    case 0x807CA2Eu: goto L_807CA2E;
    case 0x807CA30u: goto L_807CA30;
    case 0x807CA32u: goto L_807CA32;
    case 0x807CA34u: goto L_807CA34;
    case 0x807CA36u: goto L_807CA36;
    case 0x807CA38u: goto L_807CA38;
    case 0x807CA3Au: goto L_807CA3A;
    case 0x807CA3Cu: goto L_807CA3C;
    case 0x807CA3Eu: goto L_807CA3E;
    case 0x807CA40u: goto L_807CA40;
    case 0x807CA42u: goto L_807CA42;
    case 0x807CA44u: goto L_807CA44;
    case 0x807CA46u: goto L_807CA46;
    case 0x807CA48u: goto L_807CA48;
    case 0x807CA4Au: goto L_807CA4A;
    case 0x807CA4Cu: goto L_807CA4C;
    case 0x807CA4Eu: goto L_807CA4E;
    case 0x807CA50u: goto L_807CA50;
    case 0x807CA52u: goto L_807CA52;
    case 0x807CA54u: goto L_807CA54;
    case 0x807CA56u: goto L_807CA56;
    case 0x807CA58u: goto L_807CA58;
    case 0x807CA5Au: goto L_807CA5A;
    case 0x807CA5Cu: goto L_807CA5C;
    case 0x807CA5Eu: goto L_807CA5E;
    case 0x807CA60u: goto L_807CA60;
    case 0x807CA62u: goto L_807CA62;
    case 0x807CA64u: goto L_807CA64;
    case 0x807CA66u: goto L_807CA66;
    case 0x807CA68u: goto L_807CA68;
    case 0x807CA6Au: goto L_807CA6A;
    case 0x807CA6Cu: goto L_807CA6C;
    case 0x807CA6Eu: goto L_807CA6E;
    case 0x807CA70u: goto L_807CA70;
    case 0x807CA72u: goto L_807CA72;
    case 0x807CA74u: goto L_807CA74;
    case 0x807CA76u: goto L_807CA76;
    case 0x807CA78u: goto L_807CA78;
    case 0x807CA7Au: goto L_807CA7A;
    case 0x807CA7Cu: goto L_807CA7C;
    case 0x807CA7Eu: goto L_807CA7E;
    case 0x807CA80u: goto L_807CA80;
    case 0x807CA82u: goto L_807CA82;
    case 0x807CA84u: goto L_807CA84;
    case 0x807CA86u: goto L_807CA86;
    case 0x807CA88u: goto L_807CA88;
    case 0x807CA8Au: goto L_807CA8A;
    case 0x807CA8Cu: goto L_807CA8C;
    case 0x807CA8Eu: goto L_807CA8E;
    case 0x807CA90u: goto L_807CA90;
    case 0x807CA92u: goto L_807CA92;
    case 0x807CA94u: goto L_807CA94;
    case 0x807CA96u: goto L_807CA96;
    case 0x807CA98u: goto L_807CA98;
    case 0x807CA9Au: goto L_807CA9A;
    case 0x807CA9Cu: goto L_807CA9C;
    case 0x807CA9Eu: goto L_807CA9E;
    case 0x807CAA0u: goto L_807CAA0;
    case 0x807CAA2u: goto L_807CAA2;
    case 0x807CAA4u: goto L_807CAA4;
    case 0x807CAA6u: goto L_807CAA6;
    case 0x807CAA8u: goto L_807CAA8;
    case 0x807CAAAu: goto L_807CAAA;
    case 0x807CAACu: goto L_807CAAC;
    case 0x807CAAEu: goto L_807CAAE;
    case 0x807CAB0u: goto L_807CAB0;
    case 0x807CAB2u: goto L_807CAB2;
    case 0x807CAB4u: goto L_807CAB4;
    case 0x807CAB6u: goto L_807CAB6;
    case 0x807CAB8u: goto L_807CAB8;
    case 0x807CABAu: goto L_807CABA;
    case 0x807CABCu: goto L_807CABC;
    case 0x807CABEu: goto L_807CABE;
    case 0x807CAC0u: goto L_807CAC0;
    case 0x807CAC2u: goto L_807CAC2;
    default: goto bad;
    }
L_807CA2C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807CA2E: cyc -= 2; r7 = r8_;
L_807CA30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_807CA32: cyc -= 2; r13 -= 12;
L_807CA34: cyc -= 2; ADDS(r7, r1, 0x0u);
L_807CA36: cyc -= 2; r14 = 0x807CA3Au;
L_807CA38: cyc -= 2; { u32 t = r14 + 430; r14 = 0x807CA3Bu; pc = t & ~1u; goto out; }
L_807CA3A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807CA3C: cyc -= 2; r0 = ldr16(r5 + 2);
L_807CA3E: cyc -= 2; r4 = r13 + 4;
L_807CA40: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807CA42: cyc -= 2; r14 = 0x807CA46u;
L_807CA44: cyc -= 2; { u32 t = r14 + 202; r14 = 0x807CA47u; pc = t & ~1u; goto out; }
L_807CA46: cyc -= 2; ADDS(r6, r0, 0x0u);
L_807CA48: cyc -= 2; r8_ = r4;
L_807CA4A: cyc -= 2; CMP(r6, 0x2u);
L_807CA4C: cyc -= 2; if (!fz) goto L_807CA6C;
L_807CA4E: cyc -= 2; r0 = ldr16(r5 + 6);
L_807CA50: cyc -= 2; r2 = ldr16(r5 + 0);
L_807CA52: cyc -= 2; ADDS(r1, r7, 0x0u);
L_807CA54: cyc -= 2; r14 = 0x807CA58u;
L_807CA56: cyc -= 2; { u32 t = r14 + 420; r14 = 0x807CA59u; pc = t & ~1u; goto out; }
L_807CA58: cyc -= 2; CMP(r0, 0x0u);
L_807CA5A: cyc -= 2; if (fz) goto L_807CA6A;
L_807CA5C: cyc -= 2; r2 = ldr16(r5 + 0);
L_807CA5E: cyc -= 2; r0 = r8_;
L_807CA60: cyc -= 2; ADDS(r1, r7, 0x0u);
L_807CA62: cyc -= 2; r14 = 0x807CA66u;
L_807CA64: cyc -= 2; { u32 t = r14 + 94; r14 = 0x807CA67u; pc = t & ~1u; goto out; }
L_807CA66: cyc -= 2; CMP(r0, 0x0u);
L_807CA68: cyc -= 2; if (!fz) goto L_807CA96;
L_807CA6A: cyc -= 2; r6 = 0x0u; NZ(r6);
L_807CA6C: cyc -= 2; r0 = ldr16(r5 + 4);
L_807CA6E: cyc -= 2; r1 = r8_;
L_807CA70: cyc -= 2; r14 = 0x807CA74u;
L_807CA72: cyc -= 2; { u32 t = r14 + 156; r14 = 0x807CA75u; pc = t & ~1u; goto out; }
L_807CA74: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807CA76: cyc -= 2; CMP(r4, 0x2u);
L_807CA78: cyc -= 2; if (!fz) goto L_807CA9C;
L_807CA7A: cyc -= 2; r0 = ldr16(r5 + 8);
L_807CA7C: cyc -= 2; r2 = ldr16(r5 + 0);
L_807CA7E: cyc -= 2; ADDS(r1, r7, 0x0u);
L_807CA80: cyc -= 2; r14 = 0x807CA84u;
L_807CA82: cyc -= 2; { u32 t = r14 + 376; r14 = 0x807CA85u; pc = t & ~1u; goto out; }
L_807CA84: cyc -= 2; CMP(r0, 0x0u);
L_807CA86: cyc -= 2; if (fz) goto L_807CA9A;
L_807CA88: cyc -= 2; r2 = ldr16(r5 + 0);
L_807CA8A: cyc -= 2; r0 = r8_;
L_807CA8C: cyc -= 2; ADDS(r1, r7, 0x0u);
L_807CA8E: cyc -= 2; r14 = 0x807CA92u;
L_807CA90: cyc -= 2; { u32 t = r14 + 50; r14 = 0x807CA93u; pc = t & ~1u; goto out; }
L_807CA92: cyc -= 2; CMP(r0, 0x0u);
L_807CA94: cyc -= 2; if (fz) goto L_807CA9A;
L_807CA96: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807CA98: cyc -= 2; goto L_807CABC;
L_807CA9A: cyc -= 2; r4 = 0x0u; NZ(r4);
L_807CA9C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807CA9E: cyc -= 2; w32(r13 + 0, r0);
L_807CAA0: cyc -= 2; r2 = ldr16(r5 + 0);
L_807CAA2: cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r2 = v >> 2; NZ(r2); }
L_807CAA4: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_807CAA6: cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
L_807CAA8: cyc -= 2; r2 |= r0; NZ(r2);
L_807CAAA: cyc -= 2; r0 = r13;
L_807CAAC: cyc -= 2; ADDS(r1, r7, 0x0u);
L_807CAAE: cyc -= 2; r14 = 0x80AFAB2u;
L_807CAB0: cyc -= 2; { u32 t = r14 + 3958; r14 = 0x807CAB3u; pc = t & ~1u; goto out; }
L_807CAB2: cyc -= 2; r6 |= r4; NZ(r6);
L_807CAB4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807CAB6: cyc -= 2; CMP(r6, 0x0u);
L_807CAB8: cyc -= 2; if (!fz) goto L_807CABC;
L_807CABA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_807CABC: cyc -= 2; r13 += 12;
L_807CABE: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_807CAC0: cyc -= 2; r8_ = r3;
L_807CAC2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807CAC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6553(void)
{
    REGS();
    switch (pc) {
    case 0x807CAC4u: goto L_807CAC4;
    case 0x807CAC6u: goto L_807CAC6;
    case 0x807CAC8u: goto L_807CAC8;
    case 0x807CACAu: goto L_807CACA;
    case 0x807CACCu: goto L_807CACC;
    case 0x807CACEu: goto L_807CACE;
    case 0x807CAD0u: goto L_807CAD0;
    case 0x807CAD2u: goto L_807CAD2;
    case 0x807CAD4u: goto L_807CAD4;
    case 0x807CAD6u: goto L_807CAD6;
    case 0x807CAD8u: goto L_807CAD8;
    case 0x807CADAu: goto L_807CADA;
    case 0x807CADCu: goto L_807CADC;
    case 0x807CADEu: goto L_807CADE;
    case 0x807CAE0u: goto L_807CAE0;
    case 0x807CAE2u: goto L_807CAE2;
    case 0x807CAE4u: goto L_807CAE4;
    case 0x807CAE6u: goto L_807CAE6;
    case 0x807CAE8u: goto L_807CAE8;
    case 0x807CAEAu: goto L_807CAEA;
    case 0x807CAECu: goto L_807CAEC;
    case 0x807CAEEu: goto L_807CAEE;
    case 0x807CAF0u: goto L_807CAF0;
    case 0x807CAF2u: goto L_807CAF2;
    case 0x807CAF4u: goto L_807CAF4;
    case 0x807CAF6u: goto L_807CAF6;
    case 0x807CAF8u: goto L_807CAF8;
    case 0x807CAFAu: goto L_807CAFA;
    case 0x807CAFCu: goto L_807CAFC;
    case 0x807CAFEu: goto L_807CAFE;
    case 0x807CB00u: goto L_807CB00;
    case 0x807CB02u: goto L_807CB02;
    case 0x807CB04u: goto L_807CB04;
    default: goto bad;
    }
L_807CAC4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807CAC6: cyc -= 2; ADDS(r7, r0, 0x0u);
L_807CAC8: cyc -= 2; ADDS(r5, r1, 0x0u);
L_807CACA: cyc -= 2; ADDS(r6, r2, 0x0u);
L_807CACC: cyc -= 2; ADDS(r0, r7, 0x4u);
L_807CACE: cyc -= 2; r1 = 0x4u; NZ(r1);
L_807CAD0: cyc -= 2; r14 = 0x807CAD4u;
L_807CAD2: cyc -= 2; { u32 t = r14 + 244; r14 = 0x807CAD5u; pc = t & ~1u; goto out; }
L_807CAD4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807CAD6: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
L_807CAD8: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
L_807CADA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807CADC: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807CADE: cyc -= 2; r14 = 0x807CAE2u;
L_807CAE0: cyc -= 2; { u32 t = r14 + 230; r14 = 0x807CAE3u; pc = t & ~1u; goto out; }
L_807CAE2: cyc -= 2; ADDS(r4, r4, r0);
L_807CAE4: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
L_807CAE6: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
L_807CAE8: cyc -= 2; r0 = ldr16(r7 + 0);
L_807CAEA: cyc -= 2; CMP(r0, r4);
L_807CAEC: cyc -= 2; if (!fz) goto L_807CB02;
L_807CAEE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_807CAF0: cyc -= 2; r1 = ldr16(r7 + 2);
L_807CAF2: cyc -= 2; SUBS(r0, 0u, r0);
L_807CAF4: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_807CAF6: cyc -= 2; CMP(r1, r0);
L_807CAF8: cyc -= 2; if (!fz) goto L_807CB02;
L_807CAFA: cyc -= 2; r1 = ldr32(r7 + 4);
L_807CAFC: cyc -= 2; r0 = 0x4D435A33u;
L_807CAFE: cyc -= 2; CMP(r1, r0);
L_807CB00: cyc -= 2; if (fz) { pc = 0x807CB0Cu; goto out; }
L_807CB02: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807CB04: cyc -= 2; { pc = 0x807CB0Eu; goto out; }
    pc = 0x807CB06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6554(void)
{
    REGS();
    switch (pc) {
    case 0x807CB0Cu: goto L_807CB0C;
    case 0x807CB0Eu: goto L_807CB0E;
    case 0x807CB10u: goto L_807CB10;
    case 0x807CB12u: goto L_807CB12;
    case 0x807CB14u: goto L_807CB14;
    case 0x807CB16u: goto L_807CB16;
    case 0x807CB18u: goto L_807CB18;
    case 0x807CB1Au: goto L_807CB1A;
    case 0x807CB1Cu: goto L_807CB1C;
    case 0x807CB1Eu: goto L_807CB1E;
    case 0x807CB20u: goto L_807CB20;
    case 0x807CB22u: goto L_807CB22;
    case 0x807CB24u: goto L_807CB24;
    case 0x807CB26u: goto L_807CB26;
    case 0x807CB28u: goto L_807CB28;
    case 0x807CB2Au: goto L_807CB2A;
    case 0x807CB2Cu: goto L_807CB2C;
    case 0x807CB2Eu: goto L_807CB2E;
    case 0x807CB30u: goto L_807CB30;
    case 0x807CB32u: goto L_807CB32;
    case 0x807CB34u: goto L_807CB34;
    case 0x807CB36u: goto L_807CB36;
    case 0x807CB38u: goto L_807CB38;
    case 0x807CB3Au: goto L_807CB3A;
    case 0x807CB3Cu: goto L_807CB3C;
    case 0x807CB3Eu: goto L_807CB3E;
    case 0x807CB40u: goto L_807CB40;
    case 0x807CB42u: goto L_807CB42;
    case 0x807CB44u: goto L_807CB44;
    case 0x807CB46u: goto L_807CB46;
    case 0x807CB48u: goto L_807CB48;
    case 0x807CB4Au: goto L_807CB4A;
    default: goto bad;
    }
L_807CB0C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807CB0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807CB10: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807CB12: cyc -= 2; ADDS(r6, r0, 0x0u);
L_807CB14: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807CB16: cyc -= 2; r2 = 0x8u; NZ(r2);
L_807CB18: cyc -= 2; r14 = 0x807CB1Cu;
L_807CB1A: cyc -= 2; { u32 t = r14 + 224; r14 = 0x807CB1Du; pc = t & ~1u; goto out; }
L_807CB1C: cyc -= 2; CMP(r0, 0x0u);
L_807CB1E: cyc -= 2; if (!fz) goto L_807CB24;
L_807CB20: cyc -= 2; r5 = 0x0u; NZ(r5);
L_807CB22: cyc -= 2; goto L_807CB30;
L_807CB24: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807CB26: cyc -= 2; r14 = 0x807CB2Au;
L_807CB28: cyc -= 2; { u32 t = r14 + 34; r14 = 0x807CB2Bu; pc = t & ~1u; goto out; }
L_807CB2A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807CB2C: cyc -= 2; CMP(r5, 0x0u);
L_807CB2E: cyc -= 2; if (!fz) goto L_807CB48;
L_807CB30: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807CB32: cyc -= 2; ADDS(r0, r0, 0x8u);
L_807CB34: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807CB36: cyc -= 2; r2 = 0x8u; NZ(r2);
L_807CB38: cyc -= 2; r14 = 0x807CB3Cu;
L_807CB3A: cyc -= 2; { u32 t = r14 + 192; r14 = 0x807CB3Du; pc = t & ~1u; goto out; }
L_807CB3C: cyc -= 2; CMP(r0, 0x0u);
L_807CB3E: cyc -= 2; if (fz) goto L_807CB48;
L_807CB40: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807CB42: cyc -= 2; r14 = 0x807CB46u;
L_807CB44: cyc -= 2; { u32 t = r14 + 6; r14 = 0x807CB47u; pc = t & ~1u; goto out; }
L_807CB46: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807CB48: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807CB4A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807CB4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6555(void)
{
    REGS();
    switch (pc) {
    case 0x807CB4Cu: goto L_807CB4C;
    case 0x807CB4Eu: goto L_807CB4E;
    case 0x807CB50u: goto L_807CB50;
    case 0x807CB52u: goto L_807CB52;
    case 0x807CB54u: goto L_807CB54;
    case 0x807CB56u: goto L_807CB56;
    case 0x807CB58u: goto L_807CB58;
    case 0x807CB5Au: goto L_807CB5A;
    case 0x807CB5Cu: goto L_807CB5C;
    case 0x807CB5Eu: goto L_807CB5E;
    default: goto bad;
    }
L_807CB4C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807CB4E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807CB50: cyc -= 2; r1 = ldr32(r2 + 4);
L_807CB52: cyc -= 2; r0 = 0x4D435A33u;
L_807CB54: cyc -= 2; CMP(r1, r0);
L_807CB56: cyc -= 2; if (fz) { pc = 0x807CB74u; goto out; }
L_807CB58: cyc -= 2; CMP(r1, r0);
L_807CB5A: cyc -= 2; if (fc && !fz) { pc = 0x807CB68u; goto out; }
L_807CB5C: cyc -= 2; r0 = 0x466C6544u;
L_807CB5E: cyc -= 2; { pc = 0x807CB6Au; goto out; }
    pc = 0x807CB60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6556(void)
{
    REGS();
    switch (pc) {
    case 0x807CB68u: goto L_807CB68;
    case 0x807CB6Au: goto L_807CB6A;
    case 0x807CB6Cu: goto L_807CB6C;
    case 0x807CB6Eu: goto L_807CB6E;
    default: goto bad;
    }
L_807CB68: cyc -= 2; r0 = 0x54494E49u;
L_807CB6A: cyc -= 2; CMP(r1, r0);
L_807CB6C: cyc -= 2; if (fz) { pc = 0x807CB88u; goto out; }
L_807CB6E: cyc -= 2; { pc = 0x807CBA0u; goto out; }
    pc = 0x807CB70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6557(void)
{
    REGS();
    switch (pc) {
    case 0x807CB74u: goto L_807CB74;
    case 0x807CB76u: goto L_807CB76;
    case 0x807CB78u: goto L_807CB78;
    case 0x807CB7Au: goto L_807CB7A;
    case 0x807CB7Cu: goto L_807CB7C;
    case 0x807CB7Eu: goto L_807CB7E;
    case 0x807CB80u: goto L_807CB80;
    case 0x807CB82u: goto L_807CB82;
    case 0x807CB84u: goto L_807CB84;
    case 0x807CB86u: goto L_807CB86;
    case 0x807CB88u: goto L_807CB88;
    case 0x807CB8Au: goto L_807CB8A;
    case 0x807CB8Cu: goto L_807CB8C;
    case 0x807CB8Eu: goto L_807CB8E;
    case 0x807CB90u: goto L_807CB90;
    case 0x807CB92u: goto L_807CB92;
    case 0x807CB94u: goto L_807CB94;
    case 0x807CB96u: goto L_807CB96;
    case 0x807CB98u: goto L_807CB98;
    default: goto bad;
    }
L_807CB74: cyc -= 2; r0 = ldr16(r2 + 0);
L_807CB76: cyc -= 2; r1 = ldr16(r2 + 2);
L_807CB78: cyc -= 2; ADDS(r0, r0, r1);
L_807CB7A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807CB7C: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v << 9; NZ(r1); }
L_807CB7E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807CB80: cyc -= 2; CMP(r0, r1);
L_807CB82: cyc -= 2; if (!fz) { pc = 0x807CBA2u; goto out; }
L_807CB84: cyc -= 2; r3 = 0x2u; NZ(r3);
L_807CB86: cyc -= 2; { pc = 0x807CBA2u; goto out; }
L_807CB88: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807CB8A: cyc -= 2; r0 = ldr16(r2 + 0);
L_807CB8C: cyc -= 2; r1 = ldr16(r2 + 2);
L_807CB8E: cyc -= 2; r1 &= r0; NZ(r1);
L_807CB90: cyc -= 2; r0 = 0xFFFFu;
L_807CB92: cyc -= 2; CMP(r1, r0);
L_807CB94: cyc -= 2; if (!fz) { pc = 0x807CBA2u; goto out; }
L_807CB96: cyc -= 2; r3 = 0x1u; NZ(r3);
L_807CB98: cyc -= 2; { pc = 0x807CBA2u; goto out; }
    pc = 0x807CB9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6558(void)
{
    REGS();
    switch (pc) {
    case 0x807CBA0u: goto L_807CBA0;
    case 0x807CBA2u: goto L_807CBA2;
    case 0x807CBA4u: goto L_807CBA4;
    default: goto bad;
    }
L_807CBA0: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807CBA2: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807CBA4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807CBA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6559(void)
{
    REGS();
    switch (pc) {
    case 0x807CBA8u: goto L_807CBA8;
    case 0x807CBAAu: goto L_807CBAA;
    case 0x807CBACu: goto L_807CBAC;
    case 0x807CBAEu: goto L_807CBAE;
    case 0x807CBB0u: goto L_807CBB0;
    case 0x807CBB2u: goto L_807CBB2;
    case 0x807CBB4u: goto L_807CBB4;
    case 0x807CBB6u: goto L_807CBB6;
    case 0x807CBB8u: goto L_807CBB8;
    case 0x807CBBAu: goto L_807CBBA;
    case 0x807CBBCu: goto L_807CBBC;
    case 0x807CBBEu: goto L_807CBBE;
    case 0x807CBC0u: goto L_807CBC0;
    case 0x807CBC2u: goto L_807CBC2;
    case 0x807CBC4u: goto L_807CBC4;
    default: goto bad;
    }
L_807CBA8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807CBAA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807CBAC: cyc -= 2; ADDS(r5, r1, 0x0u);
L_807CBAE: cyc -= 2; r2 = 0x8u; NZ(r2);
L_807CBB0: cyc -= 2; r14 = 0x807CBB4u;
L_807CBB2: cyc -= 2; { u32 t = r14 + 124; r14 = 0x807CBB5u; pc = t & ~1u; goto out; }
L_807CBB4: cyc -= 2; CMP(r0, 0x0u);
L_807CBB6: cyc -= 2; if (!fz) goto L_807CBC4;
L_807CBB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807CBBA: cyc -= 2; ADDS(r0, r0, 0x8u);
L_807CBBC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807CBBE: cyc -= 2; r2 = 0x8u; NZ(r2);
L_807CBC0: cyc -= 2; r14 = 0x807CBC4u;
L_807CBC2: cyc -= 2; { u32 t = r14 + 108; r14 = 0x807CBC5u; pc = t & ~1u; goto out; }
L_807CBC4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807CBC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6560(void)
{
    REGS();
    switch (pc) {
    case 0x807CBC8u: goto L_807CBC8;
    case 0x807CBCAu: goto L_807CBCA;
    case 0x807CBCCu: goto L_807CBCC;
    case 0x807CBCEu: goto L_807CBCE;
    case 0x807CBD0u: goto L_807CBD0;
    case 0x807CBD2u: goto L_807CBD2;
    case 0x807CBD4u: goto L_807CBD4;
    case 0x807CBD6u: goto L_807CBD6;
    case 0x807CBD8u: goto L_807CBD8;
    case 0x807CBDAu: goto L_807CBDA;
    case 0x807CBDCu: goto L_807CBDC;
    case 0x807CBDEu: goto L_807CBDE;
    case 0x807CBE0u: goto L_807CBE0;
    case 0x807CBE2u: goto L_807CBE2;
    case 0x807CBE4u: goto L_807CBE4;
    default: goto bad;
    }
L_807CBC8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807CBCA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807CBCC: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807CBCE: cyc -= 2; CMP(r1, 0x0u);
L_807CBD0: cyc -= 2; if (fz) goto L_807CBE0;
L_807CBD2: cyc -= 2; r0 = ldr16(r2 + 0);
L_807CBD4: cyc -= 2; r0 ^= r1; NZ(r0);
L_807CBD6: cyc -= 2; ADDS(r3, r3, r0);
L_807CBD8: cyc -= 2; ADDS(r2, r2, 0x2u);
L_807CBDA: cyc -= 2; SUBS(r1, r1, 0x2u);
L_807CBDC: cyc -= 2; CMP(r1, 0x0u);
L_807CBDE: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807CBD2u; goto out; } goto L_807CBD2; }
L_807CBE0: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_807CBE2: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_807CBE4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807CBE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6561(void)
{
    REGS();
    switch (pc) {
    case 0x807CBE8u: goto L_807CBE8;
    case 0x807CBEAu: goto L_807CBEA;
    case 0x807CBECu: goto L_807CBEC;
    case 0x807CBEEu: goto L_807CBEE;
    case 0x807CBF0u: goto L_807CBF0;
    case 0x807CBF2u: goto L_807CBF2;
    case 0x807CBF4u: goto L_807CBF4;
    default: goto bad;
    }
L_807CBE8: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807CBEA: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807CBEC: cyc -= 2; ADDS(r0, r0, r1);
L_807CBEE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807CBF0: cyc -= 2; r1 = 0x811DC04u;
L_807CBF2: cyc -= 2; ADDS(r0, r0, r1);
L_807CBF4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807CBF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6562(void)
{
    REGS();
    switch (pc) {
    case 0x807CBFCu: goto L_807CBFC;
    case 0x807CBFEu: goto L_807CBFE;
    case 0x807CC00u: goto L_807CC00;
    case 0x807CC02u: goto L_807CC02;
    case 0x807CC04u: goto L_807CC04;
    case 0x807CC06u: goto L_807CC06;
    case 0x807CC08u: goto L_807CC08;
    case 0x807CC0Au: goto L_807CC0A;
    case 0x807CC0Cu: goto L_807CC0C;
    case 0x807CC0Eu: goto L_807CC0E;
    case 0x807CC10u: goto L_807CC10;
    case 0x807CC12u: goto L_807CC12;
    case 0x807CC14u: goto L_807CC14;
    case 0x807CC16u: goto L_807CC16;
    case 0x807CC18u: goto L_807CC18;
    case 0x807CC1Au: goto L_807CC1A;
    case 0x807CC1Cu: goto L_807CC1C;
    case 0x807CC1Eu: goto L_807CC1E;
    case 0x807CC20u: goto L_807CC20;
    case 0x807CC22u: goto L_807CC22;
    case 0x807CC24u: goto L_807CC24;
    case 0x807CC26u: goto L_807CC26;
    case 0x807CC28u: goto L_807CC28;
    case 0x807CC2Au: goto L_807CC2A;
    case 0x807CC2Cu: goto L_807CC2C;
    default: goto bad;
    }
L_807CBFC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807CBFE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807CC00: cyc -= 2; ADDS(r6, r1, 0x0u);
L_807CC02: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r4 = v >> 3; NZ(r4); }
L_807CC04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807CC06: cyc -= 2; { u32 v = r5; fc = (v >> 2) & 1; r5 = v >> 3; NZ(r5); }
L_807CC08: cyc -= 2; goto L_807CC24;
L_807CC0A: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_807CC0C: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_807CC0E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807CC10: cyc -= 2; r14 = 0x80AFC14u;
L_807CC12: cyc -= 2; { u32 t = r14 + 3892; r14 = 0x807CC15u; pc = t & ~1u; goto out; }
L_807CC14: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_807CC16: cyc -= 2; CMP(r0, 0x0u);
L_807CC18: cyc -= 2; if (fz) goto L_807CC1E;
L_807CC1A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807CC1C: cyc -= 2; goto L_807CC2C;
L_807CC1E: cyc -= 2; ADDS(r5, r5, 0x1u);
L_807CC20: cyc -= 2; ADDS(r6, r6, 0x8u);
L_807CC22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807CC24: cyc -= 2; SUBS(r4, r4, 0x1u);
L_807CC26: cyc -= 2; CMP(r0, 0x0u);
L_807CC28: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807CC0Au; goto out; } goto L_807CC0A; }
L_807CC2A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807CC2C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807CC2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6563(void)
{
    REGS();
    switch (pc) {
    case 0x807CC30u: goto L_807CC30;
    case 0x807CC32u: goto L_807CC32;
    case 0x807CC34u: goto L_807CC34;
    case 0x807CC36u: goto L_807CC36;
    case 0x807CC38u: goto L_807CC38;
    case 0x807CC3Au: goto L_807CC3A;
    case 0x807CC3Cu: goto L_807CC3C;
    case 0x807CC3Eu: goto L_807CC3E;
    case 0x807CC40u: goto L_807CC40;
    case 0x807CC42u: goto L_807CC42;
    case 0x807CC44u: goto L_807CC44;
    case 0x807CC46u: goto L_807CC46;
    case 0x807CC48u: goto L_807CC48;
    case 0x807CC4Au: goto L_807CC4A;
    case 0x807CC4Cu: goto L_807CC4C;
    case 0x807CC4Eu: goto L_807CC4E;
    case 0x807CC50u: goto L_807CC50;
    case 0x807CC52u: goto L_807CC52;
    case 0x807CC54u: goto L_807CC54;
    case 0x807CC56u: goto L_807CC56;
    case 0x807CC58u: goto L_807CC58;
    case 0x807CC5Au: goto L_807CC5A;
    default: goto bad;
    }
L_807CC30: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807CC32: cyc -= 2; ADDS(r6, r0, 0x0u);
L_807CC34: cyc -= 2; ADDS(r7, r1, 0x0u);
L_807CC36: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r5 = v >> 3; NZ(r5); }
L_807CC38: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807CC3A: cyc -= 2; { u32 v = r6; fc = (v >> 2) & 1; r6 = v >> 3; NZ(r6); }
L_807CC3C: cyc -= 2; { pc = 0x807CC66u; goto out; }
L_807CC3E: cyc -= 2; { u32 v = r6; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_807CC40: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
L_807CC42: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807CC44: cyc -= 2; ADDS(r1, r7, 0x0u);
L_807CC46: cyc -= 2; r14 = 0x80B0C4Au;
L_807CC48: cyc -= 2; { u32 t = r14 + 498; r14 = 0x807CC4Bu; pc = t & ~1u; goto out; }
L_807CC4A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_807CC4C: cyc -= 2; CMP(r0, 0x0u);
L_807CC4E: cyc -= 2; if (fz) { pc = 0x807CC60u; goto out; }
L_807CC50: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807CC52: cyc -= 2; r1 = 0x811DBFCu;
L_807CC54: cyc -= 2; r14 = 0x80B0C58u;
L_807CC56: cyc -= 2; { u32 t = r14 + 484; r14 = 0x807CC59u; pc = t & ~1u; goto out; }
L_807CC58: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807CC5A: cyc -= 2; { pc = 0x807CC6Eu; goto out; }
    pc = 0x807CC5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6564(void)
{
    REGS();
    switch (pc) {
    case 0x807CC60u: goto L_807CC60;
    case 0x807CC62u: goto L_807CC62;
    case 0x807CC64u: goto L_807CC64;
    case 0x807CC66u: goto L_807CC66;
    case 0x807CC68u: goto L_807CC68;
    case 0x807CC6Au: goto L_807CC6A;
    case 0x807CC6Cu: goto L_807CC6C;
    case 0x807CC6Eu: goto L_807CC6E;
    case 0x807CC70u: goto L_807CC70;
    case 0x807CC72u: goto L_807CC72;
    case 0x807CC74u: goto L_807CC74;
    case 0x807CC76u: goto L_807CC76;
    case 0x807CC78u: goto L_807CC78;
    case 0x807CC7Au: goto L_807CC7A;
    case 0x807CC7Cu: goto L_807CC7C;
    case 0x807CC7Eu: goto L_807CC7E;
    case 0x807CC80u: goto L_807CC80;
    case 0x807CC82u: goto L_807CC82;
    case 0x807CC84u: goto L_807CC84;
    case 0x807CC86u: goto L_807CC86;
    case 0x807CC88u: goto L_807CC88;
    case 0x807CC8Au: goto L_807CC8A;
    case 0x807CC8Cu: goto L_807CC8C;
    case 0x807CC8Eu: goto L_807CC8E;
    case 0x807CC90u: goto L_807CC90;
    case 0x807CC92u: goto L_807CC92;
    case 0x807CC94u: goto L_807CC94;
    case 0x807CC96u: goto L_807CC96;
    case 0x807CC98u: goto L_807CC98;
    case 0x807CC9Au: goto L_807CC9A;
    case 0x807CC9Cu: goto L_807CC9C;
    case 0x807CC9Eu: goto L_807CC9E;
    case 0x807CCA0u: goto L_807CCA0;
    default: goto bad;
    }
L_807CC60: cyc -= 2; ADDS(r6, r6, 0x1u);
L_807CC62: cyc -= 2; ADDS(r7, r7, 0x8u);
L_807CC64: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807CC66: cyc -= 2; SUBS(r5, r5, 0x1u);
L_807CC68: cyc -= 2; CMP(r0, 0x0u);
L_807CC6A: cyc -= 2; if (!fz) { pc = 0x807CC3Eu; goto out; }
L_807CC6C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807CC6E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807CC70: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807CC72: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807CC74: cyc -= 2; ADDS(r6, r1, 0x0u);
L_807CC76: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r4 = v >> 3; NZ(r4); }
L_807CC78: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807CC7A: cyc -= 2; { u32 v = r5; fc = (v >> 2) & 1; r5 = v >> 3; NZ(r5); }
L_807CC7C: cyc -= 2; goto L_807CC98;
L_807CC7E: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_807CC80: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_807CC82: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807CC84: cyc -= 2; r14 = 0x80B0C88u;
L_807CC86: cyc -= 2; { u32 t = r14 + 228; r14 = 0x807CC89u; pc = t & ~1u; goto out; }
L_807CC88: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_807CC8A: cyc -= 2; CMP(r0, 0x0u);
L_807CC8C: cyc -= 2; if (fz) goto L_807CC92;
L_807CC8E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807CC90: cyc -= 2; goto L_807CCA0;
L_807CC92: cyc -= 2; ADDS(r5, r5, 0x1u);
L_807CC94: cyc -= 2; ADDS(r6, r6, 0x8u);
L_807CC96: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807CC98: cyc -= 2; SUBS(r4, r4, 0x1u);
L_807CC9A: cyc -= 2; CMP(r0, 0x0u);
L_807CC9C: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807CC7Eu; goto out; } goto L_807CC7E; }
L_807CC9E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807CCA0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807CCA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6565(void)
{
    REGS();
    switch (pc) {
    case 0x807CCA4u: goto L_807CCA4;
    case 0x807CCA6u: goto L_807CCA6;
    case 0x807CCA8u: goto L_807CCA8;
    case 0x807CCAAu: goto L_807CCAA;
    case 0x807CCACu: goto L_807CCAC;
    case 0x807CCAEu: goto L_807CCAE;
    case 0x807CCB0u: goto L_807CCB0;
    case 0x807CCB2u: goto L_807CCB2;
    case 0x807CCB4u: goto L_807CCB4;
    case 0x807CCB6u: goto L_807CCB6;
    case 0x807CCB8u: goto L_807CCB8;
    case 0x807CCBAu: goto L_807CCBA;
    case 0x807CCBCu: goto L_807CCBC;
    case 0x807CCBEu: goto L_807CCBE;
    case 0x807CCC0u: goto L_807CCC0;
    case 0x807CCC2u: goto L_807CCC2;
    case 0x807CCC4u: goto L_807CCC4;
    case 0x807CCC6u: goto L_807CCC6;
    case 0x807CCC8u: goto L_807CCC8;
    case 0x807CCCAu: goto L_807CCCA;
    case 0x807CCCCu: goto L_807CCCC;
    case 0x807CCCEu: goto L_807CCCE;
    case 0x807CCD0u: goto L_807CCD0;
    case 0x807CCD2u: goto L_807CCD2;
    default: goto bad;
    }
L_807CCA4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807CCA6: cyc -= 2; r7 = r9;
L_807CCA8: cyc -= 2; r6 = r8_;
L_807CCAA: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_807CCAC: cyc -= 2; ADDS(r6, r0, 0x0u);
L_807CCAE: cyc -= 2; ADDS(r5, r1, 0x0u);
L_807CCB0: cyc -= 2; r1 = 0x3000BF0u;
L_807CCB2: cyc -= 2; r0 = 0xAu; NZ(r0);
L_807CCB4: cyc -= 2; r2 = ldrsh(r1 + r0);
L_807CCB6: cyc -= 2; r0 = ldr16(r1 + 6);
L_807CCB8: cyc -= 2; SUBS(r3, r2, r0);
L_807CCBA: cyc -= 2; r0 = 0xCu; NZ(r0);
L_807CCBC: cyc -= 2; r2 = ldrsh(r1 + r0);
L_807CCBE: cyc -= 2; r0 = ldr16(r1 + 8);
L_807CCC0: cyc -= 2; SUBS(r4, r2, r0);
L_807CCC2: cyc -= 2; r0 = rd8(r1 + 16);
L_807CCC4: cyc -= 2; r8_ = r1;
L_807CCC6: cyc -= 2; CMP(r0, 0x1u);
L_807CCC8: cyc -= 2; if (fz) { pc = 0x807CD54u; goto out; }
L_807CCCA: cyc -= 2; CMP(r0, 0x1u);
L_807CCCC: cyc -= 2; if (!fz && fn == fv) { pc = 0x807CCD8u; goto out; }
L_807CCCE: cyc -= 2; CMP(r0, 0x0u);
L_807CCD0: cyc -= 2; if (fz) { pc = 0x807CCDEu; goto out; }
L_807CCD2: cyc -= 2; { pc = 0x807CE28u; goto out; }
    pc = 0x807CCD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6566(void)
{
    REGS();
    switch (pc) {
    case 0x807CCD8u: goto L_807CCD8;
    case 0x807CCDAu: goto L_807CCDA;
    case 0x807CCDCu: goto L_807CCDC;
    case 0x807CCDEu: goto L_807CCDE;
    case 0x807CCE0u: goto L_807CCE0;
    case 0x807CCE2u: goto L_807CCE2;
    case 0x807CCE4u: goto L_807CCE4;
    case 0x807CCE6u: goto L_807CCE6;
    case 0x807CCE8u: goto L_807CCE8;
    case 0x807CCEAu: goto L_807CCEA;
    case 0x807CCECu: goto L_807CCEC;
    case 0x807CCEEu: goto L_807CCEE;
    case 0x807CCF0u: goto L_807CCF0;
    case 0x807CCF2u: goto L_807CCF2;
    case 0x807CCF4u: goto L_807CCF4;
    case 0x807CCF6u: goto L_807CCF6;
    case 0x807CCF8u: goto L_807CCF8;
    case 0x807CCFAu: goto L_807CCFA;
    case 0x807CCFCu: goto L_807CCFC;
    case 0x807CCFEu: goto L_807CCFE;
    case 0x807CD00u: goto L_807CD00;
    case 0x807CD02u: goto L_807CD02;
    case 0x807CD04u: goto L_807CD04;
    case 0x807CD06u: goto L_807CD06;
    case 0x807CD08u: goto L_807CD08;
    case 0x807CD0Au: goto L_807CD0A;
    case 0x807CD0Cu: goto L_807CD0C;
    case 0x807CD0Eu: goto L_807CD0E;
    case 0x807CD10u: goto L_807CD10;
    case 0x807CD12u: goto L_807CD12;
    case 0x807CD14u: goto L_807CD14;
    case 0x807CD16u: goto L_807CD16;
    case 0x807CD18u: goto L_807CD18;
    case 0x807CD1Au: goto L_807CD1A;
    case 0x807CD1Cu: goto L_807CD1C;
    case 0x807CD1Eu: goto L_807CD1E;
    case 0x807CD20u: goto L_807CD20;
    case 0x807CD22u: goto L_807CD22;
    case 0x807CD24u: goto L_807CD24;
    case 0x807CD26u: goto L_807CD26;
    case 0x807CD28u: goto L_807CD28;
    case 0x807CD2Au: goto L_807CD2A;
    case 0x807CD2Cu: goto L_807CD2C;
    case 0x807CD2Eu: goto L_807CD2E;
    case 0x807CD30u: goto L_807CD30;
    case 0x807CD32u: goto L_807CD32;
    case 0x807CD34u: goto L_807CD34;
    case 0x807CD36u: goto L_807CD36;
    case 0x807CD38u: goto L_807CD38;
    case 0x807CD3Au: goto L_807CD3A;
    case 0x807CD3Cu: goto L_807CD3C;
    case 0x807CD3Eu: goto L_807CD3E;
    case 0x807CD40u: goto L_807CD40;
    case 0x807CD42u: goto L_807CD42;
    case 0x807CD44u: goto L_807CD44;
    case 0x807CD46u: goto L_807CD46;
    case 0x807CD48u: goto L_807CD48;
    default: goto bad;
    }
L_807CCD8: cyc -= 2; CMP(r0, 0x2u);
L_807CCDA: cyc -= 2; if (fz) { pc = 0x807CDC4u; goto out; }
L_807CCDC: cyc -= 2; { pc = 0x807CE28u; goto out; }
L_807CCDE: cyc -= 2; r2 = r8_;
L_807CCE0: cyc -= 2; r1 = ldr16(r2 + 24);
L_807CCE2: cyc -= 2; r0 = 0x3u; NZ(r0);
L_807CCE4: cyc -= 2; r0 &= r1; NZ(r0);
L_807CCE6: cyc -= 2; CMP(r0, 0x1u);
L_807CCE8: cyc -= 2; if (fz) goto L_807CCEC;
L_807CCEA: cyc -= 2; { pc = 0x807CE86u; goto out; }
L_807CCEC: cyc -= 2; r2 = 0x1Cu; NZ(r2);
L_807CCEE: cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r3 = (u32)((s32)v >> 4); NZ(r3); }
L_807CCF0: cyc -= 2; r9 = r3;
L_807CCF2: cyc -= 2; r3 = 0x40u; NZ(r3);
L_807CCF4: cyc -= 2; ADDS(r3, r3, r5);
L_807CCF6: cyc -= 2; r12 = r3;
L_807CCF8: cyc -= 2; r4 = 0x40000D4u;
L_807CCFA: cyc -= 2; r7 = 0x80000020u;
L_807CCFC: cyc -= 2; r0 = 0xE8u; NZ(r0);
L_807CCFE: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_807CD00: cyc -= 2; ADDS(r3, r5, r0);
L_807CD02: cyc -= 2; SUBS(r0, r0, 0x80u);
L_807CD04: cyc -= 2; ADDS(r1, r5, r0);
L_807CD06: cyc -= 2; w32(r4 + 0, r1);
L_807CD08: cyc -= 2; w32(r4 + 4, r3);
L_807CD0A: cyc -= 2; w32(r4 + 8, r7);
L_807CD0C: cyc -= 2; r0 = ldr32(r4 + 8);
L_807CD0E: cyc -= 2; SUBS(r3, r3, 0x40u);
L_807CD10: cyc -= 2; SUBS(r1, r1, 0x40u);
L_807CD12: cyc -= 2; SUBS(r2, r2, 0x1u);
L_807CD14: cyc -= 2; CMP(r2, 0x0u);
L_807CD16: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x807CD06u; goto out; } goto L_807CD06; }
L_807CD18: cyc -= 2; r1 = r8_;
L_807CD1A: cyc -= 2; r0 = ldr16(r1 + 32);
L_807CD1C: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_807CD1E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_807CD20: cyc -= 2; r1 = ldr16(r1 + 24);
L_807CD22: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_807CD24: cyc -= 2; SUBS(r0, r0, r1);
L_807CD26: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_807CD28: cyc -= 2; r2 = r9;
L_807CD2A: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807CD2C: cyc -= 2; ADDS(r0, r0, r1);
L_807CD2E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807CD30: cyc -= 2; ADDS(r6, r6, r0);
L_807CD32: cyc -= 2; r0 = 0x40000D4u;
L_807CD34: cyc -= 2; w32(r0 + 0, r6);
L_807CD36: cyc -= 2; w32(r0 + 4, r5);
L_807CD38: cyc -= 2; r2 = 0x80000020u;
L_807CD3A: cyc -= 2; w32(r0 + 8, r2);
L_807CD3C: cyc -= 2; r1 = ldr32(r0 + 8);
L_807CD3E: cyc -= 2; r3 = 0x80u; NZ(r3);
L_807CD40: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_807CD42: cyc -= 2; ADDS(r1, r6, r3);
L_807CD44: cyc -= 2; w32(r0 + 0, r1);
L_807CD46: cyc -= 2; r1 = r12;
L_807CD48: cyc -= 2; { pc = 0x807CE14u; goto out; }
    pc = 0x807CD4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6567(void)
{
    REGS();
    switch (pc) {
    case 0x807CD54u: goto L_807CD54;
    case 0x807CD56u: goto L_807CD56;
    case 0x807CD58u: goto L_807CD58;
    case 0x807CD5Au: goto L_807CD5A;
    case 0x807CD5Cu: goto L_807CD5C;
    case 0x807CD5Eu: goto L_807CD5E;
    case 0x807CD60u: goto L_807CD60;
    case 0x807CD62u: goto L_807CD62;
    case 0x807CD64u: goto L_807CD64;
    case 0x807CD66u: goto L_807CD66;
    case 0x807CD68u: goto L_807CD68;
    case 0x807CD6Au: goto L_807CD6A;
    case 0x807CD6Cu: goto L_807CD6C;
    case 0x807CD6Eu: goto L_807CD6E;
    case 0x807CD70u: goto L_807CD70;
    case 0x807CD72u: goto L_807CD72;
    case 0x807CD74u: goto L_807CD74;
    case 0x807CD76u: goto L_807CD76;
    case 0x807CD78u: goto L_807CD78;
    case 0x807CD7Au: goto L_807CD7A;
    case 0x807CD7Cu: goto L_807CD7C;
    case 0x807CD7Eu: goto L_807CD7E;
    case 0x807CD80u: goto L_807CD80;
    case 0x807CD82u: goto L_807CD82;
    case 0x807CD84u: goto L_807CD84;
    case 0x807CD86u: goto L_807CD86;
    case 0x807CD88u: goto L_807CD88;
    case 0x807CD8Au: goto L_807CD8A;
    case 0x807CD8Cu: goto L_807CD8C;
    case 0x807CD8Eu: goto L_807CD8E;
    case 0x807CD90u: goto L_807CD90;
    case 0x807CD92u: goto L_807CD92;
    case 0x807CD94u: goto L_807CD94;
    case 0x807CD96u: goto L_807CD96;
    case 0x807CD98u: goto L_807CD98;
    case 0x807CD9Au: goto L_807CD9A;
    case 0x807CD9Cu: goto L_807CD9C;
    case 0x807CD9Eu: goto L_807CD9E;
    case 0x807CDA0u: goto L_807CDA0;
    case 0x807CDA2u: goto L_807CDA2;
    case 0x807CDA4u: goto L_807CDA4;
    case 0x807CDA6u: goto L_807CDA6;
    case 0x807CDA8u: goto L_807CDA8;
    case 0x807CDAAu: goto L_807CDAA;
    case 0x807CDACu: goto L_807CDAC;
    case 0x807CDAEu: goto L_807CDAE;
    case 0x807CDB0u: goto L_807CDB0;
    case 0x807CDB2u: goto L_807CDB2;
    case 0x807CDB4u: goto L_807CDB4;
    case 0x807CDB6u: goto L_807CDB6;
    case 0x807CDB8u: goto L_807CDB8;
    default: goto bad;
    }
L_807CD54: cyc -= 2; r2 = r8_;
L_807CD56: cyc -= 2; r3 = ldr16(r2 + 24);
L_807CD58: cyc -= 2; r0 = 0x3u; NZ(r0);
L_807CD5A: cyc -= 2; r0 &= r3; NZ(r0);
L_807CD5C: cyc -= 2; CMP(r0, 0x0u);
L_807CD5E: cyc -= 2; if (fz) goto L_807CD62;
L_807CD60: cyc -= 2; { pc = 0x807CE86u; goto out; }
L_807CD62: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r7 = (u32)((s32)v >> 4); NZ(r7); }
L_807CD64: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_807CD66: cyc -= 2; ADDS(r0, r0, r5);
L_807CD68: cyc -= 2; r9 = r0;
L_807CD6A: cyc -= 2; CMP(r3, 0x0u);
L_807CD6C: cyc -= 2; if (fz) goto L_807CD8E;
L_807CD6E: cyc -= 2; r4 = 0x40000D4u;
L_807CD70: cyc -= 2; r1 = 0x8000001Eu;
L_807CD72: cyc -= 2; r12 = r1;
L_807CD74: cyc -= 2; ADDS(r3, r5, 0x4u);
L_807CD76: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807CD78: cyc -= 2; r2 = 0x15u; NZ(r2);
L_807CD7A: cyc -= 2; w32(r4 + 0, r3);
L_807CD7C: cyc -= 2; w32(r4 + 4, r1);
L_807CD7E: cyc -= 2; r0 = r12;
L_807CD80: cyc -= 2; w32(r4 + 8, r0);
L_807CD82: cyc -= 2; r0 = ldr32(r4 + 8);
L_807CD84: cyc -= 2; ADDS(r3, r3, 0x40u);
L_807CD86: cyc -= 2; ADDS(r1, r1, 0x40u);
L_807CD88: cyc -= 2; SUBS(r2, r2, 0x1u);
L_807CD8A: cyc -= 2; CMP(r2, 0x0u);
L_807CD8C: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x807CD7Au; goto out; } goto L_807CD7A; }
L_807CD8E: cyc -= 2; { u32 v = r7; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_807CD90: cyc -= 2; r2 = r8_;
L_807CD92: cyc -= 2; r0 = ldr16(r2 + 24);
L_807CD94: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_807CD96: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807CD98: cyc -= 2; ADDS(r1, r1, r0);
L_807CD9A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807CD9C: cyc -= 2; ADDS(r6, r6, r1);
L_807CD9E: cyc -= 2; r5 = r9;
L_807CDA0: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807CDA2: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807CDA4: cyc -= 2; r2 = 0x15u; NZ(r2);
L_807CDA6: cyc -= 2; r0 = ldr16(r6 + 0);
L_807CDA8: cyc -= 2; w16(r5 + 0, r0);
L_807CDAA: cyc -= 2; r0 = ldr16(r6 + 2);
L_807CDAC: cyc -= 2; w16(r5 + 2, r0);
L_807CDAE: cyc -= 2; ADDS(r5, r5, 0x40u);
L_807CDB0: cyc -= 2; ADDS(r6, r6, r1);
L_807CDB2: cyc -= 2; SUBS(r2, r2, 0x1u);
L_807CDB4: cyc -= 2; CMP(r2, 0x0u);
L_807CDB6: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x807CDA6u; goto out; } goto L_807CDA6; }
L_807CDB8: cyc -= 2; { pc = 0x807CE86u; goto out; }
    pc = 0x807CDBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6568(void)
{
    REGS();
    switch (pc) {
    case 0x807CDC4u: goto L_807CDC4;
    case 0x807CDC6u: goto L_807CDC6;
    case 0x807CDC8u: goto L_807CDC8;
    case 0x807CDCAu: goto L_807CDCA;
    case 0x807CDCCu: goto L_807CDCC;
    case 0x807CDCEu: goto L_807CDCE;
    case 0x807CDD0u: goto L_807CDD0;
    case 0x807CDD2u: goto L_807CDD2;
    case 0x807CDD4u: goto L_807CDD4;
    case 0x807CDD6u: goto L_807CDD6;
    case 0x807CDD8u: goto L_807CDD8;
    case 0x807CDDAu: goto L_807CDDA;
    case 0x807CDDCu: goto L_807CDDC;
    case 0x807CDDEu: goto L_807CDDE;
    case 0x807CDE0u: goto L_807CDE0;
    case 0x807CDE2u: goto L_807CDE2;
    case 0x807CDE4u: goto L_807CDE4;
    case 0x807CDE6u: goto L_807CDE6;
    case 0x807CDE8u: goto L_807CDE8;
    case 0x807CDEAu: goto L_807CDEA;
    case 0x807CDECu: goto L_807CDEC;
    case 0x807CDEEu: goto L_807CDEE;
    case 0x807CDF0u: goto L_807CDF0;
    case 0x807CDF2u: goto L_807CDF2;
    case 0x807CDF4u: goto L_807CDF4;
    case 0x807CDF6u: goto L_807CDF6;
    case 0x807CDF8u: goto L_807CDF8;
    case 0x807CDFAu: goto L_807CDFA;
    case 0x807CDFCu: goto L_807CDFC;
    case 0x807CDFEu: goto L_807CDFE;
    case 0x807CE00u: goto L_807CE00;
    case 0x807CE02u: goto L_807CE02;
    case 0x807CE04u: goto L_807CE04;
    case 0x807CE06u: goto L_807CE06;
    case 0x807CE08u: goto L_807CE08;
    case 0x807CE0Au: goto L_807CE0A;
    case 0x807CE0Cu: goto L_807CE0C;
    case 0x807CE0Eu: goto L_807CE0E;
    case 0x807CE10u: goto L_807CE10;
    case 0x807CE12u: goto L_807CE12;
    case 0x807CE14u: goto L_807CE14;
    case 0x807CE16u: goto L_807CE16;
    case 0x807CE18u: goto L_807CE18;
    case 0x807CE1Au: goto L_807CE1A;
    default: goto bad;
    }
L_807CDC4: cyc -= 2; r0 = r8_;
L_807CDC6: cyc -= 2; r1 = ldr16(r0 + 24);
L_807CDC8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_807CDCA: cyc -= 2; r0 &= r1; NZ(r0);
L_807CDCC: cyc -= 2; CMP(r0, 0x0u);
L_807CDCE: cyc -= 2; if (!fz) { pc = 0x807CE86u; goto out; }
L_807CDD0: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_807CDD2: cyc -= 2; CMP(r2, 0x0u);
L_807CDD4: cyc -= 2; if (fz) goto L_807CDE6;
L_807CDD6: cyc -= 2; r1 = 0x40000D4u;
L_807CDD8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807CDDA: cyc -= 2; ADDS(r0, r0, 0x80u);
L_807CDDC: cyc -= 2; w32(r1 + 0, r0);
L_807CDDE: cyc -= 2; w32(r1 + 4, r5);
L_807CDE0: cyc -= 2; r0 = 0x800003C0u;
L_807CDE2: cyc -= 2; w32(r1 + 8, r0);
L_807CDE4: cyc -= 2; r0 = ldr32(r1 + 8);
L_807CDE6: cyc -= 2; { u32 v = r2; fc = (v >> 17) & 1; r0 = v >> 18; NZ(r0); }
L_807CDE8: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_807CDEA: cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_807CDEC: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807CDEE: cyc -= 2; ADDS(r0, r0, r1);
L_807CDF0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807CDF2: cyc -= 2; ADDS(r6, r6, r0);
L_807CDF4: cyc -= 2; r0 = 0x40000D4u;
L_807CDF6: cyc -= 2; w32(r0 + 0, r6);
L_807CDF8: cyc -= 2; r2 = 0xA0u; NZ(r2);
L_807CDFA: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_807CDFC: cyc -= 2; ADDS(r1, r5, r2);
L_807CDFE: cyc -= 2; w32(r0 + 4, r1);
L_807CE00: cyc -= 2; r2 = 0x80000020u;
L_807CE02: cyc -= 2; w32(r0 + 8, r2);
L_807CE04: cyc -= 2; r1 = ldr32(r0 + 8);
L_807CE06: cyc -= 2; r3 = 0x80u; NZ(r3);
L_807CE08: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_807CE0A: cyc -= 2; ADDS(r1, r6, r3);
L_807CE0C: cyc -= 2; w32(r0 + 0, r1);
L_807CE0E: cyc -= 2; r3 = 0xA8u; NZ(r3);
L_807CE10: cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
L_807CE12: cyc -= 2; ADDS(r1, r5, r3);
L_807CE14: cyc -= 2; w32(r0 + 4, r1);
L_807CE16: cyc -= 2; w32(r0 + 8, r2);
L_807CE18: cyc -= 2; r0 = ldr32(r0 + 8);
L_807CE1A: cyc -= 2; { pc = 0x807CE86u; goto out; }
    pc = 0x807CE1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6569(void)
{
    REGS();
    switch (pc) {
    case 0x807CE28u: goto L_807CE28;
    case 0x807CE2Au: goto L_807CE2A;
    case 0x807CE2Cu: goto L_807CE2C;
    case 0x807CE2Eu: goto L_807CE2E;
    case 0x807CE30u: goto L_807CE30;
    case 0x807CE32u: goto L_807CE32;
    case 0x807CE34u: goto L_807CE34;
    case 0x807CE36u: goto L_807CE36;
    case 0x807CE38u: goto L_807CE38;
    case 0x807CE3Au: goto L_807CE3A;
    case 0x807CE3Cu: goto L_807CE3C;
    case 0x807CE3Eu: goto L_807CE3E;
    case 0x807CE40u: goto L_807CE40;
    case 0x807CE42u: goto L_807CE42;
    case 0x807CE44u: goto L_807CE44;
    case 0x807CE46u: goto L_807CE46;
    case 0x807CE48u: goto L_807CE48;
    case 0x807CE4Au: goto L_807CE4A;
    case 0x807CE4Cu: goto L_807CE4C;
    case 0x807CE4Eu: goto L_807CE4E;
    case 0x807CE50u: goto L_807CE50;
    case 0x807CE52u: goto L_807CE52;
    case 0x807CE54u: goto L_807CE54;
    case 0x807CE56u: goto L_807CE56;
    case 0x807CE58u: goto L_807CE58;
    case 0x807CE5Au: goto L_807CE5A;
    case 0x807CE5Cu: goto L_807CE5C;
    case 0x807CE5Eu: goto L_807CE5E;
    case 0x807CE60u: goto L_807CE60;
    case 0x807CE62u: goto L_807CE62;
    case 0x807CE64u: goto L_807CE64;
    case 0x807CE66u: goto L_807CE66;
    case 0x807CE68u: goto L_807CE68;
    case 0x807CE6Au: goto L_807CE6A;
    case 0x807CE6Cu: goto L_807CE6C;
    case 0x807CE6Eu: goto L_807CE6E;
    case 0x807CE70u: goto L_807CE70;
    case 0x807CE72u: goto L_807CE72;
    case 0x807CE74u: goto L_807CE74;
    case 0x807CE76u: goto L_807CE76;
    case 0x807CE78u: goto L_807CE78;
    case 0x807CE7Au: goto L_807CE7A;
    case 0x807CE7Cu: goto L_807CE7C;
    case 0x807CE7Eu: goto L_807CE7E;
    case 0x807CE80u: goto L_807CE80;
    case 0x807CE82u: goto L_807CE82;
    case 0x807CE84u: goto L_807CE84;
    case 0x807CE86u: goto L_807CE86;
    case 0x807CE88u: goto L_807CE88;
    case 0x807CE8Au: goto L_807CE8A;
    case 0x807CE8Cu: goto L_807CE8C;
    default: goto bad;
    }
L_807CE28: cyc -= 2; r0 = r8_;
L_807CE2A: cyc -= 2; r1 = ldr16(r0 + 24);
L_807CE2C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_807CE2E: cyc -= 2; r0 &= r1; NZ(r0);
L_807CE30: cyc -= 2; CMP(r0, 0x1u);
L_807CE32: cyc -= 2; if (!fz) goto L_807CE86;
L_807CE34: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807CE36: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r7 = (u32)((s32)v >> 4); NZ(r7); }
L_807CE38: cyc -= 2; r12 = r5;
L_807CE3A: cyc -= 2; r1 = 0x1Du; NZ(r1);
L_807CE3C: cyc -= 2; r3 = r12;
L_807CE3E: cyc -= 2; ADDS(r3, r3, 0x3Au);
L_807CE40: cyc -= 2; r0 = ldr16(r3 + 0);
L_807CE42: cyc -= 2; w16(r3 + 4, r0);
L_807CE44: cyc -= 2; SUBS(r3, r3, 0x2u);
L_807CE46: cyc -= 2; SUBS(r1, r1, 0x1u);
L_807CE48: cyc -= 2; CMP(r1, 0x0u);
L_807CE4A: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x807CE40u; goto out; } goto L_807CE40; }
L_807CE4C: cyc -= 2; r1 = 0x40u; NZ(r1);
L_807CE4E: cyc -= 2; r12 = r12 + r1;
L_807CE50: cyc -= 2; ADDS(r2, r2, 0x1u);
L_807CE52: cyc -= 2; CMP(r2, 0x15u);
L_807CE54: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x807CE3Au; goto out; } goto L_807CE3A; }
L_807CE56: cyc -= 2; { u32 v = r7; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_807CE58: cyc -= 2; r2 = r8_;
L_807CE5A: cyc -= 2; r1 = ldr16(r2 + 30);
L_807CE5C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_807CE5E: cyc -= 2; SUBS(r1, r1, 0x1u);
L_807CE60: cyc -= 2; r2 = ldr16(r2 + 24);
L_807CE62: cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r2 = v >> 2; NZ(r2); }
L_807CE64: cyc -= 2; SUBS(r1, r1, r2);
L_807CE66: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807CE68: cyc -= 2; ADDS(r0, r0, r1);
L_807CE6A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807CE6C: cyc -= 2; ADDS(r6, r6, r0);
L_807CE6E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807CE70: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807CE72: cyc -= 2; r2 = 0x15u; NZ(r2);
L_807CE74: cyc -= 2; r0 = ldr16(r6 + 0);
L_807CE76: cyc -= 2; w16(r5 + 0, r0);
L_807CE78: cyc -= 2; r0 = ldr16(r6 + 2);
L_807CE7A: cyc -= 2; w16(r5 + 2, r0);
L_807CE7C: cyc -= 2; ADDS(r5, r5, 0x40u);
L_807CE7E: cyc -= 2; ADDS(r6, r6, r1);
L_807CE80: cyc -= 2; SUBS(r2, r2, 0x1u);
L_807CE82: cyc -= 2; CMP(r2, 0x0u);
L_807CE84: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x807CE74u; goto out; } goto L_807CE74; }
L_807CE86: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_807CE88: cyc -= 2; r8_ = r3;
L_807CE8A: cyc -= 2; r9 = r4;
L_807CE8C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807CE8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6570(void)
{
    REGS();
    switch (pc) {
    case 0x807CE90u: goto L_807CE90;
    case 0x807CE92u: goto L_807CE92;
    case 0x807CE94u: goto L_807CE94;
    case 0x807CE96u: goto L_807CE96;
    case 0x807CE98u: goto L_807CE98;
    case 0x807CE9Au: goto L_807CE9A;
    case 0x807CE9Cu: goto L_807CE9C;
    case 0x807CE9Eu: goto L_807CE9E;
    case 0x807CEA0u: goto L_807CEA0;
    case 0x807CEA2u: goto L_807CEA2;
    case 0x807CEA4u: goto L_807CEA4;
    case 0x807CEA6u: goto L_807CEA6;
    case 0x807CEA8u: goto L_807CEA8;
    case 0x807CEAAu: goto L_807CEAA;
    case 0x807CEACu: goto L_807CEAC;
    case 0x807CEAEu: goto L_807CEAE;
    case 0x807CEB0u: goto L_807CEB0;
    case 0x807CEB2u: goto L_807CEB2;
    case 0x807CEB4u: goto L_807CEB4;
    default: goto bad;
    }
L_807CE90: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807CE92: cyc -= 2; r7 = r10;
L_807CE94: cyc -= 2; r6 = r9;
L_807CE96: cyc -= 2; r5 = r8_;
L_807CE98: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_807CE9A: cyc -= 2; r13 -= 8;
L_807CE9C: cyc -= 2; w32(r13 + 0, r0);
L_807CE9E: cyc -= 2; w32(r13 + 4, r1);
L_807CEA0: cyc -= 2; r0 = 0x3000BF0u;
L_807CEA2: cyc -= 2; r2 = rd8(r0 + 16);
L_807CEA4: cyc -= 2; r9 = r0;
L_807CEA6: cyc -= 2; CMP(r2, 0x1u);
L_807CEA8: cyc -= 2; if (!fz) goto L_807CEAC;
L_807CEAA: cyc -= 2; { pc = 0x807CFE8u; goto out; }
L_807CEAC: cyc -= 2; CMP(r2, 0x1u);
L_807CEAE: cyc -= 2; if (!fz && fn == fv) { pc = 0x807CEBCu; goto out; }
L_807CEB0: cyc -= 2; CMP(r2, 0x0u);
L_807CEB2: cyc -= 2; if (fz) { pc = 0x807CEC8u; goto out; }
L_807CEB4: cyc -= 2; { pc = 0x807D0F0u; goto out; }
    pc = 0x807CEB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6571(void)
{
    REGS();
    switch (pc) {
    case 0x807CEBCu: goto L_807CEBC;
    case 0x807CEBEu: goto L_807CEBE;
    case 0x807CEC0u: goto L_807CEC0;
    case 0x807CEC2u: goto L_807CEC2;
    case 0x807CEC4u: goto L_807CEC4;
    case 0x807CEC6u: goto L_807CEC6;
    case 0x807CEC8u: goto L_807CEC8;
    case 0x807CECAu: goto L_807CECA;
    case 0x807CECCu: goto L_807CECC;
    case 0x807CECEu: goto L_807CECE;
    case 0x807CED0u: goto L_807CED0;
    case 0x807CED2u: goto L_807CED2;
    case 0x807CED4u: goto L_807CED4;
    case 0x807CED6u: goto L_807CED6;
    case 0x807CED8u: goto L_807CED8;
    case 0x807CEDAu: goto L_807CEDA;
    case 0x807CEDCu: goto L_807CEDC;
    case 0x807CEDEu: goto L_807CEDE;
    case 0x807CEE0u: goto L_807CEE0;
    case 0x807CEE2u: goto L_807CEE2;
    case 0x807CEE4u: goto L_807CEE4;
    case 0x807CEE6u: goto L_807CEE6;
    case 0x807CEE8u: goto L_807CEE8;
    case 0x807CEEAu: goto L_807CEEA;
    case 0x807CEECu: goto L_807CEEC;
    case 0x807CEEEu: goto L_807CEEE;
    case 0x807CEF0u: goto L_807CEF0;
    case 0x807CEF2u: goto L_807CEF2;
    case 0x807CEF4u: goto L_807CEF4;
    case 0x807CEF6u: goto L_807CEF6;
    case 0x807CEF8u: goto L_807CEF8;
    case 0x807CEFAu: goto L_807CEFA;
    case 0x807CEFCu: goto L_807CEFC;
    case 0x807CEFEu: goto L_807CEFE;
    case 0x807CF00u: goto L_807CF00;
    case 0x807CF02u: goto L_807CF02;
    case 0x807CF04u: goto L_807CF04;
    case 0x807CF06u: goto L_807CF06;
    case 0x807CF08u: goto L_807CF08;
    case 0x807CF0Au: goto L_807CF0A;
    case 0x807CF0Cu: goto L_807CF0C;
    case 0x807CF0Eu: goto L_807CF0E;
    case 0x807CF10u: goto L_807CF10;
    case 0x807CF12u: goto L_807CF12;
    case 0x807CF14u: goto L_807CF14;
    case 0x807CF16u: goto L_807CF16;
    case 0x807CF18u: goto L_807CF18;
    case 0x807CF1Au: goto L_807CF1A;
    case 0x807CF1Cu: goto L_807CF1C;
    case 0x807CF1Eu: goto L_807CF1E;
    case 0x807CF20u: goto L_807CF20;
    case 0x807CF22u: goto L_807CF22;
    case 0x807CF24u: goto L_807CF24;
    case 0x807CF26u: goto L_807CF26;
    case 0x807CF28u: goto L_807CF28;
    case 0x807CF2Au: goto L_807CF2A;
    case 0x807CF2Cu: goto L_807CF2C;
    case 0x807CF2Eu: goto L_807CF2E;
    case 0x807CF30u: goto L_807CF30;
    case 0x807CF32u: goto L_807CF32;
    case 0x807CF34u: goto L_807CF34;
    case 0x807CF36u: goto L_807CF36;
    case 0x807CF38u: goto L_807CF38;
    case 0x807CF3Au: goto L_807CF3A;
    case 0x807CF3Cu: goto L_807CF3C;
    case 0x807CF3Eu: goto L_807CF3E;
    case 0x807CF40u: goto L_807CF40;
    case 0x807CF42u: goto L_807CF42;
    case 0x807CF44u: goto L_807CF44;
    case 0x807CF46u: goto L_807CF46;
    case 0x807CF48u: goto L_807CF48;
    case 0x807CF4Au: goto L_807CF4A;
    case 0x807CF4Cu: goto L_807CF4C;
    case 0x807CF4Eu: goto L_807CF4E;
    case 0x807CF50u: goto L_807CF50;
    case 0x807CF52u: goto L_807CF52;
    case 0x807CF54u: goto L_807CF54;
    case 0x807CF56u: goto L_807CF56;
    case 0x807CF58u: goto L_807CF58;
    case 0x807CF5Au: goto L_807CF5A;
    case 0x807CF5Cu: goto L_807CF5C;
    case 0x807CF5Eu: goto L_807CF5E;
    case 0x807CF60u: goto L_807CF60;
    case 0x807CF62u: goto L_807CF62;
    case 0x807CF64u: goto L_807CF64;
    case 0x807CF66u: goto L_807CF66;
    case 0x807CF68u: goto L_807CF68;
    case 0x807CF6Au: goto L_807CF6A;
    case 0x807CF6Cu: goto L_807CF6C;
    case 0x807CF6Eu: goto L_807CF6E;
    case 0x807CF70u: goto L_807CF70;
    case 0x807CF72u: goto L_807CF72;
    case 0x807CF74u: goto L_807CF74;
    case 0x807CF76u: goto L_807CF76;
    case 0x807CF78u: goto L_807CF78;
    case 0x807CF7Au: goto L_807CF7A;
    case 0x807CF7Cu: goto L_807CF7C;
    case 0x807CF7Eu: goto L_807CF7E;
    default: goto bad;
    }
L_807CEBC: cyc -= 2; CMP(r2, 0x2u);
L_807CEBE: cyc -= 2; if (fz) goto L_807CEC8;
L_807CEC0: cyc -= 2; CMP(r2, 0x3u);
L_807CEC2: cyc -= 2; if (!fz) goto L_807CEC6;
L_807CEC4: cyc -= 2; { pc = 0x807CFE8u; goto out; }
L_807CEC6: cyc -= 2; { pc = 0x807D0F0u; goto out; }
L_807CEC8: cyc -= 2; r1 = r9;
L_807CECA: cyc -= 2; r2 = 0xAu; NZ(r2);
L_807CECC: cyc -= 2; r0 = ldrsh(r1 + r2);
L_807CECE: cyc -= 2; r1 = ldr16(r1 + 6);
L_807CED0: cyc -= 2; SUBS(r5, r0, r1);
L_807CED2: cyc -= 2; CMP(r5, 0x7u);
L_807CED4: cyc -= 2; if (fz || fn != fv) goto L_807CED8;
L_807CED6: cyc -= 2; SUBS(r5, r5, 0x8u);
L_807CED8: cyc -= 2; r3 = r9;
L_807CEDA: cyc -= 2; r0 = ldr32(r3 + 48);
L_807CEDC: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_807CEDE: cyc -= 2; r0 = ldrsh(r0 + r2);
L_807CEE0: cyc -= 2; SUBS(r0, r0, r1);
L_807CEE2: cyc -= 2; SUBS(r3, r0, 0x4u);
L_807CEE4: cyc -= 2; r8_ = r3;
L_807CEE6: cyc -= 2; CMP(r3, 0x7u);
L_807CEE8: cyc -= 2; if (fz || fn != fv) goto L_807CEEE;
L_807CEEA: cyc -= 2; SUBS(r0, r0, 0xCu);
L_807CEEC: cyc -= 2; r8_ = r0;
L_807CEEE: cyc -= 2; r0 = r9;
L_807CEF0: cyc -= 2; r2 = 0xCu; NZ(r2);
L_807CEF2: cyc -= 2; r1 = ldrsh(r0 + r2);
L_807CEF4: cyc -= 2; r0 = ldr16(r0 + 8);
L_807CEF6: cyc -= 2; SUBS(r1, r1, r0);
L_807CEF8: cyc -= 2; r12 = r1;
L_807CEFA: cyc -= 2; CMP(r1, 0x7u);
L_807CEFC: cyc -= 2; if (fz || fn != fv) goto L_807CF04;
L_807CEFE: cyc -= 2; r3 = 0x8u; NZ(r3);
L_807CF00: cyc -= 2; SUBS(r3, 0u, r3);
L_807CF02: cyc -= 2; r12 = r12 + r3;
L_807CF04: cyc -= 2; r1 = r9;
L_807CF06: cyc -= 2; r0 = ldr16(r1 + 24);
L_807CF08: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_807CF0A: cyc -= 2; r2 = r8_;
L_807CF0C: cyc -= 2; SUBS(r0, r2, r0);
L_807CF0E: cyc -= 2; ADDS(r7, r5, 0x0u);
L_807CF10: cyc -= 2; ADDS(r7, r7, 0xF8u);
L_807CF12: cyc -= 2; CMP(r0, r5);
L_807CF14: cyc -= 2; if (fn != fv) goto L_807CF6C;
L_807CF16: cyc -= 2; r1 = r12;
L_807CF18: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r3 = (u32)((s32)v >> 3); NZ(r3); }
L_807CF1A: cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_807CF1C: cyc -= 2; r2 = ldr32(r13 + 0);
L_807CF1E: cyc -= 2; ADDS(r1, r2, r1);
L_807CF20: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_807CF22: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_807CF24: cyc -= 2; ADDS(r4, r1, r2);
L_807CF26: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_807CF28: cyc -= 2; r0 &= r1; NZ(r0);
L_807CF2A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807CF2C: cyc -= 2; r2 = ldr32(r13 + 4);
L_807CF2E: cyc -= 2; ADDS(r6, r2, r0);
L_807CF30: cyc -= 2; r3 &= r1; NZ(r3);
L_807CF32: cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r2 = v << 5; NZ(r2); }
L_807CF34: cyc -= 2; r3 = r9;
L_807CF36: cyc -= 2; r0 = ldr16(r3 + 32);
L_807CF38: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_807CF3A: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_807CF3C: cyc -= 2; CMP(r0, 0xAFu);
L_807CF3E: cyc -= 2; if (fc && !fz) goto L_807CF44;
L_807CF40: cyc -= 2; { u32 v = r1; fc = (v >> 18) & 1; r3 = v >> 19; NZ(r3); }
L_807CF42: cyc -= 2; goto L_807CF46;
L_807CF44: cyc -= 2; r3 = 0x16u; NZ(r3);
L_807CF46: cyc -= 2; ADDS(r7, r5, 0x0u);
L_807CF48: cyc -= 2; ADDS(r7, r7, 0xF8u);
L_807CF4A: cyc -= 2; CMP(r3, 0x0u);
L_807CF4C: cyc -= 2; if (fz || fn != fv) goto L_807CF6C;
L_807CF4E: cyc -= 2; r0 = 0x3FFu;
L_807CF50: cyc -= 2; r10 = r0;
L_807CF52: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807CF54: cyc -= 2; ADDS(r0, r0, r6);
L_807CF56: cyc -= 2; r1 = ldr16(r4 + 0);
L_807CF58: cyc -= 2; w16(r0 + 0, r1);
L_807CF5A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807CF5C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807CF5E: cyc -= 2; ADDS(r4, r4, r1);
L_807CF60: cyc -= 2; ADDS(r2, r2, 0x20u);
L_807CF62: cyc -= 2; r0 = r10;
L_807CF64: cyc -= 2; r2 &= r0; NZ(r2);
L_807CF66: cyc -= 2; SUBS(r3, r3, 0x1u);
L_807CF68: cyc -= 2; CMP(r3, 0x0u);
L_807CF6A: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x807CF52u; goto out; } goto L_807CF52; }
L_807CF6C: cyc -= 2; r1 = r9;
L_807CF6E: cyc -= 2; r0 = ldr16(r1 + 24);
L_807CF70: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807CF72: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_807CF74: cyc -= 2; r0 = r0 + r8_;
L_807CF76: cyc -= 2; r2 = ldr16(r1 + 30);
L_807CF78: cyc -= 2; CMP(r7, r2);
L_807CF7A: cyc -= 2; if (fn != fv) { pc = 0x807CF84u; goto out; }
L_807CF7C: cyc -= 2; ADDS(r1, r7, 0x0u);
L_807CF7E: cyc -= 2; { pc = 0x807CF8Au; goto out; }
    pc = 0x807CF80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6572(void)
{
    REGS();
    switch (pc) {
    case 0x807CF84u: goto L_807CF84;
    case 0x807CF86u: goto L_807CF86;
    case 0x807CF88u: goto L_807CF88;
    case 0x807CF8Au: goto L_807CF8A;
    case 0x807CF8Cu: goto L_807CF8C;
    case 0x807CF8Eu: goto L_807CF8E;
    case 0x807CF90u: goto L_807CF90;
    case 0x807CF92u: goto L_807CF92;
    case 0x807CF94u: goto L_807CF94;
    case 0x807CF96u: goto L_807CF96;
    case 0x807CF98u: goto L_807CF98;
    case 0x807CF9Au: goto L_807CF9A;
    case 0x807CF9Cu: goto L_807CF9C;
    case 0x807CF9Eu: goto L_807CF9E;
    case 0x807CFA0u: goto L_807CFA0;
    case 0x807CFA2u: goto L_807CFA2;
    case 0x807CFA4u: goto L_807CFA4;
    case 0x807CFA6u: goto L_807CFA6;
    case 0x807CFA8u: goto L_807CFA8;
    case 0x807CFAAu: goto L_807CFAA;
    case 0x807CFACu: goto L_807CFAC;
    case 0x807CFAEu: goto L_807CFAE;
    case 0x807CFB0u: goto L_807CFB0;
    case 0x807CFB2u: goto L_807CFB2;
    case 0x807CFB4u: goto L_807CFB4;
    case 0x807CFB6u: goto L_807CFB6;
    case 0x807CFB8u: goto L_807CFB8;
    case 0x807CFBAu: goto L_807CFBA;
    case 0x807CFBCu: goto L_807CFBC;
    case 0x807CFBEu: goto L_807CFBE;
    case 0x807CFC0u: goto L_807CFC0;
    case 0x807CFC2u: goto L_807CFC2;
    case 0x807CFC4u: goto L_807CFC4;
    case 0x807CFC6u: goto L_807CFC6;
    case 0x807CFC8u: goto L_807CFC8;
    case 0x807CFCAu: goto L_807CFCA;
    case 0x807CFCCu: goto L_807CFCC;
    case 0x807CFCEu: goto L_807CFCE;
    case 0x807CFD0u: goto L_807CFD0;
    case 0x807CFD2u: goto L_807CFD2;
    case 0x807CFD4u: goto L_807CFD4;
    case 0x807CFD6u: goto L_807CFD6;
    case 0x807CFD8u: goto L_807CFD8;
    case 0x807CFDAu: goto L_807CFDA;
    case 0x807CFDCu: goto L_807CFDC;
    case 0x807CFDEu: goto L_807CFDE;
    case 0x807CFE0u: goto L_807CFE0;
    default: goto bad;
    }
L_807CF84: cyc -= 2; r3 = 0x80u; NZ(r3);
L_807CF86: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_807CF88: cyc -= 2; ADDS(r1, r5, r3);
L_807CF8A: cyc -= 2; CMP(r0, r1);
L_807CF8C: cyc -= 2; if (fn != fv) goto L_807CF90;
L_807CF8E: cyc -= 2; { pc = 0x807D0F0u; goto out; }
L_807CF90: cyc -= 2; r1 = r12;
L_807CF92: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r3 = (u32)((s32)v >> 3); NZ(r3); }
L_807CF94: cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_807CF96: cyc -= 2; r2 = ldr32(r13 + 0);
L_807CF98: cyc -= 2; ADDS(r1, r2, r1);
L_807CF9A: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_807CF9C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_807CF9E: cyc -= 2; ADDS(r4, r1, r2);
L_807CFA0: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_807CFA2: cyc -= 2; r0 &= r1; NZ(r0);
L_807CFA4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807CFA6: cyc -= 2; r2 = ldr32(r13 + 4);
L_807CFA8: cyc -= 2; ADDS(r6, r2, r0);
L_807CFAA: cyc -= 2; r3 &= r1; NZ(r3);
L_807CFAC: cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r2 = v << 5; NZ(r2); }
L_807CFAE: cyc -= 2; r3 = r9;
L_807CFB0: cyc -= 2; r0 = ldr16(r3 + 32);
L_807CFB2: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_807CFB4: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_807CFB6: cyc -= 2; CMP(r0, 0xAFu);
L_807CFB8: cyc -= 2; if (fc && !fz) goto L_807CFBE;
L_807CFBA: cyc -= 2; { u32 v = r1; fc = (v >> 18) & 1; r3 = v >> 19; NZ(r3); }
L_807CFBC: cyc -= 2; goto L_807CFC0;
L_807CFBE: cyc -= 2; r3 = 0x16u; NZ(r3);
L_807CFC0: cyc -= 2; CMP(r3, 0x0u);
L_807CFC2: cyc -= 2; if (!fz && fn == fv) goto L_807CFC6;
L_807CFC4: cyc -= 2; { pc = 0x807D0F0u; goto out; }
L_807CFC6: cyc -= 2; r7 = 0x80u; NZ(r7);
L_807CFC8: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
L_807CFCA: cyc -= 2; r5 = 0x3FFu;
L_807CFCC: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807CFCE: cyc -= 2; ADDS(r0, r0, r6);
L_807CFD0: cyc -= 2; r1 = ldr16(r4 + 0);
L_807CFD2: cyc -= 2; w16(r0 + 0, r1);
L_807CFD4: cyc -= 2; ADDS(r4, r4, r7);
L_807CFD6: cyc -= 2; ADDS(r2, r2, 0x20u);
L_807CFD8: cyc -= 2; r2 &= r5; NZ(r2);
L_807CFDA: cyc -= 2; SUBS(r3, r3, 0x1u);
L_807CFDC: cyc -= 2; CMP(r3, 0x0u);
L_807CFDE: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x807CFCCu; goto out; } goto L_807CFCC; }
L_807CFE0: cyc -= 2; { pc = 0x807D0F0u; goto out; }
    pc = 0x807CFE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6573(void)
{
    REGS();
    switch (pc) {
    case 0x807CFE8u: goto L_807CFE8;
    case 0x807CFEAu: goto L_807CFEA;
    case 0x807CFECu: goto L_807CFEC;
    case 0x807CFEEu: goto L_807CFEE;
    case 0x807CFF0u: goto L_807CFF0;
    case 0x807CFF2u: goto L_807CFF2;
    case 0x807CFF4u: goto L_807CFF4;
    case 0x807CFF6u: goto L_807CFF6;
    case 0x807CFF8u: goto L_807CFF8;
    case 0x807CFFAu: goto L_807CFFA;
    case 0x807CFFCu: goto L_807CFFC;
    case 0x807CFFEu: goto L_807CFFE;
    case 0x807D000u: goto L_807D000;
    case 0x807D002u: goto L_807D002;
    case 0x807D004u: goto L_807D004;
    case 0x807D006u: goto L_807D006;
    case 0x807D008u: goto L_807D008;
    case 0x807D00Au: goto L_807D00A;
    case 0x807D00Cu: goto L_807D00C;
    case 0x807D00Eu: goto L_807D00E;
    case 0x807D010u: goto L_807D010;
    case 0x807D012u: goto L_807D012;
    case 0x807D014u: goto L_807D014;
    case 0x807D016u: goto L_807D016;
    case 0x807D018u: goto L_807D018;
    case 0x807D01Au: goto L_807D01A;
    case 0x807D01Cu: goto L_807D01C;
    case 0x807D01Eu: goto L_807D01E;
    case 0x807D020u: goto L_807D020;
    case 0x807D022u: goto L_807D022;
    case 0x807D024u: goto L_807D024;
    case 0x807D026u: goto L_807D026;
    case 0x807D028u: goto L_807D028;
    case 0x807D02Au: goto L_807D02A;
    case 0x807D02Cu: goto L_807D02C;
    case 0x807D02Eu: goto L_807D02E;
    case 0x807D030u: goto L_807D030;
    case 0x807D032u: goto L_807D032;
    case 0x807D034u: goto L_807D034;
    case 0x807D036u: goto L_807D036;
    case 0x807D038u: goto L_807D038;
    case 0x807D03Au: goto L_807D03A;
    case 0x807D03Cu: goto L_807D03C;
    case 0x807D03Eu: goto L_807D03E;
    case 0x807D040u: goto L_807D040;
    case 0x807D042u: goto L_807D042;
    case 0x807D044u: goto L_807D044;
    case 0x807D046u: goto L_807D046;
    case 0x807D048u: goto L_807D048;
    case 0x807D04Au: goto L_807D04A;
    case 0x807D04Cu: goto L_807D04C;
    case 0x807D04Eu: goto L_807D04E;
    case 0x807D050u: goto L_807D050;
    case 0x807D052u: goto L_807D052;
    case 0x807D054u: goto L_807D054;
    case 0x807D056u: goto L_807D056;
    case 0x807D058u: goto L_807D058;
    case 0x807D05Au: goto L_807D05A;
    case 0x807D05Cu: goto L_807D05C;
    case 0x807D05Eu: goto L_807D05E;
    case 0x807D060u: goto L_807D060;
    case 0x807D062u: goto L_807D062;
    case 0x807D064u: goto L_807D064;
    case 0x807D066u: goto L_807D066;
    case 0x807D068u: goto L_807D068;
    case 0x807D06Au: goto L_807D06A;
    case 0x807D06Cu: goto L_807D06C;
    case 0x807D06Eu: goto L_807D06E;
    case 0x807D070u: goto L_807D070;
    case 0x807D072u: goto L_807D072;
    case 0x807D074u: goto L_807D074;
    case 0x807D076u: goto L_807D076;
    case 0x807D078u: goto L_807D078;
    case 0x807D07Au: goto L_807D07A;
    case 0x807D07Cu: goto L_807D07C;
    case 0x807D07Eu: goto L_807D07E;
    case 0x807D080u: goto L_807D080;
    case 0x807D082u: goto L_807D082;
    case 0x807D084u: goto L_807D084;
    case 0x807D086u: goto L_807D086;
    case 0x807D088u: goto L_807D088;
    case 0x807D08Au: goto L_807D08A;
    case 0x807D08Cu: goto L_807D08C;
    case 0x807D08Eu: goto L_807D08E;
    case 0x807D090u: goto L_807D090;
    case 0x807D092u: goto L_807D092;
    case 0x807D094u: goto L_807D094;
    case 0x807D096u: goto L_807D096;
    case 0x807D098u: goto L_807D098;
    case 0x807D09Au: goto L_807D09A;
    case 0x807D09Cu: goto L_807D09C;
    case 0x807D09Eu: goto L_807D09E;
    case 0x807D0A0u: goto L_807D0A0;
    case 0x807D0A2u: goto L_807D0A2;
    case 0x807D0A4u: goto L_807D0A4;
    case 0x807D0A6u: goto L_807D0A6;
    case 0x807D0A8u: goto L_807D0A8;
    case 0x807D0AAu: goto L_807D0AA;
    case 0x807D0ACu: goto L_807D0AC;
    case 0x807D0AEu: goto L_807D0AE;
    case 0x807D0B0u: goto L_807D0B0;
    case 0x807D0B2u: goto L_807D0B2;
    case 0x807D0B4u: goto L_807D0B4;
    case 0x807D0B6u: goto L_807D0B6;
    case 0x807D0B8u: goto L_807D0B8;
    case 0x807D0BAu: goto L_807D0BA;
    case 0x807D0BCu: goto L_807D0BC;
    case 0x807D0BEu: goto L_807D0BE;
    case 0x807D0C0u: goto L_807D0C0;
    case 0x807D0C2u: goto L_807D0C2;
    case 0x807D0C4u: goto L_807D0C4;
    case 0x807D0C6u: goto L_807D0C6;
    case 0x807D0C8u: goto L_807D0C8;
    case 0x807D0CAu: goto L_807D0CA;
    case 0x807D0CCu: goto L_807D0CC;
    case 0x807D0CEu: goto L_807D0CE;
    case 0x807D0D0u: goto L_807D0D0;
    case 0x807D0D2u: goto L_807D0D2;
    case 0x807D0D4u: goto L_807D0D4;
    case 0x807D0D6u: goto L_807D0D6;
    case 0x807D0D8u: goto L_807D0D8;
    case 0x807D0DAu: goto L_807D0DA;
    case 0x807D0DCu: goto L_807D0DC;
    case 0x807D0DEu: goto L_807D0DE;
    case 0x807D0E0u: goto L_807D0E0;
    case 0x807D0E2u: goto L_807D0E2;
    case 0x807D0E4u: goto L_807D0E4;
    case 0x807D0E6u: goto L_807D0E6;
    case 0x807D0E8u: goto L_807D0E8;
    case 0x807D0EAu: goto L_807D0EA;
    case 0x807D0ECu: goto L_807D0EC;
    case 0x807D0EEu: goto L_807D0EE;
    case 0x807D0F0u: goto L_807D0F0;
    case 0x807D0F2u: goto L_807D0F2;
    case 0x807D0F4u: goto L_807D0F4;
    case 0x807D0F6u: goto L_807D0F6;
    case 0x807D0F8u: goto L_807D0F8;
    case 0x807D0FAu: goto L_807D0FA;
    default: goto bad;
    }
L_807CFE8: cyc -= 2; r1 = r9;
L_807CFEA: cyc -= 2; r2 = 0xCu; NZ(r2);
L_807CFEC: cyc -= 2; r0 = ldrsh(r1 + r2);
L_807CFEE: cyc -= 2; r2 = ldr16(r1 + 8);
L_807CFF0: cyc -= 2; SUBS(r5, r0, r2);
L_807CFF2: cyc -= 2; CMP(r5, 0x7u);
L_807CFF4: cyc -= 2; if (fz || fn != fv) goto L_807CFF8;
L_807CFF6: cyc -= 2; SUBS(r5, r5, 0x8u);
L_807CFF8: cyc -= 2; r3 = r9;
L_807CFFA: cyc -= 2; r0 = 0xAu; NZ(r0);
L_807CFFC: cyc -= 2; r1 = ldrsh(r3 + r0);
L_807CFFE: cyc -= 2; r0 = ldr16(r3 + 6);
L_807D000: cyc -= 2; SUBS(r1, r1, r0);
L_807D002: cyc -= 2; r8_ = r1;
L_807D004: cyc -= 2; CMP(r1, 0x7u);
L_807D006: cyc -= 2; if (fz || fn != fv) goto L_807D00E;
L_807D008: cyc -= 2; r1 = 0x8u; NZ(r1);
L_807D00A: cyc -= 2; SUBS(r1, 0u, r1);
L_807D00C: cyc -= 2; r8_ = r8_ + r1;
L_807D00E: cyc -= 2; r3 = r9;
L_807D010: cyc -= 2; r0 = ldr32(r3 + 48);
L_807D012: cyc -= 2; r1 = 0x32u; NZ(r1);
L_807D014: cyc -= 2; r0 = ldrsh(r0 + r1);
L_807D016: cyc -= 2; SUBS(r0, r0, r2);
L_807D018: cyc -= 2; SUBS(r2, r0, 0x4u);
L_807D01A: cyc -= 2; r12 = r2;
L_807D01C: cyc -= 2; CMP(r2, 0x7u);
L_807D01E: cyc -= 2; if (fz || fn != fv) goto L_807D024;
L_807D020: cyc -= 2; SUBS(r0, r0, 0xCu);
L_807D022: cyc -= 2; r12 = r0;
L_807D024: cyc -= 2; r3 = r9;
L_807D026: cyc -= 2; r0 = ldr16(r3 + 24);
L_807D028: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_807D02A: cyc -= 2; r1 = r12;
L_807D02C: cyc -= 2; SUBS(r0, r1, r0);
L_807D02E: cyc -= 2; ADDS(r7, r5, 0x0u);
L_807D030: cyc -= 2; ADDS(r7, r7, 0xA8u);
L_807D032: cyc -= 2; r2 = 0xB0u; NZ(r2);
L_807D034: cyc -= 2; ADDS(r2, r2, r5);
L_807D036: cyc -= 2; r10 = r2;
L_807D038: cyc -= 2; CMP(r0, r5);
L_807D03A: cyc -= 2; if (fn != fv) goto L_807D08E;
L_807D03C: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r2 = (u32)((s32)v >> 3); NZ(r2); }
L_807D03E: cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_807D040: cyc -= 2; r3 = ldr32(r13 + 0);
L_807D042: cyc -= 2; ADDS(r0, r3, r0);
L_807D044: cyc -= 2; r1 = r8_;
L_807D046: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r3 = (u32)((s32)v >> 3); NZ(r3); }
L_807D048: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807D04A: cyc -= 2; ADDS(r4, r0, r1);
L_807D04C: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_807D04E: cyc -= 2; r2 &= r0; NZ(r2);
L_807D050: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_807D052: cyc -= 2; r1 = ldr32(r13 + 4);
L_807D054: cyc -= 2; ADDS(r6, r1, r2);
L_807D056: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807D058: cyc -= 2; r2 &= r3; NZ(r2);
L_807D05A: cyc -= 2; r3 = r9;
L_807D05C: cyc -= 2; r0 = ldr16(r3 + 30);
L_807D05E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_807D060: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_807D062: cyc -= 2; CMP(r0, 0xFFu);
L_807D064: cyc -= 2; if (fc && !fz) goto L_807D06A;
L_807D066: cyc -= 2; { u32 v = r1; fc = (v >> 18) & 1; r3 = v >> 19; NZ(r3); }
L_807D068: cyc -= 2; goto L_807D06C;
L_807D06A: cyc -= 2; r3 = 0x20u; NZ(r3);
L_807D06C: cyc -= 2; ADDS(r7, r5, 0x0u);
L_807D06E: cyc -= 2; ADDS(r7, r7, 0xA8u);
L_807D070: cyc -= 2; ADDS(r5, r5, 0xB0u);
L_807D072: cyc -= 2; r10 = r5;
L_807D074: cyc -= 2; CMP(r3, 0x0u);
L_807D076: cyc -= 2; if (fz || fn != fv) goto L_807D08E;
L_807D078: cyc -= 2; r5 = 0x1Fu; NZ(r5);
L_807D07A: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807D07C: cyc -= 2; ADDS(r0, r0, r6);
L_807D07E: cyc -= 2; r1 = ldr16(r4 + 0);
L_807D080: cyc -= 2; w16(r0 + 0, r1);
L_807D082: cyc -= 2; ADDS(r4, r4, 0x2u);
L_807D084: cyc -= 2; ADDS(r2, r2, 0x1u);
L_807D086: cyc -= 2; r2 &= r5; NZ(r2);
L_807D088: cyc -= 2; SUBS(r3, r3, 0x1u);
L_807D08A: cyc -= 2; CMP(r3, 0x0u);
L_807D08C: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x807D07Au; goto out; } goto L_807D07A; }
L_807D08E: cyc -= 2; r1 = r9;
L_807D090: cyc -= 2; r0 = ldr16(r1 + 24);
L_807D092: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807D094: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_807D096: cyc -= 2; r0 = r0 + r12;
L_807D098: cyc -= 2; r2 = r10;
L_807D09A: cyc -= 2; r1 = ldr16(r1 + 32);
L_807D09C: cyc -= 2; CMP(r7, r1);
L_807D09E: cyc -= 2; if (fn != fv) goto L_807D0A2;
L_807D0A0: cyc -= 2; ADDS(r2, r7, 0x0u);
L_807D0A2: cyc -= 2; CMP(r0, r2);
L_807D0A4: cyc -= 2; if (fn == fv) goto L_807D0F0;
L_807D0A6: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r2 = (u32)((s32)v >> 3); NZ(r2); }
L_807D0A8: cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_807D0AA: cyc -= 2; r1 = ldr32(r13 + 0);
L_807D0AC: cyc -= 2; ADDS(r0, r1, r0);
L_807D0AE: cyc -= 2; r1 = r8_;
L_807D0B0: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r3 = (u32)((s32)v >> 3); NZ(r3); }
L_807D0B2: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807D0B4: cyc -= 2; ADDS(r4, r0, r1);
L_807D0B6: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_807D0B8: cyc -= 2; r2 &= r0; NZ(r2);
L_807D0BA: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_807D0BC: cyc -= 2; r1 = ldr32(r13 + 4);
L_807D0BE: cyc -= 2; ADDS(r6, r1, r2);
L_807D0C0: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807D0C2: cyc -= 2; r2 &= r3; NZ(r2);
L_807D0C4: cyc -= 2; r3 = r9;
L_807D0C6: cyc -= 2; r0 = ldr16(r3 + 30);
L_807D0C8: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_807D0CA: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_807D0CC: cyc -= 2; CMP(r0, 0xFFu);
L_807D0CE: cyc -= 2; if (fc && !fz) goto L_807D0D4;
L_807D0D0: cyc -= 2; { u32 v = r1; fc = (v >> 18) & 1; r3 = v >> 19; NZ(r3); }
L_807D0D2: cyc -= 2; goto L_807D0D6;
L_807D0D4: cyc -= 2; r3 = 0x20u; NZ(r3);
L_807D0D6: cyc -= 2; CMP(r3, 0x0u);
L_807D0D8: cyc -= 2; if (fz || fn != fv) goto L_807D0F0;
L_807D0DA: cyc -= 2; r5 = 0x1Fu; NZ(r5);
L_807D0DC: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807D0DE: cyc -= 2; ADDS(r0, r0, r6);
L_807D0E0: cyc -= 2; r1 = ldr16(r4 + 0);
L_807D0E2: cyc -= 2; w16(r0 + 0, r1);
L_807D0E4: cyc -= 2; ADDS(r4, r4, 0x2u);
L_807D0E6: cyc -= 2; ADDS(r2, r2, 0x1u);
L_807D0E8: cyc -= 2; r2 &= r5; NZ(r2);
L_807D0EA: cyc -= 2; SUBS(r3, r3, 0x1u);
L_807D0EC: cyc -= 2; CMP(r3, 0x0u);
L_807D0EE: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x807D0DCu; goto out; } goto L_807D0DC; }
L_807D0F0: cyc -= 2; r13 += 8;
L_807D0F2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_807D0F4: cyc -= 2; r8_ = r3;
L_807D0F6: cyc -= 2; r9 = r4;
L_807D0F8: cyc -= 2; r10 = r5;
L_807D0FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D0FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6574(void)
{
    REGS();
    switch (pc) {
    case 0x807D0FCu: goto L_807D0FC;
    case 0x807D0FEu: goto L_807D0FE;
    case 0x807D100u: goto L_807D100;
    case 0x807D102u: goto L_807D102;
    case 0x807D104u: goto L_807D104;
    case 0x807D106u: goto L_807D106;
    case 0x807D108u: goto L_807D108;
    case 0x807D10Au: goto L_807D10A;
    case 0x807D10Cu: goto L_807D10C;
    case 0x807D10Eu: goto L_807D10E;
    case 0x807D110u: goto L_807D110;
    case 0x807D112u: goto L_807D112;
    case 0x807D114u: goto L_807D114;
    case 0x807D116u: goto L_807D116;
    case 0x807D118u: goto L_807D118;
    case 0x807D11Au: goto L_807D11A;
    case 0x807D11Cu: goto L_807D11C;
    case 0x807D11Eu: goto L_807D11E;
    case 0x807D120u: goto L_807D120;
    case 0x807D122u: goto L_807D122;
    case 0x807D124u: goto L_807D124;
    case 0x807D126u: goto L_807D126;
    case 0x807D128u: goto L_807D128;
    case 0x807D12Au: goto L_807D12A;
    case 0x807D12Cu: goto L_807D12C;
    case 0x807D12Eu: goto L_807D12E;
    case 0x807D130u: goto L_807D130;
    case 0x807D132u: goto L_807D132;
    case 0x807D134u: goto L_807D134;
    case 0x807D136u: goto L_807D136;
    case 0x807D138u: goto L_807D138;
    case 0x807D13Au: goto L_807D13A;
    case 0x807D13Cu: goto L_807D13C;
    case 0x807D13Eu: goto L_807D13E;
    case 0x807D140u: goto L_807D140;
    case 0x807D142u: goto L_807D142;
    case 0x807D144u: goto L_807D144;
    case 0x807D146u: goto L_807D146;
    case 0x807D148u: goto L_807D148;
    case 0x807D14Au: goto L_807D14A;
    case 0x807D14Cu: goto L_807D14C;
    case 0x807D14Eu: goto L_807D14E;
    case 0x807D150u: goto L_807D150;
    case 0x807D152u: goto L_807D152;
    case 0x807D154u: goto L_807D154;
    case 0x807D156u: goto L_807D156;
    case 0x807D158u: goto L_807D158;
    case 0x807D15Au: goto L_807D15A;
    case 0x807D15Cu: goto L_807D15C;
    case 0x807D15Eu: goto L_807D15E;
    case 0x807D160u: goto L_807D160;
    case 0x807D162u: goto L_807D162;
    case 0x807D164u: goto L_807D164;
    case 0x807D166u: goto L_807D166;
    case 0x807D168u: goto L_807D168;
    case 0x807D16Au: goto L_807D16A;
    case 0x807D16Cu: goto L_807D16C;
    case 0x807D16Eu: goto L_807D16E;
    case 0x807D170u: goto L_807D170;
    case 0x807D172u: goto L_807D172;
    case 0x807D174u: goto L_807D174;
    case 0x807D176u: goto L_807D176;
    case 0x807D178u: goto L_807D178;
    case 0x807D17Au: goto L_807D17A;
    case 0x807D17Cu: goto L_807D17C;
    case 0x807D17Eu: goto L_807D17E;
    case 0x807D180u: goto L_807D180;
    case 0x807D182u: goto L_807D182;
    case 0x807D184u: goto L_807D184;
    case 0x807D186u: goto L_807D186;
    case 0x807D188u: goto L_807D188;
    case 0x807D18Au: goto L_807D18A;
    case 0x807D18Cu: goto L_807D18C;
    case 0x807D18Eu: goto L_807D18E;
    case 0x807D190u: goto L_807D190;
    case 0x807D192u: goto L_807D192;
    case 0x807D194u: goto L_807D194;
    case 0x807D196u: goto L_807D196;
    case 0x807D198u: goto L_807D198;
    case 0x807D19Au: goto L_807D19A;
    case 0x807D19Cu: goto L_807D19C;
    case 0x807D19Eu: goto L_807D19E;
    case 0x807D1A0u: goto L_807D1A0;
    case 0x807D1A2u: goto L_807D1A2;
    case 0x807D1A4u: goto L_807D1A4;
    case 0x807D1A6u: goto L_807D1A6;
    case 0x807D1A8u: goto L_807D1A8;
    case 0x807D1AAu: goto L_807D1AA;
    case 0x807D1ACu: goto L_807D1AC;
    case 0x807D1AEu: goto L_807D1AE;
    case 0x807D1B0u: goto L_807D1B0;
    case 0x807D1B2u: goto L_807D1B2;
    case 0x807D1B4u: goto L_807D1B4;
    case 0x807D1B6u: goto L_807D1B6;
    case 0x807D1B8u: goto L_807D1B8;
    case 0x807D1BAu: goto L_807D1BA;
    case 0x807D1BCu: goto L_807D1BC;
    case 0x807D1BEu: goto L_807D1BE;
    case 0x807D1C0u: goto L_807D1C0;
    case 0x807D1C2u: goto L_807D1C2;
    case 0x807D1C4u: goto L_807D1C4;
    case 0x807D1C6u: goto L_807D1C6;
    case 0x807D1C8u: goto L_807D1C8;
    case 0x807D1CAu: goto L_807D1CA;
    case 0x807D1CCu: goto L_807D1CC;
    case 0x807D1CEu: goto L_807D1CE;
    case 0x807D1D0u: goto L_807D1D0;
    case 0x807D1D2u: goto L_807D1D2;
    case 0x807D1D4u: goto L_807D1D4;
    case 0x807D1D6u: goto L_807D1D6;
    case 0x807D1D8u: goto L_807D1D8;
    case 0x807D1DAu: goto L_807D1DA;
    case 0x807D1DCu: goto L_807D1DC;
    case 0x807D1DEu: goto L_807D1DE;
    case 0x807D1E0u: goto L_807D1E0;
    case 0x807D1E2u: goto L_807D1E2;
    case 0x807D1E4u: goto L_807D1E4;
    case 0x807D1E6u: goto L_807D1E6;
    case 0x807D1E8u: goto L_807D1E8;
    case 0x807D1EAu: goto L_807D1EA;
    case 0x807D1ECu: goto L_807D1EC;
    case 0x807D1EEu: goto L_807D1EE;
    case 0x807D1F0u: goto L_807D1F0;
    case 0x807D1F2u: goto L_807D1F2;
    case 0x807D1F4u: goto L_807D1F4;
    case 0x807D1F6u: goto L_807D1F6;
    case 0x807D1F8u: goto L_807D1F8;
    case 0x807D1FAu: goto L_807D1FA;
    case 0x807D1FCu: goto L_807D1FC;
    case 0x807D1FEu: goto L_807D1FE;
    case 0x807D200u: goto L_807D200;
    case 0x807D202u: goto L_807D202;
    case 0x807D204u: goto L_807D204;
    case 0x807D206u: goto L_807D206;
    case 0x807D208u: goto L_807D208;
    case 0x807D20Au: goto L_807D20A;
    case 0x807D20Cu: goto L_807D20C;
    case 0x807D20Eu: goto L_807D20E;
    case 0x807D210u: goto L_807D210;
    case 0x807D212u: goto L_807D212;
    case 0x807D214u: goto L_807D214;
    case 0x807D216u: goto L_807D216;
    case 0x807D218u: goto L_807D218;
    case 0x807D21Au: goto L_807D21A;
    case 0x807D21Cu: goto L_807D21C;
    case 0x807D21Eu: goto L_807D21E;
    case 0x807D220u: goto L_807D220;
    case 0x807D222u: goto L_807D222;
    case 0x807D224u: goto L_807D224;
    case 0x807D226u: goto L_807D226;
    case 0x807D228u: goto L_807D228;
    case 0x807D22Au: goto L_807D22A;
    case 0x807D22Cu: goto L_807D22C;
    case 0x807D22Eu: goto L_807D22E;
    case 0x807D230u: goto L_807D230;
    case 0x807D232u: goto L_807D232;
    case 0x807D234u: goto L_807D234;
    case 0x807D236u: goto L_807D236;
    case 0x807D238u: goto L_807D238;
    case 0x807D23Au: goto L_807D23A;
    case 0x807D23Cu: goto L_807D23C;
    case 0x807D23Eu: goto L_807D23E;
    case 0x807D240u: goto L_807D240;
    case 0x807D242u: goto L_807D242;
    case 0x807D244u: goto L_807D244;
    case 0x807D246u: goto L_807D246;
    case 0x807D248u: goto L_807D248;
    case 0x807D24Au: goto L_807D24A;
    case 0x807D24Cu: goto L_807D24C;
    case 0x807D24Eu: goto L_807D24E;
    case 0x807D250u: goto L_807D250;
    case 0x807D252u: goto L_807D252;
    case 0x807D254u: goto L_807D254;
    case 0x807D256u: goto L_807D256;
    case 0x807D258u: goto L_807D258;
    case 0x807D25Au: goto L_807D25A;
    case 0x807D25Cu: goto L_807D25C;
    case 0x807D25Eu: goto L_807D25E;
    case 0x807D260u: goto L_807D260;
    case 0x807D262u: goto L_807D262;
    case 0x807D264u: goto L_807D264;
    case 0x807D266u: goto L_807D266;
    case 0x807D268u: goto L_807D268;
    case 0x807D26Au: goto L_807D26A;
    case 0x807D26Cu: goto L_807D26C;
    case 0x807D26Eu: goto L_807D26E;
    case 0x807D270u: goto L_807D270;
    case 0x807D272u: goto L_807D272;
    case 0x807D274u: goto L_807D274;
    case 0x807D276u: goto L_807D276;
    case 0x807D278u: goto L_807D278;
    case 0x807D27Au: goto L_807D27A;
    case 0x807D27Cu: goto L_807D27C;
    case 0x807D27Eu: goto L_807D27E;
    case 0x807D280u: goto L_807D280;
    case 0x807D282u: goto L_807D282;
    case 0x807D284u: goto L_807D284;
    case 0x807D286u: goto L_807D286;
    case 0x807D288u: goto L_807D288;
    case 0x807D28Au: goto L_807D28A;
    case 0x807D28Cu: goto L_807D28C;
    case 0x807D28Eu: goto L_807D28E;
    case 0x807D290u: goto L_807D290;
    case 0x807D292u: goto L_807D292;
    case 0x807D294u: goto L_807D294;
    case 0x807D296u: goto L_807D296;
    case 0x807D298u: goto L_807D298;
    case 0x807D29Au: goto L_807D29A;
    case 0x807D29Cu: goto L_807D29C;
    case 0x807D29Eu: goto L_807D29E;
    case 0x807D2A0u: goto L_807D2A0;
    case 0x807D2A2u: goto L_807D2A2;
    case 0x807D2A4u: goto L_807D2A4;
    case 0x807D2A6u: goto L_807D2A6;
    case 0x807D2A8u: goto L_807D2A8;
    case 0x807D2AAu: goto L_807D2AA;
    case 0x807D2ACu: goto L_807D2AC;
    case 0x807D2AEu: goto L_807D2AE;
    case 0x807D2B0u: goto L_807D2B0;
    case 0x807D2B2u: goto L_807D2B2;
    case 0x807D2B4u: goto L_807D2B4;
    case 0x807D2B6u: goto L_807D2B6;
    case 0x807D2B8u: goto L_807D2B8;
    case 0x807D2BAu: goto L_807D2BA;
    case 0x807D2BCu: goto L_807D2BC;
    case 0x807D2BEu: goto L_807D2BE;
    case 0x807D2C0u: goto L_807D2C0;
    case 0x807D2C2u: goto L_807D2C2;
    case 0x807D2C4u: goto L_807D2C4;
    case 0x807D2C6u: goto L_807D2C6;
    case 0x807D2C8u: goto L_807D2C8;
    case 0x807D2CAu: goto L_807D2CA;
    case 0x807D2CCu: goto L_807D2CC;
    case 0x807D2CEu: goto L_807D2CE;
    case 0x807D2D0u: goto L_807D2D0;
    case 0x807D2D2u: goto L_807D2D2;
    case 0x807D2D4u: goto L_807D2D4;
    case 0x807D2D6u: goto L_807D2D6;
    case 0x807D2D8u: goto L_807D2D8;
    case 0x807D2DAu: goto L_807D2DA;
    case 0x807D2DCu: goto L_807D2DC;
    case 0x807D2DEu: goto L_807D2DE;
    default: goto bad;
    }
L_807D0FC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807D0FE: cyc -= 2; r7 = r10;
L_807D100: cyc -= 2; r6 = r9;
L_807D102: cyc -= 2; r5 = r8_;
L_807D104: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_807D106: cyc -= 2; r13 -= 68;
L_807D108: cyc -= 2; w32(r13 + 0, r0);
L_807D10A: cyc -= 2; w32(r13 + 4, r1);
L_807D10C: cyc -= 2; r5 = 0x3000BF0u;
L_807D10E: cyc -= 2; r0 = ldr16(r5 + 24);
L_807D110: cyc -= 2; CMP(r0, 0x0u);
L_807D112: cyc -= 2; if (!fz) goto L_807D116;
L_807D114: cyc -= 2; { pc = 0x807D486u; goto out; }
L_807D116: cyc -= 2; r0 = ldr16(r5 + 26);
L_807D118: cyc -= 2; CMP(r0, 0x0u);
L_807D11A: cyc -= 2; if (!fz) goto L_807D11E;
L_807D11C: cyc -= 2; { pc = 0x807D486u; goto out; }
L_807D11E: cyc -= 2; r1 = 0xAu; NZ(r1);
L_807D120: cyc -= 2; r0 = ldrsh(r5 + r1);
L_807D122: cyc -= 2; r1 = ldr16(r5 + 6);
L_807D124: cyc -= 2; SUBS(r0, r0, r1);
L_807D126: cyc -= 2; r4 = 0x10u; NZ(r4);
L_807D128: cyc -= 2; SUBS(r4, 0u, r4);
L_807D12A: cyc -= 2; r0 &= r4; NZ(r0);
L_807D12C: cyc -= 2; w32(r13 + 36, r0);
L_807D12E: cyc -= 2; r3 = ldr32(r5 + 48);
L_807D130: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_807D132: cyc -= 2; r0 = ldrsh(r3 + r2);
L_807D134: cyc -= 2; SUBS(r0, r0, r1);
L_807D136: cyc -= 2; r2 = 0x8u; NZ(r2);
L_807D138: cyc -= 2; SUBS(r2, 0u, r2);
L_807D13A: cyc -= 2; r0 &= r2; NZ(r0);
L_807D13C: cyc -= 2; w32(r13 + 20, r0);
L_807D13E: cyc -= 2; r1 = ldr32(r13 + 36);
L_807D140: cyc -= 2; SUBS(r0, r0, r1);
L_807D142: cyc -= 2; w32(r13 + 28, r0);
L_807D144: cyc -= 2; r1 = 0xCu; NZ(r1);
L_807D146: cyc -= 2; r0 = ldrsh(r5 + r1);
L_807D148: cyc -= 2; r1 = ldr16(r5 + 8);
L_807D14A: cyc -= 2; SUBS(r0, r0, r1);
L_807D14C: cyc -= 2; r0 &= r4; NZ(r0);
L_807D14E: cyc -= 2; w32(r13 + 40, r0);
L_807D150: cyc -= 2; r4 = 0x32u; NZ(r4);
L_807D152: cyc -= 2; r0 = ldrsh(r3 + r4);
L_807D154: cyc -= 2; SUBS(r0, r0, r1);
L_807D156: cyc -= 2; r0 &= r2; NZ(r0);
L_807D158: cyc -= 2; w32(r13 + 24, r0);
L_807D15A: cyc -= 2; r1 = ldr32(r13 + 40);
L_807D15C: cyc -= 2; SUBS(r0, r0, r1);
L_807D15E: cyc -= 2; w32(r13 + 32, r0);
L_807D160: cyc -= 2; r0 = ldr16(r5 + 24);
L_807D162: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807D164: cyc -= 2; r2 *= r0; NZ(r2); cyc -= 3;
L_807D166: cyc -= 2; w32(r13 + 12, r2);
L_807D168: cyc -= 2; r3 = ldr16(r5 + 26);
L_807D16A: cyc -= 2; w32(r13 + 8, r3);
L_807D16C: cyc -= 2; ADDS(r4, r3, 0x0u);
L_807D16E: cyc -= 2; r4 *= r3; NZ(r4); cyc -= 3;
L_807D170: cyc -= 2; w32(r13 + 16, r4);
L_807D172: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807D174: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807D176: cyc -= 2; r9 = r0;
L_807D178: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807D17A: cyc -= 2; SUBS(r0, 0u, r0);
L_807D17C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807D17E: cyc -= 2; r1 = ldr32(r13 + 16);
L_807D180: cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
L_807D182: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_807D184: cyc -= 2; ADDS(r7, r0, r6);
L_807D186: cyc -= 2; ADDS(r2, r4, 0x0u);
L_807D188: cyc -= 2; r2 *= r1; NZ(r2); cyc -= 3;
L_807D18A: cyc -= 2; r8_ = r2;
L_807D18C: cyc -= 2; r0 = r8_;
L_807D18E: cyc -= 2; r1 = ldr32(r13 + 12);
L_807D190: cyc -= 2; r14 = 0x8000194u;
L_807D192: cyc -= 2; { u32 t = r14 + 3476; r14 = 0x807D195u; pc = t & ~1u; goto out; }
L_807D194: cyc -= 2; r12 = r0;
L_807D196: cyc -= 2; CMP(r9, r12);
L_807D198: cyc -= 2; if (fz || fn != fv) goto L_807D19C;
L_807D19A: cyc -= 2; { pc = 0x807D2FCu; goto out; }
L_807D19C: cyc -= 2; r10 = r5;
L_807D19E: cyc -= 2; r3 = ldr32(r13 + 12);
L_807D1A0: cyc -= 2; ADDS(r0, r6, r3);
L_807D1A2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807D1A4: cyc -= 2; w32(r13 + 60, r0);
L_807D1A6: cyc -= 2; r0 = r8_;
L_807D1A8: cyc -= 2; w32(r13 + 64, r0);
L_807D1AA: cyc -= 2; r1 = ldr32(r13 + 20);
L_807D1AC: cyc -= 2; SUBS(r1, r1, r4);
L_807D1AE: cyc -= 2; r8_ = r1;
L_807D1B0: cyc -= 2; r2 = ldr32(r13 + 20);
L_807D1B2: cyc -= 2; ADDS(r6, r4, r2);
L_807D1B4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807D1B6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807D1B8: cyc -= 2; r3 = ldr32(r13 + 36);
L_807D1BA: cyc -= 2; ADDS(r0, r3, r0);
L_807D1BC: cyc -= 2; w32(r13 + 44, r0);
L_807D1BE: cyc -= 2; r0 = ldr32(r13 + 40);
L_807D1C0: cyc -= 2; ADDS(r0, r0, 0xB0u);
L_807D1C2: cyc -= 2; r1 = ldr32(r13 + 24);
L_807D1C4: cyc -= 2; r1 = r1 + r9;
L_807D1C6: cyc -= 2; CMP(r0, r1);
L_807D1C8: cyc -= 2; if (fz || fn != fv) goto L_807D236;
L_807D1CA: cyc -= 2; r0 = ldr32(r13 + 32);
L_807D1CC: cyc -= 2; r0 = r0 + r9;
L_807D1CE: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_807D1D0: cyc -= 2; r5 = 0x1Fu; NZ(r5);
L_807D1D2: cyc -= 2; r0 &= r5; NZ(r0);
L_807D1D4: cyc -= 2; CMP(r0, 0x1Fu);
L_807D1D6: cyc -= 2; if (fz) goto L_807D236;
L_807D1D8: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_807D1DA: cyc -= 2; r3 = ldr32(r13 + 4);
L_807D1DC: cyc -= 2; ADDS(r2, r3, r0);
L_807D1DE: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_807D1E0: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_807D1E2: cyc -= 2; r1 = ldr32(r13 + 0);
L_807D1E4: cyc -= 2; ADDS(r3, r1, r0);
L_807D1E6: cyc -= 2; r0 = ldr32(r13 + 44);
L_807D1E8: cyc -= 2; CMP(r0, r6);
L_807D1EA: cyc -= 2; if (fz || fn != fv) goto L_807D20E;
L_807D1EC: cyc -= 2; r0 = ldr32(r13 + 28);
L_807D1EE: cyc -= 2; ADDS(r1, r0, r4);
L_807D1F0: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
L_807D1F2: cyc -= 2; r1 &= r5; NZ(r1);
L_807D1F4: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807D1F6: cyc -= 2; ADDS(r1, r1, r2);
L_807D1F8: cyc -= 2; { u32 v = r6; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_807D1FA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807D1FC: cyc -= 2; ADDS(r0, r0, r3);
L_807D1FE: cyc -= 2; r0 = ldr16(r0 + 0);
L_807D200: cyc -= 2; w16(r1 + 0, r0);
L_807D202: cyc -= 2; r1 = r10;
L_807D204: cyc -= 2; r0 = ldr16(r1 + 28);
L_807D206: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807D208: cyc -= 2; r0 |= r1; NZ(r0);
L_807D20A: cyc -= 2; r1 = r10;
L_807D20C: cyc -= 2; w16(r1 + 28, r0);
L_807D20E: cyc -= 2; r0 = ldr32(r13 + 36);
L_807D210: cyc -= 2; CMP(r0, r8_);
L_807D212: cyc -= 2; if (fn == fv) goto L_807D236;
L_807D214: cyc -= 2; r0 = ldr32(r13 + 28);
L_807D216: cyc -= 2; SUBS(r1, r0, r4);
L_807D218: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
L_807D21A: cyc -= 2; r1 &= r5; NZ(r1);
L_807D21C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807D21E: cyc -= 2; ADDS(r1, r1, r2);
L_807D220: cyc -= 2; r2 = r8_;
L_807D222: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_807D224: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807D226: cyc -= 2; ADDS(r0, r0, r3);
L_807D228: cyc -= 2; r0 = ldr16(r0 + 0);
L_807D22A: cyc -= 2; w16(r1 + 0, r0);
L_807D22C: cyc -= 2; r3 = r10;
L_807D22E: cyc -= 2; r0 = ldr16(r3 + 28);
L_807D230: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807D232: cyc -= 2; r0 |= r1; NZ(r0);
L_807D234: cyc -= 2; w16(r3 + 28, r0);
L_807D236: cyc -= 2; r0 = ldr32(r13 + 24);
L_807D238: cyc -= 2; r2 = r9;
L_807D23A: cyc -= 2; SUBS(r1, r0, r2);
L_807D23C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807D23E: cyc -= 2; ADDS(r0, r0, 0x8u);
L_807D240: cyc -= 2; r3 = ldr32(r13 + 40);
L_807D242: cyc -= 2; CMP(r3, r0);
L_807D244: cyc -= 2; if (fn == fv) goto L_807D2B2;
L_807D246: cyc -= 2; r3 = ldr32(r13 + 32);
L_807D248: cyc -= 2; SUBS(r0, r3, r2);
L_807D24A: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_807D24C: cyc -= 2; r5 = 0x1Fu; NZ(r5);
L_807D24E: cyc -= 2; r0 &= r5; NZ(r0);
L_807D250: cyc -= 2; CMP(r0, 0x1Fu);
L_807D252: cyc -= 2; if (fz) goto L_807D2B2;
L_807D254: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_807D256: cyc -= 2; r3 = ldr32(r13 + 4);
L_807D258: cyc -= 2; ADDS(r2, r3, r0);
L_807D25A: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_807D25C: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_807D25E: cyc -= 2; r1 = ldr32(r13 + 0);
L_807D260: cyc -= 2; ADDS(r3, r1, r0);
L_807D262: cyc -= 2; r0 = ldr32(r13 + 44);
L_807D264: cyc -= 2; CMP(r0, r6);
L_807D266: cyc -= 2; if (fz || fn != fv) goto L_807D28A;
L_807D268: cyc -= 2; r0 = ldr32(r13 + 28);
L_807D26A: cyc -= 2; ADDS(r1, r0, r4);
L_807D26C: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
L_807D26E: cyc -= 2; r1 &= r5; NZ(r1);
L_807D270: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807D272: cyc -= 2; ADDS(r1, r1, r2);
L_807D274: cyc -= 2; { u32 v = r6; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_807D276: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807D278: cyc -= 2; ADDS(r0, r0, r3);
L_807D27A: cyc -= 2; r0 = ldr16(r0 + 0);
L_807D27C: cyc -= 2; w16(r1 + 0, r0);
L_807D27E: cyc -= 2; r1 = r10;
L_807D280: cyc -= 2; r0 = ldr16(r1 + 28);
L_807D282: cyc -= 2; r1 = 0x4u; NZ(r1);
L_807D284: cyc -= 2; r0 |= r1; NZ(r0);
L_807D286: cyc -= 2; r1 = r10;
L_807D288: cyc -= 2; w16(r1 + 28, r0);
L_807D28A: cyc -= 2; r0 = ldr32(r13 + 36);
L_807D28C: cyc -= 2; CMP(r0, r8_);
L_807D28E: cyc -= 2; if (fn == fv) goto L_807D2B2;
L_807D290: cyc -= 2; r0 = ldr32(r13 + 28);
L_807D292: cyc -= 2; SUBS(r1, r0, r4);
L_807D294: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
L_807D296: cyc -= 2; r1 &= r5; NZ(r1);
L_807D298: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807D29A: cyc -= 2; ADDS(r1, r1, r2);
L_807D29C: cyc -= 2; r2 = r8_;
L_807D29E: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_807D2A0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807D2A2: cyc -= 2; ADDS(r0, r0, r3);
L_807D2A4: cyc -= 2; r0 = ldr16(r0 + 0);
L_807D2A6: cyc -= 2; w16(r1 + 0, r0);
L_807D2A8: cyc -= 2; r3 = r10;
L_807D2AA: cyc -= 2; r0 = ldr16(r3 + 28);
L_807D2AC: cyc -= 2; r1 = 0x8u; NZ(r1);
L_807D2AE: cyc -= 2; r0 |= r1; NZ(r0);
L_807D2B0: cyc -= 2; w16(r3 + 28, r0);
L_807D2B2: cyc -= 2; CMP(r7, 0x0u);
L_807D2B4: cyc -= 2; if (fz || fn != fv) { pc = 0x807D2E4u; goto out; }
L_807D2B6: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807D2B8: cyc -= 2; SUBS(r0, 0u, r0);
L_807D2BA: cyc -= 2; ADDS(r0, r0, 0x4u);
L_807D2BC: cyc -= 2; r1 = ldr32(r13 + 16);
L_807D2BE: cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
L_807D2C0: cyc -= 2; r2 = ldr32(r13 + 60);
L_807D2C2: cyc -= 2; ADDS(r0, r0, r2);
L_807D2C4: cyc -= 2; ADDS(r7, r7, r0);
L_807D2C6: cyc -= 2; r3 = ldr32(r13 + 64);
L_807D2C8: cyc -= 2; SUBS(r3, r3, r1);
L_807D2CA: cyc -= 2; w32(r13 + 64, r3);
L_807D2CC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807D2CE: cyc -= 2; r8_ = r8_ + r0;
L_807D2D0: cyc -= 2; SUBS(r6, r6, 0x1u);
L_807D2D2: cyc -= 2; SUBS(r4, r4, 0x1u);
L_807D2D4: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807D2D6: cyc -= 2; r1 = ldr32(r13 + 12);
L_807D2D8: cyc -= 2; r14 = 0x80002DCu;
L_807D2DA: cyc -= 2; { u32 t = r14 + 3148; r14 = 0x807D2DDu; pc = t & ~1u; goto out; }
L_807D2DC: cyc -= 2; r12 = r0;
L_807D2DE: cyc -= 2; { pc = 0x807D2E8u; goto out; }
    pc = 0x807D2E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6575(void)
{
    REGS();
    switch (pc) {
    case 0x807D2E4u: goto L_807D2E4;
    case 0x807D2E6u: goto L_807D2E6;
    case 0x807D2E8u: goto L_807D2E8;
    case 0x807D2EAu: goto L_807D2EA;
    case 0x807D2ECu: goto L_807D2EC;
    case 0x807D2EEu: goto L_807D2EE;
    case 0x807D2F0u: goto L_807D2F0;
    case 0x807D2F2u: goto L_807D2F2;
    case 0x807D2F4u: goto L_807D2F4;
    case 0x807D2F6u: goto L_807D2F6;
    case 0x807D2F8u: goto L_807D2F8;
    case 0x807D2FAu: goto L_807D2FA;
    case 0x807D2FCu: goto L_807D2FC;
    case 0x807D2FEu: goto L_807D2FE;
    case 0x807D300u: goto L_807D300;
    case 0x807D302u: goto L_807D302;
    case 0x807D304u: goto L_807D304;
    case 0x807D306u: goto L_807D306;
    case 0x807D308u: goto L_807D308;
    case 0x807D30Au: goto L_807D30A;
    case 0x807D30Cu: goto L_807D30C;
    case 0x807D30Eu: goto L_807D30E;
    case 0x807D310u: goto L_807D310;
    case 0x807D312u: goto L_807D312;
    case 0x807D314u: goto L_807D314;
    case 0x807D316u: goto L_807D316;
    case 0x807D318u: goto L_807D318;
    case 0x807D31Au: goto L_807D31A;
    case 0x807D31Cu: goto L_807D31C;
    case 0x807D31Eu: goto L_807D31E;
    case 0x807D320u: goto L_807D320;
    case 0x807D322u: goto L_807D322;
    case 0x807D324u: goto L_807D324;
    case 0x807D326u: goto L_807D326;
    case 0x807D328u: goto L_807D328;
    case 0x807D32Au: goto L_807D32A;
    case 0x807D32Cu: goto L_807D32C;
    case 0x807D32Eu: goto L_807D32E;
    case 0x807D330u: goto L_807D330;
    case 0x807D332u: goto L_807D332;
    case 0x807D334u: goto L_807D334;
    case 0x807D336u: goto L_807D336;
    case 0x807D338u: goto L_807D338;
    case 0x807D33Au: goto L_807D33A;
    case 0x807D33Cu: goto L_807D33C;
    case 0x807D33Eu: goto L_807D33E;
    case 0x807D340u: goto L_807D340;
    case 0x807D342u: goto L_807D342;
    case 0x807D344u: goto L_807D344;
    case 0x807D346u: goto L_807D346;
    case 0x807D348u: goto L_807D348;
    case 0x807D34Au: goto L_807D34A;
    case 0x807D34Cu: goto L_807D34C;
    case 0x807D34Eu: goto L_807D34E;
    case 0x807D350u: goto L_807D350;
    case 0x807D352u: goto L_807D352;
    case 0x807D354u: goto L_807D354;
    case 0x807D356u: goto L_807D356;
    case 0x807D358u: goto L_807D358;
    case 0x807D35Au: goto L_807D35A;
    case 0x807D35Cu: goto L_807D35C;
    case 0x807D35Eu: goto L_807D35E;
    case 0x807D360u: goto L_807D360;
    case 0x807D362u: goto L_807D362;
    case 0x807D364u: goto L_807D364;
    case 0x807D366u: goto L_807D366;
    case 0x807D368u: goto L_807D368;
    case 0x807D36Au: goto L_807D36A;
    case 0x807D36Cu: goto L_807D36C;
    case 0x807D36Eu: goto L_807D36E;
    case 0x807D370u: goto L_807D370;
    case 0x807D372u: goto L_807D372;
    case 0x807D374u: goto L_807D374;
    case 0x807D376u: goto L_807D376;
    case 0x807D378u: goto L_807D378;
    case 0x807D37Au: goto L_807D37A;
    case 0x807D37Cu: goto L_807D37C;
    case 0x807D37Eu: goto L_807D37E;
    case 0x807D380u: goto L_807D380;
    case 0x807D382u: goto L_807D382;
    case 0x807D384u: goto L_807D384;
    case 0x807D386u: goto L_807D386;
    case 0x807D388u: goto L_807D388;
    case 0x807D38Au: goto L_807D38A;
    case 0x807D38Cu: goto L_807D38C;
    case 0x807D38Eu: goto L_807D38E;
    case 0x807D390u: goto L_807D390;
    case 0x807D392u: goto L_807D392;
    case 0x807D394u: goto L_807D394;
    case 0x807D396u: goto L_807D396;
    case 0x807D398u: goto L_807D398;
    case 0x807D39Au: goto L_807D39A;
    case 0x807D39Cu: goto L_807D39C;
    case 0x807D39Eu: goto L_807D39E;
    case 0x807D3A0u: goto L_807D3A0;
    case 0x807D3A2u: goto L_807D3A2;
    case 0x807D3A4u: goto L_807D3A4;
    case 0x807D3A6u: goto L_807D3A6;
    case 0x807D3A8u: goto L_807D3A8;
    case 0x807D3AAu: goto L_807D3AA;
    case 0x807D3ACu: goto L_807D3AC;
    case 0x807D3AEu: goto L_807D3AE;
    case 0x807D3B0u: goto L_807D3B0;
    case 0x807D3B2u: goto L_807D3B2;
    case 0x807D3B4u: goto L_807D3B4;
    case 0x807D3B6u: goto L_807D3B6;
    case 0x807D3B8u: goto L_807D3B8;
    case 0x807D3BAu: goto L_807D3BA;
    case 0x807D3BCu: goto L_807D3BC;
    case 0x807D3BEu: goto L_807D3BE;
    case 0x807D3C0u: goto L_807D3C0;
    case 0x807D3C2u: goto L_807D3C2;
    case 0x807D3C4u: goto L_807D3C4;
    case 0x807D3C6u: goto L_807D3C6;
    case 0x807D3C8u: goto L_807D3C8;
    case 0x807D3CAu: goto L_807D3CA;
    case 0x807D3CCu: goto L_807D3CC;
    case 0x807D3CEu: goto L_807D3CE;
    case 0x807D3D0u: goto L_807D3D0;
    case 0x807D3D2u: goto L_807D3D2;
    case 0x807D3D4u: goto L_807D3D4;
    case 0x807D3D6u: goto L_807D3D6;
    case 0x807D3D8u: goto L_807D3D8;
    case 0x807D3DAu: goto L_807D3DA;
    case 0x807D3DCu: goto L_807D3DC;
    case 0x807D3DEu: goto L_807D3DE;
    case 0x807D3E0u: goto L_807D3E0;
    case 0x807D3E2u: goto L_807D3E2;
    case 0x807D3E4u: goto L_807D3E4;
    case 0x807D3E6u: goto L_807D3E6;
    case 0x807D3E8u: goto L_807D3E8;
    case 0x807D3EAu: goto L_807D3EA;
    case 0x807D3ECu: goto L_807D3EC;
    case 0x807D3EEu: goto L_807D3EE;
    case 0x807D3F0u: goto L_807D3F0;
    case 0x807D3F2u: goto L_807D3F2;
    case 0x807D3F4u: goto L_807D3F4;
    case 0x807D3F6u: goto L_807D3F6;
    case 0x807D3F8u: goto L_807D3F8;
    case 0x807D3FAu: goto L_807D3FA;
    case 0x807D3FCu: goto L_807D3FC;
    case 0x807D3FEu: goto L_807D3FE;
    case 0x807D400u: goto L_807D400;
    case 0x807D402u: goto L_807D402;
    case 0x807D404u: goto L_807D404;
    case 0x807D406u: goto L_807D406;
    case 0x807D408u: goto L_807D408;
    case 0x807D40Au: goto L_807D40A;
    case 0x807D40Cu: goto L_807D40C;
    case 0x807D40Eu: goto L_807D40E;
    case 0x807D410u: goto L_807D410;
    case 0x807D412u: goto L_807D412;
    case 0x807D414u: goto L_807D414;
    case 0x807D416u: goto L_807D416;
    case 0x807D418u: goto L_807D418;
    case 0x807D41Au: goto L_807D41A;
    case 0x807D41Cu: goto L_807D41C;
    case 0x807D41Eu: goto L_807D41E;
    case 0x807D420u: goto L_807D420;
    case 0x807D422u: goto L_807D422;
    case 0x807D424u: goto L_807D424;
    case 0x807D426u: goto L_807D426;
    case 0x807D428u: goto L_807D428;
    case 0x807D42Au: goto L_807D42A;
    case 0x807D42Cu: goto L_807D42C;
    case 0x807D42Eu: goto L_807D42E;
    case 0x807D430u: goto L_807D430;
    case 0x807D432u: goto L_807D432;
    case 0x807D434u: goto L_807D434;
    case 0x807D436u: goto L_807D436;
    case 0x807D438u: goto L_807D438;
    case 0x807D43Au: goto L_807D43A;
    case 0x807D43Cu: goto L_807D43C;
    case 0x807D43Eu: goto L_807D43E;
    case 0x807D440u: goto L_807D440;
    case 0x807D442u: goto L_807D442;
    case 0x807D444u: goto L_807D444;
    case 0x807D446u: goto L_807D446;
    case 0x807D448u: goto L_807D448;
    case 0x807D44Au: goto L_807D44A;
    case 0x807D44Cu: goto L_807D44C;
    case 0x807D44Eu: goto L_807D44E;
    case 0x807D450u: goto L_807D450;
    case 0x807D452u: goto L_807D452;
    case 0x807D454u: goto L_807D454;
    case 0x807D456u: goto L_807D456;
    case 0x807D458u: goto L_807D458;
    case 0x807D45Au: goto L_807D45A;
    case 0x807D45Cu: goto L_807D45C;
    case 0x807D45Eu: goto L_807D45E;
    case 0x807D460u: goto L_807D460;
    default: goto bad;
    }
L_807D2E4: cyc -= 2; r1 = ldr32(r13 + 60);
L_807D2E6: cyc -= 2; ADDS(r7, r7, r1);
L_807D2E8: cyc -= 2; r2 = ldr32(r13 + 12);
L_807D2EA: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807D2EC: cyc -= 2; r3 = ldr32(r13 + 60);
L_807D2EE: cyc -= 2; ADDS(r3, r3, r0);
L_807D2F0: cyc -= 2; w32(r13 + 60, r3);
L_807D2F2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807D2F4: cyc -= 2; r9 = r9 + r0;
L_807D2F6: cyc -= 2; CMP(r9, r12);
L_807D2F8: cyc -= 2; if (!fz && fn == fv) goto L_807D2FC;
L_807D2FA: cyc -= 2; { pc = 0x807D1BEu; goto out; }
L_807D2FC: cyc -= 2; r4 = 0x0u; NZ(r4);
L_807D2FE: cyc -= 2; r1 = ldr32(r13 + 8);
L_807D300: cyc -= 2; r9 = r1;
L_807D302: cyc -= 2; r2 = ldr32(r13 + 16);
L_807D304: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_807D306: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807D308: cyc -= 2; SUBS(r0, 0u, r0);
L_807D30A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807D30C: cyc -= 2; r3 = ldr32(r13 + 12);
L_807D30E: cyc -= 2; r0 *= r3; NZ(r0); cyc -= 3;
L_807D310: cyc -= 2; ADDS(r7, r6, r0);
L_807D312: cyc -= 2; r5 = r9;
L_807D314: cyc -= 2; r5 *= r3; NZ(r5); cyc -= 3;
L_807D316: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807D318: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807D31A: cyc -= 2; r14 = 0x800031Eu;
L_807D31C: cyc -= 2; { u32 t = r14 + 3082; r14 = 0x807D31Fu; pc = t & ~1u; goto out; }
L_807D31E: cyc -= 2; r12 = r0;
L_807D320: cyc -= 2; CMP(r4, r12);
L_807D322: cyc -= 2; if (fz || fn != fv) goto L_807D326;
L_807D324: cyc -= 2; { pc = 0x807D486u; goto out; }
L_807D326: cyc -= 2; r0 = 0x3000BF0u;
L_807D328: cyc -= 2; r10 = r0;
L_807D32A: cyc -= 2; r1 = ldr32(r13 + 16);
L_807D32C: cyc -= 2; ADDS(r0, r6, r1);
L_807D32E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807D330: cyc -= 2; w32(r13 + 52, r0);
L_807D332: cyc -= 2; r6 = ldr32(r13 + 20);
L_807D334: cyc -= 2; r8_ = r6;
L_807D336: cyc -= 2; w32(r13 + 56, r5);
L_807D338: cyc -= 2; r3 = 0x80u; NZ(r3);
L_807D33A: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_807D33C: cyc -= 2; r2 = ldr32(r13 + 36);
L_807D33E: cyc -= 2; ADDS(r3, r2, r3);
L_807D340: cyc -= 2; w32(r13 + 48, r3);
L_807D342: cyc -= 2; r0 = ldr32(r13 + 40);
L_807D344: cyc -= 2; ADDS(r0, r0, 0xB0u);
L_807D346: cyc -= 2; r1 = ldr32(r13 + 24);
L_807D348: cyc -= 2; r1 = r1 + r9;
L_807D34A: cyc -= 2; CMP(r0, r1);
L_807D34C: cyc -= 2; if (fz || fn != fv) goto L_807D3BA;
L_807D34E: cyc -= 2; r0 = ldr32(r13 + 32);
L_807D350: cyc -= 2; r0 = r0 + r9;
L_807D352: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_807D354: cyc -= 2; r5 = 0x1Fu; NZ(r5);
L_807D356: cyc -= 2; r0 &= r5; NZ(r0);
L_807D358: cyc -= 2; CMP(r0, 0x1Fu);
L_807D35A: cyc -= 2; if (fz) goto L_807D3BA;
L_807D35C: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_807D35E: cyc -= 2; r3 = ldr32(r13 + 4);
L_807D360: cyc -= 2; ADDS(r2, r3, r0);
L_807D362: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_807D364: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_807D366: cyc -= 2; r1 = ldr32(r13 + 0);
L_807D368: cyc -= 2; ADDS(r3, r1, r0);
L_807D36A: cyc -= 2; r0 = ldr32(r13 + 48);
L_807D36C: cyc -= 2; CMP(r0, r6);
L_807D36E: cyc -= 2; if (fz || fn != fv) goto L_807D392;
L_807D370: cyc -= 2; r0 = ldr32(r13 + 28);
L_807D372: cyc -= 2; ADDS(r1, r0, r4);
L_807D374: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
L_807D376: cyc -= 2; r1 &= r5; NZ(r1);
L_807D378: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807D37A: cyc -= 2; ADDS(r1, r1, r2);
L_807D37C: cyc -= 2; { u32 v = r6; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_807D37E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807D380: cyc -= 2; ADDS(r0, r0, r3);
L_807D382: cyc -= 2; r0 = ldr16(r0 + 0);
L_807D384: cyc -= 2; w16(r1 + 0, r0);
L_807D386: cyc -= 2; r1 = r10;
L_807D388: cyc -= 2; r0 = ldr16(r1 + 28);
L_807D38A: cyc -= 2; r1 = 0x10u; NZ(r1);
L_807D38C: cyc -= 2; r0 |= r1; NZ(r0);
L_807D38E: cyc -= 2; r1 = r10;
L_807D390: cyc -= 2; w16(r1 + 28, r0);
L_807D392: cyc -= 2; r0 = ldr32(r13 + 36);
L_807D394: cyc -= 2; CMP(r0, r8_);
L_807D396: cyc -= 2; if (fn == fv) goto L_807D3BA;
L_807D398: cyc -= 2; r0 = ldr32(r13 + 28);
L_807D39A: cyc -= 2; SUBS(r1, r0, r4);
L_807D39C: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
L_807D39E: cyc -= 2; r1 &= r5; NZ(r1);
L_807D3A0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807D3A2: cyc -= 2; ADDS(r1, r1, r2);
L_807D3A4: cyc -= 2; r2 = r8_;
L_807D3A6: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_807D3A8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807D3AA: cyc -= 2; ADDS(r0, r0, r3);
L_807D3AC: cyc -= 2; r0 = ldr16(r0 + 0);
L_807D3AE: cyc -= 2; w16(r1 + 0, r0);
L_807D3B0: cyc -= 2; r3 = r10;
L_807D3B2: cyc -= 2; r0 = ldr16(r3 + 28);
L_807D3B4: cyc -= 2; r1 = 0x20u; NZ(r1);
L_807D3B6: cyc -= 2; r0 |= r1; NZ(r0);
L_807D3B8: cyc -= 2; w16(r3 + 28, r0);
L_807D3BA: cyc -= 2; r0 = ldr32(r13 + 24);
L_807D3BC: cyc -= 2; r2 = r9;
L_807D3BE: cyc -= 2; SUBS(r1, r0, r2);
L_807D3C0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807D3C2: cyc -= 2; ADDS(r0, r0, 0x8u);
L_807D3C4: cyc -= 2; r3 = ldr32(r13 + 40);
L_807D3C6: cyc -= 2; CMP(r3, r0);
L_807D3C8: cyc -= 2; if (fn == fv) goto L_807D436;
L_807D3CA: cyc -= 2; r3 = ldr32(r13 + 32);
L_807D3CC: cyc -= 2; SUBS(r0, r3, r2);
L_807D3CE: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_807D3D0: cyc -= 2; r5 = 0x1Fu; NZ(r5);
L_807D3D2: cyc -= 2; r0 &= r5; NZ(r0);
L_807D3D4: cyc -= 2; CMP(r0, 0x1Fu);
L_807D3D6: cyc -= 2; if (fz) goto L_807D436;
L_807D3D8: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_807D3DA: cyc -= 2; r3 = ldr32(r13 + 4);
L_807D3DC: cyc -= 2; ADDS(r2, r3, r0);
L_807D3DE: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_807D3E0: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_807D3E2: cyc -= 2; r1 = ldr32(r13 + 0);
L_807D3E4: cyc -= 2; ADDS(r3, r1, r0);
L_807D3E6: cyc -= 2; r0 = ldr32(r13 + 48);
L_807D3E8: cyc -= 2; CMP(r0, r6);
L_807D3EA: cyc -= 2; if (fz || fn != fv) goto L_807D40E;
L_807D3EC: cyc -= 2; r0 = ldr32(r13 + 28);
L_807D3EE: cyc -= 2; ADDS(r1, r0, r4);
L_807D3F0: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
L_807D3F2: cyc -= 2; r1 &= r5; NZ(r1);
L_807D3F4: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807D3F6: cyc -= 2; ADDS(r1, r1, r2);
L_807D3F8: cyc -= 2; { u32 v = r6; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_807D3FA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807D3FC: cyc -= 2; ADDS(r0, r0, r3);
L_807D3FE: cyc -= 2; r0 = ldr16(r0 + 0);
L_807D400: cyc -= 2; w16(r1 + 0, r0);
L_807D402: cyc -= 2; r1 = r10;
L_807D404: cyc -= 2; r0 = ldr16(r1 + 28);
L_807D406: cyc -= 2; r1 = 0x40u; NZ(r1);
L_807D408: cyc -= 2; r0 |= r1; NZ(r0);
L_807D40A: cyc -= 2; r1 = r10;
L_807D40C: cyc -= 2; w16(r1 + 28, r0);
L_807D40E: cyc -= 2; r0 = ldr32(r13 + 36);
L_807D410: cyc -= 2; CMP(r0, r8_);
L_807D412: cyc -= 2; if (fn == fv) goto L_807D436;
L_807D414: cyc -= 2; r0 = ldr32(r13 + 28);
L_807D416: cyc -= 2; SUBS(r1, r0, r4);
L_807D418: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
L_807D41A: cyc -= 2; r1 &= r5; NZ(r1);
L_807D41C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807D41E: cyc -= 2; ADDS(r1, r1, r2);
L_807D420: cyc -= 2; r2 = r8_;
L_807D422: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_807D424: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807D426: cyc -= 2; ADDS(r0, r0, r3);
L_807D428: cyc -= 2; r0 = ldr16(r0 + 0);
L_807D42A: cyc -= 2; w16(r1 + 0, r0);
L_807D42C: cyc -= 2; r3 = r10;
L_807D42E: cyc -= 2; r0 = ldr16(r3 + 28);
L_807D430: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807D432: cyc -= 2; r0 |= r1; NZ(r0);
L_807D434: cyc -= 2; w16(r3 + 28, r0);
L_807D436: cyc -= 2; CMP(r7, 0x0u);
L_807D438: cyc -= 2; if (fz || fn != fv) { pc = 0x807D468u; goto out; }
L_807D43A: cyc -= 2; r1 = r9;
L_807D43C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807D43E: cyc -= 2; SUBS(r0, 0u, r0);
L_807D440: cyc -= 2; ADDS(r0, r0, 0x4u);
L_807D442: cyc -= 2; r2 = ldr32(r13 + 12);
L_807D444: cyc -= 2; r0 *= r2; NZ(r0); cyc -= 3;
L_807D446: cyc -= 2; r3 = ldr32(r13 + 52);
L_807D448: cyc -= 2; ADDS(r0, r3, r0);
L_807D44A: cyc -= 2; ADDS(r7, r7, r0);
L_807D44C: cyc -= 2; r0 = ldr32(r13 + 56);
L_807D44E: cyc -= 2; SUBS(r0, r0, r2);
L_807D450: cyc -= 2; w32(r13 + 56, r0);
L_807D452: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807D454: cyc -= 2; SUBS(r1, 0u, r1);
L_807D456: cyc -= 2; r9 = r9 + r1;
L_807D458: cyc -= 2; r1 = ldr32(r13 + 16);
L_807D45A: cyc -= 2; r14 = 0x800045Eu;
L_807D45C: cyc -= 2; { u32 t = r14 + 2762; r14 = 0x807D45Fu; pc = t & ~1u; goto out; }
L_807D45E: cyc -= 2; r12 = r0;
L_807D460: cyc -= 2; { pc = 0x807D46Cu; goto out; }
    pc = 0x807D462u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6576(void)
{
    REGS();
    switch (pc) {
    case 0x807D468u: goto L_807D468;
    case 0x807D46Au: goto L_807D46A;
    case 0x807D46Cu: goto L_807D46C;
    case 0x807D46Eu: goto L_807D46E;
    case 0x807D470u: goto L_807D470;
    case 0x807D472u: goto L_807D472;
    case 0x807D474u: goto L_807D474;
    case 0x807D476u: goto L_807D476;
    case 0x807D478u: goto L_807D478;
    case 0x807D47Au: goto L_807D47A;
    case 0x807D47Cu: goto L_807D47C;
    case 0x807D47Eu: goto L_807D47E;
    case 0x807D480u: goto L_807D480;
    case 0x807D482u: goto L_807D482;
    case 0x807D484u: goto L_807D484;
    case 0x807D486u: goto L_807D486;
    case 0x807D488u: goto L_807D488;
    case 0x807D48Au: goto L_807D48A;
    case 0x807D48Cu: goto L_807D48C;
    case 0x807D48Eu: goto L_807D48E;
    case 0x807D490u: goto L_807D490;
    default: goto bad;
    }
L_807D468: cyc -= 2; r2 = ldr32(r13 + 52);
L_807D46A: cyc -= 2; ADDS(r7, r7, r2);
L_807D46C: cyc -= 2; r3 = ldr32(r13 + 16);
L_807D46E: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807D470: cyc -= 2; r1 = ldr32(r13 + 52);
L_807D472: cyc -= 2; ADDS(r1, r1, r0);
L_807D474: cyc -= 2; w32(r13 + 52, r1);
L_807D476: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807D478: cyc -= 2; SUBS(r2, 0u, r2);
L_807D47A: cyc -= 2; r8_ = r8_ + r2;
L_807D47C: cyc -= 2; ADDS(r6, r6, 0x1u);
L_807D47E: cyc -= 2; ADDS(r4, r4, 0x1u);
L_807D480: cyc -= 2; CMP(r4, r12);
L_807D482: cyc -= 2; if (!fz && fn == fv) goto L_807D486;
L_807D484: cyc -= 2; { pc = 0x807D342u; goto out; }
L_807D486: cyc -= 2; r13 += 68;
L_807D488: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_807D48A: cyc -= 2; r8_ = r3;
L_807D48C: cyc -= 2; r9 = r4;
L_807D48E: cyc -= 2; r10 = r5;
L_807D490: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D492u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6577(void)
{
    REGS();
    switch (pc) {
    case 0x807D494u: goto L_807D494;
    case 0x807D496u: goto L_807D496;
    case 0x807D498u: goto L_807D498;
    case 0x807D49Au: goto L_807D49A;
    case 0x807D49Cu: goto L_807D49C;
    case 0x807D49Eu: goto L_807D49E;
    case 0x807D4A0u: goto L_807D4A0;
    case 0x807D4A2u: goto L_807D4A2;
    case 0x807D4A4u: goto L_807D4A4;
    case 0x807D4A6u: goto L_807D4A6;
    case 0x807D4A8u: goto L_807D4A8;
    case 0x807D4AAu: goto L_807D4AA;
    case 0x807D4ACu: goto L_807D4AC;
    case 0x807D4AEu: goto L_807D4AE;
    case 0x807D4B0u: goto L_807D4B0;
    case 0x807D4B2u: goto L_807D4B2;
    case 0x807D4B4u: goto L_807D4B4;
    case 0x807D4B6u: goto L_807D4B6;
    default: goto bad;
    }
L_807D494: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807D496: cyc -= 2; r4 = 0x2033280u;
L_807D498: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807D49A: cyc -= 2; r1 = 0xCu; NZ(r1);
L_807D49C: cyc -= 2; r14 = 0x801D4A0u;
L_807D49E: cyc -= 2; { u32 t = r14 + 456; r14 = 0x807D4A1u; pc = t & ~1u; goto out; }
L_807D4A0: cyc -= 2; r0 = 0x2036570u;
L_807D4A2: cyc -= 2; r1 = 0x90u; NZ(r1);
L_807D4A4: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_807D4A6: cyc -= 2; r14 = 0x801D4AAu;
L_807D4A8: cyc -= 2; { u32 t = r14 + 446; r14 = 0x807D4ABu; pc = t & ~1u; goto out; }
L_807D4AA: cyc -= 2; r0 = 0x2022750u;
L_807D4AC: cyc -= 2; r1 = 0x24u; NZ(r1);
L_807D4AE: cyc -= 2; r14 = 0x801D4B2u;
L_807D4B0: cyc -= 2; { u32 t = r14 + 438; r14 = 0x807D4B3u; pc = t & ~1u; goto out; }
L_807D4B2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_807D4B4: cyc -= 2; w8(r4 + 8, r0);
L_807D4B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D4B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6578(void)
{
    REGS();
    switch (pc) {
    case 0x807D4C4u: goto L_807D4C4;
    case 0x807D4C6u: goto L_807D4C6;
    case 0x807D4C8u: goto L_807D4C8;
    case 0x807D4CAu: goto L_807D4CA;
    case 0x807D4CCu: goto L_807D4CC;
    case 0x807D4CEu: goto L_807D4CE;
    case 0x807D4D0u: goto L_807D4D0;
    case 0x807D4D2u: goto L_807D4D2;
    case 0x807D4D4u: goto L_807D4D4;
    case 0x807D4D6u: goto L_807D4D6;
    case 0x807D4D8u: goto L_807D4D8;
    case 0x807D4DAu: goto L_807D4DA;
    case 0x807D4DCu: goto L_807D4DC;
    default: goto bad;
    }
L_807D4C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807D4C6: cyc -= 2; r1 = 0x2036570u;
L_807D4C8: cyc -= 2; r0 = 0x90u; NZ(r0);
L_807D4CA: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_807D4CC: cyc -= 2; ADDS(r2, r1, r0);
L_807D4CE: cyc -= 2; r0 = ldr32(r1 + 0);
L_807D4D0: cyc -= 2; CMP(r0, 0x0u);
L_807D4D2: cyc -= 2; if (fz) { pc = 0x807D4E4u; goto out; }
L_807D4D4: cyc -= 2; ADDS(r1, r1, 0x24u);
L_807D4D6: cyc -= 2; CMP(r1, r2);
L_807D4D8: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807D4CEu; goto out; } goto L_807D4CE; }
L_807D4DA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807D4DC: cyc -= 2; { pc = 0x807D4E6u; goto out; }
    pc = 0x807D4DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6579(void)
{
    REGS();
    switch (pc) {
    case 0x807D4E4u: goto L_807D4E4;
    case 0x807D4E6u: goto L_807D4E6;
    case 0x807D4E8u: goto L_807D4E8;
    case 0x807D4EAu: goto L_807D4EA;
    case 0x807D4ECu: goto L_807D4EC;
    case 0x807D4EEu: goto L_807D4EE;
    case 0x807D4F0u: goto L_807D4F0;
    default: goto bad;
    }
L_807D4E4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807D4E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807D4E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807D4EA: cyc -= 2; r1 = 0x24u; NZ(r1);
L_807D4EC: cyc -= 2; r14 = 0x801D4F0u;
L_807D4EE: cyc -= 2; { u32 t = r14 + 376; r14 = 0x807D4F1u; pc = t & ~1u; goto out; }
L_807D4F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D4F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6580(void)
{
    REGS();
    switch (pc) {
    case 0x807D4F4u: goto L_807D4F4;
    case 0x807D4F6u: goto L_807D4F6;
    case 0x807D4F8u: goto L_807D4F8;
    case 0x807D4FAu: goto L_807D4FA;
    case 0x807D4FCu: goto L_807D4FC;
    case 0x807D4FEu: goto L_807D4FE;
    case 0x807D500u: goto L_807D500;
    case 0x807D502u: goto L_807D502;
    case 0x807D504u: goto L_807D504;
    case 0x807D506u: goto L_807D506;
    case 0x807D508u: goto L_807D508;
    case 0x807D50Au: goto L_807D50A;
    case 0x807D50Cu: goto L_807D50C;
    case 0x807D50Eu: goto L_807D50E;
    case 0x807D510u: goto L_807D510;
    default: goto bad;
    }
L_807D4F4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807D4F6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807D4F8: cyc -= 2; ADDS(r6, r1, 0x0u);
L_807D4FA: cyc -= 2; r14 = 0x807C4FEu;
L_807D4FC: cyc -= 2; { u32 t = r14 + 4038; r14 = 0x807D4FFu; pc = t & ~1u; goto out; }
L_807D4FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807D500: cyc -= 2; CMP(r4, 0x0u);
L_807D502: cyc -= 2; if (fz) goto L_807D50E;
L_807D504: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807D506: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807D508: cyc -= 2; ADDS(r2, r6, 0x0u);
L_807D50A: cyc -= 2; r14 = 0x807D50Eu;
L_807D50C: cyc -= 2; { u32 t = r14 + 6; r14 = 0x807D50Fu; pc = t & ~1u; goto out; }
L_807D50E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807D510: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D512u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6581(void)
{
    REGS();
    switch (pc) {
    case 0x807D514u: goto L_807D514;
    case 0x807D516u: goto L_807D516;
    case 0x807D518u: goto L_807D518;
    case 0x807D51Au: goto L_807D51A;
    case 0x807D51Cu: goto L_807D51C;
    case 0x807D51Eu: goto L_807D51E;
    case 0x807D520u: goto L_807D520;
    case 0x807D522u: goto L_807D522;
    case 0x807D524u: goto L_807D524;
    case 0x807D526u: goto L_807D526;
    case 0x807D528u: goto L_807D528;
    case 0x807D52Au: goto L_807D52A;
    case 0x807D52Cu: goto L_807D52C;
    case 0x807D52Eu: goto L_807D52E;
    case 0x807D530u: goto L_807D530;
    case 0x807D532u: goto L_807D532;
    case 0x807D534u: goto L_807D534;
    case 0x807D536u: goto L_807D536;
    case 0x807D538u: goto L_807D538;
    case 0x807D53Au: goto L_807D53A;
    case 0x807D53Cu: goto L_807D53C;
    case 0x807D53Eu: goto L_807D53E;
    case 0x807D540u: goto L_807D540;
    case 0x807D542u: goto L_807D542;
    case 0x807D544u: goto L_807D544;
    case 0x807D546u: goto L_807D546;
    case 0x807D548u: goto L_807D548;
    case 0x807D54Au: goto L_807D54A;
    case 0x807D54Cu: goto L_807D54C;
    default: goto bad;
    }
L_807D514: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807D516: cyc -= 2; r4 = rd8(r0 + 16);
L_807D518: cyc -= 2; r3 = 0x2u; NZ(r3);
L_807D51A: cyc -= 2; r3 |= r4; NZ(r3);
L_807D51C: cyc -= 2; w8(r0 + 16, r3);
L_807D51E: cyc -= 2; ADDS(r0, r0, 0x84u);
L_807D520: cyc -= 2; w32(r0 + 0, r1);
L_807D522: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807D524: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807D526: cyc -= 2; r14 = 0x807D52Au;
L_807D528: cyc -= 2; { u32 t = r14 + 130; r14 = 0x807D52Bu; pc = t & ~1u; goto out; }
L_807D52A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807D52C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807D52E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807D530: cyc -= 2; r1 = rd8(r4 + 16);
L_807D532: cyc -= 2; r0 = 0x2u; NZ(r0);
L_807D534: cyc -= 2; r0 &= r1; NZ(r0);
L_807D536: cyc -= 2; CMP(r0, 0x0u);
L_807D538: cyc -= 2; if (fz) goto L_807D54C;
L_807D53A: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_807D53C: cyc -= 2; r0 &= r1; NZ(r0);
L_807D53E: cyc -= 2; r5 = 0x0u; NZ(r5);
L_807D540: cyc -= 2; w8(r4 + 16, r0);
L_807D542: cyc -= 2; ADDS(r4, r4, 0x84u);
L_807D544: cyc -= 2; r0 = ldr32(r4 + 0);
L_807D546: cyc -= 2; r14 = 0x807C54Au;
L_807D548: cyc -= 2; { u32 t = r14 + 3998; r14 = 0x807D54Bu; pc = t & ~1u; goto out; }
L_807D54A: cyc -= 2; w32(r4 + 0, r5);
L_807D54C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D54Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6582(void)
{
    REGS();
    switch (pc) {
    case 0x807D550u: goto L_807D550;
    case 0x807D552u: goto L_807D552;
    case 0x807D554u: goto L_807D554;
    case 0x807D556u: goto L_807D556;
    case 0x807D558u: goto L_807D558;
    case 0x807D55Au: goto L_807D55A;
    case 0x807D55Cu: goto L_807D55C;
    case 0x807D55Eu: goto L_807D55E;
    case 0x807D560u: goto L_807D560;
    case 0x807D562u: goto L_807D562;
    case 0x807D564u: goto L_807D564;
    case 0x807D566u: goto L_807D566;
    case 0x807D568u: goto L_807D568;
    case 0x807D56Au: goto L_807D56A;
    case 0x807D56Cu: goto L_807D56C;
    case 0x807D56Eu: goto L_807D56E;
    case 0x807D570u: goto L_807D570;
    case 0x807D572u: goto L_807D572;
    case 0x807D574u: goto L_807D574;
    case 0x807D576u: goto L_807D576;
    case 0x807D578u: goto L_807D578;
    case 0x807D57Au: goto L_807D57A;
    case 0x807D57Cu: goto L_807D57C;
    default: goto bad;
    }
L_807D550: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807D552: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807D554: cyc -= 2; r4 = 0x2022750u;
L_807D556: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807D558: cyc -= 2; r1 = 0x24u; NZ(r1);
L_807D55A: cyc -= 2; r14 = 0x801D55Eu;
L_807D55C: cyc -= 2; { u32 t = r14 + 266; r14 = 0x807D55Fu; pc = t & ~1u; goto out; }
L_807D55E: cyc -= 2; w32(r4 + 0, r5);
L_807D560: cyc -= 2; r0 = 0x3001160u;
L_807D562: cyc -= 2; ADDS(r0, r0, 0x84u);
L_807D564: cyc -= 2; w32(r0 + 0, r4);
L_807D566: cyc -= 2; r2 = 0x3003F80u;
L_807D568: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807D56A: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_807D56C: cyc -= 2; w8(r2 + 12, r0);
L_807D56E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807D570: cyc -= 2; ADDS(r0, r0, 0x3Au);
L_807D572: cyc -= 2; w8(r0 + 0, r1);
L_807D574: cyc -= 2; SUBS(r0, r0, 0x1u);
L_807D576: cyc -= 2; w8(r0 + 0, r1);
L_807D578: cyc -= 2; SUBS(r0, r0, 0x1u);
L_807D57A: cyc -= 2; w8(r0 + 0, r1);
L_807D57C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D57Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6583(void)
{
    REGS();
    switch (pc) {
    case 0x807D58Cu: goto L_807D58C;
    case 0x807D58Eu: goto L_807D58E;
    case 0x807D590u: goto L_807D590;
    case 0x807D592u: goto L_807D592;
    case 0x807D594u: goto L_807D594;
    case 0x807D596u: goto L_807D596;
    case 0x807D598u: goto L_807D598;
    case 0x807D59Au: goto L_807D59A;
    case 0x807D59Cu: goto L_807D59C;
    case 0x807D59Eu: goto L_807D59E;
    case 0x807D5A0u: goto L_807D5A0;
    case 0x807D5A2u: goto L_807D5A2;
    case 0x807D5A4u: goto L_807D5A4;
    case 0x807D5A6u: goto L_807D5A6;
    case 0x807D5A8u: goto L_807D5A8;
    case 0x807D5AAu: goto L_807D5AA;
    case 0x807D5ACu: goto L_807D5AC;
    case 0x807D5AEu: goto L_807D5AE;
    case 0x807D5B0u: goto L_807D5B0;
    case 0x807D5B2u: goto L_807D5B2;
    case 0x807D5B4u: goto L_807D5B4;
    case 0x807D5B6u: goto L_807D5B6;
    case 0x807D5B8u: goto L_807D5B8;
    case 0x807D5BAu: goto L_807D5BA;
    default: goto bad;
    }
L_807D58C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807D58E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807D590: cyc -= 2; ADDS(r5, r1, 0x0u);
L_807D592: cyc -= 2; r14 = 0x807C596u;
L_807D594: cyc -= 2; { u32 t = r14 + 3886; r14 = 0x807D597u; pc = t & ~1u; goto out; }
L_807D596: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807D598: cyc -= 2; CMP(r2, 0x0u);
L_807D59A: cyc -= 2; if (fz) goto L_807D5A8;
L_807D59C: cyc -= 2; r1 = rd8(r4 + 16);
L_807D59E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_807D5A0: cyc -= 2; r0 |= r1; NZ(r0);
L_807D5A2: cyc -= 2; w8(r4 + 16, r0);
L_807D5A4: cyc -= 2; w32(r4 + 60, r2);
L_807D5A6: cyc -= 2; w32(r2 + 0, r5);
L_807D5A8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807D5AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807D5AC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807D5AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807D5B0: cyc -= 2; ADDS(r5, r1, 0x0u);
L_807D5B2: cyc -= 2; r1 = 0x24u; NZ(r1);
L_807D5B4: cyc -= 2; r14 = 0x801D5B8u;
L_807D5B6: cyc -= 2; { u32 t = r14 + 176; r14 = 0x807D5B9u; pc = t & ~1u; goto out; }
L_807D5B8: cyc -= 2; w32(r4 + 0, r5);
L_807D5BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D5BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6584(void)
{
    REGS();
    switch (pc) {
    case 0x807D5BCu: goto L_807D5BC;
    case 0x807D5BEu: goto L_807D5BE;
    case 0x807D5C0u: goto L_807D5C0;
    case 0x807D5C2u: goto L_807D5C2;
    case 0x807D5C4u: goto L_807D5C4;
    case 0x807D5C6u: goto L_807D5C6;
    case 0x807D5C8u: goto L_807D5C8;
    case 0x807D5CAu: goto L_807D5CA;
    case 0x807D5CCu: goto L_807D5CC;
    case 0x807D5CEu: goto L_807D5CE;
    case 0x807D5D0u: goto L_807D5D0;
    case 0x807D5D2u: goto L_807D5D2;
    case 0x807D5D4u: goto L_807D5D4;
    case 0x807D5D6u: goto L_807D5D6;
    case 0x807D5D8u: goto L_807D5D8;
    case 0x807D5DAu: goto L_807D5DA;
    case 0x807D5DCu: goto L_807D5DC;
    case 0x807D5DEu: goto L_807D5DE;
    case 0x807D5E0u: goto L_807D5E0;
    case 0x807D5E2u: goto L_807D5E2;
    case 0x807D5E4u: goto L_807D5E4;
    case 0x807D5E6u: goto L_807D5E6;
    case 0x807D5E8u: goto L_807D5E8;
    case 0x807D5EAu: goto L_807D5EA;
    case 0x807D5ECu: goto L_807D5EC;
    case 0x807D5EEu: goto L_807D5EE;
    case 0x807D5F0u: goto L_807D5F0;
    case 0x807D5F2u: goto L_807D5F2;
    case 0x807D5F4u: goto L_807D5F4;
    case 0x807D5F6u: goto L_807D5F6;
    case 0x807D5F8u: goto L_807D5F8;
    case 0x807D5FAu: goto L_807D5FA;
    case 0x807D5FCu: goto L_807D5FC;
    case 0x807D5FEu: goto L_807D5FE;
    case 0x807D600u: goto L_807D600;
    case 0x807D602u: goto L_807D602;
    case 0x807D604u: goto L_807D604;
    case 0x807D606u: goto L_807D606;
    case 0x807D608u: goto L_807D608;
    case 0x807D60Au: goto L_807D60A;
    case 0x807D60Cu: goto L_807D60C;
    case 0x807D60Eu: goto L_807D60E;
    case 0x807D610u: goto L_807D610;
    case 0x807D612u: goto L_807D612;
    case 0x807D614u: goto L_807D614;
    case 0x807D616u: goto L_807D616;
    case 0x807D618u: goto L_807D618;
    case 0x807D61Au: goto L_807D61A;
    case 0x807D61Cu: goto L_807D61C;
    case 0x807D61Eu: goto L_807D61E;
    case 0x807D620u: goto L_807D620;
    case 0x807D622u: goto L_807D622;
    case 0x807D624u: goto L_807D624;
    case 0x807D626u: goto L_807D626;
    case 0x807D628u: goto L_807D628;
    case 0x807D62Au: goto L_807D62A;
    case 0x807D62Cu: goto L_807D62C;
    case 0x807D62Eu: goto L_807D62E;
    case 0x807D630u: goto L_807D630;
    case 0x807D632u: goto L_807D632;
    case 0x807D634u: goto L_807D634;
    case 0x807D636u: goto L_807D636;
    case 0x807D638u: goto L_807D638;
    case 0x807D63Au: goto L_807D63A;
    case 0x807D63Cu: goto L_807D63C;
    case 0x807D63Eu: goto L_807D63E;
    case 0x807D640u: goto L_807D640;
    case 0x807D642u: goto L_807D642;
    case 0x807D644u: goto L_807D644;
    case 0x807D646u: goto L_807D646;
    case 0x807D648u: goto L_807D648;
    case 0x807D64Au: goto L_807D64A;
    case 0x807D64Cu: goto L_807D64C;
    case 0x807D64Eu: goto L_807D64E;
    case 0x807D650u: goto L_807D650;
    case 0x807D652u: goto L_807D652;
    case 0x807D654u: goto L_807D654;
    case 0x807D656u: goto L_807D656;
    case 0x807D658u: goto L_807D658;
    case 0x807D65Au: goto L_807D65A;
    case 0x807D65Cu: goto L_807D65C;
    case 0x807D65Eu: goto L_807D65E;
    case 0x807D660u: goto L_807D660;
    case 0x807D662u: goto L_807D662;
    case 0x807D664u: goto L_807D664;
    case 0x807D666u: goto L_807D666;
    case 0x807D668u: goto L_807D668;
    case 0x807D66Au: goto L_807D66A;
    case 0x807D66Cu: goto L_807D66C;
    case 0x807D66Eu: goto L_807D66E;
    case 0x807D670u: goto L_807D670;
    case 0x807D672u: goto L_807D672;
    case 0x807D674u: goto L_807D674;
    case 0x807D676u: goto L_807D676;
    case 0x807D678u: goto L_807D678;
    case 0x807D67Au: goto L_807D67A;
    case 0x807D67Cu: goto L_807D67C;
    case 0x807D67Eu: goto L_807D67E;
    case 0x807D680u: goto L_807D680;
    case 0x807D682u: goto L_807D682;
    case 0x807D684u: goto L_807D684;
    case 0x807D686u: goto L_807D686;
    case 0x807D688u: goto L_807D688;
    case 0x807D68Au: goto L_807D68A;
    case 0x807D68Cu: goto L_807D68C;
    case 0x807D68Eu: goto L_807D68E;
    case 0x807D690u: goto L_807D690;
    case 0x807D692u: goto L_807D692;
    case 0x807D694u: goto L_807D694;
    case 0x807D696u: goto L_807D696;
    case 0x807D698u: goto L_807D698;
    case 0x807D69Au: goto L_807D69A;
    case 0x807D69Cu: goto L_807D69C;
    case 0x807D69Eu: goto L_807D69E;
    case 0x807D6A0u: goto L_807D6A0;
    case 0x807D6A2u: goto L_807D6A2;
    case 0x807D6A4u: goto L_807D6A4;
    case 0x807D6A6u: goto L_807D6A6;
    case 0x807D6A8u: goto L_807D6A8;
    case 0x807D6AAu: goto L_807D6AA;
    case 0x807D6ACu: goto L_807D6AC;
    case 0x807D6AEu: goto L_807D6AE;
    case 0x807D6B0u: goto L_807D6B0;
    case 0x807D6B2u: goto L_807D6B2;
    case 0x807D6B4u: goto L_807D6B4;
    case 0x807D6B6u: goto L_807D6B6;
    case 0x807D6B8u: goto L_807D6B8;
    case 0x807D6BAu: goto L_807D6BA;
    case 0x807D6BCu: goto L_807D6BC;
    case 0x807D6BEu: goto L_807D6BE;
    case 0x807D6C0u: goto L_807D6C0;
    case 0x807D6C2u: goto L_807D6C2;
    case 0x807D6C4u: goto L_807D6C4;
    case 0x807D6C6u: goto L_807D6C6;
    case 0x807D6C8u: goto L_807D6C8;
    case 0x807D6CAu: goto L_807D6CA;
    case 0x807D6CCu: goto L_807D6CC;
    case 0x807D6CEu: goto L_807D6CE;
    case 0x807D6D0u: goto L_807D6D0;
    case 0x807D6D2u: goto L_807D6D2;
    case 0x807D6D4u: goto L_807D6D4;
    case 0x807D6D6u: goto L_807D6D6;
    case 0x807D6D8u: goto L_807D6D8;
    case 0x807D6DAu: goto L_807D6DA;
    case 0x807D6DCu: goto L_807D6DC;
    case 0x807D6DEu: goto L_807D6DE;
    case 0x807D6E0u: goto L_807D6E0;
    case 0x807D6E2u: goto L_807D6E2;
    case 0x807D6E4u: goto L_807D6E4;
    case 0x807D6E6u: goto L_807D6E6;
    case 0x807D6E8u: goto L_807D6E8;
    case 0x807D6EAu: goto L_807D6EA;
    case 0x807D6ECu: goto L_807D6EC;
    case 0x807D6EEu: goto L_807D6EE;
    case 0x807D6F0u: goto L_807D6F0;
    case 0x807D6F2u: goto L_807D6F2;
    case 0x807D6F4u: goto L_807D6F4;
    case 0x807D6F6u: goto L_807D6F6;
    case 0x807D6F8u: goto L_807D6F8;
    case 0x807D6FAu: goto L_807D6FA;
    case 0x807D6FCu: goto L_807D6FC;
    case 0x807D6FEu: goto L_807D6FE;
    case 0x807D700u: goto L_807D700;
    case 0x807D702u: goto L_807D702;
    case 0x807D704u: goto L_807D704;
    case 0x807D706u: goto L_807D706;
    default: goto bad;
    }
L_807D5BC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807D5BE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807D5C0: cyc -= 2; ADDS(r6, r1, 0x0u);
L_807D5C2: cyc -= 2; r0 = ldr32(r6 + 8);
L_807D5C4: cyc -= 2; CMP(r0, 0x0u);
L_807D5C6: cyc -= 2; if (!fz) goto L_807D5CA;
L_807D5C8: cyc -= 2; { pc = 0x807D76Cu; goto out; }
L_807D5CA: cyc -= 2; r7 = 0x0u; NZ(r7);
L_807D5CC: cyc -= 2; ADDS(r4, r5, 0x0u);
L_807D5CE: cyc -= 2; ADDS(r4, r4, 0x82u);
L_807D5D0: cyc -= 2; r1 = ldr32(r6 + 8);
L_807D5D2: cyc -= 2; r0 = ~r1; NZ(r0);
L_807D5D4: cyc -= 2; ADDS(r2, r0, 0x1u);
L_807D5D6: cyc -= 2; r2 &= r1; NZ(r2);
L_807D5D8: cyc -= 2; r1 ^= r2; NZ(r1);
L_807D5DA: cyc -= 2; w32(r6 + 8, r1);
L_807D5DC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807D5DE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807D5E0: cyc -= 2; CMP(r2, r0);
L_807D5E2: cyc -= 2; if (!fz) goto L_807D5E6;
L_807D5E4: cyc -= 2; goto L_807D6EC;
L_807D5E6: cyc -= 2; CMP(r2, r0);
L_807D5E8: cyc -= 2; if (fc && !fz) goto L_807D628;
L_807D5EA: cyc -= 2; CMP(r2, 0x10u);
L_807D5EC: cyc -= 2; if (fz) goto L_807D6A6;
L_807D5EE: cyc -= 2; CMP(r2, 0x10u);
L_807D5F0: cyc -= 2; if (fc && !fz) goto L_807D60C;
L_807D5F2: cyc -= 2; CMP(r2, 0x2u);
L_807D5F4: cyc -= 2; if (fz) goto L_807D694;
L_807D5F6: cyc -= 2; CMP(r2, 0x2u);
L_807D5F8: cyc -= 2; if (fc && !fz) goto L_807D600;
L_807D5FA: cyc -= 2; CMP(r2, 0x1u);
L_807D5FC: cyc -= 2; if (fz) goto L_807D68C;
L_807D5FE: cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D600: cyc -= 2; CMP(r2, 0x4u);
L_807D602: cyc -= 2; if (!fz) goto L_807D606;
L_807D604: cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D606: cyc -= 2; CMP(r2, 0x8u);
L_807D608: cyc -= 2; if (fz) goto L_807D69E;
L_807D60A: cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D60C: cyc -= 2; CMP(r2, 0x40u);
L_807D60E: cyc -= 2; if (fz) goto L_807D6C2;
L_807D610: cyc -= 2; CMP(r2, 0x40u);
L_807D612: cyc -= 2; if (fc && !fz) goto L_807D61A;
L_807D614: cyc -= 2; CMP(r2, 0x20u);
L_807D616: cyc -= 2; if (fz) goto L_807D6B4;
L_807D618: cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D61A: cyc -= 2; CMP(r2, 0x80u);
L_807D61C: cyc -= 2; if (fz) goto L_807D6CC;
L_807D61E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807D620: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807D622: cyc -= 2; CMP(r2, r0);
L_807D624: cyc -= 2; if (fz) goto L_807D6DE;
L_807D626: cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D628: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807D62A: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_807D62C: cyc -= 2; CMP(r2, r0);
L_807D62E: cyc -= 2; if (fz) { pc = 0x807D720u; goto out; }
L_807D630: cyc -= 2; CMP(r2, r0);
L_807D632: cyc -= 2; if (fc && !fz) goto L_807D65C;
L_807D634: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807D636: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_807D638: cyc -= 2; CMP(r2, r0);
L_807D63A: cyc -= 2; if (fz) goto L_807D702;
L_807D63C: cyc -= 2; CMP(r2, r0);
L_807D63E: cyc -= 2; if (fc && !fz) goto L_807D64A;
L_807D640: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807D642: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_807D644: cyc -= 2; CMP(r2, r0);
L_807D646: cyc -= 2; if (fz) goto L_807D6FA;
L_807D648: cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D64A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807D64C: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_807D64E: cyc -= 2; CMP(r2, r0);
L_807D650: cyc -= 2; if (fz) { pc = 0x807D70Cu; goto out; }
L_807D652: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807D654: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_807D656: cyc -= 2; CMP(r2, r0);
L_807D658: cyc -= 2; if (fz) { pc = 0x807D718u; goto out; }
L_807D65A: cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D65C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807D65E: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_807D660: cyc -= 2; CMP(r2, r0);
L_807D662: cyc -= 2; if (fz) { pc = 0x807D738u; goto out; }
L_807D664: cyc -= 2; CMP(r2, r0);
L_807D666: cyc -= 2; if (fc && !fz) goto L_807D67A;
L_807D668: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807D66A: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_807D66C: cyc -= 2; CMP(r2, r0);
L_807D66E: cyc -= 2; if (fz) { pc = 0x807D728u; goto out; }
L_807D670: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807D672: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_807D674: cyc -= 2; CMP(r2, r0);
L_807D676: cyc -= 2; if (fz) { pc = 0x807D730u; goto out; }
L_807D678: cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D67A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807D67C: cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v << 11; NZ(r0); }
L_807D67E: cyc -= 2; CMP(r2, r0);
L_807D680: cyc -= 2; if (fz) { pc = 0x807D752u; goto out; }
L_807D682: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807D684: cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
L_807D686: cyc -= 2; CMP(r2, r0);
L_807D688: cyc -= 2; if (fz) { pc = 0x807D75Au; goto out; }
L_807D68A: cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D68C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807D68E: cyc -= 2; ADDS(r0, r0, 0x80u);
L_807D690: cyc -= 2; w16(r0 + 0, r7);
L_807D692: cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D694: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807D696: cyc -= 2; ADDS(r1, r1, 0x80u);
L_807D698: cyc -= 2; r0 = 0x4u; NZ(r0);
L_807D69A: cyc -= 2; w16(r1 + 0, r0);
L_807D69C: cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D69E: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_807D6A0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_807D6A2: cyc -= 2; w32(r5 + 32, r0);
L_807D6A4: cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D6A6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807D6A8: cyc -= 2; r1 = 0x8u; NZ(r1);
L_807D6AA: cyc -= 2; r2 = 0x18u; NZ(r2);
L_807D6AC: cyc -= 2; SUBS(r2, 0u, r2);
L_807D6AE: cyc -= 2; r14 = 0x80A16B2u;
L_807D6B0: cyc -= 2; { u32 t = r14 + 3686; r14 = 0x807D6B3u; pc = t & ~1u; goto out; }
L_807D6B2: cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D6B4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807D6B6: cyc -= 2; r1 = 0x8u; NZ(r1);
L_807D6B8: cyc -= 2; r2 = 0x18u; NZ(r2);
L_807D6BA: cyc -= 2; SUBS(r2, 0u, r2);
L_807D6BC: cyc -= 2; r14 = 0x80A16C0u;
L_807D6BE: cyc -= 2; { u32 t = r14 + 3688; r14 = 0x807D6C1u; pc = t & ~1u; goto out; }
L_807D6C0: cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D6C2: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807D6C4: cyc -= 2; r14 = 0x807C6C8u;
L_807D6C6: cyc -= 2; { u32 t = r14 + 3616; r14 = 0x807D6C9u; pc = t & ~1u; goto out; }
L_807D6C8: cyc -= 2; r14 = 0x805D6CCu;
L_807D6CA: cyc -= 2; { u32 t = r14 + 2876; r14 = 0x807D6CDu; pc = t & ~1u; goto out; }
L_807D6CC: cyc -= 2; r0 = rd8(r5 + 24);
L_807D6CE: cyc -= 2; r2 = 0x4u; NZ(r2);
L_807D6D0: cyc -= 2; SUBS(r2, 0u, r2);
L_807D6D2: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807D6D4: cyc -= 2; r0 &= r1; NZ(r0);
L_807D6D6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807D6D8: cyc -= 2; r0 |= r1; NZ(r0);
L_807D6DA: cyc -= 2; w8(r5 + 24, r0);
L_807D6DC: cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D6DE: cyc -= 2; r0 = rd8(r5 + 24);
L_807D6E0: cyc -= 2; r3 = 0x4u; NZ(r3);
L_807D6E2: cyc -= 2; SUBS(r3, 0u, r3);
L_807D6E4: cyc -= 2; ADDS(r1, r3, 0x0u);
L_807D6E6: cyc -= 2; r0 &= r1; NZ(r0);
L_807D6E8: cyc -= 2; w8(r5 + 24, r0);
L_807D6EA: cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D6EC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807D6EE: cyc -= 2; ADDS(r0, r0, 0x63u);
L_807D6F0: cyc -= 2; w8(r0 + 0, r7);
L_807D6F2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_807D6F4: cyc -= 2; w8(r0 + 0, r7);
L_807D6F6: cyc -= 2; w16(r4 + 0, r7);
L_807D6F8: cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D6FA: cyc -= 2; r0 = ldr16(r4 + 0);
L_807D6FC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807D6FE: cyc -= 2; r0 |= r1; NZ(r0);
L_807D700: cyc -= 2; { pc = 0x807D762u; goto out; }
L_807D702: cyc -= 2; r0 = ldr16(r4 + 0);
L_807D704: cyc -= 2; r2 = 0xFFFDu;
L_807D706: cyc -= 2; { pc = 0x807D75Eu; goto out; }
    pc = 0x807D708u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6585(void)
{
    REGS();
    switch (pc) {
    case 0x807D70Cu: goto L_807D70C;
    case 0x807D70Eu: goto L_807D70E;
    case 0x807D710u: goto L_807D710;
    case 0x807D712u: goto L_807D712;
    default: goto bad;
    }
L_807D70C: cyc -= 2; r0 = ldr16(r4 + 0);
L_807D70E: cyc -= 2; r3 = 0xFFFEu;
L_807D710: cyc -= 2; ADDS(r1, r3, 0x0u);
L_807D712: cyc -= 2; { pc = 0x807D760u; goto out; }
    pc = 0x807D714u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6586(void)
{
    REGS();
    switch (pc) {
    case 0x807D718u: goto L_807D718;
    case 0x807D71Au: goto L_807D71A;
    case 0x807D71Cu: goto L_807D71C;
    case 0x807D71Eu: goto L_807D71E;
    case 0x807D720u: goto L_807D720;
    case 0x807D722u: goto L_807D722;
    case 0x807D724u: goto L_807D724;
    case 0x807D726u: goto L_807D726;
    case 0x807D728u: goto L_807D728;
    case 0x807D72Au: goto L_807D72A;
    case 0x807D72Cu: goto L_807D72C;
    case 0x807D72Eu: goto L_807D72E;
    case 0x807D730u: goto L_807D730;
    case 0x807D732u: goto L_807D732;
    case 0x807D734u: goto L_807D734;
    case 0x807D736u: goto L_807D736;
    case 0x807D738u: goto L_807D738;
    case 0x807D73Au: goto L_807D73A;
    case 0x807D73Cu: goto L_807D73C;
    case 0x807D73Eu: goto L_807D73E;
    case 0x807D740u: goto L_807D740;
    case 0x807D742u: goto L_807D742;
    case 0x807D744u: goto L_807D744;
    case 0x807D746u: goto L_807D746;
    case 0x807D748u: goto L_807D748;
    case 0x807D74Au: goto L_807D74A;
    case 0x807D74Cu: goto L_807D74C;
    case 0x807D74Eu: goto L_807D74E;
    case 0x807D750u: goto L_807D750;
    case 0x807D752u: goto L_807D752;
    case 0x807D754u: goto L_807D754;
    case 0x807D756u: goto L_807D756;
    case 0x807D758u: goto L_807D758;
    case 0x807D75Au: goto L_807D75A;
    case 0x807D75Cu: goto L_807D75C;
    case 0x807D75Eu: goto L_807D75E;
    case 0x807D760u: goto L_807D760;
    case 0x807D762u: goto L_807D762;
    case 0x807D764u: goto L_807D764;
    case 0x807D766u: goto L_807D766;
    case 0x807D768u: goto L_807D768;
    case 0x807D76Au: goto L_807D76A;
    case 0x807D76Cu: goto L_807D76C;
    default: goto bad;
    }
L_807D718: cyc -= 2; r0 = ldr16(r4 + 0);
L_807D71A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807D71C: cyc -= 2; r0 |= r1; NZ(r0);
L_807D71E: cyc -= 2; goto L_807D762;
L_807D720: cyc -= 2; r0 = ldr16(r4 + 0);
L_807D722: cyc -= 2; r1 = 0x8u; NZ(r1);
L_807D724: cyc -= 2; r0 |= r1; NZ(r0);
L_807D726: cyc -= 2; goto L_807D762;
L_807D728: cyc -= 2; r0 = ldr16(r4 + 0);
L_807D72A: cyc -= 2; r1 = 0x4u; NZ(r1);
L_807D72C: cyc -= 2; r0 ^= r1; NZ(r0);
L_807D72E: cyc -= 2; goto L_807D762;
L_807D730: cyc -= 2; r0 = ldr16(r4 + 0);
L_807D732: cyc -= 2; r1 = 0x10u; NZ(r1);
L_807D734: cyc -= 2; r0 ^= r1; NZ(r0);
L_807D736: cyc -= 2; goto L_807D762;
L_807D738: cyc -= 2; r2 = rd8(r5 + 24);
L_807D73A: cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_807D73C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_807D73E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807D740: cyc -= 2; r0 ^= r1; NZ(r0);
L_807D742: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_807D744: cyc -= 2; r3 = 0x41u; NZ(r3);
L_807D746: cyc -= 2; SUBS(r3, 0u, r3);
L_807D748: cyc -= 2; ADDS(r1, r3, 0x0u);
L_807D74A: cyc -= 2; r2 &= r1; NZ(r2);
L_807D74C: cyc -= 2; r2 |= r0; NZ(r2);
L_807D74E: cyc -= 2; w8(r5 + 24, r2);
L_807D750: cyc -= 2; goto L_807D764;
L_807D752: cyc -= 2; r0 = ldr16(r4 + 0);
L_807D754: cyc -= 2; r1 = 0x20u; NZ(r1);
L_807D756: cyc -= 2; r0 |= r1; NZ(r0);
L_807D758: cyc -= 2; goto L_807D762;
L_807D75A: cyc -= 2; r0 = ldr16(r4 + 0);
L_807D75C: cyc -= 2; r2 = 0xFFDFu;
L_807D75E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807D760: cyc -= 2; r0 &= r1; NZ(r0);
L_807D762: cyc -= 2; w16(r4 + 0, r0);
L_807D764: cyc -= 2; r0 = ldr32(r6 + 8);
L_807D766: cyc -= 2; CMP(r0, 0x0u);
L_807D768: cyc -= 2; if (fz) goto L_807D76C;
L_807D76A: cyc -= 2; { pc = 0x807D5D0u; goto out; }
L_807D76C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D76Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6587(void)
{
    REGS();
    switch (pc) {
    case 0x807D774u: goto L_807D774;
    case 0x807D776u: goto L_807D776;
    case 0x807D778u: goto L_807D778;
    case 0x807D77Au: goto L_807D77A;
    case 0x807D77Cu: goto L_807D77C;
    case 0x807D77Eu: goto L_807D77E;
    case 0x807D780u: goto L_807D780;
    case 0x807D782u: goto L_807D782;
    case 0x807D784u: goto L_807D784;
    default: goto bad;
    }
L_807D774: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807D776: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807D778: cyc -= 2; r14 = 0x807D77Cu;
L_807D77A: cyc -= 2; { u32 t = r14 + 12; r14 = 0x807D77Du; pc = t & ~1u; goto out; }
L_807D77C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807D77E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807D780: cyc -= 2; r14 = 0x807D784u;
L_807D782: cyc -= 2; { u32 t = r14 + 52; r14 = 0x807D785u; pc = t & ~1u; goto out; }
L_807D784: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D786u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6588(void)
{
    REGS();
    switch (pc) {
    case 0x807D788u: goto L_807D788;
    case 0x807D78Au: goto L_807D78A;
    case 0x807D78Cu: goto L_807D78C;
    case 0x807D78Eu: goto L_807D78E;
    case 0x807D790u: goto L_807D790;
    case 0x807D792u: goto L_807D792;
    case 0x807D794u: goto L_807D794;
    case 0x807D796u: goto L_807D796;
    case 0x807D798u: goto L_807D798;
    case 0x807D79Au: goto L_807D79A;
    case 0x807D79Cu: goto L_807D79C;
    case 0x807D79Eu: goto L_807D79E;
    case 0x807D7A0u: goto L_807D7A0;
    case 0x807D7A2u: goto L_807D7A2;
    case 0x807D7A4u: goto L_807D7A4;
    case 0x807D7A6u: goto L_807D7A6;
    case 0x807D7A8u: goto L_807D7A8;
    case 0x807D7AAu: goto L_807D7AA;
    case 0x807D7ACu: goto L_807D7AC;
    case 0x807D7AEu: goto L_807D7AE;
    case 0x807D7B0u: goto L_807D7B0;
    case 0x807D7B2u: goto L_807D7B2;
    case 0x807D7B4u: goto L_807D7B4;
    case 0x807D7B6u: goto L_807D7B6;
    default: goto bad;
    }
L_807D788: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807D78A: cyc -= 2; r0 = rd8(r3 + 20);
L_807D78C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807D78E: cyc -= 2; w8(r3 + 15, r0);
L_807D790: cyc -= 2; ADDS(r1, r3, 0x0u);
L_807D792: cyc -= 2; ADDS(r1, r1, 0x58u);
L_807D794: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_807D796: cyc -= 2; w8(r1 + 0, r0);
L_807D798: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807D79A: cyc -= 2; ADDS(r0, r0, 0x80u);
L_807D79C: cyc -= 2; w16(r0 + 0, r2);
L_807D79E: cyc -= 2; ADDS(r0, r0, 0x2u);
L_807D7A0: cyc -= 2; w16(r0 + 0, r2);
L_807D7A2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_807D7A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807D7A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807D7A8: cyc -= 2; ADDS(r0, r0, 0x84u);
L_807D7AA: cyc -= 2; r0 = ldr32(r0 + 0);
L_807D7AC: cyc -= 2; r14 = 0x807C7B0u;
L_807D7AE: cyc -= 2; { u32 t = r14 + 3580; r14 = 0x807D7B1u; pc = t & ~1u; goto out; }
L_807D7B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807D7B2: cyc -= 2; r14 = 0x807C7B6u;
L_807D7B4: cyc -= 2; { u32 t = r14 + 4050; r14 = 0x807D7B7u; pc = t & ~1u; goto out; }
L_807D7B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D7B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6589(void)
{
    REGS();
    switch (pc) {
    case 0x807D7B8u: goto L_807D7B8;
    case 0x807D7BAu: goto L_807D7BA;
    case 0x807D7BCu: goto L_807D7BC;
    case 0x807D7BEu: goto L_807D7BE;
    case 0x807D7C0u: goto L_807D7C0;
    case 0x807D7C2u: goto L_807D7C2;
    case 0x807D7C4u: goto L_807D7C4;
    case 0x807D7C6u: goto L_807D7C6;
    case 0x807D7C8u: goto L_807D7C8;
    case 0x807D7CAu: goto L_807D7CA;
    case 0x807D7CCu: goto L_807D7CC;
    default: goto bad;
    }
L_807D7B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807D7BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807D7BC: cyc -= 2; r14 = 0x807D7C0u;
L_807D7BE: cyc -= 2; { u32 t = r14 + 16; r14 = 0x807D7C1u; pc = t & ~1u; goto out; }
L_807D7C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807D7C2: cyc -= 2; r14 = 0x807D7C6u;
L_807D7C4: cyc -= 2; { u32 t = r14 + 66; r14 = 0x807D7C7u; pc = t & ~1u; goto out; }
L_807D7C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807D7C8: cyc -= 2; r14 = 0x807D7CCu;
L_807D7CA: cyc -= 2; { u32 t = r14 + 216; r14 = 0x807D7CDu; pc = t & ~1u; goto out; }
L_807D7CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D7CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6590(void)
{
    REGS();
    switch (pc) {
    case 0x807D7D0u: goto L_807D7D0;
    case 0x807D7D2u: goto L_807D7D2;
    case 0x807D7D4u: goto L_807D7D4;
    case 0x807D7D6u: goto L_807D7D6;
    case 0x807D7D8u: goto L_807D7D8;
    case 0x807D7DAu: goto L_807D7DA;
    case 0x807D7DCu: goto L_807D7DC;
    case 0x807D7DEu: goto L_807D7DE;
    case 0x807D7E0u: goto L_807D7E0;
    case 0x807D7E2u: goto L_807D7E2;
    case 0x807D7E4u: goto L_807D7E4;
    case 0x807D7E6u: goto L_807D7E6;
    case 0x807D7E8u: goto L_807D7E8;
    case 0x807D7EAu: goto L_807D7EA;
    case 0x807D7ECu: goto L_807D7EC;
    case 0x807D7EEu: goto L_807D7EE;
    case 0x807D7F0u: goto L_807D7F0;
    case 0x807D7F2u: goto L_807D7F2;
    case 0x807D7F4u: goto L_807D7F4;
    case 0x807D7F6u: goto L_807D7F6;
    case 0x807D7F8u: goto L_807D7F8;
    case 0x807D7FAu: goto L_807D7FA;
    case 0x807D7FCu: goto L_807D7FC;
    case 0x807D7FEu: goto L_807D7FE;
    case 0x807D800u: goto L_807D800;
    case 0x807D802u: goto L_807D802;
    case 0x807D804u: goto L_807D804;
    default: goto bad;
    }
L_807D7D0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807D7D2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807D7D4: cyc -= 2; ADDS(r6, r1, 0x0u);
L_807D7D6: cyc -= 2; ADDS(r4, r5, 0x0u);
L_807D7D8: cyc -= 2; ADDS(r4, r4, 0x84u);
L_807D7DA: cyc -= 2; r1 = ldr32(r4 + 0);
L_807D7DC: cyc -= 2; CMP(r1, 0x0u);
L_807D7DE: cyc -= 2; if (fz) goto L_807D804;
L_807D7E0: cyc -= 2; r14 = 0x807D7E4u;
L_807D7E2: cyc -= 2; { u32 t = r14 + 436; r14 = 0x807D7E5u; pc = t & ~1u; goto out; }
L_807D7E4: cyc -= 2; CMP(r6, 0x0u);
L_807D7E6: cyc -= 2; if (fz) goto L_807D7F2;
L_807D7E8: cyc -= 2; r1 = ldr32(r4 + 0);
L_807D7EA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807D7EC: cyc -= 2; r14 = 0x80007F0u;
L_807D7EE: cyc -= 2; { u32 t = r14 + 1878; r14 = 0x807D7F1u; pc = t & ~1u; goto out; }
L_807D7F0: cyc -= 2; goto L_807D7FA;
L_807D7F2: cyc -= 2; r1 = ldr32(r4 + 0);
L_807D7F4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807D7F6: cyc -= 2; r14 = 0x807C7FAu;
L_807D7F8: cyc -= 2; { u32 t = r14 + 3522; r14 = 0x807D7FBu; pc = t & ~1u; goto out; }
L_807D7FA: cyc -= 2; r0 = ldr32(r5 + 4);
L_807D7FC: cyc -= 2; CMP(r0, 0x0u);
L_807D7FE: cyc -= 2; if (!fz) goto L_807D804;
L_807D800: cyc -= 2; r14 = 0x805D804u;
L_807D802: cyc -= 2; { u32 t = r14 + 2564; r14 = 0x807D805u; pc = t & ~1u; goto out; }
L_807D804: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D806u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6591(void)
{
    REGS();
    switch (pc) {
    case 0x807D808u: goto L_807D808;
    case 0x807D80Au: goto L_807D80A;
    case 0x807D80Cu: goto L_807D80C;
    case 0x807D80Eu: goto L_807D80E;
    case 0x807D810u: goto L_807D810;
    case 0x807D812u: goto L_807D812;
    case 0x807D814u: goto L_807D814;
    case 0x807D816u: goto L_807D816;
    case 0x807D818u: goto L_807D818;
    case 0x807D81Au: goto L_807D81A;
    case 0x807D81Cu: goto L_807D81C;
    case 0x807D81Eu: goto L_807D81E;
    case 0x807D820u: goto L_807D820;
    case 0x807D822u: goto L_807D822;
    case 0x807D824u: goto L_807D824;
    case 0x807D826u: goto L_807D826;
    case 0x807D828u: goto L_807D828;
    case 0x807D82Au: goto L_807D82A;
    case 0x807D82Cu: goto L_807D82C;
    case 0x807D82Eu: goto L_807D82E;
    case 0x807D830u: goto L_807D830;
    case 0x807D832u: goto L_807D832;
    case 0x807D834u: goto L_807D834;
    case 0x807D836u: goto L_807D836;
    case 0x807D838u: goto L_807D838;
    case 0x807D83Au: goto L_807D83A;
    case 0x807D83Cu: goto L_807D83C;
    case 0x807D83Eu: goto L_807D83E;
    case 0x807D840u: goto L_807D840;
    case 0x807D842u: goto L_807D842;
    case 0x807D844u: goto L_807D844;
    case 0x807D846u: goto L_807D846;
    case 0x807D848u: goto L_807D848;
    case 0x807D84Au: goto L_807D84A;
    case 0x807D84Cu: goto L_807D84C;
    case 0x807D84Eu: goto L_807D84E;
    case 0x807D850u: goto L_807D850;
    case 0x807D852u: goto L_807D852;
    case 0x807D854u: goto L_807D854;
    case 0x807D856u: goto L_807D856;
    case 0x807D858u: goto L_807D858;
    case 0x807D85Au: goto L_807D85A;
    case 0x807D85Cu: goto L_807D85C;
    case 0x807D85Eu: goto L_807D85E;
    case 0x807D860u: goto L_807D860;
    case 0x807D862u: goto L_807D862;
    default: goto bad;
    }
L_807D808: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807D80A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807D80C: cyc -= 2; ADDS(r0, r0, 0x82u);
L_807D80E: cyc -= 2; r5 = ldr16(r0 + 0);
L_807D810: cyc -= 2; CMP(r5, 0x0u);
L_807D812: cyc -= 2; if (fz) { pc = 0x807D8A0u; goto out; }
L_807D814: cyc -= 2; r0 = ~r5; NZ(r0);
L_807D816: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807D818: cyc -= 2; r0 &= r5; NZ(r0);
L_807D81A: cyc -= 2; r5 ^= r0; NZ(r5);
L_807D81C: cyc -= 2; CMP(r0, 0x8u);
L_807D81E: cyc -= 2; if (fz) goto L_807D84A;
L_807D820: cyc -= 2; CMP(r0, 0x8u);
L_807D822: cyc -= 2; if (fc && !fz) goto L_807D82A;
L_807D824: cyc -= 2; CMP(r0, 0x2u);
L_807D826: cyc -= 2; if (fz) goto L_807D834;
L_807D828: cyc -= 2; { if (cyc <= 0) { pc = 0x807D810u; goto out; } goto L_807D810; }
L_807D82A: cyc -= 2; CMP(r0, 0x10u);
L_807D82C: cyc -= 2; if (fz) { pc = 0x807D868u; goto out; }
L_807D82E: cyc -= 2; CMP(r0, 0x20u);
L_807D830: cyc -= 2; if (fz) { pc = 0x807D894u; goto out; }
L_807D832: cyc -= 2; { if (cyc <= 0) { pc = 0x807D810u; goto out; } goto L_807D810; }
L_807D834: cyc -= 2; r0 = rd8(r4 + 8);
L_807D836: cyc -= 2; CMP(r0, 0x7u);
L_807D838: cyc -= 2; if (!fz) goto L_807D842;
L_807D83A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807D83C: cyc -= 2; r14 = 0x806D840u;
L_807D83E: cyc -= 2; { u32 t = r14 + 3960; r14 = 0x807D841u; pc = t & ~1u; goto out; }
L_807D840: cyc -= 2; { if (cyc <= 0) { pc = 0x807D810u; goto out; } goto L_807D810; }
L_807D842: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807D844: cyc -= 2; r14 = 0x8003848u;
L_807D846: cyc -= 2; { u32 t = r14 + 3244; r14 = 0x807D849u; pc = t & ~1u; goto out; }
L_807D848: cyc -= 2; { if (cyc <= 0) { pc = 0x807D810u; goto out; } goto L_807D810; }
L_807D84A: cyc -= 2; r0 = 0x30010A0u;
L_807D84C: cyc -= 2; r0 = ldr32(r0 + 0);
L_807D84E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_807D850: cyc -= 2; r0 &= r1; NZ(r0);
L_807D852: cyc -= 2; CMP(r0, 0x0u);
L_807D854: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807D810u; goto out; } goto L_807D810; }
L_807D856: cyc -= 2; r0 = rd8(r4 + 15);
L_807D858: cyc -= 2; ADDS(r0, r0, 0x2u);
L_807D85A: cyc -= 2; r1 = 0x7u; NZ(r1);
L_807D85C: cyc -= 2; r0 &= r1; NZ(r0);
L_807D85E: cyc -= 2; w8(r4 + 20, r0);
L_807D860: cyc -= 2; w8(r4 + 15, r0);
L_807D862: cyc -= 2; { if (cyc <= 0) { pc = 0x807D810u; goto out; } goto L_807D810; }
    pc = 0x807D864u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6592(void)
{
    REGS();
    switch (pc) {
    case 0x807D868u: goto L_807D868;
    case 0x807D86Au: goto L_807D86A;
    case 0x807D86Cu: goto L_807D86C;
    case 0x807D86Eu: goto L_807D86E;
    case 0x807D870u: goto L_807D870;
    case 0x807D872u: goto L_807D872;
    case 0x807D874u: goto L_807D874;
    case 0x807D876u: goto L_807D876;
    case 0x807D878u: goto L_807D878;
    case 0x807D87Au: goto L_807D87A;
    case 0x807D87Cu: goto L_807D87C;
    case 0x807D87Eu: goto L_807D87E;
    case 0x807D880u: goto L_807D880;
    case 0x807D882u: goto L_807D882;
    case 0x807D884u: goto L_807D884;
    case 0x807D886u: goto L_807D886;
    case 0x807D888u: goto L_807D888;
    default: goto bad;
    }
L_807D868: cyc -= 2; r0 = 0x30010A0u;
L_807D86A: cyc -= 2; r0 = ldr32(r0 + 0);
L_807D86C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807D86E: cyc -= 2; r0 &= r1; NZ(r0);
L_807D870: cyc -= 2; CMP(r0, 0x0u);
L_807D872: cyc -= 2; if (!fz) { pc = 0x807D810u; goto out; }
L_807D874: cyc -= 2; r14 = 0x8000878u;
L_807D876: cyc -= 2; { u32 t = r14 + 1568; r14 = 0x807D879u; pc = t & ~1u; goto out; }
L_807D878: cyc -= 2; r2 = 0x811DC58u;
L_807D87A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_807D87C: cyc -= 2; r1 &= r0; NZ(r1);
L_807D87E: cyc -= 2; ADDS(r1, r1, r2);
L_807D880: cyc -= 2; r0 = rd8(r1 + 0);
L_807D882: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807D884: cyc -= 2; ADDS(r1, r1, 0x62u);
L_807D886: cyc -= 2; w8(r1 + 0, r0);
L_807D888: cyc -= 2; { pc = 0x807D810u; goto out; }
    pc = 0x807D88Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6593(void)
{
    REGS();
    switch (pc) {
    case 0x807D894u: goto L_807D894;
    case 0x807D896u: goto L_807D896;
    case 0x807D898u: goto L_807D898;
    case 0x807D89Au: goto L_807D89A;
    case 0x807D89Cu: goto L_807D89C;
    case 0x807D89Eu: goto L_807D89E;
    case 0x807D8A0u: goto L_807D8A0;
    default: goto bad;
    }
L_807D894: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807D896: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807D898: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_807D89A: cyc -= 2; r14 = 0x800389Eu;
L_807D89C: cyc -= 2; { u32 t = r14 + 1982; r14 = 0x807D89Fu; pc = t & ~1u; goto out; }
L_807D89E: cyc -= 2; { pc = 0x807D810u; goto out; }
L_807D8A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D8A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6594(void)
{
    REGS();
    switch (pc) {
    case 0x807D8A4u: goto L_807D8A4;
    case 0x807D8A6u: goto L_807D8A6;
    case 0x807D8A8u: goto L_807D8A8;
    case 0x807D8AAu: goto L_807D8AA;
    case 0x807D8ACu: goto L_807D8AC;
    case 0x807D8AEu: goto L_807D8AE;
    case 0x807D8B0u: goto L_807D8B0;
    case 0x807D8B2u: goto L_807D8B2;
    case 0x807D8B4u: goto L_807D8B4;
    case 0x807D8B6u: goto L_807D8B6;
    case 0x807D8B8u: goto L_807D8B8;
    case 0x807D8BAu: goto L_807D8BA;
    case 0x807D8BCu: goto L_807D8BC;
    case 0x807D8BEu: goto L_807D8BE;
    case 0x807D8C0u: goto L_807D8C0;
    case 0x807D8C2u: goto L_807D8C2;
    case 0x807D8C4u: goto L_807D8C4;
    case 0x807D8C6u: goto L_807D8C6;
    case 0x807D8C8u: goto L_807D8C8;
    case 0x807D8CAu: goto L_807D8CA;
    case 0x807D8CCu: goto L_807D8CC;
    case 0x807D8CEu: goto L_807D8CE;
    case 0x807D8D0u: goto L_807D8D0;
    case 0x807D8D2u: goto L_807D8D2;
    case 0x807D8D4u: goto L_807D8D4;
    case 0x807D8D6u: goto L_807D8D6;
    case 0x807D8D8u: goto L_807D8D8;
    case 0x807D8DAu: goto L_807D8DA;
    case 0x807D8DCu: goto L_807D8DC;
    case 0x807D8DEu: goto L_807D8DE;
    case 0x807D8E0u: goto L_807D8E0;
    case 0x807D8E2u: goto L_807D8E2;
    case 0x807D8E4u: goto L_807D8E4;
    case 0x807D8E6u: goto L_807D8E6;
    case 0x807D8E8u: goto L_807D8E8;
    case 0x807D8EAu: goto L_807D8EA;
    case 0x807D8ECu: goto L_807D8EC;
    case 0x807D8EEu: goto L_807D8EE;
    case 0x807D8F0u: goto L_807D8F0;
    case 0x807D8F2u: goto L_807D8F2;
    case 0x807D8F4u: goto L_807D8F4;
    case 0x807D8F6u: goto L_807D8F6;
    case 0x807D8F8u: goto L_807D8F8;
    case 0x807D8FAu: goto L_807D8FA;
    case 0x807D8FCu: goto L_807D8FC;
    case 0x807D8FEu: goto L_807D8FE;
    default: goto bad;
    }
L_807D8A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807D8A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807D8A8: cyc -= 2; ADDS(r0, r0, 0x80u);
L_807D8AA: cyc -= 2; r3 = ldr16(r0 + 0);
L_807D8AC: cyc -= 2; CMP(r3, 0x7u);
L_807D8AE: cyc -= 2; if (fc && !fz) goto L_807D8D4;
L_807D8B0: cyc -= 2; ADDS(r0, r0, 0x2u);
L_807D8B2: cyc -= 2; r1 = ldr16(r0 + 0);
L_807D8B4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807D8B6: cyc -= 2; r0 &= r1; NZ(r0);
L_807D8B8: cyc -= 2; CMP(r0, 0x0u);
L_807D8BA: cyc -= 2; if (fz) goto L_807D8C8;
L_807D8BC: cyc -= 2; r1 = 0xFCu; NZ(r1);
L_807D8BE: cyc -= 2; r1 &= r3; NZ(r1);
L_807D8C0: cyc -= 2; r0 = rd8(r4 + 15);
L_807D8C2: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_807D8C4: cyc -= 2; ADDS(r3, r1, r0);
L_807D8C6: cyc -= 2; goto L_807D8D4;
L_807D8C8: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_807D8CA: cyc -= 2; r0 &= r3; NZ(r0);
L_807D8CC: cyc -= 2; r2 = rd8(r4 + 20);
L_807D8CE: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_807D8D0: cyc -= 2; ADDS(r3, r0, r1);
L_807D8D2: cyc -= 2; w8(r4 + 15, r2);
L_807D8D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807D8D6: cyc -= 2; ADDS(r0, r0, 0x58u);
L_807D8D8: cyc -= 2; r0 = rd8(r0 + 0);
L_807D8DA: cyc -= 2; CMP(r3, r0);
L_807D8DC: cyc -= 2; if (fz) goto L_807D8E6;
L_807D8DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807D8E0: cyc -= 2; ADDS(r1, r3, 0x0u);
L_807D8E2: cyc -= 2; r14 = 0x80038E6u;
L_807D8E4: cyc -= 2; { u32 t = r14 + 2654; r14 = 0x807D8E7u; pc = t & ~1u; goto out; }
L_807D8E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807D8E8: cyc -= 2; ADDS(r0, r0, 0x82u);
L_807D8EA: cyc -= 2; r1 = ldr16(r0 + 0);
L_807D8EC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_807D8EE: cyc -= 2; r0 &= r1; NZ(r0);
L_807D8F0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807D8F2: cyc -= 2; CMP(r0, 0x0u);
L_807D8F4: cyc -= 2; if (fz) goto L_807D8F8;
L_807D8F6: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807D8F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807D8FA: cyc -= 2; r14 = 0x80038FEu;
L_807D8FC: cyc -= 2; { u32 t = r14 + 2644; r14 = 0x807D8FFu; pc = t & ~1u; goto out; }
L_807D8FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D900u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6595(void)
{
    REGS();
    switch (pc) {
    case 0x807D900u: goto L_807D900;
    case 0x807D902u: goto L_807D902;
    case 0x807D904u: goto L_807D904;
    case 0x807D906u: goto L_807D906;
    case 0x807D908u: goto L_807D908;
    case 0x807D90Au: goto L_807D90A;
    case 0x807D90Cu: goto L_807D90C;
    case 0x807D90Eu: goto L_807D90E;
    case 0x807D910u: goto L_807D910;
    case 0x807D912u: goto L_807D912;
    case 0x807D914u: goto L_807D914;
    case 0x807D916u: goto L_807D916;
    case 0x807D918u: goto L_807D918;
    case 0x807D91Au: goto L_807D91A;
    case 0x807D91Cu: goto L_807D91C;
    case 0x807D91Eu: goto L_807D91E;
    case 0x807D920u: goto L_807D920;
    case 0x807D922u: goto L_807D922;
    case 0x807D924u: goto L_807D924;
    case 0x807D926u: goto L_807D926;
    case 0x807D928u: goto L_807D928;
    case 0x807D92Au: goto L_807D92A;
    case 0x807D92Cu: goto L_807D92C;
    case 0x807D92Eu: goto L_807D92E;
    case 0x807D930u: goto L_807D930;
    case 0x807D932u: goto L_807D932;
    case 0x807D934u: goto L_807D934;
    case 0x807D936u: goto L_807D936;
    case 0x807D938u: goto L_807D938;
    case 0x807D93Au: goto L_807D93A;
    case 0x807D93Cu: goto L_807D93C;
    case 0x807D93Eu: goto L_807D93E;
    case 0x807D940u: goto L_807D940;
    case 0x807D942u: goto L_807D942;
    case 0x807D944u: goto L_807D944;
    case 0x807D946u: goto L_807D946;
    default: goto bad;
    }
L_807D900: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807D902: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807D904: cyc -= 2; r6 = 0x0u; NZ(r6);
L_807D906: cyc -= 2; r0 = 0x8u; NZ(r0);
L_807D908: cyc -= 2; w8(r1 + 25, r0);
L_807D90A: cyc -= 2; r0 = ldr32(r1 + 8);
L_807D90C: cyc -= 2; r4 = 0x2u; NZ(r4);
L_807D90E: cyc -= 2; r0 |= r4; NZ(r0);
L_807D910: cyc -= 2; w32(r1 + 8, r0);
L_807D912: cyc -= 2; w32(r1 + 20, r6);
L_807D914: cyc -= 2; w16(r1 + 30, r2);
L_807D916: cyc -= 2; w16(r1 + 34, r3);
L_807D918: cyc -= 2; r2 = 0x1Eu; NZ(r2);
L_807D91A: cyc -= 2; r0 = ldrsh(r1 + r2);
L_807D91C: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_807D91E: cyc -= 2; r2 = ldrsh(r5 + r3);
L_807D920: cyc -= 2; SUBS(r0, r0, r2);
L_807D922: cyc -= 2; r2 = 0x22u; NZ(r2);
L_807D924: cyc -= 2; r1 = ldrsh(r1 + r2);
L_807D926: cyc -= 2; r3 = 0x32u; NZ(r3);
L_807D928: cyc -= 2; r2 = ldrsh(r5 + r3);
L_807D92A: cyc -= 2; SUBS(r1, r1, r2);
L_807D92C: cyc -= 2; r14 = 0x8003930u;
L_807D92E: cyc -= 2; { u32 t = r14 + 3394; r14 = 0x807D931u; pc = t & ~1u; goto out; }
L_807D930: cyc -= 2; w8(r5 + 21, r0);
L_807D932: cyc -= 2; r2 = rd8(r5 + 20);
L_807D934: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807D936: cyc -= 2; r1 &= r2; NZ(r1);
L_807D938: cyc -= 2; r2 = 0x811DC5Cu;
L_807D93A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_807D93C: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_807D93E: cyc -= 2; ADDS(r0, r0, r2);
L_807D940: cyc -= 2; r0 = rd8(r0 + 0);
L_807D942: cyc -= 2; r1 |= r0; NZ(r1);
L_807D944: cyc -= 2; w8(r5 + 20, r1);
L_807D946: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D948u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6596(void)
{
    REGS();
    switch (pc) {
    case 0x807D94Cu: goto L_807D94C;
    case 0x807D94Eu: goto L_807D94E;
    case 0x807D950u: goto L_807D950;
    case 0x807D952u: goto L_807D952;
    case 0x807D954u: goto L_807D954;
    case 0x807D956u: goto L_807D956;
    case 0x807D958u: goto L_807D958;
    case 0x807D95Au: goto L_807D95A;
    case 0x807D95Cu: goto L_807D95C;
    case 0x807D95Eu: goto L_807D95E;
    case 0x807D960u: goto L_807D960;
    case 0x807D962u: goto L_807D962;
    case 0x807D964u: goto L_807D964;
    case 0x807D966u: goto L_807D966;
    case 0x807D968u: goto L_807D968;
    case 0x807D96Au: goto L_807D96A;
    default: goto bad;
    }
L_807D94C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807D94E: cyc -= 2; r14 = 0x807D952u;
L_807D950: cyc -= 2; { u32 t = r14 + 10; r14 = 0x807D953u; pc = t & ~1u; goto out; }
L_807D952: cyc -= 2; r14 = 0x8078956u;
L_807D954: cyc -= 2; { u32 t = r14 + 602; r14 = 0x807D957u; pc = t & ~1u; goto out; }
L_807D956: cyc -= 2; r14 = 0x807695Au;
L_807D958: cyc -= 2; { u32 t = r14 + 3058; r14 = 0x807D95Bu; pc = t & ~1u; goto out; }
L_807D95A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807D95C: cyc -= 2; r1 = 0x200AF00u;
L_807D95E: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_807D960: cyc -= 2; w8(r1 + 1, r0);
L_807D962: cyc -= 2; r1 = 0x2034490u;
L_807D964: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807D966: cyc -= 2; SUBS(r0, 0u, r0);
L_807D968: cyc -= 2; w8(r1 + 0, r0);
L_807D96A: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807D96Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6597(void)
{
    REGS();
    switch (pc) {
    case 0x807D974u: goto L_807D974;
    case 0x807D976u: goto L_807D976;
    case 0x807D978u: goto L_807D978;
    case 0x807D97Au: goto L_807D97A;
    case 0x807D97Cu: goto L_807D97C;
    case 0x807D97Eu: goto L_807D97E;
    case 0x807D980u: goto L_807D980;
    case 0x807D982u: goto L_807D982;
    case 0x807D984u: goto L_807D984;
    case 0x807D986u: goto L_807D986;
    case 0x807D988u: goto L_807D988;
    case 0x807D98Au: goto L_807D98A;
    case 0x807D98Cu: goto L_807D98C;
    case 0x807D98Eu: goto L_807D98E;
    default: goto bad;
    }
L_807D974: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807D976: cyc -= 2; r0 = 0x2034490u;
L_807D978: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807D97A: cyc -= 2; w8(r0 + 0, r1);
L_807D97C: cyc -= 2; r0 = 0x200AF00u;
L_807D97E: cyc -= 2; w8(r0 + 1, r1);
L_807D980: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807D982: cyc -= 2; r14 = 0x801B986u;
L_807D984: cyc -= 2; { u32 t = r14 + 2898; r14 = 0x807D987u; pc = t & ~1u; goto out; }
L_807D986: cyc -= 2; r14 = 0x807898Au;
L_807D988: cyc -= 2; { u32 t = r14 + 626; r14 = 0x807D98Bu; pc = t & ~1u; goto out; }
L_807D98A: cyc -= 2; r14 = 0x807898Eu;
L_807D98C: cyc -= 2; { u32 t = r14 + 546; r14 = 0x807D98Fu; pc = t & ~1u; goto out; }
L_807D98E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D990u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6598(void)
{
    REGS();
    switch (pc) {
    case 0x807D998u: goto L_807D998;
    case 0x807D99Au: goto L_807D99A;
    case 0x807D99Cu: goto L_807D99C;
    case 0x807D99Eu: goto L_807D99E;
    case 0x807D9A0u: goto L_807D9A0;
    case 0x807D9A2u: goto L_807D9A2;
    case 0x807D9A4u: goto L_807D9A4;
    case 0x807D9A6u: goto L_807D9A6;
    case 0x807D9A8u: goto L_807D9A8;
    case 0x807D9AAu: goto L_807D9AA;
    case 0x807D9ACu: goto L_807D9AC;
    case 0x807D9AEu: goto L_807D9AE;
    case 0x807D9B0u: goto L_807D9B0;
    case 0x807D9B2u: goto L_807D9B2;
    case 0x807D9B4u: goto L_807D9B4;
    case 0x807D9B6u: goto L_807D9B6;
    case 0x807D9B8u: goto L_807D9B8;
    case 0x807D9BAu: goto L_807D9BA;
    case 0x807D9BCu: goto L_807D9BC;
    case 0x807D9BEu: goto L_807D9BE;
    case 0x807D9C0u: goto L_807D9C0;
    case 0x807D9C2u: goto L_807D9C2;
    case 0x807D9C4u: goto L_807D9C4;
    case 0x807D9C6u: goto L_807D9C6;
    case 0x807D9C8u: goto L_807D9C8;
    case 0x807D9CAu: goto L_807D9CA;
    case 0x807D9CCu: goto L_807D9CC;
    case 0x807D9CEu: goto L_807D9CE;
    case 0x807D9D0u: goto L_807D9D0;
    case 0x807D9D2u: goto L_807D9D2;
    case 0x807D9D4u: goto L_807D9D4;
    case 0x807D9D6u: goto L_807D9D6;
    case 0x807D9D8u: goto L_807D9D8;
    case 0x807D9DAu: goto L_807D9DA;
    case 0x807D9DCu: goto L_807D9DC;
    case 0x807D9DEu: goto L_807D9DE;
    case 0x807D9E0u: goto L_807D9E0;
    case 0x807D9E2u: goto L_807D9E2;
    case 0x807D9E4u: goto L_807D9E4;
    case 0x807D9E6u: goto L_807D9E6;
    case 0x807D9E8u: goto L_807D9E8;
    case 0x807D9EAu: goto L_807D9EA;
    case 0x807D9ECu: goto L_807D9EC;
    case 0x807D9EEu: goto L_807D9EE;
    case 0x807D9F0u: goto L_807D9F0;
    case 0x807D9F2u: goto L_807D9F2;
    case 0x807D9F4u: goto L_807D9F4;
    case 0x807D9F6u: goto L_807D9F6;
    case 0x807D9F8u: goto L_807D9F8;
    case 0x807D9FAu: goto L_807D9FA;
    case 0x807D9FCu: goto L_807D9FC;
    case 0x807D9FEu: goto L_807D9FE;
    case 0x807DA00u: goto L_807DA00;
    case 0x807DA02u: goto L_807DA02;
    case 0x807DA04u: goto L_807DA04;
    case 0x807DA06u: goto L_807DA06;
    case 0x807DA08u: goto L_807DA08;
    case 0x807DA0Au: goto L_807DA0A;
    case 0x807DA0Cu: goto L_807DA0C;
    case 0x807DA0Eu: goto L_807DA0E;
    case 0x807DA10u: goto L_807DA10;
    default: goto bad;
    }
L_807D998: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807D99A: cyc -= 2; r7 = r8_;
L_807D99C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_807D99E: cyc -= 2; r8_ = r0;
L_807D9A0: cyc -= 2; ADDS(r5, r1, 0x0u);
L_807D9A2: cyc -= 2; r0 = ldr32(r5 + 0);
L_807D9A4: cyc -= 2; CMP(r0, 0x0u);
L_807D9A6: cyc -= 2; if (fz) goto L_807DA0C;
L_807D9A8: cyc -= 2; r0 = ldr16(r5 + 16);
L_807D9AA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807D9AC: cyc -= 2; CMP(r1, 0x0u);
L_807D9AE: cyc -= 2; if (fz) goto L_807D9B6;
L_807D9B0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_807D9B2: cyc -= 2; w16(r5 + 16, r0);
L_807D9B4: cyc -= 2; goto L_807DA0C;
L_807D9B6: cyc -= 2; r6 = 0x2033280u;
L_807D9B8: cyc -= 2; w8(r6 + 7, r1);
L_807D9BA: cyc -= 2; r0 = ldr32(r5 + 0);
L_807D9BC: cyc -= 2; r14 = 0x80169C0u;
L_807D9BE: cyc -= 2; { u32 t = r14 + 10; r14 = 0x807D9C1u; pc = t & ~1u; goto out; }
L_807D9C0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807D9C2: cyc -= 2; r0 = 0xFFFFu;
L_807D9C4: cyc -= 2; CMP(r1, r0);
L_807D9C6: cyc -= 2; if (fz) goto L_807DA0C;
L_807D9C8: cyc -= 2; { u32 v = r1; fc = (v >> 9) & 1; r0 = v >> 10; NZ(r0); }
L_807D9CA: cyc -= 2; w8(r6 + 6, r0);
L_807D9CC: cyc -= 2; r2 = 0x3FFu;
L_807D9CE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807D9D0: cyc -= 2; r1 &= r0; NZ(r1);
L_807D9D2: cyc -= 2; r7 = 0x0u; NZ(r7);
L_807D9D4: cyc -= 2; w16(r6 + 4, r1);
L_807D9D6: cyc -= 2; r4 = ldr32(r5 + 0);
L_807D9D8: cyc -= 2; r1 = rd8(r6 + 7);
L_807D9DA: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_807D9DC: cyc -= 2; r0 &= r1; NZ(r0);
L_807D9DE: cyc -= 2; w8(r6 + 7, r0);
L_807D9E0: cyc -= 2; r1 = 0x811DC6Cu;
L_807D9E2: cyc -= 2; r0 = ldr16(r6 + 4);
L_807D9E4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807D9E6: cyc -= 2; ADDS(r0, r0, r1);
L_807D9E8: cyc -= 2; r2 = ldr32(r0 + 0);
L_807D9EA: cyc -= 2; r0 = r8_;
L_807D9EC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807D9EE: cyc -= 2; r14 = 0x80009F2u;
L_807D9F0: cyc -= 2; { u32 t = r14 + 1356; r14 = 0x807D9F3u; pc = t & ~1u; goto out; }
L_807D9F2: cyc -= 2; r1 = rd8(r6 + 6);
L_807D9F4: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807D9F6: cyc -= 2; r0 = ldr32(r5 + 0);
L_807D9F8: cyc -= 2; ADDS(r0, r0, r1);
L_807D9FA: cyc -= 2; w32(r5 + 0, r0);
L_807D9FC: cyc -= 2; CMP(r4, r0);
L_807D9FE: cyc -= 2; if (fz) goto L_807DA02;
L_807DA00: cyc -= 2; w8(r5 + 24, r7);
L_807DA02: cyc -= 2; r1 = rd8(r6 + 7);
L_807DA04: cyc -= 2; r0 = 0x3u; NZ(r0);
L_807DA06: cyc -= 2; r0 &= r1; NZ(r0);
L_807DA08: cyc -= 2; CMP(r0, 0x0u);
L_807DA0A: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807D9BAu; goto out; } goto L_807D9BA; }
L_807DA0C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_807DA0E: cyc -= 2; r8_ = r3;
L_807DA10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DA12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6599(void)
{
    REGS();
    switch (pc) {
    case 0x807DA24u: goto L_807DA24;
    default: goto bad;
    }
L_807DA24: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807DA26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6600(void)
{
    REGS();
    switch (pc) {
    case 0x807DA28u: goto L_807DA28;
    case 0x807DA2Au: goto L_807DA2A;
    case 0x807DA2Cu: goto L_807DA2C;
    case 0x807DA2Eu: goto L_807DA2E;
    case 0x807DA30u: goto L_807DA30;
    case 0x807DA32u: goto L_807DA32;
    default: goto bad;
    }
L_807DA28: cyc -= 2; r2 = 0x2033280u;
L_807DA2A: cyc -= 2; r1 = rd8(r2 + 7);
L_807DA2C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_807DA2E: cyc -= 2; r0 |= r1; NZ(r0);
L_807DA30: cyc -= 2; w8(r2 + 7, r0);
L_807DA32: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807DA34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6601(void)
{
    REGS();
    switch (pc) {
    case 0x807DA38u: goto L_807DA38;
    case 0x807DA3Au: goto L_807DA3A;
    case 0x807DA3Cu: goto L_807DA3C;
    case 0x807DA3Eu: goto L_807DA3E;
    case 0x807DA40u: goto L_807DA40;
    case 0x807DA42u: goto L_807DA42;
    default: goto bad;
    }
L_807DA38: cyc -= 2; r2 = 0x2033280u;
L_807DA3A: cyc -= 2; r1 = rd8(r2 + 7);
L_807DA3C: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_807DA3E: cyc -= 2; r0 &= r1; NZ(r0);
L_807DA40: cyc -= 2; w8(r2 + 7, r0);
L_807DA42: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807DA44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6602(void)
{
    REGS();
    switch (pc) {
    case 0x807DA48u: goto L_807DA48;
    case 0x807DA4Au: goto L_807DA4A;
    case 0x807DA4Cu: goto L_807DA4C;
    case 0x807DA4Eu: goto L_807DA4E;
    case 0x807DA50u: goto L_807DA50;
    case 0x807DA52u: goto L_807DA52;
    case 0x807DA54u: goto L_807DA54;
    case 0x807DA56u: goto L_807DA56;
    case 0x807DA58u: goto L_807DA58;
    case 0x807DA5Au: goto L_807DA5A;
    case 0x807DA5Cu: goto L_807DA5C;
    case 0x807DA5Eu: goto L_807DA5E;
    case 0x807DA60u: goto L_807DA60;
    case 0x807DA62u: goto L_807DA62;
    case 0x807DA64u: goto L_807DA64;
    case 0x807DA66u: goto L_807DA66;
    case 0x807DA68u: goto L_807DA68;
    case 0x807DA6Au: goto L_807DA6A;
    case 0x807DA6Cu: goto L_807DA6C;
    case 0x807DA6Eu: goto L_807DA6E;
    default: goto bad;
    }
L_807DA48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807DA4A: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807DA4C: cyc -= 2; r0 = ldr32(r4 + 0);
L_807DA4E: cyc -= 2; ADDS(r0, r0, 0x2u);
L_807DA50: cyc -= 2; w32(r4 + 0, r0);
L_807DA52: cyc -= 2; r14 = 0x8015A56u;
L_807DA54: cyc -= 2; { u32 t = r14 + 3956; r14 = 0x807DA57u; pc = t & ~1u; goto out; }
L_807DA56: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_807DA58: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
L_807DA5A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_807DA5C: cyc -= 2; ADDS(r1, r1, r0);
L_807DA5E: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = (u32)((s32)v >> 1); NZ(r1); }
L_807DA60: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807DA62: cyc -= 2; r0 = ldr32(r4 + 0);
L_807DA64: cyc -= 2; ADDS(r0, r0, r1);
L_807DA66: cyc -= 2; w32(r4 + 0, r0);
L_807DA68: cyc -= 2; r1 = 0x2033280u;
L_807DA6A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807DA6C: cyc -= 2; w8(r1 + 6, r0);
L_807DA6E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DA70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6603(void)
{
    REGS();
    switch (pc) {
    case 0x807DA74u: goto L_807DA74;
    case 0x807DA76u: goto L_807DA76;
    case 0x807DA78u: goto L_807DA78;
    case 0x807DA7Au: goto L_807DA7A;
    case 0x807DA7Cu: goto L_807DA7C;
    case 0x807DA7Eu: goto L_807DA7E;
    case 0x807DA80u: goto L_807DA80;
    case 0x807DA82u: goto L_807DA82;
    case 0x807DA84u: goto L_807DA84;
    default: goto bad;
    }
L_807DA74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807DA76: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807DA78: cyc -= 2; r0 = ldr32(r1 + 20);
L_807DA7A: cyc -= 2; CMP(r0, 0x0u);
L_807DA7C: cyc -= 2; if (fz) goto L_807DA84;
L_807DA7E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807DA80: cyc -= 2; r14 = 0x807CA84u;
L_807DA82: cyc -= 2; { u32 t = r14 + 4036; r14 = 0x807DA85u; pc = t & ~1u; goto out; }
L_807DA84: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DA86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6604(void)
{
    REGS();
    switch (pc) {
    case 0x807DA88u: goto L_807DA88;
    case 0x807DA8Au: goto L_807DA8A;
    case 0x807DA8Cu: goto L_807DA8C;
    case 0x807DA8Eu: goto L_807DA8E;
    case 0x807DA90u: goto L_807DA90;
    case 0x807DA92u: goto L_807DA92;
    case 0x807DA94u: goto L_807DA94;
    case 0x807DA96u: goto L_807DA96;
    case 0x807DA98u: goto L_807DA98;
    default: goto bad;
    }
L_807DA88: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807DA8A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807DA8C: cyc -= 2; r0 = ldr32(r1 + 20);
L_807DA8E: cyc -= 2; CMP(r0, 0x0u);
L_807DA90: cyc -= 2; if (!fz) goto L_807DA98;
L_807DA92: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807DA94: cyc -= 2; r14 = 0x807CA98u;
L_807DA96: cyc -= 2; { u32 t = r14 + 4016; r14 = 0x807DA99u; pc = t & ~1u; goto out; }
L_807DA98: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DA9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6605(void)
{
    REGS();
    switch (pc) {
    case 0x807DA9Cu: goto L_807DA9C;
    case 0x807DA9Eu: goto L_807DA9E;
    case 0x807DAA0u: goto L_807DAA0;
    case 0x807DAA2u: goto L_807DAA2;
    case 0x807DAA4u: goto L_807DAA4;
    case 0x807DAA6u: goto L_807DAA6;
    case 0x807DAA8u: goto L_807DAA8;
    case 0x807DAAAu: goto L_807DAAA;
    case 0x807DAACu: goto L_807DAAC;
    case 0x807DAAEu: goto L_807DAAE;
    case 0x807DAB0u: goto L_807DAB0;
    case 0x807DAB2u: goto L_807DAB2;
    case 0x807DAB4u: goto L_807DAB4;
    case 0x807DAB6u: goto L_807DAB6;
    case 0x807DAB8u: goto L_807DAB8;
    case 0x807DABAu: goto L_807DABA;
    case 0x807DABCu: goto L_807DABC;
    default: goto bad;
    }
L_807DA9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807DA9E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807DAA0: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807DAA2: cyc -= 2; r0 = 0x2033280u;
L_807DAA4: cyc -= 2; r0 = rd8(r0 + 6);
L_807DAA6: cyc -= 2; r1 = ldr32(r2 + 4);
L_807DAA8: cyc -= 2; CMP(r0, r1);
L_807DAAA: cyc -= 2; if (!fc || fz) goto L_807DABC;
L_807DAAC: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807DAAE: cyc -= 2; r0 = ldr32(r2 + 0);
L_807DAB0: cyc -= 2; ADDS(r0, r0, r1);
L_807DAB2: cyc -= 2; w32(r2 + 0, r0);
L_807DAB4: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807DAB6: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807DAB8: cyc -= 2; r14 = 0x807CABCu;
L_807DABA: cyc -= 2; { u32 t = r14 + 3980; r14 = 0x807DABDu; pc = t & ~1u; goto out; }
L_807DABC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DABEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6606(void)
{
    REGS();
    switch (pc) {
    case 0x807DAC4u: goto L_807DAC4;
    case 0x807DAC6u: goto L_807DAC6;
    case 0x807DAC8u: goto L_807DAC8;
    case 0x807DACAu: goto L_807DACA;
    case 0x807DACCu: goto L_807DACC;
    case 0x807DACEu: goto L_807DACE;
    case 0x807DAD0u: goto L_807DAD0;
    case 0x807DAD2u: goto L_807DAD2;
    case 0x807DAD4u: goto L_807DAD4;
    case 0x807DAD6u: goto L_807DAD6;
    default: goto bad;
    }
L_807DAC4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807DAC6: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807DAC8: cyc -= 2; r0 = ldr32(r4 + 0);
L_807DACA: cyc -= 2; r14 = 0x8015ACEu;
L_807DACC: cyc -= 2; { u32 t = r14 + 3854; r14 = 0x807DACFu; pc = t & ~1u; goto out; }
L_807DACE: cyc -= 2; w32(r4 + 0, r0);
L_807DAD0: cyc -= 2; r1 = 0x2033280u;
L_807DAD2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807DAD4: cyc -= 2; w8(r1 + 6, r0);
L_807DAD6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DAD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6607(void)
{
    REGS();
    switch (pc) {
    case 0x807DADCu: goto L_807DADC;
    case 0x807DADEu: goto L_807DADE;
    case 0x807DAE0u: goto L_807DAE0;
    case 0x807DAE2u: goto L_807DAE2;
    case 0x807DAE4u: goto L_807DAE4;
    case 0x807DAE6u: goto L_807DAE6;
    case 0x807DAE8u: goto L_807DAE8;
    case 0x807DAEAu: goto L_807DAEA;
    case 0x807DAECu: goto L_807DAEC;
    default: goto bad;
    }
L_807DADC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807DADE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807DAE0: cyc -= 2; r0 = ldr32(r1 + 20);
L_807DAE2: cyc -= 2; CMP(r0, 0x0u);
L_807DAE4: cyc -= 2; if (fz) goto L_807DAEC;
L_807DAE6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807DAE8: cyc -= 2; r14 = 0x807CAECu;
L_807DAEA: cyc -= 2; { u32 t = r14 + 4056; r14 = 0x807DAEDu; pc = t & ~1u; goto out; }
L_807DAEC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DAEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6608(void)
{
    REGS();
    switch (pc) {
    case 0x807DAF0u: goto L_807DAF0;
    case 0x807DAF2u: goto L_807DAF2;
    case 0x807DAF4u: goto L_807DAF4;
    case 0x807DAF6u: goto L_807DAF6;
    case 0x807DAF8u: goto L_807DAF8;
    case 0x807DAFAu: goto L_807DAFA;
    case 0x807DAFCu: goto L_807DAFC;
    case 0x807DAFEu: goto L_807DAFE;
    case 0x807DB00u: goto L_807DB00;
    default: goto bad;
    }
L_807DAF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807DAF2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807DAF4: cyc -= 2; r0 = ldr32(r1 + 20);
L_807DAF6: cyc -= 2; CMP(r0, 0x0u);
L_807DAF8: cyc -= 2; if (!fz) goto L_807DB00;
L_807DAFA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807DAFC: cyc -= 2; r14 = 0x807CB00u;
L_807DAFE: cyc -= 2; { u32 t = r14 + 4036; r14 = 0x807DB01u; pc = t & ~1u; goto out; }
L_807DB00: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DB02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6609(void)
{
    REGS();
    switch (pc) {
    case 0x807DB04u: goto L_807DB04;
    case 0x807DB06u: goto L_807DB06;
    case 0x807DB08u: goto L_807DB08;
    case 0x807DB0Au: goto L_807DB0A;
    case 0x807DB0Cu: goto L_807DB0C;
    case 0x807DB0Eu: goto L_807DB0E;
    case 0x807DB10u: goto L_807DB10;
    case 0x807DB12u: goto L_807DB12;
    case 0x807DB14u: goto L_807DB14;
    case 0x807DB16u: goto L_807DB16;
    case 0x807DB18u: goto L_807DB18;
    case 0x807DB1Au: goto L_807DB1A;
    case 0x807DB1Cu: goto L_807DB1C;
    case 0x807DB1Eu: goto L_807DB1E;
    case 0x807DB20u: goto L_807DB20;
    case 0x807DB22u: goto L_807DB22;
    case 0x807DB24u: goto L_807DB24;
    case 0x807DB26u: goto L_807DB26;
    case 0x807DB28u: goto L_807DB28;
    default: goto bad;
    }
L_807DB04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807DB06: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807DB08: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807DB0A: cyc -= 2; r0 = 0x2033280u;
L_807DB0C: cyc -= 2; r1 = rd8(r0 + 6);
L_807DB0E: cyc -= 2; r3 = ldr32(r2 + 4);
L_807DB10: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807DB12: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807DB14: cyc -= 2; CMP(r1, r0);
L_807DB16: cyc -= 2; if (!fc || fz) goto L_807DB28;
L_807DB18: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_807DB1A: cyc -= 2; r0 = ldr32(r2 + 0);
L_807DB1C: cyc -= 2; ADDS(r0, r0, r1);
L_807DB1E: cyc -= 2; w32(r2 + 0, r0);
L_807DB20: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807DB22: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807DB24: cyc -= 2; r14 = 0x807CB28u;
L_807DB26: cyc -= 2; { u32 t = r14 + 3996; r14 = 0x807DB29u; pc = t & ~1u; goto out; }
L_807DB28: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DB2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6610(void)
{
    REGS();
    switch (pc) {
    case 0x807DB30u: goto L_807DB30;
    case 0x807DB32u: goto L_807DB32;
    case 0x807DB34u: goto L_807DB34;
    case 0x807DB36u: goto L_807DB36;
    case 0x807DB38u: goto L_807DB38;
    case 0x807DB3Au: goto L_807DB3A;
    case 0x807DB3Cu: goto L_807DB3C;
    case 0x807DB3Eu: goto L_807DB3E;
    case 0x807DB40u: goto L_807DB40;
    case 0x807DB42u: goto L_807DB42;
    case 0x807DB44u: goto L_807DB44;
    case 0x807DB46u: goto L_807DB46;
    case 0x807DB48u: goto L_807DB48;
    case 0x807DB4Au: goto L_807DB4A;
    case 0x807DB4Cu: goto L_807DB4C;
    case 0x807DB4Eu: goto L_807DB4E;
    case 0x807DB50u: goto L_807DB50;
    case 0x807DB52u: goto L_807DB52;
    case 0x807DB54u: goto L_807DB54;
    case 0x807DB56u: goto L_807DB56;
    case 0x807DB58u: goto L_807DB58;
    case 0x807DB5Au: goto L_807DB5A;
    case 0x807DB5Cu: goto L_807DB5C;
    case 0x807DB5Eu: goto L_807DB5E;
    case 0x807DB60u: goto L_807DB60;
    case 0x807DB62u: goto L_807DB62;
    case 0x807DB64u: goto L_807DB64;
    case 0x807DB66u: goto L_807DB66;
    case 0x807DB68u: goto L_807DB68;
    default: goto bad;
    }
L_807DB30: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807DB32: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807DB34: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807DB36: cyc -= 2; r0 = ldr32(r4 + 0);
L_807DB38: cyc -= 2; r14 = 0x8015B3Cu;
L_807DB3A: cyc -= 2; { u32 t = r14 + 3744; r14 = 0x807DB3Du; pc = t & ~1u; goto out; }
L_807DB3C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807DB3E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807DB40: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807DB42: cyc -= 2; r14 = 0x8000B46u;
L_807DB44: cyc -= 2; { u32 t = r14 + 1016; r14 = 0x807DB47u; pc = t & ~1u; goto out; }
L_807DB46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807DB48: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807DB4A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_807DB4C: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807DB4E: cyc -= 2; r0 = ldr32(r4 + 0);
L_807DB50: cyc -= 2; r14 = 0x8015B54u;
L_807DB52: cyc -= 2; { u32 t = r14 + 3720; r14 = 0x807DB55u; pc = t & ~1u; goto out; }
L_807DB54: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807DB56: cyc -= 2; r0 = ldr32(r4 + 0);
L_807DB58: cyc -= 2; ADDS(r0, r0, 0x6u);
L_807DB5A: cyc -= 2; r14 = 0x8015B5Eu;
L_807DB5C: cyc -= 2; { u32 t = r14 + 3700; r14 = 0x807DB5Fu; pc = t & ~1u; goto out; }
L_807DB5E: cyc -= 2; w32(r4 + 4, r0);
L_807DB60: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807DB62: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807DB64: cyc -= 2; r14 = 0x8000B68u;
L_807DB66: cyc -= 2; { u32 t = r14 + 988; r14 = 0x807DB69u; pc = t & ~1u; goto out; }
L_807DB68: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DB6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6611(void)
{
    REGS();
    switch (pc) {
    case 0x807DB6Cu: goto L_807DB6C;
    case 0x807DB6Eu: goto L_807DB6E;
    case 0x807DB70u: goto L_807DB70;
    case 0x807DB72u: goto L_807DB72;
    case 0x807DB74u: goto L_807DB74;
    case 0x807DB76u: goto L_807DB76;
    case 0x807DB78u: goto L_807DB78;
    default: goto bad;
    }
L_807DB6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807DB6E: cyc -= 2; r0 = ldr32(r1 + 0);
L_807DB70: cyc -= 2; r14 = 0x8015B74u;
L_807DB72: cyc -= 2; { u32 t = r14 + 3688; r14 = 0x807DB75u; pc = t & ~1u; goto out; }
L_807DB74: cyc -= 2; r14 = 0x8049B78u;
L_807DB76: cyc -= 2; { u32 t = r14 + 3968; r14 = 0x807DB79u; pc = t & ~1u; goto out; }
L_807DB78: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DB7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6612(void)
{
    REGS();
    switch (pc) {
    case 0x807DB7Cu: goto L_807DB7C;
    case 0x807DB7Eu: goto L_807DB7E;
    case 0x807DB80u: goto L_807DB80;
    case 0x807DB82u: goto L_807DB82;
    case 0x807DB84u: goto L_807DB84;
    case 0x807DB86u: goto L_807DB86;
    case 0x807DB88u: goto L_807DB88;
    case 0x807DB8Au: goto L_807DB8A;
    case 0x807DB8Cu: goto L_807DB8C;
    case 0x807DB8Eu: goto L_807DB8E;
    case 0x807DB90u: goto L_807DB90;
    case 0x807DB92u: goto L_807DB92;
    case 0x807DB94u: goto L_807DB94;
    case 0x807DB96u: goto L_807DB96;
    case 0x807DB98u: goto L_807DB98;
    case 0x807DB9Au: goto L_807DB9A;
    case 0x807DB9Cu: goto L_807DB9C;
    case 0x807DB9Eu: goto L_807DB9E;
    case 0x807DBA0u: goto L_807DBA0;
    case 0x807DBA2u: goto L_807DBA2;
    case 0x807DBA4u: goto L_807DBA4;
    case 0x807DBA6u: goto L_807DBA6;
    default: goto bad;
    }
L_807DB7C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807DB7E: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807DB80: cyc -= 2; r0 = ldr32(r4 + 0);
L_807DB82: cyc -= 2; r14 = 0x8015B86u;
L_807DB84: cyc -= 2; { u32 t = r14 + 3670; r14 = 0x807DB87u; pc = t & ~1u; goto out; }
L_807DB86: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807DB88: cyc -= 2; r5 = 0x0u; NZ(r5);
L_807DB8A: cyc -= 2; r3 = 0x2033280u;
L_807DB8C: cyc -= 2; r1 = ldr32(r3 + 0);
L_807DB8E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807DB90: cyc -= 2; r0 &= r2; NZ(r0);
L_807DB92: cyc -= 2; CMP(r0, r2);
L_807DB94: cyc -= 2; if (!fz) goto L_807DB98;
L_807DB96: cyc -= 2; r5 = 0x1u; NZ(r5);
L_807DB98: cyc -= 2; w32(r4 + 20, r5);
L_807DB9A: cyc -= 2; r1 &= ~r2; NZ(r1);
L_807DB9C: cyc -= 2; w32(r3 + 0, r1);
L_807DB9E: cyc -= 2; r1 = rd8(r3 + 7);
L_807DBA0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DBA2: cyc -= 2; r0 |= r1; NZ(r0);
L_807DBA4: cyc -= 2; w8(r3 + 7, r0);
L_807DBA6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DBA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6613(void)
{
    REGS();
    switch (pc) {
    case 0x807DBACu: goto L_807DBAC;
    case 0x807DBAEu: goto L_807DBAE;
    case 0x807DBB0u: goto L_807DBB0;
    case 0x807DBB2u: goto L_807DBB2;
    case 0x807DBB4u: goto L_807DBB4;
    case 0x807DBB6u: goto L_807DBB6;
    case 0x807DBB8u: goto L_807DBB8;
    case 0x807DBBAu: goto L_807DBBA;
    case 0x807DBBCu: goto L_807DBBC;
    case 0x807DBBEu: goto L_807DBBE;
    case 0x807DBC0u: goto L_807DBC0;
    case 0x807DBC2u: goto L_807DBC2;
    case 0x807DBC4u: goto L_807DBC4;
    case 0x807DBC6u: goto L_807DBC6;
    case 0x807DBC8u: goto L_807DBC8;
    case 0x807DBCAu: goto L_807DBCA;
    case 0x807DBCCu: goto L_807DBCC;
    case 0x807DBCEu: goto L_807DBCE;
    case 0x807DBD0u: goto L_807DBD0;
    case 0x807DBD2u: goto L_807DBD2;
    case 0x807DBD4u: goto L_807DBD4;
    case 0x807DBD6u: goto L_807DBD6;
    case 0x807DBD8u: goto L_807DBD8;
    case 0x807DBDAu: goto L_807DBDA;
    case 0x807DBDCu: goto L_807DBDC;
    case 0x807DBDEu: goto L_807DBDE;
    case 0x807DBE0u: goto L_807DBE0;
    case 0x807DBE2u: goto L_807DBE2;
    case 0x807DBE4u: goto L_807DBE4;
    case 0x807DBE6u: goto L_807DBE6;
    case 0x807DBE8u: goto L_807DBE8;
    case 0x807DBEAu: goto L_807DBEA;
    case 0x807DBECu: goto L_807DBEC;
    case 0x807DBEEu: goto L_807DBEE;
    case 0x807DBF0u: goto L_807DBF0;
    case 0x807DBF2u: goto L_807DBF2;
    case 0x807DBF4u: goto L_807DBF4;
    default: goto bad;
    }
L_807DBAC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807DBAE: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807DBB0: cyc -= 2; r0 = ldr32(r4 + 0);
L_807DBB2: cyc -= 2; r14 = 0x8015BB6u;
L_807DBB4: cyc -= 2; { u32 t = r14 + 3608; r14 = 0x807DBB7u; pc = t & ~1u; goto out; }
L_807DBB6: cyc -= 2; CMP(r0, 0x51u);
L_807DBB8: cyc -= 2; if (fz) goto L_807DBD8;
L_807DBBA: cyc -= 2; CMP(r0, 0x51u);
L_807DBBC: cyc -= 2; if (fc && !fz) goto L_807DBC4;
L_807DBBE: cyc -= 2; CMP(r0, 0x50u);
L_807DBC0: cyc -= 2; if (fz) goto L_807DBDE;
L_807DBC2: cyc -= 2; goto L_807DBE4;
L_807DBC4: cyc -= 2; CMP(r0, 0x52u);
L_807DBC6: cyc -= 2; if (fz) goto L_807DBD2;
L_807DBC8: cyc -= 2; CMP(r0, 0x53u);
L_807DBCA: cyc -= 2; if (!fz) goto L_807DBE4;
L_807DBCC: cyc -= 2; r14 = 0x8051BD0u;
L_807DBCE: cyc -= 2; { u32 t = r14 + 1920; r14 = 0x807DBD1u; pc = t & ~1u; goto out; }
L_807DBD0: cyc -= 2; goto L_807DBE8;
L_807DBD2: cyc -= 2; r14 = 0x8051BD6u;
L_807DBD4: cyc -= 2; { u32 t = r14 + 1962; r14 = 0x807DBD7u; pc = t & ~1u; goto out; }
L_807DBD6: cyc -= 2; goto L_807DBE8;
L_807DBD8: cyc -= 2; r14 = 0x8051BDCu;
L_807DBDA: cyc -= 2; { u32 t = r14 + 2012; r14 = 0x807DBDDu; pc = t & ~1u; goto out; }
L_807DBDC: cyc -= 2; goto L_807DBE8;
L_807DBDE: cyc -= 2; r14 = 0x8051BE2u;
L_807DBE0: cyc -= 2; { u32 t = r14 + 2054; r14 = 0x807DBE3u; pc = t & ~1u; goto out; }
L_807DBE2: cyc -= 2; goto L_807DBE8;
L_807DBE4: cyc -= 2; r14 = 0x807BBE8u;
L_807DBE6: cyc -= 2; { u32 t = r14 + 2240; r14 = 0x807DBE9u; pc = t & ~1u; goto out; }
L_807DBE8: cyc -= 2; w32(r4 + 20, r0);
L_807DBEA: cyc -= 2; r2 = 0x2033280u;
L_807DBEC: cyc -= 2; r1 = rd8(r2 + 7);
L_807DBEE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DBF0: cyc -= 2; r0 |= r1; NZ(r0);
L_807DBF2: cyc -= 2; w8(r2 + 7, r0);
L_807DBF4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DBF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6614(void)
{
    REGS();
    switch (pc) {
    case 0x807DBFCu: goto L_807DBFC;
    case 0x807DBFEu: goto L_807DBFE;
    case 0x807DC00u: goto L_807DC00;
    case 0x807DC02u: goto L_807DC02;
    case 0x807DC04u: goto L_807DC04;
    case 0x807DC06u: goto L_807DC06;
    case 0x807DC08u: goto L_807DC08;
    case 0x807DC0Au: goto L_807DC0A;
    case 0x807DC0Cu: goto L_807DC0C;
    case 0x807DC0Eu: goto L_807DC0E;
    case 0x807DC10u: goto L_807DC10;
    case 0x807DC12u: goto L_807DC12;
    case 0x807DC14u: goto L_807DC14;
    case 0x807DC16u: goto L_807DC16;
    case 0x807DC18u: goto L_807DC18;
    case 0x807DC1Au: goto L_807DC1A;
    case 0x807DC1Cu: goto L_807DC1C;
    default: goto bad;
    }
L_807DBFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807DBFE: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807DC00: cyc -= 2; r0 = ldr32(r4 + 0);
L_807DC02: cyc -= 2; r0 = ldr16(r0 + 2);
L_807DC04: cyc -= 2; r14 = 0x807BC08u;
L_807DC06: cyc -= 2; { u32 t = r14 + 2208; r14 = 0x807DC09u; pc = t & ~1u; goto out; }
L_807DC08: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807DC0A: cyc -= 2; CMP(r0, 0x2u);
L_807DC0C: cyc -= 2; if (!fz) goto L_807DC10;
L_807DC0E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807DC10: cyc -= 2; w32(r4 + 20, r1);
L_807DC12: cyc -= 2; r2 = 0x2033280u;
L_807DC14: cyc -= 2; r1 = rd8(r2 + 7);
L_807DC16: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DC18: cyc -= 2; r0 |= r1; NZ(r0);
L_807DC1A: cyc -= 2; w8(r2 + 7, r0);
L_807DC1C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DC1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6615(void)
{
    REGS();
    switch (pc) {
    case 0x807DC24u: goto L_807DC24;
    case 0x807DC26u: goto L_807DC26;
    case 0x807DC28u: goto L_807DC28;
    case 0x807DC2Au: goto L_807DC2A;
    case 0x807DC2Cu: goto L_807DC2C;
    case 0x807DC2Eu: goto L_807DC2E;
    case 0x807DC30u: goto L_807DC30;
    case 0x807DC32u: goto L_807DC32;
    case 0x807DC34u: goto L_807DC34;
    case 0x807DC36u: goto L_807DC36;
    case 0x807DC38u: goto L_807DC38;
    case 0x807DC3Au: goto L_807DC3A;
    case 0x807DC3Cu: goto L_807DC3C;
    default: goto bad;
    }
L_807DC24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807DC26: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807DC28: cyc -= 2; r0 = ldr32(r4 + 0);
L_807DC2A: cyc -= 2; r0 = ldr16(r0 + 2);
L_807DC2C: cyc -= 2; r14 = 0x807BC30u;
L_807DC2E: cyc -= 2; { u32 t = r14 + 2500; r14 = 0x807DC31u; pc = t & ~1u; goto out; }
L_807DC30: cyc -= 2; w32(r4 + 20, r0);
L_807DC32: cyc -= 2; r2 = 0x2033280u;
L_807DC34: cyc -= 2; r1 = rd8(r2 + 7);
L_807DC36: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DC38: cyc -= 2; r0 |= r1; NZ(r0);
L_807DC3A: cyc -= 2; w8(r2 + 7, r0);
L_807DC3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DC3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6616(void)
{
    REGS();
    switch (pc) {
    case 0x807DC44u: goto L_807DC44;
    case 0x807DC46u: goto L_807DC46;
    case 0x807DC48u: goto L_807DC48;
    case 0x807DC4Au: goto L_807DC4A;
    case 0x807DC4Cu: goto L_807DC4C;
    case 0x807DC4Eu: goto L_807DC4E;
    case 0x807DC50u: goto L_807DC50;
    case 0x807DC52u: goto L_807DC52;
    case 0x807DC54u: goto L_807DC54;
    case 0x807DC56u: goto L_807DC56;
    case 0x807DC58u: goto L_807DC58;
    case 0x807DC5Au: goto L_807DC5A;
    case 0x807DC5Cu: goto L_807DC5C;
    case 0x807DC5Eu: goto L_807DC5E;
    default: goto bad;
    }
L_807DC44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807DC46: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807DC48: cyc -= 2; r1 = ldr32(r4 + 0);
L_807DC4A: cyc -= 2; r0 = ldr16(r1 + 2);
L_807DC4C: cyc -= 2; r1 = ldr16(r1 + 4);
L_807DC4E: cyc -= 2; r14 = 0x807BC52u;
L_807DC50: cyc -= 2; { u32 t = r14 + 2274; r14 = 0x807DC53u; pc = t & ~1u; goto out; }
L_807DC52: cyc -= 2; w32(r4 + 20, r0);
L_807DC54: cyc -= 2; r2 = 0x2033280u;
L_807DC56: cyc -= 2; r1 = rd8(r2 + 7);
L_807DC58: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DC5A: cyc -= 2; r0 |= r1; NZ(r0);
L_807DC5C: cyc -= 2; w8(r2 + 7, r0);
L_807DC5E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DC60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6617(void)
{
    REGS();
    switch (pc) {
    case 0x807DC64u: goto L_807DC64;
    case 0x807DC66u: goto L_807DC66;
    case 0x807DC68u: goto L_807DC68;
    case 0x807DC6Au: goto L_807DC6A;
    case 0x807DC6Cu: goto L_807DC6C;
    case 0x807DC6Eu: goto L_807DC6E;
    case 0x807DC70u: goto L_807DC70;
    case 0x807DC72u: goto L_807DC72;
    case 0x807DC74u: goto L_807DC74;
    case 0x807DC76u: goto L_807DC76;
    case 0x807DC78u: goto L_807DC78;
    case 0x807DC7Au: goto L_807DC7A;
    case 0x807DC7Cu: goto L_807DC7C;
    case 0x807DC7Eu: goto L_807DC7E;
    default: goto bad;
    }
L_807DC64: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807DC66: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807DC68: cyc -= 2; r0 = ldr32(r4 + 0);
L_807DC6A: cyc -= 2; r14 = 0x8015C6Eu;
L_807DC6C: cyc -= 2; { u32 t = r14 + 3424; r14 = 0x807DC6Fu; pc = t & ~1u; goto out; }
L_807DC6E: cyc -= 2; r14 = 0x807BC72u;
L_807DC70: cyc -= 2; { u32 t = r14 + 2530; r14 = 0x807DC73u; pc = t & ~1u; goto out; }
L_807DC72: cyc -= 2; w32(r4 + 20, r0);
L_807DC74: cyc -= 2; r2 = 0x2033280u;
L_807DC76: cyc -= 2; r1 = rd8(r2 + 7);
L_807DC78: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DC7A: cyc -= 2; r0 |= r1; NZ(r0);
L_807DC7C: cyc -= 2; w8(r2 + 7, r0);
L_807DC7E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DC80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6618(void)
{
    REGS();
    switch (pc) {
    case 0x807DC84u: goto L_807DC84;
    case 0x807DC86u: goto L_807DC86;
    case 0x807DC88u: goto L_807DC88;
    case 0x807DC8Au: goto L_807DC8A;
    case 0x807DC8Cu: goto L_807DC8C;
    case 0x807DC8Eu: goto L_807DC8E;
    case 0x807DC90u: goto L_807DC90;
    case 0x807DC92u: goto L_807DC92;
    case 0x807DC94u: goto L_807DC94;
    case 0x807DC96u: goto L_807DC96;
    case 0x807DC98u: goto L_807DC98;
    case 0x807DC9Au: goto L_807DC9A;
    case 0x807DC9Cu: goto L_807DC9C;
    default: goto bad;
    }
L_807DC84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807DC86: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807DC88: cyc -= 2; r0 = ldr32(r4 + 0);
L_807DC8A: cyc -= 2; r0 = ldr16(r0 + 2);
L_807DC8C: cyc -= 2; r14 = 0x807BC90u;
L_807DC8E: cyc -= 2; { u32 t = r14 + 2512; r14 = 0x807DC91u; pc = t & ~1u; goto out; }
L_807DC90: cyc -= 2; w32(r4 + 20, r0);
L_807DC92: cyc -= 2; r2 = 0x2033280u;
L_807DC94: cyc -= 2; r1 = rd8(r2 + 7);
L_807DC96: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DC98: cyc -= 2; r0 |= r1; NZ(r0);
L_807DC9A: cyc -= 2; w8(r2 + 7, r0);
L_807DC9C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DC9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6619(void)
{
    REGS();
    switch (pc) {
    case 0x807DCA4u: goto L_807DCA4;
    case 0x807DCA6u: goto L_807DCA6;
    case 0x807DCA8u: goto L_807DCA8;
    case 0x807DCAAu: goto L_807DCAA;
    case 0x807DCACu: goto L_807DCAC;
    case 0x807DCAEu: goto L_807DCAE;
    case 0x807DCB0u: goto L_807DCB0;
    case 0x807DCB2u: goto L_807DCB2;
    case 0x807DCB4u: goto L_807DCB4;
    case 0x807DCB6u: goto L_807DCB6;
    case 0x807DCB8u: goto L_807DCB8;
    case 0x807DCBAu: goto L_807DCBA;
    case 0x807DCBCu: goto L_807DCBC;
    case 0x807DCBEu: goto L_807DCBE;
    case 0x807DCC0u: goto L_807DCC0;
    case 0x807DCC2u: goto L_807DCC2;
    case 0x807DCC4u: goto L_807DCC4;
    case 0x807DCC6u: goto L_807DCC6;
    default: goto bad;
    }
L_807DCA4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807DCA6: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807DCA8: cyc -= 2; r1 = ldr32(r4 + 0);
L_807DCAA: cyc -= 2; r2 = ldr16(r1 + 6);
L_807DCAC: cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r3 = v >> 8; NZ(r3); }
L_807DCAE: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_807DCB0: cyc -= 2; r2 &= r0; NZ(r2);
L_807DCB2: cyc -= 2; r0 = ldr16(r1 + 2);
L_807DCB4: cyc -= 2; r1 = ldr16(r1 + 4);
L_807DCB6: cyc -= 2; r14 = 0x8001CBAu;
L_807DCB8: cyc -= 2; { u32 t = r14 + 3372; r14 = 0x807DCBBu; pc = t & ~1u; goto out; }
L_807DCBA: cyc -= 2; w32(r4 + 20, r0);
L_807DCBC: cyc -= 2; r2 = 0x2033280u;
L_807DCBE: cyc -= 2; r1 = rd8(r2 + 7);
L_807DCC0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DCC2: cyc -= 2; r0 |= r1; NZ(r0);
L_807DCC4: cyc -= 2; w8(r2 + 7, r0);
L_807DCC6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DCC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6620(void)
{
    REGS();
    switch (pc) {
    case 0x807DCCCu: goto L_807DCCC;
    case 0x807DCCEu: goto L_807DCCE;
    case 0x807DCD0u: goto L_807DCD0;
    case 0x807DCD2u: goto L_807DCD2;
    case 0x807DCD4u: goto L_807DCD4;
    case 0x807DCD6u: goto L_807DCD6;
    case 0x807DCD8u: goto L_807DCD8;
    case 0x807DCDAu: goto L_807DCDA;
    case 0x807DCDCu: goto L_807DCDC;
    case 0x807DCDEu: goto L_807DCDE;
    case 0x807DCE0u: goto L_807DCE0;
    case 0x807DCE2u: goto L_807DCE2;
    case 0x807DCE4u: goto L_807DCE4;
    case 0x807DCE6u: goto L_807DCE6;
    case 0x807DCE8u: goto L_807DCE8;
    case 0x807DCEAu: goto L_807DCEA;
    case 0x807DCECu: goto L_807DCEC;
    case 0x807DCEEu: goto L_807DCEE;
    case 0x807DCF0u: goto L_807DCF0;
    case 0x807DCF2u: goto L_807DCF2;
    case 0x807DCF4u: goto L_807DCF4;
    case 0x807DCF6u: goto L_807DCF6;
    case 0x807DCF8u: goto L_807DCF8;
    case 0x807DCFAu: goto L_807DCFA;
    case 0x807DCFCu: goto L_807DCFC;
    default: goto bad;
    }
L_807DCCC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807DCCE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807DCD0: cyc -= 2; ADDS(r6, r1, 0x0u);
L_807DCD2: cyc -= 2; r0 = ldr32(r6 + 0);
L_807DCD4: cyc -= 2; r3 = ldr16(r0 + 2);
L_807DCD6: cyc -= 2; r2 = rd8(r0 + 2);
L_807DCD8: cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r3 = v >> 8; NZ(r3); }
L_807DCDA: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_807DCDC: cyc -= 2; r0 = ldrsh(r5 + r1);
L_807DCDE: cyc -= 2; r4 = 0x3000BF0u;
L_807DCE0: cyc -= 2; r1 = ldr16(r4 + 6);
L_807DCE2: cyc -= 2; SUBS(r0, r0, r1);
L_807DCE4: cyc -= 2; r7 = 0x32u; NZ(r7);
L_807DCE6: cyc -= 2; r1 = ldrsh(r5 + r7);
L_807DCE8: cyc -= 2; r4 = ldr16(r4 + 8);
L_807DCEA: cyc -= 2; SUBS(r1, r1, r4);
L_807DCEC: cyc -= 2; r14 = 0x8001CF0u;
L_807DCEE: cyc -= 2; { u32 t = r14 + 3318; r14 = 0x807DCF1u; pc = t & ~1u; goto out; }
L_807DCF0: cyc -= 2; w32(r6 + 20, r0);
L_807DCF2: cyc -= 2; r2 = 0x2033280u;
L_807DCF4: cyc -= 2; r1 = rd8(r2 + 7);
L_807DCF6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DCF8: cyc -= 2; r0 |= r1; NZ(r0);
L_807DCFA: cyc -= 2; w8(r2 + 7, r0);
L_807DCFC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DCFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6621(void)
{
    REGS();
    switch (pc) {
    case 0x807DD08u: goto L_807DD08;
    case 0x807DD0Au: goto L_807DD0A;
    case 0x807DD0Cu: goto L_807DD0C;
    case 0x807DD0Eu: goto L_807DD0E;
    case 0x807DD10u: goto L_807DD10;
    case 0x807DD12u: goto L_807DD12;
    case 0x807DD14u: goto L_807DD14;
    case 0x807DD16u: goto L_807DD16;
    case 0x807DD18u: goto L_807DD18;
    case 0x807DD1Au: goto L_807DD1A;
    case 0x807DD1Cu: goto L_807DD1C;
    case 0x807DD1Eu: goto L_807DD1E;
    case 0x807DD20u: goto L_807DD20;
    case 0x807DD22u: goto L_807DD22;
    case 0x807DD24u: goto L_807DD24;
    case 0x807DD26u: goto L_807DD26;
    case 0x807DD28u: goto L_807DD28;
    default: goto bad;
    }
L_807DD08: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807DD0A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807DD0C: cyc -= 2; ADDS(r2, r2, 0x39u);
L_807DD0E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807DD10: cyc -= 2; r0 = ldrsb(r2 + r0);
L_807DD12: cyc -= 2; CMP(r0, 0x0u);
L_807DD14: cyc -= 2; if (fz) goto L_807DD1C;
L_807DD16: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807DD18: cyc -= 2; w8(r2 + 0, r0);
L_807DD1A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DD1C: cyc -= 2; w32(r1 + 20, r0);
L_807DD1E: cyc -= 2; r2 = 0x2033280u;
L_807DD20: cyc -= 2; r1 = rd8(r2 + 7);
L_807DD22: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DD24: cyc -= 2; r0 |= r1; NZ(r0);
L_807DD26: cyc -= 2; w8(r2 + 7, r0);
L_807DD28: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DD2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6622(void)
{
    REGS();
    switch (pc) {
    case 0x807DD30u: goto L_807DD30;
    case 0x807DD32u: goto L_807DD32;
    case 0x807DD34u: goto L_807DD34;
    case 0x807DD36u: goto L_807DD36;
    case 0x807DD38u: goto L_807DD38;
    case 0x807DD3Au: goto L_807DD3A;
    case 0x807DD3Cu: goto L_807DD3C;
    case 0x807DD3Eu: goto L_807DD3E;
    case 0x807DD40u: goto L_807DD40;
    case 0x807DD42u: goto L_807DD42;
    case 0x807DD44u: goto L_807DD44;
    case 0x807DD46u: goto L_807DD46;
    case 0x807DD48u: goto L_807DD48;
    case 0x807DD4Au: goto L_807DD4A;
    case 0x807DD4Cu: goto L_807DD4C;
    case 0x807DD4Eu: goto L_807DD4E;
    case 0x807DD50u: goto L_807DD50;
    case 0x807DD52u: goto L_807DD52;
    case 0x807DD54u: goto L_807DD54;
    case 0x807DD56u: goto L_807DD56;
    case 0x807DD58u: goto L_807DD58;
    case 0x807DD5Au: goto L_807DD5A;
    case 0x807DD5Cu: goto L_807DD5C;
    case 0x807DD5Eu: goto L_807DD5E;
    case 0x807DD60u: goto L_807DD60;
    case 0x807DD62u: goto L_807DD62;
    case 0x807DD64u: goto L_807DD64;
    case 0x807DD66u: goto L_807DD66;
    case 0x807DD68u: goto L_807DD68;
    case 0x807DD6Au: goto L_807DD6A;
    case 0x807DD6Cu: goto L_807DD6C;
    case 0x807DD6Eu: goto L_807DD6E;
    case 0x807DD70u: goto L_807DD70;
    case 0x807DD72u: goto L_807DD72;
    case 0x807DD74u: goto L_807DD74;
    case 0x807DD76u: goto L_807DD76;
    case 0x807DD78u: goto L_807DD78;
    case 0x807DD7Au: goto L_807DD7A;
    case 0x807DD7Cu: goto L_807DD7C;
    case 0x807DD7Eu: goto L_807DD7E;
    case 0x807DD80u: goto L_807DD80;
    case 0x807DD82u: goto L_807DD82;
    case 0x807DD84u: goto L_807DD84;
    case 0x807DD86u: goto L_807DD86;
    case 0x807DD88u: goto L_807DD88;
    case 0x807DD8Au: goto L_807DD8A;
    case 0x807DD8Cu: goto L_807DD8C;
    case 0x807DD8Eu: goto L_807DD8E;
    case 0x807DD90u: goto L_807DD90;
    case 0x807DD92u: goto L_807DD92;
    case 0x807DD94u: goto L_807DD94;
    default: goto bad;
    }
L_807DD30: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807DD32: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807DD34: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807DD36: cyc -= 2; r1 = rd8(r4 + 26);
L_807DD38: cyc -= 2; r0 = 0xFu; NZ(r0);
L_807DD3A: cyc -= 2; r0 &= r1; NZ(r0);
L_807DD3C: cyc -= 2; CMP(r0, 0x0u);
L_807DD3E: cyc -= 2; if (!fz) goto L_807DD6C;
L_807DD40: cyc -= 2; r0 = 0x3003F80u;
L_807DD42: cyc -= 2; r0 = ldr32(r0 + 48);
L_807DD44: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807DD46: cyc -= 2; r0 &= r1; NZ(r0);
L_807DD48: cyc -= 2; CMP(r0, 0x0u);
L_807DD4A: cyc -= 2; if (!fz) goto L_807DD6C;
L_807DD4C: cyc -= 2; r6 = 0x3001160u;
L_807DD4E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807DD50: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807DD52: cyc -= 2; r2 = 0x28u; NZ(r2);
L_807DD54: cyc -= 2; r3 = 0x28u; NZ(r3);
L_807DD56: cyc -= 2; r14 = 0x8003D5Au;
L_807DD58: cyc -= 2; { u32 t = r14 + 1246; r14 = 0x807DD5Bu; pc = t & ~1u; goto out; }
L_807DD5A: cyc -= 2; CMP(r0, 0x0u);
L_807DD5C: cyc -= 2; if (fz) goto L_807DD6C;
L_807DD5E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807DD60: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807DD62: cyc -= 2; r14 = 0x8003D66u;
L_807DD64: cyc -= 2; { u32 t = r14 + 2294; r14 = 0x807DD67u; pc = t & ~1u; goto out; }
L_807DD66: cyc -= 2; r14 = 0x806ED6Au;
L_807DD68: cyc -= 2; { u32 t = r14 + 646; r14 = 0x807DD6Bu; pc = t & ~1u; goto out; }
L_807DD6A: cyc -= 2; w8(r5 + 20, r0);
L_807DD6C: cyc -= 2; r0 = rd8(r4 + 26);
L_807DD6E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807DD70: cyc -= 2; w8(r4 + 26, r0);
L_807DD72: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807DD74: cyc -= 2; ADDS(r1, r1, 0x39u);
L_807DD76: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807DD78: cyc -= 2; r0 = ldrsb(r1 + r0);
L_807DD7A: cyc -= 2; CMP(r0, 0x0u);
L_807DD7C: cyc -= 2; if (fz) { pc = 0x807DDA0u; goto out; }
L_807DD7E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807DD80: cyc -= 2; w8(r1 + 0, r0);
L_807DD82: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DD84: cyc -= 2; w32(r4 + 20, r0);
L_807DD86: cyc -= 2; r1 = 0x3001160u;
L_807DD88: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807DD8A: cyc -= 2; r14 = 0x8003D8Eu;
L_807DD8C: cyc -= 2; { u32 t = r14 + 2254; r14 = 0x807DD8Fu; pc = t & ~1u; goto out; }
L_807DD8E: cyc -= 2; r14 = 0x806ED92u;
L_807DD90: cyc -= 2; { u32 t = r14 + 606; r14 = 0x807DD93u; pc = t & ~1u; goto out; }
L_807DD92: cyc -= 2; w8(r5 + 20, r0);
L_807DD94: cyc -= 2; { pc = 0x807DDA2u; goto out; }
    pc = 0x807DD96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6623(void)
{
    REGS();
    switch (pc) {
    case 0x807DDA0u: goto L_807DDA0;
    case 0x807DDA2u: goto L_807DDA2;
    case 0x807DDA4u: goto L_807DDA4;
    case 0x807DDA6u: goto L_807DDA6;
    case 0x807DDA8u: goto L_807DDA8;
    case 0x807DDAAu: goto L_807DDAA;
    case 0x807DDACu: goto L_807DDAC;
    default: goto bad;
    }
L_807DDA0: cyc -= 2; w32(r4 + 20, r0);
L_807DDA2: cyc -= 2; r2 = 0x2033280u;
L_807DDA4: cyc -= 2; r1 = rd8(r2 + 7);
L_807DDA6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DDA8: cyc -= 2; r0 |= r1; NZ(r0);
L_807DDAA: cyc -= 2; w8(r2 + 7, r0);
L_807DDAC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DDAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6624(void)
{
    REGS();
    switch (pc) {
    case 0x807DDB4u: goto L_807DDB4;
    case 0x807DDB6u: goto L_807DDB6;
    case 0x807DDB8u: goto L_807DDB8;
    case 0x807DDBAu: goto L_807DDBA;
    case 0x807DDBCu: goto L_807DDBC;
    case 0x807DDBEu: goto L_807DDBE;
    case 0x807DDC0u: goto L_807DDC0;
    case 0x807DDC2u: goto L_807DDC2;
    case 0x807DDC4u: goto L_807DDC4;
    case 0x807DDC6u: goto L_807DDC6;
    case 0x807DDC8u: goto L_807DDC8;
    case 0x807DDCAu: goto L_807DDCA;
    case 0x807DDCCu: goto L_807DDCC;
    case 0x807DDCEu: goto L_807DDCE;
    case 0x807DDD0u: goto L_807DDD0;
    case 0x807DDD2u: goto L_807DDD2;
    case 0x807DDD4u: goto L_807DDD4;
    case 0x807DDD6u: goto L_807DDD6;
    default: goto bad;
    }
L_807DDB4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807DDB6: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807DDB8: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807DDBA: cyc -= 2; r0 = ldr32(r2 + 0);
L_807DDBC: cyc -= 2; r1 = 0x2002A40u;
L_807DDBE: cyc -= 2; ADDS(r1, r1, 0xC0u);
L_807DDC0: cyc -= 2; r0 = ldr16(r0 + 2);
L_807DDC2: cyc -= 2; r1 = ldr16(r1 + 0);
L_807DDC4: cyc -= 2; CMP(r0, r1);
L_807DDC6: cyc -= 2; if (fc && !fz) goto L_807DDCA;
L_807DDC8: cyc -= 2; r3 = 0x1u; NZ(r3);
L_807DDCA: cyc -= 2; w32(r2 + 20, r3);
L_807DDCC: cyc -= 2; r2 = 0x2033280u;
L_807DDCE: cyc -= 2; r1 = rd8(r2 + 7);
L_807DDD0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DDD2: cyc -= 2; r0 |= r1; NZ(r0);
L_807DDD4: cyc -= 2; w8(r2 + 7, r0);
L_807DDD6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DDD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6625(void)
{
    REGS();
    switch (pc) {
    case 0x807DDE0u: goto L_807DDE0;
    case 0x807DDE2u: goto L_807DDE2;
    case 0x807DDE4u: goto L_807DDE4;
    case 0x807DDE6u: goto L_807DDE6;
    case 0x807DDE8u: goto L_807DDE8;
    case 0x807DDEAu: goto L_807DDEA;
    case 0x807DDECu: goto L_807DDEC;
    case 0x807DDEEu: goto L_807DDEE;
    case 0x807DDF0u: goto L_807DDF0;
    case 0x807DDF2u: goto L_807DDF2;
    case 0x807DDF4u: goto L_807DDF4;
    case 0x807DDF6u: goto L_807DDF6;
    case 0x807DDF8u: goto L_807DDF8;
    case 0x807DDFAu: goto L_807DDFA;
    case 0x807DDFCu: goto L_807DDFC;
    case 0x807DDFEu: goto L_807DDFE;
    case 0x807DE00u: goto L_807DE00;
    case 0x807DE02u: goto L_807DE02;
    default: goto bad;
    }
L_807DDE0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807DDE2: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807DDE4: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807DDE6: cyc -= 2; r0 = ldr32(r2 + 0);
L_807DDE8: cyc -= 2; r1 = 0x2002A40u;
L_807DDEA: cyc -= 2; ADDS(r1, r1, 0xC2u);
L_807DDEC: cyc -= 2; r0 = ldr16(r0 + 2);
L_807DDEE: cyc -= 2; r1 = ldr16(r1 + 0);
L_807DDF0: cyc -= 2; CMP(r0, r1);
L_807DDF2: cyc -= 2; if (fc && !fz) goto L_807DDF6;
L_807DDF4: cyc -= 2; r3 = 0x1u; NZ(r3);
L_807DDF6: cyc -= 2; w32(r2 + 20, r3);
L_807DDF8: cyc -= 2; r2 = 0x2033280u;
L_807DDFA: cyc -= 2; r1 = rd8(r2 + 7);
L_807DDFC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DDFE: cyc -= 2; r0 |= r1; NZ(r0);
L_807DE00: cyc -= 2; w8(r2 + 7, r0);
L_807DE02: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DE04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6626(void)
{
    REGS();
    switch (pc) {
    case 0x807DE0Cu: goto L_807DE0C;
    case 0x807DE0Eu: goto L_807DE0E;
    case 0x807DE10u: goto L_807DE10;
    case 0x807DE12u: goto L_807DE12;
    case 0x807DE14u: goto L_807DE14;
    case 0x807DE16u: goto L_807DE16;
    case 0x807DE18u: goto L_807DE18;
    case 0x807DE1Au: goto L_807DE1A;
    case 0x807DE1Cu: goto L_807DE1C;
    case 0x807DE1Eu: goto L_807DE1E;
    case 0x807DE20u: goto L_807DE20;
    case 0x807DE22u: goto L_807DE22;
    case 0x807DE24u: goto L_807DE24;
    case 0x807DE26u: goto L_807DE26;
    default: goto bad;
    }
L_807DE0C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807DE0E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807DE10: cyc -= 2; r0 = 0x2000040u;
L_807DE12: cyc -= 2; r0 = rd8(r0 + 1);
L_807DE14: cyc -= 2; CMP(r0, 0x0u);
L_807DE16: cyc -= 2; if (!fz) goto L_807DE1A;
L_807DE18: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807DE1A: cyc -= 2; w32(r1 + 20, r2);
L_807DE1C: cyc -= 2; r2 = 0x2033280u;
L_807DE1E: cyc -= 2; r1 = rd8(r2 + 7);
L_807DE20: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DE22: cyc -= 2; r0 |= r1; NZ(r0);
L_807DE24: cyc -= 2; w8(r2 + 7, r0);
L_807DE26: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DE28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6627(void)
{
    REGS();
    switch (pc) {
    case 0x807DE30u: goto L_807DE30;
    case 0x807DE32u: goto L_807DE32;
    case 0x807DE34u: goto L_807DE34;
    case 0x807DE36u: goto L_807DE36;
    case 0x807DE38u: goto L_807DE38;
    case 0x807DE3Au: goto L_807DE3A;
    case 0x807DE3Cu: goto L_807DE3C;
    case 0x807DE3Eu: goto L_807DE3E;
    case 0x807DE40u: goto L_807DE40;
    case 0x807DE42u: goto L_807DE42;
    case 0x807DE44u: goto L_807DE44;
    case 0x807DE46u: goto L_807DE46;
    case 0x807DE48u: goto L_807DE48;
    default: goto bad;
    }
L_807DE30: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807DE32: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807DE34: cyc -= 2; r0 = ldr32(r4 + 0);
L_807DE36: cyc -= 2; r0 = ldr16(r0 + 2);
L_807DE38: cyc -= 2; r14 = 0x801DE3Cu;
L_807DE3A: cyc -= 2; { u32 t = r14 + 2544; r14 = 0x807DE3Du; pc = t & ~1u; goto out; }
L_807DE3C: cyc -= 2; w32(r4 + 20, r0);
L_807DE3E: cyc -= 2; r2 = 0x2033280u;
L_807DE40: cyc -= 2; r1 = rd8(r2 + 7);
L_807DE42: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DE44: cyc -= 2; r0 |= r1; NZ(r0);
L_807DE46: cyc -= 2; w8(r2 + 7, r0);
L_807DE48: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DE4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6628(void)
{
    REGS();
    switch (pc) {
    case 0x807DE50u: goto L_807DE50;
    case 0x807DE52u: goto L_807DE52;
    case 0x807DE54u: goto L_807DE54;
    case 0x807DE56u: goto L_807DE56;
    case 0x807DE58u: goto L_807DE58;
    case 0x807DE5Au: goto L_807DE5A;
    case 0x807DE5Cu: goto L_807DE5C;
    case 0x807DE5Eu: goto L_807DE5E;
    case 0x807DE60u: goto L_807DE60;
    case 0x807DE62u: goto L_807DE62;
    case 0x807DE64u: goto L_807DE64;
    case 0x807DE66u: goto L_807DE66;
    case 0x807DE68u: goto L_807DE68;
    case 0x807DE6Au: goto L_807DE6A;
    case 0x807DE6Cu: goto L_807DE6C;
    case 0x807DE6Eu: goto L_807DE6E;
    case 0x807DE70u: goto L_807DE70;
    case 0x807DE72u: goto L_807DE72;
    case 0x807DE74u: goto L_807DE74;
    case 0x807DE76u: goto L_807DE76;
    case 0x807DE78u: goto L_807DE78;
    case 0x807DE7Au: goto L_807DE7A;
    case 0x807DE7Cu: goto L_807DE7C;
    case 0x807DE7Eu: goto L_807DE7E;
    case 0x807DE80u: goto L_807DE80;
    case 0x807DE82u: goto L_807DE82;
    case 0x807DE84u: goto L_807DE84;
    case 0x807DE86u: goto L_807DE86;
    case 0x807DE88u: goto L_807DE88;
    case 0x807DE8Au: goto L_807DE8A;
    case 0x807DE8Cu: goto L_807DE8C;
    case 0x807DE8Eu: goto L_807DE8E;
    case 0x807DE90u: goto L_807DE90;
    case 0x807DE92u: goto L_807DE92;
    case 0x807DE94u: goto L_807DE94;
    case 0x807DE96u: goto L_807DE96;
    case 0x807DE98u: goto L_807DE98;
    case 0x807DE9Au: goto L_807DE9A;
    case 0x807DE9Cu: goto L_807DE9C;
    case 0x807DE9Eu: goto L_807DE9E;
    case 0x807DEA0u: goto L_807DEA0;
    case 0x807DEA2u: goto L_807DEA2;
    default: goto bad;
    }
L_807DE50: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807DE52: cyc -= 2; ADDS(r5, r1, 0x0u);
L_807DE54: cyc -= 2; r0 = ldr32(r5 + 0);
L_807DE56: cyc -= 2; r4 = ldr16(r0 + 2);
L_807DE58: cyc -= 2; r6 = ldr16(r0 + 4);
L_807DE5A: cyc -= 2; CMP(r4, 0x0u);
L_807DE5C: cyc -= 2; if (!fz) goto L_807DE64;
L_807DE5E: cyc -= 2; r0 = 0x2034350u;
L_807DE60: cyc -= 2; r4 = rd8(r0 + 6);
L_807DE62: cyc -= 2; r6 = rd8(r0 + 7);
L_807DE64: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807DE66: cyc -= 2; r14 = 0x8052E6Au;
L_807DE68: cyc -= 2; { u32 t = r14 + 3342; r14 = 0x807DE6Bu; pc = t & ~1u; goto out; }
L_807DE6A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807DE6C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807DE6E: cyc -= 2; r0 = 0x2002A40u;
L_807DE70: cyc -= 2; ADDS(r0, r0, 0xC0u);
L_807DE72: cyc -= 2; r0 = ldr16(r0 + 0);
L_807DE74: cyc -= 2; CMP(r2, r0);
L_807DE76: cyc -= 2; if (!fz && fn == fv) goto L_807DE7A;
L_807DE78: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807DE7A: cyc -= 2; w32(r5 + 20, r1);
L_807DE7C: cyc -= 2; CMP(r1, 0x0u);
L_807DE7E: cyc -= 2; if (fz) goto L_807DE98;
L_807DE80: cyc -= 2; SUBS(r0, 0u, r2);
L_807DE82: cyc -= 2; r14 = 0x8051E86u;
L_807DE84: cyc -= 2; { u32 t = r14 + 1122; r14 = 0x807DE87u; pc = t & ~1u; goto out; }
L_807DE86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807DE88: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807DE8A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807DE8C: cyc -= 2; r14 = 0x80A6E90u;
L_807DE8E: cyc -= 2; { u32 t = r14 + 1408; r14 = 0x807DE91u; pc = t & ~1u; goto out; }
L_807DE90: cyc -= 2; r1 = 0x2034350u;
L_807DE92: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807DE94: cyc -= 2; w8(r1 + 6, r0);
L_807DE96: cyc -= 2; w8(r1 + 7, r0);
L_807DE98: cyc -= 2; r2 = 0x2033280u;
L_807DE9A: cyc -= 2; r1 = rd8(r2 + 7);
L_807DE9C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DE9E: cyc -= 2; r0 |= r1; NZ(r0);
L_807DEA0: cyc -= 2; w8(r2 + 7, r0);
L_807DEA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DEA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6629(void)
{
    REGS();
    switch (pc) {
    case 0x807DEB0u: goto L_807DEB0;
    case 0x807DEB2u: goto L_807DEB2;
    case 0x807DEB4u: goto L_807DEB4;
    case 0x807DEB6u: goto L_807DEB6;
    case 0x807DEB8u: goto L_807DEB8;
    case 0x807DEBAu: goto L_807DEBA;
    case 0x807DEBCu: goto L_807DEBC;
    case 0x807DEBEu: goto L_807DEBE;
    case 0x807DEC0u: goto L_807DEC0;
    case 0x807DEC2u: goto L_807DEC2;
    case 0x807DEC4u: goto L_807DEC4;
    case 0x807DEC6u: goto L_807DEC6;
    case 0x807DEC8u: goto L_807DEC8;
    default: goto bad;
    }
L_807DEB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807DEB2: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807DEB4: cyc -= 2; r0 = ldr32(r4 + 0);
L_807DEB6: cyc -= 2; r0 = ldr16(r0 + 2);
L_807DEB8: cyc -= 2; r14 = 0x8053EBCu;
L_807DEBA: cyc -= 2; { u32 t = r14 + 440; r14 = 0x807DEBDu; pc = t & ~1u; goto out; }
L_807DEBC: cyc -= 2; w32(r4 + 20, r0);
L_807DEBE: cyc -= 2; r2 = 0x2033280u;
L_807DEC0: cyc -= 2; r1 = rd8(r2 + 7);
L_807DEC2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DEC4: cyc -= 2; r0 |= r1; NZ(r0);
L_807DEC6: cyc -= 2; w8(r2 + 7, r0);
L_807DEC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DECAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6630(void)
{
    REGS();
    switch (pc) {
    case 0x807DED0u: goto L_807DED0;
    case 0x807DED2u: goto L_807DED2;
    case 0x807DED4u: goto L_807DED4;
    case 0x807DED6u: goto L_807DED6;
    case 0x807DED8u: goto L_807DED8;
    case 0x807DEDAu: goto L_807DEDA;
    case 0x807DEDCu: goto L_807DEDC;
    case 0x807DEDEu: goto L_807DEDE;
    case 0x807DEE0u: goto L_807DEE0;
    case 0x807DEE2u: goto L_807DEE2;
    case 0x807DEE4u: goto L_807DEE4;
    case 0x807DEE6u: goto L_807DEE6;
    default: goto bad;
    }
L_807DED0: cyc -= 2; r0 = 0x2034350u;
L_807DED2: cyc -= 2; r2 = rd8(r0 + 6);
L_807DED4: cyc -= 2; SUBS(r0, 0u, r2);
L_807DED6: cyc -= 2; r0 |= r2; NZ(r0);
L_807DED8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_807DEDA: cyc -= 2; w32(r1 + 20, r0);
L_807DEDC: cyc -= 2; r2 = 0x2033280u;
L_807DEDE: cyc -= 2; r1 = rd8(r2 + 7);
L_807DEE0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DEE2: cyc -= 2; r0 |= r1; NZ(r0);
L_807DEE4: cyc -= 2; w8(r2 + 7, r0);
L_807DEE6: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807DEE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6631(void)
{
    REGS();
    switch (pc) {
    case 0x807DEF0u: goto L_807DEF0;
    case 0x807DEF2u: goto L_807DEF2;
    case 0x807DEF4u: goto L_807DEF4;
    case 0x807DEF6u: goto L_807DEF6;
    case 0x807DEF8u: goto L_807DEF8;
    case 0x807DEFAu: goto L_807DEFA;
    case 0x807DEFCu: goto L_807DEFC;
    case 0x807DEFEu: goto L_807DEFE;
    case 0x807DF00u: goto L_807DF00;
    case 0x807DF02u: goto L_807DF02;
    case 0x807DF04u: goto L_807DF04;
    case 0x807DF06u: goto L_807DF06;
    case 0x807DF08u: goto L_807DF08;
    case 0x807DF0Au: goto L_807DF0A;
    default: goto bad;
    }
L_807DEF0: cyc -= 2; r0 = ldr32(r1 + 0);
L_807DEF2: cyc -= 2; r0 = ldr16(r0 + 2);
L_807DEF4: cyc -= 2; r2 = ldr32(r1 + 4);
L_807DEF6: cyc -= 2; r2 &= r0; NZ(r2);
L_807DEF8: cyc -= 2; SUBS(r0, 0u, r2);
L_807DEFA: cyc -= 2; r0 |= r2; NZ(r0);
L_807DEFC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_807DEFE: cyc -= 2; w32(r1 + 20, r0);
L_807DF00: cyc -= 2; r2 = 0x2033280u;
L_807DF02: cyc -= 2; r1 = rd8(r2 + 7);
L_807DF04: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DF06: cyc -= 2; r0 |= r1; NZ(r0);
L_807DF08: cyc -= 2; w8(r2 + 7, r0);
L_807DF0A: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807DF0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6632(void)
{
    REGS();
    switch (pc) {
    case 0x807DF10u: goto L_807DF10;
    case 0x807DF12u: goto L_807DF12;
    case 0x807DF14u: goto L_807DF14;
    case 0x807DF16u: goto L_807DF16;
    case 0x807DF18u: goto L_807DF18;
    case 0x807DF1Au: goto L_807DF1A;
    case 0x807DF1Cu: goto L_807DF1C;
    case 0x807DF1Eu: goto L_807DF1E;
    case 0x807DF20u: goto L_807DF20;
    case 0x807DF22u: goto L_807DF22;
    case 0x807DF24u: goto L_807DF24;
    case 0x807DF26u: goto L_807DF26;
    case 0x807DF28u: goto L_807DF28;
    case 0x807DF2Au: goto L_807DF2A;
    case 0x807DF2Cu: goto L_807DF2C;
    case 0x807DF2Eu: goto L_807DF2E;
    case 0x807DF30u: goto L_807DF30;
    default: goto bad;
    }
L_807DF10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807DF12: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807DF14: cyc -= 2; r0 = ldr32(r2 + 0);
L_807DF16: cyc -= 2; r1 = ldr16(r0 + 2);
L_807DF18: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807DF1A: cyc -= 2; r0 = ldr32(r2 + 4);
L_807DF1C: cyc -= 2; r0 &= r1; NZ(r0);
L_807DF1E: cyc -= 2; CMP(r1, r0);
L_807DF20: cyc -= 2; if (!fz) goto L_807DF24;
L_807DF22: cyc -= 2; r3 = 0x1u; NZ(r3);
L_807DF24: cyc -= 2; w32(r2 + 20, r3);
L_807DF26: cyc -= 2; r2 = 0x2033280u;
L_807DF28: cyc -= 2; r1 = rd8(r2 + 7);
L_807DF2A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DF2C: cyc -= 2; r0 |= r1; NZ(r0);
L_807DF2E: cyc -= 2; w8(r2 + 7, r0);
L_807DF30: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DF32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6633(void)
{
    REGS();
    switch (pc) {
    case 0x807DF38u: goto L_807DF38;
    case 0x807DF3Au: goto L_807DF3A;
    case 0x807DF3Cu: goto L_807DF3C;
    case 0x807DF3Eu: goto L_807DF3E;
    case 0x807DF40u: goto L_807DF40;
    case 0x807DF42u: goto L_807DF42;
    case 0x807DF44u: goto L_807DF44;
    case 0x807DF46u: goto L_807DF46;
    case 0x807DF48u: goto L_807DF48;
    case 0x807DF4Au: goto L_807DF4A;
    case 0x807DF4Cu: goto L_807DF4C;
    case 0x807DF4Eu: goto L_807DF4E;
    case 0x807DF50u: goto L_807DF50;
    case 0x807DF52u: goto L_807DF52;
    case 0x807DF54u: goto L_807DF54;
    case 0x807DF56u: goto L_807DF56;
    default: goto bad;
    }
L_807DF38: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807DF3A: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807DF3C: cyc -= 2; r0 = ldr32(r2 + 0);
L_807DF3E: cyc -= 2; r1 = ldr16(r0 + 2);
L_807DF40: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807DF42: cyc -= 2; r0 = ldr32(r2 + 4);
L_807DF44: cyc -= 2; CMP(r1, r0);
L_807DF46: cyc -= 2; if (!fz) goto L_807DF4A;
L_807DF48: cyc -= 2; r3 = 0x1u; NZ(r3);
L_807DF4A: cyc -= 2; w32(r2 + 20, r3);
L_807DF4C: cyc -= 2; r2 = 0x2033280u;
L_807DF4E: cyc -= 2; r1 = rd8(r2 + 7);
L_807DF50: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DF52: cyc -= 2; r0 |= r1; NZ(r0);
L_807DF54: cyc -= 2; w8(r2 + 7, r0);
L_807DF56: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DF58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6634(void)
{
    REGS();
    switch (pc) {
    case 0x807DF5Cu: goto L_807DF5C;
    case 0x807DF5Eu: goto L_807DF5E;
    case 0x807DF60u: goto L_807DF60;
    case 0x807DF62u: goto L_807DF62;
    case 0x807DF64u: goto L_807DF64;
    case 0x807DF66u: goto L_807DF66;
    case 0x807DF68u: goto L_807DF68;
    case 0x807DF6Au: goto L_807DF6A;
    case 0x807DF6Cu: goto L_807DF6C;
    case 0x807DF6Eu: goto L_807DF6E;
    case 0x807DF70u: goto L_807DF70;
    case 0x807DF72u: goto L_807DF72;
    case 0x807DF74u: goto L_807DF74;
    case 0x807DF76u: goto L_807DF76;
    case 0x807DF78u: goto L_807DF78;
    case 0x807DF7Au: goto L_807DF7A;
    case 0x807DF7Cu: goto L_807DF7C;
    case 0x807DF7Eu: goto L_807DF7E;
    default: goto bad;
    }
L_807DF5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807DF5E: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807DF60: cyc -= 2; r0 = ldr32(r4 + 0);
L_807DF62: cyc -= 2; r14 = 0x8015F66u;
L_807DF64: cyc -= 2; { u32 t = r14 + 2678; r14 = 0x807DF67u; pc = t & ~1u; goto out; }
L_807DF66: cyc -= 2; r1 = 0x3003F80u;
L_807DF68: cyc -= 2; r1 = ldr32(r1 + 48);
L_807DF6A: cyc -= 2; r0 &= r1; NZ(r0);
L_807DF6C: cyc -= 2; SUBS(r1, 0u, r0);
L_807DF6E: cyc -= 2; r1 |= r0; NZ(r1);
L_807DF70: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_807DF72: cyc -= 2; w32(r4 + 20, r1);
L_807DF74: cyc -= 2; r2 = 0x2033280u;
L_807DF76: cyc -= 2; r1 = rd8(r2 + 7);
L_807DF78: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DF7A: cyc -= 2; r0 |= r1; NZ(r0);
L_807DF7C: cyc -= 2; w8(r2 + 7, r0);
L_807DF7E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DF80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6635(void)
{
    REGS();
    switch (pc) {
    case 0x807DF88u: goto L_807DF88;
    case 0x807DF8Au: goto L_807DF8A;
    case 0x807DF8Cu: goto L_807DF8C;
    case 0x807DF8Eu: goto L_807DF8E;
    case 0x807DF90u: goto L_807DF90;
    case 0x807DF92u: goto L_807DF92;
    case 0x807DF94u: goto L_807DF94;
    case 0x807DF96u: goto L_807DF96;
    case 0x807DF98u: goto L_807DF98;
    case 0x807DF9Au: goto L_807DF9A;
    case 0x807DF9Cu: goto L_807DF9C;
    case 0x807DF9Eu: goto L_807DF9E;
    default: goto bad;
    }
L_807DF88: cyc -= 2; r0 = 0x3003F80u;
L_807DF8A: cyc -= 2; r0 = ldr32(r0 + 48);
L_807DF8C: cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r0 = v >> 7; NZ(r0); }
L_807DF8E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807DF90: cyc -= 2; r0 &= r2; NZ(r0);
L_807DF92: cyc -= 2; w32(r1 + 20, r0);
L_807DF94: cyc -= 2; r2 = 0x2033280u;
L_807DF96: cyc -= 2; r1 = rd8(r2 + 7);
L_807DF98: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DF9A: cyc -= 2; r0 |= r1; NZ(r0);
L_807DF9C: cyc -= 2; w8(r2 + 7, r0);
L_807DF9E: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807DFA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6636(void)
{
    REGS();
    switch (pc) {
    case 0x807DFA8u: goto L_807DFA8;
    case 0x807DFAAu: goto L_807DFAA;
    case 0x807DFACu: goto L_807DFAC;
    case 0x807DFAEu: goto L_807DFAE;
    case 0x807DFB0u: goto L_807DFB0;
    case 0x807DFB2u: goto L_807DFB2;
    case 0x807DFB4u: goto L_807DFB4;
    case 0x807DFB6u: goto L_807DFB6;
    case 0x807DFB8u: goto L_807DFB8;
    case 0x807DFBAu: goto L_807DFBA;
    case 0x807DFBCu: goto L_807DFBC;
    default: goto bad;
    }
L_807DFA8: cyc -= 2; r2 = ldr32(r0 + 52);
L_807DFAA: cyc -= 2; SUBS(r0, 0u, r2);
L_807DFAC: cyc -= 2; r0 |= r2; NZ(r0);
L_807DFAE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_807DFB0: cyc -= 2; w32(r1 + 20, r0);
L_807DFB2: cyc -= 2; r2 = 0x2033280u;
L_807DFB4: cyc -= 2; r1 = rd8(r2 + 7);
L_807DFB6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DFB8: cyc -= 2; r0 |= r1; NZ(r0);
L_807DFBA: cyc -= 2; w8(r2 + 7, r0);
L_807DFBC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807DFBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6637(void)
{
    REGS();
    switch (pc) {
    case 0x807DFC4u: goto L_807DFC4;
    case 0x807DFC6u: goto L_807DFC6;
    case 0x807DFC8u: goto L_807DFC8;
    case 0x807DFCAu: goto L_807DFCA;
    case 0x807DFCCu: goto L_807DFCC;
    case 0x807DFCEu: goto L_807DFCE;
    case 0x807DFD0u: goto L_807DFD0;
    case 0x807DFD2u: goto L_807DFD2;
    case 0x807DFD4u: goto L_807DFD4;
    case 0x807DFD6u: goto L_807DFD6;
    case 0x807DFD8u: goto L_807DFD8;
    case 0x807DFDAu: goto L_807DFDA;
    case 0x807DFDCu: goto L_807DFDC;
    case 0x807DFDEu: goto L_807DFDE;
    case 0x807DFE0u: goto L_807DFE0;
    case 0x807DFE2u: goto L_807DFE2;
    case 0x807DFE4u: goto L_807DFE4;
    default: goto bad;
    }
L_807DFC4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807DFC6: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807DFC8: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807DFCA: cyc -= 2; r0 = ldr32(r2 + 0);
L_807DFCC: cyc -= 2; r1 = 0x3001160u;
L_807DFCE: cyc -= 2; r0 = ldr16(r0 + 2);
L_807DFD0: cyc -= 2; r1 = rd8(r1 + 12);
L_807DFD2: cyc -= 2; CMP(r0, r1);
L_807DFD4: cyc -= 2; if (!fz) goto L_807DFD8;
L_807DFD6: cyc -= 2; r3 = 0x1u; NZ(r3);
L_807DFD8: cyc -= 2; w32(r2 + 20, r3);
L_807DFDA: cyc -= 2; r2 = 0x2033280u;
L_807DFDC: cyc -= 2; r1 = rd8(r2 + 7);
L_807DFDE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DFE0: cyc -= 2; r0 |= r1; NZ(r0);
L_807DFE2: cyc -= 2; w8(r2 + 7, r0);
L_807DFE4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DFE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6638(void)
{
    REGS();
    switch (pc) {
    case 0x807DFF0u: goto L_807DFF0;
    case 0x807DFF2u: goto L_807DFF2;
    case 0x807DFF4u: goto L_807DFF4;
    case 0x807DFF6u: goto L_807DFF6;
    case 0x807DFF8u: goto L_807DFF8;
    case 0x807DFFAu: goto L_807DFFA;
    case 0x807DFFCu: goto L_807DFFC;
    case 0x807DFFEu: goto L_807DFFE;
    case 0x807E000u: goto L_807E000;
    case 0x807E002u: goto L_807E002;
    case 0x807E004u: goto L_807E004;
    case 0x807E006u: goto L_807E006;
    case 0x807E008u: goto L_807E008;
    case 0x807E00Au: goto L_807E00A;
    case 0x807E00Cu: goto L_807E00C;
    case 0x807E00Eu: goto L_807E00E;
    case 0x807E010u: goto L_807E010;
    default: goto bad;
    }
L_807DFF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807DFF2: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807DFF4: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807DFF6: cyc -= 2; r0 = ldr32(r2 + 0);
L_807DFF8: cyc -= 2; r1 = 0x3001160u;
L_807DFFA: cyc -= 2; r0 = ldr16(r0 + 2);
L_807DFFC: cyc -= 2; r1 = rd8(r1 + 20);
L_807DFFE: cyc -= 2; CMP(r0, r1);
L_807E000: cyc -= 2; if (!fz) goto L_807E004;
L_807E002: cyc -= 2; r3 = 0x1u; NZ(r3);
L_807E004: cyc -= 2; w32(r2 + 20, r3);
L_807E006: cyc -= 2; r2 = 0x2033280u;
L_807E008: cyc -= 2; r1 = rd8(r2 + 7);
L_807E00A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807E00C: cyc -= 2; r0 |= r1; NZ(r0);
L_807E00E: cyc -= 2; w8(r2 + 7, r0);
L_807E010: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E012u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6639(void)
{
    REGS();
    switch (pc) {
    case 0x807E01Cu: goto L_807E01C;
    case 0x807E01Eu: goto L_807E01E;
    case 0x807E020u: goto L_807E020;
    case 0x807E022u: goto L_807E022;
    case 0x807E024u: goto L_807E024;
    case 0x807E026u: goto L_807E026;
    case 0x807E028u: goto L_807E028;
    case 0x807E02Au: goto L_807E02A;
    case 0x807E02Cu: goto L_807E02C;
    default: goto bad;
    }
L_807E01C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E01E: cyc -= 2; r0 = ldr32(r1 + 0);
L_807E020: cyc -= 2; r14 = 0x8016024u;
L_807E022: cyc -= 2; { u32 t = r14 + 2488; r14 = 0x807E025u; pc = t & ~1u; goto out; }
L_807E024: cyc -= 2; r2 = 0x2033280u;
L_807E026: cyc -= 2; r1 = ldr32(r2 + 0);
L_807E028: cyc -= 2; r1 |= r0; NZ(r1);
L_807E02A: cyc -= 2; w32(r2 + 0, r1);
L_807E02C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E02Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6640(void)
{
    REGS();
    switch (pc) {
    case 0x807E034u: goto L_807E034;
    case 0x807E036u: goto L_807E036;
    case 0x807E038u: goto L_807E038;
    case 0x807E03Au: goto L_807E03A;
    case 0x807E03Cu: goto L_807E03C;
    case 0x807E03Eu: goto L_807E03E;
    case 0x807E040u: goto L_807E040;
    case 0x807E042u: goto L_807E042;
    case 0x807E044u: goto L_807E044;
    default: goto bad;
    }
L_807E034: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E036: cyc -= 2; r0 = ldr32(r1 + 0);
L_807E038: cyc -= 2; r14 = 0x801603Cu;
L_807E03A: cyc -= 2; { u32 t = r14 + 2464; r14 = 0x807E03Du; pc = t & ~1u; goto out; }
L_807E03C: cyc -= 2; r2 = 0x2033280u;
L_807E03E: cyc -= 2; r1 = ldr32(r2 + 0);
L_807E040: cyc -= 2; r1 &= ~r0; NZ(r1);
L_807E042: cyc -= 2; w32(r2 + 0, r1);
L_807E044: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E046u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6641(void)
{
    REGS();
    switch (pc) {
    case 0x807E04Cu: goto L_807E04C;
    case 0x807E04Eu: goto L_807E04E;
    case 0x807E050u: goto L_807E050;
    case 0x807E052u: goto L_807E052;
    case 0x807E054u: goto L_807E054;
    case 0x807E056u: goto L_807E056;
    case 0x807E058u: goto L_807E058;
    case 0x807E05Au: goto L_807E05A;
    case 0x807E05Cu: goto L_807E05C;
    case 0x807E05Eu: goto L_807E05E;
    case 0x807E060u: goto L_807E060;
    case 0x807E062u: goto L_807E062;
    case 0x807E064u: goto L_807E064;
    default: goto bad;
    }
L_807E04C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E04E: cyc -= 2; r0 = ldr32(r1 + 0);
L_807E050: cyc -= 2; r0 = ldr16(r0 + 2);
L_807E052: cyc -= 2; r14 = 0x807C056u;
L_807E054: cyc -= 2; { u32 t = r14 + 1666; r14 = 0x807E057u; pc = t & ~1u; goto out; }
L_807E056: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E058: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E05A: cyc -= 2; r1 = ldr32(r1 + 0);
L_807E05C: cyc -= 2; r0 = ldr16(r1 + 2);
L_807E05E: cyc -= 2; r1 = ldr16(r1 + 4);
L_807E060: cyc -= 2; r14 = 0x807C064u;
L_807E062: cyc -= 2; { u32 t = r14 + 1628; r14 = 0x807E065u; pc = t & ~1u; goto out; }
L_807E064: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E066u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6642(void)
{
    REGS();
    switch (pc) {
    case 0x807E068u: goto L_807E068;
    case 0x807E06Au: goto L_807E06A;
    case 0x807E06Cu: goto L_807E06C;
    case 0x807E06Eu: goto L_807E06E;
    case 0x807E070u: goto L_807E070;
    case 0x807E072u: goto L_807E072;
    case 0x807E074u: goto L_807E074;
    case 0x807E076u: goto L_807E076;
    case 0x807E078u: goto L_807E078;
    case 0x807E07Au: goto L_807E07A;
    case 0x807E07Cu: goto L_807E07C;
    case 0x807E07Eu: goto L_807E07E;
    case 0x807E080u: goto L_807E080;
    case 0x807E082u: goto L_807E082;
    case 0x807E084u: goto L_807E084;
    case 0x807E086u: goto L_807E086;
    case 0x807E088u: goto L_807E088;
    case 0x807E08Au: goto L_807E08A;
    case 0x807E08Cu: goto L_807E08C;
    case 0x807E08Eu: goto L_807E08E;
    case 0x807E090u: goto L_807E090;
    case 0x807E092u: goto L_807E092;
    case 0x807E094u: goto L_807E094;
    case 0x807E096u: goto L_807E096;
    default: goto bad;
    }
L_807E068: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E06A: cyc -= 2; r0 = ldr32(r1 + 0);
L_807E06C: cyc -= 2; r0 = ldr16(r0 + 2);
L_807E06E: cyc -= 2; r14 = 0x807C072u;
L_807E070: cyc -= 2; { u32 t = r14 + 1766; r14 = 0x807E073u; pc = t & ~1u; goto out; }
L_807E072: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E074: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E076: cyc -= 2; r0 = ldr32(r1 + 0);
L_807E078: cyc -= 2; r0 = ldr16(r0 + 2);
L_807E07A: cyc -= 2; r14 = 0x807C07Eu;
L_807E07C: cyc -= 2; { u32 t = r14 + 1706; r14 = 0x807E07Fu; pc = t & ~1u; goto out; }
L_807E07E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E080: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E082: cyc -= 2; r0 = ldr32(r1 + 0);
L_807E084: cyc -= 2; r0 = ldr16(r0 + 2);
L_807E086: cyc -= 2; r14 = 0x807C08Au;
L_807E088: cyc -= 2; { u32 t = r14 + 1818; r14 = 0x807E08Bu; pc = t & ~1u; goto out; }
L_807E08A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E08C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E08E: cyc -= 2; r0 = ldr32(r1 + 0);
L_807E090: cyc -= 2; r0 = ldr16(r0 + 2);
L_807E092: cyc -= 2; r14 = 0x807C096u;
L_807E094: cyc -= 2; { u32 t = r14 + 1694; r14 = 0x807E097u; pc = t & ~1u; goto out; }
L_807E096: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E098u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6643(void)
{
    REGS();
    switch (pc) {
    case 0x807E098u: goto L_807E098;
    case 0x807E09Au: goto L_807E09A;
    case 0x807E09Cu: goto L_807E09C;
    case 0x807E09Eu: goto L_807E09E;
    case 0x807E0A0u: goto L_807E0A0;
    case 0x807E0A2u: goto L_807E0A2;
    case 0x807E0A4u: goto L_807E0A4;
    case 0x807E0A6u: goto L_807E0A6;
    case 0x807E0A8u: goto L_807E0A8;
    case 0x807E0AAu: goto L_807E0AA;
    case 0x807E0ACu: goto L_807E0AC;
    case 0x807E0AEu: goto L_807E0AE;
    case 0x807E0B0u: goto L_807E0B0;
    default: goto bad;
    }
L_807E098: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E09A: cyc -= 2; r0 = ldr32(r1 + 0);
L_807E09C: cyc -= 2; r0 = ldr16(r0 + 2);
L_807E09E: cyc -= 2; r14 = 0x807C0A2u;
L_807E0A0: cyc -= 2; { u32 t = r14 + 1806; r14 = 0x807E0A3u; pc = t & ~1u; goto out; }
L_807E0A2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E0A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807E0A6: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807E0A8: cyc -= 2; r0 = ldr32(r4 + 0);
L_807E0AA: cyc -= 2; r14 = 0x80160AEu;
L_807E0AC: cyc -= 2; { u32 t = r14 + 2336; r14 = 0x807E0AFu; pc = t & ~1u; goto out; }
L_807E0AE: cyc -= 2; w16(r4 + 16, r0);
L_807E0B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E0B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6644(void)
{
    REGS();
    switch (pc) {
    case 0x807E0B4u: goto L_807E0B4;
    case 0x807E0B6u: goto L_807E0B6;
    case 0x807E0B8u: goto L_807E0B8;
    case 0x807E0BAu: goto L_807E0BA;
    case 0x807E0BCu: goto L_807E0BC;
    case 0x807E0BEu: goto L_807E0BE;
    case 0x807E0C0u: goto L_807E0C0;
    case 0x807E0C2u: goto L_807E0C2;
    case 0x807E0C4u: goto L_807E0C4;
    case 0x807E0C6u: goto L_807E0C6;
    case 0x807E0C8u: goto L_807E0C8;
    case 0x807E0CAu: goto L_807E0CA;
    default: goto bad;
    }
L_807E0B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E0B6: cyc -= 2; r0 = ldr32(r1 + 0);
L_807E0B8: cyc -= 2; r14 = 0x80160BCu;
L_807E0BA: cyc -= 2; { u32 t = r14 + 2336; r14 = 0x807E0BDu; pc = t & ~1u; goto out; }
L_807E0BC: cyc -= 2; r2 = 0x2033280u;
L_807E0BE: cyc -= 2; r1 = ldr32(r2 + 0);
L_807E0C0: cyc -= 2; r1 &= r0; NZ(r1);
L_807E0C2: cyc -= 2; CMP(r1, r0);
L_807E0C4: cyc -= 2; if (fz) goto L_807E0CA;
L_807E0C6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807E0C8: cyc -= 2; w8(r2 + 6, r0);
L_807E0CA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E0CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6645(void)
{
    REGS();
    switch (pc) {
    case 0x807E0D0u: goto L_807E0D0;
    case 0x807E0D2u: goto L_807E0D2;
    case 0x807E0D4u: goto L_807E0D4;
    case 0x807E0D6u: goto L_807E0D6;
    case 0x807E0D8u: goto L_807E0D8;
    case 0x807E0DAu: goto L_807E0DA;
    case 0x807E0DCu: goto L_807E0DC;
    case 0x807E0DEu: goto L_807E0DE;
    case 0x807E0E0u: goto L_807E0E0;
    case 0x807E0E2u: goto L_807E0E2;
    case 0x807E0E4u: goto L_807E0E4;
    case 0x807E0E6u: goto L_807E0E6;
    case 0x807E0E8u: goto L_807E0E8;
    default: goto bad;
    }
L_807E0D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E0D2: cyc -= 2; r0 = ldr32(r1 + 0);
L_807E0D4: cyc -= 2; r14 = 0x80160D8u;
L_807E0D6: cyc -= 2; { u32 t = r14 + 2308; r14 = 0x807E0D9u; pc = t & ~1u; goto out; }
L_807E0D8: cyc -= 2; r3 = 0x2033280u;
L_807E0DA: cyc -= 2; r2 = ldr32(r3 + 0);
L_807E0DC: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807E0DE: cyc -= 2; r1 &= r0; NZ(r1);
L_807E0E0: cyc -= 2; CMP(r1, r0);
L_807E0E2: cyc -= 2; if (fz) { pc = 0x807E0F0u; goto out; }
L_807E0E4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807E0E6: cyc -= 2; w8(r3 + 6, r0);
L_807E0E8: cyc -= 2; { pc = 0x807E0FCu; goto out; }
    pc = 0x807E0EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6646(void)
{
    REGS();
    switch (pc) {
    case 0x807E0F0u: goto L_807E0F0;
    case 0x807E0F2u: goto L_807E0F2;
    case 0x807E0F4u: goto L_807E0F4;
    case 0x807E0F6u: goto L_807E0F6;
    case 0x807E0F8u: goto L_807E0F8;
    case 0x807E0FAu: goto L_807E0FA;
    case 0x807E0FCu: goto L_807E0FC;
    default: goto bad;
    }
L_807E0F0: cyc -= 2; r2 &= ~r1; NZ(r2);
L_807E0F2: cyc -= 2; w32(r3 + 0, r2);
L_807E0F4: cyc -= 2; r1 = rd8(r3 + 7);
L_807E0F6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807E0F8: cyc -= 2; r0 |= r1; NZ(r0);
L_807E0FA: cyc -= 2; w8(r3 + 7, r0);
L_807E0FC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E0FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6647(void)
{
    REGS();
    switch (pc) {
    case 0x807E100u: goto L_807E100;
    case 0x807E102u: goto L_807E102;
    case 0x807E104u: goto L_807E104;
    case 0x807E106u: goto L_807E106;
    case 0x807E108u: goto L_807E108;
    case 0x807E10Au: goto L_807E10A;
    case 0x807E10Cu: goto L_807E10C;
    case 0x807E10Eu: goto L_807E10E;
    case 0x807E110u: goto L_807E110;
    default: goto bad;
    }
L_807E100: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E102: cyc -= 2; r0 = 0x3001160u;
L_807E104: cyc -= 2; r0 = rd8(r0 + 12);
L_807E106: cyc -= 2; CMP(r0, 0x8u);
L_807E108: cyc -= 2; if (!fz) { pc = 0x807E11Cu; goto out; }
L_807E10A: cyc -= 2; r1 = 0x2033280u;
L_807E10C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807E10E: cyc -= 2; w8(r1 + 6, r0);
L_807E110: cyc -= 2; { pc = 0x807E120u; goto out; }
    pc = 0x807E112u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6648(void)
{
    REGS();
    switch (pc) {
    case 0x807E11Cu: goto L_807E11C;
    case 0x807E11Eu: goto L_807E11E;
    case 0x807E120u: goto L_807E120;
    default: goto bad;
    }
L_807E11C: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_807E11E: cyc -= 2; w16(r1 + 16, r0);
L_807E120: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E122u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6649(void)
{
    REGS();
    switch (pc) {
    case 0x807E124u: goto L_807E124;
    case 0x807E126u: goto L_807E126;
    case 0x807E128u: goto L_807E128;
    case 0x807E12Au: goto L_807E12A;
    case 0x807E12Cu: goto L_807E12C;
    case 0x807E12Eu: goto L_807E12E;
    case 0x807E130u: goto L_807E130;
    case 0x807E132u: goto L_807E132;
    case 0x807E134u: goto L_807E134;
    case 0x807E136u: goto L_807E136;
    case 0x807E138u: goto L_807E138;
    default: goto bad;
    }
L_807E124: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E126: cyc -= 2; r0 = 0x3001160u;
L_807E128: cyc -= 2; r0 = rd8(r0 + 12);
L_807E12A: cyc -= 2; CMP(r0, 0x17u);
L_807E12C: cyc -= 2; if (fz) { pc = 0x807E144u; goto out; }
L_807E12E: cyc -= 2; r2 = 0x2033280u;
L_807E130: cyc -= 2; r1 = rd8(r2 + 7);
L_807E132: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807E134: cyc -= 2; r0 |= r1; NZ(r0);
L_807E136: cyc -= 2; w8(r2 + 7, r0);
L_807E138: cyc -= 2; { pc = 0x807E14Au; goto out; }
    pc = 0x807E13Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6650(void)
{
    REGS();
    switch (pc) {
    case 0x807E144u: goto L_807E144;
    case 0x807E146u: goto L_807E146;
    case 0x807E148u: goto L_807E148;
    case 0x807E14Au: goto L_807E14A;
    default: goto bad;
    }
L_807E144: cyc -= 2; r1 = 0x2033280u;
L_807E146: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807E148: cyc -= 2; w8(r1 + 6, r0);
L_807E14A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E14Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6651(void)
{
    REGS();
    switch (pc) {
    case 0x807E150u: goto L_807E150;
    case 0x807E152u: goto L_807E152;
    case 0x807E154u: goto L_807E154;
    case 0x807E156u: goto L_807E156;
    case 0x807E158u: goto L_807E158;
    case 0x807E15Au: goto L_807E15A;
    case 0x807E15Cu: goto L_807E15C;
    case 0x807E15Eu: goto L_807E15E;
    case 0x807E160u: goto L_807E160;
    case 0x807E162u: goto L_807E162;
    case 0x807E164u: goto L_807E164;
    default: goto bad;
    }
L_807E150: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E152: cyc -= 2; r0 = 0x3000BF0u;
L_807E154: cyc -= 2; r1 = rd8(r0 + 15);
L_807E156: cyc -= 2; r0 = 0x4u; NZ(r0);
L_807E158: cyc -= 2; r0 &= r1; NZ(r0);
L_807E15A: cyc -= 2; CMP(r0, 0x0u);
L_807E15C: cyc -= 2; if (fz) { pc = 0x807E170u; goto out; }
L_807E15E: cyc -= 2; r1 = 0x2033280u;
L_807E160: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807E162: cyc -= 2; w8(r1 + 6, r0);
L_807E164: cyc -= 2; { pc = 0x807E17Au; goto out; }
    pc = 0x807E166u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6652(void)
{
    REGS();
    switch (pc) {
    case 0x807E170u: goto L_807E170;
    case 0x807E172u: goto L_807E172;
    case 0x807E174u: goto L_807E174;
    case 0x807E176u: goto L_807E176;
    case 0x807E178u: goto L_807E178;
    case 0x807E17Au: goto L_807E17A;
    default: goto bad;
    }
L_807E170: cyc -= 2; r2 = 0x2033280u;
L_807E172: cyc -= 2; r1 = rd8(r2 + 7);
L_807E174: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807E176: cyc -= 2; r0 |= r1; NZ(r0);
L_807E178: cyc -= 2; w8(r2 + 7, r0);
L_807E17A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E17Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6653(void)
{
    REGS();
    switch (pc) {
    case 0x807E180u: goto L_807E180;
    case 0x807E182u: goto L_807E182;
    case 0x807E184u: goto L_807E184;
    case 0x807E186u: goto L_807E186;
    case 0x807E188u: goto L_807E188;
    case 0x807E18Au: goto L_807E18A;
    case 0x807E18Cu: goto L_807E18C;
    case 0x807E18Eu: goto L_807E18E;
    case 0x807E190u: goto L_807E190;
    default: goto bad;
    }
L_807E180: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E182: cyc -= 2; r0 = 0x3000FD0u;
L_807E184: cyc -= 2; r0 = rd8(r0 + 0);
L_807E186: cyc -= 2; CMP(r0, 0x0u);
L_807E188: cyc -= 2; if (fz) goto L_807E190;
L_807E18A: cyc -= 2; r1 = 0x2033280u;
L_807E18C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807E18E: cyc -= 2; w8(r1 + 6, r0);
L_807E190: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E192u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6654(void)
{
    REGS();
    switch (pc) {
    case 0x807E19Cu: goto L_807E19C;
    case 0x807E19Eu: goto L_807E19E;
    case 0x807E1A0u: goto L_807E1A0;
    case 0x807E1A2u: goto L_807E1A2;
    case 0x807E1A4u: goto L_807E1A4;
    default: goto bad;
    }
L_807E19C: cyc -= 2; r2 = 0x2033280u;
L_807E19E: cyc -= 2; r0 = ldr32(r1 + 0);
L_807E1A0: cyc -= 2; r0 = ldr16(r0 + 2);
L_807E1A2: cyc -= 2; w8(r2 + 8, r0);
L_807E1A4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807E1A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6655(void)
{
    REGS();
    switch (pc) {
    case 0x807E1ACu: goto L_807E1AC;
    case 0x807E1AEu: goto L_807E1AE;
    case 0x807E1B0u: goto L_807E1B0;
    case 0x807E1B2u: goto L_807E1B2;
    case 0x807E1B4u: goto L_807E1B4;
    case 0x807E1B6u: goto L_807E1B6;
    case 0x807E1B8u: goto L_807E1B8;
    default: goto bad;
    }
L_807E1AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E1AE: cyc -= 2; r0 = ldr32(r1 + 0);
L_807E1B0: cyc -= 2; r14 = 0x80161B4u;
L_807E1B2: cyc -= 2; { u32 t = r14 + 2088; r14 = 0x807E1B5u; pc = t & ~1u; goto out; }
L_807E1B4: cyc -= 2; r1 = 0x3000FD0u;
L_807E1B6: cyc -= 2; w32(r1 + 4, r0);
L_807E1B8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E1BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6656(void)
{
    REGS();
    switch (pc) {
    case 0x807E1C0u: goto L_807E1C0;
    case 0x807E1C2u: goto L_807E1C2;
    case 0x807E1C4u: goto L_807E1C4;
    case 0x807E1C6u: goto L_807E1C6;
    case 0x807E1C8u: goto L_807E1C8;
    case 0x807E1CAu: goto L_807E1CA;
    default: goto bad;
    }
L_807E1C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E1C2: cyc -= 2; r0 = 0x2033280u;
L_807E1C4: cyc -= 2; r0 = rd8(r0 + 8);
L_807E1C6: cyc -= 2; r14 = 0x804F1CAu;
L_807E1C8: cyc -= 2; { u32 t = r14 + 2918; r14 = 0x807E1CBu; pc = t & ~1u; goto out; }
L_807E1CA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E1CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6657(void)
{
    REGS();
    switch (pc) {
    case 0x807E1D0u: goto L_807E1D0;
    default: goto bad;
    }
L_807E1D0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807E1D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6658(void)
{
    REGS();
    switch (pc) {
    case 0x807E1D4u: goto L_807E1D4;
    case 0x807E1D6u: goto L_807E1D6;
    case 0x807E1D8u: goto L_807E1D8;
    case 0x807E1DAu: goto L_807E1DA;
    case 0x807E1DCu: goto L_807E1DC;
    case 0x807E1DEu: goto L_807E1DE;
    case 0x807E1E0u: goto L_807E1E0;
    default: goto bad;
    }
L_807E1D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E1D6: cyc -= 2; r0 = 0x2033280u;
L_807E1D8: cyc -= 2; r1 = rd8(r0 + 8);
L_807E1DA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_807E1DC: cyc -= 2; r14 = 0x804F1E0u;
L_807E1DE: cyc -= 2; { u32 t = r14 + 2736; r14 = 0x807E1E1u; pc = t & ~1u; goto out; }
L_807E1E0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E1E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6659(void)
{
    REGS();
    switch (pc) {
    case 0x807E1E8u: goto L_807E1E8;
    case 0x807E1EAu: goto L_807E1EA;
    case 0x807E1ECu: goto L_807E1EC;
    case 0x807E1EEu: goto L_807E1EE;
    case 0x807E1F0u: goto L_807E1F0;
    case 0x807E1F2u: goto L_807E1F2;
    case 0x807E1F4u: goto L_807E1F4;
    default: goto bad;
    }
L_807E1E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E1EA: cyc -= 2; r0 = 0x2033280u;
L_807E1EC: cyc -= 2; r1 = rd8(r0 + 8);
L_807E1EE: cyc -= 2; r0 = 0x5u; NZ(r0);
L_807E1F0: cyc -= 2; r14 = 0x804F1F4u;
L_807E1F2: cyc -= 2; { u32 t = r14 + 2716; r14 = 0x807E1F5u; pc = t & ~1u; goto out; }
L_807E1F4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E1F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6660(void)
{
    REGS();
    switch (pc) {
    case 0x807E1FCu: goto L_807E1FC;
    case 0x807E1FEu: goto L_807E1FE;
    case 0x807E200u: goto L_807E200;
    case 0x807E202u: goto L_807E202;
    case 0x807E204u: goto L_807E204;
    case 0x807E206u: goto L_807E206;
    case 0x807E208u: goto L_807E208;
    default: goto bad;
    }
L_807E1FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E1FE: cyc -= 2; r0 = 0x2033280u;
L_807E200: cyc -= 2; r1 = rd8(r0 + 8);
L_807E202: cyc -= 2; r0 = 0x6u; NZ(r0);
L_807E204: cyc -= 2; r14 = 0x804F208u;
L_807E206: cyc -= 2; { u32 t = r14 + 2696; r14 = 0x807E209u; pc = t & ~1u; goto out; }
L_807E208: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E20Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6661(void)
{
    REGS();
    switch (pc) {
    case 0x807E210u: goto L_807E210;
    case 0x807E212u: goto L_807E212;
    case 0x807E214u: goto L_807E214;
    case 0x807E216u: goto L_807E216;
    case 0x807E218u: goto L_807E218;
    case 0x807E21Au: goto L_807E21A;
    case 0x807E21Cu: goto L_807E21C;
    default: goto bad;
    }
L_807E210: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E212: cyc -= 2; r0 = 0x2033280u;
L_807E214: cyc -= 2; r1 = rd8(r0 + 8);
L_807E216: cyc -= 2; r0 = 0x7u; NZ(r0);
L_807E218: cyc -= 2; r14 = 0x804F21Cu;
L_807E21A: cyc -= 2; { u32 t = r14 + 2676; r14 = 0x807E21Du; pc = t & ~1u; goto out; }
L_807E21C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E21Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6662(void)
{
    REGS();
    switch (pc) {
    case 0x807E224u: goto L_807E224;
    case 0x807E226u: goto L_807E226;
    case 0x807E228u: goto L_807E228;
    case 0x807E22Au: goto L_807E22A;
    case 0x807E22Cu: goto L_807E22C;
    default: goto bad;
    }
L_807E224: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E226: cyc -= 2; r0 = 0x10u; NZ(r0);
L_807E228: cyc -= 2; r14 = 0x807E22Cu;
L_807E22A: cyc -= 2; { u32 t = r14 + 16; r14 = 0x807E22Du; pc = t & ~1u; goto out; }
L_807E22C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E22Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6663(void)
{
    REGS();
    switch (pc) {
    case 0x807E230u: goto L_807E230;
    case 0x807E232u: goto L_807E232;
    case 0x807E234u: goto L_807E234;
    case 0x807E236u: goto L_807E236;
    case 0x807E238u: goto L_807E238;
    default: goto bad;
    }
L_807E230: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E232: cyc -= 2; r0 = 0x11u; NZ(r0);
L_807E234: cyc -= 2; r14 = 0x807E238u;
L_807E236: cyc -= 2; { u32 t = r14 + 4; r14 = 0x807E239u; pc = t & ~1u; goto out; }
L_807E238: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E23Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6664(void)
{
    REGS();
    switch (pc) {
    case 0x807E23Cu: goto L_807E23C;
    case 0x807E23Eu: goto L_807E23E;
    case 0x807E240u: goto L_807E240;
    case 0x807E242u: goto L_807E242;
    case 0x807E244u: goto L_807E244;
    case 0x807E246u: goto L_807E246;
    case 0x807E248u: goto L_807E248;
    case 0x807E24Au: goto L_807E24A;
    case 0x807E24Cu: goto L_807E24C;
    case 0x807E24Eu: goto L_807E24E;
    case 0x807E250u: goto L_807E250;
    case 0x807E252u: goto L_807E252;
    case 0x807E254u: goto L_807E254;
    case 0x807E256u: goto L_807E256;
    case 0x807E258u: goto L_807E258;
    case 0x807E25Au: goto L_807E25A;
    case 0x807E25Cu: goto L_807E25C;
    default: goto bad;
    }
L_807E23C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807E23E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807E240: cyc -= 2; r2 = 0x3000BF0u;
L_807E242: cyc -= 2; r3 = ldr32(r2 + 48);
L_807E244: cyc -= 2; CMP(r3, 0x0u);
L_807E246: cyc -= 2; if (fz) { pc = 0x807E264u; goto out; }
L_807E248: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_807E24A: cyc -= 2; r1 = ldrsh(r3 + r0);
L_807E24C: cyc -= 2; r4 = 0xAu; NZ(r4);
L_807E24E: cyc -= 2; r0 = ldrsh(r2 + r4);
L_807E250: cyc -= 2; SUBS(r4, r1, r0);
L_807E252: cyc -= 2; r0 = 0x32u; NZ(r0);
L_807E254: cyc -= 2; r1 = ldrsh(r3 + r0);
L_807E256: cyc -= 2; r3 = 0xCu; NZ(r3);
L_807E258: cyc -= 2; r0 = ldrsh(r2 + r3);
L_807E25A: cyc -= 2; SUBS(r1, r1, r0);
L_807E25C: cyc -= 2; { pc = 0x807E268u; goto out; }
    pc = 0x807E25Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6665(void)
{
    REGS();
    switch (pc) {
    case 0x807E264u: goto L_807E264;
    case 0x807E266u: goto L_807E266;
    case 0x807E268u: goto L_807E268;
    case 0x807E26Au: goto L_807E26A;
    case 0x807E26Cu: goto L_807E26C;
    case 0x807E26Eu: goto L_807E26E;
    case 0x807E270u: goto L_807E270;
    case 0x807E272u: goto L_807E272;
    case 0x807E274u: goto L_807E274;
    default: goto bad;
    }
L_807E264: cyc -= 2; r4 = 0x78u; NZ(r4);
L_807E266: cyc -= 2; r1 = 0x50u; NZ(r1);
L_807E268: cyc -= 2; r0 = 0x2033280u;
L_807E26A: cyc -= 2; r3 = rd8(r0 + 8);
L_807E26C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807E26E: cyc -= 2; ADDS(r2, r5, 0x0u);
L_807E270: cyc -= 2; r14 = 0x804F274u;
L_807E272: cyc -= 2; { u32 t = r14 + 2776; r14 = 0x807E275u; pc = t & ~1u; goto out; }
L_807E274: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E276u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6666(void)
{
    REGS();
    switch (pc) {
    case 0x807E27Cu: goto L_807E27C;
    case 0x807E27Eu: goto L_807E27E;
    case 0x807E280u: goto L_807E280;
    case 0x807E282u: goto L_807E282;
    case 0x807E284u: goto L_807E284;
    case 0x807E286u: goto L_807E286;
    case 0x807E288u: goto L_807E288;
    case 0x807E28Au: goto L_807E28A;
    case 0x807E28Cu: goto L_807E28C;
    case 0x807E28Eu: goto L_807E28E;
    case 0x807E290u: goto L_807E290;
    case 0x807E292u: goto L_807E292;
    case 0x807E294u: goto L_807E294;
    case 0x807E296u: goto L_807E296;
    default: goto bad;
    }
L_807E27C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E27E: cyc -= 2; r0 = ldr32(r1 + 0);
L_807E280: cyc -= 2; r0 = ldr16(r0 + 2);
L_807E282: cyc -= 2; r14 = 0x804F286u;
L_807E284: cyc -= 2; { u32 t = r14 + 2542; r14 = 0x807E287u; pc = t & ~1u; goto out; }
L_807E286: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E288: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E28A: cyc -= 2; r0 = 0x3003F80u;
L_807E28C: cyc -= 2; ADDS(r0, r0, 0x8Bu);
L_807E28E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_807E290: cyc -= 2; w8(r0 + 0, r1);
L_807E292: cyc -= 2; r14 = 0x8078296u;
L_807E294: cyc -= 2; { u32 t = r14 + 734; r14 = 0x807E297u; pc = t & ~1u; goto out; }
L_807E296: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E298u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6667(void)
{
    REGS();
    switch (pc) {
    case 0x807E29Cu: goto L_807E29C;
    case 0x807E29Eu: goto L_807E29E;
    case 0x807E2A0u: goto L_807E2A0;
    case 0x807E2A2u: goto L_807E2A2;
    case 0x807E2A4u: goto L_807E2A4;
    default: goto bad;
    }
L_807E29C: cyc -= 2; r0 = 0x3003F80u;
L_807E29E: cyc -= 2; ADDS(r0, r0, 0x8Bu);
L_807E2A0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807E2A2: cyc -= 2; w8(r0 + 0, r1);
L_807E2A4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807E2A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6668(void)
{
    REGS();
    switch (pc) {
    case 0x807E2ACu: goto L_807E2AC;
    case 0x807E2AEu: goto L_807E2AE;
    case 0x807E2B0u: goto L_807E2B0;
    case 0x807E2B2u: goto L_807E2B2;
    case 0x807E2B4u: goto L_807E2B4;
    default: goto bad;
    }
L_807E2AC: cyc -= 2; r0 = 0x3003F80u;
L_807E2AE: cyc -= 2; ADDS(r0, r0, 0x8Bu);
L_807E2B0: cyc -= 2; r1 = 0x3u; NZ(r1);
L_807E2B2: cyc -= 2; w8(r0 + 0, r1);
L_807E2B4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807E2B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6669(void)
{
    REGS();
    switch (pc) {
    case 0x807E2BCu: goto L_807E2BC;
    case 0x807E2BEu: goto L_807E2BE;
    case 0x807E2C0u: goto L_807E2C0;
    case 0x807E2C2u: goto L_807E2C2;
    case 0x807E2C4u: goto L_807E2C4;
    case 0x807E2C6u: goto L_807E2C6;
    case 0x807E2C8u: goto L_807E2C8;
    case 0x807E2CAu: goto L_807E2CA;
    case 0x807E2CCu: goto L_807E2CC;
    case 0x807E2CEu: goto L_807E2CE;
    case 0x807E2D0u: goto L_807E2D0;
    case 0x807E2D2u: goto L_807E2D2;
    case 0x807E2D4u: goto L_807E2D4;
    case 0x807E2D6u: goto L_807E2D6;
    case 0x807E2D8u: goto L_807E2D8;
    case 0x807E2DAu: goto L_807E2DA;
    case 0x807E2DCu: goto L_807E2DC;
    case 0x807E2DEu: goto L_807E2DE;
    case 0x807E2E0u: goto L_807E2E0;
    default: goto bad;
    }
L_807E2BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E2BE: cyc -= 2; r0 = ldr32(r1 + 0);
L_807E2C0: cyc -= 2; r14 = 0x80162C4u;
L_807E2C2: cyc -= 2; { u32 t = r14 + 1816; r14 = 0x807E2C5u; pc = t & ~1u; goto out; }
L_807E2C4: cyc -= 2; r3 = 0x3003F80u;
L_807E2C6: cyc -= 2; w8(r3 + 12, r0);
L_807E2C8: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r2 = v >> 8; NZ(r2); }
L_807E2CA: cyc -= 2; ADDS(r1, r3, 0x0u);
L_807E2CC: cyc -= 2; ADDS(r1, r1, 0x38u);
L_807E2CE: cyc -= 2; w8(r1 + 0, r2);
L_807E2D0: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_807E2D2: cyc -= 2; ADDS(r2, r3, 0x0u);
L_807E2D4: cyc -= 2; ADDS(r2, r2, 0x39u);
L_807E2D6: cyc -= 2; w8(r2 + 0, r1);
L_807E2D8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_807E2DA: cyc -= 2; ADDS(r1, r3, 0x0u);
L_807E2DC: cyc -= 2; ADDS(r1, r1, 0x3Au);
L_807E2DE: cyc -= 2; w8(r1 + 0, r0);
L_807E2E0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E2E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6670(void)
{
    REGS();
    switch (pc) {
    case 0x807E2E8u: goto L_807E2E8;
    case 0x807E2EAu: goto L_807E2EA;
    case 0x807E2ECu: goto L_807E2EC;
    case 0x807E2EEu: goto L_807E2EE;
    case 0x807E2F0u: goto L_807E2F0;
    case 0x807E2F2u: goto L_807E2F2;
    case 0x807E2F4u: goto L_807E2F4;
    default: goto bad;
    }
L_807E2E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E2EA: cyc -= 2; r0 = ldr32(r1 + 0);
L_807E2EC: cyc -= 2; r14 = 0x80162F0u;
L_807E2EE: cyc -= 2; { u32 t = r14 + 1772; r14 = 0x807E2F1u; pc = t & ~1u; goto out; }
L_807E2F0: cyc -= 2; r14 = 0x807D2F4u;
L_807E2F2: cyc -= 2; { u32 t = r14 + 604; r14 = 0x807E2F5u; pc = t & ~1u; goto out; }
L_807E2F4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E2F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6671(void)
{
    REGS();
    switch (pc) {
    case 0x807E2F8u: goto L_807E2F8;
    case 0x807E2FAu: goto L_807E2FA;
    case 0x807E2FCu: goto L_807E2FC;
    case 0x807E2FEu: goto L_807E2FE;
    case 0x807E300u: goto L_807E300;
    default: goto bad;
    }
L_807E2F8: cyc -= 2; r2 = 0x3003F80u;
L_807E2FA: cyc -= 2; r0 = ldr32(r1 + 0);
L_807E2FC: cyc -= 2; r0 = ldr16(r0 + 2);
L_807E2FE: cyc -= 2; w16(r2 + 8, r0);
L_807E300: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807E302u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6672(void)
{
    REGS();
    switch (pc) {
    case 0x807E308u: goto L_807E308;
    case 0x807E30Au: goto L_807E30A;
    case 0x807E30Cu: goto L_807E30C;
    case 0x807E30Eu: goto L_807E30E;
    case 0x807E310u: goto L_807E310;
    case 0x807E312u: goto L_807E312;
    case 0x807E314u: goto L_807E314;
    case 0x807E316u: goto L_807E316;
    case 0x807E318u: goto L_807E318;
    case 0x807E31Au: goto L_807E31A;
    case 0x807E31Cu: goto L_807E31C;
    default: goto bad;
    }
L_807E308: cyc -= 2; r0 = 0x80169C8u;
L_807E30A: cyc -= 2; r0 = ldr16(r0 + 0);
L_807E30C: cyc -= 2; r2 = 0x3FFu;
L_807E30E: cyc -= 2; r2 &= r0; NZ(r2);
L_807E310: cyc -= 2; r3 = 0x3001160u;
L_807E312: cyc -= 2; r0 = ldr32(r1 + 0);
L_807E314: cyc -= 2; r0 = ldr16(r0 + 0);
L_807E316: cyc -= 2; SUBS(r0, r0, r2);
L_807E318: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807E31A: cyc -= 2; w8(r3 + 20, r0);
L_807E31C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807E31Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6673(void)
{
    REGS();
    switch (pc) {
    case 0x807E32Cu: goto L_807E32C;
    case 0x807E32Eu: goto L_807E32E;
    case 0x807E330u: goto L_807E330;
    case 0x807E332u: goto L_807E332;
    case 0x807E334u: goto L_807E334;
    case 0x807E336u: goto L_807E336;
    case 0x807E338u: goto L_807E338;
    case 0x807E33Au: goto L_807E33A;
    case 0x807E33Cu: goto L_807E33C;
    case 0x807E33Eu: goto L_807E33E;
    case 0x807E340u: goto L_807E340;
    case 0x807E342u: goto L_807E342;
    case 0x807E344u: goto L_807E344;
    default: goto bad;
    }
L_807E32C: cyc -= 2; r1 = ldr32(r1 + 0);
L_807E32E: cyc -= 2; r1 = ldr16(r1 + 2);
L_807E330: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807E332: cyc -= 2; w8(r0 + 12, r1);
L_807E334: cyc -= 2; w8(r0 + 13, r2);
L_807E336: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_807E338: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807E33A: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807E33C: cyc -= 2; r0 = ldr32(r4 + 0);
L_807E33E: cyc -= 2; r14 = 0x8016342u;
L_807E340: cyc -= 2; { u32 t = r14 + 1690; r14 = 0x807E343u; pc = t & ~1u; goto out; }
L_807E342: cyc -= 2; w32(r4 + 4, r0);
L_807E344: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E346u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6674(void)
{
    REGS();
    switch (pc) {
    case 0x807E348u: goto L_807E348;
    case 0x807E34Au: goto L_807E34A;
    case 0x807E34Cu: goto L_807E34C;
    case 0x807E34Eu: goto L_807E34E;
    case 0x807E350u: goto L_807E350;
    case 0x807E352u: goto L_807E352;
    case 0x807E354u: goto L_807E354;
    case 0x807E356u: goto L_807E356;
    case 0x807E358u: goto L_807E358;
    case 0x807E35Au: goto L_807E35A;
    case 0x807E35Cu: goto L_807E35C;
    case 0x807E35Eu: goto L_807E35E;
    case 0x807E360u: goto L_807E360;
    case 0x807E362u: goto L_807E362;
    case 0x807E364u: goto L_807E364;
    case 0x807E366u: goto L_807E366;
    case 0x807E368u: goto L_807E368;
    case 0x807E36Au: goto L_807E36A;
    case 0x807E36Cu: goto L_807E36C;
    case 0x807E36Eu: goto L_807E36E;
    case 0x807E370u: goto L_807E370;
    case 0x807E372u: goto L_807E372;
    case 0x807E374u: goto L_807E374;
    case 0x807E376u: goto L_807E376;
    case 0x807E378u: goto L_807E378;
    case 0x807E37Au: goto L_807E37A;
    case 0x807E37Cu: goto L_807E37C;
    case 0x807E37Eu: goto L_807E37E;
    case 0x807E380u: goto L_807E380;
    case 0x807E382u: goto L_807E382;
    case 0x807E384u: goto L_807E384;
    default: goto bad;
    }
L_807E348: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_807E34A: cyc -= 2; r2 = rd8(r0 + 0);
L_807E34C: cyc -= 2; w32(r1 + 4, r2);
L_807E34E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807E350: cyc -= 2; w8(r0 + 0, r1);
L_807E352: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_807E354: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E356: cyc -= 2; r3 = ldr32(r1 + 0);
L_807E358: cyc -= 2; r2 = ldr16(r3 + 2);
L_807E35A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807E35C: cyc -= 2; ADDS(r1, r1, 0x80u);
L_807E35E: cyc -= 2; w16(r1 + 0, r2);
L_807E360: cyc -= 2; r1 = ldr16(r3 + 2);
L_807E362: cyc -= 2; r14 = 0x8003366u;
L_807E364: cyc -= 2; { u32 t = r14 + 4062; r14 = 0x807E367u; pc = t & ~1u; goto out; }
L_807E366: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E368: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E36A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807E36C: cyc -= 2; ADDS(r2, r2, 0x39u);
L_807E36E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807E370: cyc -= 2; r1 = ldrsb(r2 + r1);
L_807E372: cyc -= 2; CMP(r1, 0x0u);
L_807E374: cyc -= 2; if (fz) { pc = 0x807E38Cu; goto out; }
L_807E376: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807E378: cyc -= 2; w8(r2 + 0, r0);
L_807E37A: cyc -= 2; r2 = 0x2033280u;
L_807E37C: cyc -= 2; r1 = rd8(r2 + 7);
L_807E37E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807E380: cyc -= 2; r0 |= r1; NZ(r0);
L_807E382: cyc -= 2; w8(r2 + 7, r0);
L_807E384: cyc -= 2; { pc = 0x807E390u; goto out; }
    pc = 0x807E386u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6675(void)
{
    REGS();
    switch (pc) {
    case 0x807E38Cu: goto L_807E38C;
    case 0x807E38Eu: goto L_807E38E;
    case 0x807E390u: goto L_807E390;
    default: goto bad;
    }
L_807E38C: cyc -= 2; r0 = 0x2033280u;
L_807E38E: cyc -= 2; w8(r0 + 6, r1);
L_807E390: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E392u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6676(void)
{
    REGS();
    switch (pc) {
    case 0x807E398u: goto L_807E398;
    case 0x807E39Au: goto L_807E39A;
    case 0x807E39Cu: goto L_807E39C;
    case 0x807E39Eu: goto L_807E39E;
    case 0x807E3A0u: goto L_807E3A0;
    case 0x807E3A2u: goto L_807E3A2;
    case 0x807E3A4u: goto L_807E3A4;
    case 0x807E3A6u: goto L_807E3A6;
    case 0x807E3A8u: goto L_807E3A8;
    case 0x807E3AAu: goto L_807E3AA;
    case 0x807E3ACu: goto L_807E3AC;
    case 0x807E3AEu: goto L_807E3AE;
    case 0x807E3B0u: goto L_807E3B0;
    case 0x807E3B2u: goto L_807E3B2;
    case 0x807E3B4u: goto L_807E3B4;
    case 0x807E3B6u: goto L_807E3B6;
    case 0x807E3B8u: goto L_807E3B8;
    case 0x807E3BAu: goto L_807E3BA;
    case 0x807E3BCu: goto L_807E3BC;
    case 0x807E3BEu: goto L_807E3BE;
    case 0x807E3C0u: goto L_807E3C0;
    case 0x807E3C2u: goto L_807E3C2;
    case 0x807E3C4u: goto L_807E3C4;
    case 0x807E3C6u: goto L_807E3C6;
    case 0x807E3C8u: goto L_807E3C8;
    case 0x807E3CAu: goto L_807E3CA;
    case 0x807E3CCu: goto L_807E3CC;
    case 0x807E3CEu: goto L_807E3CE;
    case 0x807E3D0u: goto L_807E3D0;
    case 0x807E3D2u: goto L_807E3D2;
    case 0x807E3D4u: goto L_807E3D4;
    case 0x807E3D6u: goto L_807E3D6;
    case 0x807E3D8u: goto L_807E3D8;
    case 0x807E3DAu: goto L_807E3DA;
    case 0x807E3DCu: goto L_807E3DC;
    case 0x807E3DEu: goto L_807E3DE;
    case 0x807E3E0u: goto L_807E3E0;
    case 0x807E3E2u: goto L_807E3E2;
    case 0x807E3E4u: goto L_807E3E4;
    case 0x807E3E6u: goto L_807E3E6;
    case 0x807E3E8u: goto L_807E3E8;
    case 0x807E3EAu: goto L_807E3EA;
    case 0x807E3ECu: goto L_807E3EC;
    default: goto bad;
    }
L_807E398: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E39A: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807E39C: cyc -= 2; r1 = rd8(r2 + 24);
L_807E39E: cyc -= 2; CMP(r1, 0x0u);
L_807E3A0: cyc -= 2; if (fz) goto L_807E3B4;
L_807E3A2: cyc -= 2; CMP(r1, 0x1u);
L_807E3A4: cyc -= 2; if (fz) goto L_807E3D2;
L_807E3A6: cyc -= 2; r0 = rd8(r2 + 25);
L_807E3A8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_807E3AA: cyc -= 2; w8(r2 + 25, r0);
L_807E3AC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_807E3AE: cyc -= 2; CMP(r0, 0x0u);
L_807E3B0: cyc -= 2; if (fz) goto L_807E3EC;
L_807E3B2: cyc -= 2; goto L_807E3E6;
L_807E3B4: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807E3B6: cyc -= 2; ADDS(r3, r3, 0x39u);
L_807E3B8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807E3BA: cyc -= 2; r0 = ldrsb(r3 + r0);
L_807E3BC: cyc -= 2; CMP(r0, 0x0u);
L_807E3BE: cyc -= 2; if (fz) goto L_807E3E6;
L_807E3C0: cyc -= 2; w8(r3 + 0, r1);
L_807E3C2: cyc -= 2; r0 = rd8(r2 + 24);
L_807E3C4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807E3C6: cyc -= 2; w8(r2 + 24, r0);
L_807E3C8: cyc -= 2; r0 = ldr32(r2 + 0);
L_807E3CA: cyc -= 2; r0 = ldr16(r0 + 2);
L_807E3CC: cyc -= 2; r14 = 0x80553D0u;
L_807E3CE: cyc -= 2; { u32 t = r14 + 2856; r14 = 0x807E3D1u; pc = t & ~1u; goto out; }
L_807E3D0: cyc -= 2; goto L_807E3E6;
L_807E3D2: cyc -= 2; r0 = 0x2000050u;
L_807E3D4: cyc -= 2; r1 = rd8(r0 + 0);
L_807E3D6: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_807E3D8: cyc -= 2; r0 &= r1; NZ(r0);
L_807E3DA: cyc -= 2; CMP(r0, 0x0u);
L_807E3DC: cyc -= 2; if (!fz) goto L_807E3E6;
L_807E3DE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_807E3E0: cyc -= 2; w8(r2 + 24, r0);
L_807E3E2: cyc -= 2; r0 = 0xFu; NZ(r0);
L_807E3E4: cyc -= 2; w8(r2 + 25, r0);
L_807E3E6: cyc -= 2; r1 = 0x2033280u;
L_807E3E8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807E3EA: cyc -= 2; w8(r1 + 6, r0);
L_807E3EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E3EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6677(void)
{
    REGS();
    switch (pc) {
    case 0x807E3F8u: goto L_807E3F8;
    case 0x807E3FAu: goto L_807E3FA;
    case 0x807E3FCu: goto L_807E3FC;
    case 0x807E3FEu: goto L_807E3FE;
    case 0x807E400u: goto L_807E400;
    case 0x807E402u: goto L_807E402;
    case 0x807E404u: goto L_807E404;
    case 0x807E406u: goto L_807E406;
    case 0x807E408u: goto L_807E408;
    case 0x807E40Au: goto L_807E40A;
    case 0x807E40Cu: goto L_807E40C;
    case 0x807E40Eu: goto L_807E40E;
    case 0x807E410u: goto L_807E410;
    case 0x807E412u: goto L_807E412;
    case 0x807E414u: goto L_807E414;
    case 0x807E416u: goto L_807E416;
    case 0x807E418u: goto L_807E418;
    case 0x807E41Au: goto L_807E41A;
    case 0x807E41Cu: goto L_807E41C;
    case 0x807E41Eu: goto L_807E41E;
    case 0x807E420u: goto L_807E420;
    case 0x807E422u: goto L_807E422;
    case 0x807E424u: goto L_807E424;
    case 0x807E426u: goto L_807E426;
    case 0x807E428u: goto L_807E428;
    case 0x807E42Au: goto L_807E42A;
    case 0x807E42Cu: goto L_807E42C;
    case 0x807E42Eu: goto L_807E42E;
    case 0x807E430u: goto L_807E430;
    case 0x807E432u: goto L_807E432;
    case 0x807E434u: goto L_807E434;
    case 0x807E436u: goto L_807E436;
    case 0x807E438u: goto L_807E438;
    default: goto bad;
    }
L_807E3F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E3FA: cyc -= 2; r14 = 0x80773FEu;
L_807E3FC: cyc -= 2; { u32 t = r14 + 3494; r14 = 0x807E3FFu; pc = t & ~1u; goto out; }
L_807E3FE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E400: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E402: cyc -= 2; r14 = 0x8077406u;
L_807E404: cyc -= 2; { u32 t = r14 + 3846; r14 = 0x807E407u; pc = t & ~1u; goto out; }
L_807E406: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E408: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E40A: cyc -= 2; r1 = ldr32(r1 + 0);
L_807E40C: cyc -= 2; r1 = ldr16(r1 + 2);
L_807E40E: cyc -= 2; r14 = 0x8077412u;
L_807E410: cyc -= 2; { u32 t = r14 + 3486; r14 = 0x807E413u; pc = t & ~1u; goto out; }
L_807E412: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E414: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807E416: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807E418: cyc -= 2; r14 = 0x801D41Cu;
L_807E41A: cyc -= 2; { u32 t = r14 + 3112; r14 = 0x807E41Du; pc = t & ~1u; goto out; }
L_807E41C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807E41E: cyc -= 2; r0 = 0x2022740u;
L_807E420: cyc -= 2; r0 = rd8(r0 + 0);
L_807E422: cyc -= 2; CMP(r0, 0x1u);
L_807E424: cyc -= 2; if (fz) { pc = 0x807E448u; goto out; }
L_807E426: cyc -= 2; CMP(r0, 0x2u);
L_807E428: cyc -= 2; if (!fz) { pc = 0x807E464u; goto out; }
L_807E42A: cyc -= 2; r0 = 0x3003F80u;
L_807E42C: cyc -= 2; ADDS(r0, r0, 0x8Bu);
L_807E42E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_807E430: cyc -= 2; w8(r0 + 0, r1);
L_807E432: cyc -= 2; r0 = 0x2034490u;
L_807E434: cyc -= 2; w8(r0 + 0, r2);
L_807E436: cyc -= 2; w32(r4 + 20, r2);
L_807E438: cyc -= 2; { pc = 0x807E44Cu; goto out; }
    pc = 0x807E43Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6678(void)
{
    REGS();
    switch (pc) {
    case 0x807E448u: goto L_807E448;
    case 0x807E44Au: goto L_807E44A;
    case 0x807E44Cu: goto L_807E44C;
    case 0x807E44Eu: goto L_807E44E;
    case 0x807E450u: goto L_807E450;
    case 0x807E452u: goto L_807E452;
    case 0x807E454u: goto L_807E454;
    case 0x807E456u: goto L_807E456;
    case 0x807E458u: goto L_807E458;
    case 0x807E45Au: goto L_807E45A;
    case 0x807E45Cu: goto L_807E45C;
    default: goto bad;
    }
L_807E448: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807E44A: cyc -= 2; w32(r4 + 20, r0);
L_807E44C: cyc -= 2; CMP(r2, 0x0u);
L_807E44E: cyc -= 2; if (fz) { pc = 0x807E464u; goto out; }
L_807E450: cyc -= 2; r14 = 0x8078454u;
L_807E452: cyc -= 2; { u32 t = r14 + 1908; r14 = 0x807E455u; pc = t & ~1u; goto out; }
L_807E454: cyc -= 2; r0 = 0x3003F80u;
L_807E456: cyc -= 2; ADDS(r0, r0, 0x8Bu);
L_807E458: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807E45A: cyc -= 2; w8(r0 + 0, r1);
L_807E45C: cyc -= 2; { pc = 0x807E46Au; goto out; }
    pc = 0x807E45Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6679(void)
{
    REGS();
    switch (pc) {
    case 0x807E464u: goto L_807E464;
    case 0x807E466u: goto L_807E466;
    case 0x807E468u: goto L_807E468;
    case 0x807E46Au: goto L_807E46A;
    default: goto bad;
    }
L_807E464: cyc -= 2; r1 = 0x2033280u;
L_807E466: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807E468: cyc -= 2; w8(r1 + 6, r0);
L_807E46A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E46Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6680(void)
{
    REGS();
    switch (pc) {
    case 0x807E470u: goto L_807E470;
    case 0x807E472u: goto L_807E472;
    case 0x807E474u: goto L_807E474;
    case 0x807E476u: goto L_807E476;
    case 0x807E478u: goto L_807E478;
    case 0x807E47Au: goto L_807E47A;
    case 0x807E47Cu: goto L_807E47C;
    case 0x807E47Eu: goto L_807E47E;
    case 0x807E480u: goto L_807E480;
    case 0x807E482u: goto L_807E482;
    case 0x807E484u: goto L_807E484;
    case 0x807E486u: goto L_807E486;
    case 0x807E488u: goto L_807E488;
    case 0x807E48Au: goto L_807E48A;
    case 0x807E48Cu: goto L_807E48C;
    case 0x807E48Eu: goto L_807E48E;
    case 0x807E490u: goto L_807E490;
    case 0x807E492u: goto L_807E492;
    case 0x807E494u: goto L_807E494;
    case 0x807E496u: goto L_807E496;
    case 0x807E498u: goto L_807E498;
    case 0x807E49Au: goto L_807E49A;
    default: goto bad;
    }
L_807E470: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807E472: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807E474: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807E476: cyc -= 2; ADDS(r4, r4, 0x39u);
L_807E478: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807E47A: cyc -= 2; r0 = ldrsb(r4 + r0);
L_807E47C: cyc -= 2; CMP(r0, 0x2u);
L_807E47E: cyc -= 2; if (!fz) { pc = 0x807E4A0u; goto out; }
L_807E480: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807E482: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807E484: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807E486: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807E488: cyc -= 2; r14 = 0x801D48Cu;
L_807E48A: cyc -= 2; { u32 t = r14 + 2912; r14 = 0x807E48Du; pc = t & ~1u; goto out; }
L_807E48C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807E48E: cyc -= 2; w8(r4 + 0, r0);
L_807E490: cyc -= 2; r2 = 0x2033280u;
L_807E492: cyc -= 2; r1 = rd8(r2 + 7);
L_807E494: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807E496: cyc -= 2; r0 |= r1; NZ(r0);
L_807E498: cyc -= 2; w8(r2 + 7, r0);
L_807E49A: cyc -= 2; { pc = 0x807E4A6u; goto out; }
    pc = 0x807E49Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6681(void)
{
    REGS();
    switch (pc) {
    case 0x807E4A0u: goto L_807E4A0;
    case 0x807E4A2u: goto L_807E4A2;
    case 0x807E4A4u: goto L_807E4A4;
    case 0x807E4A6u: goto L_807E4A6;
    default: goto bad;
    }
L_807E4A0: cyc -= 2; r1 = 0x2033280u;
L_807E4A2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807E4A4: cyc -= 2; w8(r1 + 6, r0);
L_807E4A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E4A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6682(void)
{
    REGS();
    switch (pc) {
    case 0x807E4ACu: goto L_807E4AC;
    case 0x807E4AEu: goto L_807E4AE;
    case 0x807E4B0u: goto L_807E4B0;
    case 0x807E4B2u: goto L_807E4B2;
    case 0x807E4B4u: goto L_807E4B4;
    case 0x807E4B6u: goto L_807E4B6;
    case 0x807E4B8u: goto L_807E4B8;
    case 0x807E4BAu: goto L_807E4BA;
    case 0x807E4BCu: goto L_807E4BC;
    case 0x807E4BEu: goto L_807E4BE;
    case 0x807E4C0u: goto L_807E4C0;
    case 0x807E4C2u: goto L_807E4C2;
    case 0x807E4C4u: goto L_807E4C4;
    case 0x807E4C6u: goto L_807E4C6;
    case 0x807E4C8u: goto L_807E4C8;
    case 0x807E4CAu: goto L_807E4CA;
    case 0x807E4CCu: goto L_807E4CC;
    default: goto bad;
    }
L_807E4AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E4AE: cyc -= 2; r1 = ldr32(r1 + 0);
L_807E4B0: cyc -= 2; r1 = ldr16(r1 + 2);
L_807E4B2: cyc -= 2; r14 = 0x80774B6u;
L_807E4B4: cyc -= 2; { u32 t = r14 + 3334; r14 = 0x807E4B7u; pc = t & ~1u; goto out; }
L_807E4B6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E4B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E4BA: cyc -= 2; r0 = 0x2000050u;
L_807E4BC: cyc -= 2; r1 = rd8(r0 + 0);
L_807E4BE: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_807E4C0: cyc -= 2; r0 &= r1; NZ(r0);
L_807E4C2: cyc -= 2; CMP(r0, 0x0u);
L_807E4C4: cyc -= 2; if (fz) goto L_807E4CC;
L_807E4C6: cyc -= 2; r1 = 0x2033280u;
L_807E4C8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807E4CA: cyc -= 2; w8(r1 + 6, r0);
L_807E4CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E4CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6683(void)
{
    REGS();
    switch (pc) {
    case 0x807E4D8u: goto L_807E4D8;
    case 0x807E4DAu: goto L_807E4DA;
    case 0x807E4DCu: goto L_807E4DC;
    case 0x807E4DEu: goto L_807E4DE;
    case 0x807E4E0u: goto L_807E4E0;
    case 0x807E4E2u: goto L_807E4E2;
    case 0x807E4E4u: goto L_807E4E4;
    case 0x807E4E6u: goto L_807E4E6;
    case 0x807E4E8u: goto L_807E4E8;
    case 0x807E4EAu: goto L_807E4EA;
    case 0x807E4ECu: goto L_807E4EC;
    case 0x807E4EEu: goto L_807E4EE;
    case 0x807E4F0u: goto L_807E4F0;
    case 0x807E4F2u: goto L_807E4F2;
    case 0x807E4F4u: goto L_807E4F4;
    case 0x807E4F6u: goto L_807E4F6;
    case 0x807E4F8u: goto L_807E4F8;
    case 0x807E4FAu: goto L_807E4FA;
    case 0x807E4FCu: goto L_807E4FC;
    case 0x807E4FEu: goto L_807E4FE;
    case 0x807E500u: goto L_807E500;
    case 0x807E502u: goto L_807E502;
    case 0x807E504u: goto L_807E504;
    case 0x807E506u: goto L_807E506;
    case 0x807E508u: goto L_807E508;
    case 0x807E50Au: goto L_807E50A;
    case 0x807E50Cu: goto L_807E50C;
    default: goto bad;
    }
L_807E4D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E4DA: cyc -= 2; r0 = ldr32(r1 + 0);
L_807E4DC: cyc -= 2; r0 = ldr16(r0 + 2);
L_807E4DE: cyc -= 2; r14 = 0x80554E2u;
L_807E4E0: cyc -= 2; { u32 t = r14 + 2582; r14 = 0x807E4E3u; pc = t & ~1u; goto out; }
L_807E4E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E4E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E4E6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807E4E8: cyc -= 2; r0 = ldr32(r1 + 0);
L_807E4EA: cyc -= 2; r0 = ldr16(r0 + 2);
L_807E4EC: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807E4EE: cyc -= 2; r14 = 0x80554F2u;
L_807E4F0: cyc -= 2; { u32 t = r14 + 2598; r14 = 0x807E4F3u; pc = t & ~1u; goto out; }
L_807E4F2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E4F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807E4F6: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807E4F8: cyc -= 2; r0 = ldr32(r4 + 0);
L_807E4FA: cyc -= 2; r0 = ldr16(r0 + 2);
L_807E4FC: cyc -= 2; r14 = 0x8055500u;
L_807E4FE: cyc -= 2; { u32 t = r14 + 2552; r14 = 0x807E501u; pc = t & ~1u; goto out; }
L_807E500: cyc -= 2; r1 = 0x2000050u;
L_807E502: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807E504: cyc -= 2; w8(r1 + 6, r0);
L_807E506: cyc -= 2; r0 = ldr32(r4 + 0);
L_807E508: cyc -= 2; r0 = ldr16(r0 + 4);
L_807E50A: cyc -= 2; w8(r1 + 7, r0);
L_807E50C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E50Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6684(void)
{
    REGS();
    switch (pc) {
    case 0x807E514u: goto L_807E514;
    case 0x807E516u: goto L_807E516;
    case 0x807E518u: goto L_807E518;
    case 0x807E51Au: goto L_807E51A;
    case 0x807E51Cu: goto L_807E51C;
    case 0x807E51Eu: goto L_807E51E;
    case 0x807E520u: goto L_807E520;
    case 0x807E522u: goto L_807E522;
    case 0x807E524u: goto L_807E524;
    case 0x807E526u: goto L_807E526;
    case 0x807E528u: goto L_807E528;
    case 0x807E52Au: goto L_807E52A;
    case 0x807E52Cu: goto L_807E52C;
    default: goto bad;
    }
L_807E514: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E516: cyc -= 2; r0 = 0x2033280u;
L_807E518: cyc -= 2; r0 = rd8(r0 + 6);
L_807E51A: cyc -= 2; r2 = ldr32(r1 + 4);
L_807E51C: cyc -= 2; CMP(r0, r2);
L_807E51E: cyc -= 2; if (!fc || fz) { pc = 0x807E534u; goto out; }
L_807E520: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807E522: cyc -= 2; r1 = ldr32(r1 + 0);
L_807E524: cyc -= 2; ADDS(r1, r1, r0);
L_807E526: cyc -= 2; r0 = ldr16(r1 + 2);
L_807E528: cyc -= 2; r14 = 0x805552Cu;
L_807E52A: cyc -= 2; { u32 t = r14 + 2508; r14 = 0x807E52Du; pc = t & ~1u; goto out; }
L_807E52C: cyc -= 2; { pc = 0x807E53Au; goto out; }
    pc = 0x807E52Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6685(void)
{
    REGS();
    switch (pc) {
    case 0x807E534u: goto L_807E534;
    case 0x807E536u: goto L_807E536;
    case 0x807E538u: goto L_807E538;
    case 0x807E53Au: goto L_807E53A;
    case 0x807E53Cu: goto L_807E53C;
    case 0x807E53Eu: goto L_807E53E;
    case 0x807E540u: goto L_807E540;
    case 0x807E542u: goto L_807E542;
    case 0x807E544u: goto L_807E544;
    case 0x807E546u: goto L_807E546;
    case 0x807E548u: goto L_807E548;
    default: goto bad;
    }
L_807E534: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807E536: cyc -= 2; r14 = 0x805553Au;
L_807E538: cyc -= 2; { u32 t = r14 + 2494; r14 = 0x807E53Bu; pc = t & ~1u; goto out; }
L_807E53A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E53C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E53E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807E540: cyc -= 2; r0 = ldr32(r1 + 4);
L_807E542: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807E544: cyc -= 2; r14 = 0x8055548u;
L_807E546: cyc -= 2; { u32 t = r14 + 2512; r14 = 0x807E549u; pc = t & ~1u; goto out; }
L_807E548: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E54Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6686(void)
{
    REGS();
    switch (pc) {
    case 0x807E54Cu: goto L_807E54C;
    case 0x807E54Eu: goto L_807E54E;
    case 0x807E550u: goto L_807E550;
    case 0x807E552u: goto L_807E552;
    case 0x807E554u: goto L_807E554;
    case 0x807E556u: goto L_807E556;
    case 0x807E558u: goto L_807E558;
    default: goto bad;
    }
L_807E54C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E54E: cyc -= 2; r0 = ldr32(r1 + 0);
L_807E550: cyc -= 2; r0 = ldr16(r0 + 2);
L_807E552: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807E554: cyc -= 2; r14 = 0x8077558u;
L_807E556: cyc -= 2; { u32 t = r14 + 3964; r14 = 0x807E559u; pc = t & ~1u; goto out; }
L_807E558: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E55Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6687(void)
{
    REGS();
    switch (pc) {
    case 0x807E55Cu: goto L_807E55C;
    case 0x807E55Eu: goto L_807E55E;
    case 0x807E560u: goto L_807E560;
    case 0x807E562u: goto L_807E562;
    default: goto bad;
    }
L_807E55C: cyc -= 2; r0 = 0x2000040u;
L_807E55E: cyc -= 2; r0 = rd8(r0 + 1);
L_807E560: cyc -= 2; w32(r1 + 4, r0);
L_807E562: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807E564u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6688(void)
{
    REGS();
    switch (pc) {
    case 0x807E568u: goto L_807E568;
    case 0x807E56Au: goto L_807E56A;
    case 0x807E56Cu: goto L_807E56C;
    case 0x807E56Eu: goto L_807E56E;
    case 0x807E570u: goto L_807E570;
    case 0x807E572u: goto L_807E572;
    case 0x807E574u: goto L_807E574;
    case 0x807E576u: goto L_807E576;
    case 0x807E578u: goto L_807E578;
    case 0x807E57Au: goto L_807E57A;
    case 0x807E57Cu: goto L_807E57C;
    case 0x807E57Eu: goto L_807E57E;
    case 0x807E580u: goto L_807E580;
    case 0x807E582u: goto L_807E582;
    case 0x807E584u: goto L_807E584;
    case 0x807E586u: goto L_807E586;
    case 0x807E588u: goto L_807E588;
    case 0x807E58Au: goto L_807E58A;
    case 0x807E58Cu: goto L_807E58C;
    case 0x807E58Eu: goto L_807E58E;
    case 0x807E590u: goto L_807E590;
    default: goto bad;
    }
L_807E568: cyc -= 2; r1 = ldr32(r1 + 0);
L_807E56A: cyc -= 2; r1 = ldr16(r1 + 2);
L_807E56C: cyc -= 2; w8(r0 + 20, r1);
L_807E56E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_807E570: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807E572: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807E574: cyc -= 2; r2 = ldr32(r1 + 0);
L_807E576: cyc -= 2; r1 = ldr16(r2 + 2);
L_807E578: cyc -= 2; r3 = 0x3000BF0u;
L_807E57A: cyc -= 2; r0 = ldr16(r3 + 6);
L_807E57C: cyc -= 2; ADDS(r1, r1, r0);
L_807E57E: cyc -= 2; r2 = ldr16(r2 + 4);
L_807E580: cyc -= 2; r0 = ldr16(r3 + 8);
L_807E582: cyc -= 2; ADDS(r2, r2, r0);
L_807E584: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807E586: cyc -= 2; r14 = 0x800458Au;
L_807E588: cyc -= 2; { u32 t = r14 + 194; r14 = 0x807E58Bu; pc = t & ~1u; goto out; }
L_807E58A: cyc -= 2; r14 = 0x806E58Eu;
L_807E58C: cyc -= 2; { u32 t = r14 + 2658; r14 = 0x807E58Fu; pc = t & ~1u; goto out; }
L_807E58E: cyc -= 2; w8(r4 + 20, r0);
L_807E590: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E592u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6689(void)
{
    REGS();
    switch (pc) {
    case 0x807E598u: goto L_807E598;
    case 0x807E59Au: goto L_807E59A;
    case 0x807E59Cu: goto L_807E59C;
    case 0x807E59Eu: goto L_807E59E;
    case 0x807E5A0u: goto L_807E5A0;
    case 0x807E5A2u: goto L_807E5A2;
    case 0x807E5A4u: goto L_807E5A4;
    case 0x807E5A6u: goto L_807E5A6;
    case 0x807E5A8u: goto L_807E5A8;
    default: goto bad;
    }
L_807E598: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807E59A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807E59C: cyc -= 2; r1 = 0x3001160u;
L_807E59E: cyc -= 2; r14 = 0x80045A2u;
L_807E5A0: cyc -= 2; { u32 t = r14 + 186; r14 = 0x807E5A3u; pc = t & ~1u; goto out; }
L_807E5A2: cyc -= 2; r14 = 0x806E5A6u;
L_807E5A4: cyc -= 2; { u32 t = r14 + 2634; r14 = 0x807E5A7u; pc = t & ~1u; goto out; }
L_807E5A6: cyc -= 2; w8(r4 + 20, r0);
L_807E5A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E5AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6690(void)
{
    REGS();
    switch (pc) {
    case 0x807E5B0u: goto L_807E5B0;
    case 0x807E5B2u: goto L_807E5B2;
    case 0x807E5B4u: goto L_807E5B4;
    case 0x807E5B6u: goto L_807E5B6;
    case 0x807E5B8u: goto L_807E5B8;
    case 0x807E5BAu: goto L_807E5BA;
    case 0x807E5BCu: goto L_807E5BC;
    case 0x807E5BEu: goto L_807E5BE;
    case 0x807E5C0u: goto L_807E5C0;
    case 0x807E5C2u: goto L_807E5C2;
    case 0x807E5C4u: goto L_807E5C4;
    case 0x807E5C6u: goto L_807E5C6;
    default: goto bad;
    }
L_807E5B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807E5B2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807E5B4: cyc -= 2; r4 = 0x3001160u;
L_807E5B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807E5B8: cyc -= 2; r14 = 0x80045BCu;
L_807E5BA: cyc -= 2; { u32 t = r14 + 160; r14 = 0x807E5BDu; pc = t & ~1u; goto out; }
L_807E5BC: cyc -= 2; r14 = 0x806E5C0u;
L_807E5BE: cyc -= 2; { u32 t = r14 + 2608; r14 = 0x807E5C1u; pc = t & ~1u; goto out; }
L_807E5C0: cyc -= 2; r1 = 0xFEu; NZ(r1);
L_807E5C2: cyc -= 2; r0 &= r1; NZ(r0);
L_807E5C4: cyc -= 2; w8(r4 + 20, r0);
L_807E5C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E5C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6691(void)
{
    REGS();
    switch (pc) {
    case 0x807E5CCu: goto L_807E5CC;
    case 0x807E5CEu: goto L_807E5CE;
    case 0x807E5D0u: goto L_807E5D0;
    case 0x807E5D2u: goto L_807E5D2;
    case 0x807E5D4u: goto L_807E5D4;
    case 0x807E5D6u: goto L_807E5D6;
    case 0x807E5D8u: goto L_807E5D8;
    case 0x807E5DAu: goto L_807E5DA;
    case 0x807E5DCu: goto L_807E5DC;
    case 0x807E5DEu: goto L_807E5DE;
    case 0x807E5E0u: goto L_807E5E0;
    default: goto bad;
    }
L_807E5CC: cyc -= 2; r1 = ldr32(r1 + 0);
L_807E5CE: cyc -= 2; r1 = ldr16(r1 + 2);
L_807E5D0: cyc -= 2; w8(r0 + 21, r1);
L_807E5D2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_807E5D4: cyc -= 2; r1 = ldr32(r1 + 0);
L_807E5D6: cyc -= 2; r1 = ldr16(r1 + 2);
L_807E5D8: cyc -= 2; w8(r0 + 21, r1);
L_807E5DA: cyc -= 2; r1 = rd8(r0 + 21);
L_807E5DC: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_807E5DE: cyc -= 2; w8(r0 + 20, r1);
L_807E5E0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807E5E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6692(void)
{
    REGS();
    switch (pc) {
    case 0x807E5E4u: goto L_807E5E4;
    case 0x807E5E6u: goto L_807E5E6;
    case 0x807E5E8u: goto L_807E5E8;
    case 0x807E5EAu: goto L_807E5EA;
    case 0x807E5ECu: goto L_807E5EC;
    case 0x807E5EEu: goto L_807E5EE;
    case 0x807E5F0u: goto L_807E5F0;
    case 0x807E5F2u: goto L_807E5F2;
    case 0x807E5F4u: goto L_807E5F4;
    case 0x807E5F6u: goto L_807E5F6;
    case 0x807E5F8u: goto L_807E5F8;
    default: goto bad;
    }
L_807E5E4: cyc -= 2; r1 = ldr32(r1 + 0);
L_807E5E6: cyc -= 2; r1 = ldr16(r1 + 2);
L_807E5E8: cyc -= 2; w16(r0 + 36, r1);
L_807E5EA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_807E5EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807E5EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807E5F0: cyc -= 2; r0 = ldr32(r1 + 0);
L_807E5F2: cyc -= 2; r14 = 0x80165F6u;
L_807E5F4: cyc -= 2; { u32 t = r14 + 998; r14 = 0x807E5F7u; pc = t & ~1u; goto out; }
L_807E5F6: cyc -= 2; w32(r4 + 32, r0);
L_807E5F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E5FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6693(void)
{
    REGS();
    switch (pc) {
    case 0x807E5FCu: goto L_807E5FC;
    case 0x807E5FEu: goto L_807E5FE;
    case 0x807E600u: goto L_807E600;
    case 0x807E602u: goto L_807E602;
    case 0x807E604u: goto L_807E604;
    case 0x807E606u: goto L_807E606;
    case 0x807E608u: goto L_807E608;
    case 0x807E60Au: goto L_807E60A;
    case 0x807E60Cu: goto L_807E60C;
    case 0x807E60Eu: goto L_807E60E;
    case 0x807E610u: goto L_807E610;
    case 0x807E612u: goto L_807E612;
    default: goto bad;
    }
L_807E5FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807E5FE: cyc -= 2; r3 = 0x3000BF0u;
L_807E600: cyc -= 2; r2 = ldr32(r1 + 0);
L_807E602: cyc -= 2; r1 = ldr16(r2 + 2);
L_807E604: cyc -= 2; r4 = ldr16(r3 + 6);
L_807E606: cyc -= 2; ADDS(r1, r1, r4);
L_807E608: cyc -= 2; w16(r0 + 46, r1);
L_807E60A: cyc -= 2; r1 = ldr16(r2 + 4);
L_807E60C: cyc -= 2; r3 = ldr16(r3 + 8);
L_807E60E: cyc -= 2; ADDS(r1, r1, r3);
L_807E610: cyc -= 2; w16(r0 + 50, r1);
L_807E612: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E614u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6694(void)
{
    REGS();
    switch (pc) {
    case 0x807E618u: goto L_807E618;
    case 0x807E61Au: goto L_807E61A;
    case 0x807E61Cu: goto L_807E61C;
    case 0x807E61Eu: goto L_807E61E;
    case 0x807E620u: goto L_807E620;
    case 0x807E622u: goto L_807E622;
    case 0x807E624u: goto L_807E624;
    case 0x807E626u: goto L_807E626;
    case 0x807E628u: goto L_807E628;
    case 0x807E62Au: goto L_807E62A;
    case 0x807E62Cu: goto L_807E62C;
    case 0x807E62Eu: goto L_807E62E;
    case 0x807E630u: goto L_807E630;
    case 0x807E632u: goto L_807E632;
    case 0x807E634u: goto L_807E634;
    case 0x807E636u: goto L_807E636;
    default: goto bad;
    }
L_807E618: cyc -= 2; r2 = ldr32(r1 + 0);
L_807E61A: cyc -= 2; r1 = ldr16(r2 + 2);
L_807E61C: cyc -= 2; r3 = ldr16(r0 + 46);
L_807E61E: cyc -= 2; ADDS(r1, r1, r3);
L_807E620: cyc -= 2; w16(r0 + 46, r1);
L_807E622: cyc -= 2; r1 = ldr16(r2 + 4);
L_807E624: cyc -= 2; r2 = ldr16(r0 + 50);
L_807E626: cyc -= 2; ADDS(r1, r1, r2);
L_807E628: cyc -= 2; w16(r0 + 50, r1);
L_807E62A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_807E62C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E62E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807E630: cyc -= 2; r0 = 0x3001160u;
L_807E632: cyc -= 2; r14 = 0x806E636u;
L_807E634: cyc -= 2; { u32 t = r14 + 3630; r14 = 0x807E637u; pc = t & ~1u; goto out; }
L_807E636: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E638u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6695(void)
{
    REGS();
    switch (pc) {
    case 0x807E63Cu: goto L_807E63C;
    default: goto bad;
    }
L_807E63C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807E63Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6696(void)
{
    REGS();
    switch (pc) {
    case 0x807E640u: goto L_807E640;
    case 0x807E642u: goto L_807E642;
    case 0x807E644u: goto L_807E644;
    case 0x807E646u: goto L_807E646;
    case 0x807E648u: goto L_807E648;
    case 0x807E64Au: goto L_807E64A;
    case 0x807E64Cu: goto L_807E64C;
    case 0x807E64Eu: goto L_807E64E;
    case 0x807E650u: goto L_807E650;
    case 0x807E652u: goto L_807E652;
    case 0x807E654u: goto L_807E654;
    case 0x807E656u: goto L_807E656;
    case 0x807E658u: goto L_807E658;
    case 0x807E65Au: goto L_807E65A;
    case 0x807E65Cu: goto L_807E65C;
    case 0x807E65Eu: goto L_807E65E;
    case 0x807E660u: goto L_807E660;
    case 0x807E662u: goto L_807E662;
    case 0x807E664u: goto L_807E664;
    case 0x807E666u: goto L_807E666;
    case 0x807E668u: goto L_807E668;
    case 0x807E66Au: goto L_807E66A;
    case 0x807E66Cu: goto L_807E66C;
    case 0x807E66Eu: goto L_807E66E;
    case 0x807E670u: goto L_807E670;
    case 0x807E672u: goto L_807E672;
    case 0x807E674u: goto L_807E674;
    case 0x807E676u: goto L_807E676;
    case 0x807E678u: goto L_807E678;
    case 0x807E67Au: goto L_807E67A;
    case 0x807E67Cu: goto L_807E67C;
    case 0x807E67Eu: goto L_807E67E;
    case 0x807E680u: goto L_807E680;
    case 0x807E682u: goto L_807E682;
    default: goto bad;
    }
L_807E640: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E642: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807E644: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807E646: cyc -= 2; r0 = rd8(r2 + 24);
L_807E648: cyc -= 2; CMP(r0, 0x0u);
L_807E64A: cyc -= 2; if (!fz) goto L_807E65E;
L_807E64C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807E64E: cyc -= 2; w8(r2 + 24, r0);
L_807E650: cyc -= 2; r0 = ldr32(r2 + 0);
L_807E652: cyc -= 2; r0 = ldr16(r0 + 2);
L_807E654: cyc -= 2; w16(r2 + 18, r0);
L_807E656: cyc -= 2; r0 = ldr32(r2 + 8);
L_807E658: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807E65A: cyc -= 2; r0 |= r1; NZ(r0);
L_807E65C: cyc -= 2; w32(r2 + 8, r0);
L_807E65E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807E660: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807E662: cyc -= 2; r14 = 0x807E666u;
L_807E664: cyc -= 2; { u32 t = r14 + 2; r14 = 0x807E667u; pc = t & ~1u; goto out; }
L_807E666: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E668: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807E66A: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807E66C: cyc -= 2; r14 = 0x806E670u;
L_807E66E: cyc -= 2; { u32 t = r14 + 2668; r14 = 0x807E671u; pc = t & ~1u; goto out; }
L_807E670: cyc -= 2; r0 = ldr16(r4 + 18);
L_807E672: cyc -= 2; SUBS(r0, r0, 0x1u);
L_807E674: cyc -= 2; w16(r4 + 18, r0);
L_807E676: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_807E678: cyc -= 2; CMP(r0, 0x0u);
L_807E67A: cyc -= 2; if (fz) goto L_807E682;
L_807E67C: cyc -= 2; r1 = 0x2033280u;
L_807E67E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807E680: cyc -= 2; w8(r1 + 6, r0);
L_807E682: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E684u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6697(void)
{
    REGS();
    switch (pc) {
    case 0x807E688u: goto L_807E688;
    case 0x807E68Au: goto L_807E68A;
    case 0x807E68Cu: goto L_807E68C;
    case 0x807E68Eu: goto L_807E68E;
    case 0x807E690u: goto L_807E690;
    case 0x807E692u: goto L_807E692;
    case 0x807E694u: goto L_807E694;
    case 0x807E696u: goto L_807E696;
    case 0x807E698u: goto L_807E698;
    case 0x807E69Au: goto L_807E69A;
    case 0x807E69Cu: goto L_807E69C;
    case 0x807E69Eu: goto L_807E69E;
    case 0x807E6A0u: goto L_807E6A0;
    case 0x807E6A2u: goto L_807E6A2;
    case 0x807E6A4u: goto L_807E6A4;
    case 0x807E6A6u: goto L_807E6A6;
    case 0x807E6A8u: goto L_807E6A8;
    case 0x807E6AAu: goto L_807E6AA;
    case 0x807E6ACu: goto L_807E6AC;
    case 0x807E6AEu: goto L_807E6AE;
    case 0x807E6B0u: goto L_807E6B0;
    case 0x807E6B2u: goto L_807E6B2;
    case 0x807E6B4u: goto L_807E6B4;
    default: goto bad;
    }
L_807E688: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E68A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807E68C: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807E68E: cyc -= 2; r0 = rd8(r2 + 24);
L_807E690: cyc -= 2; CMP(r0, 0x0u);
L_807E692: cyc -= 2; if (!fz) goto L_807E6AC;
L_807E694: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807E696: cyc -= 2; w8(r2 + 24, r0);
L_807E698: cyc -= 2; r0 = ldr32(r2 + 0);
L_807E69A: cyc -= 2; r0 = ldr16(r0 + 2);
L_807E69C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807E69E: cyc -= 2; w16(r2 + 18, r0);
L_807E6A0: cyc -= 2; w8(r3 + 20, r1);
L_807E6A2: cyc -= 2; w8(r3 + 21, r1);
L_807E6A4: cyc -= 2; r0 = ldr32(r2 + 8);
L_807E6A6: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807E6A8: cyc -= 2; r0 |= r1; NZ(r0);
L_807E6AA: cyc -= 2; w32(r2 + 8, r0);
L_807E6AC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807E6AE: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807E6B0: cyc -= 2; r14 = 0x807D6B4u;
L_807E6B2: cyc -= 2; { u32 t = r14 + 4020; r14 = 0x807E6B5u; pc = t & ~1u; goto out; }
L_807E6B4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E6B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6698(void)
{
    REGS();
    switch (pc) {
    case 0x807E6B8u: goto L_807E6B8;
    case 0x807E6BAu: goto L_807E6BA;
    case 0x807E6BCu: goto L_807E6BC;
    case 0x807E6BEu: goto L_807E6BE;
    case 0x807E6C0u: goto L_807E6C0;
    case 0x807E6C2u: goto L_807E6C2;
    case 0x807E6C4u: goto L_807E6C4;
    case 0x807E6C6u: goto L_807E6C6;
    case 0x807E6C8u: goto L_807E6C8;
    case 0x807E6CAu: goto L_807E6CA;
    case 0x807E6CCu: goto L_807E6CC;
    case 0x807E6CEu: goto L_807E6CE;
    case 0x807E6D0u: goto L_807E6D0;
    case 0x807E6D2u: goto L_807E6D2;
    case 0x807E6D4u: goto L_807E6D4;
    case 0x807E6D6u: goto L_807E6D6;
    case 0x807E6D8u: goto L_807E6D8;
    case 0x807E6DAu: goto L_807E6DA;
    case 0x807E6DCu: goto L_807E6DC;
    case 0x807E6DEu: goto L_807E6DE;
    case 0x807E6E0u: goto L_807E6E0;
    case 0x807E6E2u: goto L_807E6E2;
    case 0x807E6E4u: goto L_807E6E4;
    default: goto bad;
    }
L_807E6B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E6BA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807E6BC: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807E6BE: cyc -= 2; r0 = rd8(r2 + 24);
L_807E6C0: cyc -= 2; CMP(r0, 0x0u);
L_807E6C2: cyc -= 2; if (!fz) goto L_807E6DC;
L_807E6C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807E6C6: cyc -= 2; w8(r2 + 24, r0);
L_807E6C8: cyc -= 2; r0 = ldr32(r2 + 0);
L_807E6CA: cyc -= 2; r0 = ldr16(r0 + 2);
L_807E6CC: cyc -= 2; w16(r2 + 18, r0);
L_807E6CE: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807E6D0: cyc -= 2; w8(r3 + 20, r1);
L_807E6D2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_807E6D4: cyc -= 2; w8(r3 + 21, r0);
L_807E6D6: cyc -= 2; r0 = ldr32(r2 + 8);
L_807E6D8: cyc -= 2; r0 |= r1; NZ(r0);
L_807E6DA: cyc -= 2; w32(r2 + 8, r0);
L_807E6DC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807E6DE: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807E6E0: cyc -= 2; r14 = 0x807D6E4u;
L_807E6E2: cyc -= 2; { u32 t = r14 + 3972; r14 = 0x807E6E5u; pc = t & ~1u; goto out; }
L_807E6E4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E6E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6699(void)
{
    REGS();
    switch (pc) {
    case 0x807E6E8u: goto L_807E6E8;
    case 0x807E6EAu: goto L_807E6EA;
    case 0x807E6ECu: goto L_807E6EC;
    case 0x807E6EEu: goto L_807E6EE;
    case 0x807E6F0u: goto L_807E6F0;
    case 0x807E6F2u: goto L_807E6F2;
    case 0x807E6F4u: goto L_807E6F4;
    case 0x807E6F6u: goto L_807E6F6;
    case 0x807E6F8u: goto L_807E6F8;
    case 0x807E6FAu: goto L_807E6FA;
    case 0x807E6FCu: goto L_807E6FC;
    case 0x807E6FEu: goto L_807E6FE;
    case 0x807E700u: goto L_807E700;
    case 0x807E702u: goto L_807E702;
    case 0x807E704u: goto L_807E704;
    case 0x807E706u: goto L_807E706;
    case 0x807E708u: goto L_807E708;
    case 0x807E70Au: goto L_807E70A;
    case 0x807E70Cu: goto L_807E70C;
    case 0x807E70Eu: goto L_807E70E;
    case 0x807E710u: goto L_807E710;
    case 0x807E712u: goto L_807E712;
    case 0x807E714u: goto L_807E714;
    case 0x807E716u: goto L_807E716;
    default: goto bad;
    }
L_807E6E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E6EA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807E6EC: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807E6EE: cyc -= 2; r0 = rd8(r2 + 24);
L_807E6F0: cyc -= 2; CMP(r0, 0x0u);
L_807E6F2: cyc -= 2; if (!fz) goto L_807E70E;
L_807E6F4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807E6F6: cyc -= 2; w8(r2 + 24, r0);
L_807E6F8: cyc -= 2; r0 = ldr32(r2 + 0);
L_807E6FA: cyc -= 2; r0 = ldr16(r0 + 2);
L_807E6FC: cyc -= 2; w16(r2 + 18, r0);
L_807E6FE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_807E700: cyc -= 2; w8(r3 + 20, r0);
L_807E702: cyc -= 2; r0 = 0x10u; NZ(r0);
L_807E704: cyc -= 2; w8(r3 + 21, r0);
L_807E706: cyc -= 2; r0 = ldr32(r2 + 8);
L_807E708: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807E70A: cyc -= 2; r0 |= r1; NZ(r0);
L_807E70C: cyc -= 2; w32(r2 + 8, r0);
L_807E70E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807E710: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807E712: cyc -= 2; r14 = 0x807D716u;
L_807E714: cyc -= 2; { u32 t = r14 + 3922; r14 = 0x807E717u; pc = t & ~1u; goto out; }
L_807E716: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E718u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6700(void)
{
    REGS();
    switch (pc) {
    case 0x807E718u: goto L_807E718;
    case 0x807E71Au: goto L_807E71A;
    case 0x807E71Cu: goto L_807E71C;
    case 0x807E71Eu: goto L_807E71E;
    case 0x807E720u: goto L_807E720;
    case 0x807E722u: goto L_807E722;
    case 0x807E724u: goto L_807E724;
    case 0x807E726u: goto L_807E726;
    case 0x807E728u: goto L_807E728;
    case 0x807E72Au: goto L_807E72A;
    case 0x807E72Cu: goto L_807E72C;
    case 0x807E72Eu: goto L_807E72E;
    case 0x807E730u: goto L_807E730;
    case 0x807E732u: goto L_807E732;
    case 0x807E734u: goto L_807E734;
    case 0x807E736u: goto L_807E736;
    case 0x807E738u: goto L_807E738;
    case 0x807E73Au: goto L_807E73A;
    case 0x807E73Cu: goto L_807E73C;
    case 0x807E73Eu: goto L_807E73E;
    case 0x807E740u: goto L_807E740;
    case 0x807E742u: goto L_807E742;
    case 0x807E744u: goto L_807E744;
    case 0x807E746u: goto L_807E746;
    default: goto bad;
    }
L_807E718: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E71A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807E71C: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807E71E: cyc -= 2; r0 = rd8(r2 + 24);
L_807E720: cyc -= 2; CMP(r0, 0x0u);
L_807E722: cyc -= 2; if (!fz) goto L_807E73E;
L_807E724: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807E726: cyc -= 2; w8(r2 + 24, r0);
L_807E728: cyc -= 2; r0 = ldr32(r2 + 0);
L_807E72A: cyc -= 2; r0 = ldr16(r0 + 2);
L_807E72C: cyc -= 2; w16(r2 + 18, r0);
L_807E72E: cyc -= 2; r0 = 0x6u; NZ(r0);
L_807E730: cyc -= 2; w8(r3 + 20, r0);
L_807E732: cyc -= 2; r0 = 0x18u; NZ(r0);
L_807E734: cyc -= 2; w8(r3 + 21, r0);
L_807E736: cyc -= 2; r0 = ldr32(r2 + 8);
L_807E738: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807E73A: cyc -= 2; r0 |= r1; NZ(r0);
L_807E73C: cyc -= 2; w32(r2 + 8, r0);
L_807E73E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807E740: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807E742: cyc -= 2; r14 = 0x807D746u;
L_807E744: cyc -= 2; { u32 t = r14 + 3874; r14 = 0x807E747u; pc = t & ~1u; goto out; }
L_807E746: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E748u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6701(void)
{
    REGS();
    switch (pc) {
    case 0x807E748u: goto L_807E748;
    case 0x807E74Au: goto L_807E74A;
    case 0x807E74Cu: goto L_807E74C;
    case 0x807E74Eu: goto L_807E74E;
    case 0x807E750u: goto L_807E750;
    case 0x807E752u: goto L_807E752;
    case 0x807E754u: goto L_807E754;
    case 0x807E756u: goto L_807E756;
    case 0x807E758u: goto L_807E758;
    case 0x807E75Au: goto L_807E75A;
    case 0x807E75Cu: goto L_807E75C;
    case 0x807E75Eu: goto L_807E75E;
    case 0x807E760u: goto L_807E760;
    case 0x807E762u: goto L_807E762;
    case 0x807E764u: goto L_807E764;
    case 0x807E766u: goto L_807E766;
    case 0x807E768u: goto L_807E768;
    case 0x807E76Au: goto L_807E76A;
    case 0x807E76Cu: goto L_807E76C;
    case 0x807E76Eu: goto L_807E76E;
    case 0x807E770u: goto L_807E770;
    case 0x807E772u: goto L_807E772;
    case 0x807E774u: goto L_807E774;
    case 0x807E776u: goto L_807E776;
    case 0x807E778u: goto L_807E778;
    case 0x807E77Au: goto L_807E77A;
    case 0x807E77Cu: goto L_807E77C;
    case 0x807E77Eu: goto L_807E77E;
    case 0x807E780u: goto L_807E780;
    case 0x807E782u: goto L_807E782;
    case 0x807E784u: goto L_807E784;
    case 0x807E786u: goto L_807E786;
    case 0x807E788u: goto L_807E788;
    case 0x807E78Au: goto L_807E78A;
    case 0x807E78Cu: goto L_807E78C;
    case 0x807E78Eu: goto L_807E78E;
    case 0x807E790u: goto L_807E790;
    case 0x807E792u: goto L_807E792;
    case 0x807E794u: goto L_807E794;
    case 0x807E796u: goto L_807E796;
    case 0x807E798u: goto L_807E798;
    case 0x807E79Au: goto L_807E79A;
    case 0x807E79Cu: goto L_807E79C;
    case 0x807E79Eu: goto L_807E79E;
    case 0x807E7A0u: goto L_807E7A0;
    case 0x807E7A2u: goto L_807E7A2;
    case 0x807E7A4u: goto L_807E7A4;
    case 0x807E7A6u: goto L_807E7A6;
    case 0x807E7A8u: goto L_807E7A8;
    case 0x807E7AAu: goto L_807E7AA;
    case 0x807E7ACu: goto L_807E7AC;
    default: goto bad;
    }
L_807E748: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807E74A: cyc -= 2; ADDS(r7, r0, 0x0u);
L_807E74C: cyc -= 2; ADDS(r6, r1, 0x0u);
L_807E74E: cyc -= 2; r0 = rd8(r6 + 24);
L_807E750: cyc -= 2; CMP(r0, 0x0u);
L_807E752: cyc -= 2; if (!fz) { pc = 0x807E7B4u; goto out; }
L_807E754: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807E756: cyc -= 2; w8(r6 + 24, r0);
L_807E758: cyc -= 2; r4 = ldr32(r6 + 0);
L_807E75A: cyc -= 2; r0 = ldr16(r4 + 6);
L_807E75C: cyc -= 2; w16(r6 + 18, r0);
L_807E75E: cyc -= 2; r2 = ldr16(r4 + 2);
L_807E760: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_807E762: cyc -= 2; r0 = ldrsh(r7 + r1);
L_807E764: cyc -= 2; r5 = 0x3000BF0u;
L_807E766: cyc -= 2; r1 = ldr16(r5 + 6);
L_807E768: cyc -= 2; SUBS(r0, r0, r1);
L_807E76A: cyc -= 2; SUBS(r0, r2, r0);
L_807E76C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_807E76E: cyc -= 2; r1 = ldr16(r6 + 18);
L_807E770: cyc -= 2; r14 = 0x8000774u;
L_807E772: cyc -= 2; { u32 t = r14 + 1972; r14 = 0x807E775u; pc = t & ~1u; goto out; }
L_807E774: cyc -= 2; w32(r6 + 28, r0);
L_807E776: cyc -= 2; r2 = ldr16(r4 + 4);
L_807E778: cyc -= 2; r3 = 0x32u; NZ(r3);
L_807E77A: cyc -= 2; r0 = ldrsh(r7 + r3);
L_807E77C: cyc -= 2; r1 = ldr16(r5 + 8);
L_807E77E: cyc -= 2; SUBS(r0, r0, r1);
L_807E780: cyc -= 2; SUBS(r0, r2, r0);
L_807E782: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_807E784: cyc -= 2; r1 = ldr16(r6 + 18);
L_807E786: cyc -= 2; r14 = 0x800078Au;
L_807E788: cyc -= 2; { u32 t = r14 + 1950; r14 = 0x807E78Bu; pc = t & ~1u; goto out; }
L_807E78A: cyc -= 2; w32(r6 + 32, r0);
L_807E78C: cyc -= 2; r1 = ldr16(r4 + 2);
L_807E78E: cyc -= 2; r0 = ldr16(r5 + 6);
L_807E790: cyc -= 2; ADDS(r1, r1, r0);
L_807E792: cyc -= 2; r2 = ldr16(r4 + 4);
L_807E794: cyc -= 2; r0 = ldr16(r5 + 8);
L_807E796: cyc -= 2; ADDS(r2, r2, r0);
L_807E798: cyc -= 2; ADDS(r0, r7, 0x0u);
L_807E79A: cyc -= 2; r14 = 0x800379Eu;
L_807E79C: cyc -= 2; { u32 t = r14 + 3758; r14 = 0x807E79Fu; pc = t & ~1u; goto out; }
L_807E79E: cyc -= 2; r14 = 0x806E7A2u;
L_807E7A0: cyc -= 2; { u32 t = r14 + 2126; r14 = 0x807E7A3u; pc = t & ~1u; goto out; }
L_807E7A2: cyc -= 2; w8(r7 + 20, r0);
L_807E7A4: cyc -= 2; r0 = ldr32(r6 + 8);
L_807E7A6: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807E7A8: cyc -= 2; r0 |= r1; NZ(r0);
L_807E7AA: cyc -= 2; w32(r6 + 8, r0);
L_807E7AC: cyc -= 2; { pc = 0x807E7ECu; goto out; }
    pc = 0x807E7AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6702(void)
{
    REGS();
    switch (pc) {
    case 0x807E7B4u: goto L_807E7B4;
    case 0x807E7B6u: goto L_807E7B6;
    case 0x807E7B8u: goto L_807E7B8;
    case 0x807E7BAu: goto L_807E7BA;
    case 0x807E7BCu: goto L_807E7BC;
    case 0x807E7BEu: goto L_807E7BE;
    case 0x807E7C0u: goto L_807E7C0;
    case 0x807E7C2u: goto L_807E7C2;
    case 0x807E7C4u: goto L_807E7C4;
    case 0x807E7C6u: goto L_807E7C6;
    case 0x807E7C8u: goto L_807E7C8;
    case 0x807E7CAu: goto L_807E7CA;
    case 0x807E7CCu: goto L_807E7CC;
    case 0x807E7CEu: goto L_807E7CE;
    case 0x807E7D0u: goto L_807E7D0;
    case 0x807E7D2u: goto L_807E7D2;
    case 0x807E7D4u: goto L_807E7D4;
    default: goto bad;
    }
L_807E7B4: cyc -= 2; r0 = ldr16(r6 + 18);
L_807E7B6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_807E7B8: cyc -= 2; w16(r6 + 18, r0);
L_807E7BA: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_807E7BC: cyc -= 2; CMP(r0, 0x0u);
L_807E7BE: cyc -= 2; if (!fz) { pc = 0x807E7DCu; goto out; }
L_807E7C0: cyc -= 2; r2 = ldr32(r6 + 0);
L_807E7C2: cyc -= 2; r1 = 0x3000BF0u;
L_807E7C4: cyc -= 2; r0 = ldr16(r1 + 6);
L_807E7C6: cyc -= 2; r3 = ldr16(r2 + 2);
L_807E7C8: cyc -= 2; ADDS(r0, r0, r3);
L_807E7CA: cyc -= 2; w16(r7 + 46, r0);
L_807E7CC: cyc -= 2; r0 = ldr16(r1 + 8);
L_807E7CE: cyc -= 2; r2 = ldr16(r2 + 4);
L_807E7D0: cyc -= 2; ADDS(r0, r0, r2);
L_807E7D2: cyc -= 2; w16(r7 + 50, r0);
L_807E7D4: cyc -= 2; { pc = 0x807E7F2u; goto out; }
    pc = 0x807E7D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6703(void)
{
    REGS();
    switch (pc) {
    case 0x807E7DCu: goto L_807E7DC;
    case 0x807E7DEu: goto L_807E7DE;
    case 0x807E7E0u: goto L_807E7E0;
    case 0x807E7E2u: goto L_807E7E2;
    case 0x807E7E4u: goto L_807E7E4;
    case 0x807E7E6u: goto L_807E7E6;
    case 0x807E7E8u: goto L_807E7E8;
    case 0x807E7EAu: goto L_807E7EA;
    case 0x807E7ECu: goto L_807E7EC;
    case 0x807E7EEu: goto L_807E7EE;
    case 0x807E7F0u: goto L_807E7F0;
    case 0x807E7F2u: goto L_807E7F2;
    default: goto bad;
    }
L_807E7DC: cyc -= 2; r0 = ldr32(r7 + 44);
L_807E7DE: cyc -= 2; r1 = ldr32(r6 + 28);
L_807E7E0: cyc -= 2; ADDS(r0, r0, r1);
L_807E7E2: cyc -= 2; w32(r7 + 44, r0);
L_807E7E4: cyc -= 2; r0 = ldr32(r7 + 48);
L_807E7E6: cyc -= 2; r1 = ldr32(r6 + 32);
L_807E7E8: cyc -= 2; ADDS(r0, r0, r1);
L_807E7EA: cyc -= 2; w32(r7 + 48, r0);
L_807E7EC: cyc -= 2; r1 = 0x2033280u;
L_807E7EE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807E7F0: cyc -= 2; w8(r1 + 6, r0);
L_807E7F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E7F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6704(void)
{
    REGS();
    switch (pc) {
    case 0x807E7F8u: goto L_807E7F8;
    case 0x807E7FAu: goto L_807E7FA;
    case 0x807E7FCu: goto L_807E7FC;
    case 0x807E7FEu: goto L_807E7FE;
    case 0x807E800u: goto L_807E800;
    case 0x807E802u: goto L_807E802;
    case 0x807E804u: goto L_807E804;
    case 0x807E806u: goto L_807E806;
    case 0x807E808u: goto L_807E808;
    case 0x807E80Au: goto L_807E80A;
    case 0x807E80Cu: goto L_807E80C;
    case 0x807E80Eu: goto L_807E80E;
    case 0x807E810u: goto L_807E810;
    case 0x807E812u: goto L_807E812;
    case 0x807E814u: goto L_807E814;
    case 0x807E816u: goto L_807E816;
    case 0x807E818u: goto L_807E818;
    case 0x807E81Au: goto L_807E81A;
    case 0x807E81Cu: goto L_807E81C;
    case 0x807E81Eu: goto L_807E81E;
    case 0x807E820u: goto L_807E820;
    default: goto bad;
    }
L_807E7F8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807E7FA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807E7FC: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807E7FE: cyc -= 2; r0 = rd8(r4 + 24);
L_807E800: cyc -= 2; CMP(r0, 0x0u);
L_807E802: cyc -= 2; if (!fz) goto L_807E80E;
L_807E804: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807E806: cyc -= 2; w8(r4 + 24, r0);
L_807E808: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807E80A: cyc -= 2; r14 = 0x807E80Eu;
L_807E80C: cyc -= 2; { u32 t = r14 + 26; r14 = 0x807E80Fu; pc = t & ~1u; goto out; }
L_807E80E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807E810: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807E812: cyc -= 2; r14 = 0x807E816u;
L_807E814: cyc -= 2; { u32 t = r14 + 62; r14 = 0x807E817u; pc = t & ~1u; goto out; }
L_807E816: cyc -= 2; r1 = ldr32(r4 + 20);
L_807E818: cyc -= 2; CMP(r1, 0x0u);
L_807E81A: cyc -= 2; if (!fz) goto L_807E820;
L_807E81C: cyc -= 2; r0 = 0x2033280u;
L_807E81E: cyc -= 2; w8(r0 + 6, r1);
L_807E820: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E822u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6705(void)
{
    REGS();
    switch (pc) {
    case 0x807E828u: goto L_807E828;
    case 0x807E82Au: goto L_807E82A;
    case 0x807E82Cu: goto L_807E82C;
    case 0x807E82Eu: goto L_807E82E;
    case 0x807E830u: goto L_807E830;
    case 0x807E832u: goto L_807E832;
    case 0x807E834u: goto L_807E834;
    case 0x807E836u: goto L_807E836;
    case 0x807E838u: goto L_807E838;
    case 0x807E83Au: goto L_807E83A;
    case 0x807E83Cu: goto L_807E83C;
    case 0x807E83Eu: goto L_807E83E;
    case 0x807E840u: goto L_807E840;
    case 0x807E842u: goto L_807E842;
    case 0x807E844u: goto L_807E844;
    case 0x807E846u: goto L_807E846;
    case 0x807E848u: goto L_807E848;
    default: goto bad;
    }
L_807E828: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807E82A: cyc -= 2; r5 = ldr32(r1 + 0);
L_807E82C: cyc -= 2; r2 = ldr16(r5 + 2);
L_807E82E: cyc -= 2; r4 = 0x3000BF0u;
L_807E830: cyc -= 2; r3 = ldr16(r4 + 6);
L_807E832: cyc -= 2; ADDS(r2, r2, r3);
L_807E834: cyc -= 2; r3 = ldr16(r5 + 4);
L_807E836: cyc -= 2; r4 = ldr16(r4 + 8);
L_807E838: cyc -= 2; ADDS(r3, r3, r4);
L_807E83A: cyc -= 2; r14 = 0x807D83Eu;
L_807E83C: cyc -= 2; { u32 t = r14 + 194; r14 = 0x807E83Fu; pc = t & ~1u; goto out; }
L_807E83E: cyc -= 2; r2 = 0x2033280u;
L_807E840: cyc -= 2; r1 = rd8(r2 + 7);
L_807E842: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807E844: cyc -= 2; r0 |= r1; NZ(r0);
L_807E846: cyc -= 2; w8(r2 + 7, r0);
L_807E848: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E84Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6706(void)
{
    REGS();
    switch (pc) {
    case 0x807E854u: goto L_807E854;
    case 0x807E856u: goto L_807E856;
    case 0x807E858u: goto L_807E858;
    case 0x807E85Au: goto L_807E85A;
    case 0x807E85Cu: goto L_807E85C;
    case 0x807E85Eu: goto L_807E85E;
    case 0x807E860u: goto L_807E860;
    case 0x807E862u: goto L_807E862;
    case 0x807E864u: goto L_807E864;
    case 0x807E866u: goto L_807E866;
    case 0x807E868u: goto L_807E868;
    case 0x807E86Au: goto L_807E86A;
    case 0x807E86Cu: goto L_807E86C;
    case 0x807E86Eu: goto L_807E86E;
    case 0x807E870u: goto L_807E870;
    case 0x807E872u: goto L_807E872;
    case 0x807E874u: goto L_807E874;
    case 0x807E876u: goto L_807E876;
    case 0x807E878u: goto L_807E878;
    case 0x807E87Au: goto L_807E87A;
    case 0x807E87Cu: goto L_807E87C;
    case 0x807E87Eu: goto L_807E87E;
    case 0x807E880u: goto L_807E880;
    case 0x807E882u: goto L_807E882;
    case 0x807E884u: goto L_807E884;
    case 0x807E886u: goto L_807E886;
    case 0x807E888u: goto L_807E888;
    case 0x807E88Au: goto L_807E88A;
    case 0x807E88Cu: goto L_807E88C;
    case 0x807E88Eu: goto L_807E88E;
    case 0x807E890u: goto L_807E890;
    case 0x807E892u: goto L_807E892;
    case 0x807E894u: goto L_807E894;
    case 0x807E896u: goto L_807E896;
    case 0x807E898u: goto L_807E898;
    case 0x807E89Au: goto L_807E89A;
    case 0x807E89Cu: goto L_807E89C;
    case 0x807E89Eu: goto L_807E89E;
    case 0x807E8A0u: goto L_807E8A0;
    case 0x807E8A2u: goto L_807E8A2;
    case 0x807E8A4u: goto L_807E8A4;
    case 0x807E8A6u: goto L_807E8A6;
    case 0x807E8A8u: goto L_807E8A8;
    case 0x807E8AAu: goto L_807E8AA;
    case 0x807E8ACu: goto L_807E8AC;
    case 0x807E8AEu: goto L_807E8AE;
    case 0x807E8B0u: goto L_807E8B0;
    case 0x807E8B2u: goto L_807E8B2;
    case 0x807E8B4u: goto L_807E8B4;
    case 0x807E8B6u: goto L_807E8B6;
    case 0x807E8B8u: goto L_807E8B8;
    case 0x807E8BAu: goto L_807E8BA;
    case 0x807E8BCu: goto L_807E8BC;
    case 0x807E8BEu: goto L_807E8BE;
    case 0x807E8C0u: goto L_807E8C0;
    case 0x807E8C2u: goto L_807E8C2;
    case 0x807E8C4u: goto L_807E8C4;
    case 0x807E8C6u: goto L_807E8C6;
    case 0x807E8C8u: goto L_807E8C8;
    case 0x807E8CAu: goto L_807E8CA;
    case 0x807E8CCu: goto L_807E8CC;
    case 0x807E8CEu: goto L_807E8CE;
    case 0x807E8D0u: goto L_807E8D0;
    case 0x807E8D2u: goto L_807E8D2;
    case 0x807E8D4u: goto L_807E8D4;
    default: goto bad;
    }
L_807E854: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807E856: cyc -= 2; ADDS(r6, r0, 0x0u);
L_807E858: cyc -= 2; ADDS(r5, r1, 0x0u);
L_807E85A: cyc -= 2; r0 = rd8(r5 + 25);
L_807E85C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_807E85E: cyc -= 2; w8(r5 + 25, r0);
L_807E860: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_807E862: cyc -= 2; CMP(r0, 0x0u);
L_807E864: cyc -= 2; if (!fz) goto L_807E884;
L_807E866: cyc -= 2; r0 = 0x8u; NZ(r0);
L_807E868: cyc -= 2; w8(r5 + 25, r0);
L_807E86A: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_807E86C: cyc -= 2; r0 = ldrsh(r5 + r1);
L_807E86E: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_807E870: cyc -= 2; r1 = ldrsh(r6 + r2);
L_807E872: cyc -= 2; SUBS(r0, r0, r1);
L_807E874: cyc -= 2; r3 = 0x22u; NZ(r3);
L_807E876: cyc -= 2; r1 = ldrsh(r5 + r3);
L_807E878: cyc -= 2; r3 = 0x32u; NZ(r3);
L_807E87A: cyc -= 2; r2 = ldrsh(r6 + r3);
L_807E87C: cyc -= 2; SUBS(r1, r1, r2);
L_807E87E: cyc -= 2; r14 = 0x8003882u;
L_807E880: cyc -= 2; { u32 t = r14 + 3568; r14 = 0x807E883u; pc = t & ~1u; goto out; }
L_807E882: cyc -= 2; w8(r6 + 21, r0);
L_807E884: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_807E886: cyc -= 2; r4 = ldrsh(r6 + r0);
L_807E888: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_807E88A: cyc -= 2; r0 = ldrsh(r5 + r1);
L_807E88C: cyc -= 2; SUBS(r4, r4, r0);
L_807E88E: cyc -= 2; r2 = 0x32u; NZ(r2);
L_807E890: cyc -= 2; r1 = ldrsh(r6 + r2);
L_807E892: cyc -= 2; r3 = 0x22u; NZ(r3);
L_807E894: cyc -= 2; r0 = ldrsh(r5 + r3);
L_807E896: cyc -= 2; SUBS(r7, r1, r0);
L_807E898: cyc -= 2; r0 = 0x24u; NZ(r0);
L_807E89A: cyc -= 2; r1 = ldrsh(r6 + r0);
L_807E89C: cyc -= 2; r2 = rd8(r6 + 21);
L_807E89E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807E8A0: cyc -= 2; r14 = 0x806E8A4u;
L_807E8A2: cyc -= 2; { u32 t = r14 + 1992; r14 = 0x807E8A5u; pc = t & ~1u; goto out; }
L_807E8A4: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_807E8A6: cyc -= 2; r0 = ldrsh(r6 + r1);
L_807E8A8: cyc -= 2; r2 = 0x1Eu; NZ(r2);
L_807E8AA: cyc -= 2; r1 = ldrsh(r5 + r2);
L_807E8AC: cyc -= 2; SUBS(r0, r0, r1);
L_807E8AE: cyc -= 2; r4 *= r0; NZ(r4); cyc -= 3;
L_807E8B0: cyc -= 2; r3 = 0x32u; NZ(r3);
L_807E8B2: cyc -= 2; r0 = ldrsh(r6 + r3);
L_807E8B4: cyc -= 2; r2 = 0x22u; NZ(r2);
L_807E8B6: cyc -= 2; r1 = ldrsh(r5 + r2);
L_807E8B8: cyc -= 2; SUBS(r0, r0, r1);
L_807E8BA: cyc -= 2; r7 *= r0; NZ(r7); cyc -= 3;
L_807E8BC: cyc -= 2; CMP(r4, 0x0u);
L_807E8BE: cyc -= 2; if (!fz && fn == fv) goto L_807E8D0;
L_807E8C0: cyc -= 2; CMP(r7, 0x0u);
L_807E8C2: cyc -= 2; if (!fz && fn == fv) goto L_807E8D0;
L_807E8C4: cyc -= 2; r0 = ldr16(r5 + 30);
L_807E8C6: cyc -= 2; w16(r6 + 46, r0);
L_807E8C8: cyc -= 2; r0 = ldr16(r5 + 34);
L_807E8CA: cyc -= 2; w16(r6 + 50, r0);
L_807E8CC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807E8CE: cyc -= 2; goto L_807E8D2;
L_807E8D0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807E8D2: cyc -= 2; w32(r5 + 20, r0);
L_807E8D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E8D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6707(void)
{
    REGS();
    switch (pc) {
    case 0x807E8D8u: goto L_807E8D8;
    case 0x807E8DAu: goto L_807E8DA;
    case 0x807E8DCu: goto L_807E8DC;
    case 0x807E8DEu: goto L_807E8DE;
    case 0x807E8E0u: goto L_807E8E0;
    case 0x807E8E2u: goto L_807E8E2;
    case 0x807E8E4u: goto L_807E8E4;
    case 0x807E8E6u: goto L_807E8E6;
    case 0x807E8E8u: goto L_807E8E8;
    case 0x807E8EAu: goto L_807E8EA;
    case 0x807E8ECu: goto L_807E8EC;
    case 0x807E8EEu: goto L_807E8EE;
    case 0x807E8F0u: goto L_807E8F0;
    case 0x807E8F2u: goto L_807E8F2;
    case 0x807E8F4u: goto L_807E8F4;
    case 0x807E8F6u: goto L_807E8F6;
    case 0x807E8F8u: goto L_807E8F8;
    case 0x807E8FAu: goto L_807E8FA;
    case 0x807E8FCu: goto L_807E8FC;
    case 0x807E8FEu: goto L_807E8FE;
    case 0x807E900u: goto L_807E900;
    case 0x807E902u: goto L_807E902;
    case 0x807E904u: goto L_807E904;
    case 0x807E906u: goto L_807E906;
    case 0x807E908u: goto L_807E908;
    case 0x807E90Au: goto L_807E90A;
    case 0x807E90Cu: goto L_807E90C;
    default: goto bad;
    }
L_807E8D8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807E8DA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807E8DC: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807E8DE: cyc -= 2; r0 = rd8(r4 + 24);
L_807E8E0: cyc -= 2; CMP(r0, 0x0u);
L_807E8E2: cyc -= 2; if (!fz) goto L_807E8FA;
L_807E8E4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807E8E6: cyc -= 2; w8(r4 + 24, r0);
L_807E8E8: cyc -= 2; r0 = 0x3001160u;
L_807E8EA: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_807E8EC: cyc -= 2; r2 = ldrsh(r0 + r1);
L_807E8EE: cyc -= 2; r1 = 0x32u; NZ(r1);
L_807E8F0: cyc -= 2; r3 = ldrsh(r0 + r1);
L_807E8F2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807E8F4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807E8F6: cyc -= 2; r14 = 0x807D8FAu;
L_807E8F8: cyc -= 2; { u32 t = r14 + 6; r14 = 0x807E8FBu; pc = t & ~1u; goto out; }
L_807E8FA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807E8FC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807E8FE: cyc -= 2; r14 = 0x807D902u;
L_807E900: cyc -= 2; { u32 t = r14 + 3922; r14 = 0x807E903u; pc = t & ~1u; goto out; }
L_807E902: cyc -= 2; r1 = ldr32(r4 + 20);
L_807E904: cyc -= 2; CMP(r1, 0x0u);
L_807E906: cyc -= 2; if (!fz) goto L_807E90C;
L_807E908: cyc -= 2; r0 = 0x2033280u;
L_807E90A: cyc -= 2; w8(r0 + 6, r1);
L_807E90C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E90Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6708(void)
{
    REGS();
    switch (pc) {
    case 0x807E918u: goto L_807E918;
    case 0x807E91Au: goto L_807E91A;
    case 0x807E91Cu: goto L_807E91C;
    case 0x807E91Eu: goto L_807E91E;
    case 0x807E920u: goto L_807E920;
    case 0x807E922u: goto L_807E922;
    case 0x807E924u: goto L_807E924;
    case 0x807E926u: goto L_807E926;
    case 0x807E928u: goto L_807E928;
    case 0x807E92Au: goto L_807E92A;
    case 0x807E92Cu: goto L_807E92C;
    case 0x807E92Eu: goto L_807E92E;
    case 0x807E930u: goto L_807E930;
    case 0x807E932u: goto L_807E932;
    case 0x807E934u: goto L_807E934;
    case 0x807E936u: goto L_807E936;
    case 0x807E938u: goto L_807E938;
    case 0x807E93Au: goto L_807E93A;
    case 0x807E93Cu: goto L_807E93C;
    case 0x807E93Eu: goto L_807E93E;
    case 0x807E940u: goto L_807E940;
    case 0x807E942u: goto L_807E942;
    case 0x807E944u: goto L_807E944;
    case 0x807E946u: goto L_807E946;
    case 0x807E948u: goto L_807E948;
    case 0x807E94Au: goto L_807E94A;
    case 0x807E94Cu: goto L_807E94C;
    case 0x807E94Eu: goto L_807E94E;
    case 0x807E950u: goto L_807E950;
    case 0x807E952u: goto L_807E952;
    case 0x807E954u: goto L_807E954;
    case 0x807E956u: goto L_807E956;
    case 0x807E958u: goto L_807E958;
    default: goto bad;
    }
L_807E918: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807E91A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807E91C: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807E91E: cyc -= 2; r0 = rd8(r4 + 24);
L_807E920: cyc -= 2; CMP(r0, 0x0u);
L_807E922: cyc -= 2; if (!fz) goto L_807E946;
L_807E924: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807E926: cyc -= 2; w8(r4 + 24, r0);
L_807E928: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_807E92A: cyc -= 2; r2 = ldrsh(r5 + r0);
L_807E92C: cyc -= 2; r1 = ldr32(r4 + 0);
L_807E92E: cyc -= 2; r3 = 0x2u; NZ(r3);
L_807E930: cyc -= 2; r0 = ldrsh(r1 + r3);
L_807E932: cyc -= 2; ADDS(r2, r2, r0);
L_807E934: cyc -= 2; r6 = 0x32u; NZ(r6);
L_807E936: cyc -= 2; r3 = ldrsh(r5 + r6);
L_807E938: cyc -= 2; r6 = 0x4u; NZ(r6);
L_807E93A: cyc -= 2; r0 = ldrsh(r1 + r6);
L_807E93C: cyc -= 2; ADDS(r3, r3, r0);
L_807E93E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807E940: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807E942: cyc -= 2; r14 = 0x807C946u;
L_807E944: cyc -= 2; { u32 t = r14 + 4026; r14 = 0x807E947u; pc = t & ~1u; goto out; }
L_807E946: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807E948: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807E94A: cyc -= 2; r14 = 0x807D94Eu;
L_807E94C: cyc -= 2; { u32 t = r14 + 3846; r14 = 0x807E94Fu; pc = t & ~1u; goto out; }
L_807E94E: cyc -= 2; r1 = ldr32(r4 + 20);
L_807E950: cyc -= 2; CMP(r1, 0x0u);
L_807E952: cyc -= 2; if (!fz) goto L_807E958;
L_807E954: cyc -= 2; r0 = 0x2033280u;
L_807E956: cyc -= 2; w8(r0 + 6, r1);
L_807E958: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E95Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6709(void)
{
    REGS();
    switch (pc) {
    case 0x807E960u: goto L_807E960;
    case 0x807E962u: goto L_807E962;
    case 0x807E964u: goto L_807E964;
    case 0x807E966u: goto L_807E966;
    case 0x807E968u: goto L_807E968;
    case 0x807E96Au: goto L_807E96A;
    case 0x807E96Cu: goto L_807E96C;
    case 0x807E96Eu: goto L_807E96E;
    case 0x807E970u: goto L_807E970;
    case 0x807E972u: goto L_807E972;
    case 0x807E974u: goto L_807E974;
    case 0x807E976u: goto L_807E976;
    case 0x807E978u: goto L_807E978;
    case 0x807E97Au: goto L_807E97A;
    case 0x807E97Cu: goto L_807E97C;
    case 0x807E97Eu: goto L_807E97E;
    case 0x807E980u: goto L_807E980;
    case 0x807E982u: goto L_807E982;
    case 0x807E984u: goto L_807E984;
    case 0x807E986u: goto L_807E986;
    case 0x807E988u: goto L_807E988;
    case 0x807E98Au: goto L_807E98A;
    case 0x807E98Cu: goto L_807E98C;
    case 0x807E98Eu: goto L_807E98E;
    case 0x807E990u: goto L_807E990;
    case 0x807E992u: goto L_807E992;
    case 0x807E994u: goto L_807E994;
    case 0x807E996u: goto L_807E996;
    case 0x807E998u: goto L_807E998;
    case 0x807E99Au: goto L_807E99A;
    case 0x807E99Cu: goto L_807E99C;
    default: goto bad;
    }
L_807E960: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807E962: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807E964: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807E966: cyc -= 2; r0 = rd8(r2 + 24);
L_807E968: cyc -= 2; CMP(r0, 0x0u);
L_807E96A: cyc -= 2; if (!fz) goto L_807E98A;
L_807E96C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807E96E: cyc -= 2; w8(r2 + 24, r0);
L_807E970: cyc -= 2; r1 = ldr32(r2 + 0);
L_807E972: cyc -= 2; r4 = 0x2u; NZ(r4);
L_807E974: cyc -= 2; r0 = ldrsh(r1 + r4);
L_807E976: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_807E978: cyc -= 2; w32(r3 + 32, r0);
L_807E97A: cyc -= 2; r0 = ldr16(r1 + 4);
L_807E97C: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_807E97E: cyc -= 2; w16(r2 + 28, r0);
L_807E980: cyc -= 2; r1 = ldr16(r2 + 28);
L_807E982: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807E984: cyc -= 2; r14 = 0x8003988u;
L_807E986: cyc -= 2; { u32 t = r14 + 1748; r14 = 0x807E989u; pc = t & ~1u; goto out; }
L_807E988: cyc -= 2; goto L_807E996;
L_807E98A: cyc -= 2; r1 = ldr16(r2 + 28);
L_807E98C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807E98E: cyc -= 2; r14 = 0x8003992u;
L_807E990: cyc -= 2; { u32 t = r14 + 1738; r14 = 0x807E993u; pc = t & ~1u; goto out; }
L_807E992: cyc -= 2; CMP(r0, 0x0u);
L_807E994: cyc -= 2; if (fz) goto L_807E99C;
L_807E996: cyc -= 2; r1 = 0x2033280u;
L_807E998: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807E99A: cyc -= 2; w8(r1 + 6, r0);
L_807E99C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E99Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6710(void)
{
    REGS();
    switch (pc) {
    case 0x807E9A4u: goto L_807E9A4;
    case 0x807E9A6u: goto L_807E9A6;
    case 0x807E9A8u: goto L_807E9A8;
    case 0x807E9AAu: goto L_807E9AA;
    case 0x807E9ACu: goto L_807E9AC;
    case 0x807E9AEu: goto L_807E9AE;
    case 0x807E9B0u: goto L_807E9B0;
    case 0x807E9B2u: goto L_807E9B2;
    case 0x807E9B4u: goto L_807E9B4;
    case 0x807E9B6u: goto L_807E9B6;
    case 0x807E9B8u: goto L_807E9B8;
    case 0x807E9BAu: goto L_807E9BA;
    case 0x807E9BCu: goto L_807E9BC;
    case 0x807E9BEu: goto L_807E9BE;
    case 0x807E9C0u: goto L_807E9C0;
    case 0x807E9C2u: goto L_807E9C2;
    case 0x807E9C4u: goto L_807E9C4;
    case 0x807E9C6u: goto L_807E9C6;
    case 0x807E9C8u: goto L_807E9C8;
    case 0x807E9CAu: goto L_807E9CA;
    case 0x807E9CCu: goto L_807E9CC;
    case 0x807E9CEu: goto L_807E9CE;
    case 0x807E9D0u: goto L_807E9D0;
    case 0x807E9D2u: goto L_807E9D2;
    case 0x807E9D4u: goto L_807E9D4;
    case 0x807E9D6u: goto L_807E9D6;
    case 0x807E9D8u: goto L_807E9D8;
    case 0x807E9DAu: goto L_807E9DA;
    case 0x807E9DCu: goto L_807E9DC;
    case 0x807E9DEu: goto L_807E9DE;
    case 0x807E9E0u: goto L_807E9E0;
    case 0x807E9E2u: goto L_807E9E2;
    case 0x807E9E4u: goto L_807E9E4;
    case 0x807E9E6u: goto L_807E9E6;
    case 0x807E9E8u: goto L_807E9E8;
    default: goto bad;
    }
L_807E9A4: cyc -= 2; r0 = ldr32(r1 + 0);
L_807E9A6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807E9A8: cyc -= 2; r0 = ldr16(r0 + 2);
L_807E9AA: cyc -= 2; r2 = lsl_r(r2, r0 & 255, &fc); NZ(r2);
L_807E9AC: cyc -= 2; r0 = ldr32(r1 + 8);
L_807E9AE: cyc -= 2; r0 |= r2; NZ(r0);
L_807E9B0: cyc -= 2; w32(r1 + 8, r0);
L_807E9B2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_807E9B4: cyc -= 2; r0 = ldr32(r1 + 0);
L_807E9B6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807E9B8: cyc -= 2; r0 = ldr16(r0 + 2);
L_807E9BA: cyc -= 2; r2 = lsl_r(r2, r0 & 255, &fc); NZ(r2);
L_807E9BC: cyc -= 2; r0 = ldr32(r1 + 8);
L_807E9BE: cyc -= 2; r0 |= r2; NZ(r0);
L_807E9C0: cyc -= 2; w32(r1 + 8, r0);
L_807E9C2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_807E9C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E9C6: cyc -= 2; r0 = ldr32(r1 + 0);
L_807E9C8: cyc -= 2; r0 = ldr16(r0 + 2);
L_807E9CA: cyc -= 2; r14 = 0x80A29CEu;
L_807E9CC: cyc -= 2; { u32 t = r14 + 178; r14 = 0x807E9CFu; pc = t & ~1u; goto out; }
L_807E9CE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E9D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E9D2: cyc -= 2; r1 = ldr32(r1 + 0);
L_807E9D4: cyc -= 2; r0 = ldr16(r1 + 2);
L_807E9D6: cyc -= 2; CMP(r0, 0x63u);
L_807E9D8: cyc -= 2; if (!fc || fz) { pc = 0x807E9F0u; goto out; }
L_807E9DA: cyc -= 2; r0 = 0x2033A90u;
L_807E9DC: cyc -= 2; r1 = 0x86u; NZ(r1);
L_807E9DE: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_807E9E0: cyc -= 2; ADDS(r0, r0, r1);
L_807E9E2: cyc -= 2; r0 = ldr32(r0 + 0);
L_807E9E4: cyc -= 2; r14 = 0x80A29E8u;
L_807E9E6: cyc -= 2; { u32 t = r14 + 152; r14 = 0x807E9E9u; pc = t & ~1u; goto out; }
L_807E9E8: cyc -= 2; { pc = 0x807E9F6u; goto out; }
    pc = 0x807E9EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6711(void)
{
    REGS();
    switch (pc) {
    case 0x807E9F0u: goto L_807E9F0;
    case 0x807E9F2u: goto L_807E9F2;
    case 0x807E9F4u: goto L_807E9F4;
    case 0x807E9F6u: goto L_807E9F6;
    case 0x807E9F8u: goto L_807E9F8;
    case 0x807E9FAu: goto L_807E9FA;
    case 0x807E9FCu: goto L_807E9FC;
    case 0x807E9FEu: goto L_807E9FE;
    case 0x807EA00u: goto L_807EA00;
    case 0x807EA02u: goto L_807EA02;
    case 0x807EA04u: goto L_807EA04;
    default: goto bad;
    }
L_807E9F0: cyc -= 2; r0 = ldr16(r1 + 2);
L_807E9F2: cyc -= 2; r14 = 0x80A29F6u;
L_807E9F4: cyc -= 2; { u32 t = r14 + 138; r14 = 0x807E9F7u; pc = t & ~1u; goto out; }
L_807E9F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E9F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807E9FA: cyc -= 2; r0 = ldr32(r1 + 0);
L_807E9FC: cyc -= 2; r14 = 0x8015A00u;
L_807E9FE: cyc -= 2; { u32 t = r14 + 4060; r14 = 0x807EA01u; pc = t & ~1u; goto out; }
L_807EA00: cyc -= 2; r14 = 0x80A2A04u;
L_807EA02: cyc -= 2; { u32 t = r14 + 124; r14 = 0x807EA05u; pc = t & ~1u; goto out; }
L_807EA04: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EA06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6712(void)
{
    REGS();
    switch (pc) {
    case 0x807EA08u: goto L_807EA08;
    case 0x807EA0Au: goto L_807EA0A;
    case 0x807EA0Cu: goto L_807EA0C;
    case 0x807EA0Eu: goto L_807EA0E;
    case 0x807EA10u: goto L_807EA10;
    default: goto bad;
    }
L_807EA08: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807EA0A: cyc -= 2; r0 = 0x80100000u;
L_807EA0C: cyc -= 2; r14 = 0x80A2A10u;
L_807EA0E: cyc -= 2; { u32 t = r14 + 112; r14 = 0x807EA11u; pc = t & ~1u; goto out; }
L_807EA10: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EA12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6713(void)
{
    REGS();
    switch (pc) {
    case 0x807EA18u: goto L_807EA18;
    case 0x807EA1Au: goto L_807EA1A;
    case 0x807EA1Cu: goto L_807EA1C;
    case 0x807EA1Eu: goto L_807EA1E;
    case 0x807EA20u: goto L_807EA20;
    case 0x807EA22u: goto L_807EA22;
    case 0x807EA24u: goto L_807EA24;
    default: goto bad;
    }
L_807EA18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807EA1A: cyc -= 2; r0 = ldr32(r1 + 0);
L_807EA1C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807EA1E: cyc -= 2; r0 = ldrsh(r0 + r1);
L_807EA20: cyc -= 2; r14 = 0x8051A24u;
L_807EA22: cyc -= 2; { u32 t = r14 + 2244; r14 = 0x807EA25u; pc = t & ~1u; goto out; }
L_807EA24: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EA26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6714(void)
{
    REGS();
    switch (pc) {
    case 0x807EA28u: goto L_807EA28;
    case 0x807EA2Au: goto L_807EA2A;
    case 0x807EA2Cu: goto L_807EA2C;
    case 0x807EA2Eu: goto L_807EA2E;
    case 0x807EA30u: goto L_807EA30;
    case 0x807EA32u: goto L_807EA32;
    case 0x807EA34u: goto L_807EA34;
    case 0x807EA36u: goto L_807EA36;
    case 0x807EA38u: goto L_807EA38;
    case 0x807EA3Au: goto L_807EA3A;
    case 0x807EA3Cu: goto L_807EA3C;
    case 0x807EA3Eu: goto L_807EA3E;
    case 0x807EA40u: goto L_807EA40;
    case 0x807EA42u: goto L_807EA42;
    case 0x807EA44u: goto L_807EA44;
    case 0x807EA46u: goto L_807EA46;
    case 0x807EA48u: goto L_807EA48;
    case 0x807EA4Au: goto L_807EA4A;
    case 0x807EA4Cu: goto L_807EA4C;
    case 0x807EA4Eu: goto L_807EA4E;
    case 0x807EA50u: goto L_807EA50;
    default: goto bad;
    }
L_807EA28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807EA2A: cyc -= 2; r0 = ldr32(r1 + 0);
L_807EA2C: cyc -= 2; r0 = ldr16(r0 + 2);
L_807EA2E: cyc -= 2; r14 = 0x8051A32u;
L_807EA30: cyc -= 2; { u32 t = r14 + 2186; r14 = 0x807EA33u; pc = t & ~1u; goto out; }
L_807EA32: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807EA34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807EA36: cyc -= 2; r3 = 0x2002A40u;
L_807EA38: cyc -= 2; ADDS(r2, r3, 0x0u);
L_807EA3A: cyc -= 2; ADDS(r2, r2, 0xABu);
L_807EA3C: cyc -= 2; r0 = rd8(r2 + 0);
L_807EA3E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807EA40: cyc -= 2; ADDS(r1, r1, 0x8u);
L_807EA42: cyc -= 2; CMP(r1, 0xA0u);
L_807EA44: cyc -= 2; if (fz || fn != fv) goto L_807EA48;
L_807EA46: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_807EA48: cyc -= 2; w8(r2 + 0, r1);
L_807EA4A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807EA4C: cyc -= 2; ADDS(r0, r0, 0xAAu);
L_807EA4E: cyc -= 2; w8(r0 + 0, r1);
L_807EA50: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EA52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6715(void)
{
    REGS();
    switch (pc) {
    case 0x807EA58u: goto L_807EA58;
    case 0x807EA5Au: goto L_807EA5A;
    case 0x807EA5Cu: goto L_807EA5C;
    case 0x807EA5Eu: goto L_807EA5E;
    case 0x807EA60u: goto L_807EA60;
    case 0x807EA62u: goto L_807EA62;
    case 0x807EA64u: goto L_807EA64;
    case 0x807EA66u: goto L_807EA66;
    case 0x807EA68u: goto L_807EA68;
    case 0x807EA6Au: goto L_807EA6A;
    case 0x807EA6Cu: goto L_807EA6C;
    case 0x807EA6Eu: goto L_807EA6E;
    case 0x807EA70u: goto L_807EA70;
    default: goto bad;
    }
L_807EA58: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807EA5A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807EA5C: cyc -= 2; r2 = ldr32(r1 + 0);
L_807EA5E: cyc -= 2; r0 = ldr16(r2 + 2);
L_807EA60: cyc -= 2; CMP(r0, 0x3Fu);
L_807EA62: cyc -= 2; if (!fz) goto L_807EA66;
L_807EA64: cyc -= 2; r3 = ldr32(r1 + 4);
L_807EA66: cyc -= 2; r0 = ldr16(r2 + 2);
L_807EA68: cyc -= 2; ADDS(r1, r3, 0x0u);
L_807EA6A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807EA6C: cyc -= 2; r14 = 0x80A6A70u;
L_807EA6E: cyc -= 2; { u32 t = r14 + 2464; r14 = 0x807EA71u; pc = t & ~1u; goto out; }
L_807EA70: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EA72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6716(void)
{
    REGS();
    switch (pc) {
    case 0x807EA74u: goto L_807EA74;
    case 0x807EA76u: goto L_807EA76;
    case 0x807EA78u: goto L_807EA78;
    case 0x807EA7Au: goto L_807EA7A;
    case 0x807EA7Cu: goto L_807EA7C;
    case 0x807EA7Eu: goto L_807EA7E;
    case 0x807EA80u: goto L_807EA80;
    case 0x807EA82u: goto L_807EA82;
    case 0x807EA84u: goto L_807EA84;
    case 0x807EA86u: goto L_807EA86;
    case 0x807EA88u: goto L_807EA88;
    case 0x807EA8Au: goto L_807EA8A;
    case 0x807EA8Cu: goto L_807EA8C;
    case 0x807EA8Eu: goto L_807EA8E;
    case 0x807EA90u: goto L_807EA90;
    case 0x807EA92u: goto L_807EA92;
    case 0x807EA94u: goto L_807EA94;
    case 0x807EA96u: goto L_807EA96;
    case 0x807EA98u: goto L_807EA98;
    case 0x807EA9Au: goto L_807EA9A;
    case 0x807EA9Cu: goto L_807EA9C;
    case 0x807EA9Eu: goto L_807EA9E;
    case 0x807EAA0u: goto L_807EAA0;
    case 0x807EAA2u: goto L_807EAA2;
    case 0x807EAA4u: goto L_807EAA4;
    case 0x807EAA6u: goto L_807EAA6;
    case 0x807EAA8u: goto L_807EAA8;
    default: goto bad;
    }
L_807EA74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807EA76: cyc -= 2; r0 = ldr32(r1 + 0);
L_807EA78: cyc -= 2; r1 = ldr16(r0 + 2);
L_807EA7A: cyc -= 2; r0 = 0x5Cu; NZ(r0);
L_807EA7C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807EA7E: cyc -= 2; r14 = 0x80A6A82u;
L_807EA80: cyc -= 2; { u32 t = r14 + 2446; r14 = 0x807EA83u; pc = t & ~1u; goto out; }
L_807EA82: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807EA84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807EA86: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807EA88: cyc -= 2; r0 = ldr32(r4 + 0);
L_807EA8A: cyc -= 2; r0 = ldr16(r0 + 2);
L_807EA8C: cyc -= 2; r14 = 0x807BA90u;
L_807EA8E: cyc -= 2; { u32 t = r14 + 2584; r14 = 0x807EA91u; pc = t & ~1u; goto out; }
L_807EA90: cyc -= 2; w32(r4 + 4, r0);
L_807EA92: cyc -= 2; SUBS(r1, 0u, r0);
L_807EA94: cyc -= 2; r1 |= r0; NZ(r1);
L_807EA96: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_807EA98: cyc -= 2; w32(r4 + 20, r1);
L_807EA9A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807EA9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807EA9E: cyc -= 2; r1 = ldr32(r1 + 0);
L_807EAA0: cyc -= 2; r0 = ldr16(r1 + 2);
L_807EAA2: cyc -= 2; r1 = ldr16(r1 + 4);
L_807EAA4: cyc -= 2; r14 = 0x807BAA8u;
L_807EAA6: cyc -= 2; { u32 t = r14 + 2588; r14 = 0x807EAA9u; pc = t & ~1u; goto out; }
L_807EAA8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EAAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6717(void)
{
    REGS();
    switch (pc) {
    case 0x807EAACu: goto L_807EAAC;
    case 0x807EAAEu: goto L_807EAAE;
    case 0x807EAB0u: goto L_807EAB0;
    case 0x807EAB2u: goto L_807EAB2;
    case 0x807EAB4u: goto L_807EAB4;
    case 0x807EAB6u: goto L_807EAB6;
    case 0x807EAB8u: goto L_807EAB8;
    case 0x807EABAu: goto L_807EABA;
    case 0x807EABCu: goto L_807EABC;
    case 0x807EABEu: goto L_807EABE;
    case 0x807EAC0u: goto L_807EAC0;
    default: goto bad;
    }
L_807EAAC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807EAAE: cyc -= 2; r0 = ldr32(r1 + 0);
L_807EAB0: cyc -= 2; r0 = ldr16(r0 + 2);
L_807EAB2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807EAB4: cyc -= 2; r2 = 0x3u; NZ(r2);
L_807EAB6: cyc -= 2; r14 = 0x80A6ABAu;
L_807EAB8: cyc -= 2; { u32 t = r14 + 2390; r14 = 0x807EABBu; pc = t & ~1u; goto out; }
L_807EABA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807EABC: cyc -= 2; r1 = 0x3000BF0u;
L_807EABE: cyc -= 2; w32(r1 + 48, r0);
L_807EAC0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807EAC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6718(void)
{
    REGS();
    switch (pc) {
    case 0x807EAC8u: goto L_807EAC8;
    case 0x807EACAu: goto L_807EACA;
    case 0x807EACCu: goto L_807EACC;
    case 0x807EACEu: goto L_807EACE;
    default: goto bad;
    }
L_807EAC8: cyc -= 2; r1 = 0x3000BF0u;
L_807EACA: cyc -= 2; r0 = 0x3001160u;
L_807EACC: cyc -= 2; w32(r1 + 48, r0);
L_807EACE: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807EAD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6719(void)
{
    REGS();
    switch (pc) {
    case 0x807EAD8u: goto L_807EAD8;
    case 0x807EADAu: goto L_807EADA;
    case 0x807EADCu: goto L_807EADC;
    case 0x807EADEu: goto L_807EADE;
    case 0x807EAE0u: goto L_807EAE0;
    case 0x807EAE2u: goto L_807EAE2;
    case 0x807EAE4u: goto L_807EAE4;
    default: goto bad;
    }
L_807EAD8: cyc -= 2; r2 = 0x3000BF0u;
L_807EADA: cyc -= 2; r0 = ldr32(r1 + 0);
L_807EADC: cyc -= 2; r1 = rd8(r0 + 2);
L_807EADE: cyc -= 2; r0 = 0x7u; NZ(r0);
L_807EAE0: cyc -= 2; r0 &= r1; NZ(r0);
L_807EAE2: cyc -= 2; w8(r2 + 14, r0);
L_807EAE4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807EAE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6720(void)
{
    REGS();
    switch (pc) {
    case 0x807EAECu: goto L_807EAEC;
    case 0x807EAEEu: goto L_807EAEE;
    case 0x807EAF0u: goto L_807EAF0;
    case 0x807EAF2u: goto L_807EAF2;
    case 0x807EAF4u: goto L_807EAF4;
    case 0x807EAF6u: goto L_807EAF6;
    case 0x807EAF8u: goto L_807EAF8;
    default: goto bad;
    }
L_807EAEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807EAEE: cyc -= 2; r1 = ldr32(r1 + 0);
L_807EAF0: cyc -= 2; r0 = ldr16(r1 + 2);
L_807EAF2: cyc -= 2; r1 = ldr16(r1 + 4);
L_807EAF4: cyc -= 2; r14 = 0x807FAF8u;
L_807EAF6: cyc -= 2; { u32 t = r14 + 2124; r14 = 0x807EAF9u; pc = t & ~1u; goto out; }
L_807EAF8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EAFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6721(void)
{
    REGS();
    switch (pc) {
    case 0x807EAFCu: goto L_807EAFC;
    case 0x807EAFEu: goto L_807EAFE;
    case 0x807EB00u: goto L_807EB00;
    case 0x807EB02u: goto L_807EB02;
    case 0x807EB04u: goto L_807EB04;
    case 0x807EB06u: goto L_807EB06;
    case 0x807EB08u: goto L_807EB08;
    default: goto bad;
    }
L_807EAFC: cyc -= 2; r0 = 0x3000FF0u;
L_807EAFE: cyc -= 2; r2 = ldr16(r0 + 2);
L_807EB00: cyc -= 2; SUBS(r0, 0u, r2);
L_807EB02: cyc -= 2; r0 |= r2; NZ(r0);
L_807EB04: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_807EB06: cyc -= 2; w32(r1 + 20, r0);
L_807EB08: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807EB0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6722(void)
{
    REGS();
    switch (pc) {
    case 0x807EB10u: goto L_807EB10;
    case 0x807EB12u: goto L_807EB12;
    case 0x807EB14u: goto L_807EB14;
    case 0x807EB16u: goto L_807EB16;
    case 0x807EB18u: goto L_807EB18;
    case 0x807EB1Au: goto L_807EB1A;
    case 0x807EB1Cu: goto L_807EB1C;
    case 0x807EB1Eu: goto L_807EB1E;
    case 0x807EB20u: goto L_807EB20;
    default: goto bad;
    }
L_807EB10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807EB12: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807EB14: cyc -= 2; r14 = 0x8000B18u;
L_807EB16: cyc -= 2; { u32 t = r14 + 896; r14 = 0x807EB19u; pc = t & ~1u; goto out; }
L_807EB18: cyc -= 2; r1 = ldr32(r4 + 4);
L_807EB1A: cyc -= 2; r14 = 0x8000B1Eu;
L_807EB1C: cyc -= 2; { u32 t = r14 + 1042; r14 = 0x807EB1Fu; pc = t & ~1u; goto out; }
L_807EB1E: cyc -= 2; w32(r4 + 4, r0);
L_807EB20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EB22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6723(void)
{
    REGS();
    switch (pc) {
    case 0x807EB24u: goto L_807EB24;
    case 0x807EB26u: goto L_807EB26;
    case 0x807EB28u: goto L_807EB28;
    case 0x807EB2Au: goto L_807EB2A;
    case 0x807EB2Cu: goto L_807EB2C;
    case 0x807EB2Eu: goto L_807EB2E;
    case 0x807EB30u: goto L_807EB30;
    case 0x807EB32u: goto L_807EB32;
    case 0x807EB34u: goto L_807EB34;
    case 0x807EB36u: goto L_807EB36;
    case 0x807EB38u: goto L_807EB38;
    case 0x807EB3Au: goto L_807EB3A;
    case 0x807EB3Cu: goto L_807EB3C;
    case 0x807EB3Eu: goto L_807EB3E;
    case 0x807EB40u: goto L_807EB40;
    case 0x807EB42u: goto L_807EB42;
    case 0x807EB44u: goto L_807EB44;
    default: goto bad;
    }
L_807EB24: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807EB26: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807EB28: cyc -= 2; ADDS(r5, r1, 0x0u);
L_807EB2A: cyc -= 2; r14 = 0x8000B2Eu;
L_807EB2C: cyc -= 2; { u32 t = r14 + 874; r14 = 0x807EB2Fu; pc = t & ~1u; goto out; }
L_807EB2E: cyc -= 2; r2 = 0x6u; NZ(r2);
L_807EB30: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807EB32: cyc -= 2; r1 &= r2; NZ(r1);
L_807EB34: cyc -= 2; w8(r4 + 20, r1);
L_807EB36: cyc -= 2; r2 = 0x811DE98u;
L_807EB38: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_807EB3A: cyc -= 2; r1 = 0x7u; NZ(r1);
L_807EB3C: cyc -= 2; r0 &= r1; NZ(r0);
L_807EB3E: cyc -= 2; ADDS(r0, r0, r2);
L_807EB40: cyc -= 2; r0 = rd8(r0 + 0);
L_807EB42: cyc -= 2; w8(r5 + 26, r0);
L_807EB44: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EB46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6724(void)
{
    REGS();
    switch (pc) {
    case 0x807EB4Cu: goto L_807EB4C;
    case 0x807EB4Eu: goto L_807EB4E;
    case 0x807EB50u: goto L_807EB50;
    case 0x807EB52u: goto L_807EB52;
    case 0x807EB54u: goto L_807EB54;
    case 0x807EB56u: goto L_807EB56;
    case 0x807EB58u: goto L_807EB58;
    case 0x807EB5Au: goto L_807EB5A;
    case 0x807EB5Cu: goto L_807EB5C;
    case 0x807EB5Eu: goto L_807EB5E;
    case 0x807EB60u: goto L_807EB60;
    case 0x807EB62u: goto L_807EB62;
    case 0x807EB64u: goto L_807EB64;
    case 0x807EB66u: goto L_807EB66;
    case 0x807EB68u: goto L_807EB68;
    case 0x807EB6Au: goto L_807EB6A;
    case 0x807EB6Cu: goto L_807EB6C;
    case 0x807EB6Eu: goto L_807EB6E;
    case 0x807EB70u: goto L_807EB70;
    default: goto bad;
    }
L_807EB4C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807EB4E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807EB50: cyc -= 2; ADDS(r5, r1, 0x0u);
L_807EB52: cyc -= 2; r14 = 0x8000B56u;
L_807EB54: cyc -= 2; { u32 t = r14 + 834; r14 = 0x807EB57u; pc = t & ~1u; goto out; }
L_807EB56: cyc -= 2; r2 = 0x811DEA0u;
L_807EB58: cyc -= 2; r3 = 0x7u; NZ(r3);
L_807EB5A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807EB5C: cyc -= 2; r1 &= r3; NZ(r1);
L_807EB5E: cyc -= 2; ADDS(r1, r1, r2);
L_807EB60: cyc -= 2; r1 = rd8(r1 + 0);
L_807EB62: cyc -= 2; w8(r4 + 20, r1);
L_807EB64: cyc -= 2; r1 = 0x811DEA8u;
L_807EB66: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_807EB68: cyc -= 2; r0 &= r3; NZ(r0);
L_807EB6A: cyc -= 2; ADDS(r0, r0, r1);
L_807EB6C: cyc -= 2; r0 = rd8(r0 + 0);
L_807EB6E: cyc -= 2; w8(r5 + 26, r0);
L_807EB70: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EB72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6725(void)
{
    REGS();
    switch (pc) {
    case 0x807EB7Cu: goto L_807EB7C;
    case 0x807EB7Eu: goto L_807EB7E;
    case 0x807EB80u: goto L_807EB80;
    case 0x807EB82u: goto L_807EB82;
    case 0x807EB84u: goto L_807EB84;
    case 0x807EB86u: goto L_807EB86;
    case 0x807EB88u: goto L_807EB88;
    case 0x807EB8Au: goto L_807EB8A;
    case 0x807EB8Cu: goto L_807EB8C;
    case 0x807EB8Eu: goto L_807EB8E;
    case 0x807EB90u: goto L_807EB90;
    case 0x807EB92u: goto L_807EB92;
    case 0x807EB94u: goto L_807EB94;
    case 0x807EB96u: goto L_807EB96;
    case 0x807EB98u: goto L_807EB98;
    case 0x807EB9Au: goto L_807EB9A;
    case 0x807EB9Cu: goto L_807EB9C;
    default: goto bad;
    }
L_807EB7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807EB7E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807EB80: cyc -= 2; ADDS(r2, r2, 0x38u);
L_807EB82: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807EB84: cyc -= 2; w8(r2 + 0, r1);
L_807EB86: cyc -= 2; r14 = 0x8015B8Au;
L_807EB88: cyc -= 2; { u32 t = r14 + 3774; r14 = 0x807EB8Bu; pc = t & ~1u; goto out; }
L_807EB8A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807EB8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807EB8E: cyc -= 2; r0 = 0x3001160u;
L_807EB90: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807EB92: cyc -= 2; ADDS(r2, r2, 0x38u);
L_807EB94: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807EB96: cyc -= 2; w8(r2 + 0, r1);
L_807EB98: cyc -= 2; r14 = 0x8015B9Cu;
L_807EB9A: cyc -= 2; { u32 t = r14 + 3756; r14 = 0x807EB9Du; pc = t & ~1u; goto out; }
L_807EB9C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EB9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6726(void)
{
    REGS();
    switch (pc) {
    case 0x807EBA4u: goto L_807EBA4;
    case 0x807EBA6u: goto L_807EBA6;
    case 0x807EBA8u: goto L_807EBA8;
    case 0x807EBAAu: goto L_807EBAA;
    case 0x807EBACu: goto L_807EBAC;
    case 0x807EBAEu: goto L_807EBAE;
    case 0x807EBB0u: goto L_807EBB0;
    case 0x807EBB2u: goto L_807EBB2;
    case 0x807EBB4u: goto L_807EBB4;
    case 0x807EBB6u: goto L_807EBB6;
    case 0x807EBB8u: goto L_807EBB8;
    case 0x807EBBAu: goto L_807EBBA;
    case 0x807EBBCu: goto L_807EBBC;
    case 0x807EBBEu: goto L_807EBBE;
    case 0x807EBC0u: goto L_807EBC0;
    default: goto bad;
    }
L_807EBA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807EBA6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807EBA8: cyc -= 2; ADDS(r2, r2, 0x38u);
L_807EBAA: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807EBAC: cyc -= 2; w8(r2 + 0, r1);
L_807EBAE: cyc -= 2; r14 = 0x8015BB2u;
L_807EBB0: cyc -= 2; { u32 t = r14 + 3734; r14 = 0x807EBB3u; pc = t & ~1u; goto out; }
L_807EBB2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807EBB4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807EBB6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807EBB8: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807EBBA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_807EBBC: cyc -= 2; r14 = 0x804FBC0u;
L_807EBBE: cyc -= 2; { u32 t = r14 + 208; r14 = 0x807EBC1u; pc = t & ~1u; goto out; }
L_807EBC0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EBC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6727(void)
{
    REGS();
    switch (pc) {
    case 0x807EBC4u: goto L_807EBC4;
    case 0x807EBC6u: goto L_807EBC6;
    case 0x807EBC8u: goto L_807EBC8;
    case 0x807EBCAu: goto L_807EBCA;
    case 0x807EBCCu: goto L_807EBCC;
    case 0x807EBCEu: goto L_807EBCE;
    case 0x807EBD0u: goto L_807EBD0;
    case 0x807EBD2u: goto L_807EBD2;
    case 0x807EBD4u: goto L_807EBD4;
    case 0x807EBD6u: goto L_807EBD6;
    case 0x807EBD8u: goto L_807EBD8;
    case 0x807EBDAu: goto L_807EBDA;
    case 0x807EBDCu: goto L_807EBDC;
    case 0x807EBDEu: goto L_807EBDE;
    default: goto bad;
    }
L_807EBC4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807EBC6: cyc -= 2; r3 = 0x3001160u;
L_807EBC8: cyc -= 2; r4 = 0x2Eu; NZ(r4);
L_807EBCA: cyc -= 2; r2 = ldrsh(r3 + r4);
L_807EBCC: cyc -= 2; r4 = 0x32u; NZ(r4);
L_807EBCE: cyc -= 2; r3 = ldrsh(r3 + r4);
L_807EBD0: cyc -= 2; r14 = 0x807CBD4u;
L_807EBD2: cyc -= 2; { u32 t = r14 + 3372; r14 = 0x807EBD5u; pc = t & ~1u; goto out; }
L_807EBD4: cyc -= 2; r2 = 0x2033280u;
L_807EBD6: cyc -= 2; r1 = rd8(r2 + 7);
L_807EBD8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807EBDA: cyc -= 2; r0 |= r1; NZ(r0);
L_807EBDC: cyc -= 2; w8(r2 + 7, r0);
L_807EBDE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EBE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6728(void)
{
    REGS();
    switch (pc) {
    case 0x807EBE8u: goto L_807EBE8;
    case 0x807EBEAu: goto L_807EBEA;
    case 0x807EBECu: goto L_807EBEC;
    case 0x807EBEEu: goto L_807EBEE;
    case 0x807EBF0u: goto L_807EBF0;
    case 0x807EBF2u: goto L_807EBF2;
    case 0x807EBF4u: goto L_807EBF4;
    case 0x807EBF6u: goto L_807EBF6;
    case 0x807EBF8u: goto L_807EBF8;
    default: goto bad;
    }
L_807EBE8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807EBEA: cyc -= 2; r2 = 0x3003F80u;
L_807EBEC: cyc -= 2; r0 = ldr32(r2 + 48);
L_807EBEE: cyc -= 2; r1 = 0x8u; NZ(r1);
L_807EBF0: cyc -= 2; r0 &= r1; NZ(r0);
L_807EBF2: cyc -= 2; CMP(r0, 0x0u);
L_807EBF4: cyc -= 2; if (fz) { pc = 0x807EC04u; goto out; }
L_807EBF6: cyc -= 2; r0 = 0x459u;
L_807EBF8: cyc -= 2; { pc = 0x807EC08u; goto out; }
    pc = 0x807EBFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6729(void)
{
    REGS();
    switch (pc) {
    case 0x807EC04u: goto L_807EC04;
    case 0x807EC06u: goto L_807EC06;
    case 0x807EC08u: goto L_807EC08;
    case 0x807EC0Au: goto L_807EC0A;
    case 0x807EC0Cu: goto L_807EC0C;
    case 0x807EC0Eu: goto L_807EC0E;
    case 0x807EC10u: goto L_807EC10;
    case 0x807EC12u: goto L_807EC12;
    case 0x807EC14u: goto L_807EC14;
    case 0x807EC16u: goto L_807EC16;
    case 0x807EC18u: goto L_807EC18;
    case 0x807EC1Au: goto L_807EC1A;
    case 0x807EC1Cu: goto L_807EC1C;
    default: goto bad;
    }
L_807EC04: cyc -= 2; r0 = 0xDEu; NZ(r0);
L_807EC06: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807EC08: cyc -= 2; w16(r2 + 8, r0);
L_807EC0A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807EC0C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807EC0E: cyc -= 2; r2 = 0x3003F80u;
L_807EC10: cyc -= 2; r0 = ldr32(r2 + 48);
L_807EC12: cyc -= 2; r1 = 0x8u; NZ(r1);
L_807EC14: cyc -= 2; r0 &= r1; NZ(r0);
L_807EC16: cyc -= 2; CMP(r0, 0x0u);
L_807EC18: cyc -= 2; if (fz) { pc = 0x807EC28u; goto out; }
L_807EC1A: cyc -= 2; r0 = 0x45Au;
L_807EC1C: cyc -= 2; { pc = 0x807EC2Au; goto out; }
    pc = 0x807EC1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6730(void)
{
    REGS();
    switch (pc) {
    case 0x807EC28u: goto L_807EC28;
    case 0x807EC2Au: goto L_807EC2A;
    case 0x807EC2Cu: goto L_807EC2C;
    default: goto bad;
    }
L_807EC28: cyc -= 2; r0 = 0x2BDu;
L_807EC2A: cyc -= 2; w16(r2 + 8, r0);
L_807EC2C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EC2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6731(void)
{
    REGS();
    switch (pc) {
    case 0x807EC34u: goto L_807EC34;
    case 0x807EC36u: goto L_807EC36;
    case 0x807EC38u: goto L_807EC38;
    case 0x807EC3Au: goto L_807EC3A;
    case 0x807EC3Cu: goto L_807EC3C;
    case 0x807EC3Eu: goto L_807EC3E;
    case 0x807EC40u: goto L_807EC40;
    case 0x807EC42u: goto L_807EC42;
    case 0x807EC44u: goto L_807EC44;
    default: goto bad;
    }
L_807EC34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807EC36: cyc -= 2; r2 = 0x3003F80u;
L_807EC38: cyc -= 2; r0 = ldr32(r2 + 48);
L_807EC3A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_807EC3C: cyc -= 2; r0 &= r1; NZ(r0);
L_807EC3E: cyc -= 2; CMP(r0, 0x0u);
L_807EC40: cyc -= 2; if (fz) { pc = 0x807EC50u; goto out; }
L_807EC42: cyc -= 2; r0 = 0x41Cu;
L_807EC44: cyc -= 2; { pc = 0x807EC52u; goto out; }
    pc = 0x807EC46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6732(void)
{
    REGS();
    switch (pc) {
    case 0x807EC50u: goto L_807EC50;
    case 0x807EC52u: goto L_807EC52;
    case 0x807EC54u: goto L_807EC54;
    default: goto bad;
    }
L_807EC50: cyc -= 2; r0 = 0x80Cu;
L_807EC52: cyc -= 2; w16(r2 + 8, r0);
L_807EC54: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EC56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6733(void)
{
    REGS();
    switch (pc) {
    case 0x807EC5Cu: goto L_807EC5C;
    case 0x807EC5Eu: goto L_807EC5E;
    case 0x807EC60u: goto L_807EC60;
    case 0x807EC62u: goto L_807EC62;
    default: goto bad;
    }
L_807EC5C: cyc -= 2; r2 = 0x3003F80u;
L_807EC5E: cyc -= 2; r0 = ldr32(r1 + 4);
L_807EC60: cyc -= 2; w16(r2 + 8, r0);
L_807EC62: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807EC64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6734(void)
{
    REGS();
    switch (pc) {
    case 0x807EC68u: goto L_807EC68;
    case 0x807EC6Au: goto L_807EC6A;
    case 0x807EC6Cu: goto L_807EC6C;
    case 0x807EC6Eu: goto L_807EC6E;
    case 0x807EC70u: goto L_807EC70;
    case 0x807EC72u: goto L_807EC72;
    case 0x807EC74u: goto L_807EC74;
    case 0x807EC76u: goto L_807EC76;
    case 0x807EC78u: goto L_807EC78;
    case 0x807EC7Au: goto L_807EC7A;
    case 0x807EC7Cu: goto L_807EC7C;
    case 0x807EC7Eu: goto L_807EC7E;
    case 0x807EC80u: goto L_807EC80;
    case 0x807EC82u: goto L_807EC82;
    case 0x807EC84u: goto L_807EC84;
    case 0x807EC86u: goto L_807EC86;
    case 0x807EC88u: goto L_807EC88;
    case 0x807EC8Au: goto L_807EC8A;
    case 0x807EC8Cu: goto L_807EC8C;
    case 0x807EC8Eu: goto L_807EC8E;
    case 0x807EC90u: goto L_807EC90;
    case 0x807EC92u: goto L_807EC92;
    case 0x807EC94u: goto L_807EC94;
    case 0x807EC96u: goto L_807EC96;
    case 0x807EC98u: goto L_807EC98;
    case 0x807EC9Au: goto L_807EC9A;
    case 0x807EC9Cu: goto L_807EC9C;
    case 0x807EC9Eu: goto L_807EC9E;
    case 0x807ECA0u: goto L_807ECA0;
    case 0x807ECA2u: goto L_807ECA2;
    case 0x807ECA4u: goto L_807ECA4;
    case 0x807ECA6u: goto L_807ECA6;
    case 0x807ECA8u: goto L_807ECA8;
    case 0x807ECAAu: goto L_807ECAA;
    case 0x807ECACu: goto L_807ECAC;
    case 0x807ECAEu: goto L_807ECAE;
    case 0x807ECB0u: goto L_807ECB0;
    case 0x807ECB2u: goto L_807ECB2;
    case 0x807ECB4u: goto L_807ECB4;
    case 0x807ECB6u: goto L_807ECB6;
    case 0x807ECB8u: goto L_807ECB8;
    default: goto bad;
    }
L_807EC68: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807EC6A: cyc -= 2; r0 = ldr32(r1 + 4);
L_807EC6C: cyc -= 2; r4 = 0xFFFFu;
L_807EC6E: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r5 = v >> 16; NZ(r5); }
L_807EC70: cyc -= 2; r4 &= r0; NZ(r4);
L_807EC72: cyc -= 2; CMP(r4, 0x1u);
L_807EC74: cyc -= 2; if (!fc) goto L_807ECB0;
L_807EC76: cyc -= 2; CMP(r4, 0x4u);
L_807EC78: cyc -= 2; if (!fc || fz) goto L_807EC7E;
L_807EC7A: cyc -= 2; CMP(r4, 0x6u);
L_807EC7C: cyc -= 2; if (!fz) goto L_807ECB0;
L_807EC7E: cyc -= 2; r4 = 0x1u; NZ(r4);
L_807EC80: cyc -= 2; r0 = 0x2u; NZ(r0);
L_807EC82: cyc -= 2; r14 = 0x807BC86u;
L_807EC84: cyc -= 2; { u32 t = r14 + 2082; r14 = 0x807EC87u; pc = t & ~1u; goto out; }
L_807EC86: cyc -= 2; CMP(r0, 0x0u);
L_807EC88: cyc -= 2; if (fz) goto L_807EC8C;
L_807EC8A: cyc -= 2; r4 = 0x2u; NZ(r4);
L_807EC8C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_807EC8E: cyc -= 2; r14 = 0x807BC92u;
L_807EC90: cyc -= 2; { u32 t = r14 + 2070; r14 = 0x807EC93u; pc = t & ~1u; goto out; }
L_807EC92: cyc -= 2; CMP(r0, 0x0u);
L_807EC94: cyc -= 2; if (fz) goto L_807EC98;
L_807EC96: cyc -= 2; r4 = 0x3u; NZ(r4);
L_807EC98: cyc -= 2; r0 = 0x4u; NZ(r0);
L_807EC9A: cyc -= 2; r14 = 0x807BC9Eu;
L_807EC9C: cyc -= 2; { u32 t = r14 + 2058; r14 = 0x807EC9Fu; pc = t & ~1u; goto out; }
L_807EC9E: cyc -= 2; CMP(r0, 0x0u);
L_807ECA0: cyc -= 2; if (fz) goto L_807ECA4;
L_807ECA2: cyc -= 2; r4 = 0x4u; NZ(r4);
L_807ECA4: cyc -= 2; r0 = 0x6u; NZ(r0);
L_807ECA6: cyc -= 2; r14 = 0x807BCAAu;
L_807ECA8: cyc -= 2; { u32 t = r14 + 2046; r14 = 0x807ECABu; pc = t & ~1u; goto out; }
L_807ECAA: cyc -= 2; CMP(r0, 0x0u);
L_807ECAC: cyc -= 2; if (fz) goto L_807ECB0;
L_807ECAE: cyc -= 2; r4 = 0x6u; NZ(r4);
L_807ECB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807ECB2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807ECB4: cyc -= 2; r14 = 0x8053CB8u;
L_807ECB6: cyc -= 2; { u32 t = r14 + 756; r14 = 0x807ECB9u; pc = t & ~1u; goto out; }
L_807ECB8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807ECBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6735(void)
{
    REGS();
    switch (pc) {
    case 0x807ECC0u: goto L_807ECC0;
    case 0x807ECC2u: goto L_807ECC2;
    case 0x807ECC4u: goto L_807ECC4;
    case 0x807ECC6u: goto L_807ECC6;
    case 0x807ECC8u: goto L_807ECC8;
    default: goto bad;
    }
L_807ECC0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807ECC2: cyc -= 2; r0 = ldr32(r1 + 4);
L_807ECC4: cyc -= 2; r14 = 0x805DCC8u;
L_807ECC6: cyc -= 2; { u32 t = r14 + 2772; r14 = 0x807ECC9u; pc = t & ~1u; goto out; }
L_807ECC8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807ECCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6736(void)
{
    REGS();
    switch (pc) {
    case 0x807ECCCu: goto L_807ECCC;
    case 0x807ECCEu: goto L_807ECCE;
    case 0x807ECD0u: goto L_807ECD0;
    case 0x807ECD2u: goto L_807ECD2;
    case 0x807ECD4u: goto L_807ECD4;
    case 0x807ECD6u: goto L_807ECD6;
    case 0x807ECD8u: goto L_807ECD8;
    case 0x807ECDAu: goto L_807ECDA;
    case 0x807ECDCu: goto L_807ECDC;
    case 0x807ECDEu: goto L_807ECDE;
    case 0x807ECE0u: goto L_807ECE0;
    case 0x807ECE2u: goto L_807ECE2;
    default: goto bad;
    }
L_807ECCC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807ECCE: cyc -= 2; r0 = 0x3003F80u;
L_807ECD0: cyc -= 2; ADDS(r0, r0, 0x9Cu);
L_807ECD2: cyc -= 2; r0 = ldr32(r0 + 0);
L_807ECD4: cyc -= 2; CMP(r0, 0x0u);
L_807ECD6: cyc -= 2; if (!fz) { pc = 0x807ECECu; goto out; }
L_807ECD8: cyc -= 2; r2 = 0x2033280u;
L_807ECDA: cyc -= 2; r1 = rd8(r2 + 7);
L_807ECDC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807ECDE: cyc -= 2; r0 |= r1; NZ(r0);
L_807ECE0: cyc -= 2; w8(r2 + 7, r0);
L_807ECE2: cyc -= 2; { pc = 0x807ECF2u; goto out; }
    pc = 0x807ECE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6737(void)
{
    REGS();
    switch (pc) {
    case 0x807ECECu: goto L_807ECEC;
    case 0x807ECEEu: goto L_807ECEE;
    case 0x807ECF0u: goto L_807ECF0;
    case 0x807ECF2u: goto L_807ECF2;
    default: goto bad;
    }
L_807ECEC: cyc -= 2; r1 = 0x2033280u;
L_807ECEE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807ECF0: cyc -= 2; w8(r1 + 6, r0);
L_807ECF2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807ECF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6738(void)
{
    REGS();
    switch (pc) {
    case 0x807ECF8u: goto L_807ECF8;
    case 0x807ECFAu: goto L_807ECFA;
    case 0x807ECFCu: goto L_807ECFC;
    case 0x807ECFEu: goto L_807ECFE;
    case 0x807ED00u: goto L_807ED00;
    case 0x807ED02u: goto L_807ED02;
    case 0x807ED04u: goto L_807ED04;
    case 0x807ED06u: goto L_807ED06;
    case 0x807ED08u: goto L_807ED08;
    case 0x807ED0Au: goto L_807ED0A;
    case 0x807ED0Cu: goto L_807ED0C;
    case 0x807ED0Eu: goto L_807ED0E;
    case 0x807ED10u: goto L_807ED10;
    case 0x807ED12u: goto L_807ED12;
    case 0x807ED14u: goto L_807ED14;
    default: goto bad;
    }
L_807ECF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807ECFA: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_807ECFC: cyc -= 2; r1 = rd8(r0 + 0);
L_807ECFE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807ED00: cyc -= 2; r0 &= r1; NZ(r0);
L_807ED02: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_807ED04: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_807ED06: cyc -= 2; CMP(r1, 0x0u);
L_807ED08: cyc -= 2; if (fz) { pc = 0x807ED1Cu; goto out; }
L_807ED0A: cyc -= 2; r2 = 0x2033280u;
L_807ED0C: cyc -= 2; r1 = rd8(r2 + 7);
L_807ED0E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807ED10: cyc -= 2; r0 |= r1; NZ(r0);
L_807ED12: cyc -= 2; w8(r2 + 7, r0);
L_807ED14: cyc -= 2; { pc = 0x807ED20u; goto out; }
    pc = 0x807ED16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6739(void)
{
    REGS();
    switch (pc) {
    case 0x807ED1Cu: goto L_807ED1C;
    case 0x807ED1Eu: goto L_807ED1E;
    case 0x807ED20u: goto L_807ED20;
    default: goto bad;
    }
L_807ED1C: cyc -= 2; r0 = 0x2033280u;
L_807ED1E: cyc -= 2; w8(r0 + 6, r1);
L_807ED20: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807ED22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6740(void)
{
    REGS();
    switch (pc) {
    case 0x807ED28u: goto L_807ED28;
    case 0x807ED2Au: goto L_807ED2A;
    case 0x807ED2Cu: goto L_807ED2C;
    case 0x807ED2Eu: goto L_807ED2E;
    case 0x807ED30u: goto L_807ED30;
    case 0x807ED32u: goto L_807ED32;
    case 0x807ED34u: goto L_807ED34;
    case 0x807ED36u: goto L_807ED36;
    case 0x807ED38u: goto L_807ED38;
    case 0x807ED3Au: goto L_807ED3A;
    case 0x807ED3Cu: goto L_807ED3C;
    case 0x807ED3Eu: goto L_807ED3E;
    case 0x807ED40u: goto L_807ED40;
    case 0x807ED42u: goto L_807ED42;
    case 0x807ED44u: goto L_807ED44;
    case 0x807ED46u: goto L_807ED46;
    default: goto bad;
    }
L_807ED28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807ED2A: cyc -= 2; r0 = 0x3001160u;
L_807ED2C: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_807ED2E: cyc -= 2; r1 = rd8(r0 + 0);
L_807ED30: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807ED32: cyc -= 2; r0 &= r1; NZ(r0);
L_807ED34: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_807ED36: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_807ED38: cyc -= 2; CMP(r1, 0x0u);
L_807ED3A: cyc -= 2; if (fz) { pc = 0x807ED50u; goto out; }
L_807ED3C: cyc -= 2; r2 = 0x2033280u;
L_807ED3E: cyc -= 2; r1 = rd8(r2 + 7);
L_807ED40: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807ED42: cyc -= 2; r0 |= r1; NZ(r0);
L_807ED44: cyc -= 2; w8(r2 + 7, r0);
L_807ED46: cyc -= 2; { pc = 0x807ED54u; goto out; }
    pc = 0x807ED48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6741(void)
{
    REGS();
    switch (pc) {
    case 0x807ED50u: goto L_807ED50;
    case 0x807ED52u: goto L_807ED52;
    case 0x807ED54u: goto L_807ED54;
    default: goto bad;
    }
L_807ED50: cyc -= 2; r0 = 0x2033280u;
L_807ED52: cyc -= 2; w8(r0 + 6, r1);
L_807ED54: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807ED56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6742(void)
{
    REGS();
    switch (pc) {
    case 0x807ED5Cu: goto L_807ED5C;
    case 0x807ED5Eu: goto L_807ED5E;
    case 0x807ED60u: goto L_807ED60;
    case 0x807ED62u: goto L_807ED62;
    case 0x807ED64u: goto L_807ED64;
    case 0x807ED66u: goto L_807ED66;
    case 0x807ED68u: goto L_807ED68;
    default: goto bad;
    }
L_807ED5C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807ED5E: cyc -= 2; w32(r0 + 72, r1);
L_807ED60: cyc -= 2; r2 = rd8(r0 + 23);
L_807ED62: cyc -= 2; r1 = 0xFEu; NZ(r1);
L_807ED64: cyc -= 2; r1 &= r2; NZ(r1);
L_807ED66: cyc -= 2; w8(r0 + 23, r1);
L_807ED68: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807ED6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6743(void)
{
    REGS();
    switch (pc) {
    case 0x807ED6Cu: goto L_807ED6C;
    case 0x807ED6Eu: goto L_807ED6E;
    case 0x807ED70u: goto L_807ED70;
    case 0x807ED72u: goto L_807ED72;
    case 0x807ED74u: goto L_807ED74;
    default: goto bad;
    }
L_807ED6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807ED6E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807ED70: cyc -= 2; r14 = 0x805DD74u;
L_807ED72: cyc -= 2; { u32 t = r14 + 180; r14 = 0x807ED75u; pc = t & ~1u; goto out; }
L_807ED74: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807ED76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6744(void)
{
    REGS();
    switch (pc) {
    case 0x807ED78u: goto L_807ED78;
    case 0x807ED7Au: goto L_807ED7A;
    case 0x807ED7Cu: goto L_807ED7C;
    case 0x807ED7Eu: goto L_807ED7E;
    case 0x807ED80u: goto L_807ED80;
    default: goto bad;
    }
L_807ED78: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807ED7A: cyc -= 2; r1 = 0x6u; NZ(r1);
L_807ED7C: cyc -= 2; r14 = 0x805DD80u;
L_807ED7E: cyc -= 2; { u32 t = r14 + 168; r14 = 0x807ED81u; pc = t & ~1u; goto out; }
L_807ED80: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807ED82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6745(void)
{
    REGS();
    switch (pc) {
    case 0x807ED84u: goto L_807ED84;
    case 0x807ED86u: goto L_807ED86;
    case 0x807ED88u: goto L_807ED88;
    case 0x807ED8Au: goto L_807ED8A;
    case 0x807ED8Cu: goto L_807ED8C;
    default: goto bad;
    }
L_807ED84: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807ED86: cyc -= 2; r1 = 0x3u; NZ(r1);
L_807ED88: cyc -= 2; r14 = 0x805DD8Cu;
L_807ED8A: cyc -= 2; { u32 t = r14 + 156; r14 = 0x807ED8Du; pc = t & ~1u; goto out; }
L_807ED8C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807ED8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6746(void)
{
    REGS();
    switch (pc) {
    case 0x807ED90u: goto L_807ED90;
    case 0x807ED92u: goto L_807ED92;
    case 0x807ED94u: goto L_807ED94;
    case 0x807ED96u: goto L_807ED96;
    case 0x807ED98u: goto L_807ED98;
    case 0x807ED9Au: goto L_807ED9A;
    case 0x807ED9Cu: goto L_807ED9C;
    case 0x807ED9Eu: goto L_807ED9E;
    case 0x807EDA0u: goto L_807EDA0;
    case 0x807EDA2u: goto L_807EDA2;
    case 0x807EDA4u: goto L_807EDA4;
    case 0x807EDA6u: goto L_807EDA6;
    case 0x807EDA8u: goto L_807EDA8;
    case 0x807EDAAu: goto L_807EDAA;
    case 0x807EDACu: goto L_807EDAC;
    case 0x807EDAEu: goto L_807EDAE;
    case 0x807EDB0u: goto L_807EDB0;
    case 0x807EDB2u: goto L_807EDB2;
    case 0x807EDB4u: goto L_807EDB4;
    case 0x807EDB6u: goto L_807EDB6;
    case 0x807EDB8u: goto L_807EDB8;
    case 0x807EDBAu: goto L_807EDBA;
    case 0x807EDBCu: goto L_807EDBC;
    case 0x807EDBEu: goto L_807EDBE;
    case 0x807EDC0u: goto L_807EDC0;
    case 0x807EDC2u: goto L_807EDC2;
    case 0x807EDC4u: goto L_807EDC4;
    case 0x807EDC6u: goto L_807EDC6;
    case 0x807EDC8u: goto L_807EDC8;
    case 0x807EDCAu: goto L_807EDCA;
    case 0x807EDCCu: goto L_807EDCC;
    case 0x807EDCEu: goto L_807EDCE;
    case 0x807EDD0u: goto L_807EDD0;
    case 0x807EDD2u: goto L_807EDD2;
    case 0x807EDD4u: goto L_807EDD4;
    case 0x807EDD6u: goto L_807EDD6;
    case 0x807EDD8u: goto L_807EDD8;
    case 0x807EDDAu: goto L_807EDDA;
    case 0x807EDDCu: goto L_807EDDC;
    case 0x807EDDEu: goto L_807EDDE;
    case 0x807EDE0u: goto L_807EDE0;
    case 0x807EDE2u: goto L_807EDE2;
    case 0x807EDE4u: goto L_807EDE4;
    case 0x807EDE6u: goto L_807EDE6;
    default: goto bad;
    }
L_807ED90: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807ED92: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807ED94: cyc -= 2; r1 = 0x41u; NZ(r1);
L_807ED96: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807ED98: cyc -= 2; r14 = 0x80A1D9Cu;
L_807ED9A: cyc -= 2; { u32 t = r14 + 1068; r14 = 0x807ED9Du; pc = t & ~1u; goto out; }
L_807ED9C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807ED9E: cyc -= 2; CMP(r4, 0x0u);
L_807EDA0: cyc -= 2; if (fz) goto L_807EDE6;
L_807EDA2: cyc -= 2; ADDS(r2, r4, 0x0u);
L_807EDA4: cyc -= 2; ADDS(r2, r2, 0x29u);
L_807EDA6: cyc -= 2; r1 = rd8(r2 + 0);
L_807EDA8: cyc -= 2; r0 = 0x8u; NZ(r0);
L_807EDAA: cyc -= 2; SUBS(r0, 0u, r0);
L_807EDAC: cyc -= 2; r0 &= r1; NZ(r0);
L_807EDAE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807EDB0: cyc -= 2; r0 |= r1; NZ(r0);
L_807EDB2: cyc -= 2; w8(r2 + 0, r0);
L_807EDB4: cyc -= 2; r3 = 0xFFF80000u;
L_807EDB6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807EDB8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807EDBA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807EDBC: cyc -= 2; r14 = 0x806EDC0u;
L_807EDBE: cyc -= 2; { u32 t = r14 + 1736; r14 = 0x807EDC1u; pc = t & ~1u; goto out; }
L_807EDC0: cyc -= 2; r14 = 0x8000DC4u;
L_807EDC2: cyc -= 2; { u32 t = r14 + 212; r14 = 0x807EDC5u; pc = t & ~1u; goto out; }
L_807EDC4: cyc -= 2; r5 = 0x1u; NZ(r5);
L_807EDC6: cyc -= 2; r0 &= r5; NZ(r0);
L_807EDC8: cyc -= 2; CMP(r0, 0x0u);
L_807EDCA: cyc -= 2; if (fz) goto L_807EDD4;
L_807EDCC: cyc -= 2; r0 = rd8(r4 + 24);
L_807EDCE: cyc -= 2; r1 = 0x40u; NZ(r1);
L_807EDD0: cyc -= 2; r0 |= r1; NZ(r0);
L_807EDD2: cyc -= 2; w8(r4 + 24, r0);
L_807EDD4: cyc -= 2; r14 = 0x8000DD8u;
L_807EDD6: cyc -= 2; { u32 t = r14 + 192; r14 = 0x807EDD9u; pc = t & ~1u; goto out; }
L_807EDD8: cyc -= 2; r0 &= r5; NZ(r0);
L_807EDDA: cyc -= 2; CMP(r0, 0x0u);
L_807EDDC: cyc -= 2; if (fz) goto L_807EDE6;
L_807EDDE: cyc -= 2; r0 = rd8(r4 + 24);
L_807EDE0: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807EDE2: cyc -= 2; r0 |= r1; NZ(r0);
L_807EDE4: cyc -= 2; w8(r4 + 24, r0);
L_807EDE6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EDE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6747(void)
{
    REGS();
    switch (pc) {
    case 0x807EDECu: goto L_807EDEC;
    case 0x807EDEEu: goto L_807EDEE;
    case 0x807EDF0u: goto L_807EDF0;
    case 0x807EDF2u: goto L_807EDF2;
    case 0x807EDF4u: goto L_807EDF4;
    case 0x807EDF6u: goto L_807EDF6;
    case 0x807EDF8u: goto L_807EDF8;
    default: goto bad;
    }
L_807EDEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807EDEE: cyc -= 2; r14 = 0x807DDF2u;
L_807EDF0: cyc -= 2; { u32 t = r14 + 3998; r14 = 0x807EDF3u; pc = t & ~1u; goto out; }
L_807EDF2: cyc -= 2; r0 = 0xE5u; NZ(r0);
L_807EDF4: cyc -= 2; r14 = 0x80A1DF8u;
L_807EDF6: cyc -= 2; { u32 t = r14 + 3208; r14 = 0x807EDF9u; pc = t & ~1u; goto out; }
L_807EDF8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EDFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6748(void)
{
    REGS();
    switch (pc) {
    case 0x807EDFCu: goto L_807EDFC;
    case 0x807EDFEu: goto L_807EDFE;
    case 0x807EE00u: goto L_807EE00;
    case 0x807EE02u: goto L_807EE02;
    case 0x807EE04u: goto L_807EE04;
    case 0x807EE06u: goto L_807EE06;
    case 0x807EE08u: goto L_807EE08;
    case 0x807EE0Au: goto L_807EE0A;
    case 0x807EE0Cu: goto L_807EE0C;
    case 0x807EE0Eu: goto L_807EE0E;
    case 0x807EE10u: goto L_807EE10;
    case 0x807EE12u: goto L_807EE12;
    case 0x807EE14u: goto L_807EE14;
    case 0x807EE16u: goto L_807EE16;
    case 0x807EE18u: goto L_807EE18;
    default: goto bad;
    }
L_807EDFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807EDFE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807EE00: cyc -= 2; r0 = rd8(r4 + 20);
L_807EE02: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_807EE04: cyc -= 2; r1 = ldr32(r1 + 4);
L_807EE06: cyc -= 2; ADDS(r1, r1, r0);
L_807EE08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807EE0A: cyc -= 2; r14 = 0x8003E0Eu;
L_807EE0C: cyc -= 2; { u32 t = r14 + 1334; r14 = 0x807EE0Fu; pc = t & ~1u; goto out; }
L_807EE0E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807EE10: cyc -= 2; ADDS(r0, r0, 0x58u);
L_807EE12: cyc -= 2; r0 = rd8(r0 + 0);
L_807EE14: cyc -= 2; ADDS(r4, r4, 0x80u);
L_807EE16: cyc -= 2; w16(r4 + 0, r0);
L_807EE18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EE1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6749(void)
{
    REGS();
    switch (pc) {
    case 0x807EE1Cu: goto L_807EE1C;
    case 0x807EE1Eu: goto L_807EE1E;
    case 0x807EE20u: goto L_807EE20;
    case 0x807EE22u: goto L_807EE22;
    case 0x807EE24u: goto L_807EE24;
    case 0x807EE26u: goto L_807EE26;
    case 0x807EE28u: goto L_807EE28;
    case 0x807EE2Au: goto L_807EE2A;
    default: goto bad;
    }
L_807EE1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807EE1E: cyc -= 2; r0 = 0x3001160u;
L_807EE20: cyc -= 2; r2 = 0x18u; NZ(r2);
L_807EE22: cyc -= 2; SUBS(r2, 0u, r2);
L_807EE24: cyc -= 2; r1 = 0x8u; NZ(r1);
L_807EE26: cyc -= 2; r14 = 0x80A1E2Au;
L_807EE28: cyc -= 2; { u32 t = r14 + 1774; r14 = 0x807EE2Bu; pc = t & ~1u; goto out; }
L_807EE2A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EE2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6750(void)
{
    REGS();
    switch (pc) {
    case 0x807EE30u: goto L_807EE30;
    case 0x807EE32u: goto L_807EE32;
    case 0x807EE34u: goto L_807EE34;
    case 0x807EE36u: goto L_807EE36;
    case 0x807EE38u: goto L_807EE38;
    case 0x807EE3Au: goto L_807EE3A;
    case 0x807EE3Cu: goto L_807EE3C;
    case 0x807EE3Eu: goto L_807EE3E;
    default: goto bad;
    }
L_807EE30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807EE32: cyc -= 2; r0 = 0x3001160u;
L_807EE34: cyc -= 2; r2 = 0x18u; NZ(r2);
L_807EE36: cyc -= 2; SUBS(r2, 0u, r2);
L_807EE38: cyc -= 2; r1 = 0x8u; NZ(r1);
L_807EE3A: cyc -= 2; r14 = 0x80A1E3Eu;
L_807EE3C: cyc -= 2; { u32 t = r14 + 1770; r14 = 0x807EE3Fu; pc = t & ~1u; goto out; }
L_807EE3E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EE40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6751(void)
{
    REGS();
    switch (pc) {
    case 0x807EE44u: goto L_807EE44;
    case 0x807EE46u: goto L_807EE46;
    case 0x807EE48u: goto L_807EE48;
    case 0x807EE4Au: goto L_807EE4A;
    case 0x807EE4Cu: goto L_807EE4C;
    case 0x807EE4Eu: goto L_807EE4E;
    case 0x807EE50u: goto L_807EE50;
    case 0x807EE52u: goto L_807EE52;
    case 0x807EE54u: goto L_807EE54;
    case 0x807EE56u: goto L_807EE56;
    case 0x807EE58u: goto L_807EE58;
    case 0x807EE5Au: goto L_807EE5A;
    case 0x807EE5Cu: goto L_807EE5C;
    case 0x807EE5Eu: goto L_807EE5E;
    case 0x807EE60u: goto L_807EE60;
    case 0x807EE62u: goto L_807EE62;
    case 0x807EE64u: goto L_807EE64;
    case 0x807EE66u: goto L_807EE66;
    case 0x807EE68u: goto L_807EE68;
    case 0x807EE6Au: goto L_807EE6A;
    case 0x807EE6Cu: goto L_807EE6C;
    case 0x807EE6Eu: goto L_807EE6E;
    case 0x807EE70u: goto L_807EE70;
    case 0x807EE72u: goto L_807EE72;
    case 0x807EE74u: goto L_807EE74;
    case 0x807EE76u: goto L_807EE76;
    case 0x807EE78u: goto L_807EE78;
    case 0x807EE7Au: goto L_807EE7A;
    case 0x807EE7Cu: goto L_807EE7C;
    case 0x807EE7Eu: goto L_807EE7E;
    case 0x807EE80u: goto L_807EE80;
    default: goto bad;
    }
L_807EE44: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807EE46: cyc -= 2; r2 = ldr32(r1 + 4);
L_807EE48: cyc -= 2; r0 = rd8(r1 + 4);
L_807EE4A: cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r2 = v >> 8; NZ(r2); }
L_807EE4C: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_807EE4E: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_807EE50: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807EE52: cyc -= 2; r14 = 0x80A5E56u;
L_807EE54: cyc -= 2; { u32 t = r14 + 2778; r14 = 0x807EE57u; pc = t & ~1u; goto out; }
L_807EE56: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807EE58: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807EE5A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807EE5C: cyc -= 2; ADDS(r3, r3, 0x39u);
L_807EE5E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807EE60: cyc -= 2; r2 = ldrsb(r3 + r2);
L_807EE62: cyc -= 2; CMP(r2, 0x1u);
L_807EE64: cyc -= 2; if (fz) goto L_807EE70;
L_807EE66: cyc -= 2; CMP(r2, 0x2u);
L_807EE68: cyc -= 2; if (fz) goto L_807EE70;
L_807EE6A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807EE6C: cyc -= 2; w32(r1 + 4, r0);
L_807EE6E: cyc -= 2; goto L_807EE76;
L_807EE70: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807EE72: cyc -= 2; w8(r3 + 0, r0);
L_807EE74: cyc -= 2; w32(r1 + 4, r2);
L_807EE76: cyc -= 2; r2 = 0x2033280u;
L_807EE78: cyc -= 2; r1 = rd8(r2 + 7);
L_807EE7A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807EE7C: cyc -= 2; r0 |= r1; NZ(r0);
L_807EE7E: cyc -= 2; w8(r2 + 7, r0);
L_807EE80: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EE82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6752(void)
{
    REGS();
    switch (pc) {
    case 0x807EE88u: goto L_807EE88;
    case 0x807EE8Au: goto L_807EE8A;
    case 0x807EE8Cu: goto L_807EE8C;
    case 0x807EE8Eu: goto L_807EE8E;
    case 0x807EE90u: goto L_807EE90;
    case 0x807EE92u: goto L_807EE92;
    case 0x807EE94u: goto L_807EE94;
    case 0x807EE96u: goto L_807EE96;
    case 0x807EE98u: goto L_807EE98;
    case 0x807EE9Au: goto L_807EE9A;
    case 0x807EE9Cu: goto L_807EE9C;
    case 0x807EE9Eu: goto L_807EE9E;
    case 0x807EEA0u: goto L_807EEA0;
    case 0x807EEA2u: goto L_807EEA2;
    case 0x807EEA4u: goto L_807EEA4;
    case 0x807EEA6u: goto L_807EEA6;
    case 0x807EEA8u: goto L_807EEA8;
    case 0x807EEAAu: goto L_807EEAA;
    case 0x807EEACu: goto L_807EEAC;
    case 0x807EEAEu: goto L_807EEAE;
    case 0x807EEB0u: goto L_807EEB0;
    case 0x807EEB2u: goto L_807EEB2;
    case 0x807EEB4u: goto L_807EEB4;
    case 0x807EEB6u: goto L_807EEB6;
    case 0x807EEB8u: goto L_807EEB8;
    case 0x807EEBAu: goto L_807EEBA;
    case 0x807EEBCu: goto L_807EEBC;
    case 0x807EEBEu: goto L_807EEBE;
    case 0x807EEC0u: goto L_807EEC0;
    case 0x807EEC2u: goto L_807EEC2;
    case 0x807EEC4u: goto L_807EEC4;
    case 0x807EEC6u: goto L_807EEC6;
    case 0x807EEC8u: goto L_807EEC8;
    default: goto bad;
    }
L_807EE88: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807EE8A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807EE8C: cyc -= 2; ADDS(r5, r1, 0x0u);
L_807EE8E: cyc -= 2; r0 = rd8(r5 + 24);
L_807EE90: cyc -= 2; CMP(r0, 0x0u);
L_807EE92: cyc -= 2; if (!fz) { pc = 0x807EEE0u; goto out; }
L_807EE94: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807EE96: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807EE98: cyc -= 2; w8(r5 + 24, r0);
L_807EE9A: cyc -= 2; r0 = ldr32(r5 + 8);
L_807EE9C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807EE9E: cyc -= 2; r0 |= r1; NZ(r0);
L_807EEA0: cyc -= 2; w32(r5 + 8, r0);
L_807EEA2: cyc -= 2; r2 = ldr32(r5 + 4);
L_807EEA4: cyc -= 2; r1 = 0x3000BF0u;
L_807EEA6: cyc -= 2; r0 = ldr16(r1 + 6);
L_807EEA8: cyc -= 2; ADDS(r0, r0, r2);
L_807EEAA: cyc -= 2; w16(r5 + 30, r0);
L_807EEAC: cyc -= 2; r0 = ldr16(r4 + 50);
L_807EEAE: cyc -= 2; w16(r5 + 34, r0);
L_807EEB0: cyc -= 2; r6 = 0x2Eu; NZ(r6);
L_807EEB2: cyc -= 2; r0 = ldrsh(r4 + r6);
L_807EEB4: cyc -= 2; r1 = ldr16(r1 + 6);
L_807EEB6: cyc -= 2; SUBS(r0, r0, r1);
L_807EEB8: cyc -= 2; CMP(r2, r0);
L_807EEBA: cyc -= 2; if (fz || fn != fv) { pc = 0x807EED0u; goto out; }
L_807EEBC: cyc -= 2; r0 = 0x40u; NZ(r0);
L_807EEBE: cyc -= 2; w8(r4 + 21, r0);
L_807EEC0: cyc -= 2; r1 = rd8(r4 + 20);
L_807EEC2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807EEC4: cyc -= 2; r0 &= r1; NZ(r0);
L_807EEC6: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807EEC8: cyc -= 2; { pc = 0x807EEDCu; goto out; }
    pc = 0x807EECAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6753(void)
{
    REGS();
    switch (pc) {
    case 0x807EED0u: goto L_807EED0;
    case 0x807EED2u: goto L_807EED2;
    case 0x807EED4u: goto L_807EED4;
    case 0x807EED6u: goto L_807EED6;
    case 0x807EED8u: goto L_807EED8;
    case 0x807EEDAu: goto L_807EEDA;
    case 0x807EEDCu: goto L_807EEDC;
    case 0x807EEDEu: goto L_807EEDE;
    case 0x807EEE0u: goto L_807EEE0;
    case 0x807EEE2u: goto L_807EEE2;
    case 0x807EEE4u: goto L_807EEE4;
    case 0x807EEE6u: goto L_807EEE6;
    case 0x807EEE8u: goto L_807EEE8;
    case 0x807EEEAu: goto L_807EEEA;
    case 0x807EEECu: goto L_807EEEC;
    case 0x807EEEEu: goto L_807EEEE;
    case 0x807EEF0u: goto L_807EEF0;
    case 0x807EEF2u: goto L_807EEF2;
    case 0x807EEF4u: goto L_807EEF4;
    case 0x807EEF6u: goto L_807EEF6;
    case 0x807EEF8u: goto L_807EEF8;
    case 0x807EEFAu: goto L_807EEFA;
    case 0x807EEFCu: goto L_807EEFC;
    case 0x807EEFEu: goto L_807EEFE;
    case 0x807EF00u: goto L_807EF00;
    case 0x807EF02u: goto L_807EF02;
    case 0x807EF04u: goto L_807EF04;
    case 0x807EF06u: goto L_807EF06;
    case 0x807EF08u: goto L_807EF08;
    case 0x807EF0Au: goto L_807EF0A;
    case 0x807EF0Cu: goto L_807EF0C;
    case 0x807EF0Eu: goto L_807EF0E;
    case 0x807EF10u: goto L_807EF10;
    case 0x807EF12u: goto L_807EF12;
    case 0x807EF14u: goto L_807EF14;
    default: goto bad;
    }
L_807EED0: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_807EED2: cyc -= 2; w8(r4 + 21, r0);
L_807EED4: cyc -= 2; r1 = rd8(r4 + 20);
L_807EED6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807EED8: cyc -= 2; r0 &= r1; NZ(r0);
L_807EEDA: cyc -= 2; r1 = 0x6u; NZ(r1);
L_807EEDC: cyc -= 2; r0 |= r1; NZ(r0);
L_807EEDE: cyc -= 2; w8(r4 + 20, r0);
L_807EEE0: cyc -= 2; r0 = 0x24u; NZ(r0);
L_807EEE2: cyc -= 2; r1 = ldrsh(r4 + r0);
L_807EEE4: cyc -= 2; r2 = rd8(r4 + 21);
L_807EEE6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807EEE8: cyc -= 2; r14 = 0x806EEECu;
L_807EEEA: cyc -= 2; { u32 t = r14 + 384; r14 = 0x807EEEDu; pc = t & ~1u; goto out; }
L_807EEEC: cyc -= 2; r2 = 0x1Eu; NZ(r2);
L_807EEEE: cyc -= 2; r1 = ldrsh(r5 + r2);
L_807EEF0: cyc -= 2; r6 = 0x2Eu; NZ(r6);
L_807EEF2: cyc -= 2; r0 = ldrsh(r4 + r6);
L_807EEF4: cyc -= 2; SUBS(r1, r1, r0);
L_807EEF6: cyc -= 2; r2 = rd8(r4 + 21);
L_807EEF8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807EEFA: cyc -= 2; r0 &= r2; NZ(r0);
L_807EEFC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_807EEFE: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_807EF00: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_807EF02: cyc -= 2; r1 ^= r0; NZ(r1);
L_807EF04: cyc -= 2; CMP(r1, 0x0u);
L_807EF06: cyc -= 2; if (fn == fv) goto L_807EF0E;
L_807EF08: cyc -= 2; r0 = ldr16(r5 + 30);
L_807EF0A: cyc -= 2; w16(r4 + 46, r0);
L_807EF0C: cyc -= 2; goto L_807EF14;
L_807EF0E: cyc -= 2; r1 = 0x2033280u;
L_807EF10: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807EF12: cyc -= 2; w8(r1 + 6, r0);
L_807EF14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EF16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6754(void)
{
    REGS();
    switch (pc) {
    case 0x807EF1Cu: goto L_807EF1C;
    case 0x807EF1Eu: goto L_807EF1E;
    case 0x807EF20u: goto L_807EF20;
    case 0x807EF22u: goto L_807EF22;
    case 0x807EF24u: goto L_807EF24;
    case 0x807EF26u: goto L_807EF26;
    case 0x807EF28u: goto L_807EF28;
    case 0x807EF2Au: goto L_807EF2A;
    case 0x807EF2Cu: goto L_807EF2C;
    case 0x807EF2Eu: goto L_807EF2E;
    case 0x807EF30u: goto L_807EF30;
    case 0x807EF32u: goto L_807EF32;
    case 0x807EF34u: goto L_807EF34;
    case 0x807EF36u: goto L_807EF36;
    case 0x807EF38u: goto L_807EF38;
    case 0x807EF3Au: goto L_807EF3A;
    case 0x807EF3Cu: goto L_807EF3C;
    case 0x807EF3Eu: goto L_807EF3E;
    case 0x807EF40u: goto L_807EF40;
    case 0x807EF42u: goto L_807EF42;
    case 0x807EF44u: goto L_807EF44;
    case 0x807EF46u: goto L_807EF46;
    case 0x807EF48u: goto L_807EF48;
    case 0x807EF4Au: goto L_807EF4A;
    case 0x807EF4Cu: goto L_807EF4C;
    case 0x807EF4Eu: goto L_807EF4E;
    case 0x807EF50u: goto L_807EF50;
    case 0x807EF52u: goto L_807EF52;
    case 0x807EF54u: goto L_807EF54;
    case 0x807EF56u: goto L_807EF56;
    case 0x807EF58u: goto L_807EF58;
    case 0x807EF5Au: goto L_807EF5A;
    default: goto bad;
    }
L_807EF1C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807EF1E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807EF20: cyc -= 2; ADDS(r5, r1, 0x0u);
L_807EF22: cyc -= 2; r0 = rd8(r5 + 24);
L_807EF24: cyc -= 2; CMP(r0, 0x0u);
L_807EF26: cyc -= 2; if (!fz) { pc = 0x807EF6Cu; goto out; }
L_807EF28: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807EF2A: cyc -= 2; w8(r5 + 24, r0);
L_807EF2C: cyc -= 2; r0 = ldr32(r5 + 8);
L_807EF2E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807EF30: cyc -= 2; r0 |= r1; NZ(r0);
L_807EF32: cyc -= 2; w32(r5 + 8, r0);
L_807EF34: cyc -= 2; r2 = ldr32(r5 + 4);
L_807EF36: cyc -= 2; r0 = ldr16(r4 + 46);
L_807EF38: cyc -= 2; w16(r5 + 30, r0);
L_807EF3A: cyc -= 2; r1 = 0x3000BF0u;
L_807EF3C: cyc -= 2; r0 = ldr16(r1 + 8);
L_807EF3E: cyc -= 2; ADDS(r0, r0, r2);
L_807EF40: cyc -= 2; w16(r5 + 34, r0);
L_807EF42: cyc -= 2; r3 = 0x32u; NZ(r3);
L_807EF44: cyc -= 2; r0 = ldrsh(r4 + r3);
L_807EF46: cyc -= 2; r1 = ldr16(r1 + 8);
L_807EF48: cyc -= 2; SUBS(r0, r0, r1);
L_807EF4A: cyc -= 2; CMP(r2, r0);
L_807EF4C: cyc -= 2; if (fz || fn != fv) { pc = 0x807EF60u; goto out; }
L_807EF4E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807EF50: cyc -= 2; w8(r4 + 21, r0);
L_807EF52: cyc -= 2; r1 = rd8(r4 + 20);
L_807EF54: cyc -= 2; r0 &= r1; NZ(r0);
L_807EF56: cyc -= 2; r1 = 0x4u; NZ(r1);
L_807EF58: cyc -= 2; r0 |= r1; NZ(r0);
L_807EF5A: cyc -= 2; { pc = 0x807EF6Au; goto out; }
    pc = 0x807EF5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6755(void)
{
    REGS();
    switch (pc) {
    case 0x807EF60u: goto L_807EF60;
    case 0x807EF62u: goto L_807EF62;
    case 0x807EF64u: goto L_807EF64;
    case 0x807EF66u: goto L_807EF66;
    case 0x807EF68u: goto L_807EF68;
    case 0x807EF6Au: goto L_807EF6A;
    case 0x807EF6Cu: goto L_807EF6C;
    case 0x807EF6Eu: goto L_807EF6E;
    case 0x807EF70u: goto L_807EF70;
    case 0x807EF72u: goto L_807EF72;
    case 0x807EF74u: goto L_807EF74;
    case 0x807EF76u: goto L_807EF76;
    case 0x807EF78u: goto L_807EF78;
    case 0x807EF7Au: goto L_807EF7A;
    case 0x807EF7Cu: goto L_807EF7C;
    case 0x807EF7Eu: goto L_807EF7E;
    case 0x807EF80u: goto L_807EF80;
    case 0x807EF82u: goto L_807EF82;
    case 0x807EF84u: goto L_807EF84;
    case 0x807EF86u: goto L_807EF86;
    case 0x807EF88u: goto L_807EF88;
    case 0x807EF8Au: goto L_807EF8A;
    case 0x807EF8Cu: goto L_807EF8C;
    case 0x807EF8Eu: goto L_807EF8E;
    case 0x807EF90u: goto L_807EF90;
    case 0x807EF92u: goto L_807EF92;
    case 0x807EF94u: goto L_807EF94;
    case 0x807EF96u: goto L_807EF96;
    case 0x807EF98u: goto L_807EF98;
    case 0x807EF9Au: goto L_807EF9A;
    case 0x807EF9Cu: goto L_807EF9C;
    case 0x807EF9Eu: goto L_807EF9E;
    case 0x807EFA0u: goto L_807EFA0;
    default: goto bad;
    }
L_807EF60: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807EF62: cyc -= 2; w8(r4 + 21, r0);
L_807EF64: cyc -= 2; r1 = rd8(r4 + 20);
L_807EF66: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807EF68: cyc -= 2; r0 &= r1; NZ(r0);
L_807EF6A: cyc -= 2; w8(r4 + 20, r0);
L_807EF6C: cyc -= 2; r0 = 0x24u; NZ(r0);
L_807EF6E: cyc -= 2; r1 = ldrsh(r4 + r0);
L_807EF70: cyc -= 2; r2 = rd8(r4 + 21);
L_807EF72: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807EF74: cyc -= 2; r14 = 0x806EF78u;
L_807EF76: cyc -= 2; { u32 t = r14 + 244; r14 = 0x807EF79u; pc = t & ~1u; goto out; }
L_807EF78: cyc -= 2; r2 = 0x22u; NZ(r2);
L_807EF7A: cyc -= 2; r1 = ldrsh(r5 + r2);
L_807EF7C: cyc -= 2; r3 = 0x32u; NZ(r3);
L_807EF7E: cyc -= 2; r0 = ldrsh(r4 + r3);
L_807EF80: cyc -= 2; SUBS(r1, r1, r0);
L_807EF82: cyc -= 2; r2 = rd8(r4 + 21);
L_807EF84: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807EF86: cyc -= 2; r0 &= r2; NZ(r0);
L_807EF88: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_807EF8A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_807EF8C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_807EF8E: cyc -= 2; r1 ^= r0; NZ(r1);
L_807EF90: cyc -= 2; CMP(r1, 0x0u);
L_807EF92: cyc -= 2; if (fn != fv) goto L_807EF9A;
L_807EF94: cyc -= 2; r0 = ldr16(r5 + 34);
L_807EF96: cyc -= 2; w16(r4 + 50, r0);
L_807EF98: cyc -= 2; goto L_807EFA0;
L_807EF9A: cyc -= 2; r1 = 0x2033280u;
L_807EF9C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807EF9E: cyc -= 2; w8(r1 + 6, r0);
L_807EFA0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EFA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6756(void)
{
    REGS();
    switch (pc) {
    case 0x807EFA8u: goto L_807EFA8;
    case 0x807EFAAu: goto L_807EFAA;
    case 0x807EFACu: goto L_807EFAC;
    case 0x807EFAEu: goto L_807EFAE;
    case 0x807EFB0u: goto L_807EFB0;
    default: goto bad;
    }
L_807EFA8: cyc -= 2; r0 = 0x3001160u;
L_807EFAA: cyc -= 2; r0 = rd8(r0 + 20);
L_807EFAC: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_807EFAE: cyc -= 2; w32(r1 + 4, r0);
L_807EFB0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807EFB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6757(void)
{
    REGS();
    switch (pc) {
    case 0x807EFB8u: goto L_807EFB8;
    case 0x807EFBAu: goto L_807EFBA;
    case 0x807EFBCu: goto L_807EFBC;
    case 0x807EFBEu: goto L_807EFBE;
    case 0x807EFC0u: goto L_807EFC0;
    case 0x807EFC2u: goto L_807EFC2;
    case 0x807EFC4u: goto L_807EFC4;
    case 0x807EFC6u: goto L_807EFC6;
    case 0x807EFC8u: goto L_807EFC8;
    case 0x807EFCAu: goto L_807EFCA;
    default: goto bad;
    }
L_807EFB8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807EFBA: cyc -= 2; r0 = 0x3003F80u;
L_807EFBC: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_807EFBE: cyc -= 2; r0 = rd8(r0 + 0);
L_807EFC0: cyc -= 2; CMP(r0, 0x0u);
L_807EFC2: cyc -= 2; if (fz) goto L_807EFCA;
L_807EFC4: cyc -= 2; r1 = 0x2033280u;
L_807EFC6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807EFC8: cyc -= 2; w8(r1 + 6, r0);
L_807EFCA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EFCCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6758(void)
{
    REGS();
    switch (pc) {
    case 0x807EFD4u: goto L_807EFD4;
    case 0x807EFD6u: goto L_807EFD6;
    case 0x807EFD8u: goto L_807EFD8;
    case 0x807EFDAu: goto L_807EFDA;
    case 0x807EFDCu: goto L_807EFDC;
    default: goto bad;
    }
L_807EFD4: cyc -= 2; r0 = 0x3003F80u;
L_807EFD6: cyc -= 2; r1 = ldr32(r1 + 4);
L_807EFD8: cyc -= 2; ADDS(r0, r0, 0x27u);
L_807EFDA: cyc -= 2; w8(r0 + 0, r1);
L_807EFDC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807EFDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6759(void)
{
    REGS();
    switch (pc) {
    case 0x807EFE4u: goto L_807EFE4;
    case 0x807EFE6u: goto L_807EFE6;
    case 0x807EFE8u: goto L_807EFE8;
    case 0x807EFEAu: goto L_807EFEA;
    case 0x807EFECu: goto L_807EFEC;
    case 0x807EFEEu: goto L_807EFEE;
    case 0x807EFF0u: goto L_807EFF0;
    case 0x807EFF2u: goto L_807EFF2;
    case 0x807EFF4u: goto L_807EFF4;
    case 0x807EFF6u: goto L_807EFF6;
    case 0x807EFF8u: goto L_807EFF8;
    case 0x807EFFAu: goto L_807EFFA;
    case 0x807EFFCu: goto L_807EFFC;
    case 0x807EFFEu: goto L_807EFFE;
    case 0x807F000u: goto L_807F000;
    case 0x807F002u: goto L_807F002;
    case 0x807F004u: goto L_807F004;
    case 0x807F006u: goto L_807F006;
    case 0x807F008u: goto L_807F008;
    case 0x807F00Au: goto L_807F00A;
    case 0x807F00Cu: goto L_807F00C;
    case 0x807F00Eu: goto L_807F00E;
    case 0x807F010u: goto L_807F010;
    case 0x807F012u: goto L_807F012;
    case 0x807F014u: goto L_807F014;
    case 0x807F016u: goto L_807F016;
    case 0x807F018u: goto L_807F018;
    case 0x807F01Au: goto L_807F01A;
    case 0x807F01Cu: goto L_807F01C;
    case 0x807F01Eu: goto L_807F01E;
    case 0x807F020u: goto L_807F020;
    case 0x807F022u: goto L_807F022;
    case 0x807F024u: goto L_807F024;
    case 0x807F026u: goto L_807F026;
    case 0x807F028u: goto L_807F028;
    case 0x807F02Au: goto L_807F02A;
    case 0x807F02Cu: goto L_807F02C;
    case 0x807F02Eu: goto L_807F02E;
    case 0x807F030u: goto L_807F030;
    case 0x807F032u: goto L_807F032;
    case 0x807F034u: goto L_807F034;
    case 0x807F036u: goto L_807F036;
    case 0x807F038u: goto L_807F038;
    case 0x807F03Au: goto L_807F03A;
    case 0x807F03Cu: goto L_807F03C;
    case 0x807F03Eu: goto L_807F03E;
    case 0x807F040u: goto L_807F040;
    default: goto bad;
    }
L_807EFE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807EFE6: cyc -= 2; r4 = 0x3000BF0u;
L_807EFE8: cyc -= 2; r1 = ldr32(r4 + 48);
L_807EFEA: cyc -= 2; CMP(r1, 0x0u);
L_807EFEC: cyc -= 2; if (fz) { pc = 0x807F052u; goto out; }
L_807EFEE: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_807EFF0: cyc -= 2; r0 = ldrsh(r1 + r2);
L_807EFF2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807EFF4: cyc -= 2; SUBS(r2, r2, 0x78u);
L_807EFF6: cyc -= 2; r3 = 0x32u; NZ(r3);
L_807EFF8: cyc -= 2; r0 = ldrsh(r1 + r3);
L_807EFFA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807EFFC: cyc -= 2; SUBS(r3, r3, 0x50u);
L_807EFFE: cyc -= 2; r1 = ldr16(r4 + 6);
L_807F000: cyc -= 2; CMP(r2, r1);
L_807F002: cyc -= 2; if (fn == fv) goto L_807F006;
L_807F004: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807F006: cyc -= 2; r0 = ldr16(r4 + 30);
L_807F008: cyc -= 2; ADDS(r0, r1, r0);
L_807F00A: cyc -= 2; SUBS(r0, r0, 0xF0u);
L_807F00C: cyc -= 2; CMP(r2, r0);
L_807F00E: cyc -= 2; if (fz || fn != fv) goto L_807F012;
L_807F010: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807F012: cyc -= 2; r1 = ldr16(r4 + 8);
L_807F014: cyc -= 2; CMP(r3, r1);
L_807F016: cyc -= 2; if (fn == fv) goto L_807F01A;
L_807F018: cyc -= 2; ADDS(r3, r1, 0x0u);
L_807F01A: cyc -= 2; r0 = ldr16(r4 + 32);
L_807F01C: cyc -= 2; ADDS(r0, r1, r0);
L_807F01E: cyc -= 2; SUBS(r0, r0, 0xA0u);
L_807F020: cyc -= 2; CMP(r3, r0);
L_807F022: cyc -= 2; if (fz || fn != fv) goto L_807F026;
L_807F024: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807F026: cyc -= 2; r1 = 0xAu; NZ(r1);
L_807F028: cyc -= 2; r0 = ldrsh(r4 + r1);
L_807F02A: cyc -= 2; CMP(r2, r0);
L_807F02C: cyc -= 2; if (!fz) { pc = 0x807F04Cu; goto out; }
L_807F02E: cyc -= 2; r2 = 0xCu; NZ(r2);
L_807F030: cyc -= 2; r0 = ldrsh(r4 + r2);
L_807F032: cyc -= 2; CMP(r3, r0);
L_807F034: cyc -= 2; if (!fz) { pc = 0x807F04Cu; goto out; }
L_807F036: cyc -= 2; r2 = 0x2033280u;
L_807F038: cyc -= 2; r1 = rd8(r2 + 7);
L_807F03A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807F03C: cyc -= 2; r0 |= r1; NZ(r0);
L_807F03E: cyc -= 2; w8(r2 + 7, r0);
L_807F040: cyc -= 2; { pc = 0x807F052u; goto out; }
    pc = 0x807F042u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6760(void)
{
    REGS();
    switch (pc) {
    case 0x807F04Cu: goto L_807F04C;
    case 0x807F04Eu: goto L_807F04E;
    case 0x807F050u: goto L_807F050;
    case 0x807F052u: goto L_807F052;
    default: goto bad;
    }
L_807F04C: cyc -= 2; r1 = 0x2033280u;
L_807F04E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807F050: cyc -= 2; w8(r1 + 6, r0);
L_807F052: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F054u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6761(void)
{
    REGS();
    switch (pc) {
    case 0x807F058u: goto L_807F058;
    case 0x807F05Au: goto L_807F05A;
    case 0x807F05Cu: goto L_807F05C;
    case 0x807F05Eu: goto L_807F05E;
    case 0x807F060u: goto L_807F060;
    case 0x807F062u: goto L_807F062;
    case 0x807F064u: goto L_807F064;
    case 0x807F066u: goto L_807F066;
    case 0x807F068u: goto L_807F068;
    case 0x807F06Au: goto L_807F06A;
    case 0x807F06Cu: goto L_807F06C;
    case 0x807F06Eu: goto L_807F06E;
    default: goto bad;
    }
L_807F058: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F05A: cyc -= 2; r3 = ldr32(r1 + 4);
L_807F05C: cyc -= 2; r1 = ldr16(r3 + 0);
L_807F05E: cyc -= 2; r2 = ldr16(r3 + 2);
L_807F060: cyc -= 2; r3 = ldr16(r3 + 4);
L_807F062: cyc -= 2; r14 = 0x801D066u;
L_807F064: cyc -= 2; { u32 t = r14 + 3974; r14 = 0x807F067u; pc = t & ~1u; goto out; }
L_807F066: cyc -= 2; r0 = 0x3003F80u;
L_807F068: cyc -= 2; ADDS(r0, r0, 0x8Bu);
L_807F06A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_807F06C: cyc -= 2; w8(r0 + 0, r1);
L_807F06E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F070u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6762(void)
{
    REGS();
    switch (pc) {
    case 0x807F074u: goto L_807F074;
    case 0x807F076u: goto L_807F076;
    case 0x807F078u: goto L_807F078;
    case 0x807F07Au: goto L_807F07A;
    case 0x807F07Cu: goto L_807F07C;
    case 0x807F07Eu: goto L_807F07E;
    case 0x807F080u: goto L_807F080;
    case 0x807F082u: goto L_807F082;
    case 0x807F084u: goto L_807F084;
    case 0x807F086u: goto L_807F086;
    case 0x807F088u: goto L_807F088;
    case 0x807F08Au: goto L_807F08A;
    case 0x807F08Cu: goto L_807F08C;
    case 0x807F08Eu: goto L_807F08E;
    case 0x807F090u: goto L_807F090;
    case 0x807F092u: goto L_807F092;
    case 0x807F094u: goto L_807F094;
    case 0x807F096u: goto L_807F096;
    case 0x807F098u: goto L_807F098;
    default: goto bad;
    }
L_807F074: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807F076: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807F078: cyc -= 2; r14 = 0x800207Cu;
L_807F07A: cyc -= 2; { u32 t = r14 + 1630; r14 = 0x807F07Du; pc = t & ~1u; goto out; }
L_807F07C: cyc -= 2; r1 = 0x8001B24u;
L_807F07E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807F080: cyc -= 2; ADDS(r0, r0, r1);
L_807F082: cyc -= 2; r0 = ldr32(r0 + 0);
L_807F084: cyc -= 2; r1 = ldr16(r0 + 0);
L_807F086: cyc -= 2; r2 = ldr16(r0 + 2);
L_807F088: cyc -= 2; r3 = ldr16(r0 + 4);
L_807F08A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807F08C: cyc -= 2; r14 = 0x801D090u;
L_807F08E: cyc -= 2; { u32 t = r14 + 3932; r14 = 0x807F091u; pc = t & ~1u; goto out; }
L_807F090: cyc -= 2; r0 = 0x3003F80u;
L_807F092: cyc -= 2; ADDS(r0, r0, 0x8Bu);
L_807F094: cyc -= 2; r1 = 0x3u; NZ(r1);
L_807F096: cyc -= 2; w8(r0 + 0, r1);
L_807F098: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F09Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6763(void)
{
    REGS();
    switch (pc) {
    case 0x807F0A4u: goto L_807F0A4;
    case 0x807F0A6u: goto L_807F0A6;
    case 0x807F0A8u: goto L_807F0A8;
    case 0x807F0AAu: goto L_807F0AA;
    case 0x807F0ACu: goto L_807F0AC;
    case 0x807F0AEu: goto L_807F0AE;
    case 0x807F0B0u: goto L_807F0B0;
    case 0x807F0B2u: goto L_807F0B2;
    case 0x807F0B4u: goto L_807F0B4;
    case 0x807F0B6u: goto L_807F0B6;
    case 0x807F0B8u: goto L_807F0B8;
    case 0x807F0BAu: goto L_807F0BA;
    case 0x807F0BCu: goto L_807F0BC;
    case 0x807F0BEu: goto L_807F0BE;
    case 0x807F0C0u: goto L_807F0C0;
    case 0x807F0C2u: goto L_807F0C2;
    case 0x807F0C4u: goto L_807F0C4;
    case 0x807F0C6u: goto L_807F0C6;
    case 0x807F0C8u: goto L_807F0C8;
    case 0x807F0CAu: goto L_807F0CA;
    default: goto bad;
    }
L_807F0A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F0A6: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807F0A8: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807F0AA: cyc -= 2; r0 = 0x3001160u;
L_807F0AC: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_807F0AE: cyc -= 2; r0 = ldrsh(r0 + r1);
L_807F0B0: cyc -= 2; r1 = 0x3000BF0u;
L_807F0B2: cyc -= 2; r1 = ldr16(r1 + 6);
L_807F0B4: cyc -= 2; SUBS(r0, r0, r1);
L_807F0B6: cyc -= 2; r1 = ldr16(r2 + 4);
L_807F0B8: cyc -= 2; CMP(r0, r1);
L_807F0BA: cyc -= 2; if (fz || fn != fv) goto L_807F0BE;
L_807F0BC: cyc -= 2; r3 = 0x1u; NZ(r3);
L_807F0BE: cyc -= 2; w32(r2 + 20, r3);
L_807F0C0: cyc -= 2; r2 = 0x2033280u;
L_807F0C2: cyc -= 2; r1 = rd8(r2 + 7);
L_807F0C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807F0C6: cyc -= 2; r0 |= r1; NZ(r0);
L_807F0C8: cyc -= 2; w8(r2 + 7, r0);
L_807F0CA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F0CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6764(void)
{
    REGS();
    switch (pc) {
    case 0x807F0D8u: goto L_807F0D8;
    case 0x807F0DAu: goto L_807F0DA;
    case 0x807F0DCu: goto L_807F0DC;
    case 0x807F0DEu: goto L_807F0DE;
    case 0x807F0E0u: goto L_807F0E0;
    case 0x807F0E2u: goto L_807F0E2;
    case 0x807F0E4u: goto L_807F0E4;
    case 0x807F0E6u: goto L_807F0E6;
    case 0x807F0E8u: goto L_807F0E8;
    case 0x807F0EAu: goto L_807F0EA;
    case 0x807F0ECu: goto L_807F0EC;
    case 0x807F0EEu: goto L_807F0EE;
    case 0x807F0F0u: goto L_807F0F0;
    case 0x807F0F2u: goto L_807F0F2;
    case 0x807F0F4u: goto L_807F0F4;
    case 0x807F0F6u: goto L_807F0F6;
    case 0x807F0F8u: goto L_807F0F8;
    case 0x807F0FAu: goto L_807F0FA;
    case 0x807F0FCu: goto L_807F0FC;
    case 0x807F0FEu: goto L_807F0FE;
    default: goto bad;
    }
L_807F0D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F0DA: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807F0DC: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807F0DE: cyc -= 2; r0 = 0x3001160u;
L_807F0E0: cyc -= 2; r1 = 0x32u; NZ(r1);
L_807F0E2: cyc -= 2; r0 = ldrsh(r0 + r1);
L_807F0E4: cyc -= 2; r1 = 0x3000BF0u;
L_807F0E6: cyc -= 2; r1 = ldr16(r1 + 8);
L_807F0E8: cyc -= 2; SUBS(r0, r0, r1);
L_807F0EA: cyc -= 2; r1 = ldr16(r2 + 4);
L_807F0EC: cyc -= 2; CMP(r0, r1);
L_807F0EE: cyc -= 2; if (fz || fn != fv) goto L_807F0F2;
L_807F0F0: cyc -= 2; r3 = 0x1u; NZ(r3);
L_807F0F2: cyc -= 2; w32(r2 + 20, r3);
L_807F0F4: cyc -= 2; r2 = 0x2033280u;
L_807F0F6: cyc -= 2; r1 = rd8(r2 + 7);
L_807F0F8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807F0FA: cyc -= 2; r0 |= r1; NZ(r0);
L_807F0FC: cyc -= 2; w8(r2 + 7, r0);
L_807F0FE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F100u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6765(void)
{
    REGS();
    switch (pc) {
    case 0x807F10Cu: goto L_807F10C;
    case 0x807F10Eu: goto L_807F10E;
    case 0x807F110u: goto L_807F110;
    case 0x807F112u: goto L_807F112;
    case 0x807F114u: goto L_807F114;
    case 0x807F116u: goto L_807F116;
    default: goto bad;
    }
L_807F10C: cyc -= 2; r2 = 0x3003F80u;
L_807F10E: cyc -= 2; r0 = ldr32(r2 + 48);
L_807F110: cyc -= 2; r1 = ldr32(r1 + 4);
L_807F112: cyc -= 2; r0 |= r1; NZ(r0);
L_807F114: cyc -= 2; w32(r2 + 48, r0);
L_807F116: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807F118u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6766(void)
{
    REGS();
    switch (pc) {
    case 0x807F11Cu: goto L_807F11C;
    case 0x807F11Eu: goto L_807F11E;
    case 0x807F120u: goto L_807F120;
    case 0x807F122u: goto L_807F122;
    case 0x807F124u: goto L_807F124;
    case 0x807F126u: goto L_807F126;
    default: goto bad;
    }
L_807F11C: cyc -= 2; r2 = 0x3003F80u;
L_807F11E: cyc -= 2; r1 = ldr32(r1 + 4);
L_807F120: cyc -= 2; r0 = ldr32(r2 + 48);
L_807F122: cyc -= 2; r0 &= ~r1; NZ(r0);
L_807F124: cyc -= 2; w32(r2 + 48, r0);
L_807F126: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807F128u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6767(void)
{
    REGS();
    switch (pc) {
    case 0x807F12Cu: goto L_807F12C;
    case 0x807F12Eu: goto L_807F12E;
    case 0x807F130u: goto L_807F130;
    case 0x807F132u: goto L_807F132;
    case 0x807F134u: goto L_807F134;
    default: goto bad;
    }
L_807F12C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F12E: cyc -= 2; r1 = ldr32(r1 + 4);
L_807F130: cyc -= 2; r14 = 0x806E134u;
L_807F132: cyc -= 2; { u32 t = r14 + 2744; r14 = 0x807F135u; pc = t & ~1u; goto out; }
L_807F134: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F136u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6768(void)
{
    REGS();
    switch (pc) {
    case 0x807F138u: goto L_807F138;
    case 0x807F13Au: goto L_807F13A;
    case 0x807F13Cu: goto L_807F13C;
    case 0x807F13Eu: goto L_807F13E;
    case 0x807F140u: goto L_807F140;
    case 0x807F142u: goto L_807F142;
    case 0x807F144u: goto L_807F144;
    case 0x807F146u: goto L_807F146;
    case 0x807F148u: goto L_807F148;
    case 0x807F14Au: goto L_807F14A;
    case 0x807F14Cu: goto L_807F14C;
    case 0x807F14Eu: goto L_807F14E;
    case 0x807F150u: goto L_807F150;
    case 0x807F152u: goto L_807F152;
    case 0x807F154u: goto L_807F154;
    case 0x807F156u: goto L_807F156;
    default: goto bad;
    }
L_807F138: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F13A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807F13C: cyc -= 2; r2 = 0x8114678u;
L_807F13E: cyc -= 2; r3 = rd8(r1 + 25);
L_807F140: cyc -= 2; { u32 v = r3; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_807F142: cyc -= 2; ADDS(r0, r0, r2);
L_807F144: cyc -= 2; r2 = rd8(r0 + 0);
L_807F146: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_807F148: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_807F14A: cyc -= 2; r0 &= r3; NZ(r0);
L_807F14C: cyc -= 2; r0 |= r2; NZ(r0);
L_807F14E: cyc -= 2; w8(r1 + 25, r0);
L_807F150: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807F152: cyc -= 2; r14 = 0x806F156u;
L_807F154: cyc -= 2; { u32 t = r14 + 922; r14 = 0x807F157u; pc = t & ~1u; goto out; }
L_807F156: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F158u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6769(void)
{
    REGS();
    switch (pc) {
    case 0x807F15Cu: goto L_807F15C;
    case 0x807F15Eu: goto L_807F15E;
    case 0x807F160u: goto L_807F160;
    case 0x807F162u: goto L_807F162;
    case 0x807F164u: goto L_807F164;
    case 0x807F166u: goto L_807F166;
    case 0x807F168u: goto L_807F168;
    case 0x807F16Au: goto L_807F16A;
    case 0x807F16Cu: goto L_807F16C;
    case 0x807F16Eu: goto L_807F16E;
    case 0x807F170u: goto L_807F170;
    case 0x807F172u: goto L_807F172;
    case 0x807F174u: goto L_807F174;
    case 0x807F176u: goto L_807F176;
    case 0x807F178u: goto L_807F178;
    case 0x807F17Au: goto L_807F17A;
    default: goto bad;
    }
L_807F15C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F15E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807F160: cyc -= 2; r2 = 0x811467Cu;
L_807F162: cyc -= 2; r3 = rd8(r1 + 25);
L_807F164: cyc -= 2; { u32 v = r3; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_807F166: cyc -= 2; ADDS(r0, r0, r2);
L_807F168: cyc -= 2; r2 = rd8(r0 + 0);
L_807F16A: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_807F16C: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_807F16E: cyc -= 2; r0 &= r3; NZ(r0);
L_807F170: cyc -= 2; r0 |= r2; NZ(r0);
L_807F172: cyc -= 2; w8(r1 + 25, r0);
L_807F174: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807F176: cyc -= 2; r14 = 0x806F17Au;
L_807F178: cyc -= 2; { u32 t = r14 + 926; r14 = 0x807F17Bu; pc = t & ~1u; goto out; }
L_807F17A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F17Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6770(void)
{
    REGS();
    switch (pc) {
    case 0x807F180u: goto L_807F180;
    case 0x807F182u: goto L_807F182;
    case 0x807F184u: goto L_807F184;
    case 0x807F186u: goto L_807F186;
    case 0x807F188u: goto L_807F188;
    case 0x807F18Au: goto L_807F18A;
    case 0x807F18Cu: goto L_807F18C;
    case 0x807F18Eu: goto L_807F18E;
    case 0x807F190u: goto L_807F190;
    case 0x807F192u: goto L_807F192;
    case 0x807F194u: goto L_807F194;
    case 0x807F196u: goto L_807F196;
    default: goto bad;
    }
L_807F180: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807F182: cyc -= 2; r2 = ldr32(r1 + 4);
L_807F184: cyc -= 2; r3 = 0x3001160u;
L_807F186: cyc -= 2; r1 = 0x3000BF0u;
L_807F188: cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_807F18A: cyc -= 2; r4 = ldr16(r1 + 6);
L_807F18C: cyc -= 2; ADDS(r0, r0, r4);
L_807F18E: cyc -= 2; w16(r3 + 46, r0);
L_807F190: cyc -= 2; r0 = ldr16(r1 + 8);
L_807F192: cyc -= 2; ADDS(r0, r0, r2);
L_807F194: cyc -= 2; w16(r3 + 50, r0);
L_807F196: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F198u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6771(void)
{
    REGS();
    switch (pc) {
    case 0x807F1A0u: goto L_807F1A0;
    case 0x807F1A2u: goto L_807F1A2;
    case 0x807F1A4u: goto L_807F1A4;
    case 0x807F1A6u: goto L_807F1A6;
    case 0x807F1A8u: goto L_807F1A8;
    case 0x807F1AAu: goto L_807F1AA;
    case 0x807F1ACu: goto L_807F1AC;
    default: goto bad;
    }
L_807F1A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F1A2: cyc -= 2; r0 = ldr32(r1 + 20);
L_807F1A4: cyc -= 2; CMP(r0, 0x0u);
L_807F1A6: cyc -= 2; if (fz) goto L_807F1AA;
L_807F1A8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807F1AA: cyc -= 2; w32(r1 + 4, r0);
L_807F1AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F1AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6772(void)
{
    REGS();
    switch (pc) {
    case 0x807F1B0u: goto L_807F1B0;
    case 0x807F1B2u: goto L_807F1B2;
    case 0x807F1B4u: goto L_807F1B4;
    case 0x807F1B6u: goto L_807F1B6;
    case 0x807F1B8u: goto L_807F1B8;
    case 0x807F1BAu: goto L_807F1BA;
    case 0x807F1BCu: goto L_807F1BC;
    case 0x807F1BEu: goto L_807F1BE;
    case 0x807F1C0u: goto L_807F1C0;
    case 0x807F1C2u: goto L_807F1C2;
    case 0x807F1C4u: goto L_807F1C4;
    case 0x807F1C6u: goto L_807F1C6;
    case 0x807F1C8u: goto L_807F1C8;
    case 0x807F1CAu: goto L_807F1CA;
    case 0x807F1CCu: goto L_807F1CC;
    case 0x807F1CEu: goto L_807F1CE;
    case 0x807F1D0u: goto L_807F1D0;
    case 0x807F1D2u: goto L_807F1D2;
    case 0x807F1D4u: goto L_807F1D4;
    case 0x807F1D6u: goto L_807F1D6;
    case 0x807F1D8u: goto L_807F1D8;
    case 0x807F1DAu: goto L_807F1DA;
    case 0x807F1DCu: goto L_807F1DC;
    case 0x807F1DEu: goto L_807F1DE;
    default: goto bad;
    }
L_807F1B0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807F1B2: cyc -= 2; ADDS(r6, r0, 0x0u);
L_807F1B4: cyc -= 2; r5 = ldr32(r1 + 4);
L_807F1B6: cyc -= 2; CMP(r5, 0x0u);
L_807F1B8: cyc -= 2; if (!fz) goto L_807F1BE;
L_807F1BA: cyc -= 2; r0 = 0x2034350u;
L_807F1BC: cyc -= 2; r5 = rd8(r0 + 6);
L_807F1BE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807F1C0: cyc -= 2; r14 = 0x80531C4u;
L_807F1C2: cyc -= 2; { u32 t = r14 + 2468; r14 = 0x807F1C5u; pc = t & ~1u; goto out; }
L_807F1C4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807F1C6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807F1C8: cyc -= 2; r14 = 0x80531CCu;
L_807F1CA: cyc -= 2; { u32 t = r14 + 2476; r14 = 0x807F1CDu; pc = t & ~1u; goto out; }
L_807F1CC: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807F1CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807F1D0: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807F1D2: cyc -= 2; r14 = 0x80551D6u;
L_807F1D4: cyc -= 2; { u32 t = r14 + 3394; r14 = 0x807F1D7u; pc = t & ~1u; goto out; }
L_807F1D6: cyc -= 2; r0 = 0x2000050u;
L_807F1D8: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r5 = v << 16; NZ(r5); }
L_807F1DA: cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r5 = v >> 16; NZ(r5); }
L_807F1DC: cyc -= 2; w32(r0 + 16, r5);
L_807F1DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F1E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6773(void)
{
    REGS();
    switch (pc) {
    case 0x807F1E8u: goto L_807F1E8;
    case 0x807F1EAu: goto L_807F1EA;
    case 0x807F1ECu: goto L_807F1EC;
    case 0x807F1EEu: goto L_807F1EE;
    case 0x807F1F0u: goto L_807F1F0;
    case 0x807F1F2u: goto L_807F1F2;
    case 0x807F1F4u: goto L_807F1F4;
    case 0x807F1F6u: goto L_807F1F6;
    case 0x807F1F8u: goto L_807F1F8;
    case 0x807F1FAu: goto L_807F1FA;
    case 0x807F1FCu: goto L_807F1FC;
    case 0x807F1FEu: goto L_807F1FE;
    case 0x807F200u: goto L_807F200;
    case 0x807F202u: goto L_807F202;
    case 0x807F204u: goto L_807F204;
    case 0x807F206u: goto L_807F206;
    case 0x807F208u: goto L_807F208;
    case 0x807F20Au: goto L_807F20A;
    case 0x807F20Cu: goto L_807F20C;
    case 0x807F20Eu: goto L_807F20E;
    case 0x807F210u: goto L_807F210;
    case 0x807F212u: goto L_807F212;
    case 0x807F214u: goto L_807F214;
    default: goto bad;
    }
L_807F1E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807F1EA: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807F1EC: cyc -= 2; r0 = ldr32(r4 + 4);
L_807F1EE: cyc -= 2; CMP(r0, 0x0u);
L_807F1F0: cyc -= 2; if (!fz) goto L_807F1F6;
L_807F1F2: cyc -= 2; r0 = 0x2034350u;
L_807F1F4: cyc -= 2; r0 = rd8(r0 + 6);
L_807F1F6: cyc -= 2; r14 = 0x80531FAu;
L_807F1F8: cyc -= 2; { u32 t = r14 + 2430; r14 = 0x807F1FBu; pc = t & ~1u; goto out; }
L_807F1FA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807F1FC: cyc -= 2; r1 = 0x2002A40u;
L_807F1FE: cyc -= 2; ADDS(r1, r1, 0xC0u);
L_807F200: cyc -= 2; r1 = ldr16(r1 + 0);
L_807F202: cyc -= 2; CMP(r0, r1);
L_807F204: cyc -= 2; if (!fz && fn == fv) goto L_807F208;
L_807F206: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807F208: cyc -= 2; w32(r4 + 20, r2);
L_807F20A: cyc -= 2; r2 = 0x2033280u;
L_807F20C: cyc -= 2; r1 = rd8(r2 + 7);
L_807F20E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807F210: cyc -= 2; r0 |= r1; NZ(r0);
L_807F212: cyc -= 2; w8(r2 + 7, r0);
L_807F214: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F216u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6774(void)
{
    REGS();
    switch (pc) {
    case 0x807F224u: goto L_807F224;
    case 0x807F226u: goto L_807F226;
    case 0x807F228u: goto L_807F228;
    case 0x807F22Au: goto L_807F22A;
    case 0x807F22Cu: goto L_807F22C;
    case 0x807F22Eu: goto L_807F22E;
    case 0x807F230u: goto L_807F230;
    case 0x807F232u: goto L_807F232;
    case 0x807F234u: goto L_807F234;
    case 0x807F236u: goto L_807F236;
    case 0x807F238u: goto L_807F238;
    case 0x807F23Au: goto L_807F23A;
    case 0x807F23Cu: goto L_807F23C;
    case 0x807F23Eu: goto L_807F23E;
    case 0x807F240u: goto L_807F240;
    case 0x807F242u: goto L_807F242;
    case 0x807F244u: goto L_807F244;
    case 0x807F246u: goto L_807F246;
    case 0x807F248u: goto L_807F248;
    case 0x807F24Au: goto L_807F24A;
    case 0x807F24Cu: goto L_807F24C;
    case 0x807F24Eu: goto L_807F24E;
    case 0x807F250u: goto L_807F250;
    case 0x807F252u: goto L_807F252;
    case 0x807F254u: goto L_807F254;
    case 0x807F256u: goto L_807F256;
    default: goto bad;
    }
L_807F224: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807F226: cyc -= 2; r4 = ldr32(r1 + 4);
L_807F228: cyc -= 2; CMP(r4, 0x0u);
L_807F22A: cyc -= 2; if (!fz) goto L_807F230;
L_807F22C: cyc -= 2; r0 = 0x2034350u;
L_807F22E: cyc -= 2; r4 = rd8(r0 + 6);
L_807F230: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807F232: cyc -= 2; r14 = 0x8053236u;
L_807F234: cyc -= 2; { u32 t = r14 + 2370; r14 = 0x807F237u; pc = t & ~1u; goto out; }
L_807F236: cyc -= 2; SUBS(r0, 0u, r0);
L_807F238: cyc -= 2; r14 = 0x805223Cu;
L_807F23A: cyc -= 2; { u32 t = r14 + 172; r14 = 0x807F23Du; pc = t & ~1u; goto out; }
L_807F23C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807F23E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807F240: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807F242: cyc -= 2; r14 = 0x80A7246u;
L_807F244: cyc -= 2; { u32 t = r14 + 458; r14 = 0x807F247u; pc = t & ~1u; goto out; }
L_807F246: cyc -= 2; r1 = 0x2034350u;
L_807F248: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807F24A: cyc -= 2; w8(r1 + 6, r0);
L_807F24C: cyc -= 2; r2 = 0x2033280u;
L_807F24E: cyc -= 2; r1 = rd8(r2 + 7);
L_807F250: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807F252: cyc -= 2; r0 |= r1; NZ(r0);
L_807F254: cyc -= 2; w8(r2 + 7, r0);
L_807F256: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F258u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6775(void)
{
    REGS();
    switch (pc) {
    case 0x807F260u: goto L_807F260;
    case 0x807F262u: goto L_807F262;
    case 0x807F264u: goto L_807F264;
    case 0x807F266u: goto L_807F266;
    case 0x807F268u: goto L_807F268;
    case 0x807F26Au: goto L_807F26A;
    case 0x807F26Cu: goto L_807F26C;
    case 0x807F26Eu: goto L_807F26E;
    case 0x807F270u: goto L_807F270;
    case 0x807F272u: goto L_807F272;
    default: goto bad;
    }
L_807F260: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F262: cyc -= 2; r14 = 0x8078266u;
L_807F264: cyc -= 2; { u32 t = r14 + 2378; r14 = 0x807F267u; pc = t & ~1u; goto out; }
L_807F266: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807F268: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F26A: cyc -= 2; r1 = 0x3000BF0u;
L_807F26C: cyc -= 2; w32(r1 + 48, r0);
L_807F26E: cyc -= 2; r14 = 0x8080272u;
L_807F270: cyc -= 2; { u32 t = r14 + 322; r14 = 0x807F273u; pc = t & ~1u; goto out; }
L_807F272: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F274u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6776(void)
{
    REGS();
    switch (pc) {
    case 0x807F278u: goto L_807F278;
    case 0x807F27Au: goto L_807F27A;
    case 0x807F27Cu: goto L_807F27C;
    case 0x807F27Eu: goto L_807F27E;
    case 0x807F280u: goto L_807F280;
    case 0x807F282u: goto L_807F282;
    case 0x807F284u: goto L_807F284;
    case 0x807F286u: goto L_807F286;
    case 0x807F288u: goto L_807F288;
    case 0x807F28Au: goto L_807F28A;
    case 0x807F28Cu: goto L_807F28C;
    case 0x807F28Eu: goto L_807F28E;
    case 0x807F290u: goto L_807F290;
    case 0x807F292u: goto L_807F292;
    default: goto bad;
    }
L_807F278: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F27A: cyc -= 2; r1 = ldr32(r1 + 4);
L_807F27C: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
L_807F27E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_807F280: cyc -= 2; r2 &= r0; NZ(r2);
L_807F282: cyc -= 2; r3 = 0xFFFFu;
L_807F284: cyc -= 2; r3 &= r1; NZ(r3);
L_807F286: cyc -= 2; CMP(r2, 0x4u);
L_807F288: cyc -= 2; if (fc && !fz) { pc = 0x807F2D8u; goto out; }
L_807F28A: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807F28C: cyc -= 2; r1 = 0x807F29Cu;
L_807F28E: cyc -= 2; ADDS(r0, r0, r1);
L_807F290: cyc -= 2; r0 = ldr32(r0 + 0);
L_807F292: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x807F294u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6777(void)
{
    REGS();
    switch (pc) {
    case 0x807F2B0u: goto L_807F2B0;
    case 0x807F2B2u: goto L_807F2B2;
    case 0x807F2B4u: goto L_807F2B4;
    default: goto bad;
    }
L_807F2B0: cyc -= 2; r0 = 0x2000050u;
L_807F2B2: cyc -= 2; w32(r0 + 16, r3);
L_807F2B4: cyc -= 2; { pc = 0x807F2D8u; goto out; }
    pc = 0x807F2B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6778(void)
{
    REGS();
    switch (pc) {
    case 0x807F2BCu: goto L_807F2BC;
    case 0x807F2BEu: goto L_807F2BE;
    case 0x807F2C0u: goto L_807F2C0;
    default: goto bad;
    }
L_807F2BC: cyc -= 2; r0 = 0x2000050u;
L_807F2BE: cyc -= 2; w32(r0 + 20, r3);
L_807F2C0: cyc -= 2; { pc = 0x807F2D8u; goto out; }
    pc = 0x807F2C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6779(void)
{
    REGS();
    switch (pc) {
    case 0x807F2C8u: goto L_807F2C8;
    case 0x807F2CAu: goto L_807F2CA;
    case 0x807F2CCu: goto L_807F2CC;
    default: goto bad;
    }
L_807F2C8: cyc -= 2; r0 = 0x2000050u;
L_807F2CA: cyc -= 2; w32(r0 + 24, r3);
L_807F2CC: cyc -= 2; { pc = 0x807F2D8u; goto out; }
    pc = 0x807F2CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6780(void)
{
    REGS();
    switch (pc) {
    case 0x807F2D4u: goto L_807F2D4;
    case 0x807F2D6u: goto L_807F2D6;
    case 0x807F2D8u: goto L_807F2D8;
    default: goto bad;
    }
L_807F2D4: cyc -= 2; r0 = 0x2000050u;
L_807F2D6: cyc -= 2; w32(r0 + 28, r3);
L_807F2D8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F2DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6781(void)
{
    REGS();
    switch (pc) {
    case 0x807F2E0u: goto L_807F2E0;
    case 0x807F2E2u: goto L_807F2E2;
    case 0x807F2E4u: goto L_807F2E4;
    case 0x807F2E6u: goto L_807F2E6;
    case 0x807F2E8u: goto L_807F2E8;
    case 0x807F2EAu: goto L_807F2EA;
    case 0x807F2ECu: goto L_807F2EC;
    case 0x807F2EEu: goto L_807F2EE;
    case 0x807F2F0u: goto L_807F2F0;
    default: goto bad;
    }
L_807F2E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807F2E2: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807F2E4: cyc -= 2; r14 = 0x80032E8u;
L_807F2E6: cyc -= 2; { u32 t = r14 + 3672; r14 = 0x807F2E9u; pc = t & ~1u; goto out; }
L_807F2E8: cyc -= 2; CMP(r0, 0x0u);
L_807F2EA: cyc -= 2; if (fz) goto L_807F2EE;
L_807F2EC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807F2EE: cyc -= 2; w32(r4 + 20, r0);
L_807F2F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F2F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6782(void)
{
    REGS();
    switch (pc) {
    case 0x807F2F4u: goto L_807F2F4;
    case 0x807F2F6u: goto L_807F2F6;
    case 0x807F2F8u: goto L_807F2F8;
    case 0x807F2FAu: goto L_807F2FA;
    case 0x807F2FCu: goto L_807F2FC;
    case 0x807F2FEu: goto L_807F2FE;
    case 0x807F300u: goto L_807F300;
    case 0x807F302u: goto L_807F302;
    case 0x807F304u: goto L_807F304;
    case 0x807F306u: goto L_807F306;
    default: goto bad;
    }
L_807F2F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F2F6: cyc -= 2; r1 = ldr32(r1 + 4);
L_807F2F8: cyc -= 2; r14 = 0x80032FCu;
L_807F2FA: cyc -= 2; { u32 t = r14 + 3424; r14 = 0x807F2FDu; pc = t & ~1u; goto out; }
L_807F2FC: cyc -= 2; r2 = 0x2033280u;
L_807F2FE: cyc -= 2; r1 = rd8(r2 + 7);
L_807F300: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807F302: cyc -= 2; r0 |= r1; NZ(r0);
L_807F304: cyc -= 2; w8(r2 + 7, r0);
L_807F306: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F308u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6783(void)
{
    REGS();
    switch (pc) {
    case 0x807F30Cu: goto L_807F30C;
    case 0x807F30Eu: goto L_807F30E;
    case 0x807F310u: goto L_807F310;
    case 0x807F312u: goto L_807F312;
    case 0x807F314u: goto L_807F314;
    case 0x807F316u: goto L_807F316;
    case 0x807F318u: goto L_807F318;
    case 0x807F31Au: goto L_807F31A;
    case 0x807F31Cu: goto L_807F31C;
    case 0x807F31Eu: goto L_807F31E;
    case 0x807F320u: goto L_807F320;
    case 0x807F322u: goto L_807F322;
    case 0x807F324u: goto L_807F324;
    case 0x807F326u: goto L_807F326;
    case 0x807F328u: goto L_807F328;
    case 0x807F32Au: goto L_807F32A;
    case 0x807F32Cu: goto L_807F32C;
    case 0x807F32Eu: goto L_807F32E;
    case 0x807F330u: goto L_807F330;
    case 0x807F332u: goto L_807F332;
    case 0x807F334u: goto L_807F334;
    case 0x807F336u: goto L_807F336;
    default: goto bad;
    }
L_807F30C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807F30E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807F310: cyc -= 2; ADDS(r5, r1, 0x0u);
L_807F312: cyc -= 2; r1 = 0xA6u; NZ(r1);
L_807F314: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807F316: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807F318: cyc -= 2; r14 = 0x80A131Cu;
L_807F31A: cyc -= 2; { u32 t = r14 + 3720; r14 = 0x807F31Du; pc = t & ~1u; goto out; }
L_807F31C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807F31E: cyc -= 2; CMP(r2, 0x0u);
L_807F320: cyc -= 2; if (fz) goto L_807F336;
L_807F322: cyc -= 2; w32(r2 + 80, r4);
L_807F324: cyc -= 2; r0 = ldr32(r5 + 4);
L_807F326: cyc -= 2; r1 = 0x3FFu;
L_807F328: cyc -= 2; r0 &= r1; NZ(r0);
L_807F32A: cyc -= 2; r3 = 0x80u; NZ(r3);
L_807F32C: cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
L_807F32E: cyc -= 2; ADDS(r1, r3, 0x0u);
L_807F330: cyc -= 2; ADDS(r2, r2, 0x86u);
L_807F332: cyc -= 2; r0 |= r1; NZ(r0);
L_807F334: cyc -= 2; w16(r2 + 0, r0);
L_807F336: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F338u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6784(void)
{
    REGS();
    switch (pc) {
    case 0x807F33Cu: goto L_807F33C;
    case 0x807F33Eu: goto L_807F33E;
    case 0x807F340u: goto L_807F340;
    case 0x807F342u: goto L_807F342;
    case 0x807F344u: goto L_807F344;
    default: goto bad;
    }
L_807F33C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F33E: cyc -= 2; r0 = ldr32(r1 + 4);
L_807F340: cyc -= 2; r14 = 0x8053344u;
L_807F342: cyc -= 2; { u32 t = r14 + 3052; r14 = 0x807F345u; pc = t & ~1u; goto out; }
L_807F344: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F346u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6785(void)
{
    REGS();
    switch (pc) {
    case 0x807F348u: goto L_807F348;
    case 0x807F34Au: goto L_807F34A;
    case 0x807F34Cu: goto L_807F34C;
    case 0x807F34Eu: goto L_807F34E;
    case 0x807F350u: goto L_807F350;
    case 0x807F352u: goto L_807F352;
    case 0x807F354u: goto L_807F354;
    case 0x807F356u: goto L_807F356;
    case 0x807F358u: goto L_807F358;
    case 0x807F35Au: goto L_807F35A;
    case 0x807F35Cu: goto L_807F35C;
    case 0x807F35Eu: goto L_807F35E;
    case 0x807F360u: goto L_807F360;
    case 0x807F362u: goto L_807F362;
    case 0x807F364u: goto L_807F364;
    case 0x807F366u: goto L_807F366;
    case 0x807F368u: goto L_807F368;
    case 0x807F36Au: goto L_807F36A;
    case 0x807F36Cu: goto L_807F36C;
    case 0x807F36Eu: goto L_807F36E;
    case 0x807F370u: goto L_807F370;
    default: goto bad;
    }
L_807F348: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F34A: cyc -= 2; r14 = 0x807734Eu;
L_807F34C: cyc -= 2; { u32 t = r14 + 3706; r14 = 0x807F34Fu; pc = t & ~1u; goto out; }
L_807F34E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807F350: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F352: cyc -= 2; r14 = 0x8077356u;
L_807F354: cyc -= 2; { u32 t = r14 + 3734; r14 = 0x807F357u; pc = t & ~1u; goto out; }
L_807F356: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807F358: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F35A: cyc -= 2; r14 = 0x807735Eu;
L_807F35C: cyc -= 2; { u32 t = r14 + 3714; r14 = 0x807F35Fu; pc = t & ~1u; goto out; }
L_807F35E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807F360: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F362: cyc -= 2; r2 = ldr32(r1 + 4);
L_807F364: cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r1 = v >> 8; NZ(r1); }
L_807F366: cyc -= 2; r3 = 0xFFu; NZ(r3);
L_807F368: cyc -= 2; r1 &= r3; NZ(r1);
L_807F36A: cyc -= 2; r2 &= r3; NZ(r2);
L_807F36C: cyc -= 2; r14 = 0x80A2370u;
L_807F36E: cyc -= 2; { u32 t = r14 + 456; r14 = 0x807F371u; pc = t & ~1u; goto out; }
L_807F370: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F372u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6786(void)
{
    REGS();
    switch (pc) {
    case 0x807F374u: goto L_807F374;
    case 0x807F376u: goto L_807F376;
    case 0x807F378u: goto L_807F378;
    case 0x807F37Au: goto L_807F37A;
    case 0x807F37Cu: goto L_807F37C;
    case 0x807F37Eu: goto L_807F37E;
    case 0x807F380u: goto L_807F380;
    case 0x807F382u: goto L_807F382;
    case 0x807F384u: goto L_807F384;
    case 0x807F386u: goto L_807F386;
    case 0x807F388u: goto L_807F388;
    case 0x807F38Au: goto L_807F38A;
    case 0x807F38Cu: goto L_807F38C;
    case 0x807F38Eu: goto L_807F38E;
    case 0x807F390u: goto L_807F390;
    case 0x807F392u: goto L_807F392;
    case 0x807F394u: goto L_807F394;
    case 0x807F396u: goto L_807F396;
    case 0x807F398u: goto L_807F398;
    case 0x807F39Au: goto L_807F39A;
    case 0x807F39Cu: goto L_807F39C;
    case 0x807F39Eu: goto L_807F39E;
    case 0x807F3A0u: goto L_807F3A0;
    case 0x807F3A2u: goto L_807F3A2;
    case 0x807F3A4u: goto L_807F3A4;
    case 0x807F3A6u: goto L_807F3A6;
    case 0x807F3A8u: goto L_807F3A8;
    default: goto bad;
    }
L_807F374: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F376: cyc -= 2; r13 -= 4;
L_807F378: cyc -= 2; r0 = 0x2u; NZ(r0);
L_807F37A: cyc -= 2; w32(r13 + 0, r0);
L_807F37C: cyc -= 2; r0 = 0x6u; NZ(r0);
L_807F37E: cyc -= 2; r1 = 0x56u; NZ(r1);
L_807F380: cyc -= 2; r2 = 0x6u; NZ(r2);
L_807F382: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807F384: cyc -= 2; r14 = 0x805E388u;
L_807F386: cyc -= 2; { u32 t = r14 + 556; r14 = 0x807F389u; pc = t & ~1u; goto out; }
L_807F388: cyc -= 2; CMP(r0, 0x0u);
L_807F38A: cyc -= 2; if (fz) goto L_807F390;
L_807F38C: cyc -= 2; r14 = 0x805D390u;
L_807F38E: cyc -= 2; { u32 t = r14 + 3764; r14 = 0x807F391u; pc = t & ~1u; goto out; }
L_807F390: cyc -= 2; r13 += 4;
L_807F392: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807F394: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F396: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807F398: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807F39A: cyc -= 2; r1 = 0x2022780u;
L_807F39C: cyc -= 2; r0 = ldr32(r2 + 4);
L_807F39E: cyc -= 2; r1 = ldr16(r1 + 40);
L_807F3A0: cyc -= 2; CMP(r0, r1);
L_807F3A2: cyc -= 2; if (!fz) goto L_807F3A6;
L_807F3A4: cyc -= 2; r3 = 0x1u; NZ(r3);
L_807F3A6: cyc -= 2; w32(r2 + 20, r3);
L_807F3A8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F3AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6787(void)
{
    REGS();
    switch (pc) {
    case 0x807F3B0u: goto L_807F3B0;
    case 0x807F3B2u: goto L_807F3B2;
    case 0x807F3B4u: goto L_807F3B4;
    default: goto bad;
    }
L_807F3B0: cyc -= 2; r1 = ldr32(r1 + 4);
L_807F3B2: cyc -= 2; w32(r0 + 52, r1);
L_807F3B4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807F3B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6788(void)
{
    REGS();
    switch (pc) {
    case 0x807F3B8u: goto L_807F3B8;
    case 0x807F3BAu: goto L_807F3BA;
    case 0x807F3BCu: goto L_807F3BC;
    case 0x807F3BEu: goto L_807F3BE;
    case 0x807F3C0u: goto L_807F3C0;
    case 0x807F3C2u: goto L_807F3C2;
    case 0x807F3C4u: goto L_807F3C4;
    case 0x807F3C6u: goto L_807F3C6;
    case 0x807F3C8u: goto L_807F3C8;
    case 0x807F3CAu: goto L_807F3CA;
    case 0x807F3CCu: goto L_807F3CC;
    case 0x807F3CEu: goto L_807F3CE;
    case 0x807F3D0u: goto L_807F3D0;
    case 0x807F3D2u: goto L_807F3D2;
    case 0x807F3D4u: goto L_807F3D4;
    case 0x807F3D6u: goto L_807F3D6;
    case 0x807F3D8u: goto L_807F3D8;
    case 0x807F3DAu: goto L_807F3DA;
    case 0x807F3DCu: goto L_807F3DC;
    case 0x807F3DEu: goto L_807F3DE;
    default: goto bad;
    }
L_807F3B8: cyc -= 2; r2 = ldr32(r1 + 4);
L_807F3BA: cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
L_807F3BC: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807F3BE: cyc -= 2; ADDS(r3, r3, 0x62u);
L_807F3C0: cyc -= 2; w8(r3 + 0, r1);
L_807F3C2: cyc -= 2; ADDS(r0, r0, 0x63u);
L_807F3C4: cyc -= 2; w8(r0 + 0, r2);
L_807F3C6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_807F3C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F3CA: cyc -= 2; r0 = 0x3003F80u;
L_807F3CC: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_807F3CE: cyc -= 2; r0 = rd8(r0 + 0);
L_807F3D0: cyc -= 2; SUBS(r0, r0, 0x5u);
L_807F3D2: cyc -= 2; CMP(r0, 0x17u);
L_807F3D4: cyc -= 2; if (fc && !fz) { pc = 0x807F454u; goto out; }
L_807F3D6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807F3D8: cyc -= 2; r1 = 0x807F3E8u;
L_807F3DA: cyc -= 2; ADDS(r0, r0, r1);
L_807F3DC: cyc -= 2; r0 = ldr32(r0 + 0);
L_807F3DE: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x807F3E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6789(void)
{
    REGS();
    switch (pc) {
    case 0x807F448u: goto L_807F448;
    case 0x807F44Au: goto L_807F44A;
    case 0x807F44Cu: goto L_807F44C;
    case 0x807F44Eu: goto L_807F44E;
    default: goto bad;
    }
L_807F448: cyc -= 2; r1 = 0x2033280u;
L_807F44A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807F44C: cyc -= 2; w8(r1 + 6, r0);
L_807F44E: cyc -= 2; { pc = 0x807F45Eu; goto out; }
    pc = 0x807F450u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6790(void)
{
    REGS();
    switch (pc) {
    case 0x807F454u: goto L_807F454;
    case 0x807F456u: goto L_807F456;
    case 0x807F458u: goto L_807F458;
    case 0x807F45Au: goto L_807F45A;
    case 0x807F45Cu: goto L_807F45C;
    case 0x807F45Eu: goto L_807F45E;
    default: goto bad;
    }
L_807F454: cyc -= 2; r2 = 0x2033280u;
L_807F456: cyc -= 2; r1 = rd8(r2 + 7);
L_807F458: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807F45A: cyc -= 2; r0 |= r1; NZ(r0);
L_807F45C: cyc -= 2; w8(r2 + 7, r0);
L_807F45E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F460u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6791(void)
{
    REGS();
    switch (pc) {
    case 0x807F464u: goto L_807F464;
    case 0x807F466u: goto L_807F466;
    case 0x807F468u: goto L_807F468;
    case 0x807F46Au: goto L_807F46A;
    case 0x807F46Cu: goto L_807F46C;
    case 0x807F46Eu: goto L_807F46E;
    case 0x807F470u: goto L_807F470;
    case 0x807F472u: goto L_807F472;
    case 0x807F474u: goto L_807F474;
    case 0x807F476u: goto L_807F476;
    case 0x807F478u: goto L_807F478;
    case 0x807F47Au: goto L_807F47A;
    default: goto bad;
    }
L_807F464: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F466: cyc -= 2; r0 = 0x3003F80u;
L_807F468: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_807F46A: cyc -= 2; r0 = rd8(r0 + 0);
L_807F46C: cyc -= 2; SUBS(r0, r0, 0x5u);
L_807F46E: cyc -= 2; CMP(r0, 0x17u);
L_807F470: cyc -= 2; if (fc && !fz) { pc = 0x807F4F0u; goto out; }
L_807F472: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807F474: cyc -= 2; r1 = 0x807F484u;
L_807F476: cyc -= 2; ADDS(r0, r0, r1);
L_807F478: cyc -= 2; r0 = ldr32(r0 + 0);
L_807F47A: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x807F47Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6792(void)
{
    REGS();
    switch (pc) {
    case 0x807F4E4u: goto L_807F4E4;
    case 0x807F4E6u: goto L_807F4E6;
    case 0x807F4E8u: goto L_807F4E8;
    case 0x807F4EAu: goto L_807F4EA;
    default: goto bad;
    }
L_807F4E4: cyc -= 2; r1 = 0x2033280u;
L_807F4E6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807F4E8: cyc -= 2; w8(r1 + 6, r0);
L_807F4EA: cyc -= 2; { pc = 0x807F4FAu; goto out; }
    pc = 0x807F4ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6793(void)
{
    REGS();
    switch (pc) {
    case 0x807F4F0u: goto L_807F4F0;
    case 0x807F4F2u: goto L_807F4F2;
    case 0x807F4F4u: goto L_807F4F4;
    case 0x807F4F6u: goto L_807F4F6;
    case 0x807F4F8u: goto L_807F4F8;
    case 0x807F4FAu: goto L_807F4FA;
    default: goto bad;
    }
L_807F4F0: cyc -= 2; r2 = 0x2033280u;
L_807F4F2: cyc -= 2; r1 = rd8(r2 + 7);
L_807F4F4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807F4F6: cyc -= 2; r0 |= r1; NZ(r0);
L_807F4F8: cyc -= 2; w8(r2 + 7, r0);
L_807F4FA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F4FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6794(void)
{
    REGS();
    switch (pc) {
    case 0x807F500u: goto L_807F500;
    case 0x807F502u: goto L_807F502;
    case 0x807F504u: goto L_807F504;
    case 0x807F506u: goto L_807F506;
    case 0x807F508u: goto L_807F508;
    case 0x807F50Au: goto L_807F50A;
    case 0x807F50Cu: goto L_807F50C;
    case 0x807F50Eu: goto L_807F50E;
    case 0x807F510u: goto L_807F510;
    case 0x807F512u: goto L_807F512;
    case 0x807F514u: goto L_807F514;
    case 0x807F516u: goto L_807F516;
    case 0x807F518u: goto L_807F518;
    case 0x807F51Au: goto L_807F51A;
    case 0x807F51Cu: goto L_807F51C;
    case 0x807F51Eu: goto L_807F51E;
    case 0x807F520u: goto L_807F520;
    case 0x807F522u: goto L_807F522;
    case 0x807F524u: goto L_807F524;
    case 0x807F526u: goto L_807F526;
    case 0x807F528u: goto L_807F528;
    case 0x807F52Au: goto L_807F52A;
    case 0x807F52Cu: goto L_807F52C;
    case 0x807F52Eu: goto L_807F52E;
    case 0x807F530u: goto L_807F530;
    case 0x807F532u: goto L_807F532;
    case 0x807F534u: goto L_807F534;
    case 0x807F536u: goto L_807F536;
    case 0x807F538u: goto L_807F538;
    case 0x807F53Au: goto L_807F53A;
    case 0x807F53Cu: goto L_807F53C;
    case 0x807F53Eu: goto L_807F53E;
    case 0x807F540u: goto L_807F540;
    case 0x807F542u: goto L_807F542;
    case 0x807F544u: goto L_807F544;
    case 0x807F546u: goto L_807F546;
    default: goto bad;
    }
L_807F500: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807F502: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807F504: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807F506: cyc -= 2; r0 = rd8(r4 + 24);
L_807F508: cyc -= 2; CMP(r0, 0x1u);
L_807F50A: cyc -= 2; if (fz) goto L_807F52A;
L_807F50C: cyc -= 2; CMP(r0, 0x1u);
L_807F50E: cyc -= 2; if (!fz && fn == fv) goto L_807F516;
L_807F510: cyc -= 2; CMP(r0, 0x0u);
L_807F512: cyc -= 2; if (fz) goto L_807F51C;
L_807F514: cyc -= 2; goto L_807F540;
L_807F516: cyc -= 2; CMP(r0, 0x2u);
L_807F518: cyc -= 2; if (fz) goto L_807F53A;
L_807F51A: cyc -= 2; goto L_807F540;
L_807F51C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807F51E: cyc -= 2; w8(r4 + 24, r0);
L_807F520: cyc -= 2; r1 = ldr32(r4 + 4);
L_807F522: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807F524: cyc -= 2; r14 = 0x808B528u;
L_807F526: cyc -= 2; { u32 t = r14 + 2592; r14 = 0x807F529u; pc = t & ~1u; goto out; }
L_807F528: cyc -= 2; goto L_807F540;
L_807F52A: cyc -= 2; r14 = 0x808B52Eu;
L_807F52C: cyc -= 2; { u32 t = r14 + 2630; r14 = 0x807F52Fu; pc = t & ~1u; goto out; }
L_807F52E: cyc -= 2; CMP(r0, 0x0u);
L_807F530: cyc -= 2; if (fz) goto L_807F540;
L_807F532: cyc -= 2; r0 = rd8(r4 + 24);
L_807F534: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807F536: cyc -= 2; w8(r4 + 24, r0);
L_807F538: cyc -= 2; goto L_807F540;
L_807F53A: cyc -= 2; r14 = 0x808B53Eu;
L_807F53C: cyc -= 2; { u32 t = r14 + 2626; r14 = 0x807F53Fu; pc = t & ~1u; goto out; }
L_807F53E: cyc -= 2; goto L_807F546;
L_807F540: cyc -= 2; r1 = 0x2033280u;
L_807F542: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807F544: cyc -= 2; w8(r1 + 6, r0);
L_807F546: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F548u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6795(void)
{
    REGS();
    switch (pc) {
    case 0x807F54Cu: goto L_807F54C;
    case 0x807F54Eu: goto L_807F54E;
    case 0x807F550u: goto L_807F550;
    case 0x807F552u: goto L_807F552;
    case 0x807F554u: goto L_807F554;
    case 0x807F556u: goto L_807F556;
    case 0x807F558u: goto L_807F558;
    case 0x807F55Au: goto L_807F55A;
    case 0x807F55Cu: goto L_807F55C;
    case 0x807F55Eu: goto L_807F55E;
    case 0x807F560u: goto L_807F560;
    case 0x807F562u: goto L_807F562;
    case 0x807F564u: goto L_807F564;
    case 0x807F566u: goto L_807F566;
    case 0x807F568u: goto L_807F568;
    case 0x807F56Au: goto L_807F56A;
    case 0x807F56Cu: goto L_807F56C;
    case 0x807F56Eu: goto L_807F56E;
    case 0x807F570u: goto L_807F570;
    case 0x807F572u: goto L_807F572;
    case 0x807F574u: goto L_807F574;
    default: goto bad;
    }
L_807F54C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807F54E: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807F550: cyc -= 2; r0 = rd8(r4 + 24);
L_807F552: cyc -= 2; CMP(r0, 0x0u);
L_807F554: cyc -= 2; if (!fz) goto L_807F55E;
L_807F556: cyc -= 2; r0 = 0x7FFFu;
L_807F558: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807F55A: cyc -= 2; r14 = 0x801D55Eu;
L_807F55C: cyc -= 2; { u32 t = r14 + 662; r14 = 0x807F55Fu; pc = t & ~1u; goto out; }
L_807F55E: cyc -= 2; r0 = rd8(r4 + 24);
L_807F560: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807F562: cyc -= 2; w8(r4 + 24, r0);
L_807F564: cyc -= 2; r1 = rd8(r4 + 24);
L_807F566: cyc -= 2; r0 = ldr32(r4 + 4);
L_807F568: cyc -= 2; CMP(r1, r0);
L_807F56A: cyc -= 2; if (!fc) { pc = 0x807F57Cu; goto out; }
L_807F56C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807F56E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807F570: cyc -= 2; r14 = 0x801D574u;
L_807F572: cyc -= 2; { u32 t = r14 + 640; r14 = 0x807F575u; pc = t & ~1u; goto out; }
L_807F574: cyc -= 2; { pc = 0x807F582u; goto out; }
    pc = 0x807F576u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6796(void)
{
    REGS();
    switch (pc) {
    case 0x807F57Cu: goto L_807F57C;
    case 0x807F57Eu: goto L_807F57E;
    case 0x807F580u: goto L_807F580;
    case 0x807F582u: goto L_807F582;
    default: goto bad;
    }
L_807F57C: cyc -= 2; r1 = 0x2033280u;
L_807F57E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807F580: cyc -= 2; w8(r1 + 6, r0);
L_807F582: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F584u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6797(void)
{
    REGS();
    switch (pc) {
    case 0x807F588u: goto L_807F588;
    case 0x807F58Au: goto L_807F58A;
    case 0x807F58Cu: goto L_807F58C;
    case 0x807F58Eu: goto L_807F58E;
    case 0x807F590u: goto L_807F590;
    default: goto bad;
    }
L_807F588: cyc -= 2; r0 = 0x3001160u;
L_807F58A: cyc -= 2; r1 = ldr32(r1 + 4);
L_807F58C: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_807F58E: cyc -= 2; w8(r0 + 0, r1);
L_807F590: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807F592u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6798(void)
{
    REGS();
    switch (pc) {
    case 0x807F598u: goto L_807F598;
    case 0x807F59Au: goto L_807F59A;
    case 0x807F59Cu: goto L_807F59C;
    case 0x807F59Eu: goto L_807F59E;
    case 0x807F5A0u: goto L_807F5A0;
    case 0x807F5A2u: goto L_807F5A2;
    case 0x807F5A4u: goto L_807F5A4;
    case 0x807F5A6u: goto L_807F5A6;
    case 0x807F5A8u: goto L_807F5A8;
    case 0x807F5AAu: goto L_807F5AA;
    case 0x807F5ACu: goto L_807F5AC;
    default: goto bad;
    }
L_807F598: cyc -= 2; r0 = 0x3003F80u;
L_807F59A: cyc -= 2; ADDS(r0, r0, 0x26u);
L_807F59C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807F59E: cyc -= 2; w8(r0 + 0, r1);
L_807F5A0: cyc -= 2; r1 = 0x3001160u;
L_807F5A2: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_807F5A4: cyc -= 2; r2 = rd8(r1 + 0);
L_807F5A6: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_807F5A8: cyc -= 2; r0 &= r2; NZ(r0);
L_807F5AA: cyc -= 2; w8(r1 + 0, r0);
L_807F5AC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807F5AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6799(void)
{
    REGS();
    switch (pc) {
    case 0x807F5B8u: goto L_807F5B8;
    case 0x807F5BAu: goto L_807F5BA;
    case 0x807F5BCu: goto L_807F5BC;
    case 0x807F5BEu: goto L_807F5BE;
    case 0x807F5C0u: goto L_807F5C0;
    default: goto bad;
    }
L_807F5B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F5BA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_807F5BC: cyc -= 2; r14 = 0x80555C0u;
L_807F5BE: cyc -= 2; { u32 t = r14 + 1484; r14 = 0x807F5C1u; pc = t & ~1u; goto out; }
L_807F5C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F5C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6800(void)
{
    REGS();
    switch (pc) {
    case 0x807F5C4u: goto L_807F5C4;
    case 0x807F5C6u: goto L_807F5C6;
    case 0x807F5C8u: goto L_807F5C8;
    case 0x807F5CAu: goto L_807F5CA;
    case 0x807F5CCu: goto L_807F5CC;
    case 0x807F5CEu: goto L_807F5CE;
    case 0x807F5D0u: goto L_807F5D0;
    case 0x807F5D2u: goto L_807F5D2;
    default: goto bad;
    }
L_807F5C4: cyc -= 2; r2 = 0x3000BF0u;
L_807F5C6: cyc -= 2; r1 = ldr16(r2 + 10);
L_807F5C8: cyc -= 2; ADDS(r1, r1, 0x78u);
L_807F5CA: cyc -= 2; w16(r0 + 46, r1);
L_807F5CC: cyc -= 2; r1 = ldr16(r2 + 12);
L_807F5CE: cyc -= 2; ADDS(r1, r1, 0x50u);
L_807F5D0: cyc -= 2; w16(r0 + 50, r1);
L_807F5D2: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807F5D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6801(void)
{
    REGS();
    switch (pc) {
    case 0x807F5D8u: goto L_807F5D8;
    case 0x807F5DAu: goto L_807F5DA;
    case 0x807F5DCu: goto L_807F5DC;
    case 0x807F5DEu: goto L_807F5DE;
    case 0x807F5E0u: goto L_807F5E0;
    case 0x807F5E2u: goto L_807F5E2;
    default: goto bad;
    }
L_807F5D8: cyc -= 2; r2 = 0x3003F80u;
L_807F5DA: cyc -= 2; r1 = rd8(r2 + 26);
L_807F5DC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807F5DE: cyc -= 2; r0 |= r1; NZ(r0);
L_807F5E0: cyc -= 2; w8(r2 + 26, r0);
L_807F5E2: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807F5E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6802(void)
{
    REGS();
    switch (pc) {
    case 0x807F5E8u: goto L_807F5E8;
    case 0x807F5EAu: goto L_807F5EA;
    case 0x807F5ECu: goto L_807F5EC;
    case 0x807F5EEu: goto L_807F5EE;
    case 0x807F5F0u: goto L_807F5F0;
    case 0x807F5F2u: goto L_807F5F2;
    case 0x807F5F4u: goto L_807F5F4;
    case 0x807F5F6u: goto L_807F5F6;
    case 0x807F5F8u: goto L_807F5F8;
    case 0x807F5FAu: goto L_807F5FA;
    case 0x807F5FCu: goto L_807F5FC;
    case 0x807F5FEu: goto L_807F5FE;
    case 0x807F600u: goto L_807F600;
    case 0x807F602u: goto L_807F602;
    case 0x807F604u: goto L_807F604;
    case 0x807F606u: goto L_807F606;
    case 0x807F608u: goto L_807F608;
    case 0x807F60Au: goto L_807F60A;
    case 0x807F60Cu: goto L_807F60C;
    case 0x807F60Eu: goto L_807F60E;
    case 0x807F610u: goto L_807F610;
    case 0x807F612u: goto L_807F612;
    case 0x807F614u: goto L_807F614;
    case 0x807F616u: goto L_807F616;
    case 0x807F618u: goto L_807F618;
    default: goto bad;
    }
L_807F5E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F5EA: cyc -= 2; r14 = 0x805D5EEu;
L_807F5EC: cyc -= 2; { u32 t = r14 + 2362; r14 = 0x807F5EFu; pc = t & ~1u; goto out; }
L_807F5EE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807F5F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F5F2: cyc -= 2; r14 = 0x805D5F6u;
L_807F5F4: cyc -= 2; { u32 t = r14 + 2398; r14 = 0x807F5F7u; pc = t & ~1u; goto out; }
L_807F5F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807F5F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807F5FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807F5FC: cyc -= 2; r0 = 0x24u; NZ(r0);
L_807F5FE: cyc -= 2; r1 = ldrsh(r4 + r0);
L_807F600: cyc -= 2; r2 = rd8(r4 + 21);
L_807F602: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807F604: cyc -= 2; r14 = 0x806E608u;
L_807F606: cyc -= 2; { u32 t = r14 + 2660; r14 = 0x807F609u; pc = t & ~1u; goto out; }
L_807F608: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807F60A: cyc -= 2; r14 = 0x800360Eu;
L_807F60C: cyc -= 2; { u32 t = r14 + 2866; r14 = 0x807F60Fu; pc = t & ~1u; goto out; }
L_807F60E: cyc -= 2; CMP(r0, 0x0u);
L_807F610: cyc -= 2; if (fz) goto L_807F618;
L_807F612: cyc -= 2; r1 = 0x2033280u;
L_807F614: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807F616: cyc -= 2; w8(r1 + 6, r0);
L_807F618: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F61Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6803(void)
{
    REGS();
    switch (pc) {
    case 0x807F620u: goto L_807F620;
    case 0x807F622u: goto L_807F622;
    case 0x807F624u: goto L_807F624;
    case 0x807F626u: goto L_807F626;
    case 0x807F628u: goto L_807F628;
    case 0x807F62Au: goto L_807F62A;
    case 0x807F62Cu: goto L_807F62C;
    case 0x807F62Eu: goto L_807F62E;
    case 0x807F630u: goto L_807F630;
    case 0x807F632u: goto L_807F632;
    case 0x807F634u: goto L_807F634;
    case 0x807F636u: goto L_807F636;
    case 0x807F638u: goto L_807F638;
    case 0x807F63Au: goto L_807F63A;
    default: goto bad;
    }
L_807F620: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F622: cyc -= 2; r0 = 0x3000BF0u;
L_807F624: cyc -= 2; r2 = rd8(r0 + 15);
L_807F626: cyc -= 2; r1 = 0xFBu; NZ(r1);
L_807F628: cyc -= 2; r1 &= r2; NZ(r1);
L_807F62A: cyc -= 2; w8(r0 + 15, r1);
L_807F62C: cyc -= 2; r2 = 0x811DEB0u;
L_807F62E: cyc -= 2; r1 = rd8(r0 + 2);
L_807F630: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_807F632: cyc -= 2; ADDS(r1, r1, r2);
L_807F634: cyc -= 2; r1 = ldr32(r1 + 0);
L_807F636: cyc -= 2; r14 = 0x800063Au;
L_807F638: cyc -= 2; { u32 t = r14 + 2306; r14 = 0x807F63Bu; pc = t & ~1u; goto out; }
L_807F63A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F63Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6804(void)
{
    REGS();
    switch (pc) {
    case 0x807F644u: goto L_807F644;
    case 0x807F646u: goto L_807F646;
    case 0x807F648u: goto L_807F648;
    case 0x807F64Au: goto L_807F64A;
    case 0x807F64Cu: goto L_807F64C;
    case 0x807F64Eu: goto L_807F64E;
    case 0x807F650u: goto L_807F650;
    case 0x807F652u: goto L_807F652;
    case 0x807F654u: goto L_807F654;
    case 0x807F656u: goto L_807F656;
    case 0x807F658u: goto L_807F658;
    case 0x807F65Au: goto L_807F65A;
    case 0x807F65Cu: goto L_807F65C;
    case 0x807F65Eu: goto L_807F65E;
    case 0x807F660u: goto L_807F660;
    case 0x807F662u: goto L_807F662;
    case 0x807F664u: goto L_807F664;
    case 0x807F666u: goto L_807F666;
    case 0x807F668u: goto L_807F668;
    case 0x807F66Au: goto L_807F66A;
    case 0x807F66Cu: goto L_807F66C;
    case 0x807F66Eu: goto L_807F66E;
    case 0x807F670u: goto L_807F670;
    case 0x807F672u: goto L_807F672;
    case 0x807F674u: goto L_807F674;
    case 0x807F676u: goto L_807F676;
    case 0x807F678u: goto L_807F678;
    case 0x807F67Au: goto L_807F67A;
    case 0x807F67Cu: goto L_807F67C;
    case 0x807F67Eu: goto L_807F67E;
    case 0x807F680u: goto L_807F680;
    case 0x807F682u: goto L_807F682;
    case 0x807F684u: goto L_807F684;
    case 0x807F686u: goto L_807F686;
    case 0x807F688u: goto L_807F688;
    case 0x807F68Au: goto L_807F68A;
    case 0x807F68Cu: goto L_807F68C;
    case 0x807F68Eu: goto L_807F68E;
    case 0x807F690u: goto L_807F690;
    case 0x807F692u: goto L_807F692;
    case 0x807F694u: goto L_807F694;
    case 0x807F696u: goto L_807F696;
    case 0x807F698u: goto L_807F698;
    case 0x807F69Au: goto L_807F69A;
    case 0x807F69Cu: goto L_807F69C;
    case 0x807F69Eu: goto L_807F69E;
    case 0x807F6A0u: goto L_807F6A0;
    case 0x807F6A2u: goto L_807F6A2;
    case 0x807F6A4u: goto L_807F6A4;
    case 0x807F6A6u: goto L_807F6A6;
    case 0x807F6A8u: goto L_807F6A8;
    case 0x807F6AAu: goto L_807F6AA;
    case 0x807F6ACu: goto L_807F6AC;
    case 0x807F6AEu: goto L_807F6AE;
    case 0x807F6B0u: goto L_807F6B0;
    case 0x807F6B2u: goto L_807F6B2;
    case 0x807F6B4u: goto L_807F6B4;
    case 0x807F6B6u: goto L_807F6B6;
    default: goto bad;
    }
L_807F644: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F646: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807F648: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807F64A: cyc -= 2; w8(r0 + 2, r1);
L_807F64C: cyc -= 2; w16(r0 + 0, r2);
L_807F64E: cyc -= 2; r1 = 0x4u; NZ(r1);
L_807F650: cyc -= 2; w8(r0 + 14, r1);
L_807F652: cyc -= 2; r14 = 0x807F656u;
L_807F654: cyc -= 2; { u32 t = r14 + 6; r14 = 0x807F657u; pc = t & ~1u; goto out; }
L_807F656: cyc -= 2; r14 = 0x807F65Au;
L_807F658: cyc -= 2; { u32 t = r14 + 2430; r14 = 0x807F65Bu; pc = t & ~1u; goto out; }
L_807F65A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807F65C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807F65E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807F660: cyc -= 2; r0 = ldr32(r2 + 48);
L_807F662: cyc -= 2; CMP(r0, 0x0u);
L_807F664: cyc -= 2; if (!fz) goto L_807F668;
L_807F666: cyc -= 2; { pc = 0x807F786u; goto out; }
L_807F668: cyc -= 2; r1 = 0xAu; NZ(r1);
L_807F66A: cyc -= 2; r4 = ldrsh(r2 + r1);
L_807F66C: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_807F66E: cyc -= 2; r0 = ldrsh(r0 + r1);
L_807F670: cyc -= 2; SUBS(r0, r0, 0x78u);
L_807F672: cyc -= 2; SUBS(r3, r4, r0);
L_807F674: cyc -= 2; CMP(r3, 0x0u);
L_807F676: cyc -= 2; if (fz) { pc = 0x807F6F6u; goto out; }
L_807F678: cyc -= 2; r6 = ldr16(r2 + 10);
L_807F67A: cyc -= 2; r7 = 0x7u; NZ(r7);
L_807F67C: cyc -= 2; r7 &= r6; NZ(r7);
L_807F67E: cyc -= 2; r12 = r6;
L_807F680: cyc -= 2; CMP(r3, 0x0u);
L_807F682: cyc -= 2; if (fz || fn != fv) { pc = 0x807F6BCu; goto out; }
L_807F684: cyc -= 2; r0 = ldr16(r2 + 6);
L_807F686: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807F688: cyc -= 2; CMP(r5, r4);
L_807F68A: cyc -= 2; if (fn == fv) { pc = 0x807F6F6u; goto out; }
L_807F68C: cyc -= 2; r0 = rd8(r2 + 14);
L_807F68E: cyc -= 2; CMP(r0, r3);
L_807F690: cyc -= 2; if (!fz && fn == fv) goto L_807F69C;
L_807F692: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807F694: cyc -= 2; r1 = rd8(r2 + 15);
L_807F696: cyc -= 2; r0 = 0x4u; NZ(r0);
L_807F698: cyc -= 2; r0 |= r1; NZ(r0);
L_807F69A: cyc -= 2; w8(r2 + 15, r0);
L_807F69C: cyc -= 2; r1 = r12;
L_807F69E: cyc -= 2; SUBS(r0, r1, r3);
L_807F6A0: cyc -= 2; w16(r2 + 10, r0);
L_807F6A2: cyc -= 2; SUBS(r0, r7, r3);
L_807F6A4: cyc -= 2; CMP(r0, 0x0u);
L_807F6A6: cyc -= 2; if (!fz && fn == fv) goto L_807F6AE;
L_807F6A8: cyc -= 2; r1 = 0x2000070u;
L_807F6AA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807F6AC: cyc -= 2; w8(r1 + 0, r0);
L_807F6AE: cyc -= 2; r1 = 0xAu; NZ(r1);
L_807F6B0: cyc -= 2; r0 = ldrsh(r2 + r1);
L_807F6B2: cyc -= 2; CMP(r5, r0);
L_807F6B4: cyc -= 2; if (fn != fv) { pc = 0x807F6F6u; goto out; }
L_807F6B6: cyc -= 2; { pc = 0x807F6F4u; goto out; }
    pc = 0x807F6B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6805(void)
{
    REGS();
    switch (pc) {
    case 0x807F6BCu: goto L_807F6BC;
    case 0x807F6BEu: goto L_807F6BE;
    case 0x807F6C0u: goto L_807F6C0;
    case 0x807F6C2u: goto L_807F6C2;
    case 0x807F6C4u: goto L_807F6C4;
    case 0x807F6C6u: goto L_807F6C6;
    case 0x807F6C8u: goto L_807F6C8;
    case 0x807F6CAu: goto L_807F6CA;
    case 0x807F6CCu: goto L_807F6CC;
    case 0x807F6CEu: goto L_807F6CE;
    case 0x807F6D0u: goto L_807F6D0;
    case 0x807F6D2u: goto L_807F6D2;
    case 0x807F6D4u: goto L_807F6D4;
    case 0x807F6D6u: goto L_807F6D6;
    case 0x807F6D8u: goto L_807F6D8;
    case 0x807F6DAu: goto L_807F6DA;
    case 0x807F6DCu: goto L_807F6DC;
    case 0x807F6DEu: goto L_807F6DE;
    case 0x807F6E0u: goto L_807F6E0;
    case 0x807F6E2u: goto L_807F6E2;
    case 0x807F6E4u: goto L_807F6E4;
    case 0x807F6E6u: goto L_807F6E6;
    case 0x807F6E8u: goto L_807F6E8;
    case 0x807F6EAu: goto L_807F6EA;
    case 0x807F6ECu: goto L_807F6EC;
    case 0x807F6EEu: goto L_807F6EE;
    case 0x807F6F0u: goto L_807F6F0;
    case 0x807F6F2u: goto L_807F6F2;
    case 0x807F6F4u: goto L_807F6F4;
    case 0x807F6F6u: goto L_807F6F6;
    case 0x807F6F8u: goto L_807F6F8;
    case 0x807F6FAu: goto L_807F6FA;
    case 0x807F6FCu: goto L_807F6FC;
    case 0x807F6FEu: goto L_807F6FE;
    case 0x807F700u: goto L_807F700;
    case 0x807F702u: goto L_807F702;
    case 0x807F704u: goto L_807F704;
    case 0x807F706u: goto L_807F706;
    case 0x807F708u: goto L_807F708;
    case 0x807F70Au: goto L_807F70A;
    case 0x807F70Cu: goto L_807F70C;
    case 0x807F70Eu: goto L_807F70E;
    case 0x807F710u: goto L_807F710;
    case 0x807F712u: goto L_807F712;
    case 0x807F714u: goto L_807F714;
    case 0x807F716u: goto L_807F716;
    case 0x807F718u: goto L_807F718;
    case 0x807F71Au: goto L_807F71A;
    case 0x807F71Cu: goto L_807F71C;
    case 0x807F71Eu: goto L_807F71E;
    case 0x807F720u: goto L_807F720;
    case 0x807F722u: goto L_807F722;
    case 0x807F724u: goto L_807F724;
    case 0x807F726u: goto L_807F726;
    case 0x807F728u: goto L_807F728;
    case 0x807F72Au: goto L_807F72A;
    case 0x807F72Cu: goto L_807F72C;
    case 0x807F72Eu: goto L_807F72E;
    case 0x807F730u: goto L_807F730;
    case 0x807F732u: goto L_807F732;
    case 0x807F734u: goto L_807F734;
    case 0x807F736u: goto L_807F736;
    case 0x807F738u: goto L_807F738;
    case 0x807F73Au: goto L_807F73A;
    case 0x807F73Cu: goto L_807F73C;
    case 0x807F73Eu: goto L_807F73E;
    case 0x807F740u: goto L_807F740;
    case 0x807F742u: goto L_807F742;
    case 0x807F744u: goto L_807F744;
    case 0x807F746u: goto L_807F746;
    default: goto bad;
    }
L_807F6BC: cyc -= 2; r0 = ldr16(r2 + 6);
L_807F6BE: cyc -= 2; r1 = ldr16(r2 + 30);
L_807F6C0: cyc -= 2; ADDS(r0, r0, r1);
L_807F6C2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807F6C4: cyc -= 2; SUBS(r5, r5, 0xF0u);
L_807F6C6: cyc -= 2; CMP(r4, r5);
L_807F6C8: cyc -= 2; if (fn == fv) goto L_807F6F6;
L_807F6CA: cyc -= 2; r0 = rd8(r2 + 14);
L_807F6CC: cyc -= 2; SUBS(r0, 0u, r0);
L_807F6CE: cyc -= 2; CMP(r0, r3);
L_807F6D0: cyc -= 2; if (fn != fv) goto L_807F6DC;
L_807F6D2: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807F6D4: cyc -= 2; r1 = rd8(r2 + 15);
L_807F6D6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_807F6D8: cyc -= 2; r0 |= r1; NZ(r0);
L_807F6DA: cyc -= 2; w8(r2 + 15, r0);
L_807F6DC: cyc -= 2; SUBS(r0, r6, r3);
L_807F6DE: cyc -= 2; w16(r2 + 10, r0);
L_807F6E0: cyc -= 2; SUBS(r0, r7, r3);
L_807F6E2: cyc -= 2; CMP(r0, 0x7u);
L_807F6E4: cyc -= 2; if (fz || fn != fv) goto L_807F6EC;
L_807F6E6: cyc -= 2; r1 = 0x2000070u;
L_807F6E8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807F6EA: cyc -= 2; w8(r1 + 0, r0);
L_807F6EC: cyc -= 2; r1 = 0xAu; NZ(r1);
L_807F6EE: cyc -= 2; r0 = ldrsh(r2 + r1);
L_807F6F0: cyc -= 2; CMP(r0, r5);
L_807F6F2: cyc -= 2; if (fn != fv) goto L_807F6F6;
L_807F6F4: cyc -= 2; w16(r2 + 10, r5);
L_807F6F6: cyc -= 2; r0 = 0xCu; NZ(r0);
L_807F6F8: cyc -= 2; r4 = ldrsh(r2 + r0);
L_807F6FA: cyc -= 2; r0 = ldr32(r2 + 48);
L_807F6FC: cyc -= 2; r1 = 0x32u; NZ(r1);
L_807F6FE: cyc -= 2; r0 = ldrsh(r0 + r1);
L_807F700: cyc -= 2; SUBS(r0, r0, 0x50u);
L_807F702: cyc -= 2; SUBS(r3, r4, r0);
L_807F704: cyc -= 2; CMP(r3, 0x0u);
L_807F706: cyc -= 2; if (fz) { pc = 0x807F786u; goto out; }
L_807F708: cyc -= 2; r6 = ldr16(r2 + 12);
L_807F70A: cyc -= 2; r7 = 0x7u; NZ(r7);
L_807F70C: cyc -= 2; r7 &= r6; NZ(r7);
L_807F70E: cyc -= 2; r12 = r6;
L_807F710: cyc -= 2; CMP(r3, 0x0u);
L_807F712: cyc -= 2; if (fz || fn != fv) { pc = 0x807F74Cu; goto out; }
L_807F714: cyc -= 2; r0 = ldr16(r2 + 8);
L_807F716: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807F718: cyc -= 2; CMP(r5, r4);
L_807F71A: cyc -= 2; if (fn == fv) { pc = 0x807F786u; goto out; }
L_807F71C: cyc -= 2; r0 = rd8(r2 + 14);
L_807F71E: cyc -= 2; CMP(r0, r3);
L_807F720: cyc -= 2; if (!fz && fn == fv) goto L_807F72C;
L_807F722: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807F724: cyc -= 2; r1 = rd8(r2 + 15);
L_807F726: cyc -= 2; r0 = 0x4u; NZ(r0);
L_807F728: cyc -= 2; r0 |= r1; NZ(r0);
L_807F72A: cyc -= 2; w8(r2 + 15, r0);
L_807F72C: cyc -= 2; r1 = r12;
L_807F72E: cyc -= 2; SUBS(r0, r1, r3);
L_807F730: cyc -= 2; w16(r2 + 12, r0);
L_807F732: cyc -= 2; SUBS(r0, r7, r3);
L_807F734: cyc -= 2; CMP(r0, 0x0u);
L_807F736: cyc -= 2; if (!fz && fn == fv) goto L_807F73E;
L_807F738: cyc -= 2; r1 = 0x2000070u;
L_807F73A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807F73C: cyc -= 2; w8(r1 + 0, r0);
L_807F73E: cyc -= 2; r1 = 0xCu; NZ(r1);
L_807F740: cyc -= 2; r0 = ldrsh(r2 + r1);
L_807F742: cyc -= 2; CMP(r5, r0);
L_807F744: cyc -= 2; if (fn != fv) { pc = 0x807F786u; goto out; }
L_807F746: cyc -= 2; { pc = 0x807F784u; goto out; }
    pc = 0x807F748u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6806(void)
{
    REGS();
    switch (pc) {
    case 0x807F74Cu: goto L_807F74C;
    case 0x807F74Eu: goto L_807F74E;
    case 0x807F750u: goto L_807F750;
    case 0x807F752u: goto L_807F752;
    case 0x807F754u: goto L_807F754;
    case 0x807F756u: goto L_807F756;
    case 0x807F758u: goto L_807F758;
    case 0x807F75Au: goto L_807F75A;
    case 0x807F75Cu: goto L_807F75C;
    case 0x807F75Eu: goto L_807F75E;
    case 0x807F760u: goto L_807F760;
    case 0x807F762u: goto L_807F762;
    case 0x807F764u: goto L_807F764;
    case 0x807F766u: goto L_807F766;
    case 0x807F768u: goto L_807F768;
    case 0x807F76Au: goto L_807F76A;
    case 0x807F76Cu: goto L_807F76C;
    case 0x807F76Eu: goto L_807F76E;
    case 0x807F770u: goto L_807F770;
    case 0x807F772u: goto L_807F772;
    case 0x807F774u: goto L_807F774;
    case 0x807F776u: goto L_807F776;
    case 0x807F778u: goto L_807F778;
    case 0x807F77Au: goto L_807F77A;
    case 0x807F77Cu: goto L_807F77C;
    case 0x807F77Eu: goto L_807F77E;
    case 0x807F780u: goto L_807F780;
    case 0x807F782u: goto L_807F782;
    case 0x807F784u: goto L_807F784;
    case 0x807F786u: goto L_807F786;
    case 0x807F788u: goto L_807F788;
    case 0x807F78Au: goto L_807F78A;
    default: goto bad;
    }
L_807F74C: cyc -= 2; r0 = ldr16(r2 + 8);
L_807F74E: cyc -= 2; r1 = ldr16(r2 + 32);
L_807F750: cyc -= 2; ADDS(r0, r0, r1);
L_807F752: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807F754: cyc -= 2; SUBS(r5, r5, 0xA0u);
L_807F756: cyc -= 2; CMP(r4, r5);
L_807F758: cyc -= 2; if (fn == fv) goto L_807F786;
L_807F75A: cyc -= 2; r0 = rd8(r2 + 14);
L_807F75C: cyc -= 2; SUBS(r0, 0u, r0);
L_807F75E: cyc -= 2; CMP(r0, r3);
L_807F760: cyc -= 2; if (fn != fv) goto L_807F76C;
L_807F762: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807F764: cyc -= 2; r1 = rd8(r2 + 15);
L_807F766: cyc -= 2; r0 = 0x4u; NZ(r0);
L_807F768: cyc -= 2; r0 |= r1; NZ(r0);
L_807F76A: cyc -= 2; w8(r2 + 15, r0);
L_807F76C: cyc -= 2; SUBS(r0, r6, r3);
L_807F76E: cyc -= 2; w16(r2 + 12, r0);
L_807F770: cyc -= 2; SUBS(r0, r7, r3);
L_807F772: cyc -= 2; CMP(r0, 0x7u);
L_807F774: cyc -= 2; if (fz || fn != fv) goto L_807F77C;
L_807F776: cyc -= 2; r1 = 0x2000070u;
L_807F778: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807F77A: cyc -= 2; w8(r1 + 0, r0);
L_807F77C: cyc -= 2; r1 = 0xCu; NZ(r1);
L_807F77E: cyc -= 2; r0 = ldrsh(r2 + r1);
L_807F780: cyc -= 2; CMP(r0, r5);
L_807F782: cyc -= 2; if (fn != fv) goto L_807F786;
L_807F784: cyc -= 2; w16(r2 + 12, r5);
L_807F786: cyc -= 2; r14 = 0x807F78Au;
L_807F788: cyc -= 2; { u32 t = r14 + 3610; r14 = 0x807F78Bu; pc = t & ~1u; goto out; }
L_807F78A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F78Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6807(void)
{
    REGS();
    switch (pc) {
    case 0x807F790u: goto L_807F790;
    case 0x807F792u: goto L_807F792;
    case 0x807F794u: goto L_807F794;
    case 0x807F796u: goto L_807F796;
    case 0x807F798u: goto L_807F798;
    case 0x807F79Au: goto L_807F79A;
    case 0x807F79Cu: goto L_807F79C;
    case 0x807F79Eu: goto L_807F79E;
    case 0x807F7A0u: goto L_807F7A0;
    default: goto bad;
    }
L_807F790: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F792: cyc -= 2; r2 = 0x811DEC8u;
L_807F794: cyc -= 2; r1 = rd8(r0 + 3);
L_807F796: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_807F798: cyc -= 2; ADDS(r1, r1, r2);
L_807F79A: cyc -= 2; r1 = ldr32(r1 + 0);
L_807F79C: cyc -= 2; r14 = 0x80007A0u;
L_807F79E: cyc -= 2; { u32 t = r14 + 1948; r14 = 0x807F7A1u; pc = t & ~1u; goto out; }
L_807F7A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F7A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6808(void)
{
    REGS();
    switch (pc) {
    case 0x807F7A8u: goto L_807F7A8;
    case 0x807F7AAu: goto L_807F7AA;
    case 0x807F7ACu: goto L_807F7AC;
    case 0x807F7AEu: goto L_807F7AE;
    case 0x807F7B0u: goto L_807F7B0;
    case 0x807F7B2u: goto L_807F7B2;
    case 0x807F7B4u: goto L_807F7B4;
    case 0x807F7B6u: goto L_807F7B6;
    case 0x807F7B8u: goto L_807F7B8;
    case 0x807F7BAu: goto L_807F7BA;
    case 0x807F7BCu: goto L_807F7BC;
    case 0x807F7BEu: goto L_807F7BE;
    default: goto bad;
    }
L_807F7A8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807F7AA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807F7AC: cyc -= 2; r4 = 0x2000070u;
L_807F7AE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807F7B0: cyc -= 2; w8(r4 + 0, r0);
L_807F7B2: cyc -= 2; r14 = 0x7FFF7B6u;
L_807F7B4: cyc -= 2; { u32 t = r14 + 2458; r14 = 0x807F7B7u; pc = t & ~1u; goto out; }
L_807F7B6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807F7B8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807F7BA: cyc -= 2; w8(r5 + 3, r0);
L_807F7BC: cyc -= 2; w8(r4 + 0, r1);
L_807F7BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F7C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6809(void)
{
    REGS();
    switch (pc) {
    case 0x807F7C4u: goto L_807F7C4;
    case 0x807F7C6u: goto L_807F7C6;
    case 0x807F7C8u: goto L_807F7C8;
    case 0x807F7CAu: goto L_807F7CA;
    case 0x807F7CCu: goto L_807F7CC;
    case 0x807F7CEu: goto L_807F7CE;
    case 0x807F7D0u: goto L_807F7D0;
    default: goto bad;
    }
L_807F7C4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807F7C6: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807F7C8: cyc -= 2; w8(r0 + 3, r1);
L_807F7CA: cyc -= 2; w16(r0 + 24, r2);
L_807F7CC: cyc -= 2; r0 = 0x2000070u;
L_807F7CE: cyc -= 2; w8(r0 + 0, r1);
L_807F7D0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807F7D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6810(void)
{
    REGS();
    switch (pc) {
    case 0x807F7D8u: goto L_807F7D8;
    case 0x807F7DAu: goto L_807F7DA;
    case 0x807F7DCu: goto L_807F7DC;
    case 0x807F7DEu: goto L_807F7DE;
    case 0x807F7E0u: goto L_807F7E0;
    case 0x807F7E2u: goto L_807F7E2;
    case 0x807F7E4u: goto L_807F7E4;
    case 0x807F7E6u: goto L_807F7E6;
    case 0x807F7E8u: goto L_807F7E8;
    case 0x807F7EAu: goto L_807F7EA;
    case 0x807F7ECu: goto L_807F7EC;
    case 0x807F7EEu: goto L_807F7EE;
    case 0x807F7F0u: goto L_807F7F0;
    case 0x807F7F2u: goto L_807F7F2;
    case 0x807F7F4u: goto L_807F7F4;
    case 0x807F7F6u: goto L_807F7F6;
    default: goto bad;
    }
L_807F7D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807F7DA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807F7DC: cyc -= 2; r1 = 0x2000070u;
L_807F7DE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_807F7E0: cyc -= 2; w8(r1 + 0, r0);
L_807F7E2: cyc -= 2; r0 = ldr16(r4 + 24);
L_807F7E4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807F7E6: cyc -= 2; w16(r4 + 24, r0);
L_807F7E8: cyc -= 2; r0 = rd8(r4 + 16);
L_807F7EA: cyc -= 2; CMP(r0, 0x1u);
L_807F7EC: cyc -= 2; if (fz) { pc = 0x807F824u; goto out; }
L_807F7EE: cyc -= 2; CMP(r0, 0x1u);
L_807F7F0: cyc -= 2; if (!fz && fn == fv) { pc = 0x807F7FCu; goto out; }
L_807F7F2: cyc -= 2; CMP(r0, 0x0u);
L_807F7F4: cyc -= 2; if (fz) { pc = 0x807F806u; goto out; }
L_807F7F6: cyc -= 2; { pc = 0x807F896u; goto out; }
    pc = 0x807F7F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6811(void)
{
    REGS();
    switch (pc) {
    case 0x807F7FCu: goto L_807F7FC;
    case 0x807F7FEu: goto L_807F7FE;
    case 0x807F800u: goto L_807F800;
    case 0x807F802u: goto L_807F802;
    case 0x807F804u: goto L_807F804;
    case 0x807F806u: goto L_807F806;
    case 0x807F808u: goto L_807F808;
    case 0x807F80Au: goto L_807F80A;
    case 0x807F80Cu: goto L_807F80C;
    case 0x807F80Eu: goto L_807F80E;
    case 0x807F810u: goto L_807F810;
    case 0x807F812u: goto L_807F812;
    case 0x807F814u: goto L_807F814;
    case 0x807F816u: goto L_807F816;
    case 0x807F818u: goto L_807F818;
    default: goto bad;
    }
L_807F7FC: cyc -= 2; CMP(r0, 0x2u);
L_807F7FE: cyc -= 2; if (fz) { pc = 0x807F848u; goto out; }
L_807F800: cyc -= 2; CMP(r0, 0x3u);
L_807F802: cyc -= 2; if (fz) { pc = 0x807F874u; goto out; }
L_807F804: cyc -= 2; { pc = 0x807F896u; goto out; }
L_807F806: cyc -= 2; r0 = ldr16(r4 + 12);
L_807F808: cyc -= 2; SUBS(r0, r0, 0x4u);
L_807F80A: cyc -= 2; w16(r4 + 12, r0);
L_807F80C: cyc -= 2; r1 = ldr32(r4 + 48);
L_807F80E: cyc -= 2; r0 = 0x3001160u;
L_807F810: cyc -= 2; CMP(r1, r0);
L_807F812: cyc -= 2; if (!fz) { pc = 0x807F860u; goto out; }
L_807F814: cyc -= 2; r0 = ldr32(r1 + 48);
L_807F816: cyc -= 2; r2 = 0xFFFFA000u;
L_807F818: cyc -= 2; { pc = 0x807F85Cu; goto out; }
    pc = 0x807F81Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6812(void)
{
    REGS();
    switch (pc) {
    case 0x807F824u: goto L_807F824;
    case 0x807F826u: goto L_807F826;
    case 0x807F828u: goto L_807F828;
    case 0x807F82Au: goto L_807F82A;
    case 0x807F82Cu: goto L_807F82C;
    case 0x807F82Eu: goto L_807F82E;
    case 0x807F830u: goto L_807F830;
    case 0x807F832u: goto L_807F832;
    case 0x807F834u: goto L_807F834;
    case 0x807F836u: goto L_807F836;
    case 0x807F838u: goto L_807F838;
    case 0x807F83Au: goto L_807F83A;
    case 0x807F83Cu: goto L_807F83C;
    case 0x807F83Eu: goto L_807F83E;
    case 0x807F840u: goto L_807F840;
    case 0x807F842u: goto L_807F842;
    default: goto bad;
    }
L_807F824: cyc -= 2; r0 = ldr16(r4 + 10);
L_807F826: cyc -= 2; ADDS(r0, r0, 0x4u);
L_807F828: cyc -= 2; w16(r4 + 10, r0);
L_807F82A: cyc -= 2; r1 = ldr32(r4 + 48);
L_807F82C: cyc -= 2; r0 = 0x3001160u;
L_807F82E: cyc -= 2; CMP(r1, r0);
L_807F830: cyc -= 2; if (!fz) goto L_807F83C;
L_807F832: cyc -= 2; r0 = ldr32(r1 + 44);
L_807F834: cyc -= 2; r2 = 0x80u; NZ(r2);
L_807F836: cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r2 = v << 7; NZ(r2); }
L_807F838: cyc -= 2; ADDS(r0, r0, r2);
L_807F83A: cyc -= 2; w32(r1 + 44, r0);
L_807F83C: cyc -= 2; r0 = ldr16(r4 + 24);
L_807F83E: cyc -= 2; CMP(r0, 0x3Cu);
L_807F840: cyc -= 2; if (!fz) { pc = 0x807F896u; goto out; }
L_807F842: cyc -= 2; { pc = 0x807F866u; goto out; }
    pc = 0x807F844u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6813(void)
{
    REGS();
    switch (pc) {
    case 0x807F848u: goto L_807F848;
    case 0x807F84Au: goto L_807F84A;
    case 0x807F84Cu: goto L_807F84C;
    case 0x807F84Eu: goto L_807F84E;
    case 0x807F850u: goto L_807F850;
    case 0x807F852u: goto L_807F852;
    case 0x807F854u: goto L_807F854;
    case 0x807F856u: goto L_807F856;
    case 0x807F858u: goto L_807F858;
    case 0x807F85Au: goto L_807F85A;
    case 0x807F85Cu: goto L_807F85C;
    case 0x807F85Eu: goto L_807F85E;
    case 0x807F860u: goto L_807F860;
    case 0x807F862u: goto L_807F862;
    case 0x807F864u: goto L_807F864;
    case 0x807F866u: goto L_807F866;
    case 0x807F868u: goto L_807F868;
    case 0x807F86Au: goto L_807F86A;
    case 0x807F86Cu: goto L_807F86C;
    default: goto bad;
    }
L_807F848: cyc -= 2; r0 = ldr16(r4 + 12);
L_807F84A: cyc -= 2; ADDS(r0, r0, 0x4u);
L_807F84C: cyc -= 2; w16(r4 + 12, r0);
L_807F84E: cyc -= 2; r1 = ldr32(r4 + 48);
L_807F850: cyc -= 2; r0 = 0x3001160u;
L_807F852: cyc -= 2; CMP(r1, r0);
L_807F854: cyc -= 2; if (!fz) goto L_807F860;
L_807F856: cyc -= 2; r0 = ldr32(r1 + 48);
L_807F858: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_807F85A: cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r2 = v << 7; NZ(r2); }
L_807F85C: cyc -= 2; ADDS(r0, r0, r2);
L_807F85E: cyc -= 2; w32(r1 + 48, r0);
L_807F860: cyc -= 2; r0 = ldr16(r4 + 24);
L_807F862: cyc -= 2; CMP(r0, 0x28u);
L_807F864: cyc -= 2; if (!fz) { pc = 0x807F896u; goto out; }
L_807F866: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807F868: cyc -= 2; r14 = 0x807F86Cu;
L_807F86A: cyc -= 2; { u32 t = r14 + 60; r14 = 0x807F86Du; pc = t & ~1u; goto out; }
L_807F86C: cyc -= 2; { pc = 0x807F896u; goto out; }
    pc = 0x807F86Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6814(void)
{
    REGS();
    switch (pc) {
    case 0x807F874u: goto L_807F874;
    case 0x807F876u: goto L_807F876;
    case 0x807F878u: goto L_807F878;
    case 0x807F87Au: goto L_807F87A;
    case 0x807F87Cu: goto L_807F87C;
    case 0x807F87Eu: goto L_807F87E;
    case 0x807F880u: goto L_807F880;
    case 0x807F882u: goto L_807F882;
    case 0x807F884u: goto L_807F884;
    case 0x807F886u: goto L_807F886;
    case 0x807F888u: goto L_807F888;
    case 0x807F88Au: goto L_807F88A;
    case 0x807F88Cu: goto L_807F88C;
    case 0x807F88Eu: goto L_807F88E;
    case 0x807F890u: goto L_807F890;
    case 0x807F892u: goto L_807F892;
    case 0x807F894u: goto L_807F894;
    case 0x807F896u: goto L_807F896;
    case 0x807F898u: goto L_807F898;
    case 0x807F89Au: goto L_807F89A;
    case 0x807F89Cu: goto L_807F89C;
    case 0x807F89Eu: goto L_807F89E;
    default: goto bad;
    }
L_807F874: cyc -= 2; r0 = ldr16(r4 + 10);
L_807F876: cyc -= 2; SUBS(r0, r0, 0x4u);
L_807F878: cyc -= 2; w16(r4 + 10, r0);
L_807F87A: cyc -= 2; r1 = ldr32(r4 + 48);
L_807F87C: cyc -= 2; r0 = 0x3001160u;
L_807F87E: cyc -= 2; CMP(r1, r0);
L_807F880: cyc -= 2; if (!fz) goto L_807F88A;
L_807F882: cyc -= 2; r0 = ldr32(r1 + 44);
L_807F884: cyc -= 2; r2 = 0xFFFFC000u;
L_807F886: cyc -= 2; ADDS(r0, r0, r2);
L_807F888: cyc -= 2; w32(r1 + 44, r0);
L_807F88A: cyc -= 2; r0 = ldr16(r4 + 24);
L_807F88C: cyc -= 2; CMP(r0, 0x3Cu);
L_807F88E: cyc -= 2; if (!fz) goto L_807F896;
L_807F890: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807F892: cyc -= 2; r14 = 0x807F896u;
L_807F894: cyc -= 2; { u32 t = r14 + 18; r14 = 0x807F897u; pc = t & ~1u; goto out; }
L_807F896: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807F898: cyc -= 2; w16(r4 + 22, r0);
L_807F89A: cyc -= 2; r14 = 0x807F89Eu;
L_807F89C: cyc -= 2; { u32 t = r14 + 3334; r14 = 0x807F89Fu; pc = t & ~1u; goto out; }
L_807F89E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F8A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6815(void)
{
    REGS();
    switch (pc) {
    case 0x807F8A8u: goto L_807F8A8;
    case 0x807F8AAu: goto L_807F8AA;
    case 0x807F8ACu: goto L_807F8AC;
    case 0x807F8AEu: goto L_807F8AE;
    case 0x807F8B0u: goto L_807F8B0;
    case 0x807F8B2u: goto L_807F8B2;
    case 0x807F8B4u: goto L_807F8B4;
    case 0x807F8B6u: goto L_807F8B6;
    case 0x807F8B8u: goto L_807F8B8;
    case 0x807F8BAu: goto L_807F8BA;
    case 0x807F8BCu: goto L_807F8BC;
    case 0x807F8BEu: goto L_807F8BE;
    case 0x807F8C0u: goto L_807F8C0;
    case 0x807F8C2u: goto L_807F8C2;
    case 0x807F8C4u: goto L_807F8C4;
    case 0x807F8C6u: goto L_807F8C6;
    case 0x807F8C8u: goto L_807F8C8;
    default: goto bad;
    }
L_807F8A8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807F8AA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807F8AC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807F8AE: cyc -= 2; w8(r5 + 2, r0);
L_807F8B0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_807F8B2: cyc -= 2; r4 = 0x3003FC0u;
L_807F8B4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807F8B6: cyc -= 2; r2 = 0x40u; NZ(r2);
L_807F8B8: cyc -= 2; r14 = 0x801C8BCu;
L_807F8BA: cyc -= 2; { u32 t = r14 + 3468; r14 = 0x807F8BDu; pc = t & ~1u; goto out; }
L_807F8BC: cyc -= 2; SUBS(r4, r4, 0x40u);
L_807F8BE: cyc -= 2; r1 = ldr32(r5 + 48);
L_807F8C0: cyc -= 2; r0 = ldr16(r1 + 46);
L_807F8C2: cyc -= 2; w16(r4 + 22, r0);
L_807F8C4: cyc -= 2; r0 = ldr16(r1 + 50);
L_807F8C6: cyc -= 2; w16(r4 + 24, r0);
L_807F8C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F8CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6816(void)
{
    REGS();
    switch (pc) {
    case 0x807F8D0u: goto L_807F8D0;
    case 0x807F8D2u: goto L_807F8D2;
    case 0x807F8D4u: goto L_807F8D4;
    case 0x807F8D6u: goto L_807F8D6;
    case 0x807F8D8u: goto L_807F8D8;
    case 0x807F8DAu: goto L_807F8DA;
    case 0x807F8DCu: goto L_807F8DC;
    case 0x807F8DEu: goto L_807F8DE;
    case 0x807F8E0u: goto L_807F8E0;
    default: goto bad;
    }
L_807F8D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F8D2: cyc -= 2; r2 = 0x811DED4u;
L_807F8D4: cyc -= 2; r1 = rd8(r0 + 3);
L_807F8D6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_807F8D8: cyc -= 2; ADDS(r1, r1, r2);
L_807F8DA: cyc -= 2; r1 = ldr32(r1 + 0);
L_807F8DC: cyc -= 2; r14 = 0x80008E0u;
L_807F8DE: cyc -= 2; { u32 t = r14 + 1628; r14 = 0x807F8E1u; pc = t & ~1u; goto out; }
L_807F8E0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F8E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6817(void)
{
    REGS();
    switch (pc) {
    case 0x807F8E8u: goto L_807F8E8;
    case 0x807F8EAu: goto L_807F8EA;
    case 0x807F8ECu: goto L_807F8EC;
    case 0x807F8EEu: goto L_807F8EE;
    case 0x807F8F0u: goto L_807F8F0;
    case 0x807F8F2u: goto L_807F8F2;
    case 0x807F8F4u: goto L_807F8F4;
    case 0x807F8F6u: goto L_807F8F6;
    default: goto bad;
    }
L_807F8E8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807F8EA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807F8EC: cyc -= 2; w8(r0 + 3, r1);
L_807F8EE: cyc -= 2; w16(r0 + 24, r2);
L_807F8F0: cyc -= 2; r1 = 0x2000070u;
L_807F8F2: cyc -= 2; r0 = 0x3u; NZ(r0);
L_807F8F4: cyc -= 2; w8(r1 + 0, r0);
L_807F8F6: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807F8F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6818(void)
{
    REGS();
    switch (pc) {
    case 0x807F8FCu: goto L_807F8FC;
    case 0x807F8FEu: goto L_807F8FE;
    case 0x807F900u: goto L_807F900;
    case 0x807F902u: goto L_807F902;
    case 0x807F904u: goto L_807F904;
    case 0x807F906u: goto L_807F906;
    case 0x807F908u: goto L_807F908;
    case 0x807F90Au: goto L_807F90A;
    case 0x807F90Cu: goto L_807F90C;
    case 0x807F90Eu: goto L_807F90E;
    case 0x807F910u: goto L_807F910;
    case 0x807F912u: goto L_807F912;
    case 0x807F914u: goto L_807F914;
    case 0x807F916u: goto L_807F916;
    case 0x807F918u: goto L_807F918;
    case 0x807F91Au: goto L_807F91A;
    case 0x807F91Cu: goto L_807F91C;
    case 0x807F91Eu: goto L_807F91E;
    case 0x807F920u: goto L_807F920;
    case 0x807F922u: goto L_807F922;
    case 0x807F924u: goto L_807F924;
    case 0x807F926u: goto L_807F926;
    case 0x807F928u: goto L_807F928;
    default: goto bad;
    }
L_807F8FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F8FE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807F900: cyc -= 2; r0 = 0x30010A0u;
L_807F902: cyc -= 2; r0 = ldr32(r0 + 0);
L_807F904: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807F906: cyc -= 2; r0 &= r1; NZ(r0);
L_807F908: cyc -= 2; CMP(r0, 0x0u);
L_807F90A: cyc -= 2; if (!fz) goto L_807F928;
L_807F90C: cyc -= 2; r1 = 0x2000070u;
L_807F90E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_807F910: cyc -= 2; w8(r1 + 0, r0);
L_807F912: cyc -= 2; r0 = ldr16(r2 + 24);
L_807F914: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807F916: cyc -= 2; w16(r2 + 24, r0);
L_807F918: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_807F91A: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_807F91C: cyc -= 2; CMP(r0, 0x13u);
L_807F91E: cyc -= 2; if (!fc || fz) goto L_807F928;
L_807F920: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807F922: cyc -= 2; w8(r2 + 2, r0);
L_807F924: cyc -= 2; r14 = 0x805D928u;
L_807F926: cyc -= 2; { u32 t = r14 + 1812; r14 = 0x807F929u; pc = t & ~1u; goto out; }
L_807F928: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F92Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6819(void)
{
    REGS();
    switch (pc) {
    case 0x807F934u: goto L_807F934;
    case 0x807F936u: goto L_807F936;
    case 0x807F938u: goto L_807F938;
    case 0x807F93Au: goto L_807F93A;
    case 0x807F93Cu: goto L_807F93C;
    case 0x807F93Eu: goto L_807F93E;
    case 0x807F940u: goto L_807F940;
    case 0x807F942u: goto L_807F942;
    case 0x807F944u: goto L_807F944;
    default: goto bad;
    }
L_807F934: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F936: cyc -= 2; r2 = 0x811DEDCu;
L_807F938: cyc -= 2; r1 = rd8(r0 + 3);
L_807F93A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_807F93C: cyc -= 2; ADDS(r1, r1, r2);
L_807F93E: cyc -= 2; r1 = ldr32(r1 + 0);
L_807F940: cyc -= 2; r14 = 0x8000944u;
L_807F942: cyc -= 2; { u32 t = r14 + 1528; r14 = 0x807F945u; pc = t & ~1u; goto out; }
L_807F944: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F946u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6820(void)
{
    REGS();
    switch (pc) {
    case 0x807F94Cu: goto L_807F94C;
    case 0x807F94Eu: goto L_807F94E;
    case 0x807F950u: goto L_807F950;
    case 0x807F952u: goto L_807F952;
    case 0x807F954u: goto L_807F954;
    case 0x807F956u: goto L_807F956;
    case 0x807F958u: goto L_807F958;
    case 0x807F95Au: goto L_807F95A;
    case 0x807F95Cu: goto L_807F95C;
    case 0x807F95Eu: goto L_807F95E;
    case 0x807F960u: goto L_807F960;
    case 0x807F962u: goto L_807F962;
    case 0x807F964u: goto L_807F964;
    case 0x807F966u: goto L_807F966;
    case 0x807F968u: goto L_807F968;
    case 0x807F96Au: goto L_807F96A;
    case 0x807F96Cu: goto L_807F96C;
    case 0x807F96Eu: goto L_807F96E;
    case 0x807F970u: goto L_807F970;
    case 0x807F972u: goto L_807F972;
    case 0x807F974u: goto L_807F974;
    case 0x807F976u: goto L_807F976;
    case 0x807F978u: goto L_807F978;
    case 0x807F97Au: goto L_807F97A;
    case 0x807F97Cu: goto L_807F97C;
    case 0x807F97Eu: goto L_807F97E;
    case 0x807F980u: goto L_807F980;
    case 0x807F982u: goto L_807F982;
    case 0x807F984u: goto L_807F984;
    case 0x807F986u: goto L_807F986;
    case 0x807F988u: goto L_807F988;
    case 0x807F98Au: goto L_807F98A;
    case 0x807F98Cu: goto L_807F98C;
    case 0x807F98Eu: goto L_807F98E;
    case 0x807F990u: goto L_807F990;
    case 0x807F992u: goto L_807F992;
    case 0x807F994u: goto L_807F994;
    case 0x807F996u: goto L_807F996;
    case 0x807F998u: goto L_807F998;
    case 0x807F99Au: goto L_807F99A;
    case 0x807F99Cu: goto L_807F99C;
    case 0x807F99Eu: goto L_807F99E;
    case 0x807F9A0u: goto L_807F9A0;
    case 0x807F9A2u: goto L_807F9A2;
    case 0x807F9A4u: goto L_807F9A4;
    default: goto bad;
    }
L_807F94C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807F94E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807F950: cyc -= 2; w8(r0 + 3, r1);
L_807F952: cyc -= 2; r3 = 0x3000F50u;
L_807F954: cyc -= 2; r1 = ldr16(r3 + 0);
L_807F956: cyc -= 2; r2 = 0x80u; NZ(r2);
L_807F958: cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r2 = v << 7; NZ(r2); }
L_807F95A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807F95C: cyc -= 2; r0 |= r1; NZ(r0);
L_807F95E: cyc -= 2; w16(r3 + 0, r0);
L_807F960: cyc -= 2; ADDS(r2, r3, 0x0u);
L_807F962: cyc -= 2; ADDS(r2, r2, 0x60u);
L_807F964: cyc -= 2; r0 = rd8(r2 + 0);
L_807F966: cyc -= 2; r4 = 0xB8u; NZ(r4);
L_807F968: cyc -= 2; { u32 v = r4; fc = (v >> 27) & 1; r4 = v << 5; NZ(r4); }
L_807F96A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807F96C: cyc -= 2; r0 |= r1; NZ(r0);
L_807F96E: cyc -= 2; w16(r2 + 0, r0);
L_807F970: cyc -= 2; ADDS(r2, r2, 0x2u);
L_807F972: cyc -= 2; r1 = ldr16(r2 + 0);
L_807F974: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_807F976: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_807F978: cyc -= 2; r0 &= r1; NZ(r0);
L_807F97A: cyc -= 2; r1 = 0x7u; NZ(r1);
L_807F97C: cyc -= 2; r4 = 0x0u; NZ(r4);
L_807F97E: cyc -= 2; r0 |= r1; NZ(r0);
L_807F980: cyc -= 2; w16(r2 + 0, r0);
L_807F982: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807F984: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_807F986: cyc -= 2; r1 = 0xF0u; NZ(r1);
L_807F988: cyc -= 2; w16(r0 + 0, r1);
L_807F98A: cyc -= 2; ADDS(r0, r0, 0x4u);
L_807F98C: cyc -= 2; w16(r0 + 0, r1);
L_807F98E: cyc -= 2; r14 = 0x8076992u;
L_807F990: cyc -= 2; { u32 t = r14 + 3014; r14 = 0x807F993u; pc = t & ~1u; goto out; }
L_807F992: cyc -= 2; r14 = 0x8078996u;
L_807F994: cyc -= 2; { u32 t = r14 + 614; r14 = 0x807F997u; pc = t & ~1u; goto out; }
L_807F996: cyc -= 2; r0 = 0x3004030u;
L_807F998: cyc -= 2; r0 = rd8(r0 + 8);
L_807F99A: cyc -= 2; CMP(r0, 0x0u);
L_807F99C: cyc -= 2; if (fz) { pc = 0x807F9B4u; goto out; }
L_807F99E: cyc -= 2; r1 = 0x3001160u;
L_807F9A0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_807F9A2: cyc -= 2; w8(r1 + 20, r0);
L_807F9A4: cyc -= 2; { pc = 0x807F9B8u; goto out; }
    pc = 0x807F9A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6821(void)
{
    REGS();
    switch (pc) {
    case 0x807F9B4u: goto L_807F9B4;
    case 0x807F9B6u: goto L_807F9B6;
    case 0x807F9B8u: goto L_807F9B8;
    case 0x807F9BAu: goto L_807F9BA;
    case 0x807F9BCu: goto L_807F9BC;
    default: goto bad;
    }
L_807F9B4: cyc -= 2; r0 = 0x3001160u;
L_807F9B6: cyc -= 2; w8(r0 + 20, r4);
L_807F9B8: cyc -= 2; r14 = 0x807F9BCu;
L_807F9BA: cyc -= 2; { u32 t = r14 + 2552; r14 = 0x807F9BDu; pc = t & ~1u; goto out; }
L_807F9BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F9BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6822(void)
{
    REGS();
    switch (pc) {
    case 0x807F9C4u: goto L_807F9C4;
    case 0x807F9C6u: goto L_807F9C6;
    case 0x807F9C8u: goto L_807F9C8;
    case 0x807F9CAu: goto L_807F9CA;
    case 0x807F9CCu: goto L_807F9CC;
    case 0x807F9CEu: goto L_807F9CE;
    case 0x807F9D0u: goto L_807F9D0;
    case 0x807F9D2u: goto L_807F9D2;
    case 0x807F9D4u: goto L_807F9D4;
    case 0x807F9D6u: goto L_807F9D6;
    case 0x807F9D8u: goto L_807F9D8;
    case 0x807F9DAu: goto L_807F9DA;
    case 0x807F9DCu: goto L_807F9DC;
    case 0x807F9DEu: goto L_807F9DE;
    case 0x807F9E0u: goto L_807F9E0;
    case 0x807F9E2u: goto L_807F9E2;
    case 0x807F9E4u: goto L_807F9E4;
    case 0x807F9E6u: goto L_807F9E6;
    case 0x807F9E8u: goto L_807F9E8;
    case 0x807F9EAu: goto L_807F9EA;
    case 0x807F9ECu: goto L_807F9EC;
    case 0x807F9EEu: goto L_807F9EE;
    case 0x807F9F0u: goto L_807F9F0;
    case 0x807F9F2u: goto L_807F9F2;
    case 0x807F9F4u: goto L_807F9F4;
    case 0x807F9F6u: goto L_807F9F6;
    case 0x807F9F8u: goto L_807F9F8;
    case 0x807F9FAu: goto L_807F9FA;
    case 0x807F9FCu: goto L_807F9FC;
    case 0x807F9FEu: goto L_807F9FE;
    case 0x807FA00u: goto L_807FA00;
    case 0x807FA02u: goto L_807FA02;
    case 0x807FA04u: goto L_807FA04;
    case 0x807FA06u: goto L_807FA06;
    case 0x807FA08u: goto L_807FA08;
    case 0x807FA0Au: goto L_807FA0A;
    default: goto bad;
    }
L_807F9C4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807F9C6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807F9C8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_807F9CA: cyc -= 2; w8(r5 + 3, r0);
L_807F9CC: cyc -= 2; r14 = 0x807F9D0u;
L_807F9CE: cyc -= 2; { u32 t = r14 + 992; r14 = 0x807F9D1u; pc = t & ~1u; goto out; }
L_807F9D0: cyc -= 2; ADDS(r0, r0, 0x6u);
L_807F9D2: cyc -= 2; w16(r5 + 24, r0);
L_807F9D4: cyc -= 2; r4 = 0x200B640u;
L_807F9D6: cyc -= 2; r14 = 0x807F9DAu;
L_807F9D8: cyc -= 2; { u32 t = r14 + 638; r14 = 0x807F9DBu; pc = t & ~1u; goto out; }
L_807F9DA: cyc -= 2; w16(r4 + 0, r0);
L_807F9DC: cyc -= 2; r1 = 0x81088E8u;
L_807F9DE: cyc -= 2; r0 = 0x3004030u;
L_807F9E0: cyc -= 2; r0 = ldr32(r0 + 0);
L_807F9E2: cyc -= 2; r0 = rd8(r0 + 3);
L_807F9E4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807F9E6: cyc -= 2; ADDS(r0, r0, r1);
L_807F9E8: cyc -= 2; r0 = ldr32(r0 + 0);
L_807F9EA: cyc -= 2; r0 = ldr32(r0 + 0);
L_807F9EC: cyc -= 2; r14 = 0x80189F0u;
L_807F9EE: cyc -= 2; { u32 t = r14 + 3608; r14 = 0x807F9F1u; pc = t & ~1u; goto out; }
L_807F9F0: cyc -= 2; r4 = 0x200B654u;
L_807F9F2: cyc -= 2; r1 = ldr16(r5 + 30);
L_807F9F4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_807F9F6: cyc -= 2; r2 = ldr16(r5 + 32);
L_807F9F8: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_807F9FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807F9FC: cyc -= 2; r14 = 0x807BA00u;
L_807F9FE: cyc -= 2; { u32 t = r14 + 2260; r14 = 0x807FA01u; pc = t & ~1u; goto out; }
L_807FA00: cyc -= 2; r0 = 0x2002F00u;
L_807FA02: cyc -= 2; SUBS(r4, r4, 0x4u);
L_807FA04: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807FA06: cyc -= 2; r14 = 0x801AA0Au;
L_807FA08: cyc -= 2; { u32 t = r14 + 298; r14 = 0x807FA0Bu; pc = t & ~1u; goto out; }
L_807FA0A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807FA0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6823(void)
{
    REGS();
    switch (pc) {
    case 0x807FA20u: goto L_807FA20;
    case 0x807FA22u: goto L_807FA22;
    case 0x807FA24u: goto L_807FA24;
    case 0x807FA26u: goto L_807FA26;
    case 0x807FA28u: goto L_807FA28;
    case 0x807FA2Au: goto L_807FA2A;
    case 0x807FA2Cu: goto L_807FA2C;
    case 0x807FA2Eu: goto L_807FA2E;
    case 0x807FA30u: goto L_807FA30;
    case 0x807FA32u: goto L_807FA32;
    case 0x807FA34u: goto L_807FA34;
    case 0x807FA36u: goto L_807FA36;
    case 0x807FA38u: goto L_807FA38;
    case 0x807FA3Au: goto L_807FA3A;
    case 0x807FA3Cu: goto L_807FA3C;
    case 0x807FA3Eu: goto L_807FA3E;
    case 0x807FA40u: goto L_807FA40;
    case 0x807FA42u: goto L_807FA42;
    case 0x807FA44u: goto L_807FA44;
    case 0x807FA46u: goto L_807FA46;
    case 0x807FA48u: goto L_807FA48;
    case 0x807FA4Au: goto L_807FA4A;
    case 0x807FA4Cu: goto L_807FA4C;
    case 0x807FA4Eu: goto L_807FA4E;
    case 0x807FA50u: goto L_807FA50;
    case 0x807FA52u: goto L_807FA52;
    case 0x807FA54u: goto L_807FA54;
    case 0x807FA56u: goto L_807FA56;
    case 0x807FA58u: goto L_807FA58;
    case 0x807FA5Au: goto L_807FA5A;
    case 0x807FA5Cu: goto L_807FA5C;
    case 0x807FA5Eu: goto L_807FA5E;
    case 0x807FA60u: goto L_807FA60;
    case 0x807FA62u: goto L_807FA62;
    case 0x807FA64u: goto L_807FA64;
    case 0x807FA66u: goto L_807FA66;
    case 0x807FA68u: goto L_807FA68;
    case 0x807FA6Au: goto L_807FA6A;
    case 0x807FA6Cu: goto L_807FA6C;
    case 0x807FA6Eu: goto L_807FA6E;
    case 0x807FA70u: goto L_807FA70;
    case 0x807FA72u: goto L_807FA72;
    case 0x807FA74u: goto L_807FA74;
    case 0x807FA76u: goto L_807FA76;
    case 0x807FA78u: goto L_807FA78;
    case 0x807FA7Au: goto L_807FA7A;
    case 0x807FA7Cu: goto L_807FA7C;
    case 0x807FA7Eu: goto L_807FA7E;
    case 0x807FA80u: goto L_807FA80;
    case 0x807FA82u: goto L_807FA82;
    case 0x807FA84u: goto L_807FA84;
    case 0x807FA86u: goto L_807FA86;
    case 0x807FA88u: goto L_807FA88;
    case 0x807FA8Au: goto L_807FA8A;
    case 0x807FA8Cu: goto L_807FA8C;
    case 0x807FA8Eu: goto L_807FA8E;
    case 0x807FA90u: goto L_807FA90;
    case 0x807FA92u: goto L_807FA92;
    case 0x807FA94u: goto L_807FA94;
    case 0x807FA96u: goto L_807FA96;
    case 0x807FA98u: goto L_807FA98;
    case 0x807FA9Au: goto L_807FA9A;
    case 0x807FA9Cu: goto L_807FA9C;
    case 0x807FA9Eu: goto L_807FA9E;
    case 0x807FAA0u: goto L_807FAA0;
    case 0x807FAA2u: goto L_807FAA2;
    case 0x807FAA4u: goto L_807FAA4;
    case 0x807FAA6u: goto L_807FAA6;
    case 0x807FAA8u: goto L_807FAA8;
    case 0x807FAAAu: goto L_807FAAA;
    case 0x807FAACu: goto L_807FAAC;
    case 0x807FAAEu: goto L_807FAAE;
    case 0x807FAB0u: goto L_807FAB0;
    case 0x807FAB2u: goto L_807FAB2;
    case 0x807FAB4u: goto L_807FAB4;
    case 0x807FAB6u: goto L_807FAB6;
    case 0x807FAB8u: goto L_807FAB8;
    case 0x807FABAu: goto L_807FABA;
    case 0x807FABCu: goto L_807FABC;
    case 0x807FABEu: goto L_807FABE;
    case 0x807FAC0u: goto L_807FAC0;
    case 0x807FAC2u: goto L_807FAC2;
    case 0x807FAC4u: goto L_807FAC4;
    case 0x807FAC6u: goto L_807FAC6;
    case 0x807FAC8u: goto L_807FAC8;
    case 0x807FACAu: goto L_807FACA;
    case 0x807FACCu: goto L_807FACC;
    default: goto bad;
    }
L_807FA20: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807FA22: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807FA24: cyc -= 2; r4 = ldr16(r5 + 24);
L_807FA26: cyc -= 2; SUBS(r4, r4, 0x6u);
L_807FA28: cyc -= 2; w16(r5 + 24, r4);
L_807FA2A: cyc -= 2; r0 = ldr16(r5 + 24);
L_807FA2C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807FA2E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_807FA30: cyc -= 2; r14 = 0x8000A34u;
L_807FA32: cyc -= 2; { u32 t = r14 + 1268; r14 = 0x807FA35u; pc = t & ~1u; goto out; }
L_807FA34: cyc -= 2; w16(r5 + 26, r0);
L_807FA36: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
L_807FA38: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
L_807FA3A: cyc -= 2; CMP(r4, 0x2Au);
L_807FA3C: cyc -= 2; if (!fc || fz) goto L_807FAA6;
L_807FA3E: cyc -= 2; r3 = ldr32(r5 + 48);
L_807FA40: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_807FA42: cyc -= 2; r0 = ldrsh(r3 + r1);
L_807FA44: cyc -= 2; r2 = 0xAu; NZ(r2);
L_807FA46: cyc -= 2; r1 = ldrsh(r5 + r2);
L_807FA48: cyc -= 2; SUBS(r2, r0, r1);
L_807FA4A: cyc -= 2; r1 = ldr16(r5 + 24);
L_807FA4C: cyc -= 2; SUBS(r0, r2, r1);
L_807FA4E: cyc -= 2; ADDS(r7, r0, 0x0u);
L_807FA50: cyc -= 2; ADDS(r7, r7, 0x8u);
L_807FA52: cyc -= 2; CMP(r7, 0x0u);
L_807FA54: cyc -= 2; if (fn == fv) goto L_807FA58;
L_807FA56: cyc -= 2; r7 = 0x0u; NZ(r7);
L_807FA58: cyc -= 2; ADDS(r0, r2, r1);
L_807FA5A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_807FA5C: cyc -= 2; SUBS(r6, r6, 0x8u);
L_807FA5E: cyc -= 2; CMP(r6, 0xF0u);
L_807FA60: cyc -= 2; if (fz || fn != fv) goto L_807FA64;
L_807FA62: cyc -= 2; r6 = 0xF0u; NZ(r6);
L_807FA64: cyc -= 2; r1 = 0x32u; NZ(r1);
L_807FA66: cyc -= 2; r0 = ldrsh(r3 + r1);
L_807FA68: cyc -= 2; r2 = 0xCu; NZ(r2);
L_807FA6A: cyc -= 2; r1 = ldrsh(r5 + r2);
L_807FA6C: cyc -= 2; SUBS(r2, r0, r1);
L_807FA6E: cyc -= 2; r1 = ldr16(r5 + 26);
L_807FA70: cyc -= 2; SUBS(r0, r2, r1);
L_807FA72: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807FA74: cyc -= 2; ADDS(r4, r4, 0x8u);
L_807FA76: cyc -= 2; CMP(r4, 0x0u);
L_807FA78: cyc -= 2; if (fn == fv) goto L_807FA7C;
L_807FA7A: cyc -= 2; r4 = 0x0u; NZ(r4);
L_807FA7C: cyc -= 2; ADDS(r0, r2, r1);
L_807FA7E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807FA80: cyc -= 2; SUBS(r3, r3, 0x8u);
L_807FA82: cyc -= 2; CMP(r3, 0xA0u);
L_807FA84: cyc -= 2; if (fz || fn != fv) goto L_807FA88;
L_807FA86: cyc -= 2; r3 = 0xA0u; NZ(r3);
L_807FA88: cyc -= 2; r2 = 0x3000F50u;
L_807FA8A: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_807FA8C: cyc -= 2; r7 &= r1; NZ(r7);
L_807FA8E: cyc -= 2; { u32 v = r7; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_807FA90: cyc -= 2; r6 &= r1; NZ(r6);
L_807FA92: cyc -= 2; r0 |= r6; NZ(r0);
L_807FA94: cyc -= 2; ADDS(r6, r2, 0x0u);
L_807FA96: cyc -= 2; ADDS(r6, r6, 0x5Au);
L_807FA98: cyc -= 2; w16(r6 + 0, r0);
L_807FA9A: cyc -= 2; r4 &= r1; NZ(r4);
L_807FA9C: cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_807FA9E: cyc -= 2; r3 &= r1; NZ(r3);
L_807FAA0: cyc -= 2; r0 |= r3; NZ(r0);
L_807FAA2: cyc -= 2; ADDS(r2, r2, 0x5Eu);
L_807FAA4: cyc -= 2; w16(r2 + 0, r0);
L_807FAA6: cyc -= 2; r0 = ldr16(r5 + 24);
L_807FAA8: cyc -= 2; CMP(r0, 0x0u);
L_807FAAA: cyc -= 2; if (!fz) { pc = 0x807FADCu; goto out; }
L_807FAAC: cyc -= 2; r0 = 0x3u; NZ(r0);
L_807FAAE: cyc -= 2; w8(r5 + 3, r0);
L_807FAB0: cyc -= 2; r14 = 0x805DAB4u;
L_807FAB2: cyc -= 2; { u32 t = r14 + 2504; r14 = 0x807FAB5u; pc = t & ~1u; goto out; }
L_807FAB4: cyc -= 2; r14 = 0x807BAB8u;
L_807FAB6: cyc -= 2; { u32 t = r14 + 1916; r14 = 0x807FAB9u; pc = t & ~1u; goto out; }
L_807FAB8: cyc -= 2; r1 = 0x81088E8u;
L_807FABA: cyc -= 2; r0 = 0x3004030u;
L_807FABC: cyc -= 2; r0 = ldr32(r0 + 0);
L_807FABE: cyc -= 2; r0 = rd8(r0 + 3);
L_807FAC0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807FAC2: cyc -= 2; ADDS(r0, r0, r1);
L_807FAC4: cyc -= 2; r0 = ldr32(r0 + 0);
L_807FAC6: cyc -= 2; r0 = ldr32(r0 + 4);
L_807FAC8: cyc -= 2; r14 = 0x807FACCu;
L_807FACA: cyc -= 2; { u32 t = r14 + 2964; r14 = 0x807FACDu; pc = t & ~1u; goto out; }
L_807FACC: cyc -= 2; { pc = 0x807FAE2u; goto out; }
    pc = 0x807FACEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6824(void)
{
    REGS();
    switch (pc) {
    case 0x807FADCu: goto L_807FADC;
    case 0x807FADEu: goto L_807FADE;
    case 0x807FAE0u: goto L_807FAE0;
    case 0x807FAE2u: goto L_807FAE2;
    default: goto bad;
    }
L_807FADC: cyc -= 2; r1 = 0x2000070u;
L_807FADE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_807FAE0: cyc -= 2; w8(r1 + 0, r0);
L_807FAE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807FAE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6825(void)
{
    REGS();
    switch (pc) {
    case 0x807FAE8u: goto L_807FAE8;
    case 0x807FAEAu: goto L_807FAEA;
    case 0x807FAECu: goto L_807FAEC;
    case 0x807FAEEu: goto L_807FAEE;
    case 0x807FAF0u: goto L_807FAF0;
    case 0x807FAF2u: goto L_807FAF2;
    case 0x807FAF4u: goto L_807FAF4;
    case 0x807FAF6u: goto L_807FAF6;
    case 0x807FAF8u: goto L_807FAF8;
    case 0x807FAFAu: goto L_807FAFA;
    case 0x807FAFCu: goto L_807FAFC;
    case 0x807FAFEu: goto L_807FAFE;
    case 0x807FB00u: goto L_807FB00;
    case 0x807FB02u: goto L_807FB02;
    case 0x807FB04u: goto L_807FB04;
    case 0x807FB06u: goto L_807FB06;
    case 0x807FB08u: goto L_807FB08;
    case 0x807FB0Au: goto L_807FB0A;
    case 0x807FB0Cu: goto L_807FB0C;
    case 0x807FB0Eu: goto L_807FB0E;
    case 0x807FB10u: goto L_807FB10;
    case 0x807FB12u: goto L_807FB12;
    case 0x807FB14u: goto L_807FB14;
    case 0x807FB16u: goto L_807FB16;
    case 0x807FB18u: goto L_807FB18;
    case 0x807FB1Au: goto L_807FB1A;
    case 0x807FB1Cu: goto L_807FB1C;
    case 0x807FB1Eu: goto L_807FB1E;
    case 0x807FB20u: goto L_807FB20;
    case 0x807FB22u: goto L_807FB22;
    case 0x807FB24u: goto L_807FB24;
    case 0x807FB26u: goto L_807FB26;
    case 0x807FB28u: goto L_807FB28;
    case 0x807FB2Au: goto L_807FB2A;
    case 0x807FB2Cu: goto L_807FB2C;
    case 0x807FB2Eu: goto L_807FB2E;
    case 0x807FB30u: goto L_807FB30;
    case 0x807FB32u: goto L_807FB32;
    case 0x807FB34u: goto L_807FB34;
    case 0x807FB36u: goto L_807FB36;
    case 0x807FB38u: goto L_807FB38;
    case 0x807FB3Au: goto L_807FB3A;
    case 0x807FB3Cu: goto L_807FB3C;
    case 0x807FB3Eu: goto L_807FB3E;
    case 0x807FB40u: goto L_807FB40;
    case 0x807FB42u: goto L_807FB42;
    case 0x807FB44u: goto L_807FB44;
    case 0x807FB46u: goto L_807FB46;
    case 0x807FB48u: goto L_807FB48;
    case 0x807FB4Au: goto L_807FB4A;
    case 0x807FB4Cu: goto L_807FB4C;
    case 0x807FB4Eu: goto L_807FB4E;
    case 0x807FB50u: goto L_807FB50;
    case 0x807FB52u: goto L_807FB52;
    case 0x807FB54u: goto L_807FB54;
    case 0x807FB56u: goto L_807FB56;
    default: goto bad;
    }
L_807FAE8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807FAEA: cyc -= 2; r1 = 0x4u; NZ(r1);
L_807FAEC: cyc -= 2; w8(r0 + 3, r1);
L_807FAEE: cyc -= 2; r5 = 0x2025EB4u;
L_807FAF0: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_807FAF2: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_807FAF4: cyc -= 2; ADDS(r1, r5, r0);
L_807FAF6: cyc -= 2; r6 = 0x80u; NZ(r6);
L_807FAF8: cyc -= 2; { u32 v = r6; fc = (v >> 26) & 1; r6 = v << 6; NZ(r6); }
L_807FAFA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807FAFC: cyc -= 2; ADDS(r2, r6, 0x0u);
L_807FAFE: cyc -= 2; r14 = 0x801CB02u;
L_807FB00: cyc -= 2; { u32 t = r14 + 2978; r14 = 0x807FB03u; pc = t & ~1u; goto out; }
L_807FB02: cyc -= 2; r4 = 0x200B654u;
L_807FB04: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_807FB06: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_807FB08: cyc -= 2; ADDS(r1, r4, r0);
L_807FB0A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807FB0C: cyc -= 2; ADDS(r2, r6, 0x0u);
L_807FB0E: cyc -= 2; r14 = 0x801CB12u;
L_807FB10: cyc -= 2; { u32 t = r14 + 2962; r14 = 0x807FB13u; pc = t & ~1u; goto out; }
L_807FB12: cyc -= 2; r14 = 0x807FB16u;
L_807FB14: cyc -= 2; { u32 t = r14 + 562; r14 = 0x807FB17u; pc = t & ~1u; goto out; }
L_807FB16: cyc -= 2; r1 = 0x2034480u;
L_807FB18: cyc -= 2; r0 = 0x200B640u;
L_807FB1A: cyc -= 2; r0 = ldr16(r0 + 0);
L_807FB1C: cyc -= 2; w16(r1 + 0, r0);
L_807FB1E: cyc -= 2; r0 = 0x2022830u;
L_807FB20: cyc -= 2; r1 = 0x20246B0u;
L_807FB22: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_807FB24: cyc -= 2; { u32 v = r2; fc = (v >> 27) & 1; r2 = v << 5; NZ(r2); }
L_807FB26: cyc -= 2; r14 = 0x801CB2Au;
L_807FB28: cyc -= 2; { u32 t = r14 + 2938; r14 = 0x807FB2Bu; pc = t & ~1u; goto out; }
L_807FB2A: cyc -= 2; SUBS(r5, r5, 0x4u);
L_807FB2C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807FB2E: cyc -= 2; r14 = 0x807FB32u;
L_807FB30: cyc -= 2; { u32 t = r14 + 2574; r14 = 0x807FB33u; pc = t & ~1u; goto out; }
L_807FB32: cyc -= 2; SUBS(r4, r4, 0x4u);
L_807FB34: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807FB36: cyc -= 2; r14 = 0x807FB3Au;
L_807FB38: cyc -= 2; { u32 t = r14 + 2566; r14 = 0x807FB3Bu; pc = t & ~1u; goto out; }
L_807FB3A: cyc -= 2; r14 = 0x807AB3Eu;
L_807FB3C: cyc -= 2; { u32 t = r14 + 2762; r14 = 0x807FB3Fu; pc = t & ~1u; goto out; }
L_807FB3E: cyc -= 2; r14 = 0x807AB42u;
L_807FB40: cyc -= 2; { u32 t = r14 + 2918; r14 = 0x807FB43u; pc = t & ~1u; goto out; }
L_807FB42: cyc -= 2; r14 = 0x805DB46u;
L_807FB44: cyc -= 2; { u32 t = r14 + 394; r14 = 0x807FB47u; pc = t & ~1u; goto out; }
L_807FB46: cyc -= 2; r0 = 0x2019EE0u;
L_807FB48: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807FB4A: cyc -= 2; r14 = 0x8019B4Eu;
L_807FB4C: cyc -= 2; { u32 t = r14 + 4070; r14 = 0x807FB4Fu; pc = t & ~1u; goto out; }
L_807FB4E: cyc -= 2; r0 = 0x2002F00u;
L_807FB50: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807FB52: cyc -= 2; r14 = 0x8019B56u;
L_807FB54: cyc -= 2; { u32 t = r14 + 4062; r14 = 0x807FB57u; pc = t & ~1u; goto out; }
L_807FB56: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807FB58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6826(void)
{
    REGS();
    switch (pc) {
    case 0x807FB78u: goto L_807FB78;
    case 0x807FB7Au: goto L_807FB7A;
    case 0x807FB7Cu: goto L_807FB7C;
    case 0x807FB7Eu: goto L_807FB7E;
    case 0x807FB80u: goto L_807FB80;
    case 0x807FB82u: goto L_807FB82;
    case 0x807FB84u: goto L_807FB84;
    case 0x807FB86u: goto L_807FB86;
    case 0x807FB88u: goto L_807FB88;
    case 0x807FB8Au: goto L_807FB8A;
    case 0x807FB8Cu: goto L_807FB8C;
    case 0x807FB8Eu: goto L_807FB8E;
    case 0x807FB90u: goto L_807FB90;
    case 0x807FB92u: goto L_807FB92;
    case 0x807FB94u: goto L_807FB94;
    default: goto bad;
    }
L_807FB78: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807FB7A: cyc -= 2; r1 = 0x5u; NZ(r1);
L_807FB7C: cyc -= 2; w8(r0 + 3, r1);
L_807FB7E: cyc -= 2; r4 = 0x0u; NZ(r4);
L_807FB80: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_807FB82: cyc -= 2; w16(r0 + 28, r1);
L_807FB84: cyc -= 2; r14 = 0x804AB88u;
L_807FB86: cyc -= 2; { u32 t = r14 + 432; r14 = 0x807FB89u; pc = t & ~1u; goto out; }
L_807FB88: cyc -= 2; r14 = 0x804AB8Cu;
L_807FB8A: cyc -= 2; { u32 t = r14 + 388; r14 = 0x807FB8Du; pc = t & ~1u; goto out; }
L_807FB8C: cyc -= 2; r0 = 0x2000070u;
L_807FB8E: cyc -= 2; w8(r0 + 0, r4);
L_807FB90: cyc -= 2; r14 = 0x807FB94u;
L_807FB92: cyc -= 2; { u32 t = r14 + 1092; r14 = 0x807FB95u; pc = t & ~1u; goto out; }
L_807FB94: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807FB96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6827(void)
{
    REGS();
    switch (pc) {
    case 0x807FB9Cu: goto L_807FB9C;
    case 0x807FB9Eu: goto L_807FB9E;
    case 0x807FBA0u: goto L_807FBA0;
    case 0x807FBA2u: goto L_807FBA2;
    case 0x807FBA4u: goto L_807FBA4;
    case 0x807FBA6u: goto L_807FBA6;
    case 0x807FBA8u: goto L_807FBA8;
    case 0x807FBAAu: goto L_807FBAA;
    case 0x807FBACu: goto L_807FBAC;
    case 0x807FBAEu: goto L_807FBAE;
    case 0x807FBB0u: goto L_807FBB0;
    case 0x807FBB2u: goto L_807FBB2;
    case 0x807FBB4u: goto L_807FBB4;
    case 0x807FBB6u: goto L_807FBB6;
    case 0x807FBB8u: goto L_807FBB8;
    case 0x807FBBAu: goto L_807FBBA;
    case 0x807FBBCu: goto L_807FBBC;
    case 0x807FBBEu: goto L_807FBBE;
    case 0x807FBC0u: goto L_807FBC0;
    case 0x807FBC2u: goto L_807FBC2;
    case 0x807FBC4u: goto L_807FBC4;
    case 0x807FBC6u: goto L_807FBC6;
    case 0x807FBC8u: goto L_807FBC8;
    case 0x807FBCAu: goto L_807FBCA;
    case 0x807FBCCu: goto L_807FBCC;
    case 0x807FBCEu: goto L_807FBCE;
    case 0x807FBD0u: goto L_807FBD0;
    case 0x807FBD2u: goto L_807FBD2;
    case 0x807FBD4u: goto L_807FBD4;
    case 0x807FBD6u: goto L_807FBD6;
    case 0x807FBD8u: goto L_807FBD8;
    case 0x807FBDAu: goto L_807FBDA;
    case 0x807FBDCu: goto L_807FBDC;
    case 0x807FBDEu: goto L_807FBDE;
    case 0x807FBE0u: goto L_807FBE0;
    case 0x807FBE2u: goto L_807FBE2;
    case 0x807FBE4u: goto L_807FBE4;
    case 0x807FBE6u: goto L_807FBE6;
    case 0x807FBE8u: goto L_807FBE8;
    case 0x807FBEAu: goto L_807FBEA;
    case 0x807FBECu: goto L_807FBEC;
    case 0x807FBEEu: goto L_807FBEE;
    case 0x807FBF0u: goto L_807FBF0;
    case 0x807FBF2u: goto L_807FBF2;
    case 0x807FBF4u: goto L_807FBF4;
    case 0x807FBF6u: goto L_807FBF6;
    case 0x807FBF8u: goto L_807FBF8;
    case 0x807FBFAu: goto L_807FBFA;
    case 0x807FBFCu: goto L_807FBFC;
    case 0x807FBFEu: goto L_807FBFE;
    case 0x807FC00u: goto L_807FC00;
    case 0x807FC02u: goto L_807FC02;
    case 0x807FC04u: goto L_807FC04;
    case 0x807FC06u: goto L_807FC06;
    case 0x807FC08u: goto L_807FC08;
    case 0x807FC0Au: goto L_807FC0A;
    case 0x807FC0Cu: goto L_807FC0C;
    case 0x807FC0Eu: goto L_807FC0E;
    case 0x807FC10u: goto L_807FC10;
    case 0x807FC12u: goto L_807FC12;
    case 0x807FC14u: goto L_807FC14;
    case 0x807FC16u: goto L_807FC16;
    case 0x807FC18u: goto L_807FC18;
    case 0x807FC1Au: goto L_807FC1A;
    case 0x807FC1Cu: goto L_807FC1C;
    case 0x807FC1Eu: goto L_807FC1E;
    case 0x807FC20u: goto L_807FC20;
    case 0x807FC22u: goto L_807FC22;
    case 0x807FC24u: goto L_807FC24;
    case 0x807FC26u: goto L_807FC26;
    case 0x807FC28u: goto L_807FC28;
    case 0x807FC2Au: goto L_807FC2A;
    case 0x807FC2Cu: goto L_807FC2C;
    case 0x807FC2Eu: goto L_807FC2E;
    case 0x807FC30u: goto L_807FC30;
    case 0x807FC32u: goto L_807FC32;
    case 0x807FC34u: goto L_807FC34;
    case 0x807FC36u: goto L_807FC36;
    case 0x807FC38u: goto L_807FC38;
    case 0x807FC3Au: goto L_807FC3A;
    case 0x807FC3Cu: goto L_807FC3C;
    case 0x807FC3Eu: goto L_807FC3E;
    default: goto bad;
    }
L_807FB9C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807FB9E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807FBA0: cyc -= 2; r4 = ldr16(r5 + 24);
L_807FBA2: cyc -= 2; ADDS(r4, r4, 0x6u);
L_807FBA4: cyc -= 2; w16(r5 + 24, r4);
L_807FBA6: cyc -= 2; r0 = ldr16(r5 + 24);
L_807FBA8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807FBAA: cyc -= 2; r1 = 0x3u; NZ(r1);
L_807FBAC: cyc -= 2; r14 = 0x8000BB0u;
L_807FBAE: cyc -= 2; { u32 t = r14 + 888; r14 = 0x807FBB1u; pc = t & ~1u; goto out; }
L_807FBB0: cyc -= 2; w16(r5 + 26, r0);
L_807FBB2: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
L_807FBB4: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
L_807FBB6: cyc -= 2; CMP(r4, 0x1Eu);
L_807FBB8: cyc -= 2; if (!fc || fz) goto L_807FC12;
L_807FBBA: cyc -= 2; r2 = ldr32(r5 + 48);
L_807FBBC: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_807FBBE: cyc -= 2; r1 = ldrsh(r2 + r0);
L_807FBC0: cyc -= 2; r3 = 0xAu; NZ(r3);
L_807FBC2: cyc -= 2; r0 = ldrsh(r5 + r3);
L_807FBC4: cyc -= 2; SUBS(r0, r1, r0);
L_807FBC6: cyc -= 2; r1 = ldr16(r5 + 24);
L_807FBC8: cyc -= 2; SUBS(r7, r0, r1);
L_807FBCA: cyc -= 2; CMP(r7, 0x0u);
L_807FBCC: cyc -= 2; if (fn == fv) goto L_807FBD0;
L_807FBCE: cyc -= 2; r7 = 0x0u; NZ(r7);
L_807FBD0: cyc -= 2; ADDS(r6, r0, r1);
L_807FBD2: cyc -= 2; CMP(r6, 0xF0u);
L_807FBD4: cyc -= 2; if (fz || fn != fv) goto L_807FBD8;
L_807FBD6: cyc -= 2; r6 = 0xF0u; NZ(r6);
L_807FBD8: cyc -= 2; r0 = 0x32u; NZ(r0);
L_807FBDA: cyc -= 2; r1 = ldrsh(r2 + r0);
L_807FBDC: cyc -= 2; r2 = 0xCu; NZ(r2);
L_807FBDE: cyc -= 2; r0 = ldrsh(r5 + r2);
L_807FBE0: cyc -= 2; SUBS(r0, r1, r0);
L_807FBE2: cyc -= 2; r1 = ldr16(r5 + 26);
L_807FBE4: cyc -= 2; SUBS(r4, r0, r1);
L_807FBE6: cyc -= 2; CMP(r4, 0x0u);
L_807FBE8: cyc -= 2; if (fn == fv) goto L_807FBEC;
L_807FBEA: cyc -= 2; r4 = 0x0u; NZ(r4);
L_807FBEC: cyc -= 2; ADDS(r3, r0, r1);
L_807FBEE: cyc -= 2; CMP(r3, 0xA0u);
L_807FBF0: cyc -= 2; if (fz || fn != fv) goto L_807FBF4;
L_807FBF2: cyc -= 2; r3 = 0xA0u; NZ(r3);
L_807FBF4: cyc -= 2; r2 = 0x3000F50u;
L_807FBF6: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_807FBF8: cyc -= 2; r7 &= r1; NZ(r7);
L_807FBFA: cyc -= 2; { u32 v = r7; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_807FBFC: cyc -= 2; r6 &= r1; NZ(r6);
L_807FBFE: cyc -= 2; r0 |= r6; NZ(r0);
L_807FC00: cyc -= 2; ADDS(r6, r2, 0x0u);
L_807FC02: cyc -= 2; ADDS(r6, r6, 0x5Au);
L_807FC04: cyc -= 2; w16(r6 + 0, r0);
L_807FC06: cyc -= 2; r4 &= r1; NZ(r4);
L_807FC08: cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_807FC0A: cyc -= 2; r3 &= r1; NZ(r3);
L_807FC0C: cyc -= 2; r0 |= r3; NZ(r0);
L_807FC0E: cyc -= 2; ADDS(r2, r2, 0x5Eu);
L_807FC10: cyc -= 2; w16(r2 + 0, r0);
L_807FC12: cyc -= 2; r0 = ldr16(r5 + 28);
L_807FC14: cyc -= 2; CMP(r0, 0x0u);
L_807FC16: cyc -= 2; if (!fz) { pc = 0x807FC48u; goto out; }
L_807FC18: cyc -= 2; w8(r5 + 2, r0);
L_807FC1A: cyc -= 2; w16(r5 + 0, r0);
L_807FC1C: cyc -= 2; r14 = 0x805DC20u;
L_807FC1E: cyc -= 2; { u32 t = r14 + 1052; r14 = 0x807FC21u; pc = t & ~1u; goto out; }
L_807FC20: cyc -= 2; r1 = 0x3000F50u;
L_807FC22: cyc -= 2; r2 = ldr16(r1 + 0);
L_807FC24: cyc -= 2; r0 = 0xBFFFu;
L_807FC26: cyc -= 2; r0 &= r2; NZ(r0);
L_807FC28: cyc -= 2; w16(r1 + 0, r0);
L_807FC2A: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807FC2C: cyc -= 2; ADDS(r2, r2, 0x60u);
L_807FC2E: cyc -= 2; r0 = rd8(r2 + 0);
L_807FC30: cyc -= 2; w16(r2 + 0, r0);
L_807FC32: cyc -= 2; ADDS(r1, r1, 0x62u);
L_807FC34: cyc -= 2; r2 = ldr16(r1 + 0);
L_807FC36: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_807FC38: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_807FC3A: cyc -= 2; r0 &= r2; NZ(r0);
L_807FC3C: cyc -= 2; w16(r1 + 0, r0);
L_807FC3E: cyc -= 2; { pc = 0x807FC52u; goto out; }
    pc = 0x807FC40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6828(void)
{
    REGS();
    switch (pc) {
    case 0x807FC48u: goto L_807FC48;
    case 0x807FC4Au: goto L_807FC4A;
    case 0x807FC4Cu: goto L_807FC4C;
    case 0x807FC4Eu: goto L_807FC4E;
    case 0x807FC50u: goto L_807FC50;
    case 0x807FC52u: goto L_807FC52;
    default: goto bad;
    }
L_807FC48: cyc -= 2; r0 = 0x2000070u;
L_807FC4A: cyc -= 2; r1 = 0x4u; NZ(r1);
L_807FC4C: cyc -= 2; w8(r0 + 0, r1);
L_807FC4E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807FC50: cyc -= 2; w16(r5 + 28, r0);
L_807FC52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807FC54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6829(void)
{
    REGS();
    switch (pc) {
    case 0x807FC58u: goto L_807FC58;
    case 0x807FC5Au: goto L_807FC5A;
    case 0x807FC5Cu: goto L_807FC5C;
    case 0x807FC5Eu: goto L_807FC5E;
    case 0x807FC60u: goto L_807FC60;
    case 0x807FC62u: goto L_807FC62;
    case 0x807FC64u: goto L_807FC64;
    case 0x807FC66u: goto L_807FC66;
    case 0x807FC68u: goto L_807FC68;
    case 0x807FC6Au: goto L_807FC6A;
    case 0x807FC6Cu: goto L_807FC6C;
    case 0x807FC6Eu: goto L_807FC6E;
    case 0x807FC70u: goto L_807FC70;
    case 0x807FC72u: goto L_807FC72;
    case 0x807FC74u: goto L_807FC74;
    case 0x807FC76u: goto L_807FC76;
    case 0x807FC78u: goto L_807FC78;
    case 0x807FC7Au: goto L_807FC7A;
    case 0x807FC7Cu: goto L_807FC7C;
    case 0x807FC7Eu: goto L_807FC7E;
    case 0x807FC80u: goto L_807FC80;
    case 0x807FC82u: goto L_807FC82;
    case 0x807FC84u: goto L_807FC84;
    case 0x807FC86u: goto L_807FC86;
    case 0x807FC88u: goto L_807FC88;
    case 0x807FC8Au: goto L_807FC8A;
    case 0x807FC8Cu: goto L_807FC8C;
    case 0x807FC8Eu: goto L_807FC8E;
    case 0x807FC90u: goto L_807FC90;
    case 0x807FC92u: goto L_807FC92;
    case 0x807FC94u: goto L_807FC94;
    case 0x807FC96u: goto L_807FC96;
    case 0x807FC98u: goto L_807FC98;
    case 0x807FC9Au: goto L_807FC9A;
    case 0x807FC9Cu: goto L_807FC9C;
    case 0x807FC9Eu: goto L_807FC9E;
    case 0x807FCA0u: goto L_807FCA0;
    case 0x807FCA2u: goto L_807FCA2;
    case 0x807FCA4u: goto L_807FCA4;
    case 0x807FCA6u: goto L_807FCA6;
    case 0x807FCA8u: goto L_807FCA8;
    case 0x807FCAAu: goto L_807FCAA;
    case 0x807FCACu: goto L_807FCAC;
    case 0x807FCAEu: goto L_807FCAE;
    case 0x807FCB0u: goto L_807FCB0;
    case 0x807FCB2u: goto L_807FCB2;
    case 0x807FCB4u: goto L_807FCB4;
    case 0x807FCB6u: goto L_807FCB6;
    case 0x807FCB8u: goto L_807FCB8;
    case 0x807FCBAu: goto L_807FCBA;
    case 0x807FCBCu: goto L_807FCBC;
    case 0x807FCBEu: goto L_807FCBE;
    case 0x807FCC0u: goto L_807FCC0;
    case 0x807FCC2u: goto L_807FCC2;
    case 0x807FCC4u: goto L_807FCC4;
    case 0x807FCC6u: goto L_807FCC6;
    case 0x807FCC8u: goto L_807FCC8;
    case 0x807FCCAu: goto L_807FCCA;
    case 0x807FCCCu: goto L_807FCCC;
    case 0x807FCCEu: goto L_807FCCE;
    case 0x807FCD0u: goto L_807FCD0;
    case 0x807FCD2u: goto L_807FCD2;
    case 0x807FCD4u: goto L_807FCD4;
    case 0x807FCD6u: goto L_807FCD6;
    case 0x807FCD8u: goto L_807FCD8;
    case 0x807FCDAu: goto L_807FCDA;
    case 0x807FCDCu: goto L_807FCDC;
    case 0x807FCDEu: goto L_807FCDE;
    case 0x807FCE0u: goto L_807FCE0;
    case 0x807FCE2u: goto L_807FCE2;
    case 0x807FCE4u: goto L_807FCE4;
    case 0x807FCE6u: goto L_807FCE6;
    case 0x807FCE8u: goto L_807FCE8;
    case 0x807FCEAu: goto L_807FCEA;
    case 0x807FCECu: goto L_807FCEC;
    case 0x807FCEEu: goto L_807FCEE;
    case 0x807FCF0u: goto L_807FCF0;
    case 0x807FCF2u: goto L_807FCF2;
    case 0x807FCF4u: goto L_807FCF4;
    case 0x807FCF6u: goto L_807FCF6;
    case 0x807FCF8u: goto L_807FCF8;
    case 0x807FCFAu: goto L_807FCFA;
    case 0x807FCFCu: goto L_807FCFC;
    case 0x807FCFEu: goto L_807FCFE;
    case 0x807FD00u: goto L_807FD00;
    case 0x807FD02u: goto L_807FD02;
    case 0x807FD04u: goto L_807FD04;
    case 0x807FD06u: goto L_807FD06;
    case 0x807FD08u: goto L_807FD08;
    case 0x807FD0Au: goto L_807FD0A;
    case 0x807FD0Cu: goto L_807FD0C;
    case 0x807FD0Eu: goto L_807FD0E;
    case 0x807FD10u: goto L_807FD10;
    case 0x807FD12u: goto L_807FD12;
    case 0x807FD14u: goto L_807FD14;
    case 0x807FD16u: goto L_807FD16;
    case 0x807FD18u: goto L_807FD18;
    case 0x807FD1Au: goto L_807FD1A;
    case 0x807FD1Cu: goto L_807FD1C;
    case 0x807FD1Eu: goto L_807FD1E;
    case 0x807FD20u: goto L_807FD20;
    case 0x807FD22u: goto L_807FD22;
    default: goto bad;
    }
L_807FC58: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807FC5A: cyc -= 2; r7 = r10;
L_807FC5C: cyc -= 2; r6 = r9;
L_807FC5E: cyc -= 2; r5 = r8_;
L_807FC60: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_807FC62: cyc -= 2; r13 -= 8;
L_807FC64: cyc -= 2; r0 = 0x2022830u;
L_807FC66: cyc -= 2; r12 = r0;
L_807FC68: cyc -= 2; r1 = 0x3000BF0u;
L_807FC6A: cyc -= 2; r0 = ldr16(r1 + 30);
L_807FC6C: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_807FC6E: cyc -= 2; w32(r13 + 0, r0);
L_807FC70: cyc -= 2; r0 = ldr16(r1 + 32);
L_807FC72: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_807FC74: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_807FC76: cyc -= 2; w32(r13 + 4, r0);
L_807FC78: cyc -= 2; r5 = 0x0u; NZ(r5);
L_807FC7A: cyc -= 2; r10 = r5;
L_807FC7C: cyc -= 2; CMP(r5, r0);
L_807FC7E: cyc -= 2; if (fc) goto L_807FD16;
L_807FC80: cyc -= 2; r9 = r5;
L_807FC82: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807FC84: cyc -= 2; r8_ = r1;
L_807FC86: cyc -= 2; r0 = ldr32(r13 + 0);
L_807FC88: cyc -= 2; CMP(r8_, r0);
L_807FC8A: cyc -= 2; if (fc) goto L_807FD08;
L_807FC8C: cyc -= 2; r4 = 0x200B654u;
L_807FC8E: cyc -= 2; r4 = r4 + r9;
L_807FC90: cyc -= 2; r7 = 0x200E654u;
L_807FC92: cyc -= 2; r7 = r7 + r9;
L_807FC94: cyc -= 2; r3 = 0x2025EB4u;
L_807FC96: cyc -= 2; r3 = r3 + r9;
L_807FC98: cyc -= 2; r6 = 0x2028EB4u;
L_807FC9A: cyc -= 2; r6 = r6 + r9;
L_807FC9C: cyc -= 2; r2 = r10;
L_807FC9E: cyc -= 2; r2 = r2 + r8_;
L_807FCA0: cyc -= 2; r0 = ldr16(r6 + 0);
L_807FCA2: cyc -= 2; r1 = ldr16(r3 + 0);
L_807FCA4: cyc -= 2; CMP(r0, r1);
L_807FCA6: cyc -= 2; if (fz) goto L_807FCCA;
L_807FCA8: cyc -= 2; r0 = 0x3FFFu;
L_807FCAA: cyc -= 2; CMP(r1, r0);
L_807FCAC: cyc -= 2; if (fc && !fz) goto L_807FCCA;
L_807FCAE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807FCB0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807FCB2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807FCB4: cyc -= 2; r0 |= r1; NZ(r0);
L_807FCB6: cyc -= 2; r1 = r12;
L_807FCB8: cyc -= 2; w16(r1 + 0, r0);
L_807FCBA: cyc -= 2; r0 = ldr16(r3 + 0);
L_807FCBC: cyc -= 2; w16(r1 + 2, r0);
L_807FCBE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_807FCC0: cyc -= 2; r12 = r12 + r0;
L_807FCC2: cyc -= 2; ADDS(r5, r5, 0x1u);
L_807FCC4: cyc -= 2; r0 = 0x5FFu;
L_807FCC6: cyc -= 2; CMP(r5, r0);
L_807FCC8: cyc -= 2; if (fc && !fz) goto L_807FD16;
L_807FCCA: cyc -= 2; r0 = ldr16(r7 + 0);
L_807FCCC: cyc -= 2; r1 = ldr16(r4 + 0);
L_807FCCE: cyc -= 2; CMP(r0, r1);
L_807FCD0: cyc -= 2; if (fz) goto L_807FCF6;
L_807FCD2: cyc -= 2; r0 = 0x3FFFu;
L_807FCD4: cyc -= 2; CMP(r1, r0);
L_807FCD6: cyc -= 2; if (fc && !fz) goto L_807FCF6;
L_807FCD8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807FCDA: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_807FCDC: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807FCDE: cyc -= 2; r2 |= r0; NZ(r2);
L_807FCE0: cyc -= 2; r0 = r12;
L_807FCE2: cyc -= 2; w16(r0 + 0, r2);
L_807FCE4: cyc -= 2; r0 = ldr16(r4 + 0);
L_807FCE6: cyc -= 2; r1 = r12;
L_807FCE8: cyc -= 2; w16(r1 + 2, r0);
L_807FCEA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_807FCEC: cyc -= 2; r12 = r12 + r0;
L_807FCEE: cyc -= 2; ADDS(r5, r5, 0x1u);
L_807FCF0: cyc -= 2; r0 = 0x7FFu;
L_807FCF2: cyc -= 2; CMP(r5, r0);
L_807FCF4: cyc -= 2; if (fc && !fz) goto L_807FD16;
L_807FCF6: cyc -= 2; ADDS(r4, r4, 0x2u);
L_807FCF8: cyc -= 2; ADDS(r7, r7, 0x2u);
L_807FCFA: cyc -= 2; ADDS(r3, r3, 0x2u);
L_807FCFC: cyc -= 2; ADDS(r6, r6, 0x2u);
L_807FCFE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807FD00: cyc -= 2; r8_ = r8_ + r1;
L_807FD02: cyc -= 2; r0 = ldr32(r13 + 0);
L_807FD04: cyc -= 2; CMP(r8_, r0);
L_807FD06: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807FC9Cu; goto out; } goto L_807FC9C; }
L_807FD08: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807FD0A: cyc -= 2; r9 = r9 + r1;
L_807FD0C: cyc -= 2; r0 = 0x40u; NZ(r0);
L_807FD0E: cyc -= 2; r10 = r10 + r0;
L_807FD10: cyc -= 2; r1 = ldr32(r13 + 4);
L_807FD12: cyc -= 2; CMP(r10, r1);
L_807FD14: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807FC82u; goto out; } goto L_807FC82; }
L_807FD16: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807FD18: cyc -= 2; r13 += 8;
L_807FD1A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_807FD1C: cyc -= 2; r8_ = r3;
L_807FD1E: cyc -= 2; r9 = r4;
L_807FD20: cyc -= 2; r10 = r5;
L_807FD22: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807FD24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6830(void)
{
    REGS();
    switch (pc) {
    case 0x807FD48u: goto L_807FD48;
    case 0x807FD4Au: goto L_807FD4A;
    case 0x807FD4Cu: goto L_807FD4C;
    case 0x807FD4Eu: goto L_807FD4E;
    case 0x807FD50u: goto L_807FD50;
    case 0x807FD52u: goto L_807FD52;
    case 0x807FD54u: goto L_807FD54;
    case 0x807FD56u: goto L_807FD56;
    case 0x807FD58u: goto L_807FD58;
    case 0x807FD5Au: goto L_807FD5A;
    case 0x807FD5Cu: goto L_807FD5C;
    case 0x807FD5Eu: goto L_807FD5E;
    case 0x807FD60u: goto L_807FD60;
    default: goto bad;
    }
L_807FD48: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807FD4A: cyc -= 2; r0 = 0x3004030u;
L_807FD4C: cyc -= 2; r1 = 0x3000BF0u;
L_807FD4E: cyc -= 2; r0 = rd8(r0 + 10);
L_807FD50: cyc -= 2; r1 = rd8(r1 + 4);
L_807FD52: cyc -= 2; CMP(r0, r1);
L_807FD54: cyc -= 2; if (fz) { pc = 0x807FD70u; goto out; }
L_807FD56: cyc -= 2; CMP(r0, 0xFFu);
L_807FD58: cyc -= 2; if (fz) { pc = 0x807FD70u; goto out; }
L_807FD5A: cyc -= 2; r1 = 0x2034480u;
L_807FD5C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807FD5E: cyc -= 2; w16(r1 + 0, r0);
L_807FD60: cyc -= 2; { pc = 0x807FD9Eu; goto out; }
    pc = 0x807FD62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6831(void)
{
    REGS();
    switch (pc) {
    case 0x807FD70u: goto L_807FD70;
    case 0x807FD72u: goto L_807FD72;
    case 0x807FD74u: goto L_807FD74;
    case 0x807FD76u: goto L_807FD76;
    case 0x807FD78u: goto L_807FD78;
    case 0x807FD7Au: goto L_807FD7A;
    case 0x807FD7Cu: goto L_807FD7C;
    case 0x807FD7Eu: goto L_807FD7E;
    case 0x807FD80u: goto L_807FD80;
    case 0x807FD82u: goto L_807FD82;
    case 0x807FD84u: goto L_807FD84;
    case 0x807FD86u: goto L_807FD86;
    case 0x807FD88u: goto L_807FD88;
    case 0x807FD8Au: goto L_807FD8A;
    case 0x807FD8Cu: goto L_807FD8C;
    case 0x807FD8Eu: goto L_807FD8E;
    case 0x807FD90u: goto L_807FD90;
    case 0x807FD92u: goto L_807FD92;
    case 0x807FD94u: goto L_807FD94;
    case 0x807FD96u: goto L_807FD96;
    case 0x807FD98u: goto L_807FD98;
    case 0x807FD9Au: goto L_807FD9A;
    case 0x807FD9Cu: goto L_807FD9C;
    case 0x807FD9Eu: goto L_807FD9E;
    default: goto bad;
    }
L_807FD70: cyc -= 2; r5 = 0x20246B0u;
L_807FD72: cyc -= 2; r0 = 0x2034480u;
L_807FD74: cyc -= 2; r0 = ldr16(r0 + 0);
L_807FD76: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_807FD78: cyc -= 2; r4 = 0x0u; NZ(r4);
L_807FD7A: cyc -= 2; CMP(r4, r6);
L_807FD7C: cyc -= 2; if (fc) goto L_807FD98;
L_807FD7E: cyc -= 2; r0 = 0xFFFu;
L_807FD80: cyc -= 2; ADDS(r7, r0, 0x0u);
L_807FD82: cyc -= 2; r0 = ldr16(r5 + 2);
L_807FD84: cyc -= 2; r2 = ldr16(r5 + 0);
L_807FD86: cyc -= 2; ADDS(r1, r7, 0x0u);
L_807FD88: cyc -= 2; r1 &= r2; NZ(r1);
L_807FD8A: cyc -= 2; { u32 v = r2; fc = (v >> 13) & 1; r2 = v >> 14; NZ(r2); }
L_807FD8C: cyc -= 2; r14 = 0x807AD90u;
L_807FD8E: cyc -= 2; { u32 t = r14 + 1612; r14 = 0x807FD91u; pc = t & ~1u; goto out; }
L_807FD90: cyc -= 2; ADDS(r5, r5, 0x4u);
L_807FD92: cyc -= 2; ADDS(r4, r4, 0x2u);
L_807FD94: cyc -= 2; CMP(r4, r6);
L_807FD96: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807FD82u; goto out; } goto L_807FD82; }
L_807FD98: cyc -= 2; r1 = 0x2000070u;
L_807FD9A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807FD9C: cyc -= 2; w8(r1 + 0, r0);
L_807FD9E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807FDA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6832(void)
{
    REGS();
    switch (pc) {
    case 0x807FDB0u: goto L_807FDB0;
    case 0x807FDB2u: goto L_807FDB2;
    case 0x807FDB4u: goto L_807FDB4;
    case 0x807FDB6u: goto L_807FDB6;
    case 0x807FDB8u: goto L_807FDB8;
    case 0x807FDBAu: goto L_807FDBA;
    case 0x807FDBCu: goto L_807FDBC;
    case 0x807FDBEu: goto L_807FDBE;
    case 0x807FDC0u: goto L_807FDC0;
    case 0x807FDC2u: goto L_807FDC2;
    case 0x807FDC4u: goto L_807FDC4;
    case 0x807FDC6u: goto L_807FDC6;
    case 0x807FDC8u: goto L_807FDC8;
    case 0x807FDCAu: goto L_807FDCA;
    case 0x807FDCCu: goto L_807FDCC;
    case 0x807FDCEu: goto L_807FDCE;
    case 0x807FDD0u: goto L_807FDD0;
    case 0x807FDD2u: goto L_807FDD2;
    case 0x807FDD4u: goto L_807FDD4;
    case 0x807FDD6u: goto L_807FDD6;
    case 0x807FDD8u: goto L_807FDD8;
    case 0x807FDDAu: goto L_807FDDA;
    case 0x807FDDCu: goto L_807FDDC;
    case 0x807FDDEu: goto L_807FDDE;
    case 0x807FDE0u: goto L_807FDE0;
    case 0x807FDE2u: goto L_807FDE2;
    case 0x807FDE4u: goto L_807FDE4;
    case 0x807FDE6u: goto L_807FDE6;
    case 0x807FDE8u: goto L_807FDE8;
    case 0x807FDEAu: goto L_807FDEA;
    case 0x807FDECu: goto L_807FDEC;
    case 0x807FDEEu: goto L_807FDEE;
    case 0x807FDF0u: goto L_807FDF0;
    case 0x807FDF2u: goto L_807FDF2;
    case 0x807FDF4u: goto L_807FDF4;
    case 0x807FDF6u: goto L_807FDF6;
    case 0x807FDF8u: goto L_807FDF8;
    case 0x807FDFAu: goto L_807FDFA;
    case 0x807FDFCu: goto L_807FDFC;
    case 0x807FDFEu: goto L_807FDFE;
    case 0x807FE00u: goto L_807FE00;
    case 0x807FE02u: goto L_807FE02;
    case 0x807FE04u: goto L_807FE04;
    case 0x807FE06u: goto L_807FE06;
    case 0x807FE08u: goto L_807FE08;
    case 0x807FE0Au: goto L_807FE0A;
    case 0x807FE0Cu: goto L_807FE0C;
    case 0x807FE0Eu: goto L_807FE0E;
    case 0x807FE10u: goto L_807FE10;
    case 0x807FE12u: goto L_807FE12;
    case 0x807FE14u: goto L_807FE14;
    case 0x807FE16u: goto L_807FE16;
    case 0x807FE18u: goto L_807FE18;
    case 0x807FE1Au: goto L_807FE1A;
    case 0x807FE1Cu: goto L_807FE1C;
    case 0x807FE1Eu: goto L_807FE1E;
    case 0x807FE20u: goto L_807FE20;
    case 0x807FE22u: goto L_807FE22;
    case 0x807FE24u: goto L_807FE24;
    case 0x807FE26u: goto L_807FE26;
    case 0x807FE28u: goto L_807FE28;
    case 0x807FE2Au: goto L_807FE2A;
    case 0x807FE2Cu: goto L_807FE2C;
    case 0x807FE2Eu: goto L_807FE2E;
    case 0x807FE30u: goto L_807FE30;
    case 0x807FE32u: goto L_807FE32;
    case 0x807FE34u: goto L_807FE34;
    case 0x807FE36u: goto L_807FE36;
    case 0x807FE38u: goto L_807FE38;
    case 0x807FE3Au: goto L_807FE3A;
    case 0x807FE3Cu: goto L_807FE3C;
    case 0x807FE3Eu: goto L_807FE3E;
    case 0x807FE40u: goto L_807FE40;
    case 0x807FE42u: goto L_807FE42;
    case 0x807FE44u: goto L_807FE44;
    case 0x807FE46u: goto L_807FE46;
    case 0x807FE48u: goto L_807FE48;
    case 0x807FE4Au: goto L_807FE4A;
    case 0x807FE4Cu: goto L_807FE4C;
    case 0x807FE4Eu: goto L_807FE4E;
    case 0x807FE50u: goto L_807FE50;
    case 0x807FE52u: goto L_807FE52;
    case 0x807FE54u: goto L_807FE54;
    case 0x807FE56u: goto L_807FE56;
    case 0x807FE58u: goto L_807FE58;
    case 0x807FE5Au: goto L_807FE5A;
    case 0x807FE5Cu: goto L_807FE5C;
    case 0x807FE5Eu: goto L_807FE5E;
    case 0x807FE60u: goto L_807FE60;
    case 0x807FE62u: goto L_807FE62;
    case 0x807FE64u: goto L_807FE64;
    case 0x807FE66u: goto L_807FE66;
    case 0x807FE68u: goto L_807FE68;
    case 0x807FE6Au: goto L_807FE6A;
    case 0x807FE6Cu: goto L_807FE6C;
    case 0x807FE6Eu: goto L_807FE6E;
    case 0x807FE70u: goto L_807FE70;
    case 0x807FE72u: goto L_807FE72;
    case 0x807FE74u: goto L_807FE74;
    case 0x807FE76u: goto L_807FE76;
    case 0x807FE78u: goto L_807FE78;
    case 0x807FE7Au: goto L_807FE7A;
    case 0x807FE7Cu: goto L_807FE7C;
    case 0x807FE7Eu: goto L_807FE7E;
    case 0x807FE80u: goto L_807FE80;
    case 0x807FE82u: goto L_807FE82;
    case 0x807FE84u: goto L_807FE84;
    case 0x807FE86u: goto L_807FE86;
    case 0x807FE88u: goto L_807FE88;
    case 0x807FE8Au: goto L_807FE8A;
    case 0x807FE8Cu: goto L_807FE8C;
    case 0x807FE8Eu: goto L_807FE8E;
    case 0x807FE90u: goto L_807FE90;
    case 0x807FE92u: goto L_807FE92;
    case 0x807FE94u: goto L_807FE94;
    case 0x807FE96u: goto L_807FE96;
    case 0x807FE98u: goto L_807FE98;
    case 0x807FE9Au: goto L_807FE9A;
    case 0x807FE9Cu: goto L_807FE9C;
    case 0x807FE9Eu: goto L_807FE9E;
    case 0x807FEA0u: goto L_807FEA0;
    case 0x807FEA2u: goto L_807FEA2;
    case 0x807FEA4u: goto L_807FEA4;
    case 0x807FEA6u: goto L_807FEA6;
    case 0x807FEA8u: goto L_807FEA8;
    case 0x807FEAAu: goto L_807FEAA;
    case 0x807FEACu: goto L_807FEAC;
    case 0x807FEAEu: goto L_807FEAE;
    case 0x807FEB0u: goto L_807FEB0;
    case 0x807FEB2u: goto L_807FEB2;
    case 0x807FEB4u: goto L_807FEB4;
    case 0x807FEB6u: goto L_807FEB6;
    case 0x807FEB8u: goto L_807FEB8;
    case 0x807FEBAu: goto L_807FEBA;
    case 0x807FEBCu: goto L_807FEBC;
    case 0x807FEBEu: goto L_807FEBE;
    case 0x807FEC0u: goto L_807FEC0;
    case 0x807FEC2u: goto L_807FEC2;
    case 0x807FEC4u: goto L_807FEC4;
    case 0x807FEC6u: goto L_807FEC6;
    case 0x807FEC8u: goto L_807FEC8;
    case 0x807FECAu: goto L_807FECA;
    case 0x807FECCu: goto L_807FECC;
    default: goto bad;
    }
L_807FDB0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807FDB2: cyc -= 2; r7 = r10;
L_807FDB4: cyc -= 2; r6 = r9;
L_807FDB6: cyc -= 2; r5 = r8_;
L_807FDB8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_807FDBA: cyc -= 2; r13 -= 56;
L_807FDBC: cyc -= 2; r1 = 0x3000BF0u;
L_807FDBE: cyc -= 2; r2 = 0xAu; NZ(r2);
L_807FDC0: cyc -= 2; r0 = ldrsh(r1 + r2);
L_807FDC2: cyc -= 2; r2 = ldr16(r1 + 6);
L_807FDC4: cyc -= 2; SUBS(r0, r0, r2);
L_807FDC6: cyc -= 2; w32(r13 + 24, r0);
L_807FDC8: cyc -= 2; r3 = ldr32(r1 + 48);
L_807FDCA: cyc -= 2; r4 = 0x2Eu; NZ(r4);
L_807FDCC: cyc -= 2; r0 = ldrsh(r3 + r4);
L_807FDCE: cyc -= 2; SUBS(r0, r0, r2);
L_807FDD0: cyc -= 2; w32(r13 + 16, r0);
L_807FDD2: cyc -= 2; r2 = 0xCu; NZ(r2);
L_807FDD4: cyc -= 2; r0 = ldrsh(r1 + r2);
L_807FDD6: cyc -= 2; r1 = ldr16(r1 + 8);
L_807FDD8: cyc -= 2; SUBS(r0, r0, r1);
L_807FDDA: cyc -= 2; w32(r13 + 28, r0);
L_807FDDC: cyc -= 2; r4 = 0x32u; NZ(r4);
L_807FDDE: cyc -= 2; r0 = ldrsh(r3 + r4);
L_807FDE0: cyc -= 2; SUBS(r0, r0, r1);
L_807FDE2: cyc -= 2; w32(r13 + 20, r0);
L_807FDE4: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_807FDE6: cyc -= 2; w32(r13 + 8, r0);
L_807FDE8: cyc -= 2; r7 = 0x0u; NZ(r7);
L_807FDEA: cyc -= 2; r1 = ldr32(r13 + 8);
L_807FDEC: cyc -= 2; ADDS(r1, r1, 0x6u);
L_807FDEE: cyc -= 2; w32(r13 + 8, r1);
L_807FDF0: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807FDF2: cyc -= 2; r2 *= r1; NZ(r2); cyc -= 3;
L_807FDF4: cyc -= 2; r10 = r2;
L_807FDF6: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_807FDF8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807FDFA: cyc -= 2; r1 = 0x3u; NZ(r1);
L_807FDFC: cyc -= 2; r14 = 0x8000E00u;
L_807FDFE: cyc -= 2; { u32 t = r14 + 296; r14 = 0x807FE01u; pc = t & ~1u; goto out; }
L_807FE00: cyc -= 2; w32(r13 + 12, r0);
L_807FE02: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807FE04: cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
L_807FE06: cyc -= 2; r9 = r1;
L_807FE08: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807FE0A: cyc -= 2; w32(r13 + 4, r2);
L_807FE0C: cyc -= 2; SUBS(r4, 0u, r4);
L_807FE0E: cyc -= 2; ADDS(r4, r4, 0x1u);
L_807FE10: cyc -= 2; r0 = r9;
L_807FE12: cyc -= 2; r0 *= r4; NZ(r0); cyc -= 3;
L_807FE14: cyc -= 2; r4 = r10;
L_807FE16: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_807FE18: cyc -= 2; ADDS(r4, r0, r5);
L_807FE1A: cyc -= 2; r0 = ldr32(r13 + 8);
L_807FE1C: cyc -= 2; r6 = r9;
L_807FE1E: cyc -= 2; r6 *= r0; NZ(r6); cyc -= 3;
L_807FE20: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807FE22: cyc -= 2; r1 = r10;
L_807FE24: cyc -= 2; r14 = 0x8000E28u;
L_807FE26: cyc -= 2; { u32 t = r14 + 256; r14 = 0x807FE29u; pc = t & ~1u; goto out; }
L_807FE28: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807FE2A: cyc -= 2; CMP(r7, r2);
L_807FE2C: cyc -= 2; if (!fz && fn == fv) { pc = 0x807FEE6u; goto out; }
L_807FE2E: cyc -= 2; r1 = ldr32(r13 + 24);
L_807FE30: cyc -= 2; ADDS(r1, r1, 0xF8u);
L_807FE32: cyc -= 2; w32(r13 + 32, r1);
L_807FE34: cyc -= 2; r1 = r10;
L_807FE36: cyc -= 2; ADDS(r0, r5, r1);
L_807FE38: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_807FE3A: cyc -= 2; w32(r13 + 44, r6);
L_807FE3C: cyc -= 2; r0 = ldr32(r13 + 8);
L_807FE3E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_807FE40: cyc -= 2; SUBS(r1, 0u, r1);
L_807FE42: cyc -= 2; ADDS(r1, r1, 0x4u);
L_807FE44: cyc -= 2; r8_ = r1;
L_807FE46: cyc -= 2; SUBS(r0, 0u, r0);
L_807FE48: cyc -= 2; ADDS(r0, r0, 0x8u);
L_807FE4A: cyc -= 2; r1 = ldr32(r13 + 16);
L_807FE4C: cyc -= 2; ADDS(r6, r0, r1);
L_807FE4E: cyc -= 2; r0 = ldr32(r13 + 8);
L_807FE50: cyc -= 2; ADDS(r5, r0, r1);
L_807FE52: cyc -= 2; r0 = r8_;
L_807FE54: cyc -= 2; r1 = r9;
L_807FE56: cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
L_807FE58: cyc -= 2; r8_ = r1;
L_807FE5A: cyc -= 2; r1 = ldr32(r13 + 28);
L_807FE5C: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_807FE5E: cyc -= 2; r12 = r1;
L_807FE60: cyc -= 2; r0 = ldr32(r13 + 20);
L_807FE62: cyc -= 2; r1 = ldr32(r13 + 4);
L_807FE64: cyc -= 2; ADDS(r0, r0, r1);
L_807FE66: cyc -= 2; w32(r13 + 52, r0);
L_807FE68: cyc -= 2; CMP(r12, r0);
L_807FE6A: cyc -= 2; if (fz || fn != fv) goto L_807FE80;
L_807FE6C: cyc -= 2; r0 = ldr32(r13 + 32);
L_807FE6E: cyc -= 2; CMP(r0, r5);
L_807FE70: cyc -= 2; if (fz || fn != fv) goto L_807FE76;
L_807FE72: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807FE74: cyc -= 2; r7 |= r0; NZ(r7);
L_807FE76: cyc -= 2; r1 = ldr32(r13 + 24);
L_807FE78: cyc -= 2; CMP(r1, r6);
L_807FE7A: cyc -= 2; if (fn == fv) goto L_807FE80;
L_807FE7C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_807FE7E: cyc -= 2; r7 |= r0; NZ(r7);
L_807FE80: cyc -= 2; r0 = ldr32(r13 + 20);
L_807FE82: cyc -= 2; r1 = ldr32(r13 + 4);
L_807FE84: cyc -= 2; SUBS(r0, r0, r1);
L_807FE86: cyc -= 2; r12 = r0;
L_807FE88: cyc -= 2; ADDS(r0, r0, 0x8u);
L_807FE8A: cyc -= 2; r1 = ldr32(r13 + 28);
L_807FE8C: cyc -= 2; CMP(r1, r0);
L_807FE8E: cyc -= 2; if (fn == fv) goto L_807FEA4;
L_807FE90: cyc -= 2; r0 = ldr32(r13 + 32);
L_807FE92: cyc -= 2; CMP(r0, r5);
L_807FE94: cyc -= 2; if (fz || fn != fv) goto L_807FE9A;
L_807FE96: cyc -= 2; r0 = 0x4u; NZ(r0);
L_807FE98: cyc -= 2; r7 |= r0; NZ(r7);
L_807FE9A: cyc -= 2; r1 = ldr32(r13 + 24);
L_807FE9C: cyc -= 2; CMP(r1, r6);
L_807FE9E: cyc -= 2; if (fn == fv) goto L_807FEA4;
L_807FEA0: cyc -= 2; r0 = 0x8u; NZ(r0);
L_807FEA2: cyc -= 2; r7 |= r0; NZ(r7);
L_807FEA4: cyc -= 2; CMP(r4, 0x0u);
L_807FEA6: cyc -= 2; if (fz || fn != fv) { pc = 0x807FED4u; goto out; }
L_807FEA8: cyc -= 2; r2 = r8_;
L_807FEAA: cyc -= 2; ADDS(r0, r2, r3);
L_807FEAC: cyc -= 2; ADDS(r4, r4, r0);
L_807FEAE: cyc -= 2; r0 = ldr32(r13 + 44);
L_807FEB0: cyc -= 2; r1 = r9;
L_807FEB2: cyc -= 2; SUBS(r0, r0, r1);
L_807FEB4: cyc -= 2; w32(r13 + 44, r0);
L_807FEB6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807FEB8: cyc -= 2; r8_ = r8_ + r0;
L_807FEBA: cyc -= 2; ADDS(r6, r6, 0x1u);
L_807FEBC: cyc -= 2; SUBS(r5, r5, 0x1u);
L_807FEBE: cyc -= 2; r0 = ldr32(r13 + 44);
L_807FEC0: cyc -= 2; r1 = r10;
L_807FEC2: cyc -= 2; w32(r13 + 48, r3);
L_807FEC4: cyc -= 2; r14 = 0x8000EC8u;
L_807FEC6: cyc -= 2; { u32 t = r14 + 96; r14 = 0x807FEC9u; pc = t & ~1u; goto out; }
L_807FEC8: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807FECA: cyc -= 2; r3 = ldr32(r13 + 48);
L_807FECC: cyc -= 2; { pc = 0x807FED6u; goto out; }
    pc = 0x807FECEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6833(void)
{
    REGS();
    switch (pc) {
    case 0x807FED4u: goto L_807FED4;
    case 0x807FED6u: goto L_807FED6;
    case 0x807FED8u: goto L_807FED8;
    case 0x807FEDAu: goto L_807FEDA;
    case 0x807FEDCu: goto L_807FEDC;
    case 0x807FEDEu: goto L_807FEDE;
    case 0x807FEE0u: goto L_807FEE0;
    case 0x807FEE2u: goto L_807FEE2;
    case 0x807FEE4u: goto L_807FEE4;
    case 0x807FEE6u: goto L_807FEE6;
    case 0x807FEE8u: goto L_807FEE8;
    case 0x807FEEAu: goto L_807FEEA;
    case 0x807FEECu: goto L_807FEEC;
    case 0x807FEEEu: goto L_807FEEE;
    case 0x807FEF0u: goto L_807FEF0;
    case 0x807FEF2u: goto L_807FEF2;
    case 0x807FEF4u: goto L_807FEF4;
    case 0x807FEF6u: goto L_807FEF6;
    case 0x807FEF8u: goto L_807FEF8;
    case 0x807FEFAu: goto L_807FEFA;
    case 0x807FEFCu: goto L_807FEFC;
    case 0x807FEFEu: goto L_807FEFE;
    case 0x807FF00u: goto L_807FF00;
    case 0x807FF02u: goto L_807FF02;
    case 0x807FF04u: goto L_807FF04;
    case 0x807FF06u: goto L_807FF06;
    case 0x807FF08u: goto L_807FF08;
    case 0x807FF0Au: goto L_807FF0A;
    case 0x807FF0Cu: goto L_807FF0C;
    case 0x807FF0Eu: goto L_807FF0E;
    case 0x807FF10u: goto L_807FF10;
    case 0x807FF12u: goto L_807FF12;
    case 0x807FF14u: goto L_807FF14;
    case 0x807FF16u: goto L_807FF16;
    case 0x807FF18u: goto L_807FF18;
    case 0x807FF1Au: goto L_807FF1A;
    case 0x807FF1Cu: goto L_807FF1C;
    case 0x807FF1Eu: goto L_807FF1E;
    case 0x807FF20u: goto L_807FF20;
    case 0x807FF22u: goto L_807FF22;
    case 0x807FF24u: goto L_807FF24;
    case 0x807FF26u: goto L_807FF26;
    case 0x807FF28u: goto L_807FF28;
    case 0x807FF2Au: goto L_807FF2A;
    case 0x807FF2Cu: goto L_807FF2C;
    case 0x807FF2Eu: goto L_807FF2E;
    case 0x807FF30u: goto L_807FF30;
    case 0x807FF32u: goto L_807FF32;
    case 0x807FF34u: goto L_807FF34;
    case 0x807FF36u: goto L_807FF36;
    case 0x807FF38u: goto L_807FF38;
    case 0x807FF3Au: goto L_807FF3A;
    case 0x807FF3Cu: goto L_807FF3C;
    case 0x807FF3Eu: goto L_807FF3E;
    case 0x807FF40u: goto L_807FF40;
    case 0x807FF42u: goto L_807FF42;
    case 0x807FF44u: goto L_807FF44;
    case 0x807FF46u: goto L_807FF46;
    case 0x807FF48u: goto L_807FF48;
    case 0x807FF4Au: goto L_807FF4A;
    case 0x807FF4Cu: goto L_807FF4C;
    case 0x807FF4Eu: goto L_807FF4E;
    case 0x807FF50u: goto L_807FF50;
    case 0x807FF52u: goto L_807FF52;
    case 0x807FF54u: goto L_807FF54;
    case 0x807FF56u: goto L_807FF56;
    case 0x807FF58u: goto L_807FF58;
    case 0x807FF5Au: goto L_807FF5A;
    case 0x807FF5Cu: goto L_807FF5C;
    case 0x807FF5Eu: goto L_807FF5E;
    case 0x807FF60u: goto L_807FF60;
    case 0x807FF62u: goto L_807FF62;
    case 0x807FF64u: goto L_807FF64;
    case 0x807FF66u: goto L_807FF66;
    case 0x807FF68u: goto L_807FF68;
    case 0x807FF6Au: goto L_807FF6A;
    case 0x807FF6Cu: goto L_807FF6C;
    case 0x807FF6Eu: goto L_807FF6E;
    case 0x807FF70u: goto L_807FF70;
    case 0x807FF72u: goto L_807FF72;
    case 0x807FF74u: goto L_807FF74;
    case 0x807FF76u: goto L_807FF76;
    case 0x807FF78u: goto L_807FF78;
    case 0x807FF7Au: goto L_807FF7A;
    case 0x807FF7Cu: goto L_807FF7C;
    case 0x807FF7Eu: goto L_807FF7E;
    case 0x807FF80u: goto L_807FF80;
    case 0x807FF82u: goto L_807FF82;
    case 0x807FF84u: goto L_807FF84;
    case 0x807FF86u: goto L_807FF86;
    case 0x807FF88u: goto L_807FF88;
    case 0x807FF8Au: goto L_807FF8A;
    case 0x807FF8Cu: goto L_807FF8C;
    case 0x807FF8Eu: goto L_807FF8E;
    case 0x807FF90u: goto L_807FF90;
    case 0x807FF92u: goto L_807FF92;
    case 0x807FF94u: goto L_807FF94;
    case 0x807FF96u: goto L_807FF96;
    case 0x807FF98u: goto L_807FF98;
    case 0x807FF9Au: goto L_807FF9A;
    case 0x807FF9Cu: goto L_807FF9C;
    case 0x807FF9Eu: goto L_807FF9E;
    case 0x807FFA0u: goto L_807FFA0;
    case 0x807FFA2u: goto L_807FFA2;
    case 0x807FFA4u: goto L_807FFA4;
    case 0x807FFA6u: goto L_807FFA6;
    case 0x807FFA8u: goto L_807FFA8;
    case 0x807FFAAu: goto L_807FFAA;
    case 0x807FFACu: goto L_807FFAC;
    case 0x807FFAEu: goto L_807FFAE;
    case 0x807FFB0u: goto L_807FFB0;
    case 0x807FFB2u: goto L_807FFB2;
    case 0x807FFB4u: goto L_807FFB4;
    case 0x807FFB6u: goto L_807FFB6;
    case 0x807FFB8u: goto L_807FFB8;
    case 0x807FFBAu: goto L_807FFBA;
    case 0x807FFBCu: goto L_807FFBC;
    case 0x807FFBEu: goto L_807FFBE;
    case 0x807FFC0u: goto L_807FFC0;
    case 0x807FFC2u: goto L_807FFC2;
    case 0x807FFC4u: goto L_807FFC4;
    case 0x807FFC6u: goto L_807FFC6;
    case 0x807FFC8u: goto L_807FFC8;
    case 0x807FFCAu: goto L_807FFCA;
    case 0x807FFCCu: goto L_807FFCC;
    case 0x807FFCEu: goto L_807FFCE;
    case 0x807FFD0u: goto L_807FFD0;
    case 0x807FFD2u: goto L_807FFD2;
    case 0x807FFD4u: goto L_807FFD4;
    case 0x807FFD6u: goto L_807FFD6;
    default: goto bad;
    }
L_807FED4: cyc -= 2; ADDS(r4, r4, r3);
L_807FED6: cyc -= 2; r1 = r10;
L_807FED8: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807FEDA: cyc -= 2; ADDS(r3, r3, r0);
L_807FEDC: cyc -= 2; r0 = ldr32(r13 + 4);
L_807FEDE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807FEE0: cyc -= 2; w32(r13 + 4, r0);
L_807FEE2: cyc -= 2; CMP(r0, r2);
L_807FEE4: cyc -= 2; if (fz || fn != fv) { pc = 0x807FE5Au; goto out; }
L_807FEE6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807FEE8: cyc -= 2; w32(r13 + 0, r1);
L_807FEEA: cyc -= 2; r2 = ldr32(r13 + 12);
L_807FEEC: cyc -= 2; w32(r13 + 4, r2);
L_807FEEE: cyc -= 2; r4 = r9;
L_807FEF0: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_807FEF2: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807FEF4: cyc -= 2; SUBS(r0, 0u, r0);
L_807FEF6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807FEF8: cyc -= 2; r1 = r10;
L_807FEFA: cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
L_807FEFC: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807FEFE: cyc -= 2; ADDS(r4, r6, r0);
L_807FF00: cyc -= 2; r5 = r10;
L_807FF02: cyc -= 2; r5 *= r2; NZ(r5); cyc -= 3;
L_807FF04: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807FF06: cyc -= 2; r1 = r9;
L_807FF08: cyc -= 2; r14 = 0x8000F0Cu;
L_807FF0A: cyc -= 2; { u32 t = r14 + 28; r14 = 0x807FF0Du; pc = t & ~1u; goto out; }
L_807FF0C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807FF0E: cyc -= 2; r0 = ldr32(r13 + 0);
L_807FF10: cyc -= 2; CMP(r0, r2);
L_807FF12: cyc -= 2; if (!fz && fn == fv) goto L_807FFC4;
L_807FF14: cyc -= 2; r1 = ldr32(r13 + 24);
L_807FF16: cyc -= 2; ADDS(r1, r1, 0xF8u);
L_807FF18: cyc -= 2; w32(r13 + 36, r1);
L_807FF1A: cyc -= 2; r1 = r9;
L_807FF1C: cyc -= 2; ADDS(r0, r6, r1);
L_807FF1E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807FF20: cyc -= 2; r8_ = r0;
L_807FF22: cyc -= 2; r3 = ldr32(r13 + 16);
L_807FF24: cyc -= 2; ADDS(r3, r3, 0x8u);
L_807FF26: cyc -= 2; r6 = ldr32(r13 + 16);
L_807FF28: cyc -= 2; w32(r13 + 40, r5);
L_807FF2A: cyc -= 2; r1 = ldr32(r13 + 4);
L_807FF2C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807FF2E: cyc -= 2; SUBS(r0, 0u, r0);
L_807FF30: cyc -= 2; ADDS(r0, r0, 0x4u);
L_807FF32: cyc -= 2; r5 = r10;
L_807FF34: cyc -= 2; r5 *= r0; NZ(r5); cyc -= 3;
L_807FF36: cyc -= 2; r0 = ldr32(r13 + 28);
L_807FF38: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_807FF3A: cyc -= 2; r12 = r0;
L_807FF3C: cyc -= 2; r1 = ldr32(r13 + 20);
L_807FF3E: cyc -= 2; r0 = ldr32(r13 + 4);
L_807FF40: cyc -= 2; ADDS(r1, r1, r0);
L_807FF42: cyc -= 2; w32(r13 + 52, r1);
L_807FF44: cyc -= 2; CMP(r12, r1);
L_807FF46: cyc -= 2; if (fz || fn != fv) goto L_807FF5C;
L_807FF48: cyc -= 2; r1 = ldr32(r13 + 36);
L_807FF4A: cyc -= 2; CMP(r1, r6);
L_807FF4C: cyc -= 2; if (fz || fn != fv) goto L_807FF52;
L_807FF4E: cyc -= 2; r0 = 0x10u; NZ(r0);
L_807FF50: cyc -= 2; r7 |= r0; NZ(r7);
L_807FF52: cyc -= 2; r0 = ldr32(r13 + 24);
L_807FF54: cyc -= 2; CMP(r0, r3);
L_807FF56: cyc -= 2; if (fn == fv) goto L_807FF5C;
L_807FF58: cyc -= 2; r0 = 0x20u; NZ(r0);
L_807FF5A: cyc -= 2; r7 |= r0; NZ(r7);
L_807FF5C: cyc -= 2; r1 = ldr32(r13 + 20);
L_807FF5E: cyc -= 2; r0 = ldr32(r13 + 4);
L_807FF60: cyc -= 2; SUBS(r1, r1, r0);
L_807FF62: cyc -= 2; r12 = r1;
L_807FF64: cyc -= 2; r0 = r12;
L_807FF66: cyc -= 2; ADDS(r0, r0, 0x8u);
L_807FF68: cyc -= 2; r1 = ldr32(r13 + 28);
L_807FF6A: cyc -= 2; CMP(r1, r0);
L_807FF6C: cyc -= 2; if (fn == fv) goto L_807FF82;
L_807FF6E: cyc -= 2; r0 = ldr32(r13 + 36);
L_807FF70: cyc -= 2; CMP(r0, r6);
L_807FF72: cyc -= 2; if (fz || fn != fv) goto L_807FF78;
L_807FF74: cyc -= 2; r0 = 0x40u; NZ(r0);
L_807FF76: cyc -= 2; r7 |= r0; NZ(r7);
L_807FF78: cyc -= 2; r1 = ldr32(r13 + 24);
L_807FF7A: cyc -= 2; CMP(r1, r3);
L_807FF7C: cyc -= 2; if (fn == fv) goto L_807FF82;
L_807FF7E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807FF80: cyc -= 2; r7 |= r0; NZ(r7);
L_807FF82: cyc -= 2; CMP(r4, 0x0u);
L_807FF84: cyc -= 2; if (fz || fn != fv) goto L_807FFAE;
L_807FF86: cyc -= 2; r2 = r8_;
L_807FF88: cyc -= 2; ADDS(r0, r2, r5);
L_807FF8A: cyc -= 2; ADDS(r4, r4, r0);
L_807FF8C: cyc -= 2; r0 = ldr32(r13 + 40);
L_807FF8E: cyc -= 2; r1 = r10;
L_807FF90: cyc -= 2; SUBS(r0, r0, r1);
L_807FF92: cyc -= 2; w32(r13 + 40, r0);
L_807FF94: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807FF96: cyc -= 2; ADDS(r5, r5, r0);
L_807FF98: cyc -= 2; r2 = ldr32(r13 + 4);
L_807FF9A: cyc -= 2; SUBS(r2, r2, 0x1u);
L_807FF9C: cyc -= 2; w32(r13 + 4, r2);
L_807FF9E: cyc -= 2; r0 = ldr32(r13 + 40);
L_807FFA0: cyc -= 2; r1 = r9;
L_807FFA2: cyc -= 2; w32(r13 + 48, r3);
L_807FFA4: cyc -= 2; r14 = 0x7FFFFA8u;
L_807FFA6: cyc -= 2; { u32 t = r14 + 3968; r14 = 0x807FFA9u; pc = t & ~1u; goto out; }
L_807FFA8: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807FFAA: cyc -= 2; r3 = ldr32(r13 + 48);
L_807FFAC: cyc -= 2; goto L_807FFB0;
L_807FFAE: cyc -= 2; r4 = r4 + r8_;
L_807FFB0: cyc -= 2; r1 = r9;
L_807FFB2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807FFB4: cyc -= 2; r8_ = r8_ + r0;
L_807FFB6: cyc -= 2; SUBS(r3, r3, 0x1u);
L_807FFB8: cyc -= 2; ADDS(r6, r6, 0x1u);
L_807FFBA: cyc -= 2; r0 = ldr32(r13 + 0);
L_807FFBC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807FFBE: cyc -= 2; w32(r13 + 0, r0);
L_807FFC0: cyc -= 2; CMP(r0, r2);
L_807FFC2: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x807FF36u; goto out; } goto L_807FF36; }
L_807FFC4: cyc -= 2; CMP(r7, 0x0u);
L_807FFC6: cyc -= 2; if (fz) goto L_807FFCA;
L_807FFC8: cyc -= 2; { pc = 0x807FDE8u; goto out; }
L_807FFCA: cyc -= 2; r0 = ldr32(r13 + 8);
L_807FFCC: cyc -= 2; r13 += 56;
L_807FFCE: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_807FFD0: cyc -= 2; r8_ = r3;
L_807FFD2: cyc -= 2; r9 = r4;
L_807FFD4: cyc -= 2; r10 = r5;
L_807FFD6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807FFD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6834(void)
{
    REGS();
    switch (pc) {
    case 0x807FFD8u: goto L_807FFD8;
    case 0x807FFDAu: goto L_807FFDA;
    case 0x807FFDCu: goto L_807FFDC;
    case 0x807FFDEu: goto L_807FFDE;
    case 0x807FFE0u: goto L_807FFE0;
    case 0x807FFE2u: goto L_807FFE2;
    case 0x807FFE4u: goto L_807FFE4;
    case 0x807FFE6u: goto L_807FFE6;
    case 0x807FFE8u: goto L_807FFE8;
    case 0x807FFEAu: goto L_807FFEA;
    case 0x807FFECu: goto L_807FFEC;
    default: goto bad;
    }
L_807FFD8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807FFDA: cyc -= 2; r0 = 0x3000BF0u;
L_807FFDC: cyc -= 2; r0 = rd8(r0 + 4);
L_807FFDE: cyc -= 2; SUBS(r0, r0, 0xCu);
L_807FFE0: cyc -= 2; CMP(r0, 0xDu);
L_807FFE2: cyc -= 2; if (fc && !fz) { pc = 0x808003Cu; goto out; }
L_807FFE4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807FFE6: cyc -= 2; r1 = 0x807FFF8u;
L_807FFE8: cyc -= 2; ADDS(r0, r0, r1);
L_807FFEA: cyc -= 2; r0 = ldr32(r0 + 0);
L_807FFEC: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x807FFEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6835(void)
{
    REGS();
    switch (pc) {
    case 0x8080030u: goto L_8080030;
    case 0x8080032u: goto L_8080032;
    case 0x8080034u: goto L_8080034;
    default: goto bad;
    }
L_8080030: cyc -= 2; r1 = 0x3004030u;
L_8080032: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8080034: cyc -= 2; { pc = 0x8080040u; goto out; }
    pc = 0x8080036u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6836(void)
{
    REGS();
    switch (pc) {
    case 0x808003Cu: goto L_808003C;
    case 0x808003Eu: goto L_808003E;
    case 0x8080040u: goto L_8080040;
    case 0x8080042u: goto L_8080042;
    default: goto bad;
    }
L_808003C: cyc -= 2; r1 = 0x3004030u;
L_808003E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8080040: cyc -= 2; w8(r1 + 8, r0);
L_8080042: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080044u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6837(void)
{
    REGS();
    switch (pc) {
    case 0x8080048u: goto L_8080048;
    case 0x808004Au: goto L_808004A;
    case 0x808004Cu: goto L_808004C;
    case 0x808004Eu: goto L_808004E;
    case 0x8080050u: goto L_8080050;
    case 0x8080052u: goto L_8080052;
    case 0x8080054u: goto L_8080054;
    case 0x8080056u: goto L_8080056;
    case 0x8080058u: goto L_8080058;
    case 0x808005Au: goto L_808005A;
    case 0x808005Cu: goto L_808005C;
    case 0x808005Eu: goto L_808005E;
    case 0x8080060u: goto L_8080060;
    case 0x8080062u: goto L_8080062;
    case 0x8080064u: goto L_8080064;
    case 0x8080066u: goto L_8080066;
    case 0x8080068u: goto L_8080068;
    case 0x808006Au: goto L_808006A;
    case 0x808006Cu: goto L_808006C;
    case 0x808006Eu: goto L_808006E;
    case 0x8080070u: goto L_8080070;
    case 0x8080072u: goto L_8080072;
    case 0x8080074u: goto L_8080074;
    case 0x8080076u: goto L_8080076;
    case 0x8080078u: goto L_8080078;
    case 0x808007Au: goto L_808007A;
    case 0x808007Cu: goto L_808007C;
    case 0x808007Eu: goto L_808007E;
    case 0x8080080u: goto L_8080080;
    default: goto bad;
    }
L_8080048: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808004A: cyc -= 2; r5 = 0x3000BF0u;
L_808004C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808004E: cyc -= 2; r1 = 0x38u; NZ(r1);
L_8080050: cyc -= 2; r14 = 0x801D054u;
L_8080052: cyc -= 2; { u32 t = r14 + 1556; r14 = 0x8080055u; pc = t & ~1u; goto out; }
L_8080054: cyc -= 2; r4 = 0x3004030u;
L_8080056: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080058: cyc -= 2; r1 = 0xCu; NZ(r1);
L_808005A: cyc -= 2; r14 = 0x801D05Eu;
L_808005C: cyc -= 2; { u32 t = r14 + 1546; r14 = 0x808005Fu; pc = t & ~1u; goto out; }
L_808005E: cyc -= 2; r0 = 0xFFFFu;
L_8080060: cyc -= 2; w16(r5 + 34, r0);
L_8080062: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8080064: cyc -= 2; w8(r4 + 10, r0);
L_8080066: cyc -= 2; r1 = 0x2034480u;
L_8080068: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808006A: cyc -= 2; w16(r1 + 0, r0);
L_808006C: cyc -= 2; r0 = 0x2019EE0u;
L_808006E: cyc -= 2; r4 = 0x80u; NZ(r4);
L_8080070: cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
L_8080072: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8080074: cyc -= 2; r14 = 0x801D078u;
L_8080076: cyc -= 2; { u32 t = r14 + 1520; r14 = 0x8080079u; pc = t & ~1u; goto out; }
L_8080078: cyc -= 2; r0 = 0x2002F00u;
L_808007A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808007C: cyc -= 2; r14 = 0x801D080u;
L_808007E: cyc -= 2; { u32 t = r14 + 1512; r14 = 0x8080081u; pc = t & ~1u; goto out; }
L_8080080: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080082u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6838(void)
{
    REGS();
    switch (pc) {
    case 0x808009Cu: goto L_808009C;
    case 0x808009Eu: goto L_808009E;
    case 0x80800A0u: goto L_80800A0;
    case 0x80800A2u: goto L_80800A2;
    case 0x80800A4u: goto L_80800A4;
    case 0x80800A6u: goto L_80800A6;
    case 0x80800A8u: goto L_80800A8;
    case 0x80800AAu: goto L_80800AA;
    case 0x80800ACu: goto L_80800AC;
    case 0x80800AEu: goto L_80800AE;
    case 0x80800B0u: goto L_80800B0;
    case 0x80800B2u: goto L_80800B2;
    case 0x80800B4u: goto L_80800B4;
    case 0x80800B6u: goto L_80800B6;
    case 0x80800B8u: goto L_80800B8;
    case 0x80800BAu: goto L_80800BA;
    case 0x80800BCu: goto L_80800BC;
    case 0x80800BEu: goto L_80800BE;
    case 0x80800C0u: goto L_80800C0;
    case 0x80800C2u: goto L_80800C2;
    case 0x80800C4u: goto L_80800C4;
    case 0x80800C6u: goto L_80800C6;
    case 0x80800C8u: goto L_80800C8;
    case 0x80800CAu: goto L_80800CA;
    case 0x80800CCu: goto L_80800CC;
    case 0x80800CEu: goto L_80800CE;
    case 0x80800D0u: goto L_80800D0;
    case 0x80800D2u: goto L_80800D2;
    case 0x80800D4u: goto L_80800D4;
    case 0x80800D6u: goto L_80800D6;
    case 0x80800D8u: goto L_80800D8;
    case 0x80800DAu: goto L_80800DA;
    case 0x80800DCu: goto L_80800DC;
    case 0x80800DEu: goto L_80800DE;
    case 0x80800E0u: goto L_80800E0;
    case 0x80800E2u: goto L_80800E2;
    case 0x80800E4u: goto L_80800E4;
    case 0x80800E6u: goto L_80800E6;
    case 0x80800E8u: goto L_80800E8;
    case 0x80800EAu: goto L_80800EA;
    case 0x80800ECu: goto L_80800EC;
    case 0x80800EEu: goto L_80800EE;
    default: goto bad;
    }
L_808009C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_808009E: cyc -= 2; r7 = r10;
L_80800A0: cyc -= 2; r6 = r9;
L_80800A2: cyc -= 2; r5 = r8_;
L_80800A4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80800A6: cyc -= 2; r9 = r0;
L_80800A8: cyc -= 2; r8_ = r1;
L_80800AA: cyc -= 2; ADDS(r7, r2, 0x0u);
L_80800AC: cyc -= 2; ADDS(r6, r3, 0x0u);
L_80800AE: cyc -= 2; r0 = 0x2033A90u;
L_80800B0: cyc -= 2; r1 = 0x85Cu;
L_80800B2: cyc -= 2; ADDS(r0, r0, r1);
L_80800B4: cyc -= 2; r0 = ldr32(r0 + 0);
L_80800B6: cyc -= 2; r5 = ldr32(r0 + 24);
L_80800B8: cyc -= 2; r0 = ldr16(r5 + 0);
L_80800BA: cyc -= 2; r1 = 0xFFFFu;
L_80800BC: cyc -= 2; CMP(r0, r1);
L_80800BE: cyc -= 2; if (fz) { pc = 0x8080108u; goto out; }
L_80800C0: cyc -= 2; r10 = r1;
L_80800C2: cyc -= 2; r2 = ldr16(r5 + 0);
L_80800C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80800C6: cyc -= 2; r0 = lsl_r(r0, r2 & 255, &fc); NZ(r0);
L_80800C8: cyc -= 2; r0 &= r6; NZ(r0);
L_80800CA: cyc -= 2; CMP(r0, 0x0u);
L_80800CC: cyc -= 2; if (fz) { pc = 0x8080100u; goto out; }
L_80800CE: cyc -= 2; r1 = 0x811DEF4u;
L_80800D0: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80800D2: cyc -= 2; ADDS(r0, r0, r1);
L_80800D4: cyc -= 2; r4 = ldr32(r0 + 0);
L_80800D6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80800D8: cyc -= 2; r1 = r9;
L_80800DA: cyc -= 2; r2 = r8_;
L_80800DC: cyc -= 2; ADDS(r3, r7, 0x0u);
L_80800DE: cyc -= 2; r14 = 0x80000E2u;
L_80800E0: cyc -= 2; { u32 t = r14 + 3680; r14 = 0x80800E3u; pc = t & ~1u; goto out; }
L_80800E2: cyc -= 2; CMP(r0, 0x0u);
L_80800E4: cyc -= 2; if (fz) { pc = 0x8080100u; goto out; }
L_80800E6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80800E8: cyc -= 2; r14 = 0x80800ECu;
L_80800EA: cyc -= 2; { u32 t = r14 + 308; r14 = 0x80800EDu; pc = t & ~1u; goto out; }
L_80800EC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80800EE: cyc -= 2; { pc = 0x808010Au; goto out; }
    pc = 0x80800F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6839(void)
{
    REGS();
    switch (pc) {
    case 0x8080100u: goto L_8080100;
    case 0x8080102u: goto L_8080102;
    case 0x8080104u: goto L_8080104;
    case 0x8080106u: goto L_8080106;
    case 0x8080108u: goto L_8080108;
    case 0x808010Au: goto L_808010A;
    case 0x808010Cu: goto L_808010C;
    case 0x808010Eu: goto L_808010E;
    case 0x8080110u: goto L_8080110;
    case 0x8080112u: goto L_8080112;
    case 0x8080114u: goto L_8080114;
    case 0x8080116u: goto L_8080116;
    case 0x8080118u: goto L_8080118;
    case 0x808011Au: goto L_808011A;
    case 0x808011Cu: goto L_808011C;
    case 0x808011Eu: goto L_808011E;
    case 0x8080120u: goto L_8080120;
    case 0x8080122u: goto L_8080122;
    case 0x8080124u: goto L_8080124;
    case 0x8080126u: goto L_8080126;
    case 0x8080128u: goto L_8080128;
    case 0x808012Au: goto L_808012A;
    case 0x808012Cu: goto L_808012C;
    case 0x808012Eu: goto L_808012E;
    case 0x8080130u: goto L_8080130;
    case 0x8080132u: goto L_8080132;
    case 0x8080134u: goto L_8080134;
    case 0x8080136u: goto L_8080136;
    case 0x8080138u: goto L_8080138;
    case 0x808013Au: goto L_808013A;
    case 0x808013Cu: goto L_808013C;
    case 0x808013Eu: goto L_808013E;
    case 0x8080140u: goto L_8080140;
    case 0x8080142u: goto L_8080142;
    case 0x8080144u: goto L_8080144;
    case 0x8080146u: goto L_8080146;
    case 0x8080148u: goto L_8080148;
    case 0x808014Au: goto L_808014A;
    case 0x808014Cu: goto L_808014C;
    case 0x808014Eu: goto L_808014E;
    case 0x8080150u: goto L_8080150;
    case 0x8080152u: goto L_8080152;
    case 0x8080154u: goto L_8080154;
    case 0x8080156u: goto L_8080156;
    default: goto bad;
    }
L_8080100: cyc -= 2; ADDS(r5, r5, 0x14u);
L_8080102: cyc -= 2; r0 = ldr16(r5 + 0);
L_8080104: cyc -= 2; CMP(r0, r10);
L_8080106: cyc -= 2; if (!fz) { pc = 0x80800C2u; goto out; }
L_8080108: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808010A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_808010C: cyc -= 2; r8_ = r3;
L_808010E: cyc -= 2; r9 = r4;
L_8080110: cyc -= 2; r10 = r5;
L_8080112: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8080114: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8080116: cyc -= 2; r7 = r8_;
L_8080118: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_808011A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_808011C: cyc -= 2; ADDS(r5, r1, 0x0u);
L_808011E: cyc -= 2; r0 = 0x2033A90u;
L_8080120: cyc -= 2; r1 = 0x85Cu;
L_8080122: cyc -= 2; ADDS(r0, r0, r1);
L_8080124: cyc -= 2; r0 = ldr32(r0 + 0);
L_8080126: cyc -= 2; r4 = ldr32(r0 + 24);
L_8080128: cyc -= 2; r0 = 0xAu; NZ(r0);
L_808012A: cyc -= 2; r8_ = r0;
L_808012C: cyc -= 2; r0 = ldr16(r4 + 0);
L_808012E: cyc -= 2; r1 = 0xFFFFu;
L_8080130: cyc -= 2; CMP(r0, r1);
L_8080132: cyc -= 2; if (fz) { pc = 0x808016Cu; goto out; }
L_8080134: cyc -= 2; ADDS(r7, r1, 0x0u);
L_8080136: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8080138: cyc -= 2; r1 = ldr16(r4 + 0);
L_808013A: cyc -= 2; r0 = lsl_r(r0, r1 & 255, &fc); NZ(r0);
L_808013C: cyc -= 2; r1 = r8_;
L_808013E: cyc -= 2; r0 &= r1; NZ(r0);
L_8080140: cyc -= 2; CMP(r0, 0x0u);
L_8080142: cyc -= 2; if (fz) { pc = 0x8080164u; goto out; }
L_8080144: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080146: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8080148: cyc -= 2; ADDS(r2, r5, 0x0u);
L_808014A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808014C: cyc -= 2; r14 = 0x8080150u;
L_808014E: cyc -= 2; { u32 t = r14 + 152; r14 = 0x8080151u; pc = t & ~1u; goto out; }
L_8080150: cyc -= 2; CMP(r0, 0x0u);
L_8080152: cyc -= 2; if (fz) { pc = 0x8080164u; goto out; }
L_8080154: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080156: cyc -= 2; { pc = 0x808016Eu; goto out; }
    pc = 0x8080158u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6840(void)
{
    REGS();
    switch (pc) {
    case 0x8080164u: goto L_8080164;
    case 0x8080166u: goto L_8080166;
    case 0x8080168u: goto L_8080168;
    case 0x808016Au: goto L_808016A;
    case 0x808016Cu: goto L_808016C;
    case 0x808016Eu: goto L_808016E;
    case 0x8080170u: goto L_8080170;
    case 0x8080172u: goto L_8080172;
    case 0x8080174u: goto L_8080174;
    case 0x8080176u: goto L_8080176;
    case 0x8080178u: goto L_8080178;
    case 0x808017Au: goto L_808017A;
    case 0x808017Cu: goto L_808017C;
    case 0x808017Eu: goto L_808017E;
    case 0x8080180u: goto L_8080180;
    case 0x8080182u: goto L_8080182;
    case 0x8080184u: goto L_8080184;
    case 0x8080186u: goto L_8080186;
    case 0x8080188u: goto L_8080188;
    case 0x808018Au: goto L_808018A;
    case 0x808018Cu: goto L_808018C;
    case 0x808018Eu: goto L_808018E;
    case 0x8080190u: goto L_8080190;
    case 0x8080192u: goto L_8080192;
    case 0x8080194u: goto L_8080194;
    case 0x8080196u: goto L_8080196;
    case 0x8080198u: goto L_8080198;
    case 0x808019Au: goto L_808019A;
    default: goto bad;
    }
L_8080164: cyc -= 2; ADDS(r4, r4, 0x14u);
L_8080166: cyc -= 2; r0 = ldr16(r4 + 0);
L_8080168: cyc -= 2; CMP(r0, r7);
L_808016A: cyc -= 2; if (!fz) { pc = 0x8080136u; goto out; }
L_808016C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808016E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8080170: cyc -= 2; r8_ = r3;
L_8080172: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8080174: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8080176: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8080178: cyc -= 2; CMP(r3, 0x1u);
L_808017A: cyc -= 2; if (fz) { pc = 0x80801A0u; goto out; }
L_808017C: cyc -= 2; CMP(r3, 0x1u);
L_808017E: cyc -= 2; if (!fc) goto L_808018C;
L_8080180: cyc -= 2; CMP(r3, 0x2u);
L_8080182: cyc -= 2; if (fz) { pc = 0x80801B4u; goto out; }
L_8080184: cyc -= 2; CMP(r3, 0x3u);
L_8080186: cyc -= 2; if (fz) { pc = 0x80801C8u; goto out; }
L_8080188: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808018A: cyc -= 2; { pc = 0x80801E0u; goto out; }
L_808018C: cyc -= 2; r0 = 0x3000BF0u;
L_808018E: cyc -= 2; r0 = ldr16(r0 + 30);
L_8080190: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8080192: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8080194: cyc -= 2; CMP(r0, r1);
L_8080196: cyc -= 2; if (fc) { pc = 0x80801D6u; goto out; }
L_8080198: cyc -= 2; r3 = 0x2u; NZ(r3);
L_808019A: cyc -= 2; { pc = 0x80801D6u; goto out; }
    pc = 0x808019Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6841(void)
{
    REGS();
    switch (pc) {
    case 0x80801A0u: goto L_80801A0;
    case 0x80801A2u: goto L_80801A2;
    case 0x80801A4u: goto L_80801A4;
    case 0x80801A6u: goto L_80801A6;
    case 0x80801A8u: goto L_80801A8;
    case 0x80801AAu: goto L_80801AA;
    case 0x80801ACu: goto L_80801AC;
    case 0x80801AEu: goto L_80801AE;
    default: goto bad;
    }
L_80801A0: cyc -= 2; r0 = 0x3000BF0u;
L_80801A2: cyc -= 2; r0 = ldr16(r0 + 32);
L_80801A4: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_80801A6: cyc -= 2; r3 = 0x4u; NZ(r3);
L_80801A8: cyc -= 2; CMP(r0, r2);
L_80801AA: cyc -= 2; if (fc) { pc = 0x80801D6u; goto out; }
L_80801AC: cyc -= 2; r3 = 0x8u; NZ(r3);
L_80801AE: cyc -= 2; { pc = 0x80801D6u; goto out; }
    pc = 0x80801B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6842(void)
{
    REGS();
    switch (pc) {
    case 0x80801B4u: goto L_80801B4;
    case 0x80801B6u: goto L_80801B6;
    case 0x80801B8u: goto L_80801B8;
    case 0x80801BAu: goto L_80801BA;
    case 0x80801BCu: goto L_80801BC;
    case 0x80801BEu: goto L_80801BE;
    case 0x80801C0u: goto L_80801C0;
    case 0x80801C2u: goto L_80801C2;
    default: goto bad;
    }
L_80801B4: cyc -= 2; r0 = 0x3000BF0u;
L_80801B6: cyc -= 2; r0 = ldr16(r0 + 30);
L_80801B8: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_80801BA: cyc -= 2; r3 = 0x10u; NZ(r3);
L_80801BC: cyc -= 2; CMP(r0, r1);
L_80801BE: cyc -= 2; if (fc) { pc = 0x80801D6u; goto out; }
L_80801C0: cyc -= 2; r3 = 0x20u; NZ(r3);
L_80801C2: cyc -= 2; { pc = 0x80801D6u; goto out; }
    pc = 0x80801C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6843(void)
{
    REGS();
    switch (pc) {
    case 0x80801C8u: goto L_80801C8;
    case 0x80801CAu: goto L_80801CA;
    case 0x80801CCu: goto L_80801CC;
    case 0x80801CEu: goto L_80801CE;
    case 0x80801D0u: goto L_80801D0;
    case 0x80801D2u: goto L_80801D2;
    case 0x80801D4u: goto L_80801D4;
    case 0x80801D6u: goto L_80801D6;
    case 0x80801D8u: goto L_80801D8;
    case 0x80801DAu: goto L_80801DA;
    case 0x80801DCu: goto L_80801DC;
    case 0x80801DEu: goto L_80801DE;
    case 0x80801E0u: goto L_80801E0;
    default: goto bad;
    }
L_80801C8: cyc -= 2; r0 = 0x3000BF0u;
L_80801CA: cyc -= 2; r0 = ldr16(r0 + 32);
L_80801CC: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_80801CE: cyc -= 2; r3 = 0x40u; NZ(r3);
L_80801D0: cyc -= 2; CMP(r0, r2);
L_80801D2: cyc -= 2; if (fc) goto L_80801D6;
L_80801D4: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80801D6: cyc -= 2; r0 = rd8(r4 + 10);
L_80801D8: cyc -= 2; r0 &= r3; NZ(r0);
L_80801DA: cyc -= 2; CMP(r0, 0x0u);
L_80801DC: cyc -= 2; if (fz) { pc = 0x8080188u; goto out; }
L_80801DE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80801E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80801E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6844(void)
{
    REGS();
    switch (pc) {
    case 0x80801E8u: goto L_80801E8;
    case 0x80801EAu: goto L_80801EA;
    case 0x80801ECu: goto L_80801EC;
    case 0x80801EEu: goto L_80801EE;
    case 0x80801F0u: goto L_80801F0;
    case 0x80801F2u: goto L_80801F2;
    case 0x80801F4u: goto L_80801F4;
    case 0x80801F6u: goto L_80801F6;
    case 0x80801F8u: goto L_80801F8;
    case 0x80801FAu: goto L_80801FA;
    case 0x80801FCu: goto L_80801FC;
    case 0x80801FEu: goto L_80801FE;
    case 0x8080200u: goto L_8080200;
    case 0x8080202u: goto L_8080202;
    case 0x8080204u: goto L_8080204;
    case 0x8080206u: goto L_8080206;
    case 0x8080208u: goto L_8080208;
    case 0x808020Au: goto L_808020A;
    case 0x808020Cu: goto L_808020C;
    case 0x808020Eu: goto L_808020E;
    case 0x8080210u: goto L_8080210;
    case 0x8080212u: goto L_8080212;
    case 0x8080214u: goto L_8080214;
    default: goto bad;
    }
L_80801E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80801EA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80801EC: cyc -= 2; ADDS(r5, r2, 0x0u);
L_80801EE: cyc -= 2; r0 = rd8(r3 + 10);
L_80801F0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80801F2: cyc -= 2; r2 = 0x811DF04u;
L_80801F4: cyc -= 2; ADDS(r4, r0, r2);
L_80801F6: cyc -= 2; r0 = rd8(r4 + 0);
L_80801F8: cyc -= 2; r2 = ldr16(r3 + 2);
L_80801FA: cyc -= 2; SUBS(r1, r1, r2);
L_80801FC: cyc -= 2; ADDS(r1, r1, r0);
L_80801FE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8080200: cyc -= 2; CMP(r1, r0);
L_8080202: cyc -= 2; if (fc && !fz) { pc = 0x808021Cu; goto out; }
L_8080204: cyc -= 2; r1 = rd8(r4 + 1);
L_8080206: cyc -= 2; r0 = ldr16(r3 + 4);
L_8080208: cyc -= 2; SUBS(r0, r5, r0);
L_808020A: cyc -= 2; ADDS(r0, r0, r1);
L_808020C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_808020E: cyc -= 2; CMP(r0, r1);
L_8080210: cyc -= 2; if (fc && !fz) { pc = 0x808021Cu; goto out; }
L_8080212: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8080214: cyc -= 2; { pc = 0x808021Eu; goto out; }
    pc = 0x8080216u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6845(void)
{
    REGS();
    switch (pc) {
    case 0x808021Cu: goto L_808021C;
    case 0x808021Eu: goto L_808021E;
    case 0x8080220u: goto L_8080220;
    case 0x8080222u: goto L_8080222;
    case 0x8080224u: goto L_8080224;
    case 0x8080226u: goto L_8080226;
    case 0x8080228u: goto L_8080228;
    case 0x808022Au: goto L_808022A;
    case 0x808022Cu: goto L_808022C;
    case 0x808022Eu: goto L_808022E;
    case 0x8080230u: goto L_8080230;
    case 0x8080232u: goto L_8080232;
    case 0x8080234u: goto L_8080234;
    case 0x8080236u: goto L_8080236;
    case 0x8080238u: goto L_8080238;
    default: goto bad;
    }
L_808021C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808021E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8080220: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8080222: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8080224: cyc -= 2; r0 = 0x30010A0u;
L_8080226: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8080228: cyc -= 2; w8(r0 + 8, r1);
L_808022A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808022C: cyc -= 2; ADDS(r2, r2, 0xCu);
L_808022E: cyc -= 2; r1 = ldr16(r4 + 6);
L_8080230: cyc -= 2; r0 = 0x3FFu;
L_8080232: cyc -= 2; CMP(r1, r0);
L_8080234: cyc -= 2; if (fc && !fz) { pc = 0x8080244u; goto out; }
L_8080236: cyc -= 2; w16(r2 + 4, r1);
L_8080238: cyc -= 2; { pc = 0x8080252u; goto out; }
    pc = 0x808023Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6846(void)
{
    REGS();
    switch (pc) {
    case 0x8080244u: goto L_8080244;
    case 0x8080246u: goto L_8080246;
    case 0x8080248u: goto L_8080248;
    case 0x808024Au: goto L_808024A;
    case 0x808024Cu: goto L_808024C;
    case 0x808024Eu: goto L_808024E;
    case 0x8080250u: goto L_8080250;
    case 0x8080252u: goto L_8080252;
    case 0x8080254u: goto L_8080254;
    case 0x8080256u: goto L_8080256;
    case 0x8080258u: goto L_8080258;
    case 0x808025Au: goto L_808025A;
    case 0x808025Cu: goto L_808025C;
    default: goto bad;
    }
L_8080244: cyc -= 2; r0 = 0x3000BF0u;
L_8080246: cyc -= 2; r0 = ldr32(r0 + 48);
L_8080248: cyc -= 2; r1 = ldr16(r0 + 46);
L_808024A: cyc -= 2; r3 = 0xFFFF8000u;
L_808024C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808024E: cyc -= 2; r0 |= r1; NZ(r0);
L_8080250: cyc -= 2; w16(r2 + 4, r0);
L_8080252: cyc -= 2; r1 = ldr16(r4 + 8);
L_8080254: cyc -= 2; r0 = 0x3FFu;
L_8080256: cyc -= 2; CMP(r1, r0);
L_8080258: cyc -= 2; if (fc && !fz) { pc = 0x808026Cu; goto out; }
L_808025A: cyc -= 2; w16(r2 + 6, r1);
L_808025C: cyc -= 2; { pc = 0x808027Au; goto out; }
    pc = 0x808025Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6847(void)
{
    REGS();
    switch (pc) {
    case 0x808026Cu: goto L_808026C;
    case 0x808026Eu: goto L_808026E;
    case 0x8080270u: goto L_8080270;
    case 0x8080272u: goto L_8080272;
    case 0x8080274u: goto L_8080274;
    case 0x8080276u: goto L_8080276;
    case 0x8080278u: goto L_8080278;
    case 0x808027Au: goto L_808027A;
    case 0x808027Cu: goto L_808027C;
    case 0x808027Eu: goto L_808027E;
    case 0x8080280u: goto L_8080280;
    case 0x8080282u: goto L_8080282;
    case 0x8080284u: goto L_8080284;
    case 0x8080286u: goto L_8080286;
    case 0x8080288u: goto L_8080288;
    case 0x808028Au: goto L_808028A;
    case 0x808028Cu: goto L_808028C;
    case 0x808028Eu: goto L_808028E;
    case 0x8080290u: goto L_8080290;
    case 0x8080292u: goto L_8080292;
    case 0x8080294u: goto L_8080294;
    case 0x8080296u: goto L_8080296;
    case 0x8080298u: goto L_8080298;
    case 0x808029Au: goto L_808029A;
    case 0x808029Cu: goto L_808029C;
    case 0x808029Eu: goto L_808029E;
    case 0x80802A0u: goto L_80802A0;
    case 0x80802A2u: goto L_80802A2;
    case 0x80802A4u: goto L_80802A4;
    case 0x80802A6u: goto L_80802A6;
    case 0x80802A8u: goto L_80802A8;
    default: goto bad;
    }
L_808026C: cyc -= 2; r0 = 0x3000BF0u;
L_808026E: cyc -= 2; r0 = ldr32(r0 + 48);
L_8080270: cyc -= 2; r1 = ldr16(r0 + 50);
L_8080272: cyc -= 2; r3 = 0xFFFF8000u;
L_8080274: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8080276: cyc -= 2; r0 |= r1; NZ(r0);
L_8080278: cyc -= 2; w16(r2 + 6, r0);
L_808027A: cyc -= 2; r0 = rd8(r4 + 11);
L_808027C: cyc -= 2; w8(r2 + 0, r0);
L_808027E: cyc -= 2; r0 = rd8(r4 + 12);
L_8080280: cyc -= 2; w8(r2 + 1, r0);
L_8080282: cyc -= 2; r0 = rd8(r4 + 13);
L_8080284: cyc -= 2; w8(r2 + 8, r0);
L_8080286: cyc -= 2; r0 = rd8(r4 + 14);
L_8080288: cyc -= 2; w8(r2 + 3, r0);
L_808028A: cyc -= 2; r0 = rd8(r4 + 15);
L_808028C: cyc -= 2; w8(r2 + 2, r0);
L_808028E: cyc -= 2; r0 = ldr16(r4 + 16);
L_8080290: cyc -= 2; CMP(r0, 0x0u);
L_8080292: cyc -= 2; if (fz) goto L_8080298;
L_8080294: cyc -= 2; r14 = 0x80A2298u;
L_8080296: cyc -= 2; { u32 t = r14 + 2024; r14 = 0x8080299u; pc = t & ~1u; goto out; }
L_8080298: cyc -= 2; r0 = 0x811DF0Cu;
L_808029A: cyc -= 2; r1 = ldr16(r4 + 0);
L_808029C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808029E: cyc -= 2; ADDS(r1, r1, r0);
L_80802A0: cyc -= 2; r0 = rd8(r4 + 10);
L_80802A2: cyc -= 2; r1 = ldr32(r1 + 0);
L_80802A4: cyc -= 2; r14 = 0x80002A8u;
L_80802A6: cyc -= 2; { u32 t = r14 + 3220; r14 = 0x80802A9u; pc = t & ~1u; goto out; }
L_80802A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80802AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6848(void)
{
    REGS();
    switch (pc) {
    case 0x80802B8u: goto L_80802B8;
    case 0x80802BAu: goto L_80802BA;
    case 0x80802BCu: goto L_80802BC;
    case 0x80802BEu: goto L_80802BE;
    default: goto bad;
    }
L_80802B8: cyc -= 2; r1 = 0x30010A0u;
L_80802BA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80802BC: cyc -= 2; w8(r1 + 9, r0);
L_80802BE: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80802C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6849(void)
{
    REGS();
    switch (pc) {
    case 0x80802C4u: goto L_80802C4;
    case 0x80802C6u: goto L_80802C6;
    case 0x80802C8u: goto L_80802C8;
    case 0x80802CAu: goto L_80802CA;
    case 0x80802CCu: goto L_80802CC;
    case 0x80802CEu: goto L_80802CE;
    case 0x80802D0u: goto L_80802D0;
    case 0x80802D2u: goto L_80802D2;
    case 0x80802D4u: goto L_80802D4;
    default: goto bad;
    }
L_80802C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80802C6: cyc -= 2; r4 = 0x30010A0u;
L_80802C8: cyc -= 2; r0 = rd8(r4 + 12);
L_80802CA: cyc -= 2; r14 = 0x80512CEu;
L_80802CC: cyc -= 2; { u32 t = r14 + 3986; r14 = 0x80802CFu; pc = t & ~1u; goto out; }
L_80802CE: cyc -= 2; CMP(r0, 0x0u);
L_80802D0: cyc -= 2; if (fz) { pc = 0x80802DCu; goto out; }
L_80802D2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80802D4: cyc -= 2; { pc = 0x80802DEu; goto out; }
    pc = 0x80802D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6850(void)
{
    REGS();
    switch (pc) {
    case 0x80802DCu: goto L_80802DC;
    case 0x80802DEu: goto L_80802DE;
    case 0x80802E0u: goto L_80802E0;
    default: goto bad;
    }
L_80802DC: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80802DE: cyc -= 2; w8(r4 + 9, r0);
L_80802E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80802E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6851(void)
{
    REGS();
    switch (pc) {
    case 0x80802E4u: goto L_80802E4;
    case 0x80802E6u: goto L_80802E6;
    case 0x80802E8u: goto L_80802E8;
    case 0x80802EAu: goto L_80802EA;
    default: goto bad;
    }
L_80802E4: cyc -= 2; r1 = 0x30010A0u;
L_80802E6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80802E8: cyc -= 2; w8(r1 + 9, r0);
L_80802EA: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80802ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6852(void)
{
    REGS();
    switch (pc) {
    case 0x80802F0u: goto L_80802F0;
    case 0x80802F2u: goto L_80802F2;
    case 0x80802F4u: goto L_80802F4;
    case 0x80802F6u: goto L_80802F6;
    default: goto bad;
    }
L_80802F0: cyc -= 2; r1 = 0x30010A0u;
L_80802F2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80802F4: cyc -= 2; w8(r1 + 9, r0);
L_80802F6: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80802F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6853(void)
{
    REGS();
    switch (pc) {
    case 0x80802FCu: goto L_80802FC;
    case 0x80802FEu: goto L_80802FE;
    case 0x8080300u: goto L_8080300;
    case 0x8080302u: goto L_8080302;
    case 0x8080304u: goto L_8080304;
    case 0x8080306u: goto L_8080306;
    case 0x8080308u: goto L_8080308;
    default: goto bad;
    }
L_80802FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80802FE: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8080300: cyc -= 2; r14 = 0x807F304u;
L_8080302: cyc -= 2; { u32 t = r14 + 3868; r14 = 0x8080305u; pc = t & ~1u; goto out; }
L_8080304: cyc -= 2; r0 = 0x30010A0u;
L_8080306: cyc -= 2; w8(r0 + 9, r4);
L_8080308: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808030Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6854(void)
{
    REGS();
    switch (pc) {
    case 0x8080310u: goto L_8080310;
    case 0x8080312u: goto L_8080312;
    case 0x8080314u: goto L_8080314;
    case 0x8080316u: goto L_8080316;
    case 0x8080318u: goto L_8080318;
    case 0x808031Au: goto L_808031A;
    case 0x808031Cu: goto L_808031C;
    case 0x808031Eu: goto L_808031E;
    case 0x8080320u: goto L_8080320;
    case 0x8080322u: goto L_8080322;
    case 0x8080324u: goto L_8080324;
    case 0x8080326u: goto L_8080326;
    default: goto bad;
    }
L_8080310: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8080312: cyc -= 2; r1 = 0x3000BF0u;
L_8080314: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8080316: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8080318: cyc -= 2; w8(r1 + 2, r0);
L_808031A: cyc -= 2; w8(r1 + 3, r2);
L_808031C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808031E: cyc -= 2; w16(r1 + 0, r0);
L_8080320: cyc -= 2; w8(r1 + 16, r2);
L_8080322: cyc -= 2; r14 = 0x805D326u;
L_8080324: cyc -= 2; { u32 t = r14 + 3338; r14 = 0x8080327u; pc = t & ~1u; goto out; }
L_8080326: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080328u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6855(void)
{
    REGS();
    switch (pc) {
    case 0x808032Cu: goto L_808032C;
    case 0x808032Eu: goto L_808032E;
    case 0x8080330u: goto L_8080330;
    case 0x8080332u: goto L_8080332;
    case 0x8080334u: goto L_8080334;
    default: goto bad;
    }
L_808032C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808032E: cyc -= 2; CMP(r0, 0x2u);
L_8080330: cyc -= 2; if (fz) { pc = 0x808033Cu; goto out; }
L_8080332: cyc -= 2; r0 = 0x2025EB0u;
L_8080334: cyc -= 2; { pc = 0x808033Eu; goto out; }
    pc = 0x8080336u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6856(void)
{
    REGS();
    switch (pc) {
    case 0x808033Cu: goto L_808033C;
    case 0x808033Eu: goto L_808033E;
    default: goto bad;
    }
L_808033C: cyc -= 2; r0 = 0x200B650u;
L_808033E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080340u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6857(void)
{
    REGS();
    switch (pc) {
    case 0x8080344u: goto L_8080344;
    case 0x8080346u: goto L_8080346;
    case 0x8080348u: goto L_8080348;
    case 0x808034Au: goto L_808034A;
    case 0x808034Cu: goto L_808034C;
    case 0x808034Eu: goto L_808034E;
    default: goto bad;
    }
L_8080344: cyc -= 2; r2 = 0x3000BF0u;
L_8080346: cyc -= 2; w16(r2 + 22, r0);
L_8080348: cyc -= 2; r0 = 0x7u; NZ(r0);
L_808034A: cyc -= 2; r1 &= r0; NZ(r1);
L_808034C: cyc -= 2; w8(r2 + 20, r1);
L_808034E: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8080350u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6858(void)
{
    REGS();
    switch (pc) {
    case 0x8080354u: goto L_8080354;
    case 0x8080356u: goto L_8080356;
    case 0x8080358u: goto L_8080358;
    case 0x808035Au: goto L_808035A;
    case 0x808035Cu: goto L_808035C;
    case 0x808035Eu: goto L_808035E;
    case 0x8080360u: goto L_8080360;
    case 0x8080362u: goto L_8080362;
    case 0x8080364u: goto L_8080364;
    case 0x8080366u: goto L_8080366;
    case 0x8080368u: goto L_8080368;
    default: goto bad;
    }
L_8080354: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8080356: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8080358: cyc -= 2; ADDS(r4, r1, 0x0u);
L_808035A: cyc -= 2; r1 = 0x3000BF0u;
L_808035C: cyc -= 2; r2 = ldr16(r1 + 6);
L_808035E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8080360: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8080362: cyc -= 2; CMP(r3, r0);
L_8080364: cyc -= 2; if (fc && !fz) { pc = 0x8080370u; goto out; }
L_8080366: cyc -= 2; w16(r1 + 10, r2);
L_8080368: cyc -= 2; { pc = 0x8080382u; goto out; }
    pc = 0x808036Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6859(void)
{
    REGS();
    switch (pc) {
    case 0x8080370u: goto L_8080370;
    case 0x8080372u: goto L_8080372;
    case 0x8080374u: goto L_8080374;
    case 0x8080376u: goto L_8080376;
    case 0x8080378u: goto L_8080378;
    case 0x808037Au: goto L_808037A;
    case 0x808037Cu: goto L_808037C;
    case 0x808037Eu: goto L_808037E;
    case 0x8080380u: goto L_8080380;
    case 0x8080382u: goto L_8080382;
    case 0x8080384u: goto L_8080384;
    case 0x8080386u: goto L_8080386;
    case 0x8080388u: goto L_8080388;
    case 0x808038Au: goto L_808038A;
    case 0x808038Cu: goto L_808038C;
    case 0x808038Eu: goto L_808038E;
    case 0x8080390u: goto L_8080390;
    case 0x8080392u: goto L_8080392;
    case 0x8080394u: goto L_8080394;
    case 0x8080396u: goto L_8080396;
    case 0x8080398u: goto L_8080398;
    case 0x808039Au: goto L_808039A;
    case 0x808039Cu: goto L_808039C;
    case 0x808039Eu: goto L_808039E;
    case 0x80803A0u: goto L_80803A0;
    case 0x80803A2u: goto L_80803A2;
    case 0x80803A4u: goto L_80803A4;
    case 0x80803A6u: goto L_80803A6;
    case 0x80803A8u: goto L_80803A8;
    case 0x80803AAu: goto L_80803AA;
    case 0x80803ACu: goto L_80803AC;
    default: goto bad;
    }
L_8080370: cyc -= 2; r0 = ldr16(r1 + 30);
L_8080372: cyc -= 2; ADDS(r2, r2, r0);
L_8080374: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8080376: cyc -= 2; SUBS(r0, r0, 0x78u);
L_8080378: cyc -= 2; CMP(r3, r0);
L_808037A: cyc -= 2; if (fc) goto L_808037E;
L_808037C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808037E: cyc -= 2; SUBS(r0, r0, 0x78u);
L_8080380: cyc -= 2; w16(r1 + 10, r0);
L_8080382: cyc -= 2; r2 = ldr16(r1 + 8);
L_8080384: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8080386: cyc -= 2; ADDS(r0, r0, 0x50u);
L_8080388: cyc -= 2; CMP(r4, r0);
L_808038A: cyc -= 2; if (fc && !fz) goto L_8080390;
L_808038C: cyc -= 2; w16(r1 + 12, r2);
L_808038E: cyc -= 2; goto L_80803A2;
L_8080390: cyc -= 2; r0 = ldr16(r1 + 32);
L_8080392: cyc -= 2; ADDS(r2, r2, r0);
L_8080394: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8080396: cyc -= 2; SUBS(r0, r0, 0x50u);
L_8080398: cyc -= 2; CMP(r4, r0);
L_808039A: cyc -= 2; if (fc) goto L_808039E;
L_808039C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808039E: cyc -= 2; SUBS(r0, r0, 0x50u);
L_80803A0: cyc -= 2; w16(r1 + 12, r0);
L_80803A2: cyc -= 2; r14 = 0x80803A6u;
L_80803A4: cyc -= 2; { u32 t = r14 + 14; r14 = 0x80803A7u; pc = t & ~1u; goto out; }
L_80803A6: cyc -= 2; r1 = 0x2000070u;
L_80803A8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80803AA: cyc -= 2; w8(r1 + 0, r0);
L_80803AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80803AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6860(void)
{
    REGS();
    switch (pc) {
    case 0x80803B4u: goto L_80803B4;
    case 0x80803B6u: goto L_80803B6;
    case 0x80803B8u: goto L_80803B8;
    case 0x80803BAu: goto L_80803BA;
    case 0x80803BCu: goto L_80803BC;
    case 0x80803BEu: goto L_80803BE;
    case 0x80803C0u: goto L_80803C0;
    case 0x80803C2u: goto L_80803C2;
    case 0x80803C4u: goto L_80803C4;
    case 0x80803C6u: goto L_80803C6;
    case 0x80803C8u: goto L_80803C8;
    case 0x80803CAu: goto L_80803CA;
    case 0x80803CCu: goto L_80803CC;
    case 0x80803CEu: goto L_80803CE;
    case 0x80803D0u: goto L_80803D0;
    case 0x80803D2u: goto L_80803D2;
    default: goto bad;
    }
L_80803B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80803B6: cyc -= 2; r2 = 0x3000BF0u;
L_80803B8: cyc -= 2; r0 = rd8(r2 + 15);
L_80803BA: cyc -= 2; r1 = 0xFBu; NZ(r1);
L_80803BC: cyc -= 2; r1 &= r0; NZ(r1);
L_80803BE: cyc -= 2; w8(r2 + 15, r1);
L_80803C0: cyc -= 2; r4 = ldr32(r2 + 48);
L_80803C2: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80803C4: cyc -= 2; r3 = ldrsh(r4 + r0);
L_80803C6: cyc -= 2; r1 = ldr16(r2 + 6);
L_80803C8: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80803CA: cyc -= 2; ADDS(r0, r0, 0x78u);
L_80803CC: cyc -= 2; CMP(r3, r0);
L_80803CE: cyc -= 2; if (!fz && fn == fv) { pc = 0x80803D8u; goto out; }
L_80803D0: cyc -= 2; w16(r2 + 10, r1);
L_80803D2: cyc -= 2; { pc = 0x80803EAu; goto out; }
    pc = 0x80803D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6861(void)
{
    REGS();
    switch (pc) {
    case 0x80803D8u: goto L_80803D8;
    case 0x80803DAu: goto L_80803DA;
    case 0x80803DCu: goto L_80803DC;
    case 0x80803DEu: goto L_80803DE;
    case 0x80803E0u: goto L_80803E0;
    case 0x80803E2u: goto L_80803E2;
    case 0x80803E4u: goto L_80803E4;
    case 0x80803E6u: goto L_80803E6;
    case 0x80803E8u: goto L_80803E8;
    case 0x80803EAu: goto L_80803EA;
    case 0x80803ECu: goto L_80803EC;
    case 0x80803EEu: goto L_80803EE;
    case 0x80803F0u: goto L_80803F0;
    case 0x80803F2u: goto L_80803F2;
    case 0x80803F4u: goto L_80803F4;
    case 0x80803F6u: goto L_80803F6;
    case 0x80803F8u: goto L_80803F8;
    case 0x80803FAu: goto L_80803FA;
    case 0x80803FCu: goto L_80803FC;
    case 0x80803FEu: goto L_80803FE;
    case 0x8080400u: goto L_8080400;
    case 0x8080402u: goto L_8080402;
    case 0x8080404u: goto L_8080404;
    case 0x8080406u: goto L_8080406;
    case 0x8080408u: goto L_8080408;
    case 0x808040Au: goto L_808040A;
    case 0x808040Cu: goto L_808040C;
    case 0x808040Eu: goto L_808040E;
    case 0x8080410u: goto L_8080410;
    case 0x8080412u: goto L_8080412;
    case 0x8080414u: goto L_8080414;
    case 0x8080416u: goto L_8080416;
    case 0x8080418u: goto L_8080418;
    case 0x808041Au: goto L_808041A;
    default: goto bad;
    }
L_80803D8: cyc -= 2; r0 = ldr16(r2 + 30);
L_80803DA: cyc -= 2; ADDS(r1, r1, r0);
L_80803DC: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80803DE: cyc -= 2; SUBS(r0, r0, 0x78u);
L_80803E0: cyc -= 2; CMP(r3, r0);
L_80803E2: cyc -= 2; if (fn == fv) goto L_80803E6;
L_80803E4: cyc -= 2; r0 = ldr16(r4 + 46);
L_80803E6: cyc -= 2; SUBS(r0, r0, 0x78u);
L_80803E8: cyc -= 2; w16(r2 + 10, r0);
L_80803EA: cyc -= 2; r4 = ldr32(r2 + 48);
L_80803EC: cyc -= 2; r0 = 0x32u; NZ(r0);
L_80803EE: cyc -= 2; r3 = ldrsh(r4 + r0);
L_80803F0: cyc -= 2; r1 = ldr16(r2 + 8);
L_80803F2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80803F4: cyc -= 2; ADDS(r0, r0, 0x50u);
L_80803F6: cyc -= 2; CMP(r3, r0);
L_80803F8: cyc -= 2; if (!fz && fn == fv) goto L_80803FE;
L_80803FA: cyc -= 2; w16(r2 + 12, r1);
L_80803FC: cyc -= 2; goto L_8080410;
L_80803FE: cyc -= 2; r0 = ldr16(r2 + 32);
L_8080400: cyc -= 2; ADDS(r1, r1, r0);
L_8080402: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8080404: cyc -= 2; SUBS(r0, r0, 0x50u);
L_8080406: cyc -= 2; CMP(r3, r0);
L_8080408: cyc -= 2; if (fn == fv) goto L_808040C;
L_808040A: cyc -= 2; r0 = ldr16(r4 + 50);
L_808040C: cyc -= 2; SUBS(r0, r0, 0x50u);
L_808040E: cyc -= 2; w16(r2 + 12, r0);
L_8080410: cyc -= 2; r14 = 0x8080414u;
L_8080412: cyc -= 2; { u32 t = r14 + 400; r14 = 0x8080415u; pc = t & ~1u; goto out; }
L_8080414: cyc -= 2; r1 = 0x2000070u;
L_8080416: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8080418: cyc -= 2; w8(r1 + 0, r0);
L_808041A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808041Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6862(void)
{
    REGS();
    switch (pc) {
    case 0x8080420u: goto L_8080420;
    case 0x8080422u: goto L_8080422;
    case 0x8080424u: goto L_8080424;
    case 0x8080426u: goto L_8080426;
    case 0x8080428u: goto L_8080428;
    case 0x808042Au: goto L_808042A;
    case 0x808042Cu: goto L_808042C;
    case 0x808042Eu: goto L_808042E;
    case 0x8080430u: goto L_8080430;
    case 0x8080432u: goto L_8080432;
    case 0x8080434u: goto L_8080434;
    case 0x8080436u: goto L_8080436;
    case 0x8080438u: goto L_8080438;
    case 0x808043Au: goto L_808043A;
    case 0x808043Cu: goto L_808043C;
    case 0x808043Eu: goto L_808043E;
    case 0x8080440u: goto L_8080440;
    case 0x8080442u: goto L_8080442;
    case 0x8080444u: goto L_8080444;
    case 0x8080446u: goto L_8080446;
    case 0x8080448u: goto L_8080448;
    case 0x808044Au: goto L_808044A;
    case 0x808044Cu: goto L_808044C;
    default: goto bad;
    }
L_8080420: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8080422: cyc -= 2; r7 = 0x3000BF0u;
L_8080424: cyc -= 2; r1 = ldr32(r7 + 48);
L_8080426: cyc -= 2; r0 = 0x3001160u;
L_8080428: cyc -= 2; ADDS(r2, r7, 0x0u);
L_808042A: cyc -= 2; CMP(r1, r0);
L_808042C: cyc -= 2; if (fz) goto L_8080430;
L_808042E: cyc -= 2; { pc = 0x808053Cu; goto out; }
L_8080430: cyc -= 2; r0 = 0x3003F80u;
L_8080432: cyc -= 2; r0 = rd8(r0 + 2);
L_8080434: cyc -= 2; CMP(r0, 0x0u);
L_8080436: cyc -= 2; if (fz) goto L_808043A;
L_8080438: cyc -= 2; { pc = 0x808053Cu; goto out; }
L_808043A: cyc -= 2; r0 = rd8(r1 + 12);
L_808043C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808043E: cyc -= 2; CMP(r0, 0x1Cu);
L_8080440: cyc -= 2; if (!fc || fz) goto L_8080444;
L_8080442: cyc -= 2; { pc = 0x808053Cu; goto out; }
L_8080444: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8080446: cyc -= 2; r1 = 0x8080460u;
L_8080448: cyc -= 2; ADDS(r0, r0, r1);
L_808044A: cyc -= 2; r0 = ldr32(r0 + 0);
L_808044C: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x808044Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6863(void)
{
    REGS();
    switch (pc) {
    case 0x80804D4u: goto L_80804D4;
    case 0x80804D6u: goto L_80804D6;
    case 0x80804D8u: goto L_80804D8;
    case 0x80804DAu: goto L_80804DA;
    case 0x80804DCu: goto L_80804DC;
    case 0x80804DEu: goto L_80804DE;
    case 0x80804E0u: goto L_80804E0;
    case 0x80804E2u: goto L_80804E2;
    case 0x80804E4u: goto L_80804E4;
    case 0x80804E6u: goto L_80804E6;
    case 0x80804E8u: goto L_80804E8;
    case 0x80804EAu: goto L_80804EA;
    case 0x80804ECu: goto L_80804EC;
    case 0x80804EEu: goto L_80804EE;
    case 0x80804F0u: goto L_80804F0;
    case 0x80804F2u: goto L_80804F2;
    case 0x80804F4u: goto L_80804F4;
    case 0x80804F6u: goto L_80804F6;
    case 0x80804F8u: goto L_80804F8;
    case 0x80804FAu: goto L_80804FA;
    case 0x80804FCu: goto L_80804FC;
    case 0x80804FEu: goto L_80804FE;
    case 0x8080500u: goto L_8080500;
    case 0x8080502u: goto L_8080502;
    case 0x8080504u: goto L_8080504;
    case 0x8080506u: goto L_8080506;
    case 0x8080508u: goto L_8080508;
    case 0x808050Au: goto L_808050A;
    case 0x808050Cu: goto L_808050C;
    case 0x808050Eu: goto L_808050E;
    case 0x8080510u: goto L_8080510;
    case 0x8080512u: goto L_8080512;
    case 0x8080514u: goto L_8080514;
    case 0x8080516u: goto L_8080516;
    case 0x8080518u: goto L_8080518;
    case 0x808051Au: goto L_808051A;
    case 0x808051Cu: goto L_808051C;
    case 0x808051Eu: goto L_808051E;
    case 0x8080520u: goto L_8080520;
    case 0x8080522u: goto L_8080522;
    case 0x8080524u: goto L_8080524;
    case 0x8080526u: goto L_8080526;
    default: goto bad;
    }
L_80804D4: cyc -= 2; r0 = rd8(r2 + 4);
L_80804D6: cyc -= 2; CMP(r0, 0x48u);
L_80804D8: cyc -= 2; if (fz) { pc = 0x808053Cu; goto out; }
L_80804DA: cyc -= 2; r3 = ldr32(r7 + 48);
L_80804DC: cyc -= 2; r0 = 0x32u; NZ(r0);
L_80804DE: cyc -= 2; r1 = ldrsh(r3 + r0);
L_80804E0: cyc -= 2; r0 = ldr16(r7 + 8);
L_80804E2: cyc -= 2; SUBS(r6, r1, r0);
L_80804E4: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80804E6: cyc -= 2; r1 = ldrsh(r3 + r0);
L_80804E8: cyc -= 2; r0 = ldr16(r7 + 6);
L_80804EA: cyc -= 2; SUBS(r5, r1, r0);
L_80804EC: cyc -= 2; { u32 v = r5; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80804EE: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_80804F0: cyc -= 2; r0 &= r2; NZ(r0);
L_80804F2: cyc -= 2; { u32 v = r6; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80804F4: cyc -= 2; r1 &= r2; NZ(r1);
L_80804F6: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80804F8: cyc -= 2; r0 |= r1; NZ(r0);
L_80804FA: cyc -= 2; ADDS(r3, r3, 0x38u);
L_80804FC: cyc -= 2; r1 = rd8(r3 + 0);
L_80804FE: cyc -= 2; r14 = 0x7FFF502u;
L_8080500: cyc -= 2; { u32 t = r14 + 3598; r14 = 0x8080503u; pc = t & ~1u; goto out; }
L_8080502: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8080504: cyc -= 2; r0 = ldr32(r7 + 48);
L_8080506: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8080508: cyc -= 2; r2 = rd8(r0 + 0);
L_808050A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808050C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_808050E: cyc -= 2; r14 = 0x7FFF512u;
L_8080510: cyc -= 2; { u32 t = r14 + 3550; r14 = 0x8080513u; pc = t & ~1u; goto out; }
L_8080512: cyc -= 2; r1 = 0x30010A0u;
L_8080514: cyc -= 2; w16(r1 + 10, r0);
L_8080516: cyc -= 2; CMP(r4, 0x3Fu);
L_8080518: cyc -= 2; if (fz) { pc = 0x8080530u; goto out; }
L_808051A: cyc -= 2; CMP(r4, 0x3Fu);
L_808051C: cyc -= 2; if (fc && !fz) { pc = 0x808052Cu; goto out; }
L_808051E: cyc -= 2; CMP(r4, 0x29u);
L_8080520: cyc -= 2; if (fc && !fz) { pc = 0x808053Cu; goto out; }
L_8080522: cyc -= 2; CMP(r4, 0x28u);
L_8080524: cyc -= 2; if (!fc) { pc = 0x808053Cu; goto out; }
L_8080526: cyc -= 2; { pc = 0x8080530u; goto out; }
    pc = 0x8080528u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6864(void)
{
    REGS();
    switch (pc) {
    case 0x808052Cu: goto L_808052C;
    case 0x808052Eu: goto L_808052E;
    case 0x8080530u: goto L_8080530;
    case 0x8080532u: goto L_8080532;
    case 0x8080534u: goto L_8080534;
    case 0x8080536u: goto L_8080536;
    case 0x8080538u: goto L_8080538;
    case 0x808053Au: goto L_808053A;
    case 0x808053Cu: goto L_808053C;
    default: goto bad;
    }
L_808052C: cyc -= 2; CMP(r4, 0xF1u);
L_808052E: cyc -= 2; if (!fz) goto L_808053C;
L_8080530: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8080532: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8080534: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_8080536: cyc -= 2; r3 = 0xAu; NZ(r3);
L_8080538: cyc -= 2; r14 = 0x807F53Cu;
L_808053A: cyc -= 2; { u32 t = r14 + 2912; r14 = 0x808053Du; pc = t & ~1u; goto out; }
L_808053C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808053Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6865(void)
{
    REGS();
    switch (pc) {
    case 0x8080540u: goto L_8080540;
    case 0x8080542u: goto L_8080542;
    case 0x8080544u: goto L_8080544;
    case 0x8080546u: goto L_8080546;
    case 0x8080548u: goto L_8080548;
    case 0x808054Au: goto L_808054A;
    case 0x808054Cu: goto L_808054C;
    case 0x808054Eu: goto L_808054E;
    case 0x8080550u: goto L_8080550;
    case 0x8080552u: goto L_8080552;
    case 0x8080554u: goto L_8080554;
    case 0x8080556u: goto L_8080556;
    case 0x8080558u: goto L_8080558;
    case 0x808055Au: goto L_808055A;
    case 0x808055Cu: goto L_808055C;
    case 0x808055Eu: goto L_808055E;
    case 0x8080560u: goto L_8080560;
    case 0x8080562u: goto L_8080562;
    case 0x8080564u: goto L_8080564;
    case 0x8080566u: goto L_8080566;
    case 0x8080568u: goto L_8080568;
    case 0x808056Au: goto L_808056A;
    case 0x808056Cu: goto L_808056C;
    case 0x808056Eu: goto L_808056E;
    default: goto bad;
    }
L_8080540: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8080542: cyc -= 2; r7 = r8_;
L_8080544: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8080546: cyc -= 2; r1 = 0x5004u;
L_8080548: cyc -= 2; ADDS(r4, r0, r1);
L_808054A: cyc -= 2; r2 = 0x80B2EC8u;
L_808054C: cyc -= 2; r8_ = r2;
L_808054E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8080550: cyc -= 2; r1 = 0x3FFFu;
L_8080552: cyc -= 2; r12 = r1;
L_8080554: cyc -= 2; r7 = 0x80B7038u;
L_8080556: cyc -= 2; r2 = 0xB004u;
L_8080558: cyc -= 2; ADDS(r1, r0, r2);
L_808055A: cyc -= 2; ADDS(r2, r0, 0x4u);
L_808055C: cyc -= 2; r6 = 0xFFFFC000u;
L_808055E: cyc -= 2; r5 = 0xFFFu;
L_8080560: cyc -= 2; r0 = ldr16(r2 + 0);
L_8080562: cyc -= 2; CMP(r0, r12);
L_8080564: cyc -= 2; if (fc && !fz) { pc = 0x808058Cu; goto out; }
L_8080566: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8080568: cyc -= 2; ADDS(r0, r0, r4);
L_808056A: cyc -= 2; r0 = ldr16(r0 + 0);
L_808056C: cyc -= 2; r0 = r0 + r8_;
L_808056E: cyc -= 2; { pc = 0x8080590u; goto out; }
    pc = 0x8080570u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6866(void)
{
    REGS();
    switch (pc) {
    case 0x808058Cu: goto L_808058C;
    case 0x808058Eu: goto L_808058E;
    case 0x8080590u: goto L_8080590;
    case 0x8080592u: goto L_8080592;
    case 0x8080594u: goto L_8080594;
    case 0x8080596u: goto L_8080596;
    case 0x8080598u: goto L_8080598;
    case 0x808059Au: goto L_808059A;
    case 0x808059Cu: goto L_808059C;
    case 0x808059Eu: goto L_808059E;
    case 0x80805A0u: goto L_80805A0;
    case 0x80805A2u: goto L_80805A2;
    case 0x80805A4u: goto L_80805A4;
    case 0x80805A6u: goto L_80805A6;
    case 0x80805A8u: goto L_80805A8;
    case 0x80805AAu: goto L_80805AA;
    case 0x80805ACu: goto L_80805AC;
    case 0x80805AEu: goto L_80805AE;
    case 0x80805B0u: goto L_80805B0;
    case 0x80805B2u: goto L_80805B2;
    case 0x80805B4u: goto L_80805B4;
    case 0x80805B6u: goto L_80805B6;
    case 0x80805B8u: goto L_80805B8;
    case 0x80805BAu: goto L_80805BA;
    case 0x80805BCu: goto L_80805BC;
    case 0x80805BEu: goto L_80805BE;
    case 0x80805C0u: goto L_80805C0;
    case 0x80805C2u: goto L_80805C2;
    case 0x80805C4u: goto L_80805C4;
    case 0x80805C6u: goto L_80805C6;
    case 0x80805C8u: goto L_80805C8;
    case 0x80805CAu: goto L_80805CA;
    case 0x80805CCu: goto L_80805CC;
    case 0x80805CEu: goto L_80805CE;
    case 0x80805D0u: goto L_80805D0;
    case 0x80805D2u: goto L_80805D2;
    case 0x80805D4u: goto L_80805D4;
    case 0x80805D6u: goto L_80805D6;
    case 0x80805D8u: goto L_80805D8;
    case 0x80805DAu: goto L_80805DA;
    case 0x80805DCu: goto L_80805DC;
    case 0x80805DEu: goto L_80805DE;
    case 0x80805E0u: goto L_80805E0;
    case 0x80805E2u: goto L_80805E2;
    case 0x80805E4u: goto L_80805E4;
    case 0x80805E6u: goto L_80805E6;
    case 0x80805E8u: goto L_80805E8;
    case 0x80805EAu: goto L_80805EA;
    case 0x80805ECu: goto L_80805EC;
    case 0x80805EEu: goto L_80805EE;
    case 0x80805F0u: goto L_80805F0;
    case 0x80805F2u: goto L_80805F2;
    case 0x80805F4u: goto L_80805F4;
    case 0x80805F6u: goto L_80805F6;
    case 0x80805F8u: goto L_80805F8;
    case 0x80805FAu: goto L_80805FA;
    case 0x80805FCu: goto L_80805FC;
    case 0x80805FEu: goto L_80805FE;
    case 0x8080600u: goto L_8080600;
    case 0x8080602u: goto L_8080602;
    case 0x8080604u: goto L_8080604;
    case 0x8080606u: goto L_8080606;
    case 0x8080608u: goto L_8080608;
    case 0x808060Au: goto L_808060A;
    case 0x808060Cu: goto L_808060C;
    case 0x808060Eu: goto L_808060E;
    case 0x8080610u: goto L_8080610;
    case 0x8080612u: goto L_8080612;
    case 0x8080614u: goto L_8080614;
    case 0x8080616u: goto L_8080616;
    case 0x8080618u: goto L_8080618;
    case 0x808061Au: goto L_808061A;
    case 0x808061Cu: goto L_808061C;
    case 0x808061Eu: goto L_808061E;
    default: goto bad;
    }
L_808058C: cyc -= 2; ADDS(r0, r0, r6);
L_808058E: cyc -= 2; ADDS(r0, r0, r7);
L_8080590: cyc -= 2; r0 = rd8(r0 + 0);
L_8080592: cyc -= 2; w8(r1 + 0, r0);
L_8080594: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8080596: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8080598: cyc -= 2; ADDS(r3, r3, 0x1u);
L_808059A: cyc -= 2; CMP(r3, r5);
L_808059C: cyc -= 2; if (!fc || fz) { pc = 0x8080560u; goto out; }
L_808059E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80805A0: cyc -= 2; r8_ = r3;
L_80805A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80805A4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80805A6: cyc -= 2; r3 = 0x3000BF0u;
L_80805A8: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80805AA: cyc -= 2; r1 = ldrsh(r3 + r0);
L_80805AC: cyc -= 2; r0 = ldr16(r3 + 6);
L_80805AE: cyc -= 2; SUBS(r5, r1, r0);
L_80805B0: cyc -= 2; r2 = 0xFu; NZ(r2);
L_80805B2: cyc -= 2; r5 &= r2; NZ(r5);
L_80805B4: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80805B6: cyc -= 2; r0 = ldrsh(r3 + r1);
L_80805B8: cyc -= 2; r1 = ldr16(r3 + 8);
L_80805BA: cyc -= 2; SUBS(r0, r0, r1);
L_80805BC: cyc -= 2; r0 &= r2; NZ(r0);
L_80805BE: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80805C0: cyc -= 2; ADDS(r6, r6, 0x8u);
L_80805C2: cyc -= 2; r2 = ldr16(r3 + 22);
L_80805C4: cyc -= 2; ADDS(r4, r2, 0x0u);
L_80805C6: cyc -= 2; CMP(r4, 0x0u);
L_80805C8: cyc -= 2; if (fz) { pc = 0x8080630u; goto out; }
L_80805CA: cyc -= 2; SUBS(r2, r2, 0x1u);
L_80805CC: cyc -= 2; w16(r3 + 22, r2);
L_80805CE: cyc -= 2; r0 = rd8(r3 + 20);
L_80805D0: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80805D2: cyc -= 2; r1 = 0xEu; NZ(r1);
L_80805D4: cyc -= 2; r2 &= r1; NZ(r2);
L_80805D6: cyc -= 2; ADDS(r0, r0, r2);
L_80805D8: cyc -= 2; r1 = 0x80169E8u;
L_80805DA: cyc -= 2; ADDS(r2, r0, r1);
L_80805DC: cyc -= 2; r4 = 0x2025EB0u;
L_80805DE: cyc -= 2; r1 = ldr32(r4 + 0);
L_80805E0: cyc -= 2; CMP(r1, 0x0u);
L_80805E2: cyc -= 2; if (fz) goto L_80805F6;
L_80805E4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80805E6: cyc -= 2; r0 = ldrsb(r2 + r0);
L_80805E8: cyc -= 2; ADDS(r0, r0, r5);
L_80805EA: cyc -= 2; w16(r1 + 2, r0);
L_80805EC: cyc -= 2; r1 = ldr32(r4 + 0);
L_80805EE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80805F0: cyc -= 2; r0 = ldrsb(r2 + r0);
L_80805F2: cyc -= 2; ADDS(r0, r0, r6);
L_80805F4: cyc -= 2; w16(r1 + 4, r0);
L_80805F6: cyc -= 2; r4 = 0x200B650u;
L_80805F8: cyc -= 2; r1 = ldr32(r4 + 0);
L_80805FA: cyc -= 2; CMP(r1, 0x0u);
L_80805FC: cyc -= 2; if (fz) goto L_8080610;
L_80805FE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8080600: cyc -= 2; r0 = ldrsb(r2 + r0);
L_8080602: cyc -= 2; ADDS(r0, r0, r5);
L_8080604: cyc -= 2; w16(r1 + 2, r0);
L_8080606: cyc -= 2; r1 = ldr32(r4 + 0);
L_8080608: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808060A: cyc -= 2; r0 = ldrsb(r2 + r0);
L_808060C: cyc -= 2; ADDS(r0, r0, r6);
L_808060E: cyc -= 2; w16(r1 + 4, r0);
L_8080610: cyc -= 2; r1 = rd8(r2 + 0);
L_8080612: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8080614: cyc -= 2; ADDS(r0, r0, 0x24u);
L_8080616: cyc -= 2; w8(r0 + 0, r1);
L_8080618: cyc -= 2; r1 = rd8(r2 + 1);
L_808061A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808061C: cyc -= 2; w8(r0 + 0, r1);
L_808061E: cyc -= 2; { pc = 0x8080656u; goto out; }
    pc = 0x8080620u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6867(void)
{
    REGS();
    switch (pc) {
    case 0x8080630u: goto L_8080630;
    case 0x8080632u: goto L_8080632;
    case 0x8080634u: goto L_8080634;
    case 0x8080636u: goto L_8080636;
    case 0x8080638u: goto L_8080638;
    case 0x808063Au: goto L_808063A;
    case 0x808063Cu: goto L_808063C;
    case 0x808063Eu: goto L_808063E;
    case 0x8080640u: goto L_8080640;
    case 0x8080642u: goto L_8080642;
    case 0x8080644u: goto L_8080644;
    case 0x8080646u: goto L_8080646;
    case 0x8080648u: goto L_8080648;
    case 0x808064Au: goto L_808064A;
    case 0x808064Cu: goto L_808064C;
    case 0x808064Eu: goto L_808064E;
    case 0x8080650u: goto L_8080650;
    case 0x8080652u: goto L_8080652;
    case 0x8080654u: goto L_8080654;
    case 0x8080656u: goto L_8080656;
    default: goto bad;
    }
L_8080630: cyc -= 2; r0 = 0x2025EB0u;
L_8080632: cyc -= 2; r1 = ldr32(r0 + 0);
L_8080634: cyc -= 2; CMP(r1, 0x0u);
L_8080636: cyc -= 2; if (fz) goto L_808063E;
L_8080638: cyc -= 2; w16(r1 + 2, r5);
L_808063A: cyc -= 2; r0 = ldr32(r0 + 0);
L_808063C: cyc -= 2; w16(r0 + 4, r6);
L_808063E: cyc -= 2; r0 = 0x200B650u;
L_8080640: cyc -= 2; r1 = ldr32(r0 + 0);
L_8080642: cyc -= 2; CMP(r1, 0x0u);
L_8080644: cyc -= 2; if (fz) goto L_808064C;
L_8080646: cyc -= 2; w16(r1 + 2, r5);
L_8080648: cyc -= 2; r0 = ldr32(r0 + 0);
L_808064A: cyc -= 2; w16(r0 + 4, r6);
L_808064C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808064E: cyc -= 2; ADDS(r0, r0, 0x24u);
L_8080650: cyc -= 2; w8(r0 + 0, r4);
L_8080652: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8080654: cyc -= 2; w8(r0 + 0, r4);
L_8080656: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080658u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6868(void)
{
    REGS();
    switch (pc) {
    case 0x8080660u: goto L_8080660;
    case 0x8080662u: goto L_8080662;
    case 0x8080664u: goto L_8080664;
    case 0x8080666u: goto L_8080666;
    case 0x8080668u: goto L_8080668;
    case 0x808066Au: goto L_808066A;
    case 0x808066Cu: goto L_808066C;
    case 0x808066Eu: goto L_808066E;
    case 0x8080670u: goto L_8080670;
    case 0x8080672u: goto L_8080672;
    case 0x8080674u: goto L_8080674;
    case 0x8080676u: goto L_8080676;
    case 0x8080678u: goto L_8080678;
    case 0x808067Au: goto L_808067A;
    case 0x808067Cu: goto L_808067C;
    case 0x808067Eu: goto L_808067E;
    case 0x8080680u: goto L_8080680;
    case 0x8080682u: goto L_8080682;
    case 0x8080684u: goto L_8080684;
    default: goto bad;
    }
L_8080660: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8080662: cyc -= 2; r14 = 0x8019666u;
L_8080664: cyc -= 2; { u32 t = r14 + 418; r14 = 0x8080667u; pc = t & ~1u; goto out; }
L_8080666: cyc -= 2; r0 = 0x2025EB4u;
L_8080668: cyc -= 2; r4 = 0x3000BF0u;
L_808066A: cyc -= 2; r1 = ldr16(r4 + 30);
L_808066C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_808066E: cyc -= 2; r2 = ldr16(r4 + 32);
L_8080670: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_8080672: cyc -= 2; r14 = 0x807B676u;
L_8080674: cyc -= 2; { u32 t = r14 + 3166; r14 = 0x8080677u; pc = t & ~1u; goto out; }
L_8080676: cyc -= 2; r0 = 0x200B654u;
L_8080678: cyc -= 2; r1 = ldr16(r4 + 30);
L_808067A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_808067C: cyc -= 2; r2 = ldr16(r4 + 32);
L_808067E: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_8080680: cyc -= 2; r14 = 0x807B684u;
L_8080682: cyc -= 2; { u32 t = r14 + 3152; r14 = 0x8080685u; pc = t & ~1u; goto out; }
L_8080684: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080686u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6869(void)
{
    REGS();
    switch (pc) {
    case 0x8080694u: goto L_8080694;
    case 0x8080696u: goto L_8080696;
    case 0x8080698u: goto L_8080698;
    case 0x808069Au: goto L_808069A;
    case 0x808069Cu: goto L_808069C;
    case 0x808069Eu: goto L_808069E;
    case 0x80806A0u: goto L_80806A0;
    case 0x80806A2u: goto L_80806A2;
    case 0x80806A4u: goto L_80806A4;
    case 0x80806A6u: goto L_80806A6;
    case 0x80806A8u: goto L_80806A8;
    case 0x80806AAu: goto L_80806AA;
    case 0x80806ACu: goto L_80806AC;
    case 0x80806AEu: goto L_80806AE;
    case 0x80806B0u: goto L_80806B0;
    case 0x80806B2u: goto L_80806B2;
    case 0x80806B4u: goto L_80806B4;
    case 0x80806B6u: goto L_80806B6;
    case 0x80806B8u: goto L_80806B8;
    case 0x80806BAu: goto L_80806BA;
    case 0x80806BCu: goto L_80806BC;
    case 0x80806BEu: goto L_80806BE;
    case 0x80806C0u: goto L_80806C0;
    case 0x80806C2u: goto L_80806C2;
    case 0x80806C4u: goto L_80806C4;
    case 0x80806C6u: goto L_80806C6;
    case 0x80806C8u: goto L_80806C8;
    default: goto bad;
    }
L_8080694: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8080696: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8080698: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808069A: cyc -= 2; ADDS(r1, r1, 0x58u);
L_808069C: cyc -= 2; r0 = rd8(r4 + 10);
L_808069E: cyc -= 2; r1 = rd8(r1 + 0);
L_80806A0: cyc -= 2; CMP(r0, r1);
L_80806A2: cyc -= 2; if (fz) { pc = 0x80806D0u; goto out; }
L_80806A4: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80806A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80806A8: cyc -= 2; r14 = 0x80036ACu;
L_80806AA: cyc -= 2; { u32 t = r14 + 3224; r14 = 0x80806ADu; pc = t & ~1u; goto out; }
L_80806AC: cyc -= 2; r0 = rd8(r4 + 10);
L_80806AE: cyc -= 2; CMP(r0, 0x5Cu);
L_80806B0: cyc -= 2; if (fz) goto L_80806B4;
L_80806B2: cyc -= 2; { pc = 0x80807E0u; goto out; }
L_80806B4: cyc -= 2; r0 = rd8(r4 + 11);
L_80806B6: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80806B8: cyc -= 2; r1 = 0x80C93E4u;
L_80806BA: cyc -= 2; ADDS(r0, r0, r1);
L_80806BC: cyc -= 2; r0 = rd8(r0 + 0);
L_80806BE: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80806C0: cyc -= 2; r1 &= r0; NZ(r1);
L_80806C2: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80806C4: cyc -= 2; r0 |= r1; NZ(r0);
L_80806C6: cyc -= 2; w8(r4 + 26, r0);
L_80806C8: cyc -= 2; { pc = 0x80807E0u; goto out; }
    pc = 0x80806CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6870(void)
{
    REGS();
    switch (pc) {
    case 0x80806D0u: goto L_80806D0;
    case 0x80806D2u: goto L_80806D2;
    case 0x80806D4u: goto L_80806D4;
    case 0x80806D6u: goto L_80806D6;
    case 0x80806D8u: goto L_80806D8;
    case 0x80806DAu: goto L_80806DA;
    case 0x80806DCu: goto L_80806DC;
    case 0x80806DEu: goto L_80806DE;
    case 0x80806E0u: goto L_80806E0;
    case 0x80806E2u: goto L_80806E2;
    case 0x80806E4u: goto L_80806E4;
    case 0x80806E6u: goto L_80806E6;
    case 0x80806E8u: goto L_80806E8;
    case 0x80806EAu: goto L_80806EA;
    case 0x80806ECu: goto L_80806EC;
    case 0x80806EEu: goto L_80806EE;
    case 0x80806F0u: goto L_80806F0;
    default: goto bad;
    }
L_80806D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80806D2: cyc -= 2; r14 = 0x80036D6u;
L_80806D4: cyc -= 2; { u32 t = r14 + 3194; r14 = 0x80806D7u; pc = t & ~1u; goto out; }
L_80806D6: cyc -= 2; r0 = rd8(r4 + 24);
L_80806D8: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_80806DA: cyc -= 2; CMP(r0, 0x0u);
L_80806DC: cyc -= 2; if (!fz) goto L_80806E0;
L_80806DE: cyc -= 2; { pc = 0x80807E0u; goto out; }
L_80806E0: cyc -= 2; r0 = rd8(r4 + 10);
L_80806E2: cyc -= 2; SUBS(r0, r0, 0x40u);
L_80806E4: cyc -= 2; CMP(r0, 0x22u);
L_80806E6: cyc -= 2; if (fc && !fz) { pc = 0x80807E0u; goto out; }
L_80806E8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80806EA: cyc -= 2; r1 = 0x80806F8u;
L_80806EC: cyc -= 2; ADDS(r0, r0, r1);
L_80806EE: cyc -= 2; r0 = ldr32(r0 + 0);
L_80806F0: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80806F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6871(void)
{
    REGS();
    switch (pc) {
    case 0x8080784u: goto L_8080784;
    case 0x8080786u: goto L_8080786;
    case 0x8080788u: goto L_8080788;
    case 0x808078Au: goto L_808078A;
    case 0x808078Cu: goto L_808078C;
    case 0x808078Eu: goto L_808078E;
    case 0x8080790u: goto L_8080790;
    case 0x8080792u: goto L_8080792;
    case 0x8080794u: goto L_8080794;
    case 0x8080796u: goto L_8080796;
    case 0x8080798u: goto L_8080798;
    case 0x808079Au: goto L_808079A;
    case 0x808079Cu: goto L_808079C;
    case 0x808079Eu: goto L_808079E;
    case 0x80807A0u: goto L_80807A0;
    case 0x80807A2u: goto L_80807A2;
    case 0x80807A4u: goto L_80807A4;
    case 0x80807A6u: goto L_80807A6;
    case 0x80807A8u: goto L_80807A8;
    case 0x80807AAu: goto L_80807AA;
    case 0x80807ACu: goto L_80807AC;
    case 0x80807AEu: goto L_80807AE;
    case 0x80807B0u: goto L_80807B0;
    case 0x80807B2u: goto L_80807B2;
    case 0x80807B4u: goto L_80807B4;
    case 0x80807B6u: goto L_80807B6;
    case 0x80807B8u: goto L_80807B8;
    case 0x80807BAu: goto L_80807BA;
    case 0x80807BCu: goto L_80807BC;
    case 0x80807BEu: goto L_80807BE;
    case 0x80807C0u: goto L_80807C0;
    case 0x80807C2u: goto L_80807C2;
    case 0x80807C4u: goto L_80807C4;
    case 0x80807C6u: goto L_80807C6;
    case 0x80807C8u: goto L_80807C8;
    case 0x80807CAu: goto L_80807CA;
    case 0x80807CCu: goto L_80807CC;
    case 0x80807CEu: goto L_80807CE;
    case 0x80807D0u: goto L_80807D0;
    case 0x80807D2u: goto L_80807D2;
    case 0x80807D4u: goto L_80807D4;
    case 0x80807D6u: goto L_80807D6;
    case 0x80807D8u: goto L_80807D8;
    case 0x80807DAu: goto L_80807DA;
    case 0x80807DCu: goto L_80807DC;
    case 0x80807DEu: goto L_80807DE;
    case 0x80807E0u: goto L_80807E0;
    default: goto bad;
    }
L_8080784: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8080786: cyc -= 2; ADDS(r5, r5, 0x6Au);
L_8080788: cyc -= 2; r0 = rd8(r5 + 0);
L_808078A: cyc -= 2; CMP(r0, 0x0u);
L_808078C: cyc -= 2; if (fz) goto L_8080794;
L_808078E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8080790: cyc -= 2; w8(r5 + 0, r0);
L_8080792: cyc -= 2; goto L_80807E0;
L_8080794: cyc -= 2; r14 = 0x8000798u;
L_8080796: cyc -= 2; { u32 t = r14 + 1792; r14 = 0x8080799u; pc = t & ~1u; goto out; }
L_8080798: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_808079A: cyc -= 2; r0 &= r1; NZ(r0);
L_808079C: cyc -= 2; ADDS(r0, r0, 0xAu);
L_808079E: cyc -= 2; w8(r5 + 0, r0);
L_80807A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80807A2: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80807A4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80807A6: cyc -= 2; r14 = 0x80A17AAu;
L_80807A8: cyc -= 2; { u32 t = r14 + 2590; r14 = 0x80807ABu; pc = t & ~1u; goto out; }
L_80807AA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80807AC: cyc -= 2; CMP(r1, 0x0u);
L_80807AE: cyc -= 2; if (fz) goto L_80807E0;
L_80807B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80807B2: cyc -= 2; ADDS(r0, r0, 0x62u);
L_80807B4: cyc -= 2; r0 = rd8(r0 + 0);
L_80807B6: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80807B8: cyc -= 2; ADDS(r2, r2, 0x62u);
L_80807BA: cyc -= 2; w8(r2 + 0, r0);
L_80807BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80807BE: cyc -= 2; ADDS(r0, r0, 0x63u);
L_80807C0: cyc -= 2; r0 = rd8(r0 + 0);
L_80807C2: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80807C4: cyc -= 2; w8(r2 + 0, r0);
L_80807C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80807C8: cyc -= 2; r14 = 0x806E7CCu;
L_80807CA: cyc -= 2; { u32 t = r14 + 3364; r14 = 0x80807CDu; pc = t & ~1u; goto out; }
L_80807CC: cyc -= 2; goto L_80807E0;
L_80807CE: cyc -= 2; r0 = 0x30010A0u;
L_80807D0: cyc -= 2; r0 = ldr32(r0 + 0);
L_80807D2: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80807D4: cyc -= 2; r0 &= r1; NZ(r0);
L_80807D6: cyc -= 2; CMP(r0, 0x0u);
L_80807D8: cyc -= 2; if (!fz) goto L_80807E0;
L_80807DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80807DC: cyc -= 2; r14 = 0x80A17E0u;
L_80807DE: cyc -= 2; { u32 t = r14 + 3004; r14 = 0x80807E1u; pc = t & ~1u; goto out; }
L_80807E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80807E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6872(void)
{
    REGS();
    switch (pc) {
    case 0x80807E8u: goto L_80807E8;
    case 0x80807EAu: goto L_80807EA;
    case 0x80807ECu: goto L_80807EC;
    case 0x80807EEu: goto L_80807EE;
    case 0x80807F0u: goto L_80807F0;
    case 0x80807F2u: goto L_80807F2;
    case 0x80807F4u: goto L_80807F4;
    case 0x80807F6u: goto L_80807F6;
    case 0x80807F8u: goto L_80807F8;
    case 0x80807FAu: goto L_80807FA;
    case 0x80807FCu: goto L_80807FC;
    case 0x80807FEu: goto L_80807FE;
    case 0x8080800u: goto L_8080800;
    case 0x8080802u: goto L_8080802;
    case 0x8080804u: goto L_8080804;
    case 0x8080806u: goto L_8080806;
    case 0x8080808u: goto L_8080808;
    default: goto bad;
    }
L_80807E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80807EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80807EC: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80807EE: cyc -= 2; r1 = rd8(r0 + 0);
L_80807F0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80807F2: cyc -= 2; r0 &= r1; NZ(r0);
L_80807F4: cyc -= 2; CMP(r0, 0x0u);
L_80807F6: cyc -= 2; if (fz) { pc = 0x80808BEu; goto out; }
L_80807F8: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80807FA: cyc -= 2; r0 &= r1; NZ(r0);
L_80807FC: cyc -= 2; CMP(r0, 0x1Eu);
L_80807FE: cyc -= 2; if (fc && !fz) { pc = 0x80808BEu; goto out; }
L_8080800: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8080802: cyc -= 2; r1 = 0x8080810u;
L_8080804: cyc -= 2; ADDS(r0, r0, r1);
L_8080806: cyc -= 2; r0 = ldr32(r0 + 0);
L_8080808: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x808080Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6873(void)
{
    REGS();
    switch (pc) {
    case 0x808088Cu: goto L_808088C;
    case 0x808088Eu: goto L_808088E;
    case 0x8080890u: goto L_8080890;
    case 0x8080892u: goto L_8080892;
    case 0x8080894u: goto L_8080894;
    case 0x8080896u: goto L_8080896;
    case 0x8080898u: goto L_8080898;
    case 0x808089Au: goto L_808089A;
    case 0x808089Cu: goto L_808089C;
    case 0x808089Eu: goto L_808089E;
    case 0x80808A0u: goto L_80808A0;
    case 0x80808A2u: goto L_80808A2;
    case 0x80808A4u: goto L_80808A4;
    case 0x80808A6u: goto L_80808A6;
    case 0x80808A8u: goto L_80808A8;
    case 0x80808AAu: goto L_80808AA;
    case 0x80808ACu: goto L_80808AC;
    case 0x80808AEu: goto L_80808AE;
    case 0x80808B0u: goto L_80808B0;
    case 0x80808B2u: goto L_80808B2;
    case 0x80808B4u: goto L_80808B4;
    case 0x80808B6u: goto L_80808B6;
    case 0x80808B8u: goto L_80808B8;
    case 0x80808BAu: goto L_80808BA;
    case 0x80808BCu: goto L_80808BC;
    case 0x80808BEu: goto L_80808BE;
    case 0x80808C0u: goto L_80808C0;
    case 0x80808C2u: goto L_80808C2;
    case 0x80808C4u: goto L_80808C4;
    case 0x80808C6u: goto L_80808C6;
    case 0x80808C8u: goto L_80808C8;
    case 0x80808CAu: goto L_80808CA;
    case 0x80808CCu: goto L_80808CC;
    case 0x80808CEu: goto L_80808CE;
    case 0x80808D0u: goto L_80808D0;
    case 0x80808D2u: goto L_80808D2;
    case 0x80808D4u: goto L_80808D4;
    case 0x80808D6u: goto L_80808D6;
    case 0x80808D8u: goto L_80808D8;
    case 0x80808DAu: goto L_80808DA;
    case 0x80808DCu: goto L_80808DC;
    case 0x80808DEu: goto L_80808DE;
    case 0x80808E0u: goto L_80808E0;
    case 0x80808E2u: goto L_80808E2;
    case 0x80808E4u: goto L_80808E4;
    case 0x80808E6u: goto L_80808E6;
    case 0x80808E8u: goto L_80808E8;
    case 0x80808EAu: goto L_80808EA;
    case 0x80808ECu: goto L_80808EC;
    case 0x80808EEu: goto L_80808EE;
    case 0x80808F0u: goto L_80808F0;
    case 0x80808F2u: goto L_80808F2;
    case 0x80808F4u: goto L_80808F4;
    default: goto bad;
    }
L_808088C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808088E: cyc -= 2; w8(r4 + 12, r0);
L_8080890: cyc -= 2; r1 = rd8(r4 + 16);
L_8080892: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8080894: cyc -= 2; r0 &= r1; NZ(r0);
L_8080896: cyc -= 2; w8(r4 + 16, r0);
L_8080898: cyc -= 2; r1 = rd8(r4 + 24);
L_808089A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808089C: cyc -= 2; SUBS(r0, 0u, r0);
L_808089E: cyc -= 2; r0 &= r1; NZ(r0);
L_80808A0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80808A2: cyc -= 2; r0 |= r1; NZ(r0);
L_80808A4: cyc -= 2; w8(r4 + 24, r0);
L_80808A6: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80808A8: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_80808AA: cyc -= 2; r1 = rd8(r2 + 0);
L_80808AC: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80808AE: cyc -= 2; r0 |= r1; NZ(r0);
L_80808B0: cyc -= 2; w8(r2 + 0, r0);
L_80808B2: cyc -= 2; r0 = ldr32(r4 + 76);
L_80808B4: cyc -= 2; w32(r4 + 84, r0);
L_80808B6: cyc -= 2; goto L_80808BE;
L_80808B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80808BA: cyc -= 2; r14 = 0x80808BEu;
L_80808BC: cyc -= 2; { u32 t = r14 + 1710; r14 = 0x80808BFu; pc = t & ~1u; goto out; }
L_80808BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80808C0: cyc -= 2; r14 = 0x806E8C4u;
L_80808C2: cyc -= 2; { u32 t = r14 + 1692; r14 = 0x80808C5u; pc = t & ~1u; goto out; }
L_80808C4: cyc -= 2; CMP(r0, 0x0u);
L_80808C6: cyc -= 2; if (fz) goto L_80808D0;
L_80808C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80808CA: cyc -= 2; r14 = 0x80808CEu;
L_80808CC: cyc -= 2; { u32 t = r14 + 1218; r14 = 0x80808CFu; pc = t & ~1u; goto out; }
L_80808CE: cyc -= 2; goto L_80808E0;
L_80808D0: cyc -= 2; r0 = 0x811DF1Cu;
L_80808D2: cyc -= 2; r1 = rd8(r4 + 12);
L_80808D4: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80808D6: cyc -= 2; ADDS(r1, r1, r0);
L_80808D8: cyc -= 2; r1 = ldr32(r1 + 0);
L_80808DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80808DC: cyc -= 2; r14 = 0x80008E0u;
L_80808DE: cyc -= 2; { u32 t = r14 + 1628; r14 = 0x80808E1u; pc = t & ~1u; goto out; }
L_80808E0: cyc -= 2; r0 = rd8(r4 + 10);
L_80808E2: cyc -= 2; CMP(r0, 0x5Cu);
L_80808E4: cyc -= 2; if (!fz) goto L_80808EE;
L_80808E6: cyc -= 2; r1 = 0x2034350u;
L_80808E8: cyc -= 2; r0 = rd8(r1 + 4);
L_80808EA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80808EC: cyc -= 2; w8(r1 + 4, r0);
L_80808EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80808F0: cyc -= 2; r14 = 0x807F8F4u;
L_80808F2: cyc -= 2; { u32 t = r14 + 3488; r14 = 0x80808F5u; pc = t & ~1u; goto out; }
L_80808F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80808F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6874(void)
{
    REGS();
    switch (pc) {
    case 0x8080900u: goto L_8080900;
    case 0x8080902u: goto L_8080902;
    case 0x8080904u: goto L_8080904;
    case 0x8080906u: goto L_8080906;
    case 0x8080908u: goto L_8080908;
    case 0x808090Au: goto L_808090A;
    case 0x808090Cu: goto L_808090C;
    case 0x808090Eu: goto L_808090E;
    case 0x8080910u: goto L_8080910;
    case 0x8080912u: goto L_8080912;
    case 0x8080914u: goto L_8080914;
    case 0x8080916u: goto L_8080916;
    case 0x8080918u: goto L_8080918;
    case 0x808091Au: goto L_808091A;
    case 0x808091Cu: goto L_808091C;
    case 0x808091Eu: goto L_808091E;
    case 0x8080920u: goto L_8080920;
    case 0x8080922u: goto L_8080922;
    case 0x8080924u: goto L_8080924;
    case 0x8080926u: goto L_8080926;
    case 0x8080928u: goto L_8080928;
    case 0x808092Au: goto L_808092A;
    case 0x808092Cu: goto L_808092C;
    case 0x808092Eu: goto L_808092E;
    case 0x8080930u: goto L_8080930;
    case 0x8080932u: goto L_8080932;
    case 0x8080934u: goto L_8080934;
    case 0x8080936u: goto L_8080936;
    case 0x8080938u: goto L_8080938;
    case 0x808093Au: goto L_808093A;
    case 0x808093Cu: goto L_808093C;
    case 0x808093Eu: goto L_808093E;
    case 0x8080940u: goto L_8080940;
    case 0x8080942u: goto L_8080942;
    case 0x8080944u: goto L_8080944;
    case 0x8080946u: goto L_8080946;
    case 0x8080948u: goto L_8080948;
    case 0x808094Au: goto L_808094A;
    case 0x808094Cu: goto L_808094C;
    case 0x808094Eu: goto L_808094E;
    case 0x8080950u: goto L_8080950;
    case 0x8080952u: goto L_8080952;
    case 0x8080954u: goto L_8080954;
    case 0x8080956u: goto L_8080956;
    case 0x8080958u: goto L_8080958;
    case 0x808095Au: goto L_808095A;
    case 0x808095Cu: goto L_808095C;
    case 0x808095Eu: goto L_808095E;
    case 0x8080960u: goto L_8080960;
    case 0x8080962u: goto L_8080962;
    case 0x8080964u: goto L_8080964;
    case 0x8080966u: goto L_8080966;
    case 0x8080968u: goto L_8080968;
    case 0x808096Au: goto L_808096A;
    case 0x808096Cu: goto L_808096C;
    case 0x808096Eu: goto L_808096E;
    case 0x8080970u: goto L_8080970;
    case 0x8080972u: goto L_8080972;
    case 0x8080974u: goto L_8080974;
    case 0x8080976u: goto L_8080976;
    case 0x8080978u: goto L_8080978;
    case 0x808097Au: goto L_808097A;
    default: goto bad;
    }
L_8080900: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8080902: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8080904: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8080906: cyc -= 2; ADDS(r1, r1, 0x86u);
L_8080908: cyc -= 2; r0 = ldr16(r1 + 0);
L_808090A: cyc -= 2; CMP(r0, 0x0u);
L_808090C: cyc -= 2; if (fz) goto L_808091A;
L_808090E: cyc -= 2; r14 = 0x807B912u;
L_8080910: cyc -= 2; { u32 t = r14 + 3318; r14 = 0x8080913u; pc = t & ~1u; goto out; }
L_8080912: cyc -= 2; CMP(r0, 0x0u);
L_8080914: cyc -= 2; if (fz) goto L_808091A;
L_8080916: cyc -= 2; r14 = 0x805D91Au;
L_8080918: cyc -= 2; { u32 t = r14 + 2286; r14 = 0x808091Bu; pc = t & ~1u; goto out; }
L_808091A: cyc -= 2; r0 = rd8(r4 + 10);
L_808091C: cyc -= 2; CMP(r0, 0x60u);
L_808091E: cyc -= 2; if (!fz) goto L_8080922;
L_8080920: cyc -= 2; { pc = 0x8080A5Cu; goto out; }
L_8080922: cyc -= 2; r1 = rd8(r4 + 24);
L_8080924: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8080926: cyc -= 2; SUBS(r0, 0u, r0);
L_8080928: cyc -= 2; r0 &= r1; NZ(r0);
L_808092A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808092C: cyc -= 2; r0 |= r1; NZ(r0);
L_808092E: cyc -= 2; w8(r4 + 24, r0);
L_8080930: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8080932: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8080934: cyc -= 2; r1 = rd8(r2 + 0);
L_8080936: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8080938: cyc -= 2; SUBS(r0, 0u, r0);
L_808093A: cyc -= 2; r0 &= r1; NZ(r0);
L_808093C: cyc -= 2; r1 = 0x18u; NZ(r1);
L_808093E: cyc -= 2; r0 |= r1; NZ(r0);
L_8080940: cyc -= 2; w8(r2 + 0, r0);
L_8080942: cyc -= 2; r1 = rd8(r4 + 24);
L_8080944: cyc -= 2; r0 = 0x31u; NZ(r0);
L_8080946: cyc -= 2; SUBS(r0, 0u, r0);
L_8080948: cyc -= 2; r0 &= r1; NZ(r0);
L_808094A: cyc -= 2; w8(r4 + 24, r0);
L_808094C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808094E: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8080950: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8080952: cyc -= 2; w8(r1 + 0, r0);
L_8080954: cyc -= 2; SUBS(r1, r1, 0x3u);
L_8080956: cyc -= 2; r0 = 0x47u; NZ(r0);
L_8080958: cyc -= 2; w8(r1 + 0, r0);
L_808095A: cyc -= 2; ADDS(r1, r1, 0x4u);
L_808095C: cyc -= 2; r0 = 0x44u; NZ(r0);
L_808095E: cyc -= 2; w8(r1 + 0, r0);
L_8080960: cyc -= 2; ADDS(r1, r1, 0x5u);
L_8080962: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8080964: cyc -= 2; w8(r1 + 0, r0);
L_8080966: cyc -= 2; r0 = 0x80FC6ECu;
L_8080968: cyc -= 2; w32(r4 + 72, r0);
L_808096A: cyc -= 2; r0 = rd8(r4 + 10);
L_808096C: cyc -= 2; SUBS(r0, r0, 0x3Fu);
L_808096E: cyc -= 2; CMP(r0, 0x20u);
L_8080970: cyc -= 2; if (fc && !fz) { pc = 0x8080A10u; goto out; }
L_8080972: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8080974: cyc -= 2; r1 = 0x8080984u;
L_8080976: cyc -= 2; ADDS(r0, r0, r1);
L_8080978: cyc -= 2; r0 = ldr32(r0 + 0);
L_808097A: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x808097Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6875(void)
{
    REGS();
    switch (pc) {
    case 0x8080A08u: goto L_8080A08;
    case 0x8080A0Au: goto L_8080A0A;
    case 0x8080A0Cu: goto L_8080A0C;
    case 0x8080A0Eu: goto L_8080A0E;
    case 0x8080A10u: goto L_8080A10;
    case 0x8080A12u: goto L_8080A12;
    case 0x8080A14u: goto L_8080A14;
    case 0x8080A16u: goto L_8080A16;
    case 0x8080A18u: goto L_8080A18;
    case 0x8080A1Au: goto L_8080A1A;
    case 0x8080A1Cu: goto L_8080A1C;
    case 0x8080A1Eu: goto L_8080A1E;
    case 0x8080A20u: goto L_8080A20;
    case 0x8080A22u: goto L_8080A22;
    case 0x8080A24u: goto L_8080A24;
    case 0x8080A26u: goto L_8080A26;
    case 0x8080A28u: goto L_8080A28;
    case 0x8080A2Au: goto L_8080A2A;
    case 0x8080A2Cu: goto L_8080A2C;
    case 0x8080A2Eu: goto L_8080A2E;
    case 0x8080A30u: goto L_8080A30;
    case 0x8080A32u: goto L_8080A32;
    case 0x8080A34u: goto L_8080A34;
    case 0x8080A36u: goto L_8080A36;
    case 0x8080A38u: goto L_8080A38;
    case 0x8080A3Au: goto L_8080A3A;
    case 0x8080A3Cu: goto L_8080A3C;
    case 0x8080A3Eu: goto L_8080A3E;
    case 0x8080A40u: goto L_8080A40;
    case 0x8080A42u: goto L_8080A42;
    case 0x8080A44u: goto L_8080A44;
    case 0x8080A46u: goto L_8080A46;
    case 0x8080A48u: goto L_8080A48;
    case 0x8080A4Au: goto L_8080A4A;
    case 0x8080A4Cu: goto L_8080A4C;
    case 0x8080A4Eu: goto L_8080A4E;
    case 0x8080A50u: goto L_8080A50;
    case 0x8080A52u: goto L_8080A52;
    case 0x8080A54u: goto L_8080A54;
    default: goto bad;
    }
L_8080A08: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8080A0A: cyc -= 2; ADDS(r1, r1, 0x3Bu);
L_8080A0C: cyc -= 2; r0 = 0x17u; NZ(r0);
L_8080A0E: cyc -= 2; goto L_8080A16;
L_8080A10: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8080A12: cyc -= 2; ADDS(r1, r1, 0x3Bu);
L_8080A14: cyc -= 2; r0 = 0x11u; NZ(r0);
L_8080A16: cyc -= 2; w8(r1 + 0, r0);
L_8080A18: cyc -= 2; r0 = rd8(r4 + 14);
L_8080A1A: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8080A1C: cyc -= 2; ADDS(r5, r5, 0x69u);
L_8080A1E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8080A20: cyc -= 2; w8(r5 + 0, r0);
L_8080A22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080A24: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_8080A26: cyc -= 2; w8(r0 + 0, r2);
L_8080A28: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8080A2A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8080A2C: cyc -= 2; w16(r0 + 0, r2);
L_8080A2E: cyc -= 2; SUBS(r0, r0, 0x4u);
L_8080A30: cyc -= 2; w8(r0 + 0, r1);
L_8080A32: cyc -= 2; w8(r4 + 14, r1);
L_8080A34: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080A36: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8080A38: cyc -= 2; r14 = 0x805DA3Cu;
L_8080A3A: cyc -= 2; { u32 t = r14 + 1004; r14 = 0x8080A3Du; pc = t & ~1u; goto out; }
L_8080A3C: cyc -= 2; r0 = rd8(r4 + 10);
L_8080A3E: cyc -= 2; r14 = 0x8080A42u;
L_8080A40: cyc -= 2; { u32 t = r14 + 1038; r14 = 0x8080A43u; pc = t & ~1u; goto out; }
L_8080A42: cyc -= 2; w8(r4 + 28, r0);
L_8080A44: cyc -= 2; r1 = 0x811DF30u;
L_8080A46: cyc -= 2; r0 = rd8(r5 + 0);
L_8080A48: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8080A4A: cyc -= 2; ADDS(r0, r0, r1);
L_8080A4C: cyc -= 2; r1 = ldr32(r0 + 0);
L_8080A4E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080A50: cyc -= 2; r14 = 0x8000A54u;
L_8080A52: cyc -= 2; { u32 t = r14 + 1256; r14 = 0x8080A55u; pc = t & ~1u; goto out; }
L_8080A54: cyc -= 2; { pc = 0x8080A84u; goto out; }
    pc = 0x8080A56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6876(void)
{
    REGS();
    switch (pc) {
    case 0x8080A5Cu: goto L_8080A5C;
    case 0x8080A5Eu: goto L_8080A5E;
    case 0x8080A60u: goto L_8080A60;
    case 0x8080A62u: goto L_8080A62;
    case 0x8080A64u: goto L_8080A64;
    case 0x8080A66u: goto L_8080A66;
    case 0x8080A68u: goto L_8080A68;
    case 0x8080A6Au: goto L_8080A6A;
    case 0x8080A6Cu: goto L_8080A6C;
    case 0x8080A6Eu: goto L_8080A6E;
    case 0x8080A70u: goto L_8080A70;
    case 0x8080A72u: goto L_8080A72;
    case 0x8080A74u: goto L_8080A74;
    case 0x8080A76u: goto L_8080A76;
    case 0x8080A78u: goto L_8080A78;
    case 0x8080A7Au: goto L_8080A7A;
    case 0x8080A7Cu: goto L_8080A7C;
    case 0x8080A7Eu: goto L_8080A7E;
    case 0x8080A80u: goto L_8080A80;
    case 0x8080A82u: goto L_8080A82;
    case 0x8080A84u: goto L_8080A84;
    default: goto bad;
    }
L_8080A5C: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8080A5E: cyc -= 2; r1 = 0x60u; NZ(r1);
L_8080A60: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8080A62: cyc -= 2; r14 = 0x80A1A66u;
L_8080A64: cyc -= 2; { u32 t = r14 + 1814; r14 = 0x8080A67u; pc = t & ~1u; goto out; }
L_8080A66: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8080A68: cyc -= 2; CMP(r1, 0x0u);
L_8080A6A: cyc -= 2; if (fz) goto L_8080A84;
L_8080A6C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8080A6E: cyc -= 2; w8(r1 + 14, r0);
L_8080A70: cyc -= 2; r0 = rd8(r4 + 14);
L_8080A72: cyc -= 2; CMP(r0, 0x1u);
L_8080A74: cyc -= 2; if (!fz) goto L_8080A7A;
L_8080A76: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8080A78: cyc -= 2; w8(r1 + 11, r0);
L_8080A7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080A7C: cyc -= 2; r14 = 0x806EA80u;
L_8080A7E: cyc -= 2; { u32 t = r14 + 2532; r14 = 0x8080A81u; pc = t & ~1u; goto out; }
L_8080A80: cyc -= 2; r14 = 0x805DA84u;
L_8080A82: cyc -= 2; { u32 t = r14 + 1924; r14 = 0x8080A85u; pc = t & ~1u; goto out; }
L_8080A84: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080A86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6877(void)
{
    REGS();
    switch (pc) {
    case 0x8080A88u: goto L_8080A88;
    case 0x8080A8Au: goto L_8080A8A;
    case 0x8080A8Cu: goto L_8080A8C;
    case 0x8080A8Eu: goto L_8080A8E;
    case 0x8080A90u: goto L_8080A90;
    case 0x8080A92u: goto L_8080A92;
    case 0x8080A94u: goto L_8080A94;
    case 0x8080A96u: goto L_8080A96;
    case 0x8080A98u: goto L_8080A98;
    case 0x8080A9Au: goto L_8080A9A;
    case 0x8080A9Cu: goto L_8080A9C;
    case 0x8080A9Eu: goto L_8080A9E;
    case 0x8080AA0u: goto L_8080AA0;
    case 0x8080AA2u: goto L_8080AA2;
    case 0x8080AA4u: goto L_8080AA4;
    case 0x8080AA6u: goto L_8080AA6;
    case 0x8080AA8u: goto L_8080AA8;
    case 0x8080AAAu: goto L_8080AAA;
    case 0x8080AACu: goto L_8080AAC;
    case 0x8080AAEu: goto L_8080AAE;
    case 0x8080AB0u: goto L_8080AB0;
    case 0x8080AB2u: goto L_8080AB2;
    case 0x8080AB4u: goto L_8080AB4;
    case 0x8080AB6u: goto L_8080AB6;
    case 0x8080AB8u: goto L_8080AB8;
    case 0x8080ABAu: goto L_8080ABA;
    case 0x8080ABCu: goto L_8080ABC;
    case 0x8080ABEu: goto L_8080ABE;
    case 0x8080AC0u: goto L_8080AC0;
    case 0x8080AC2u: goto L_8080AC2;
    case 0x8080AC4u: goto L_8080AC4;
    case 0x8080AC6u: goto L_8080AC6;
    case 0x8080AC8u: goto L_8080AC8;
    case 0x8080ACAu: goto L_8080ACA;
    case 0x8080ACCu: goto L_8080ACC;
    case 0x8080ACEu: goto L_8080ACE;
    case 0x8080AD0u: goto L_8080AD0;
    case 0x8080AD2u: goto L_8080AD2;
    case 0x8080AD4u: goto L_8080AD4;
    case 0x8080AD6u: goto L_8080AD6;
    case 0x8080AD8u: goto L_8080AD8;
    default: goto bad;
    }
L_8080A88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8080A8A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8080A8C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8080A8E: cyc -= 2; w8(r4 + 12, r0);
L_8080A90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080A92: cyc -= 2; r14 = 0x8080A96u;
L_8080A94: cyc -= 2; { u32 t = r14 + 994; r14 = 0x8080A97u; pc = t & ~1u; goto out; }
L_8080A96: cyc -= 2; r1 = rd8(r4 + 21);
L_8080A98: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8080A9A: cyc -= 2; r0 &= r1; NZ(r0);
L_8080A9C: cyc -= 2; CMP(r0, 0x0u);
L_8080A9E: cyc -= 2; if (fz) goto L_8080AB6;
L_8080AA0: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_8080AA2: cyc -= 2; r0 &= r1; NZ(r0);
L_8080AA4: cyc -= 2; w8(r4 + 21, r0);
L_8080AA6: cyc -= 2; r1 = 0x24u; NZ(r1);
L_8080AA8: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8080AAA: cyc -= 2; CMP(r0, 0x0u);
L_8080AAC: cyc -= 2; if (!fz) goto L_8080ABC;
L_8080AAE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8080AB0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8080AB2: cyc -= 2; w16(r4 + 36, r0);
L_8080AB4: cyc -= 2; goto L_8080ABC;
L_8080AB6: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8080AB8: cyc -= 2; r0 |= r1; NZ(r0);
L_8080ABA: cyc -= 2; w8(r4 + 21, r0);
L_8080ABC: cyc -= 2; r0 = ldr32(r4 + 32);
L_8080ABE: cyc -= 2; CMP(r0, 0x0u);
L_8080AC0: cyc -= 2; if (!fz) goto L_8080AC8;
L_8080AC2: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8080AC4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8080AC6: cyc -= 2; w32(r4 + 32, r0);
L_8080AC8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080ACA: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8080ACC: cyc -= 2; r0 = rd8(r0 + 0);
L_8080ACE: cyc -= 2; CMP(r0, 0x2u);
L_8080AD0: cyc -= 2; if (!fz) goto L_8080AD8;
L_8080AD2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080AD4: cyc -= 2; r14 = 0x8015AD8u;
L_8080AD6: cyc -= 2; { u32 t = r14 + 3996; r14 = 0x8080AD9u; pc = t & ~1u; goto out; }
L_8080AD8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080ADAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6878(void)
{
    REGS();
    switch (pc) {
    case 0x8080ADCu: goto L_8080ADC;
    case 0x8080ADEu: goto L_8080ADE;
    case 0x8080AE0u: goto L_8080AE0;
    case 0x8080AE2u: goto L_8080AE2;
    case 0x8080AE4u: goto L_8080AE4;
    case 0x8080AE6u: goto L_8080AE6;
    case 0x8080AE8u: goto L_8080AE8;
    case 0x8080AEAu: goto L_8080AEA;
    case 0x8080AECu: goto L_8080AEC;
    case 0x8080AEEu: goto L_8080AEE;
    case 0x8080AF0u: goto L_8080AF0;
    case 0x8080AF2u: goto L_8080AF2;
    case 0x8080AF4u: goto L_8080AF4;
    case 0x8080AF6u: goto L_8080AF6;
    case 0x8080AF8u: goto L_8080AF8;
    case 0x8080AFAu: goto L_8080AFA;
    case 0x8080AFCu: goto L_8080AFC;
    case 0x8080AFEu: goto L_8080AFE;
    case 0x8080B00u: goto L_8080B00;
    case 0x8080B02u: goto L_8080B02;
    case 0x8080B04u: goto L_8080B04;
    case 0x8080B06u: goto L_8080B06;
    case 0x8080B08u: goto L_8080B08;
    case 0x8080B0Au: goto L_8080B0A;
    case 0x8080B0Cu: goto L_8080B0C;
    case 0x8080B0Eu: goto L_8080B0E;
    default: goto bad;
    }
L_8080ADC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8080ADE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8080AE0: cyc -= 2; r0 = rd8(r2 + 10);
L_8080AE2: cyc -= 2; CMP(r0, 0x5Fu);
L_8080AE4: cyc -= 2; if (fz) goto L_8080AEE;
L_8080AE6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8080AE8: cyc -= 2; r14 = 0x8080AECu;
L_8080AEA: cyc -= 2; { u32 t = r14 + 1152; r14 = 0x8080AEDu; pc = t & ~1u; goto out; }
L_8080AEC: cyc -= 2; goto L_8080B0E;
L_8080AEE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8080AF0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8080AF2: cyc -= 2; w8(r2 + 12, r0);
L_8080AF4: cyc -= 2; w8(r2 + 13, r1);
L_8080AF6: cyc -= 2; r1 = rd8(r2 + 16);
L_8080AF8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8080AFA: cyc -= 2; r0 |= r1; NZ(r0);
L_8080AFC: cyc -= 2; w8(r2 + 16, r0);
L_8080AFE: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8080B00: cyc -= 2; ADDS(r1, r1, 0x3Bu);
L_8080B02: cyc -= 2; r0 = 0x11u; NZ(r0);
L_8080B04: cyc -= 2; w8(r1 + 0, r0);
L_8080B06: cyc -= 2; r0 = 0x3001160u;
L_8080B08: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8080B0A: cyc -= 2; r14 = 0x806EB0Eu;
L_8080B0C: cyc -= 2; { u32 t = r14 + 2390; r14 = 0x8080B0Fu; pc = t & ~1u; goto out; }
L_8080B0E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080B10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6879(void)
{
    REGS();
    switch (pc) {
    case 0x8080B14u: goto L_8080B14;
    case 0x8080B16u: goto L_8080B16;
    case 0x8080B18u: goto L_8080B18;
    case 0x8080B1Au: goto L_8080B1A;
    case 0x8080B1Cu: goto L_8080B1C;
    case 0x8080B1Eu: goto L_8080B1E;
    case 0x8080B20u: goto L_8080B20;
    case 0x8080B22u: goto L_8080B22;
    case 0x8080B24u: goto L_8080B24;
    case 0x8080B26u: goto L_8080B26;
    case 0x8080B28u: goto L_8080B28;
    case 0x8080B2Au: goto L_8080B2A;
    case 0x8080B2Cu: goto L_8080B2C;
    default: goto bad;
    }
L_8080B14: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8080B16: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8080B18: cyc -= 2; r14 = 0x8080B1Cu;
L_8080B1A: cyc -= 2; { u32 t = r14 + 860; r14 = 0x8080B1Du; pc = t & ~1u; goto out; }
L_8080B1C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8080B1E: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_8080B20: cyc -= 2; r0 = ldr16(r1 + 0);
L_8080B22: cyc -= 2; ADDS(r0, r0, 0x50u);
L_8080B24: cyc -= 2; w16(r1 + 0, r0);
L_8080B26: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080B28: cyc -= 2; r14 = 0x8080B2Cu;
L_8080B2A: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8080B2Du; pc = t & ~1u; goto out; }
L_8080B2C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080B2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6880(void)
{
    REGS();
    switch (pc) {
    case 0x8080B30u: goto L_8080B30;
    case 0x8080B32u: goto L_8080B32;
    case 0x8080B34u: goto L_8080B34;
    case 0x8080B36u: goto L_8080B36;
    case 0x8080B38u: goto L_8080B38;
    case 0x8080B3Au: goto L_8080B3A;
    case 0x8080B3Cu: goto L_8080B3C;
    case 0x8080B3Eu: goto L_8080B3E;
    case 0x8080B40u: goto L_8080B40;
    case 0x8080B42u: goto L_8080B42;
    case 0x8080B44u: goto L_8080B44;
    case 0x8080B46u: goto L_8080B46;
    case 0x8080B48u: goto L_8080B48;
    case 0x8080B4Au: goto L_8080B4A;
    case 0x8080B4Cu: goto L_8080B4C;
    case 0x8080B4Eu: goto L_8080B4E;
    case 0x8080B50u: goto L_8080B50;
    case 0x8080B52u: goto L_8080B52;
    case 0x8080B54u: goto L_8080B54;
    case 0x8080B56u: goto L_8080B56;
    case 0x8080B58u: goto L_8080B58;
    case 0x8080B5Au: goto L_8080B5A;
    case 0x8080B5Cu: goto L_8080B5C;
    case 0x8080B5Eu: goto L_8080B5E;
    default: goto bad;
    }
L_8080B30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8080B32: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8080B34: cyc -= 2; w8(r0 + 12, r1);
L_8080B36: cyc -= 2; r2 = rd8(r0 + 16);
L_8080B38: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8080B3A: cyc -= 2; r1 |= r2; NZ(r1);
L_8080B3C: cyc -= 2; w8(r0 + 16, r1);
L_8080B3E: cyc -= 2; r1 = 0xFF80u;
L_8080B40: cyc -= 2; w16(r0 + 54, r1);
L_8080B42: cyc -= 2; r3 = rd8(r0 + 27);
L_8080B44: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8080B46: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8080B48: cyc -= 2; r1 &= r3; NZ(r1);
L_8080B4A: cyc -= 2; r3 = 0x40u; NZ(r3);
L_8080B4C: cyc -= 2; r1 |= r3; NZ(r1);
L_8080B4E: cyc -= 2; w8(r0 + 27, r1);
L_8080B50: cyc -= 2; r1 = rd8(r0 + 25);
L_8080B52: cyc -= 2; r2 &= r1; NZ(r2);
L_8080B54: cyc -= 2; r2 |= r3; NZ(r2);
L_8080B56: cyc -= 2; w8(r0 + 25, r2);
L_8080B58: cyc -= 2; r0 = 0x12Du;
L_8080B5A: cyc -= 2; r14 = 0x80A1B5Eu;
L_8080B5C: cyc -= 2; { u32 t = r14 + 3874; r14 = 0x8080B5Fu; pc = t & ~1u; goto out; }
L_8080B5E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080B60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6881(void)
{
    REGS();
    switch (pc) {
    case 0x8080B68u: goto L_8080B68;
    case 0x8080B6Au: goto L_8080B6A;
    case 0x8080B6Cu: goto L_8080B6C;
    case 0x8080B6Eu: goto L_8080B6E;
    case 0x8080B70u: goto L_8080B70;
    case 0x8080B72u: goto L_8080B72;
    case 0x8080B74u: goto L_8080B74;
    case 0x8080B76u: goto L_8080B76;
    case 0x8080B78u: goto L_8080B78;
    case 0x8080B7Au: goto L_8080B7A;
    case 0x8080B7Cu: goto L_8080B7C;
    case 0x8080B7Eu: goto L_8080B7E;
    case 0x8080B80u: goto L_8080B80;
    case 0x8080B82u: goto L_8080B82;
    case 0x8080B84u: goto L_8080B84;
    case 0x8080B86u: goto L_8080B86;
    case 0x8080B88u: goto L_8080B88;
    default: goto bad;
    }
L_8080B68: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8080B6A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8080B6C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8080B6E: cyc -= 2; w8(r2 + 12, r0);
L_8080B70: cyc -= 2; r1 = rd8(r2 + 16);
L_8080B72: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8080B74: cyc -= 2; r0 |= r1; NZ(r0);
L_8080B76: cyc -= 2; w8(r2 + 16, r0);
L_8080B78: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8080B7A: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8080B7C: cyc -= 2; r0 = rd8(r0 + 0);
L_8080B7E: cyc -= 2; CMP(r0, 0x2u);
L_8080B80: cyc -= 2; if (!fz) goto L_8080B88;
L_8080B82: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8080B84: cyc -= 2; r14 = 0x8015B88u;
L_8080B86: cyc -= 2; { u32 t = r14 + 3820; r14 = 0x8080B89u; pc = t & ~1u; goto out; }
L_8080B88: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080B8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6882(void)
{
    REGS();
    switch (pc) {
    case 0x8080B8Cu: goto L_8080B8C;
    case 0x8080B8Eu: goto L_8080B8E;
    case 0x8080B90u: goto L_8080B90;
    case 0x8080B92u: goto L_8080B92;
    case 0x8080B94u: goto L_8080B94;
    case 0x8080B96u: goto L_8080B96;
    case 0x8080B98u: goto L_8080B98;
    case 0x8080B9Au: goto L_8080B9A;
    case 0x8080B9Cu: goto L_8080B9C;
    case 0x8080B9Eu: goto L_8080B9E;
    case 0x8080BA0u: goto L_8080BA0;
    case 0x8080BA2u: goto L_8080BA2;
    case 0x8080BA4u: goto L_8080BA4;
    case 0x8080BA6u: goto L_8080BA6;
    case 0x8080BA8u: goto L_8080BA8;
    case 0x8080BAAu: goto L_8080BAA;
    case 0x8080BACu: goto L_8080BAC;
    case 0x8080BAEu: goto L_8080BAE;
    case 0x8080BB0u: goto L_8080BB0;
    case 0x8080BB2u: goto L_8080BB2;
    case 0x8080BB4u: goto L_8080BB4;
    default: goto bad;
    }
L_8080B8C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8080B8E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8080B90: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8080B92: cyc -= 2; w8(r4 + 12, r0);
L_8080B94: cyc -= 2; r1 = rd8(r4 + 24);
L_8080B96: cyc -= 2; SUBS(r0, r0, 0x6u);
L_8080B98: cyc -= 2; r0 &= r1; NZ(r0);
L_8080B9A: cyc -= 2; w8(r4 + 24, r0);
L_8080B9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080B9E: cyc -= 2; r14 = 0x7FFFBA2u;
L_8080BA0: cyc -= 2; { u32 t = r14 + 1862; r14 = 0x8080BA3u; pc = t & ~1u; goto out; }
L_8080BA2: cyc -= 2; ADDS(r4, r4, 0x6Eu);
L_8080BA4: cyc -= 2; w16(r4 + 0, r0);
L_8080BA6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8080BA8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8080BAA: cyc -= 2; w8(r0 + 12, r1);
L_8080BAC: cyc -= 2; r2 = rd8(r0 + 24);
L_8080BAE: cyc -= 2; SUBS(r1, r1, 0x6u);
L_8080BB0: cyc -= 2; r1 &= r2; NZ(r1);
L_8080BB2: cyc -= 2; w8(r0 + 24, r1);
L_8080BB4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8080BB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6883(void)
{
    REGS();
    switch (pc) {
    case 0x8080BB8u: goto L_8080BB8;
    case 0x8080BBAu: goto L_8080BBA;
    case 0x8080BBCu: goto L_8080BBC;
    case 0x8080BBEu: goto L_8080BBE;
    case 0x8080BC0u: goto L_8080BC0;
    case 0x8080BC2u: goto L_8080BC2;
    case 0x8080BC4u: goto L_8080BC4;
    default: goto bad;
    }
L_8080BB8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8080BBA: cyc -= 2; r14 = 0x807FBBEu;
L_8080BBC: cyc -= 2; { u32 t = r14 + 4010; r14 = 0x8080BBFu; pc = t & ~1u; goto out; }
L_8080BBE: cyc -= 2; r0 = 0x215u;
L_8080BC0: cyc -= 2; r14 = 0x80A1BC4u;
L_8080BC2: cyc -= 2; { u32 t = r14 + 3772; r14 = 0x8080BC5u; pc = t & ~1u; goto out; }
L_8080BC4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080BC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6884(void)
{
    REGS();
    switch (pc) {
    case 0x8080BCCu: goto L_8080BCC;
    case 0x8080BCEu: goto L_8080BCE;
    case 0x8080BD0u: goto L_8080BD0;
    case 0x8080BD2u: goto L_8080BD2;
    case 0x8080BD4u: goto L_8080BD4;
    case 0x8080BD6u: goto L_8080BD6;
    case 0x8080BD8u: goto L_8080BD8;
    case 0x8080BDAu: goto L_8080BDA;
    case 0x8080BDCu: goto L_8080BDC;
    case 0x8080BDEu: goto L_8080BDE;
    case 0x8080BE0u: goto L_8080BE0;
    case 0x8080BE2u: goto L_8080BE2;
    case 0x8080BE4u: goto L_8080BE4;
    case 0x8080BE6u: goto L_8080BE6;
    case 0x8080BE8u: goto L_8080BE8;
    case 0x8080BEAu: goto L_8080BEA;
    case 0x8080BECu: goto L_8080BEC;
    case 0x8080BEEu: goto L_8080BEE;
    case 0x8080BF0u: goto L_8080BF0;
    case 0x8080BF2u: goto L_8080BF2;
    case 0x8080BF4u: goto L_8080BF4;
    case 0x8080BF6u: goto L_8080BF6;
    case 0x8080BF8u: goto L_8080BF8;
    case 0x8080BFAu: goto L_8080BFA;
    case 0x8080BFCu: goto L_8080BFC;
    case 0x8080BFEu: goto L_8080BFE;
    case 0x8080C00u: goto L_8080C00;
    case 0x8080C02u: goto L_8080C02;
    case 0x8080C04u: goto L_8080C04;
    case 0x8080C06u: goto L_8080C06;
    case 0x8080C08u: goto L_8080C08;
    default: goto bad;
    }
L_8080BCC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8080BCE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8080BD0: cyc -= 2; ADDS(r0, r0, 0x69u);
L_8080BD2: cyc -= 2; r0 = rd8(r0 + 0);
L_8080BD4: cyc -= 2; CMP(r0, 0x6u);
L_8080BD6: cyc -= 2; if (fz) goto L_8080BE0;
L_8080BD8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080BDA: cyc -= 2; r14 = 0x80ADBDEu;
L_8080BDC: cyc -= 2; { u32 t = r14 + 2402; r14 = 0x8080BDFu; pc = t & ~1u; goto out; }
L_8080BDE: cyc -= 2; goto L_8080BE6;
L_8080BE0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080BE2: cyc -= 2; r14 = 0x806EBE6u;
L_8080BE4: cyc -= 2; { u32 t = r14 + 1270; r14 = 0x8080BE7u; pc = t & ~1u; goto out; }
L_8080BE6: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_8080BE8: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8080BEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080BEC: cyc -= 2; r14 = 0x8003BF0u;
L_8080BEE: cyc -= 2; { u32 t = r14 + 1132; r14 = 0x8080BF1u; pc = t & ~1u; goto out; }
L_8080BF0: cyc -= 2; r0 = ldr32(r4 + 32);
L_8080BF2: cyc -= 2; CMP(r0, 0x0u);
L_8080BF4: cyc -= 2; if (!fz && fn == fv) goto L_8080C08;
L_8080BF6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8080BF8: cyc -= 2; w8(r4 + 12, r0);
L_8080BFA: cyc -= 2; r1 = rd8(r4 + 16);
L_8080BFC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8080BFE: cyc -= 2; r0 |= r1; NZ(r0);
L_8080C00: cyc -= 2; w8(r4 + 16, r0);
L_8080C02: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080C04: cyc -= 2; r14 = 0x8080C08u;
L_8080C06: cyc -= 2; { u32 t = r14 + 624; r14 = 0x8080C09u; pc = t & ~1u; goto out; }
L_8080C08: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080C0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6885(void)
{
    REGS();
    switch (pc) {
    case 0x8080C0Cu: goto L_8080C0C;
    case 0x8080C0Eu: goto L_8080C0E;
    case 0x8080C10u: goto L_8080C10;
    case 0x8080C12u: goto L_8080C12;
    case 0x8080C14u: goto L_8080C14;
    case 0x8080C16u: goto L_8080C16;
    case 0x8080C18u: goto L_8080C18;
    case 0x8080C1Au: goto L_8080C1A;
    case 0x8080C1Cu: goto L_8080C1C;
    case 0x8080C1Eu: goto L_8080C1E;
    case 0x8080C20u: goto L_8080C20;
    default: goto bad;
    }
L_8080C0C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8080C0E: cyc -= 2; r2 = 0x811DF5Cu;
L_8080C10: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8080C12: cyc -= 2; ADDS(r1, r1, 0x69u);
L_8080C14: cyc -= 2; r1 = rd8(r1 + 0);
L_8080C16: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8080C18: cyc -= 2; ADDS(r1, r1, r2);
L_8080C1A: cyc -= 2; r1 = ldr32(r1 + 0);
L_8080C1C: cyc -= 2; r14 = 0x8000C20u;
L_8080C1E: cyc -= 2; { u32 t = r14 + 796; r14 = 0x8080C21u; pc = t & ~1u; goto out; }
L_8080C20: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080C22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6886(void)
{
    REGS();
    switch (pc) {
    case 0x8080C28u: goto L_8080C28;
    case 0x8080C2Au: goto L_8080C2A;
    case 0x8080C2Cu: goto L_8080C2C;
    case 0x8080C2Eu: goto L_8080C2E;
    case 0x8080C30u: goto L_8080C30;
    case 0x8080C32u: goto L_8080C32;
    case 0x8080C34u: goto L_8080C34;
    case 0x8080C36u: goto L_8080C36;
    case 0x8080C38u: goto L_8080C38;
    case 0x8080C3Au: goto L_8080C3A;
    case 0x8080C3Cu: goto L_8080C3C;
    case 0x8080C3Eu: goto L_8080C3E;
    case 0x8080C40u: goto L_8080C40;
    case 0x8080C42u: goto L_8080C42;
    case 0x8080C44u: goto L_8080C44;
    case 0x8080C46u: goto L_8080C46;
    case 0x8080C48u: goto L_8080C48;
    case 0x8080C4Au: goto L_8080C4A;
    case 0x8080C4Cu: goto L_8080C4C;
    case 0x8080C4Eu: goto L_8080C4E;
    case 0x8080C50u: goto L_8080C50;
    case 0x8080C52u: goto L_8080C52;
    case 0x8080C54u: goto L_8080C54;
    case 0x8080C56u: goto L_8080C56;
    case 0x8080C58u: goto L_8080C58;
    case 0x8080C5Au: goto L_8080C5A;
    default: goto bad;
    }
L_8080C28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8080C2A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8080C2C: cyc -= 2; r14 = 0x8080C30u;
L_8080C2E: cyc -= 2; { u32 t = r14 + 676; r14 = 0x8080C31u; pc = t & ~1u; goto out; }
L_8080C30: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080C32: cyc -= 2; r14 = 0x8080C36u;
L_8080C34: cyc -= 2; { u32 t = r14 + 606; r14 = 0x8080C37u; pc = t & ~1u; goto out; }
L_8080C36: cyc -= 2; CMP(r0, 0x0u);
L_8080C38: cyc -= 2; if (fz) goto L_8080C44;
L_8080C3A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080C3C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8080C3E: cyc -= 2; r14 = 0x8080C42u;
L_8080C40: cyc -= 2; { u32 t = r14 + 406; r14 = 0x8080C43u; pc = t & ~1u; goto out; }
L_8080C42: cyc -= 2; goto L_8080C4A;
L_8080C44: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080C46: cyc -= 2; r14 = 0x8003C4Au;
L_8080C48: cyc -= 2; { u32 t = r14 + 2172; r14 = 0x8080C4Bu; pc = t & ~1u; goto out; }
L_8080C4A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8080C4C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8080C4E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8080C50: cyc -= 2; r14 = 0x8003C54u;
L_8080C52: cyc -= 2; { u32 t = r14 + 1788; r14 = 0x8080C55u; pc = t & ~1u; goto out; }
L_8080C54: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080C56: cyc -= 2; r14 = 0x8080C5Au;
L_8080C58: cyc -= 2; { u32 t = r14 + 694; r14 = 0x8080C5Bu; pc = t & ~1u; goto out; }
L_8080C5A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080C5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6887(void)
{
    REGS();
    switch (pc) {
    case 0x8080C5Cu: goto L_8080C5C;
    case 0x8080C5Eu: goto L_8080C5E;
    case 0x8080C60u: goto L_8080C60;
    case 0x8080C62u: goto L_8080C62;
    case 0x8080C64u: goto L_8080C64;
    case 0x8080C66u: goto L_8080C66;
    case 0x8080C68u: goto L_8080C68;
    case 0x8080C6Au: goto L_8080C6A;
    case 0x8080C6Cu: goto L_8080C6C;
    case 0x8080C6Eu: goto L_8080C6E;
    case 0x8080C70u: goto L_8080C70;
    case 0x8080C72u: goto L_8080C72;
    case 0x8080C74u: goto L_8080C74;
    case 0x8080C76u: goto L_8080C76;
    case 0x8080C78u: goto L_8080C78;
    default: goto bad;
    }
L_8080C5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8080C5E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8080C60: cyc -= 2; r14 = 0x8080C64u;
L_8080C62: cyc -= 2; { u32 t = r14 + 560; r14 = 0x8080C65u; pc = t & ~1u; goto out; }
L_8080C64: cyc -= 2; CMP(r0, 0x0u);
L_8080C66: cyc -= 2; if (fz) goto L_8080C72;
L_8080C68: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080C6A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8080C6C: cyc -= 2; r14 = 0x8080C70u;
L_8080C6E: cyc -= 2; { u32 t = r14 + 360; r14 = 0x8080C71u; pc = t & ~1u; goto out; }
L_8080C70: cyc -= 2; goto L_8080C78;
L_8080C72: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080C74: cyc -= 2; r14 = 0x8080C78u;
L_8080C76: cyc -= 2; { u32 t = r14 + 664; r14 = 0x8080C79u; pc = t & ~1u; goto out; }
L_8080C78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080C7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6888(void)
{
    REGS();
    switch (pc) {
    case 0x8080C7Cu: goto L_8080C7C;
    default: goto bad;
    }
L_8080C7C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8080C7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6889(void)
{
    REGS();
    switch (pc) {
    case 0x8080C80u: goto L_8080C80;
    case 0x8080C82u: goto L_8080C82;
    case 0x8080C84u: goto L_8080C84;
    case 0x8080C86u: goto L_8080C86;
    case 0x8080C88u: goto L_8080C88;
    case 0x8080C8Au: goto L_8080C8A;
    case 0x8080C8Cu: goto L_8080C8C;
    case 0x8080C8Eu: goto L_8080C8E;
    case 0x8080C90u: goto L_8080C90;
    case 0x8080C92u: goto L_8080C92;
    case 0x8080C94u: goto L_8080C94;
    case 0x8080C96u: goto L_8080C96;
    case 0x8080C98u: goto L_8080C98;
    case 0x8080C9Au: goto L_8080C9A;
    case 0x8080C9Cu: goto L_8080C9C;
    case 0x8080C9Eu: goto L_8080C9E;
    case 0x8080CA0u: goto L_8080CA0;
    case 0x8080CA2u: goto L_8080CA2;
    case 0x8080CA4u: goto L_8080CA4;
    case 0x8080CA6u: goto L_8080CA6;
    case 0x8080CA8u: goto L_8080CA8;
    case 0x8080CAAu: goto L_8080CAA;
    case 0x8080CACu: goto L_8080CAC;
    case 0x8080CAEu: goto L_8080CAE;
    case 0x8080CB0u: goto L_8080CB0;
    case 0x8080CB2u: goto L_8080CB2;
    case 0x8080CB4u: goto L_8080CB4;
    case 0x8080CB6u: goto L_8080CB6;
    case 0x8080CB8u: goto L_8080CB8;
    case 0x8080CBAu: goto L_8080CBA;
    case 0x8080CBCu: goto L_8080CBC;
    case 0x8080CBEu: goto L_8080CBE;
    case 0x8080CC0u: goto L_8080CC0;
    case 0x8080CC2u: goto L_8080CC2;
    case 0x8080CC4u: goto L_8080CC4;
    default: goto bad;
    }
L_8080C80: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8080C82: cyc -= 2; r14 = 0x8080C86u;
L_8080C84: cyc -= 2; { u32 t = r14 + 590; r14 = 0x8080C87u; pc = t & ~1u; goto out; }
L_8080C86: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8080C88: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8080C8A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8080C8C: cyc -= 2; r14 = 0x7FFFC90u;
L_8080C8E: cyc -= 2; { u32 t = r14 + 1672; r14 = 0x8080C91u; pc = t & ~1u; goto out; }
L_8080C90: cyc -= 2; CMP(r0, 0xFu);
L_8080C92: cyc -= 2; if (fz) goto L_8080CC4;
L_8080C94: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8080C96: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_8080C98: cyc -= 2; r4 = ldr16(r0 + 0);
L_8080C9A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8080C9C: cyc -= 2; r14 = 0x7FFFCA0u;
L_8080C9E: cyc -= 2; { u32 t = r14 + 1608; r14 = 0x8080CA1u; pc = t & ~1u; goto out; }
L_8080CA0: cyc -= 2; CMP(r4, r0);
L_8080CA2: cyc -= 2; if (fz) goto L_8080CC4;
L_8080CA4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8080CA6: cyc -= 2; w8(r5 + 21, r0);
L_8080CA8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8080CAA: cyc -= 2; w16(r5 + 36, r0);
L_8080CAC: cyc -= 2; r1 = rd8(r5 + 24);
L_8080CAE: cyc -= 2; SUBS(r0, r0, 0x4u);
L_8080CB0: cyc -= 2; r0 &= r1; NZ(r0);
L_8080CB2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8080CB4: cyc -= 2; r0 |= r1; NZ(r0);
L_8080CB6: cyc -= 2; w8(r5 + 24, r0);
L_8080CB8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8080CBA: cyc -= 2; ADDS(r0, r0, 0x69u);
L_8080CBC: cyc -= 2; w8(r0 + 0, r2);
L_8080CBE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8080CC0: cyc -= 2; r14 = 0x807FCC4u;
L_8080CC2: cyc -= 2; { u32 t = r14 + 3524; r14 = 0x8080CC5u; pc = t & ~1u; goto out; }
L_8080CC4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080CC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6890(void)
{
    REGS();
    switch (pc) {
    case 0x8080CC8u: goto L_8080CC8;
    case 0x8080CCAu: goto L_8080CCA;
    case 0x8080CCCu: goto L_8080CCC;
    case 0x8080CCEu: goto L_8080CCE;
    case 0x8080CD0u: goto L_8080CD0;
    case 0x8080CD2u: goto L_8080CD2;
    case 0x8080CD4u: goto L_8080CD4;
    case 0x8080CD6u: goto L_8080CD6;
    case 0x8080CD8u: goto L_8080CD8;
    case 0x8080CDAu: goto L_8080CDA;
    case 0x8080CDCu: goto L_8080CDC;
    case 0x8080CDEu: goto L_8080CDE;
    case 0x8080CE0u: goto L_8080CE0;
    case 0x8080CE2u: goto L_8080CE2;
    case 0x8080CE4u: goto L_8080CE4;
    case 0x8080CE6u: goto L_8080CE6;
    case 0x8080CE8u: goto L_8080CE8;
    case 0x8080CEAu: goto L_8080CEA;
    case 0x8080CECu: goto L_8080CEC;
    default: goto bad;
    }
L_8080CC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8080CCA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8080CCC: cyc -= 2; r0 = 0x3003F80u;
L_8080CCE: cyc -= 2; ADDS(r0, r0, 0x26u);
L_8080CD0: cyc -= 2; r1 = rd8(r0 + 0);
L_8080CD2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8080CD4: cyc -= 2; r0 &= r1; NZ(r0);
L_8080CD6: cyc -= 2; CMP(r0, 0x0u);
L_8080CD8: cyc -= 2; if (fz) goto L_8080CEC;
L_8080CDA: cyc -= 2; r1 = 0x3001160u;
L_8080CDC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080CDE: cyc -= 2; r14 = 0x8016CE2u;
L_8080CE0: cyc -= 2; { u32 t = r14 + 2806; r14 = 0x8080CE3u; pc = t & ~1u; goto out; }
L_8080CE2: cyc -= 2; CMP(r0, 0x0u);
L_8080CE4: cyc -= 2; if (fz) goto L_8080CEC;
L_8080CE6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080CE8: cyc -= 2; r14 = 0x807FCECu;
L_8080CEA: cyc -= 2; { u32 t = r14 + 3568; r14 = 0x8080CEDu; pc = t & ~1u; goto out; }
L_8080CEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080CEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6891(void)
{
    REGS();
    switch (pc) {
    case 0x8080CF8u: goto L_8080CF8;
    default: goto bad;
    }
L_8080CF8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8080CFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6892(void)
{
    REGS();
    switch (pc) {
    case 0x8080CFCu: goto L_8080CFC;
    case 0x8080CFEu: goto L_8080CFE;
    case 0x8080D00u: goto L_8080D00;
    case 0x8080D02u: goto L_8080D02;
    case 0x8080D04u: goto L_8080D04;
    case 0x8080D06u: goto L_8080D06;
    case 0x8080D08u: goto L_8080D08;
    case 0x8080D0Au: goto L_8080D0A;
    case 0x8080D0Cu: goto L_8080D0C;
    case 0x8080D0Eu: goto L_8080D0E;
    case 0x8080D10u: goto L_8080D10;
    case 0x8080D12u: goto L_8080D12;
    case 0x8080D14u: goto L_8080D14;
    case 0x8080D16u: goto L_8080D16;
    case 0x8080D18u: goto L_8080D18;
    case 0x8080D1Au: goto L_8080D1A;
    case 0x8080D1Cu: goto L_8080D1C;
    case 0x8080D1Eu: goto L_8080D1E;
    case 0x8080D20u: goto L_8080D20;
    case 0x8080D22u: goto L_8080D22;
    case 0x8080D24u: goto L_8080D24;
    case 0x8080D26u: goto L_8080D26;
    case 0x8080D28u: goto L_8080D28;
    case 0x8080D2Au: goto L_8080D2A;
    case 0x8080D2Cu: goto L_8080D2C;
    case 0x8080D2Eu: goto L_8080D2E;
    case 0x8080D30u: goto L_8080D30;
    case 0x8080D32u: goto L_8080D32;
    case 0x8080D34u: goto L_8080D34;
    case 0x8080D36u: goto L_8080D36;
    case 0x8080D38u: goto L_8080D38;
    default: goto bad;
    }
L_8080CFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8080CFE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8080D00: cyc -= 2; r2 = ldr32(r4 + 84);
L_8080D02: cyc -= 2; r1 = ldr16(r2 + 8);
L_8080D04: cyc -= 2; r0 = 0xC2u; NZ(r0);
L_8080D06: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8080D08: cyc -= 2; CMP(r1, r0);
L_8080D0A: cyc -= 2; if (fz) goto L_8080D16;
L_8080D0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080D0E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8080D10: cyc -= 2; r14 = 0x8080D14u;
L_8080D12: cyc -= 2; { u32 t = r14 + 196; r14 = 0x8080D15u; pc = t & ~1u; goto out; }
L_8080D14: cyc -= 2; goto L_8080D38;
L_8080D16: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8080D18: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8080D1A: cyc -= 2; r14 = 0x806ED1Eu;
L_8080D1C: cyc -= 2; { u32 t = r14 + 1862; r14 = 0x8080D1Fu; pc = t & ~1u; goto out; }
L_8080D1E: cyc -= 2; r0 = ldr16(r4 + 54);
L_8080D20: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8080D22: cyc -= 2; w16(r4 + 54, r0);
L_8080D24: cyc -= 2; r2 = 0x3001160u;
L_8080D26: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080D28: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8080D2A: cyc -= 2; r14 = 0x8016D2Eu;
L_8080D2C: cyc -= 2; { u32 t = r14 + 2730; r14 = 0x8080D2Fu; pc = t & ~1u; goto out; }
L_8080D2E: cyc -= 2; CMP(r0, 0x0u);
L_8080D30: cyc -= 2; if (fz) goto L_8080D38;
L_8080D32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080D34: cyc -= 2; r14 = 0x807FD38u;
L_8080D36: cyc -= 2; { u32 t = r14 + 3492; r14 = 0x8080D39u; pc = t & ~1u; goto out; }
L_8080D38: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080D3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6893(void)
{
    REGS();
    switch (pc) {
    case 0x8080D40u: goto L_8080D40;
    case 0x8080D42u: goto L_8080D42;
    case 0x8080D44u: goto L_8080D44;
    case 0x8080D46u: goto L_8080D46;
    case 0x8080D48u: goto L_8080D48;
    case 0x8080D4Au: goto L_8080D4A;
    case 0x8080D4Cu: goto L_8080D4C;
    case 0x8080D4Eu: goto L_8080D4E;
    case 0x8080D50u: goto L_8080D50;
    case 0x8080D52u: goto L_8080D52;
    case 0x8080D54u: goto L_8080D54;
    case 0x8080D56u: goto L_8080D56;
    case 0x8080D58u: goto L_8080D58;
    case 0x8080D5Au: goto L_8080D5A;
    case 0x8080D5Cu: goto L_8080D5C;
    case 0x8080D5Eu: goto L_8080D5E;
    case 0x8080D60u: goto L_8080D60;
    case 0x8080D62u: goto L_8080D62;
    case 0x8080D64u: goto L_8080D64;
    case 0x8080D66u: goto L_8080D66;
    case 0x8080D68u: goto L_8080D68;
    case 0x8080D6Au: goto L_8080D6A;
    case 0x8080D6Cu: goto L_8080D6C;
    case 0x8080D6Eu: goto L_8080D6E;
    case 0x8080D70u: goto L_8080D70;
    case 0x8080D72u: goto L_8080D72;
    case 0x8080D74u: goto L_8080D74;
    case 0x8080D76u: goto L_8080D76;
    case 0x8080D78u: goto L_8080D78;
    case 0x8080D7Au: goto L_8080D7A;
    case 0x8080D7Cu: goto L_8080D7C;
    case 0x8080D7Eu: goto L_8080D7E;
    case 0x8080D80u: goto L_8080D80;
    case 0x8080D82u: goto L_8080D82;
    case 0x8080D84u: goto L_8080D84;
    case 0x8080D86u: goto L_8080D86;
    case 0x8080D88u: goto L_8080D88;
    case 0x8080D8Au: goto L_8080D8A;
    case 0x8080D8Cu: goto L_8080D8C;
    case 0x8080D8Eu: goto L_8080D8E;
    default: goto bad;
    }
L_8080D40: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8080D42: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8080D44: cyc -= 2; r0 = rd8(r5 + 14);
L_8080D46: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8080D48: cyc -= 2; w8(r5 + 14, r0);
L_8080D4A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8080D4C: cyc -= 2; CMP(r0, 0x0u);
L_8080D4E: cyc -= 2; if (fz) goto L_8080D86;
L_8080D50: cyc -= 2; r3 = ldr32(r5 + 84);
L_8080D52: cyc -= 2; r0 = ldr32(r3 + 44);
L_8080D54: cyc -= 2; w32(r5 + 44, r0);
L_8080D56: cyc -= 2; r0 = ldr32(r3 + 48);
L_8080D58: cyc -= 2; w32(r5 + 48, r0);
L_8080D5A: cyc -= 2; r2 = rd8(r3 + 27);
L_8080D5C: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
L_8080D5E: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8080D60: cyc -= 2; r4 = rd8(r5 + 27);
L_8080D62: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8080D64: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8080D66: cyc -= 2; r0 &= r4; NZ(r0);
L_8080D68: cyc -= 2; r0 |= r2; NZ(r0);
L_8080D6A: cyc -= 2; w8(r5 + 27, r0);
L_8080D6C: cyc -= 2; r0 = rd8(r3 + 25);
L_8080D6E: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_8080D70: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8080D72: cyc -= 2; r2 = rd8(r5 + 25);
L_8080D74: cyc -= 2; r1 &= r2; NZ(r1);
L_8080D76: cyc -= 2; r1 |= r0; NZ(r1);
L_8080D78: cyc -= 2; w8(r5 + 25, r1);
L_8080D7A: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_8080D7C: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8080D7E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8080D80: cyc -= 2; r14 = 0x8003D84u;
L_8080D82: cyc -= 2; { u32 t = r14 + 728; r14 = 0x8080D85u; pc = t & ~1u; goto out; }
L_8080D84: cyc -= 2; goto L_8080D8E;
L_8080D86: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8080D88: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8080D8A: cyc -= 2; r14 = 0x8080D8Eu;
L_8080D8C: cyc -= 2; { u32 t = r14 + 74; r14 = 0x8080D8Fu; pc = t & ~1u; goto out; }
L_8080D8E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080D90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6894(void)
{
    REGS();
    switch (pc) {
    case 0x8080D90u: goto L_8080D90;
    case 0x8080D92u: goto L_8080D92;
    case 0x8080D94u: goto L_8080D94;
    case 0x8080D96u: goto L_8080D96;
    case 0x8080D98u: goto L_8080D98;
    case 0x8080D9Au: goto L_8080D9A;
    case 0x8080D9Cu: goto L_8080D9C;
    case 0x8080D9Eu: goto L_8080D9E;
    case 0x8080DA0u: goto L_8080DA0;
    default: goto bad;
    }
L_8080D90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8080D92: cyc -= 2; r2 = 0x811DF88u;
L_8080D94: cyc -= 2; r1 = rd8(r0 + 13);
L_8080D96: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8080D98: cyc -= 2; ADDS(r1, r1, r2);
L_8080D9A: cyc -= 2; r1 = ldr32(r1 + 0);
L_8080D9C: cyc -= 2; r14 = 0x8000DA0u;
L_8080D9E: cyc -= 2; { u32 t = r14 + 412; r14 = 0x8080DA1u; pc = t & ~1u; goto out; }
L_8080DA0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080DA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6895(void)
{
    REGS();
    switch (pc) {
    case 0x8080DA8u: goto L_8080DA8;
    case 0x8080DAAu: goto L_8080DAA;
    case 0x8080DACu: goto L_8080DAC;
    case 0x8080DAEu: goto L_8080DAE;
    case 0x8080DB0u: goto L_8080DB0;
    case 0x8080DB2u: goto L_8080DB2;
    case 0x8080DB4u: goto L_8080DB4;
    case 0x8080DB6u: goto L_8080DB6;
    case 0x8080DB8u: goto L_8080DB8;
    case 0x8080DBAu: goto L_8080DBA;
    case 0x8080DBCu: goto L_8080DBC;
    case 0x8080DBEu: goto L_8080DBE;
    case 0x8080DC0u: goto L_8080DC0;
    case 0x8080DC2u: goto L_8080DC2;
    case 0x8080DC4u: goto L_8080DC4;
    case 0x8080DC6u: goto L_8080DC6;
    case 0x8080DC8u: goto L_8080DC8;
    case 0x8080DCAu: goto L_8080DCA;
    case 0x8080DCCu: goto L_8080DCC;
    case 0x8080DCEu: goto L_8080DCE;
    case 0x8080DD0u: goto L_8080DD0;
    case 0x8080DD2u: goto L_8080DD2;
    case 0x8080DD4u: goto L_8080DD4;
    case 0x8080DD6u: goto L_8080DD6;
    default: goto bad;
    }
L_8080DA8: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8080DAA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8080DAC: cyc -= 2; w8(r0 + 13, r1);
L_8080DAE: cyc -= 2; w8(r0 + 29, r1);
L_8080DB0: cyc -= 2; r2 = rd8(r0 + 24);
L_8080DB2: cyc -= 2; SUBS(r1, r1, 0x5u);
L_8080DB4: cyc -= 2; r1 &= r2; NZ(r1);
L_8080DB6: cyc -= 2; r1 |= r3; NZ(r1);
L_8080DB8: cyc -= 2; w8(r0 + 24, r1);
L_8080DBA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8080DBC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8080DBE: cyc -= 2; r14 = 0x806EDC2u;
L_8080DC0: cyc -= 2; { u32 t = r14 + 358; r14 = 0x8080DC3u; pc = t & ~1u; goto out; }
L_8080DC2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8080DC4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8080DC6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8080DC8: cyc -= 2; r14 = 0x806EDCCu;
L_8080DCA: cyc -= 2; { u32 t = r14 + 88; r14 = 0x8080DCDu; pc = t & ~1u; goto out; }
L_8080DCC: cyc -= 2; CMP(r0, 0x0u);
L_8080DCE: cyc -= 2; if (fz) goto L_8080DD6;
L_8080DD0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080DD2: cyc -= 2; r14 = 0x807FDD6u;
L_8080DD4: cyc -= 2; { u32 t = r14 + 3334; r14 = 0x8080DD7u; pc = t & ~1u; goto out; }
L_8080DD6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080DD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6896(void)
{
    REGS();
    switch (pc) {
    case 0x8080DD8u: goto L_8080DD8;
    case 0x8080DDAu: goto L_8080DDA;
    case 0x8080DDCu: goto L_8080DDC;
    case 0x8080DDEu: goto L_8080DDE;
    case 0x8080DE0u: goto L_8080DE0;
    case 0x8080DE2u: goto L_8080DE2;
    case 0x8080DE4u: goto L_8080DE4;
    case 0x8080DE6u: goto L_8080DE6;
    case 0x8080DE8u: goto L_8080DE8;
    case 0x8080DEAu: goto L_8080DEA;
    case 0x8080DECu: goto L_8080DEC;
    case 0x8080DEEu: goto L_8080DEE;
    case 0x8080DF0u: goto L_8080DF0;
    default: goto bad;
    }
L_8080DD8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8080DDA: cyc -= 2; CMP(r1, 0x0u);
L_8080DDC: cyc -= 2; if (fz) goto L_8080DEC;
L_8080DDE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8080DE0: cyc -= 2; ADDS(r1, r1, 0x86u);
L_8080DE2: cyc -= 2; r0 = ldr16(r1 + 0);
L_8080DE4: cyc -= 2; CMP(r0, 0x0u);
L_8080DE6: cyc -= 2; if (fz) goto L_8080DEC;
L_8080DE8: cyc -= 2; r14 = 0x807BDECu;
L_8080DEA: cyc -= 2; { u32 t = r14 + 2304; r14 = 0x8080DEDu; pc = t & ~1u; goto out; }
L_8080DEC: cyc -= 2; r14 = 0x805DDF0u;
L_8080DEE: cyc -= 2; { u32 t = r14 + 1048; r14 = 0x8080DF1u; pc = t & ~1u; goto out; }
L_8080DF0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080DF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6897(void)
{
    REGS();
    switch (pc) {
    case 0x8080DF4u: goto L_8080DF4;
    case 0x8080DF6u: goto L_8080DF6;
    case 0x8080DF8u: goto L_8080DF8;
    case 0x8080DFAu: goto L_8080DFA;
    case 0x8080DFCu: goto L_8080DFC;
    case 0x8080DFEu: goto L_8080DFE;
    case 0x8080E00u: goto L_8080E00;
    case 0x8080E02u: goto L_8080E02;
    case 0x8080E04u: goto L_8080E04;
    case 0x8080E06u: goto L_8080E06;
    case 0x8080E08u: goto L_8080E08;
    case 0x8080E0Au: goto L_8080E0A;
    case 0x8080E0Cu: goto L_8080E0C;
    case 0x8080E0Eu: goto L_8080E0E;
    case 0x8080E10u: goto L_8080E10;
    case 0x8080E12u: goto L_8080E12;
    case 0x8080E14u: goto L_8080E14;
    case 0x8080E16u: goto L_8080E16;
    case 0x8080E18u: goto L_8080E18;
    case 0x8080E1Au: goto L_8080E1A;
    case 0x8080E1Cu: goto L_8080E1C;
    case 0x8080E1Eu: goto L_8080E1E;
    case 0x8080E20u: goto L_8080E20;
    default: goto bad;
    }
L_8080DF4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8080DF6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8080DF8: cyc -= 2; r14 = 0x8080DFCu;
L_8080DFA: cyc -= 2; { u32 t = r14 + 40; r14 = 0x8080DFDu; pc = t & ~1u; goto out; }
L_8080DFC: cyc -= 2; CMP(r0, 0x0u);
L_8080DFE: cyc -= 2; if (!fz) goto L_8080E0C;
L_8080E00: cyc -= 2; r0 = rd8(r4 + 10);
L_8080E02: cyc -= 2; r1 = rd8(r4 + 11);
L_8080E04: cyc -= 2; r14 = 0x8052E08u;
L_8080E06: cyc -= 2; { u32 t = r14 + 3456; r14 = 0x8080E09u; pc = t & ~1u; goto out; }
L_8080E08: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8080E0A: cyc -= 2; goto L_8080E20;
L_8080E0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080E0E: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8080E10: cyc -= 2; r14 = 0x805DE14u;
L_8080E12: cyc -= 2; { u32 t = r14 + 20; r14 = 0x8080E15u; pc = t & ~1u; goto out; }
L_8080E14: cyc -= 2; r0 = rd8(r4 + 10);
L_8080E16: cyc -= 2; r1 = rd8(r4 + 11);
L_8080E18: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8080E1A: cyc -= 2; r14 = 0x80A6E1Eu;
L_8080E1C: cyc -= 2; { u32 t = r14 + 1498; r14 = 0x8080E1Fu; pc = t & ~1u; goto out; }
L_8080E1E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8080E20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080E22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6898(void)
{
    REGS();
    switch (pc) {
    case 0x8080E24u: goto L_8080E24;
    case 0x8080E26u: goto L_8080E26;
    case 0x8080E28u: goto L_8080E28;
    case 0x8080E2Au: goto L_8080E2A;
    case 0x8080E2Cu: goto L_8080E2C;
    case 0x8080E2Eu: goto L_8080E2E;
    case 0x8080E30u: goto L_8080E30;
    case 0x8080E32u: goto L_8080E32;
    case 0x8080E34u: goto L_8080E34;
    case 0x8080E36u: goto L_8080E36;
    case 0x8080E38u: goto L_8080E38;
    case 0x8080E3Au: goto L_8080E3A;
    case 0x8080E3Cu: goto L_8080E3C;
    case 0x8080E3Eu: goto L_8080E3E;
    case 0x8080E40u: goto L_8080E40;
    case 0x8080E42u: goto L_8080E42;
    case 0x8080E44u: goto L_8080E44;
    case 0x8080E46u: goto L_8080E46;
    case 0x8080E48u: goto L_8080E48;
    default: goto bad;
    }
L_8080E24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8080E26: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8080E28: cyc -= 2; r1 = 0x80FCAF8u;
L_8080E2A: cyc -= 2; r2 = rd8(r0 + 10);
L_8080E2C: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8080E2E: cyc -= 2; ADDS(r0, r0, r1);
L_8080E30: cyc -= 2; r1 = rd8(r0 + 3);
L_8080E32: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8080E34: cyc -= 2; r0 &= r1; NZ(r0);
L_8080E36: cyc -= 2; CMP(r0, 0x0u);
L_8080E38: cyc -= 2; if (!fz) goto L_8080E44;
L_8080E3A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8080E3C: cyc -= 2; r14 = 0x807BE40u;
L_8080E3E: cyc -= 2; { u32 t = r14 + 1640; r14 = 0x8080E41u; pc = t & ~1u; goto out; }
L_8080E40: cyc -= 2; CMP(r0, 0x0u);
L_8080E42: cyc -= 2; if (!fz) goto L_8080E46;
L_8080E44: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8080E46: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080E48: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080E4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6899(void)
{
    REGS();
    switch (pc) {
    case 0x8080E50u: goto L_8080E50;
    case 0x8080E52u: goto L_8080E52;
    case 0x8080E54u: goto L_8080E54;
    case 0x8080E56u: goto L_8080E56;
    case 0x8080E58u: goto L_8080E58;
    default: goto bad;
    }
L_8080E50: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8080E52: cyc -= 2; r1 = 0x811DF94u;
L_8080E54: cyc -= 2; ADDS(r0, r0, r1);
L_8080E56: cyc -= 2; r0 = rd8(r0 + 4);
L_8080E58: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8080E5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6900(void)
{
    REGS();
    switch (pc) {
    case 0x8080E60u: goto L_8080E60;
    case 0x8080E62u: goto L_8080E62;
    case 0x8080E64u: goto L_8080E64;
    case 0x8080E66u: goto L_8080E66;
    case 0x8080E68u: goto L_8080E68;
    case 0x8080E6Au: goto L_8080E6A;
    case 0x8080E6Cu: goto L_8080E6C;
    case 0x8080E6Eu: goto L_8080E6E;
    case 0x8080E70u: goto L_8080E70;
    case 0x8080E72u: goto L_8080E72;
    default: goto bad;
    }
L_8080E60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8080E62: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8080E64: cyc -= 2; r1 = 0x811DF94u;
L_8080E66: cyc -= 2; ADDS(r1, r0, r1);
L_8080E68: cyc -= 2; r0 = ldr16(r1 + 2);
L_8080E6A: cyc -= 2; CMP(r0, 0x0u);
L_8080E6C: cyc -= 2; if (fz) goto L_8080E72;
L_8080E6E: cyc -= 2; r14 = 0x80A1E72u;
L_8080E70: cyc -= 2; { u32 t = r14 + 3086; r14 = 0x8080E73u; pc = t & ~1u; goto out; }
L_8080E72: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080E74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6901(void)
{
    REGS();
    switch (pc) {
    case 0x8080E78u: goto L_8080E78;
    case 0x8080E7Au: goto L_8080E7A;
    case 0x8080E7Cu: goto L_8080E7C;
    case 0x8080E7Eu: goto L_8080E7E;
    case 0x8080E80u: goto L_8080E80;
    case 0x8080E82u: goto L_8080E82;
    case 0x8080E84u: goto L_8080E84;
    case 0x8080E86u: goto L_8080E86;
    case 0x8080E88u: goto L_8080E88;
    case 0x8080E8Au: goto L_8080E8A;
    case 0x8080E8Cu: goto L_8080E8C;
    case 0x8080E8Eu: goto L_8080E8E;
    case 0x8080E90u: goto L_8080E90;
    case 0x8080E92u: goto L_8080E92;
    case 0x8080E94u: goto L_8080E94;
    case 0x8080E96u: goto L_8080E96;
    case 0x8080E98u: goto L_8080E98;
    case 0x8080E9Au: goto L_8080E9A;
    case 0x8080E9Cu: goto L_8080E9C;
    case 0x8080E9Eu: goto L_8080E9E;
    case 0x8080EA0u: goto L_8080EA0;
    case 0x8080EA2u: goto L_8080EA2;
    case 0x8080EA4u: goto L_8080EA4;
    case 0x8080EA6u: goto L_8080EA6;
    case 0x8080EA8u: goto L_8080EA8;
    case 0x8080EAAu: goto L_8080EAA;
    case 0x8080EACu: goto L_8080EAC;
    case 0x8080EAEu: goto L_8080EAE;
    case 0x8080EB0u: goto L_8080EB0;
    case 0x8080EB2u: goto L_8080EB2;
    case 0x8080EB4u: goto L_8080EB4;
    case 0x8080EB6u: goto L_8080EB6;
    case 0x8080EB8u: goto L_8080EB8;
    case 0x8080EBAu: goto L_8080EBA;
    case 0x8080EBCu: goto L_8080EBC;
    case 0x8080EBEu: goto L_8080EBE;
    case 0x8080EC0u: goto L_8080EC0;
    case 0x8080EC2u: goto L_8080EC2;
    case 0x8080EC4u: goto L_8080EC4;
    case 0x8080EC6u: goto L_8080EC6;
    case 0x8080EC8u: goto L_8080EC8;
    case 0x8080ECAu: goto L_8080ECA;
    case 0x8080ECCu: goto L_8080ECC;
    case 0x8080ECEu: goto L_8080ECE;
    case 0x8080ED0u: goto L_8080ED0;
    default: goto bad;
    }
L_8080E78: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8080E7A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8080E7C: cyc -= 2; ADDS(r0, r0, 0x69u);
L_8080E7E: cyc -= 2; r0 = rd8(r0 + 0);
L_8080E80: cyc -= 2; CMP(r0, 0xAu);
L_8080E82: cyc -= 2; if (!fz) goto L_8080E8A;
L_8080E84: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_8080E86: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8080E88: cyc -= 2; goto L_8080E90;
L_8080E8A: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_8080E8C: cyc -= 2; r0 = 0x96u; NZ(r0);
L_8080E8E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8080E90: cyc -= 2; w16(r1 + 0, r0);
L_8080E92: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8080E94: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8080E96: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8080E98: cyc -= 2; r14 = 0x805CE9Cu;
L_8080E9A: cyc -= 2; { u32 t = r14 + 4088; r14 = 0x8080E9Du; pc = t & ~1u; goto out; }
L_8080E9C: cyc -= 2; CMP(r0, 0x0u);
L_8080E9E: cyc -= 2; if (!fz) goto L_8080ECE;
L_8080EA0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080EA2: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_8080EA4: cyc -= 2; r1 = ldr16(r0 + 0);
L_8080EA6: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8080EA8: cyc -= 2; w16(r0 + 0, r1);
L_8080EAA: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8080EAC: cyc -= 2; CMP(r0, 0x0u);
L_8080EAE: cyc -= 2; if (!fz) goto L_8080EB4;
L_8080EB0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8080EB2: cyc -= 2; goto L_8080ED0;
L_8080EB4: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8080EB6: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8080EB8: cyc -= 2; CMP(r0, 0x59u);
L_8080EBA: cyc -= 2; if (fc && !fz) goto L_8080ECE;
L_8080EBC: cyc -= 2; r2 = rd8(r4 + 24);
L_8080EBE: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_8080EC0: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_8080EC2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8080EC4: cyc -= 2; r1 ^= r0; NZ(r1);
L_8080EC6: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8080EC8: cyc -= 2; r0 &= r2; NZ(r0);
L_8080ECA: cyc -= 2; r0 |= r1; NZ(r0);
L_8080ECC: cyc -= 2; w8(r4 + 24, r0);
L_8080ECE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8080ED0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080ED2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6902(void)
{
    REGS();
    switch (pc) {
    case 0x8080ED4u: goto L_8080ED4;
    case 0x8080ED6u: goto L_8080ED6;
    case 0x8080ED8u: goto L_8080ED8;
    case 0x8080EDAu: goto L_8080EDA;
    case 0x8080EDCu: goto L_8080EDC;
    case 0x8080EDEu: goto L_8080EDE;
    case 0x8080EE0u: goto L_8080EE0;
    case 0x8080EE2u: goto L_8080EE2;
    case 0x8080EE4u: goto L_8080EE4;
    case 0x8080EE6u: goto L_8080EE6;
    case 0x8080EE8u: goto L_8080EE8;
    case 0x8080EEAu: goto L_8080EEA;
    case 0x8080EECu: goto L_8080EEC;
    case 0x8080EEEu: goto L_8080EEE;
    case 0x8080EF0u: goto L_8080EF0;
    case 0x8080EF2u: goto L_8080EF2;
    case 0x8080EF4u: goto L_8080EF4;
    case 0x8080EF6u: goto L_8080EF6;
    case 0x8080EF8u: goto L_8080EF8;
    case 0x8080EFAu: goto L_8080EFA;
    case 0x8080EFCu: goto L_8080EFC;
    case 0x8080EFEu: goto L_8080EFE;
    case 0x8080F00u: goto L_8080F00;
    case 0x8080F02u: goto L_8080F02;
    case 0x8080F04u: goto L_8080F04;
    case 0x8080F06u: goto L_8080F06;
    case 0x8080F08u: goto L_8080F08;
    case 0x8080F0Au: goto L_8080F0A;
    case 0x8080F0Cu: goto L_8080F0C;
    default: goto bad;
    }
L_8080ED4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8080ED6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8080ED8: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8080EDA: cyc -= 2; ADDS(r5, r5, 0x68u);
L_8080EDC: cyc -= 2; r0 = rd8(r5 + 0);
L_8080EDE: cyc -= 2; CMP(r0, 0x0u);
L_8080EE0: cyc -= 2; if (!fz) goto L_8080F0C;
L_8080EE2: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_8080EE4: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8080EE6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080EE8: cyc -= 2; r14 = 0x8003EECu;
L_8080EEA: cyc -= 2; { u32 t = r14 + 1688; r14 = 0x8080EEDu; pc = t & ~1u; goto out; }
L_8080EEC: cyc -= 2; CMP(r0, 0x0u);
L_8080EEE: cyc -= 2; if (!fz) goto L_8080EF6;
L_8080EF0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8080EF2: cyc -= 2; w8(r5 + 0, r0);
L_8080EF4: cyc -= 2; goto L_8080F0C;
L_8080EF6: cyc -= 2; CMP(r0, 0x1u);
L_8080EF8: cyc -= 2; if (!fz) goto L_8080F06;
L_8080EFA: cyc -= 2; r0 = rd8(r4 + 10);
L_8080EFC: cyc -= 2; r14 = 0x807FF00u;
L_8080EFE: cyc -= 2; { u32 t = r14 + 3936; r14 = 0x8080F01u; pc = t & ~1u; goto out; }
L_8080F00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080F02: cyc -= 2; r14 = 0x8015F06u;
L_8080F04: cyc -= 2; { u32 t = r14 + 2882; r14 = 0x8080F07u; pc = t & ~1u; goto out; }
L_8080F06: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080F08: cyc -= 2; r14 = 0x80ADF0Cu;
L_8080F0A: cyc -= 2; { u32 t = r14 + 1588; r14 = 0x8080F0Du; pc = t & ~1u; goto out; }
L_8080F0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080F0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6903(void)
{
    REGS();
    switch (pc) {
    case 0x8080F10u: goto L_8080F10;
    case 0x8080F12u: goto L_8080F12;
    case 0x8080F14u: goto L_8080F14;
    case 0x8080F16u: goto L_8080F16;
    case 0x8080F18u: goto L_8080F18;
    case 0x8080F1Au: goto L_8080F1A;
    case 0x8080F1Cu: goto L_8080F1C;
    case 0x8080F1Eu: goto L_8080F1E;
    case 0x8080F20u: goto L_8080F20;
    case 0x8080F22u: goto L_8080F22;
    case 0x8080F24u: goto L_8080F24;
    case 0x8080F26u: goto L_8080F26;
    case 0x8080F28u: goto L_8080F28;
    case 0x8080F2Au: goto L_8080F2A;
    case 0x8080F2Cu: goto L_8080F2C;
    case 0x8080F2Eu: goto L_8080F2E;
    case 0x8080F30u: goto L_8080F30;
    case 0x8080F32u: goto L_8080F32;
    case 0x8080F34u: goto L_8080F34;
    case 0x8080F36u: goto L_8080F36;
    case 0x8080F38u: goto L_8080F38;
    case 0x8080F3Au: goto L_8080F3A;
    case 0x8080F3Cu: goto L_8080F3C;
    case 0x8080F3Eu: goto L_8080F3E;
    case 0x8080F40u: goto L_8080F40;
    case 0x8080F42u: goto L_8080F42;
    case 0x8080F44u: goto L_8080F44;
    case 0x8080F46u: goto L_8080F46;
    case 0x8080F48u: goto L_8080F48;
    case 0x8080F4Au: goto L_8080F4A;
    case 0x8080F4Cu: goto L_8080F4C;
    case 0x8080F4Eu: goto L_8080F4E;
    case 0x8080F50u: goto L_8080F50;
    case 0x8080F52u: goto L_8080F52;
    case 0x8080F54u: goto L_8080F54;
    case 0x8080F56u: goto L_8080F56;
    case 0x8080F58u: goto L_8080F58;
    case 0x8080F5Au: goto L_8080F5A;
    case 0x8080F5Cu: goto L_8080F5C;
    case 0x8080F5Eu: goto L_8080F5E;
    case 0x8080F60u: goto L_8080F60;
    case 0x8080F62u: goto L_8080F62;
    case 0x8080F64u: goto L_8080F64;
    case 0x8080F66u: goto L_8080F66;
    case 0x8080F68u: goto L_8080F68;
    case 0x8080F6Au: goto L_8080F6A;
    default: goto bad;
    }
L_8080F10: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8080F12: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8080F14: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8080F16: cyc -= 2; ADDS(r5, r5, 0x68u);
L_8080F18: cyc -= 2; r0 = rd8(r5 + 0);
L_8080F1A: cyc -= 2; CMP(r0, 0x1u);
L_8080F1C: cyc -= 2; if (fc && !fz) goto L_8080F6A;
L_8080F1E: cyc -= 2; CMP(r0, 0x0u);
L_8080F20: cyc -= 2; if (!fz) goto L_8080F52;
L_8080F22: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8080F24: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8080F26: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080F28: cyc -= 2; r14 = 0x8003F2Cu;
L_8080F2A: cyc -= 2; { u32 t = r14 + 304; r14 = 0x8080F2Du; pc = t & ~1u; goto out; }
L_8080F2C: cyc -= 2; CMP(r0, 0x0u);
L_8080F2E: cyc -= 2; if (!fz) goto L_8080F6A;
L_8080F30: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080F32: cyc -= 2; r14 = 0x8003F36u;
L_8080F34: cyc -= 2; { u32 t = r14 + 1424; r14 = 0x8080F37u; pc = t & ~1u; goto out; }
L_8080F36: cyc -= 2; CMP(r0, 0x0u);
L_8080F38: cyc -= 2; if (!fz) goto L_8080F6A;
L_8080F3A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8080F3C: cyc -= 2; w8(r5 + 0, r0);
L_8080F3E: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8080F40: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8080F42: cyc -= 2; w32(r4 + 32, r0);
L_8080F44: cyc -= 2; r0 = rd8(r4 + 10);
L_8080F46: cyc -= 2; r14 = 0x807FF4Au;
L_8080F48: cyc -= 2; { u32 t = r14 + 3862; r14 = 0x8080F4Bu; pc = t & ~1u; goto out; }
L_8080F4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080F4C: cyc -= 2; r14 = 0x8015F50u;
L_8080F4E: cyc -= 2; { u32 t = r14 + 2808; r14 = 0x8080F51u; pc = t & ~1u; goto out; }
L_8080F50: cyc -= 2; goto L_8080F6A;
L_8080F52: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_8080F54: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8080F56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080F58: cyc -= 2; r14 = 0x8003F5Cu;
L_8080F5A: cyc -= 2; { u32 t = r14 + 256; r14 = 0x8080F5Du; pc = t & ~1u; goto out; }
L_8080F5C: cyc -= 2; CMP(r0, 0x0u);
L_8080F5E: cyc -= 2; if (!fz) goto L_8080F6A;
L_8080F60: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8080F62: cyc -= 2; w8(r5 + 0, r0);
L_8080F64: cyc -= 2; r0 = rd8(r4 + 10);
L_8080F66: cyc -= 2; r14 = 0x807FF6Au;
L_8080F68: cyc -= 2; { u32 t = r14 + 3830; r14 = 0x8080F6Bu; pc = t & ~1u; goto out; }
L_8080F6A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080F6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6904(void)
{
    REGS();
    switch (pc) {
    case 0x8080F6Cu: goto L_8080F6C;
    case 0x8080F6Eu: goto L_8080F6E;
    case 0x8080F70u: goto L_8080F70;
    case 0x8080F72u: goto L_8080F72;
    case 0x8080F74u: goto L_8080F74;
    case 0x8080F76u: goto L_8080F76;
    case 0x8080F78u: goto L_8080F78;
    case 0x8080F7Au: goto L_8080F7A;
    case 0x8080F7Cu: goto L_8080F7C;
    case 0x8080F7Eu: goto L_8080F7E;
    case 0x8080F80u: goto L_8080F80;
    case 0x8080F82u: goto L_8080F82;
    case 0x8080F84u: goto L_8080F84;
    case 0x8080F86u: goto L_8080F86;
    case 0x8080F88u: goto L_8080F88;
    case 0x8080F8Au: goto L_8080F8A;
    case 0x8080F8Cu: goto L_8080F8C;
    case 0x8080F8Eu: goto L_8080F8E;
    case 0x8080F90u: goto L_8080F90;
    case 0x8080F92u: goto L_8080F92;
    case 0x8080F94u: goto L_8080F94;
    case 0x8080F96u: goto L_8080F96;
    case 0x8080F98u: goto L_8080F98;
    case 0x8080F9Au: goto L_8080F9A;
    case 0x8080F9Cu: goto L_8080F9C;
    case 0x8080F9Eu: goto L_8080F9E;
    case 0x8080FA0u: goto L_8080FA0;
    case 0x8080FA2u: goto L_8080FA2;
    case 0x8080FA4u: goto L_8080FA4;
    case 0x8080FA6u: goto L_8080FA6;
    case 0x8080FA8u: goto L_8080FA8;
    case 0x8080FAAu: goto L_8080FAA;
    case 0x8080FACu: goto L_8080FAC;
    case 0x8080FAEu: goto L_8080FAE;
    case 0x8080FB0u: goto L_8080FB0;
    case 0x8080FB2u: goto L_8080FB2;
    case 0x8080FB4u: goto L_8080FB4;
    case 0x8080FB6u: goto L_8080FB6;
    case 0x8080FB8u: goto L_8080FB8;
    case 0x8080FBAu: goto L_8080FBA;
    case 0x8080FBCu: goto L_8080FBC;
    case 0x8080FBEu: goto L_8080FBE;
    case 0x8080FC0u: goto L_8080FC0;
    case 0x8080FC2u: goto L_8080FC2;
    case 0x8080FC4u: goto L_8080FC4;
    case 0x8080FC6u: goto L_8080FC6;
    case 0x8080FC8u: goto L_8080FC8;
    case 0x8080FCAu: goto L_8080FCA;
    case 0x8080FCCu: goto L_8080FCC;
    case 0x8080FCEu: goto L_8080FCE;
    case 0x8080FD0u: goto L_8080FD0;
    case 0x8080FD2u: goto L_8080FD2;
    case 0x8080FD4u: goto L_8080FD4;
    case 0x8080FD6u: goto L_8080FD6;
    case 0x8080FD8u: goto L_8080FD8;
    case 0x8080FDAu: goto L_8080FDA;
    case 0x8080FDCu: goto L_8080FDC;
    case 0x8080FDEu: goto L_8080FDE;
    case 0x8080FE0u: goto L_8080FE0;
    case 0x8080FE2u: goto L_8080FE2;
    case 0x8080FE4u: goto L_8080FE4;
    case 0x8080FE6u: goto L_8080FE6;
    case 0x8080FE8u: goto L_8080FE8;
    default: goto bad;
    }
L_8080F6C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8080F6E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8080F70: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8080F72: cyc -= 2; r0 = rd8(r0 + 0);
L_8080F74: cyc -= 2; CMP(r0, 0x0u);
L_8080F76: cyc -= 2; if (!fz) goto L_8080F80;
L_8080F78: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080F7A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8080F7C: cyc -= 2; r14 = 0x807FF80u;
L_8080F7E: cyc -= 2; { u32 t = r14 + 3672; r14 = 0x8080F81u; pc = t & ~1u; goto out; }
L_8080F80: cyc -= 2; r1 = rd8(r4 + 16);
L_8080F82: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8080F84: cyc -= 2; r0 &= r1; NZ(r0);
L_8080F86: cyc -= 2; w8(r4 + 16, r0);
L_8080F88: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8080F8A: cyc -= 2; w8(r4 + 12, r0);
L_8080F8C: cyc -= 2; r0 = 0xEu; NZ(r0);
L_8080F8E: cyc -= 2; w8(r4 + 14, r0);
L_8080F90: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8080F92: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_8080F94: cyc -= 2; w32(r4 + 32, r0);
L_8080F96: cyc -= 2; r1 = rd8(r4 + 24);
L_8080F98: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8080F9A: cyc -= 2; SUBS(r0, 0u, r0);
L_8080F9C: cyc -= 2; r0 &= r1; NZ(r0);
L_8080F9E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8080FA0: cyc -= 2; r0 |= r1; NZ(r0);
L_8080FA2: cyc -= 2; w8(r4 + 24, r0);
L_8080FA4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8080FA6: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8080FA8: cyc -= 2; r1 = rd8(r2 + 0);
L_8080FAA: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8080FAC: cyc -= 2; SUBS(r0, 0u, r0);
L_8080FAE: cyc -= 2; r0 &= r1; NZ(r0);
L_8080FB0: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8080FB2: cyc -= 2; r0 |= r1; NZ(r0);
L_8080FB4: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8080FB6: cyc -= 2; SUBS(r1, 0u, r1);
L_8080FB8: cyc -= 2; r0 &= r1; NZ(r0);
L_8080FBA: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8080FBC: cyc -= 2; r0 |= r1; NZ(r0);
L_8080FBE: cyc -= 2; w8(r2 + 0, r0);
L_8080FC0: cyc -= 2; r0 = 0x3001160u;
L_8080FC2: cyc -= 2; w32(r4 + 84, r0);
L_8080FC4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8080FC6: cyc -= 2; r14 = 0x806EFCAu;
L_8080FC8: cyc -= 2; { u32 t = r14 + 1178; r14 = 0x8080FCBu; pc = t & ~1u; goto out; }
L_8080FCA: cyc -= 2; r0 = ldr16(r4 + 54);
L_8080FCC: cyc -= 2; SUBS(r0, r0, 0x4u);
L_8080FCE: cyc -= 2; w16(r4 + 54, r0);
L_8080FD0: cyc -= 2; r0 = rd8(r4 + 10);
L_8080FD2: cyc -= 2; CMP(r0, 0x5Fu);
L_8080FD4: cyc -= 2; if (fz) goto L_8080FE8;
L_8080FD6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080FD8: cyc -= 2; r14 = 0x807FFDCu;
L_8080FDA: cyc -= 2; { u32 t = r14 + 3608; r14 = 0x8080FDDu; pc = t & ~1u; goto out; }
L_8080FDC: cyc -= 2; CMP(r0, 0x0u);
L_8080FDE: cyc -= 2; if (fz) goto L_8080FE8;
L_8080FE0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080FE2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8080FE4: cyc -= 2; r14 = 0x807FFE8u;
L_8080FE6: cyc -= 2; { u32 t = r14 + 3568; r14 = 0x8080FE9u; pc = t & ~1u; goto out; }
L_8080FE8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080FEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6905(void)
{
    REGS();
    switch (pc) {
    case 0x8080FF0u: goto L_8080FF0;
    case 0x8080FF2u: goto L_8080FF2;
    case 0x8080FF4u: goto L_8080FF4;
    case 0x8080FF6u: goto L_8080FF6;
    case 0x8080FF8u: goto L_8080FF8;
    case 0x8080FFAu: goto L_8080FFA;
    case 0x8080FFCu: goto L_8080FFC;
    case 0x8080FFEu: goto L_8080FFE;
    case 0x8081000u: goto L_8081000;
    default: goto bad;
    }
L_8080FF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8080FF2: cyc -= 2; r2 = 0x811E344u;
L_8080FF4: cyc -= 2; r1 = rd8(r0 + 12);
L_8080FF6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8080FF8: cyc -= 2; ADDS(r1, r1, r2);
L_8080FFA: cyc -= 2; r1 = ldr32(r1 + 0);
L_8080FFC: cyc -= 2; r14 = 0x8000000u;
L_8080FFE: cyc -= 2; { u32 t = r14 + 3900; r14 = 0x8081001u; pc = t & ~1u; goto out; }
L_8081000: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081002u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6906(void)
{
    REGS();
    switch (pc) {
    case 0x8081008u: goto L_8081008;
    case 0x808100Au: goto L_808100A;
    case 0x808100Cu: goto L_808100C;
    case 0x808100Eu: goto L_808100E;
    case 0x8081010u: goto L_8081010;
    case 0x8081012u: goto L_8081012;
    case 0x8081014u: goto L_8081014;
    case 0x8081016u: goto L_8081016;
    case 0x8081018u: goto L_8081018;
    case 0x808101Au: goto L_808101A;
    case 0x808101Cu: goto L_808101C;
    case 0x808101Eu: goto L_808101E;
    case 0x8081020u: goto L_8081020;
    case 0x8081022u: goto L_8081022;
    case 0x8081024u: goto L_8081024;
    case 0x8081026u: goto L_8081026;
    case 0x8081028u: goto L_8081028;
    case 0x808102Au: goto L_808102A;
    case 0x808102Cu: goto L_808102C;
    case 0x808102Eu: goto L_808102E;
    case 0x8081030u: goto L_8081030;
    case 0x8081032u: goto L_8081032;
    case 0x8081034u: goto L_8081034;
    case 0x8081036u: goto L_8081036;
    case 0x8081038u: goto L_8081038;
    case 0x808103Au: goto L_808103A;
    case 0x808103Cu: goto L_808103C;
    case 0x808103Eu: goto L_808103E;
    case 0x8081040u: goto L_8081040;
    case 0x8081042u: goto L_8081042;
    case 0x8081044u: goto L_8081044;
    case 0x8081046u: goto L_8081046;
    case 0x8081048u: goto L_8081048;
    case 0x808104Au: goto L_808104A;
    case 0x808104Cu: goto L_808104C;
    case 0x808104Eu: goto L_808104E;
    case 0x8081050u: goto L_8081050;
    case 0x8081052u: goto L_8081052;
    case 0x8081054u: goto L_8081054;
    case 0x8081056u: goto L_8081056;
    case 0x8081058u: goto L_8081058;
    case 0x808105Au: goto L_808105A;
    case 0x808105Cu: goto L_808105C;
    case 0x808105Eu: goto L_808105E;
    case 0x8081060u: goto L_8081060;
    case 0x8081062u: goto L_8081062;
    case 0x8081064u: goto L_8081064;
    case 0x8081066u: goto L_8081066;
    case 0x8081068u: goto L_8081068;
    case 0x808106Au: goto L_808106A;
    default: goto bad;
    }
L_8081008: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808100A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808100C: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_808100E: cyc -= 2; r1 = rd8(r0 + 0);
L_8081010: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8081012: cyc -= 2; r0 &= r1; NZ(r0);
L_8081014: cyc -= 2; CMP(r0, 0x0u);
L_8081016: cyc -= 2; if (fz) { pc = 0x8081070u; goto out; }
L_8081018: cyc -= 2; r5 = 0x0u; NZ(r5);
L_808101A: cyc -= 2; r0 = 0x65u; NZ(r0);
L_808101C: cyc -= 2; w16(r4 + 18, r0);
L_808101E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8081020: cyc -= 2; w8(r4 + 12, r1);
L_8081022: cyc -= 2; w8(r4 + 21, r5);
L_8081024: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8081026: cyc -= 2; w16(r4 + 36, r0);
L_8081028: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808102A: cyc -= 2; ADDS(r0, r0, 0x38u);
L_808102C: cyc -= 2; w8(r0 + 0, r1);
L_808102E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081030: cyc -= 2; r14 = 0x8016034u;
L_8081032: cyc -= 2; { u32 t = r14 + 2580; r14 = 0x8081035u; pc = t & ~1u; goto out; }
L_8081034: cyc -= 2; r0 = rd8(r4 + 25);
L_8081036: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8081038: cyc -= 2; r0 |= r1; NZ(r0);
L_808103A: cyc -= 2; w8(r4 + 25, r0);
L_808103C: cyc -= 2; r0 = rd8(r4 + 14);
L_808103E: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8081040: cyc -= 2; CMP(r0, 0x0u);
L_8081042: cyc -= 2; if (fz) goto L_8081048;
L_8081044: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8081046: cyc -= 2; w8(r4 + 14, r5);
L_8081048: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808104A: cyc -= 2; ADDS(r1, r2, 0x0u);
L_808104C: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808104E: cyc -= 2; r14 = 0x805E052u;
L_8081050: cyc -= 2; { u32 t = r14 + 1746; r14 = 0x8081053u; pc = t & ~1u; goto out; }
L_8081052: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081054: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8081056: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8081058: cyc -= 2; r14 = 0x80AD05Cu;
L_808105A: cyc -= 2; { u32 t = r14 + 1832; r14 = 0x808105Du; pc = t & ~1u; goto out; }
L_808105C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808105E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8081060: cyc -= 2; r14 = 0x8004064u;
L_8081062: cyc -= 2; { u32 t = r14 + 736; r14 = 0x8081065u; pc = t & ~1u; goto out; }
L_8081064: cyc -= 2; r0 = 0x129u;
L_8081066: cyc -= 2; r14 = 0x80A206Au;
L_8081068: cyc -= 2; { u32 t = r14 + 2582; r14 = 0x808106Bu; pc = t & ~1u; goto out; }
L_808106A: cyc -= 2; { pc = 0x80810E0u; goto out; }
    pc = 0x808106Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6907(void)
{
    REGS();
    switch (pc) {
    case 0x8081070u: goto L_8081070;
    case 0x8081072u: goto L_8081072;
    case 0x8081074u: goto L_8081074;
    case 0x8081076u: goto L_8081076;
    case 0x8081078u: goto L_8081078;
    case 0x808107Au: goto L_808107A;
    case 0x808107Cu: goto L_808107C;
    case 0x808107Eu: goto L_808107E;
    case 0x8081080u: goto L_8081080;
    case 0x8081082u: goto L_8081082;
    case 0x8081084u: goto L_8081084;
    case 0x8081086u: goto L_8081086;
    case 0x8081088u: goto L_8081088;
    case 0x808108Au: goto L_808108A;
    case 0x808108Cu: goto L_808108C;
    case 0x808108Eu: goto L_808108E;
    case 0x8081090u: goto L_8081090;
    case 0x8081092u: goto L_8081092;
    case 0x8081094u: goto L_8081094;
    case 0x8081096u: goto L_8081096;
    case 0x8081098u: goto L_8081098;
    case 0x808109Au: goto L_808109A;
    case 0x808109Cu: goto L_808109C;
    case 0x808109Eu: goto L_808109E;
    case 0x80810A0u: goto L_80810A0;
    case 0x80810A2u: goto L_80810A2;
    case 0x80810A4u: goto L_80810A4;
    case 0x80810A6u: goto L_80810A6;
    case 0x80810A8u: goto L_80810A8;
    case 0x80810AAu: goto L_80810AA;
    case 0x80810ACu: goto L_80810AC;
    case 0x80810AEu: goto L_80810AE;
    case 0x80810B0u: goto L_80810B0;
    case 0x80810B2u: goto L_80810B2;
    case 0x80810B4u: goto L_80810B4;
    case 0x80810B6u: goto L_80810B6;
    case 0x80810B8u: goto L_80810B8;
    case 0x80810BAu: goto L_80810BA;
    case 0x80810BCu: goto L_80810BC;
    case 0x80810BEu: goto L_80810BE;
    case 0x80810C0u: goto L_80810C0;
    case 0x80810C2u: goto L_80810C2;
    case 0x80810C4u: goto L_80810C4;
    case 0x80810C6u: goto L_80810C6;
    case 0x80810C8u: goto L_80810C8;
    case 0x80810CAu: goto L_80810CA;
    case 0x80810CCu: goto L_80810CC;
    case 0x80810CEu: goto L_80810CE;
    case 0x80810D0u: goto L_80810D0;
    case 0x80810D2u: goto L_80810D2;
    case 0x80810D4u: goto L_80810D4;
    case 0x80810D6u: goto L_80810D6;
    case 0x80810D8u: goto L_80810D8;
    case 0x80810DAu: goto L_80810DA;
    case 0x80810DCu: goto L_80810DC;
    case 0x80810DEu: goto L_80810DE;
    case 0x80810E0u: goto L_80810E0;
    case 0x80810E2u: goto L_80810E2;
    case 0x80810E4u: goto L_80810E4;
    case 0x80810E6u: goto L_80810E6;
    case 0x80810E8u: goto L_80810E8;
    default: goto bad;
    }
L_8081070: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8081072: cyc -= 2; r0 &= r1; NZ(r0);
L_8081074: cyc -= 2; CMP(r0, 0x0u);
L_8081076: cyc -= 2; if (fz) goto L_8081086;
L_8081078: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808107A: cyc -= 2; r14 = 0x808107Eu;
L_808107C: cyc -= 2; { u32 t = r14 + 230; r14 = 0x808107Fu; pc = t & ~1u; goto out; }
L_808107E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081080: cyc -= 2; r14 = 0x8081084u;
L_8081082: cyc -= 2; { u32 t = r14 + 348; r14 = 0x8081085u; pc = t & ~1u; goto out; }
L_8081084: cyc -= 2; goto L_80810D6;
L_8081086: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8081088: cyc -= 2; r0 &= r1; NZ(r0);
L_808108A: cyc -= 2; CMP(r0, 0x0u);
L_808108C: cyc -= 2; if (fz) goto L_8081098;
L_808108E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081090: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8081092: cyc -= 2; r14 = 0x8004096u;
L_8081094: cyc -= 2; { u32 t = r14 + 610; r14 = 0x8081097u; pc = t & ~1u; goto out; }
L_8081096: cyc -= 2; goto L_80810D6;
L_8081098: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808109A: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808109C: cyc -= 2; r1 = rd8(r2 + 0);
L_808109E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80810A0: cyc -= 2; SUBS(r0, 0u, r0);
L_80810A2: cyc -= 2; r0 &= r1; NZ(r0);
L_80810A4: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80810A6: cyc -= 2; r0 |= r1; NZ(r0);
L_80810A8: cyc -= 2; w8(r2 + 0, r0);
L_80810AA: cyc -= 2; r1 = 0x811E350u;
L_80810AC: cyc -= 2; r0 = rd8(r4 + 10);
L_80810AE: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_80810B0: cyc -= 2; ADDS(r0, r0, r1);
L_80810B2: cyc -= 2; r2 = rd8(r0 + 0);
L_80810B4: cyc -= 2; r0 = rd8(r4 + 10);
L_80810B6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80810B8: cyc -= 2; r0 &= r1; NZ(r0);
L_80810BA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80810BC: cyc -= 2; r2 = asr_r(r2, r0 & 255, &fc); NZ(r2);
L_80810BE: cyc -= 2; r2 &= r1; NZ(r2);
L_80810C0: cyc -= 2; r1 = ldr32(r4 + 80);
L_80810C2: cyc -= 2; CMP(r1, 0x0u);
L_80810C4: cyc -= 2; if (fz) goto L_80810CE;
L_80810C6: cyc -= 2; r0 = 0x811E368u;
L_80810C8: cyc -= 2; ADDS(r0, r2, r0);
L_80810CA: cyc -= 2; r0 = rd8(r0 + 0);
L_80810CC: cyc -= 2; w8(r1 + 14, r0);
L_80810CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80810D0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80810D2: cyc -= 2; r14 = 0x80040D6u;
L_80810D4: cyc -= 2; { u32 t = r14 + 546; r14 = 0x80810D7u; pc = t & ~1u; goto out; }
L_80810D6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80810D8: cyc -= 2; w8(r4 + 12, r0);
L_80810DA: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80810DC: cyc -= 2; r14 = 0x80040E0u;
L_80810DE: cyc -= 2; { u32 t = r14 + 1088; r14 = 0x80810E1u; pc = t & ~1u; goto out; }
L_80810E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80810E2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80810E4: cyc -= 2; r14 = 0x805D0E8u;
L_80810E6: cyc -= 2; { u32 t = r14 + 3392; r14 = 0x80810E9u; pc = t & ~1u; goto out; }
L_80810E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80810EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6908(void)
{
    REGS();
    switch (pc) {
    case 0x80810F4u: goto L_80810F4;
    case 0x80810F6u: goto L_80810F6;
    case 0x80810F8u: goto L_80810F8;
    case 0x80810FAu: goto L_80810FA;
    case 0x80810FCu: goto L_80810FC;
    case 0x80810FEu: goto L_80810FE;
    case 0x8081100u: goto L_8081100;
    case 0x8081102u: goto L_8081102;
    case 0x8081104u: goto L_8081104;
    case 0x8081106u: goto L_8081106;
    case 0x8081108u: goto L_8081108;
    case 0x808110Au: goto L_808110A;
    case 0x808110Cu: goto L_808110C;
    case 0x808110Eu: goto L_808110E;
    case 0x8081110u: goto L_8081110;
    case 0x8081112u: goto L_8081112;
    case 0x8081114u: goto L_8081114;
    case 0x8081116u: goto L_8081116;
    case 0x8081118u: goto L_8081118;
    case 0x808111Au: goto L_808111A;
    case 0x808111Cu: goto L_808111C;
    case 0x808111Eu: goto L_808111E;
    case 0x8081120u: goto L_8081120;
    case 0x8081122u: goto L_8081122;
    case 0x8081124u: goto L_8081124;
    case 0x8081126u: goto L_8081126;
    case 0x8081128u: goto L_8081128;
    case 0x808112Au: goto L_808112A;
    case 0x808112Cu: goto L_808112C;
    case 0x808112Eu: goto L_808112E;
    case 0x8081130u: goto L_8081130;
    case 0x8081132u: goto L_8081132;
    default: goto bad;
    }
L_80810F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80810F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80810F8: cyc -= 2; r14 = 0x80040FCu;
L_80810FA: cyc -= 2; { u32 t = r14 + 528; r14 = 0x80810FDu; pc = t & ~1u; goto out; }
L_80810FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80810FE: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8081100: cyc -= 2; r1 = rd8(r0 + 0);
L_8081102: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8081104: cyc -= 2; r0 &= r1; NZ(r0);
L_8081106: cyc -= 2; CMP(r0, 0x0u);
L_8081108: cyc -= 2; if (fz) goto L_8081118;
L_808110A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808110C: cyc -= 2; r14 = 0x8081110u;
L_808110E: cyc -= 2; { u32 t = r14 + 84; r14 = 0x8081111u; pc = t & ~1u; goto out; }
L_8081110: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081112: cyc -= 2; r14 = 0x8081116u;
L_8081114: cyc -= 2; { u32 t = r14 + 202; r14 = 0x8081117u; pc = t & ~1u; goto out; }
L_8081116: cyc -= 2; goto L_8081132;
L_8081118: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808111A: cyc -= 2; r0 &= r1; NZ(r0);
L_808111C: cyc -= 2; CMP(r0, 0x0u);
L_808111E: cyc -= 2; if (fz) goto L_8081132;
L_8081120: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8081122: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8081124: cyc -= 2; r1 = rd8(r2 + 0);
L_8081126: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8081128: cyc -= 2; SUBS(r0, 0u, r0);
L_808112A: cyc -= 2; r0 &= r1; NZ(r0);
L_808112C: cyc -= 2; r1 = 0x4u; NZ(r1);
L_808112E: cyc -= 2; r0 |= r1; NZ(r0);
L_8081130: cyc -= 2; w8(r2 + 0, r0);
L_8081132: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081134u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6909(void)
{
    REGS();
    switch (pc) {
    case 0x8081134u: goto L_8081134;
    case 0x8081136u: goto L_8081136;
    case 0x8081138u: goto L_8081138;
    case 0x808113Au: goto L_808113A;
    case 0x808113Cu: goto L_808113C;
    case 0x808113Eu: goto L_808113E;
    case 0x8081140u: goto L_8081140;
    case 0x8081142u: goto L_8081142;
    case 0x8081144u: goto L_8081144;
    case 0x8081146u: goto L_8081146;
    case 0x8081148u: goto L_8081148;
    case 0x808114Au: goto L_808114A;
    case 0x808114Cu: goto L_808114C;
    case 0x808114Eu: goto L_808114E;
    case 0x8081150u: goto L_8081150;
    case 0x8081152u: goto L_8081152;
    case 0x8081154u: goto L_8081154;
    case 0x8081156u: goto L_8081156;
    case 0x8081158u: goto L_8081158;
    case 0x808115Au: goto L_808115A;
    case 0x808115Cu: goto L_808115C;
    case 0x808115Eu: goto L_808115E;
    case 0x8081160u: goto L_8081160;
    default: goto bad;
    }
L_8081134: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8081136: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8081138: cyc -= 2; r14 = 0x800413Cu;
L_808113A: cyc -= 2; { u32 t = r14 + 532; r14 = 0x808113Du; pc = t & ~1u; goto out; }
L_808113C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808113E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8081140: cyc -= 2; r1 = rd8(r0 + 0);
L_8081142: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8081144: cyc -= 2; r0 &= r1; NZ(r0);
L_8081146: cyc -= 2; CMP(r0, 0x0u);
L_8081148: cyc -= 2; if (fz) goto L_8081152;
L_808114A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808114C: cyc -= 2; r14 = 0x8081150u;
L_808114E: cyc -= 2; { u32 t = r14 + 144; r14 = 0x8081151u; pc = t & ~1u; goto out; }
L_8081150: cyc -= 2; goto L_8081160;
L_8081152: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8081154: cyc -= 2; r0 &= r1; NZ(r0);
L_8081156: cyc -= 2; CMP(r0, 0x0u);
L_8081158: cyc -= 2; if (fz) goto L_8081160;
L_808115A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808115C: cyc -= 2; r14 = 0x806E160u;
L_808115E: cyc -= 2; { u32 t = r14 + 3964; r14 = 0x8081161u; pc = t & ~1u; goto out; }
L_8081160: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081162u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6910(void)
{
    REGS();
    switch (pc) {
    case 0x8081164u: goto L_8081164;
    case 0x8081166u: goto L_8081166;
    case 0x8081168u: goto L_8081168;
    case 0x808116Au: goto L_808116A;
    case 0x808116Cu: goto L_808116C;
    case 0x808116Eu: goto L_808116E;
    case 0x8081170u: goto L_8081170;
    case 0x8081172u: goto L_8081172;
    case 0x8081174u: goto L_8081174;
    case 0x8081176u: goto L_8081176;
    case 0x8081178u: goto L_8081178;
    case 0x808117Au: goto L_808117A;
    case 0x808117Cu: goto L_808117C;
    case 0x808117Eu: goto L_808117E;
    case 0x8081180u: goto L_8081180;
    default: goto bad;
    }
L_8081164: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8081166: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8081168: cyc -= 2; ADDS(r1, r2, 0x0u);
L_808116A: cyc -= 2; ADDS(r1, r1, 0x6Du);
L_808116C: cyc -= 2; r0 = rd8(r1 + 0);
L_808116E: cyc -= 2; CMP(r0, 0xEFu);
L_8081170: cyc -= 2; if (fc && !fz) { pc = 0x8081188u; goto out; }
L_8081172: cyc -= 2; r0 = 0x811E3ACu;
L_8081174: cyc -= 2; r1 = rd8(r1 + 0);
L_8081176: cyc -= 2; ADDS(r1, r1, r0);
L_8081178: cyc -= 2; r1 = rd8(r1 + 0);
L_808117A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808117C: cyc -= 2; r14 = 0x8053180u;
L_808117E: cyc -= 2; { u32 t = r14 + 3988; r14 = 0x8081181u; pc = t & ~1u; goto out; }
L_8081180: cyc -= 2; { pc = 0x808119Au; goto out; }
    pc = 0x8081182u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6911(void)
{
    REGS();
    switch (pc) {
    case 0x8081188u: goto L_8081188;
    case 0x808118Au: goto L_808118A;
    case 0x808118Cu: goto L_808118C;
    case 0x808118Eu: goto L_808118E;
    case 0x8081190u: goto L_8081190;
    case 0x8081192u: goto L_8081192;
    case 0x8081194u: goto L_8081194;
    case 0x8081196u: goto L_8081196;
    case 0x8081198u: goto L_8081198;
    case 0x808119Au: goto L_808119A;
    default: goto bad;
    }
L_8081188: cyc -= 2; r0 = 0x811E36Cu;
L_808118A: cyc -= 2; r1 = rd8(r1 + 0);
L_808118C: cyc -= 2; SUBS(r1, r1, 0xF0u);
L_808118E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8081190: cyc -= 2; ADDS(r1, r1, r0);
L_8081192: cyc -= 2; r1 = ldr32(r1 + 0);
L_8081194: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8081196: cyc -= 2; r14 = 0x800019Au;
L_8081198: cyc -= 2; { u32 t = r14 + 3490; r14 = 0x808119Bu; pc = t & ~1u; goto out; }
L_808119A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808119Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6912(void)
{
    REGS();
    switch (pc) {
    case 0x80811A0u: goto L_80811A0;
    case 0x80811A2u: goto L_80811A2;
    case 0x80811A4u: goto L_80811A4;
    case 0x80811A6u: goto L_80811A6;
    case 0x80811A8u: goto L_80811A8;
    default: goto bad;
    }
L_80811A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80811A2: cyc -= 2; r1 = 0x9u; NZ(r1);
L_80811A4: cyc -= 2; r14 = 0x80531A8u;
L_80811A6: cyc -= 2; { u32 t = r14 + 3948; r14 = 0x80811A9u; pc = t & ~1u; goto out; }
L_80811A8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80811AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6913(void)
{
    REGS();
    switch (pc) {
    case 0x80811ACu: goto L_80811AC;
    case 0x80811AEu: goto L_80811AE;
    case 0x80811B0u: goto L_80811B0;
    case 0x80811B2u: goto L_80811B2;
    case 0x80811B4u: goto L_80811B4;
    default: goto bad;
    }
L_80811AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80811AE: cyc -= 2; r1 = 0xDu; NZ(r1);
L_80811B0: cyc -= 2; r14 = 0x80531B4u;
L_80811B2: cyc -= 2; { u32 t = r14 + 3936; r14 = 0x80811B5u; pc = t & ~1u; goto out; }
L_80811B4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80811B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6914(void)
{
    REGS();
    switch (pc) {
    case 0x80811B8u: goto L_80811B8;
    case 0x80811BAu: goto L_80811BA;
    case 0x80811BCu: goto L_80811BC;
    case 0x80811BEu: goto L_80811BE;
    case 0x80811C0u: goto L_80811C0;
    default: goto bad;
    }
L_80811B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80811BA: cyc -= 2; r1 = 0xEu; NZ(r1);
L_80811BC: cyc -= 2; r14 = 0x80531C0u;
L_80811BE: cyc -= 2; { u32 t = r14 + 3924; r14 = 0x80811C1u; pc = t & ~1u; goto out; }
L_80811C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80811C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6915(void)
{
    REGS();
    switch (pc) {
    case 0x80811C4u: goto L_80811C4;
    case 0x80811C6u: goto L_80811C6;
    case 0x80811C8u: goto L_80811C8;
    case 0x80811CAu: goto L_80811CA;
    case 0x80811CCu: goto L_80811CC;
    default: goto bad;
    }
L_80811C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80811C6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80811C8: cyc -= 2; r14 = 0x80531CCu;
L_80811CA: cyc -= 2; { u32 t = r14 + 3912; r14 = 0x80811CDu; pc = t & ~1u; goto out; }
L_80811CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80811CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6916(void)
{
    REGS();
    switch (pc) {
    case 0x80811D0u: goto L_80811D0;
    case 0x80811D2u: goto L_80811D2;
    case 0x80811D4u: goto L_80811D4;
    case 0x80811D6u: goto L_80811D6;
    case 0x80811D8u: goto L_80811D8;
    case 0x80811DAu: goto L_80811DA;
    case 0x80811DCu: goto L_80811DC;
    case 0x80811DEu: goto L_80811DE;
    case 0x80811E0u: goto L_80811E0;
    case 0x80811E2u: goto L_80811E2;
    case 0x80811E4u: goto L_80811E4;
    case 0x80811E6u: goto L_80811E6;
    case 0x80811E8u: goto L_80811E8;
    case 0x80811EAu: goto L_80811EA;
    case 0x80811ECu: goto L_80811EC;
    case 0x80811EEu: goto L_80811EE;
    case 0x80811F0u: goto L_80811F0;
    case 0x80811F2u: goto L_80811F2;
    case 0x80811F4u: goto L_80811F4;
    case 0x80811F6u: goto L_80811F6;
    case 0x80811F8u: goto L_80811F8;
    case 0x80811FAu: goto L_80811FA;
    case 0x80811FCu: goto L_80811FC;
    case 0x80811FEu: goto L_80811FE;
    case 0x8081200u: goto L_8081200;
    case 0x8081202u: goto L_8081202;
    case 0x8081204u: goto L_8081204;
    case 0x8081206u: goto L_8081206;
    case 0x8081208u: goto L_8081208;
    case 0x808120Au: goto L_808120A;
    case 0x808120Cu: goto L_808120C;
    case 0x808120Eu: goto L_808120E;
    case 0x8081210u: goto L_8081210;
    case 0x8081212u: goto L_8081212;
    case 0x8081214u: goto L_8081214;
    case 0x8081216u: goto L_8081216;
    case 0x8081218u: goto L_8081218;
    case 0x808121Au: goto L_808121A;
    case 0x808121Cu: goto L_808121C;
    case 0x808121Eu: goto L_808121E;
    case 0x8081220u: goto L_8081220;
    case 0x8081222u: goto L_8081222;
    default: goto bad;
    }
L_80811D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80811D2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80811D4: cyc -= 2; ADDS(r1, r1, 0x6Eu);
L_80811D6: cyc -= 2; r1 = rd8(r1 + 0);
L_80811D8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80811DA: cyc -= 2; r14 = 0x80541DEu;
L_80811DC: cyc -= 2; { u32 t = r14 + 246; r14 = 0x80811DFu; pc = t & ~1u; goto out; }
L_80811DE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80811E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80811E2: cyc -= 2; r14 = 0x805E1E6u;
L_80811E4: cyc -= 2; { u32 t = r14 + 34; r14 = 0x80811E7u; pc = t & ~1u; goto out; }
L_80811E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80811E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80811EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80811EC: cyc -= 2; r1 = 0x811E570u;
L_80811EE: cyc -= 2; r0 = rd8(r4 + 12);
L_80811F0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80811F2: cyc -= 2; ADDS(r0, r0, r1);
L_80811F4: cyc -= 2; r1 = ldr32(r0 + 0);
L_80811F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80811F8: cyc -= 2; r14 = 0x80001FCu;
L_80811FA: cyc -= 2; { u32 t = r14 + 3392; r14 = 0x80811FDu; pc = t & ~1u; goto out; }
L_80811FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80811FE: cyc -= 2; r14 = 0x8003202u;
L_8081200: cyc -= 2; { u32 t = r14 + 3902; r14 = 0x8081203u; pc = t & ~1u; goto out; }
L_8081202: cyc -= 2; CMP(r0, 0x0u);
L_8081204: cyc -= 2; if (fz) goto L_808120C;
L_8081206: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081208: cyc -= 2; r14 = 0x808020Cu;
L_808120A: cyc -= 2; { u32 t = r14 + 1160; r14 = 0x808120Du; pc = t & ~1u; goto out; }
L_808120C: cyc -= 2; r0 = rd8(r4 + 14);
L_808120E: cyc -= 2; CMP(r0, 0x2u);
L_8081210: cyc -= 2; if (!fz && fn == fv) goto L_8081222;
L_8081212: cyc -= 2; CMP(r0, 0x1u);
L_8081214: cyc -= 2; if (fn != fv) goto L_8081222;
L_8081216: cyc -= 2; r0 = rd8(r4 + 12);
L_8081218: cyc -= 2; CMP(r0, 0x1u);
L_808121A: cyc -= 2; if (!fz) goto L_8081222;
L_808121C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808121E: cyc -= 2; r14 = 0x8004222u;
L_8081220: cyc -= 2; { u32 t = r14 + 722; r14 = 0x8081223u; pc = t & ~1u; goto out; }
L_8081222: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081224u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6917(void)
{
    REGS();
    switch (pc) {
    case 0x8081228u: goto L_8081228;
    case 0x808122Au: goto L_808122A;
    case 0x808122Cu: goto L_808122C;
    case 0x808122Eu: goto L_808122E;
    case 0x8081230u: goto L_8081230;
    case 0x8081232u: goto L_8081232;
    case 0x8081234u: goto L_8081234;
    case 0x8081236u: goto L_8081236;
    case 0x8081238u: goto L_8081238;
    case 0x808123Au: goto L_808123A;
    case 0x808123Cu: goto L_808123C;
    case 0x808123Eu: goto L_808123E;
    case 0x8081240u: goto L_8081240;
    case 0x8081242u: goto L_8081242;
    case 0x8081244u: goto L_8081244;
    case 0x8081246u: goto L_8081246;
    case 0x8081248u: goto L_8081248;
    case 0x808124Au: goto L_808124A;
    case 0x808124Cu: goto L_808124C;
    case 0x808124Eu: goto L_808124E;
    case 0x8081250u: goto L_8081250;
    case 0x8081252u: goto L_8081252;
    case 0x8081254u: goto L_8081254;
    case 0x8081256u: goto L_8081256;
    case 0x8081258u: goto L_8081258;
    case 0x808125Au: goto L_808125A;
    case 0x808125Cu: goto L_808125C;
    case 0x808125Eu: goto L_808125E;
    case 0x8081260u: goto L_8081260;
    case 0x8081262u: goto L_8081262;
    case 0x8081264u: goto L_8081264;
    case 0x8081266u: goto L_8081266;
    case 0x8081268u: goto L_8081268;
    case 0x808126Au: goto L_808126A;
    case 0x808126Cu: goto L_808126C;
    default: goto bad;
    }
L_8081228: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808122A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808122C: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808122E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8081230: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8081232: cyc -= 2; w8(r4 + 12, r0);
L_8081234: cyc -= 2; r1 = rd8(r4 + 24);
L_8081236: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8081238: cyc -= 2; r0 &= r1; NZ(r0);
L_808123A: cyc -= 2; r0 |= r2; NZ(r0);
L_808123C: cyc -= 2; w8(r4 + 24, r0);
L_808123E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8081240: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8081242: cyc -= 2; r1 = rd8(r2 + 0);
L_8081244: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8081246: cyc -= 2; SUBS(r0, 0u, r0);
L_8081248: cyc -= 2; r0 &= r1; NZ(r0);
L_808124A: cyc -= 2; w8(r2 + 0, r0);
L_808124C: cyc -= 2; w8(r4 + 22, r3);
L_808124E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081250: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8081252: cyc -= 2; r14 = 0x805D256u;
L_8081254: cyc -= 2; { u32 t = r14 + 3026; r14 = 0x8081257u; pc = t & ~1u; goto out; }
L_8081256: cyc -= 2; w32(r4 + 84, r4);
L_8081258: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808125A: cyc -= 2; r14 = 0x808125Eu;
L_808125C: cyc -= 2; { u32 t = r14 + 474; r14 = 0x808125Fu; pc = t & ~1u; goto out; }
L_808125E: cyc -= 2; r0 = rd8(r4 + 14);
L_8081260: cyc -= 2; CMP(r0, 0x0u);
L_8081262: cyc -= 2; if (fz) goto L_808126A;
L_8081264: cyc -= 2; CMP(r0, 0x1u);
L_8081266: cyc -= 2; if (fz) { pc = 0x8081274u; goto out; }
L_8081268: cyc -= 2; { pc = 0x8081278u; goto out; }
L_808126A: cyc -= 2; r0 = 0x80FC86Cu;
L_808126C: cyc -= 2; { pc = 0x8081276u; goto out; }
    pc = 0x808126Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6918(void)
{
    REGS();
    switch (pc) {
    case 0x8081274u: goto L_8081274;
    case 0x8081276u: goto L_8081276;
    case 0x8081278u: goto L_8081278;
    default: goto bad;
    }
L_8081274: cyc -= 2; r0 = 0x80FC6DCu;
L_8081276: cyc -= 2; w32(r4 + 72, r0);
L_8081278: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808127Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6919(void)
{
    REGS();
    switch (pc) {
    case 0x8081280u: goto L_8081280;
    case 0x8081282u: goto L_8081282;
    case 0x8081284u: goto L_8081284;
    case 0x8081286u: goto L_8081286;
    case 0x8081288u: goto L_8081288;
    case 0x808128Au: goto L_808128A;
    case 0x808128Cu: goto L_808128C;
    case 0x808128Eu: goto L_808128E;
    case 0x8081290u: goto L_8081290;
    case 0x8081292u: goto L_8081292;
    case 0x8081294u: goto L_8081294;
    default: goto bad;
    }
L_8081280: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8081282: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8081284: cyc -= 2; r2 = rd8(r4 + 13);
L_8081286: cyc -= 2; CMP(r2, 0x0u);
L_8081288: cyc -= 2; if (fz) { pc = 0x808129Cu; goto out; }
L_808128A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808128C: cyc -= 2; w8(r4 + 12, r1);
L_808128E: cyc -= 2; r0 = 0x200AF00u;
L_8081290: cyc -= 2; ADDS(r0, r0, 0x2Fu);
L_8081292: cyc -= 2; w8(r0 + 0, r1);
L_8081294: cyc -= 2; { pc = 0x80812FCu; goto out; }
    pc = 0x8081296u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6920(void)
{
    REGS();
    switch (pc) {
    case 0x808129Cu: goto L_808129C;
    case 0x808129Eu: goto L_808129E;
    case 0x80812A0u: goto L_80812A0;
    case 0x80812A2u: goto L_80812A2;
    case 0x80812A4u: goto L_80812A4;
    case 0x80812A6u: goto L_80812A6;
    case 0x80812A8u: goto L_80812A8;
    case 0x80812AAu: goto L_80812AA;
    case 0x80812ACu: goto L_80812AC;
    case 0x80812AEu: goto L_80812AE;
    case 0x80812B0u: goto L_80812B0;
    case 0x80812B2u: goto L_80812B2;
    case 0x80812B4u: goto L_80812B4;
    case 0x80812B6u: goto L_80812B6;
    case 0x80812B8u: goto L_80812B8;
    case 0x80812BAu: goto L_80812BA;
    case 0x80812BCu: goto L_80812BC;
    case 0x80812BEu: goto L_80812BE;
    case 0x80812C0u: goto L_80812C0;
    default: goto bad;
    }
L_808129C: cyc -= 2; r0 = rd8(r4 + 10);
L_808129E: cyc -= 2; CMP(r0, 0x36u);
L_80812A0: cyc -= 2; if (!fz) { pc = 0x80812CCu; goto out; }
L_80812A2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80812A4: cyc -= 2; ADDS(r1, r1, 0x39u);
L_80812A6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80812A8: cyc -= 2; r0 = ldrsb(r1 + r0);
L_80812AA: cyc -= 2; CMP(r0, 0x0u);
L_80812AC: cyc -= 2; if (fz) { pc = 0x80812FCu; goto out; }
L_80812AE: cyc -= 2; w8(r1 + 0, r2);
L_80812B0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80812B2: cyc -= 2; w8(r4 + 12, r0);
L_80812B4: cyc -= 2; r1 = 0x2034350u;
L_80812B6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80812B8: cyc -= 2; w32(r1 + 104, r0);
L_80812BA: cyc -= 2; r1 = 0x3003F80u;
L_80812BC: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80812BE: cyc -= 2; w8(r1 + 12, r0);
L_80812C0: cyc -= 2; { pc = 0x80812FCu; goto out; }
    pc = 0x80812C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6921(void)
{
    REGS();
    switch (pc) {
    case 0x80812CCu: goto L_80812CC;
    case 0x80812CEu: goto L_80812CE;
    case 0x80812D0u: goto L_80812D0;
    case 0x80812D2u: goto L_80812D2;
    case 0x80812D4u: goto L_80812D4;
    case 0x80812D6u: goto L_80812D6;
    case 0x80812D8u: goto L_80812D8;
    case 0x80812DAu: goto L_80812DA;
    case 0x80812DCu: goto L_80812DC;
    case 0x80812DEu: goto L_80812DE;
    case 0x80812E0u: goto L_80812E0;
    case 0x80812E2u: goto L_80812E2;
    case 0x80812E4u: goto L_80812E4;
    case 0x80812E6u: goto L_80812E6;
    case 0x80812E8u: goto L_80812E8;
    case 0x80812EAu: goto L_80812EA;
    case 0x80812ECu: goto L_80812EC;
    case 0x80812EEu: goto L_80812EE;
    case 0x80812F0u: goto L_80812F0;
    case 0x80812F2u: goto L_80812F2;
    case 0x80812F4u: goto L_80812F4;
    case 0x80812F6u: goto L_80812F6;
    case 0x80812F8u: goto L_80812F8;
    case 0x80812FAu: goto L_80812FA;
    case 0x80812FCu: goto L_80812FC;
    default: goto bad;
    }
L_80812CC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80812CE: cyc -= 2; ADDS(r1, r1, 0x39u);
L_80812D0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80812D2: cyc -= 2; r0 = ldrsb(r1 + r0);
L_80812D4: cyc -= 2; CMP(r0, 0x0u);
L_80812D6: cyc -= 2; if (fz) goto L_80812FC;
L_80812D8: cyc -= 2; w8(r1 + 0, r2);
L_80812DA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80812DC: cyc -= 2; w8(r4 + 13, r0);
L_80812DE: cyc -= 2; r14 = 0x80782E2u;
L_80812E0: cyc -= 2; { u32 t = r14 + 658; r14 = 0x80812E3u; pc = t & ~1u; goto out; }
L_80812E2: cyc -= 2; r14 = 0x80772E6u;
L_80812E4: cyc -= 2; { u32 t = r14 + 626; r14 = 0x80812E7u; pc = t & ~1u; goto out; }
L_80812E6: cyc -= 2; r1 = 0x3003F80u;
L_80812E8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80812EA: cyc -= 2; w8(r1 + 5, r0);
L_80812EC: cyc -= 2; r0 = 0x3001160u;
L_80812EE: cyc -= 2; w32(r0 + 116, r4);
L_80812F0: cyc -= 2; r0 = 0x200AF00u;
L_80812F2: cyc -= 2; ADDS(r0, r0, 0x2Fu);
L_80812F4: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80812F6: cyc -= 2; w8(r0 + 0, r1);
L_80812F8: cyc -= 2; r14 = 0x80552FCu;
L_80812FA: cyc -= 2; { u32 t = r14 + 3044; r14 = 0x80812FDu; pc = t & ~1u; goto out; }
L_80812FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80812FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6922(void)
{
    REGS();
    switch (pc) {
    case 0x808130Cu: goto L_808130C;
    case 0x808130Eu: goto L_808130E;
    case 0x8081310u: goto L_8081310;
    case 0x8081312u: goto L_8081312;
    case 0x8081314u: goto L_8081314;
    case 0x8081316u: goto L_8081316;
    case 0x8081318u: goto L_8081318;
    case 0x808131Au: goto L_808131A;
    case 0x808131Cu: goto L_808131C;
    case 0x808131Eu: goto L_808131E;
    case 0x8081320u: goto L_8081320;
    case 0x8081322u: goto L_8081322;
    case 0x8081324u: goto L_8081324;
    case 0x8081326u: goto L_8081326;
    case 0x8081328u: goto L_8081328;
    case 0x808132Au: goto L_808132A;
    case 0x808132Cu: goto L_808132C;
    case 0x808132Eu: goto L_808132E;
    case 0x8081330u: goto L_8081330;
    case 0x8081332u: goto L_8081332;
    case 0x8081334u: goto L_8081334;
    case 0x8081336u: goto L_8081336;
    case 0x8081338u: goto L_8081338;
    case 0x808133Au: goto L_808133A;
    case 0x808133Cu: goto L_808133C;
    case 0x808133Eu: goto L_808133E;
    case 0x8081340u: goto L_8081340;
    default: goto bad;
    }
L_808130C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808130E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8081310: cyc -= 2; r0 = 0x200AF00u;
L_8081312: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8081314: cyc -= 2; ADDS(r6, r6, 0x2Fu);
L_8081316: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8081318: cyc -= 2; w8(r6 + 0, r0);
L_808131A: cyc -= 2; r3 = 0x3001160u;
L_808131C: cyc -= 2; r1 = rd8(r3 + 24);
L_808131E: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_8081320: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_8081322: cyc -= 2; r2 = rd8(r4 + 24);
L_8081324: cyc -= 2; SUBS(r0, r0, 0x6u);
L_8081326: cyc -= 2; r0 &= r2; NZ(r0);
L_8081328: cyc -= 2; r0 |= r1; NZ(r0);
L_808132A: cyc -= 2; w8(r4 + 24, r0);
L_808132C: cyc -= 2; r5 = 0x3003F80u;
L_808132E: cyc -= 2; r0 = rd8(r5 + 5);
L_8081330: cyc -= 2; CMP(r0, 0x0u);
L_8081332: cyc -= 2; if (fz) goto L_808133A;
L_8081334: cyc -= 2; r0 = ldr32(r3 + 116);
L_8081336: cyc -= 2; CMP(r4, r0);
L_8081338: cyc -= 2; if (fz) { pc = 0x8081350u; goto out; }
L_808133A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808133C: cyc -= 2; r14 = 0x8081340u;
L_808133E: cyc -= 2; { u32 t = r14 + 80; r14 = 0x8081341u; pc = t & ~1u; goto out; }
L_8081340: cyc -= 2; { pc = 0x8081388u; goto out; }
    pc = 0x8081342u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6923(void)
{
    REGS();
    switch (pc) {
    case 0x8081350u: goto L_8081350;
    case 0x8081352u: goto L_8081352;
    case 0x8081354u: goto L_8081354;
    case 0x8081356u: goto L_8081356;
    case 0x8081358u: goto L_8081358;
    case 0x808135Au: goto L_808135A;
    case 0x808135Cu: goto L_808135C;
    case 0x808135Eu: goto L_808135E;
    case 0x8081360u: goto L_8081360;
    case 0x8081362u: goto L_8081362;
    case 0x8081364u: goto L_8081364;
    case 0x8081366u: goto L_8081366;
    case 0x8081368u: goto L_8081368;
    case 0x808136Au: goto L_808136A;
    case 0x808136Cu: goto L_808136C;
    case 0x808136Eu: goto L_808136E;
    case 0x8081370u: goto L_8081370;
    case 0x8081372u: goto L_8081372;
    case 0x8081374u: goto L_8081374;
    case 0x8081376u: goto L_8081376;
    case 0x8081378u: goto L_8081378;
    case 0x808137Au: goto L_808137A;
    case 0x808137Cu: goto L_808137C;
    case 0x808137Eu: goto L_808137E;
    case 0x8081380u: goto L_8081380;
    case 0x8081382u: goto L_8081382;
    case 0x8081384u: goto L_8081384;
    case 0x8081386u: goto L_8081386;
    case 0x8081388u: goto L_8081388;
    default: goto bad;
    }
L_8081350: cyc -= 2; r14 = 0x8077354u;
L_8081352: cyc -= 2; { u32 t = r14 + 3004; r14 = 0x8081355u; pc = t & ~1u; goto out; }
L_8081354: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8081356: cyc -= 2; r0 = ldr32(r1 + 8);
L_8081358: cyc -= 2; CMP(r0, 0x0u);
L_808135A: cyc -= 2; if (fz) goto L_8081374;
L_808135C: cyc -= 2; r0 = rd8(r1 + 1);
L_808135E: cyc -= 2; CMP(r0, 0x1u);
L_8081360: cyc -= 2; if (!fz) goto L_8081374;
L_8081362: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8081364: cyc -= 2; w8(r6 + 0, r0);
L_8081366: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8081368: cyc -= 2; ADDS(r0, r0, 0x92u);
L_808136A: cyc -= 2; r1 = ldr16(r0 + 0);
L_808136C: cyc -= 2; r0 = 0x88u; NZ(r0);
L_808136E: cyc -= 2; r0 &= r1; NZ(r0);
L_8081370: cyc -= 2; CMP(r0, 0x0u);
L_8081372: cyc -= 2; if (!fz) goto L_8081388;
L_8081374: cyc -= 2; r0 = 0x3003F80u;
L_8081376: cyc -= 2; ADDS(r0, r0, 0x92u);
L_8081378: cyc -= 2; r1 = ldr16(r0 + 0);
L_808137A: cyc -= 2; r0 = 0x98u; NZ(r0);
L_808137C: cyc -= 2; r0 &= r1; NZ(r0);
L_808137E: cyc -= 2; CMP(r0, 0x0u);
L_8081380: cyc -= 2; if (fz) goto L_8081388;
L_8081382: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081384: cyc -= 2; r14 = 0x8081388u;
L_8081386: cyc -= 2; { u32 t = r14 + 8; r14 = 0x8081389u; pc = t & ~1u; goto out; }
L_8081388: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808138Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6924(void)
{
    REGS();
    switch (pc) {
    case 0x8081390u: goto L_8081390;
    case 0x8081392u: goto L_8081392;
    case 0x8081394u: goto L_8081394;
    case 0x8081396u: goto L_8081396;
    case 0x8081398u: goto L_8081398;
    case 0x808139Au: goto L_808139A;
    case 0x808139Cu: goto L_808139C;
    case 0x808139Eu: goto L_808139E;
    case 0x80813A0u: goto L_80813A0;
    case 0x80813A2u: goto L_80813A2;
    case 0x80813A4u: goto L_80813A4;
    case 0x80813A6u: goto L_80813A6;
    case 0x80813A8u: goto L_80813A8;
    case 0x80813AAu: goto L_80813AA;
    case 0x80813ACu: goto L_80813AC;
    case 0x80813AEu: goto L_80813AE;
    case 0x80813B0u: goto L_80813B0;
    case 0x80813B2u: goto L_80813B2;
    case 0x80813B4u: goto L_80813B4;
    case 0x80813B6u: goto L_80813B6;
    case 0x80813B8u: goto L_80813B8;
    case 0x80813BAu: goto L_80813BA;
    case 0x80813BCu: goto L_80813BC;
    case 0x80813BEu: goto L_80813BE;
    case 0x80813C0u: goto L_80813C0;
    case 0x80813C2u: goto L_80813C2;
    case 0x80813C4u: goto L_80813C4;
    case 0x80813C6u: goto L_80813C6;
    case 0x80813C8u: goto L_80813C8;
    case 0x80813CAu: goto L_80813CA;
    case 0x80813CCu: goto L_80813CC;
    case 0x80813CEu: goto L_80813CE;
    case 0x80813D0u: goto L_80813D0;
    case 0x80813D2u: goto L_80813D2;
    case 0x80813D4u: goto L_80813D4;
    case 0x80813D6u: goto L_80813D6;
    case 0x80813D8u: goto L_80813D8;
    case 0x80813DAu: goto L_80813DA;
    case 0x80813DCu: goto L_80813DC;
    case 0x80813DEu: goto L_80813DE;
    case 0x80813E0u: goto L_80813E0;
    case 0x80813E2u: goto L_80813E2;
    case 0x80813E4u: goto L_80813E4;
    case 0x80813E6u: goto L_80813E6;
    case 0x80813E8u: goto L_80813E8;
    case 0x80813EAu: goto L_80813EA;
    case 0x80813ECu: goto L_80813EC;
    case 0x80813EEu: goto L_80813EE;
    case 0x80813F0u: goto L_80813F0;
    case 0x80813F2u: goto L_80813F2;
    case 0x80813F4u: goto L_80813F4;
    case 0x80813F6u: goto L_80813F6;
    case 0x80813F8u: goto L_80813F8;
    case 0x80813FAu: goto L_80813FA;
    case 0x80813FCu: goto L_80813FC;
    case 0x80813FEu: goto L_80813FE;
    case 0x8081400u: goto L_8081400;
    case 0x8081402u: goto L_8081402;
    case 0x8081404u: goto L_8081404;
    case 0x8081406u: goto L_8081406;
    case 0x8081408u: goto L_8081408;
    case 0x808140Au: goto L_808140A;
    case 0x808140Cu: goto L_808140C;
    case 0x808140Eu: goto L_808140E;
    case 0x8081410u: goto L_8081410;
    case 0x8081412u: goto L_8081412;
    case 0x8081414u: goto L_8081414;
    case 0x8081416u: goto L_8081416;
    case 0x8081418u: goto L_8081418;
    case 0x808141Au: goto L_808141A;
    case 0x808141Cu: goto L_808141C;
    case 0x808141Eu: goto L_808141E;
    case 0x8081420u: goto L_8081420;
    case 0x8081422u: goto L_8081422;
    default: goto bad;
    }
L_8081390: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8081392: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8081394: cyc -= 2; r0 = 0x2034350u;
L_8081396: cyc -= 2; r0 = rd8(r0 + 6);
L_8081398: cyc -= 2; CMP(r0, 0x0u);
L_808139A: cyc -= 2; if (!fz) goto L_80813B0;
L_808139C: cyc -= 2; r0 = ldr32(r5 + 80);
L_808139E: cyc -= 2; CMP(r0, 0x0u);
L_80813A0: cyc -= 2; if (fz) goto L_80813AC;
L_80813A2: cyc -= 2; ADDS(r0, r0, 0x20u);
L_80813A4: cyc -= 2; r1 = rd8(r5 + 15);
L_80813A6: cyc -= 2; ADDS(r0, r0, r1);
L_80813A8: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80813AA: cyc -= 2; w8(r0 + 0, r1);
L_80813AC: cyc -= 2; r14 = 0x805D3B0u;
L_80813AE: cyc -= 2; { u32 t = r14 + 3672; r14 = 0x80813B1u; pc = t & ~1u; goto out; }
L_80813B0: cyc -= 2; r0 = 0x3003F80u;
L_80813B2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80813B4: cyc -= 2; w8(r0 + 5, r2);
L_80813B6: cyc -= 2; r4 = 0x3001160u;
L_80813B8: cyc -= 2; w32(r4 + 116, r2);
L_80813BA: cyc -= 2; r1 = 0x200AF00u;
L_80813BC: cyc -= 2; r3 = 0x2034350u;
L_80813BE: cyc -= 2; w8(r3 + 6, r2);
L_80813C0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80813C2: cyc -= 2; ADDS(r0, r0, 0x2Cu);
L_80813C4: cyc -= 2; w8(r0 + 0, r2);
L_80813C6: cyc -= 2; ADDS(r1, r1, 0x2Fu);
L_80813C8: cyc -= 2; w8(r1 + 0, r2);
L_80813CA: cyc -= 2; w8(r3 + 7, r2);
L_80813CC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80813CE: cyc -= 2; ADDS(r1, r1, 0x80u);
L_80813D0: cyc -= 2; r3 = 0x3000BF0u;
L_80813D2: cyc -= 2; r0 = ldr16(r3 + 6);
L_80813D4: cyc -= 2; r1 = ldr16(r1 + 0);
L_80813D6: cyc -= 2; ADDS(r0, r0, r1);
L_80813D8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80813DA: cyc -= 2; w16(r5 + 46, r0);
L_80813DC: cyc -= 2; r6 = 0x82u; NZ(r6);
L_80813DE: cyc -= 2; r0 = ldr16(r3 + 8);
L_80813E0: cyc -= 2; r3 = ldr16(r6 + r5);
L_80813E2: cyc -= 2; ADDS(r0, r0, r3);
L_80813E4: cyc -= 2; w16(r5 + 50, r0);
L_80813E6: cyc -= 2; w32(r5 + 52, r2);
L_80813E8: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80813EA: cyc -= 2; w8(r5 + 12, r3);
L_80813EC: cyc -= 2; w8(r5 + 13, r1);
L_80813EE: cyc -= 2; r1 = rd8(r4 + 27);
L_80813F0: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_80813F2: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80813F4: cyc -= 2; r2 = rd8(r5 + 27);
L_80813F6: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80813F8: cyc -= 2; r0 &= r2; NZ(r0);
L_80813FA: cyc -= 2; r0 |= r1; NZ(r0);
L_80813FC: cyc -= 2; w8(r5 + 27, r0);
L_80813FE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8081400: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8081402: cyc -= 2; w8(r0 + 0, r3);
L_8081404: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8081406: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8081408: cyc -= 2; r1 = rd8(r2 + 0);
L_808140A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808140C: cyc -= 2; SUBS(r0, 0u, r0);
L_808140E: cyc -= 2; r0 &= r1; NZ(r0);
L_8081410: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8081412: cyc -= 2; r0 |= r1; NZ(r0);
L_8081414: cyc -= 2; w8(r2 + 0, r0);
L_8081416: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8081418: cyc -= 2; r14 = 0x801641Cu;
L_808141A: cyc -= 2; { u32 t = r14 + 1580; r14 = 0x808141Du; pc = t & ~1u; goto out; }
L_808141C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808141E: cyc -= 2; r14 = 0x8081422u;
L_8081420: cyc -= 2; { u32 t = r14 + 22; r14 = 0x8081423u; pc = t & ~1u; goto out; }
L_8081422: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081424u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6925(void)
{
    REGS();
    switch (pc) {
    case 0x8081438u: goto L_8081438;
    case 0x808143Au: goto L_808143A;
    case 0x808143Cu: goto L_808143C;
    case 0x808143Eu: goto L_808143E;
    case 0x8081440u: goto L_8081440;
    case 0x8081442u: goto L_8081442;
    case 0x8081444u: goto L_8081444;
    case 0x8081446u: goto L_8081446;
    case 0x8081448u: goto L_8081448;
    case 0x808144Au: goto L_808144A;
    case 0x808144Cu: goto L_808144C;
    case 0x808144Eu: goto L_808144E;
    case 0x8081450u: goto L_8081450;
    case 0x8081452u: goto L_8081452;
    case 0x8081454u: goto L_8081454;
    case 0x8081456u: goto L_8081456;
    default: goto bad;
    }
L_8081438: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808143A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808143C: cyc -= 2; r14 = 0x8077440u;
L_808143E: cyc -= 2; { u32 t = r14 + 3524; r14 = 0x8081441u; pc = t & ~1u; goto out; }
L_8081440: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8081442: cyc -= 2; r0 = rd8(r4 + 14);
L_8081444: cyc -= 2; CMP(r0, 0x1u);
L_8081446: cyc -= 2; if (!fz) goto L_8081456;
L_8081448: cyc -= 2; r0 = 0x3003DF0u;
L_808144A: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_808144C: cyc -= 2; ADDS(r1, r1, r2);
L_808144E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8081450: cyc -= 2; ADDS(r1, r1, r0);
L_8081452: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8081454: cyc -= 2; w8(r1 + 10, r0);
L_8081456: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081458u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6926(void)
{
    REGS();
    switch (pc) {
    case 0x808145Cu: goto L_808145C;
    case 0x808145Eu: goto L_808145E;
    case 0x8081460u: goto L_8081460;
    case 0x8081462u: goto L_8081462;
    case 0x8081464u: goto L_8081464;
    case 0x8081466u: goto L_8081466;
    case 0x8081468u: goto L_8081468;
    case 0x808146Au: goto L_808146A;
    case 0x808146Cu: goto L_808146C;
    case 0x808146Eu: goto L_808146E;
    case 0x8081470u: goto L_8081470;
    default: goto bad;
    }
L_808145C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808145E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8081460: cyc -= 2; r0 = 0x2034350u;
L_8081462: cyc -= 2; r0 = ldr32(r0 + 104);
L_8081464: cyc -= 2; CMP(r0, 0x0u);
L_8081466: cyc -= 2; if (!fz) { pc = 0x8081478u; goto out; }
L_8081468: cyc -= 2; r14 = 0x808146Cu;
L_808146A: cyc -= 2; { u32 t = r14 + 32; r14 = 0x808146Du; pc = t & ~1u; goto out; }
L_808146C: cyc -= 2; r14 = 0x805D470u;
L_808146E: cyc -= 2; { u32 t = r14 + 3480; r14 = 0x8081471u; pc = t & ~1u; goto out; }
L_8081470: cyc -= 2; { pc = 0x8081488u; goto out; }
    pc = 0x8081472u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6927(void)
{
    REGS();
    switch (pc) {
    case 0x8081478u: goto L_8081478;
    case 0x808147Au: goto L_808147A;
    case 0x808147Cu: goto L_808147C;
    case 0x808147Eu: goto L_808147E;
    case 0x8081480u: goto L_8081480;
    case 0x8081482u: goto L_8081482;
    case 0x8081484u: goto L_8081484;
    case 0x8081486u: goto L_8081486;
    case 0x8081488u: goto L_8081488;
    default: goto bad;
    }
L_8081478: cyc -= 2; CMP(r0, 0x2u);
L_808147A: cyc -= 2; if (!fz) goto L_8081488;
L_808147C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808147E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8081480: cyc -= 2; w8(r2 + 12, r0);
L_8081482: cyc -= 2; w8(r2 + 13, r1);
L_8081484: cyc -= 2; r14 = 0x8081488u;
L_8081486: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8081489u; pc = t & ~1u; goto out; }
L_8081488: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808148Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6928(void)
{
    REGS();
    switch (pc) {
    case 0x808148Cu: goto L_808148C;
    case 0x808148Eu: goto L_808148E;
    case 0x8081490u: goto L_8081490;
    case 0x8081492u: goto L_8081492;
    case 0x8081494u: goto L_8081494;
    case 0x8081496u: goto L_8081496;
    case 0x8081498u: goto L_8081498;
    case 0x808149Au: goto L_808149A;
    case 0x808149Cu: goto L_808149C;
    default: goto bad;
    }
L_808148C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808148E: cyc -= 2; r1 = 0x2034350u;
L_8081490: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8081492: cyc -= 2; w32(r1 + 104, r0);
L_8081494: cyc -= 2; w8(r1 + 6, r0);
L_8081496: cyc -= 2; w8(r1 + 7, r0);
L_8081498: cyc -= 2; r14 = 0x807849Cu;
L_808149A: cyc -= 2; { u32 t = r14 + 32; r14 = 0x808149Du; pc = t & ~1u; goto out; }
L_808149C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808149Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6929(void)
{
    REGS();
    switch (pc) {
    case 0x80814A4u: goto L_80814A4;
    case 0x80814A6u: goto L_80814A6;
    case 0x80814A8u: goto L_80814A8;
    case 0x80814AAu: goto L_80814AA;
    case 0x80814ACu: goto L_80814AC;
    case 0x80814AEu: goto L_80814AE;
    case 0x80814B0u: goto L_80814B0;
    case 0x80814B2u: goto L_80814B2;
    case 0x80814B4u: goto L_80814B4;
    default: goto bad;
    }
L_80814A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80814A6: cyc -= 2; r2 = 0x811E580u;
L_80814A8: cyc -= 2; r1 = rd8(r0 + 12);
L_80814AA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80814AC: cyc -= 2; ADDS(r1, r1, r2);
L_80814AE: cyc -= 2; r1 = ldr32(r1 + 0);
L_80814B0: cyc -= 2; r14 = 0x80004B4u;
L_80814B2: cyc -= 2; { u32 t = r14 + 2696; r14 = 0x80814B5u; pc = t & ~1u; goto out; }
L_80814B4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80814B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6930(void)
{
    REGS();
    switch (pc) {
    case 0x80814BCu: goto L_80814BC;
    case 0x80814BEu: goto L_80814BE;
    case 0x80814C0u: goto L_80814C0;
    case 0x80814C2u: goto L_80814C2;
    case 0x80814C4u: goto L_80814C4;
    case 0x80814C6u: goto L_80814C6;
    case 0x80814C8u: goto L_80814C8;
    case 0x80814CAu: goto L_80814CA;
    case 0x80814CCu: goto L_80814CC;
    case 0x80814CEu: goto L_80814CE;
    case 0x80814D0u: goto L_80814D0;
    case 0x80814D2u: goto L_80814D2;
    case 0x80814D4u: goto L_80814D4;
    case 0x80814D6u: goto L_80814D6;
    case 0x80814D8u: goto L_80814D8;
    case 0x80814DAu: goto L_80814DA;
    case 0x80814DCu: goto L_80814DC;
    case 0x80814DEu: goto L_80814DE;
    case 0x80814E0u: goto L_80814E0;
    case 0x80814E2u: goto L_80814E2;
    case 0x80814E4u: goto L_80814E4;
    case 0x80814E6u: goto L_80814E6;
    case 0x80814E8u: goto L_80814E8;
    case 0x80814EAu: goto L_80814EA;
    case 0x80814ECu: goto L_80814EC;
    case 0x80814EEu: goto L_80814EE;
    case 0x80814F0u: goto L_80814F0;
    case 0x80814F2u: goto L_80814F2;
    case 0x80814F4u: goto L_80814F4;
    case 0x80814F6u: goto L_80814F6;
    case 0x80814F8u: goto L_80814F8;
    case 0x80814FAu: goto L_80814FA;
    case 0x80814FCu: goto L_80814FC;
    case 0x80814FEu: goto L_80814FE;
    case 0x8081500u: goto L_8081500;
    case 0x8081502u: goto L_8081502;
    case 0x8081504u: goto L_8081504;
    case 0x8081506u: goto L_8081506;
    case 0x8081508u: goto L_8081508;
    case 0x808150Au: goto L_808150A;
    case 0x808150Cu: goto L_808150C;
    case 0x808150Eu: goto L_808150E;
    case 0x8081510u: goto L_8081510;
    case 0x8081512u: goto L_8081512;
    case 0x8081514u: goto L_8081514;
    case 0x8081516u: goto L_8081516;
    case 0x8081518u: goto L_8081518;
    case 0x808151Au: goto L_808151A;
    case 0x808151Cu: goto L_808151C;
    case 0x808151Eu: goto L_808151E;
    case 0x8081520u: goto L_8081520;
    case 0x8081522u: goto L_8081522;
    case 0x8081524u: goto L_8081524;
    case 0x8081526u: goto L_8081526;
    case 0x8081528u: goto L_8081528;
    case 0x808152Au: goto L_808152A;
    case 0x808152Cu: goto L_808152C;
    case 0x808152Eu: goto L_808152E;
    case 0x8081530u: goto L_8081530;
    case 0x8081532u: goto L_8081532;
    case 0x8081534u: goto L_8081534;
    case 0x8081536u: goto L_8081536;
    case 0x8081538u: goto L_8081538;
    case 0x808153Au: goto L_808153A;
    case 0x808153Cu: goto L_808153C;
    case 0x808153Eu: goto L_808153E;
    case 0x8081540u: goto L_8081540;
    case 0x8081542u: goto L_8081542;
    case 0x8081544u: goto L_8081544;
    default: goto bad;
    }
L_80814BC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80814BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80814C0: cyc -= 2; r1 = rd8(r4 + 16);
L_80814C2: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80814C4: cyc -= 2; r0 &= r1; NZ(r0);
L_80814C6: cyc -= 2; w8(r4 + 16, r0);
L_80814C8: cyc -= 2; r1 = rd8(r4 + 17);
L_80814CA: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80814CC: cyc -= 2; SUBS(r0, 0u, r0);
L_80814CE: cyc -= 2; r0 &= r1; NZ(r0);
L_80814D0: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80814D2: cyc -= 2; r0 |= r1; NZ(r0);
L_80814D4: cyc -= 2; w8(r4 + 17, r0);
L_80814D6: cyc -= 2; r0 = ldr16(r4 + 50);
L_80814D8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80814DA: cyc -= 2; w16(r4 + 50, r0);
L_80814DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80814DE: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80814E0: cyc -= 2; r1 = ldr16(r0 + 0);
L_80814E2: cyc -= 2; CMP(r1, 0x0u);
L_80814E4: cyc -= 2; if (fz) goto L_80814EA;
L_80814E6: cyc -= 2; SUBS(r0, r0, 0x4Cu);
L_80814E8: cyc -= 2; w8(r0 + 0, r1);
L_80814EA: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80814EC: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80814EE: cyc -= 2; r2 = 0x3000BF0u;
L_80814F0: cyc -= 2; r0 = ldr16(r2 + 6);
L_80814F2: cyc -= 2; SUBS(r1, r1, r0);
L_80814F4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80814F6: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_80814F8: cyc -= 2; r1 &= r3; NZ(r1);
L_80814FA: cyc -= 2; r5 = 0x32u; NZ(r5);
L_80814FC: cyc -= 2; r0 = ldrsh(r4 + r5);
L_80814FE: cyc -= 2; r2 = ldr16(r2 + 8);
L_8081500: cyc -= 2; SUBS(r0, r0, r2);
L_8081502: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8081504: cyc -= 2; r0 &= r3; NZ(r0);
L_8081506: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8081508: cyc -= 2; r1 |= r0; NZ(r1);
L_808150A: cyc -= 2; ADDS(r5, r4, 0x0u);
L_808150C: cyc -= 2; ADDS(r5, r5, 0x74u);
L_808150E: cyc -= 2; w16(r5 + 0, r1);
L_8081510: cyc -= 2; r0 = ldr16(r5 + 0);
L_8081512: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8081514: cyc -= 2; ADDS(r6, r6, 0x38u);
L_8081516: cyc -= 2; r1 = rd8(r6 + 0);
L_8081518: cyc -= 2; r14 = 0x7FFF51Cu;
L_808151A: cyc -= 2; { u32 t = r14 + 3548; r14 = 0x808151Du; pc = t & ~1u; goto out; }
L_808151C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808151E: cyc -= 2; ADDS(r1, r1, 0x72u);
L_8081520: cyc -= 2; w16(r1 + 0, r0);
L_8081522: cyc -= 2; r0 = rd8(r4 + 10);
L_8081524: cyc -= 2; CMP(r0, 0x0u);
L_8081526: cyc -= 2; if (!fz) { pc = 0x808154Cu; goto out; }
L_8081528: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808152A: cyc -= 2; ADDS(r0, r0, 0x86u);
L_808152C: cyc -= 2; r0 = ldr16(r0 + 0);
L_808152E: cyc -= 2; r14 = 0x807C532u;
L_8081530: cyc -= 2; { u32 t = r14 + 214; r14 = 0x8081533u; pc = t & ~1u; goto out; }
L_8081532: cyc -= 2; CMP(r0, 0x0u);
L_8081534: cyc -= 2; if (fz) { pc = 0x808154Cu; goto out; }
L_8081536: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8081538: cyc -= 2; w8(r4 + 12, r0);
L_808153A: cyc -= 2; r1 = ldr16(r5 + 0);
L_808153C: cyc -= 2; r2 = rd8(r6 + 0);
L_808153E: cyc -= 2; r0 = 0x7Au; NZ(r0);
L_8081540: cyc -= 2; r14 = 0x807A544u;
L_8081542: cyc -= 2; { u32 t = r14 + 2036; r14 = 0x8081545u; pc = t & ~1u; goto out; }
L_8081544: cyc -= 2; { pc = 0x808155Eu; goto out; }
    pc = 0x8081546u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6931(void)
{
    REGS();
    switch (pc) {
    case 0x808154Cu: goto L_808154C;
    case 0x808154Eu: goto L_808154E;
    case 0x8081550u: goto L_8081550;
    case 0x8081552u: goto L_8081552;
    case 0x8081554u: goto L_8081554;
    case 0x8081556u: goto L_8081556;
    case 0x8081558u: goto L_8081558;
    case 0x808155Au: goto L_808155A;
    case 0x808155Cu: goto L_808155C;
    case 0x808155Eu: goto L_808155E;
    case 0x8081560u: goto L_8081560;
    case 0x8081562u: goto L_8081562;
    case 0x8081564u: goto L_8081564;
    case 0x8081566u: goto L_8081566;
    case 0x8081568u: goto L_8081568;
    case 0x808156Au: goto L_808156A;
    case 0x808156Cu: goto L_808156C;
    case 0x808156Eu: goto L_808156E;
    case 0x8081570u: goto L_8081570;
    case 0x8081572u: goto L_8081572;
    case 0x8081574u: goto L_8081574;
    case 0x8081576u: goto L_8081576;
    case 0x8081578u: goto L_8081578;
    case 0x808157Au: goto L_808157A;
    case 0x808157Cu: goto L_808157C;
    case 0x808157Eu: goto L_808157E;
    case 0x8081580u: goto L_8081580;
    case 0x8081582u: goto L_8081582;
    case 0x8081584u: goto L_8081584;
    case 0x8081586u: goto L_8081586;
    default: goto bad;
    }
L_808154C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808154E: cyc -= 2; r14 = 0x8081552u;
L_8081550: cyc -= 2; { u32 t = r14 + 710; r14 = 0x8081553u; pc = t & ~1u; goto out; }
L_8081552: cyc -= 2; CMP(r0, 0x0u);
L_8081554: cyc -= 2; if (fz) goto L_808155A;
L_8081556: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8081558: cyc -= 2; goto L_808155C;
L_808155A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808155C: cyc -= 2; w8(r4 + 12, r0);
L_808155E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8081560: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8081562: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8081564: cyc -= 2; r14 = 0x8081568u;
L_8081566: cyc -= 2; { u32 t = r14 + 688; r14 = 0x8081569u; pc = t & ~1u; goto out; }
L_8081568: cyc -= 2; CMP(r0, 0x0u);
L_808156A: cyc -= 2; if (fz) goto L_8081586;
L_808156C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808156E: cyc -= 2; w8(r4 + 12, r0);
L_8081570: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081572: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8081574: cyc -= 2; r0 = ldr16(r0 + 0);
L_8081576: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8081578: cyc -= 2; ADDS(r1, r1, 0x38u);
L_808157A: cyc -= 2; r1 = rd8(r1 + 0);
L_808157C: cyc -= 2; r14 = 0x7FFF580u;
L_808157E: cyc -= 2; { u32 t = r14 + 3448; r14 = 0x8081581u; pc = t & ~1u; goto out; }
L_8081580: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8081582: cyc -= 2; ADDS(r1, r1, 0x72u);
L_8081584: cyc -= 2; w16(r1 + 0, r0);
L_8081586: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081588u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6932(void)
{
    REGS();
    switch (pc) {
    case 0x8081588u: goto L_8081588;
    case 0x808158Au: goto L_808158A;
    case 0x808158Cu: goto L_808158C;
    case 0x808158Eu: goto L_808158E;
    case 0x8081590u: goto L_8081590;
    case 0x8081592u: goto L_8081592;
    case 0x8081594u: goto L_8081594;
    case 0x8081596u: goto L_8081596;
    case 0x8081598u: goto L_8081598;
    case 0x808159Au: goto L_808159A;
    case 0x808159Cu: goto L_808159C;
    case 0x808159Eu: goto L_808159E;
    case 0x80815A0u: goto L_80815A0;
    case 0x80815A2u: goto L_80815A2;
    case 0x80815A4u: goto L_80815A4;
    case 0x80815A6u: goto L_80815A6;
    case 0x80815A8u: goto L_80815A8;
    case 0x80815AAu: goto L_80815AA;
    case 0x80815ACu: goto L_80815AC;
    case 0x80815AEu: goto L_80815AE;
    case 0x80815B0u: goto L_80815B0;
    case 0x80815B2u: goto L_80815B2;
    case 0x80815B4u: goto L_80815B4;
    case 0x80815B6u: goto L_80815B6;
    case 0x80815B8u: goto L_80815B8;
    default: goto bad;
    }
L_8081588: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808158A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808158C: cyc -= 2; r14 = 0x8081590u;
L_808158E: cyc -= 2; { u32 t = r14 + 252; r14 = 0x8081591u; pc = t & ~1u; goto out; }
L_8081590: cyc -= 2; CMP(r0, 0x0u);
L_8081592: cyc -= 2; if (fz) goto L_80815B8;
L_8081594: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8081596: cyc -= 2; w8(r4 + 13, r0);
L_8081598: cyc -= 2; r0 = 0xAu; NZ(r0);
L_808159A: cyc -= 2; w8(r4 + 14, r0);
L_808159C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808159E: cyc -= 2; r1 = 0xAu; NZ(r1);
L_80815A0: cyc -= 2; r14 = 0x805D5A4u;
L_80815A2: cyc -= 2; { u32 t = r14 + 2500; r14 = 0x80815A5u; pc = t & ~1u; goto out; }
L_80815A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80815A6: cyc -= 2; r14 = 0x80815AAu;
L_80815A8: cyc -= 2; { u32 t = r14 + 1066; r14 = 0x80815ABu; pc = t & ~1u; goto out; }
L_80815AA: cyc -= 2; r0 = rd8(r4 + 10);
L_80815AC: cyc -= 2; CMP(r0, 0x1u);
L_80815AE: cyc -= 2; if (!fz) goto L_80815B4;
L_80815B0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80815B2: cyc -= 2; goto L_80815B6;
L_80815B4: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80815B6: cyc -= 2; w8(r4 + 12, r0);
L_80815B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80815BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6933(void)
{
    REGS();
    switch (pc) {
    case 0x80815BCu: goto L_80815BC;
    case 0x80815BEu: goto L_80815BE;
    case 0x80815C0u: goto L_80815C0;
    case 0x80815C2u: goto L_80815C2;
    case 0x80815C4u: goto L_80815C4;
    case 0x80815C6u: goto L_80815C6;
    case 0x80815C8u: goto L_80815C8;
    case 0x80815CAu: goto L_80815CA;
    case 0x80815CCu: goto L_80815CC;
    case 0x80815CEu: goto L_80815CE;
    case 0x80815D0u: goto L_80815D0;
    case 0x80815D2u: goto L_80815D2;
    case 0x80815D4u: goto L_80815D4;
    case 0x80815D6u: goto L_80815D6;
    case 0x80815D8u: goto L_80815D8;
    case 0x80815DAu: goto L_80815DA;
    case 0x80815DCu: goto L_80815DC;
    case 0x80815DEu: goto L_80815DE;
    case 0x80815E0u: goto L_80815E0;
    case 0x80815E2u: goto L_80815E2;
    case 0x80815E4u: goto L_80815E4;
    case 0x80815E6u: goto L_80815E6;
    case 0x80815E8u: goto L_80815E8;
    case 0x80815EAu: goto L_80815EA;
    case 0x80815ECu: goto L_80815EC;
    case 0x80815EEu: goto L_80815EE;
    case 0x80815F0u: goto L_80815F0;
    case 0x80815F2u: goto L_80815F2;
    case 0x80815F4u: goto L_80815F4;
    case 0x80815F6u: goto L_80815F6;
    default: goto bad;
    }
L_80815BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80815BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80815C0: cyc -= 2; r1 = 0x78u; NZ(r1);
L_80815C2: cyc -= 2; r14 = 0x80815C6u;
L_80815C4: cyc -= 2; { u32 t = r14 + 914; r14 = 0x80815C7u; pc = t & ~1u; goto out; }
L_80815C6: cyc -= 2; CMP(r0, 0x0u);
L_80815C8: cyc -= 2; if (fz) { pc = 0x8081608u; goto out; }
L_80815CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80815CC: cyc -= 2; r14 = 0x80815D0u;
L_80815CE: cyc -= 2; { u32 t = r14 + 308; r14 = 0x80815D1u; pc = t & ~1u; goto out; }
L_80815D0: cyc -= 2; CMP(r0, 0x0u);
L_80815D2: cyc -= 2; if (!fz) { pc = 0x8081602u; goto out; }
L_80815D4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80815D6: cyc -= 2; w8(r4 + 12, r0);
L_80815D8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80815DA: cyc -= 2; w8(r4 + 15, r0);
L_80815DC: cyc -= 2; r1 = 0x3003F80u;
L_80815DE: cyc -= 2; r0 = rd8(r1 + 5);
L_80815E0: cyc -= 2; CMP(r0, 0x2u);
L_80815E2: cyc -= 2; if (fz) goto L_80815F2;
L_80815E4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80815E6: cyc -= 2; ADDS(r0, r0, 0x35u);
L_80815E8: cyc -= 2; r1 = rd8(r0 + 0);
L_80815EA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80815EC: cyc -= 2; r0 &= r1; NZ(r0);
L_80815EE: cyc -= 2; CMP(r0, 0x0u);
L_80815F0: cyc -= 2; if (!fz) { pc = 0x80815FCu; goto out; }
L_80815F2: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80815F4: cyc -= 2; w8(r4 + 14, r0);
L_80815F6: cyc -= 2; { pc = 0x8081608u; goto out; }
    pc = 0x80815F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6934(void)
{
    REGS();
    switch (pc) {
    case 0x80815FCu: goto L_80815FC;
    case 0x80815FEu: goto L_80815FE;
    case 0x8081600u: goto L_8081600;
    case 0x8081602u: goto L_8081602;
    case 0x8081604u: goto L_8081604;
    case 0x8081606u: goto L_8081606;
    case 0x8081608u: goto L_8081608;
    default: goto bad;
    }
L_80815FC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80815FE: cyc -= 2; w8(r4 + 14, r0);
L_8081600: cyc -= 2; goto L_8081608;
L_8081602: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081604: cyc -= 2; r14 = 0x8081608u;
L_8081606: cyc -= 2; { u32 t = r14 + 576; r14 = 0x8081609u; pc = t & ~1u; goto out; }
L_8081608: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808160Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6935(void)
{
    REGS();
    switch (pc) {
    case 0x808160Cu: goto L_808160C;
    case 0x808160Eu: goto L_808160E;
    case 0x8081610u: goto L_8081610;
    case 0x8081612u: goto L_8081612;
    case 0x8081614u: goto L_8081614;
    case 0x8081616u: goto L_8081616;
    case 0x8081618u: goto L_8081618;
    case 0x808161Au: goto L_808161A;
    case 0x808161Cu: goto L_808161C;
    case 0x808161Eu: goto L_808161E;
    case 0x8081620u: goto L_8081620;
    case 0x8081622u: goto L_8081622;
    case 0x8081624u: goto L_8081624;
    case 0x8081626u: goto L_8081626;
    case 0x8081628u: goto L_8081628;
    case 0x808162Au: goto L_808162A;
    case 0x808162Cu: goto L_808162C;
    case 0x808162Eu: goto L_808162E;
    case 0x8081630u: goto L_8081630;
    case 0x8081632u: goto L_8081632;
    case 0x8081634u: goto L_8081634;
    case 0x8081636u: goto L_8081636;
    case 0x8081638u: goto L_8081638;
    case 0x808163Au: goto L_808163A;
    case 0x808163Cu: goto L_808163C;
    case 0x808163Eu: goto L_808163E;
    case 0x8081640u: goto L_8081640;
    case 0x8081642u: goto L_8081642;
    case 0x8081644u: goto L_8081644;
    case 0x8081646u: goto L_8081646;
    default: goto bad;
    }
L_808160C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808160E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8081610: cyc -= 2; r0 = rd8(r4 + 14);
L_8081612: cyc -= 2; CMP(r0, 0x0u);
L_8081614: cyc -= 2; if (fz) { pc = 0x808164Cu; goto out; }
L_8081616: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8081618: cyc -= 2; r5 = 0x0u; NZ(r5);
L_808161A: cyc -= 2; w8(r4 + 14, r0);
L_808161C: cyc -= 2; r0 = rd8(r4 + 15);
L_808161E: cyc -= 2; CMP(r0, 0x0u);
L_8081620: cyc -= 2; if (fz) goto L_8081636;
L_8081622: cyc -= 2; w8(r4 + 15, r5);
L_8081624: cyc -= 2; r0 = 0x4035u;
L_8081626: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8081628: cyc -= 2; ADDS(r1, r1, 0x74u);
L_808162A: cyc -= 2; r1 = ldr16(r1 + 0);
L_808162C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808162E: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8081630: cyc -= 2; r2 = rd8(r2 + 0);
L_8081632: cyc -= 2; r14 = 0x7FFF636u;
L_8081634: cyc -= 2; { u32 t = r14 + 2928; r14 = 0x8081637u; pc = t & ~1u; goto out; }
L_8081636: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081638: cyc -= 2; r14 = 0x808163Cu;
L_808163A: cyc -= 2; { u32 t = r14 + 80; r14 = 0x808163Du; pc = t & ~1u; goto out; }
L_808163C: cyc -= 2; CMP(r0, 0x0u);
L_808163E: cyc -= 2; if (fz) { pc = 0x8081672u; goto out; }
L_8081640: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8081642: cyc -= 2; w8(r4 + 12, r0);
L_8081644: cyc -= 2; w8(r4 + 14, r5);
L_8081646: cyc -= 2; { pc = 0x8081672u; goto out; }
    pc = 0x8081648u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6936(void)
{
    REGS();
    switch (pc) {
    case 0x808164Cu: goto L_808164C;
    case 0x808164Eu: goto L_808164E;
    case 0x8081650u: goto L_8081650;
    case 0x8081652u: goto L_8081652;
    case 0x8081654u: goto L_8081654;
    case 0x8081656u: goto L_8081656;
    case 0x8081658u: goto L_8081658;
    case 0x808165Au: goto L_808165A;
    case 0x808165Cu: goto L_808165C;
    case 0x808165Eu: goto L_808165E;
    case 0x8081660u: goto L_8081660;
    case 0x8081662u: goto L_8081662;
    case 0x8081664u: goto L_8081664;
    case 0x8081666u: goto L_8081666;
    case 0x8081668u: goto L_8081668;
    case 0x808166Au: goto L_808166A;
    case 0x808166Cu: goto L_808166C;
    case 0x808166Eu: goto L_808166E;
    case 0x8081670u: goto L_8081670;
    case 0x8081672u: goto L_8081672;
    case 0x8081674u: goto L_8081674;
    case 0x8081676u: goto L_8081676;
    case 0x8081678u: goto L_8081678;
    case 0x808167Au: goto L_808167A;
    case 0x808167Cu: goto L_808167C;
    case 0x808167Eu: goto L_808167E;
    case 0x8081680u: goto L_8081680;
    case 0x8081682u: goto L_8081682;
    case 0x8081684u: goto L_8081684;
    case 0x8081686u: goto L_8081686;
    case 0x8081688u: goto L_8081688;
    default: goto bad;
    }
L_808164C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808164E: cyc -= 2; w8(r4 + 12, r0);
L_8081650: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081652: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8081654: cyc -= 2; r0 = ldr16(r0 + 0);
L_8081656: cyc -= 2; r14 = 0x807C65Au;
L_8081658: cyc -= 2; { u32 t = r14 + 274; r14 = 0x808165Bu; pc = t & ~1u; goto out; }
L_808165A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808165C: cyc -= 2; ADDS(r0, r0, 0x74u);
L_808165E: cyc -= 2; r1 = ldr16(r0 + 0);
L_8081660: cyc -= 2; SUBS(r0, r0, 0x3Cu);
L_8081662: cyc -= 2; r2 = rd8(r0 + 0);
L_8081664: cyc -= 2; r0 = 0x77u; NZ(r0);
L_8081666: cyc -= 2; r14 = 0x807A66Au;
L_8081668: cyc -= 2; { u32 t = r14 + 1742; r14 = 0x808166Bu; pc = t & ~1u; goto out; }
L_808166A: cyc -= 2; r0 = 0x86u; NZ(r0);
L_808166C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808166E: cyc -= 2; r14 = 0x80A2672u;
L_8081670: cyc -= 2; { u32 t = r14 + 1038; r14 = 0x8081673u; pc = t & ~1u; goto out; }
L_8081672: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8081674: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8081676: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8081678: cyc -= 2; r1 = 0x7Au; NZ(r1);
L_808167A: cyc -= 2; r14 = 0x808167Eu;
L_808167C: cyc -= 2; { u32 t = r14 + 730; r14 = 0x808167Fu; pc = t & ~1u; goto out; }
L_808167E: cyc -= 2; CMP(r0, 0x0u);
L_8081680: cyc -= 2; if (fz) goto L_8081688;
L_8081682: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081684: cyc -= 2; r14 = 0x8081688u;
L_8081686: cyc -= 2; { u32 t = r14 + 448; r14 = 0x8081689u; pc = t & ~1u; goto out; }
L_8081688: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808168Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6937(void)
{
    REGS();
    switch (pc) {
    case 0x808168Cu: goto L_808168C;
    case 0x808168Eu: goto L_808168E;
    case 0x8081690u: goto L_8081690;
    case 0x8081692u: goto L_8081692;
    case 0x8081694u: goto L_8081694;
    case 0x8081696u: goto L_8081696;
    case 0x8081698u: goto L_8081698;
    case 0x808169Au: goto L_808169A;
    case 0x808169Cu: goto L_808169C;
    case 0x808169Eu: goto L_808169E;
    case 0x80816A0u: goto L_80816A0;
    case 0x80816A2u: goto L_80816A2;
    case 0x80816A4u: goto L_80816A4;
    case 0x80816A6u: goto L_80816A6;
    case 0x80816A8u: goto L_80816A8;
    case 0x80816AAu: goto L_80816AA;
    case 0x80816ACu: goto L_80816AC;
    case 0x80816AEu: goto L_80816AE;
    case 0x80816B0u: goto L_80816B0;
    case 0x80816B2u: goto L_80816B2;
    case 0x80816B4u: goto L_80816B4;
    case 0x80816B6u: goto L_80816B6;
    case 0x80816B8u: goto L_80816B8;
    case 0x80816BAu: goto L_80816BA;
    case 0x80816BCu: goto L_80816BC;
    case 0x80816BEu: goto L_80816BE;
    default: goto bad;
    }
L_808168C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808168E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8081690: cyc -= 2; r14 = 0x8081694u;
L_8081692: cyc -= 2; { u32 t = r14 + 188; r14 = 0x8081695u; pc = t & ~1u; goto out; }
L_8081694: cyc -= 2; CMP(r0, 0x0u);
L_8081696: cyc -= 2; if (fz) { pc = 0x80816C8u; goto out; }
L_8081698: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808169A: cyc -= 2; ADDS(r1, r1, 0x70u);
L_808169C: cyc -= 2; r0 = 0xFFFFu;
L_808169E: cyc -= 2; w16(r1 + 0, r0);
L_80816A0: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80816A2: cyc -= 2; ADDS(r5, r5, 0x74u);
L_80816A4: cyc -= 2; r0 = ldr16(r5 + 0);
L_80816A6: cyc -= 2; ADDS(r4, r4, 0x38u);
L_80816A8: cyc -= 2; r1 = rd8(r4 + 0);
L_80816AA: cyc -= 2; r14 = 0x7FFF6AEu;
L_80816AC: cyc -= 2; { u32 t = r14 + 3146; r14 = 0x80816AFu; pc = t & ~1u; goto out; }
L_80816AE: cyc -= 2; r1 = 0x4035u;
L_80816B0: cyc -= 2; CMP(r0, r1);
L_80816B2: cyc -= 2; if (!fz) { pc = 0x80816F8u; goto out; }
L_80816B4: cyc -= 2; r1 = ldr16(r5 + 0);
L_80816B6: cyc -= 2; r2 = rd8(r4 + 0);
L_80816B8: cyc -= 2; r0 = 0x78u; NZ(r0);
L_80816BA: cyc -= 2; r14 = 0x807A6BEu;
L_80816BC: cyc -= 2; { u32 t = r14 + 2878; r14 = 0x80816BFu; pc = t & ~1u; goto out; }
L_80816BE: cyc -= 2; { pc = 0x80816F8u; goto out; }
    pc = 0x80816C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

