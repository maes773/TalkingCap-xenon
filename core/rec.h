/* Lo que necesita el codigo recompilado. */
#ifndef REC_H
#define REC_H
#include "gba.h"

typedef void (*rec_fn)(void);
rec_fn rec_lookup(uint32_t pc);

#define REGS() \
    u32 r0 = G.r[0], r1 = G.r[1], r2 = G.r[2], r3 = G.r[3], r4 = G.r[4], r5 = G.r[5], r6 = G.r[6], r7 = G.r[7]; \
    u32 r8_ = G.r[8], r9 = G.r[9], r10 = G.r[10], r11 = G.r[11], r12 = G.r[12], r13 = G.r[13], r14 = G.r[14]; \
    u32 fn = G.n, fz = G.z, fc = G.c, fv = G.v, pc = G.pc, dummy = 0; \
    s32 cyc = G.cyc; (void)dummy

#define SAVE() do { \
    G.r[0] = r0; G.r[1] = r1; G.r[2] = r2; G.r[3] = r3; G.r[4] = r4; G.r[5] = r5; G.r[6] = r6; G.r[7] = r7; \
    G.r[8] = r8_; G.r[9] = r9; G.r[10] = r10; G.r[11] = r11; G.r[12] = r12; G.r[13] = r13; G.r[14] = r14; \
    G.n = fn; G.z = fz; G.c = fc; G.v = fv; } while (0)

#define LOAD() do { \
    r0 = G.r[0]; r1 = G.r[1]; r2 = G.r[2]; r3 = G.r[3]; r4 = G.r[4]; r5 = G.r[5]; r6 = G.r[6]; r7 = G.r[7]; \
    r8_ = G.r[8]; r9 = G.r[9]; r10 = G.r[10]; r11 = G.r[11]; r12 = G.r[12]; r13 = G.r[13]; r14 = G.r[14]; \
    fn = G.n; fz = G.z; fc = G.c; fv = G.v; } while (0)

#define NZ(x) do { u32 nz_ = (x); fn = nz_ >> 31; fz = nz_ == 0; } while (0)
#define ADDS(d, a, b) do { u32 a_ = (a), b_ = (b), t_ = a_ + b_; fc = t_ < a_; \
    fv = (~(a_ ^ b_) & (a_ ^ t_)) >> 31; NZ(t_); d = t_; } while (0)
#define SUBS(d, a, b) do { u32 a_ = (a), b_ = (b), t_ = a_ - b_; fc = a_ >= b_; \
    fv = ((a_ ^ b_) & (a_ ^ t_)) >> 31; NZ(t_); d = t_; } while (0)
#define CMP(a, b) do { u32 d_; SUBS(d_, a, b); (void)d_; } while (0)
#define CMN(a, b) do { u32 d_; ADDS(d_, a, b); (void)d_; } while (0)
#define ADCS(d, a, b) do { u32 a_ = (a), b_ = (b); u64 w_ = (u64)a_ + b_ + fc; u32 t_ = (u32)w_; \
    fc = (u32)(w_ >> 32); fv = (~(a_ ^ b_) & (a_ ^ t_)) >> 31; NZ(t_); d = t_; } while (0)
#define SBCS(d, a, b) do { u32 a_ = (a), b_ = (b), nc_ = !fc; u32 t_ = a_ - b_ - nc_; \
    fc = (u64)a_ >= (u64)b_ + nc_; fv = ((a_ ^ b_) & (a_ ^ t_)) >> 31; NZ(t_); d = t_; } while (0)

static inline u32 lsl_r(u32 v, u32 n, u32 *c)
{
    if (n == 0) return v;
    if (n < 32) { *c = (v >> (32 - n)) & 1; return v << n; }
    *c = n == 32 ? (v & 1) : 0;
    return 0;
}
static inline u32 lsr_r(u32 v, u32 n, u32 *c)
{
    if (n == 0) return v;
    if (n < 32) { *c = (v >> (n - 1)) & 1; return v >> n; }
    *c = n == 32 ? (v >> 31) : 0;
    return 0;
}
static inline u32 asr_r(u32 v, u32 n, u32 *c)
{
    if (n == 0) return v;
    if (n < 32) { *c = (v >> (n - 1)) & 1; return (u32)((s32)v >> n); }
    *c = v >> 31;
    return (u32)((s32)v >> 31);
}
static inline u32 ror_r(u32 v, u32 n, u32 *c)
{
    if (n == 0) return v;
    n &= 31;
    if (n) v = (v >> n) | (v << (32 - n));
    *c = v >> 31;
    return v;
}

/* r8 es a la vez un registro y el nombre de la lectura de 8 bits: el registro se llama r8_. */
#endif
