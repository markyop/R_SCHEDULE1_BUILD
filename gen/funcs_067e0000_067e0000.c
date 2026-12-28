#define LIFTED 1
#include "rt.h"
void F_67e0000(CPU* __restrict);
void F_67e1000(CPU* __restrict);
void F_67e1920(CPU* __restrict);
void F_67e1980(CPU* __restrict);
void F_67e1990(CPU* __restrict);
void F_67e1c10(CPU* __restrict);
void F_67e1c70(CPU* __restrict);
void F_67e1c80(CPU* __restrict);
void F_67e1cf0(CPU* __restrict);
void F_67e1d00(CPU* __restrict);
void F_67e1df0(CPU* __restrict);
void F_67e1e40(CPU* __restrict);
void F_67e1ea0(CPU* __restrict);
void F_67e1f90(CPU* __restrict);
void F_67e1fe0(CPU* __restrict);
void F_67e2190(CPU* __restrict);
void F_67e2280(CPU* __restrict);
void F_67e22d0(CPU* __restrict);
void F_67e2db0(CPU* __restrict);
void F_67e2e20(CPU* __restrict);
void F_67e2f20(CPU* __restrict);
void F_67e3010(CPU* __restrict);
void F_67e3060(CPU* __restrict);
void F_67e3170(CPU* __restrict);
void F_67e3260(CPU* __restrict);
void F_67e32b0(CPU* __restrict);
void F_67e3340(CPU* __restrict);
void F_67e3430(CPU* __restrict);
void F_67e3480(CPU* __restrict);
void F_67e3570(CPU* __restrict);
void F_67e35c0(CPU* __restrict);
void F_67e35e0(CPU* __restrict);
void F_67e3690(CPU* __restrict);
void F_67e3780(CPU* __restrict);
void F_67e37d0(CPU* __restrict);
void F_67e4860(CPU* __restrict);
void F_67e4950(CPU* __restrict);
void F_67e49a0(CPU* __restrict);
void F_67e4ab0(CPU* __restrict);
void F_67e4ba0(CPU* __restrict);
void F_67e4bf0(CPU* __restrict);
void F_67e4c30(CPU* __restrict);
void F_67e4d20(CPU* __restrict);
void F_67e4d70(CPU* __restrict);
void F_67e4e90(CPU* __restrict);
void F_67e4f80(CPU* __restrict);
void F_67e4fd0(CPU* __restrict);
void F_67e50c0(CPU* __restrict);
void F_67e5110(CPU* __restrict);
void F_67e5120(CPU* __restrict);
void F_67e5370(CPU* __restrict);
void F_67e5430(CPU* __restrict);
void F_67e5520(CPU* __restrict);
void F_67e5570(CPU* __restrict);
void F_67e5660(CPU* __restrict);
void F_67e56b0(CPU* __restrict);
void F_67e5b30(CPU* __restrict);
void F_67e5c20(CPU* __restrict);
void F_67e5c70(CPU* __restrict);
void F_67e5c80(CPU* __restrict);
void F_67e6040(CPU* __restrict);
void F_67e6240(CPU* __restrict);
void F_67e6330(CPU* __restrict);
void F_67e6380(CPU* __restrict);
void F_67e69b0(CPU* __restrict);
void F_67ea420(CPU* __restrict);
void F_67eb600(CPU* __restrict);
void F_67ec480(CPU* __restrict);
void F_67ec6d0(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_67e0000(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r3_ = c->r[3], r4_ = c->r[4], r10_ = c->r[10];
L_67e0000:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(10) = v_;
    }
    if (CC_S(&F)) { goto L_67e0004; }
    goto L_67e0004;
L_67e0004:
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(0)), r_);
    }
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(0)), r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x0ull, r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(0)), r_);
    }
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(0)), r_);
    }
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(0)), r_);
    }
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(0)), r_);
    }
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(0)), r_);
    }
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(0)), r_);
    }
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(0)), r_);
    }
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(0)), r_);
    }
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(0)), r_);
    }
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(0)), r_);
    }
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(0)), r_);
    }
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(0)), r_);
    }
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(0)), r_);
    }
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(0)), r_);
    }
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(0)), r_);
    }
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(0)), r_);
    }
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(0)), r_);
    }
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(0)), r_);
    }
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(0)), r_);
    }
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(0)), r_);
    }
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(0)), r_);
    }
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(0)), r_);
    }
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(0)), r_);
    }
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(0)), r_);
    }
    { uint64_t a_ = LD8((R(0))), b_ = ((R(3)>>8)&0xFF), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(0)), r_);
    }
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    ST8((R(0)), r_);
    }
    c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; rt_trap(c, 0x67e0040ull, "invalid"); return;
}

void F_67e1000(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_67e1000:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x80ull);
    XSTS((R(5)+0xa0ull), x15_, 16);
    XSTS((R(5)+0x90ull), x14_, 16);
    XSTS((R(5)+0x80ull), x13_, 16);
    XSTS((R(5)+0x70ull), x12_, 16);
    XSTS((R(5)+0x60ull), x11_, 16);
    XSTS((R(5)+0x50ull), x10_, 16);
    XSTS((R(5)+0x40ull), x9_, 16);
    XSTS((R(5)+0x30ull), x8_, 16);
    XSTS((R(5)+0x20ull), x7_, 16);
    XSTS((R(5)+0x10ull), x6_, 16);
    R(0) = R(9);
    STS64((R(5)), R(1));
    R(2) = (uint32_t)(LDS32((R(5)+0x120ull)));
    STS32((R(5)+0xcull), 0x0ull);
    STS32((R(5)+0x8ull), 0x0ull);
    R(8) = (R(5)+0xcull);
    R(9) = (R(5)+0x8ull);
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a70ull); R(4) -= 8; STS64(R(4), 0x67e1084ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e18c4; }
    goto L_67e108c;
L_67e108c:
    x6_ = XLDS(0x67fc000ull, 4);
    x7_ = XLDS(0x67fc004ull, 4);
    x8_ = XLDS(0x67fc008ull, 4);
    x9_ = XLDS(0x67fc00cull, 4);
    x10_ = XLDS(0x67fc010ull, 4);
    x_XORPS(&x11_, x11_);
    x15_ = XLDS(0x67fc024ull, 4);
    goto L_67e10f0;
L_67e10d0:
    R(1) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(2) = (uint32_t)(LDS32((R(5)+0x120ull)));
    R(8) = (R(5)+0xcull);
    R(9) = (R(5)+0x8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a70ull); R(4) -= 8; STS64(R(4), 0x67e10e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e18c4; }
    goto L_67e10f0;
L_67e10f0:
    R(1) = (uint32_t)(LDS32((R(5)+0x8ull)));
    R(0) = (uint32_t)(LDS32((R(5)+0xcull)));
    STS32((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e10fbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e10d0; }
    goto L_67e10fd;
L_67e10fd:
    R(1) = LDS64((R(5)));
    R(2) = (uint32_t)(LD32((R(1)+0x38ull)));
    STS32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD32((R(1)+0x28ull)));
    STS32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD32((R(1)+0x34ull)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x30ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(5)+0xffffffffffffffe8ull), R(9));
    STS64((R(5)+0xffffffffffffffb0ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(1)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(5)+0xffffffffffffffc8ull), R(8));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(1));
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(2));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xffffffffffffffa8ull), R(1));
    goto L_67e114a;
L_67e1140:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(5)+0xffffffffffffffd4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e1148ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e10d0; }
    goto L_67e114a;
L_67e114a:
    STS32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x67e114eull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_idiv32(c, LDS32((R(5)+0xffffffffffffffd8ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(13) = (uint32_t)((R(2)+0x80ull));
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffffdcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(13) = (uint32_t)R(13); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(5)+0xfffffffffffffff8ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_67e11c5; }
    goto L_67e1178;
L_67e1178:
    R(1) = LDS64((R(5)));
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = LD64((R(1)));
    R(8) = LDS64((R(5)+0xfffffffffffffff8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_67e11a0;
L_67e11a0:
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    ST32((R(1)+R(8)*4), 0xffffull);
    R(10) = (uint32_t)((R(8)+0x1ull));
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    ST32((R(1)+R(10)*4), 0xffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e11c3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e11a0; }
    goto L_67e11c5;
L_67e11c5:
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffe8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67e1540; }
    goto L_67e11cf;
L_67e11cf:
    R(10) = LDS64((R(5)+0xffffffffffffffe8ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffffc0ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)));
    R(1) = LD64((R(0)+0x10ull));
    STS64((R(5)+0xfffffffffffffff0ull), R(1));
    R(9) = (uint32_t)(LD8((R(0)+0x40ull)));
    x0_ = XLD((R(0)+0x20ull), 4);
    x1_ = XLD((R(0)+0x24ull), 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67e120d;
L_67e1200:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LDS64((R(5)+0xffffffffffffffe8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e1540; }
    goto L_67e120d;
L_67e120d:
    R(0) = (uint32_t)((R(10)+R(1)));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = LDS64((R(5)+0xfffffffffffffff0ull));
    x2_ = XLD((R(8)+R(0)*8), 8);
    x4_ = x2_;
    x_MULSS(&x4_, x6_);
    x3_ = x2_;
    x_CMPSS(&x3_, x7_, 1);
    x_ANDPS(&x4_, x3_);
    x_ANDNPS(&x3_, x2_);
    x_ORPS(&x3_, x4_);
    x4_ = x3_;
    x_MULSS(&x4_, x8_);
    R(0) = (uint32_t)((uint32_t)x4_.q[0]);
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3f800000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x4_ = t_; }
    x5_ = x4_;
    x_ADDSS(&x5_, x9_);
    x_ADDSS(&x4_, x10_);
    rt_ucomi(&F, x11_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_67e1290; }
    goto L_67e1273;
L_67e1273:
    x4_ = XLDS(0x67fc02cull, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e133b; }
    goto L_67e1284;
L_67e1284:
    x3_ = x2_;
    goto L_67e1357;
L_67e1290:
    x_DIVSS(&x5_, x4_);
    x12_ = x5_;
    x_MULSS(&x12_, x5_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x7_.f[0], (x2_).f[0]);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    x13_ = x12_;
    x_MULSS(&x13_, XLDS(0x67fc014ull, 4));
    x_ADDSS(&x13_, XLDS(0x67fc018ull, 4));
    x_MULSS(&x13_, x12_);
    x_ADDSS(&x13_, XLDS(0x67fc01cull, 4));
    x14_ = x5_;
    x_MULSS(&x14_, XLDS(0x67fc020ull, 4));
    x4_ = x3_;
    x_CMPSS(&x4_, XLDS(0x67fc028ull, 4), 6);
    rt_ucomi(&F, x3_.f[0], (x3_).f[0]);
    if (CC_P(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e12e6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e1273; }
    goto L_67e12e8;
L_67e12e8:
    x_MULSS(&x5_, x12_);
    x_MULSS(&x5_, x13_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((uint64_t)(uint8_t)R(11));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint32_t)((R(0)+R(8)+0xffffffffffffff41ull));
    x_XORPS(&x12_, x12_);
    x12_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_ADDSS(&x14_, x12_);
    x_ADDSS(&x14_, x5_);
    x5_ = x15_;
    x_CMPSS(&x5_, x3_, 6);
    x_ANDPS(&x14_, x5_);
    x_ANDNPS(&x5_, x15_);
    x_ORPS(&x5_, x14_);
    x_ANDPS(&x5_, x4_);
    x_ANDNPS(&x4_, x15_);
    x_ORPS(&x4_, x5_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e1335ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e1284; }
    goto L_67e133b;
L_67e133b:
    x_CMPSS(&x3_, x11_, 0);
    x5_ = x3_;
    x12_ = XLDS(0x67fc028ull, 4);
    x_ANDPS(&x5_, x12_);
    x_ANDNPS(&x3_, x4_);
    x_ORPS(&x3_, x5_);
    goto L_67e1357;
L_67e1357:
    x_SHUFPS(&x2_, x2_, 85);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    R(14) = (uint32_t)(CVTT32((double)(x3_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(14) = (uint32_t)R(14); }
    x4_ = x2_;
    x_MULSS(&x4_, x6_);
    x3_ = x2_;
    x_CMPSS(&x3_, x7_, 1);
    x_ANDPS(&x4_, x3_);
    x_ANDNPS(&x3_, x2_);
    x_ORPS(&x3_, x4_);
    x4_ = x3_;
    x_MULSS(&x4_, x8_);
    R(0) = (uint32_t)((uint32_t)x4_.q[0]);
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3f800000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x4_ = t_; }
    x5_ = x4_;
    x_ADDSS(&x5_, x9_);
    x_ADDSS(&x4_, x10_);
    rt_ucomi(&F, x11_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_67e1480; }
    goto L_67e13c9;
L_67e13c9:
    x4_ = XLDS(0x67fc02cull, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_67e13f3; }
    goto L_67e13d6;
L_67e13d6:
    x_CMPSS(&x3_, x11_, 0);
    x2_ = x3_;
    x5_ = XLDS(0x67fc028ull, 4);
    x_ANDPS(&x2_, x5_);
    x_ANDNPS(&x3_, x4_);
    x_ORPS(&x3_, x2_);
    x2_ = x3_;
    goto L_67e13f3;
L_67e13f3:
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    R(11) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(11) = (uint32_t)R(11); }
    R(8) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e1413ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e1200; }
    goto L_67e1419;
L_67e1419:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)));
    R(15) = (uint32_t)(LD32((R(0)+0x2cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(3) = LD64((R(0)));
    R(0) = LDS64((R(5)+0xfffffffffffffff8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_67e1440;
L_67e1440:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(7) = (uint32_t)(LD32((R(3)+R(0)*4)));
    R(12) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(12) = (uint32_t)R(12); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(7) = (uint32_t)R(7); }
    R(12) = (uint32_t)((uint64_t)(uint16_t)R(12));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(3)+R(0)*4), (uint64_t)(uint32_t)R(7));
    R(7) = (uint32_t)((R(6)+R(0)));
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(3)+R(7)*4)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+R(7)*4), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e1478ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e1440; }
    goto L_67e147a;
L_67e147a:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e147aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e1200;
L_67e1480:
    x_DIVSS(&x5_, x4_);
    x13_ = x5_;
    x_MULSS(&x13_, x5_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x7_.f[0], (x2_).f[0]);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    x12_ = x13_;
    x_MULSS(&x12_, XLDS(0x67fc014ull, 4));
    x_ADDSS(&x12_, XLDS(0x67fc018ull, 4));
    x_MULSS(&x12_, x13_);
    x_ADDSS(&x12_, XLDS(0x67fc01cull, 4));
    x14_ = x5_;
    x_MULSS(&x14_, XLDS(0x67fc020ull, 4));
    x4_ = x3_;
    x_CMPSS(&x4_, XLDS(0x67fc028ull, 4), 6);
    rt_ucomi(&F, x3_.f[0], (x3_).f[0]);
    if (CC_P(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e14d6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e13c9; }
    goto L_67e14dc;
L_67e14dc:
    x_MULSS(&x5_, x13_);
    x_MULSS(&x5_, x12_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((uint64_t)(uint8_t)R(11));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint32_t)((R(0)+R(8)+0xffffffffffffff41ull));
    x_XORPS(&x12_, x12_);
    x12_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_ADDSS(&x14_, x12_);
    x_ADDSS(&x14_, x5_);
    x5_ = x15_;
    x_CMPSS(&x5_, x3_, 6);
    x_ANDPS(&x14_, x5_);
    x_ANDNPS(&x5_, x15_);
    x_ORPS(&x5_, x14_);
    x_ANDPS(&x5_, x4_);
    x_ANDNPS(&x4_, x15_);
    x_ORPS(&x4_, x5_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e1529ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e13d6; }
    goto L_67e152f;
L_67e152f:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e152full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e13f3;
L_67e1540:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe0ull)));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffc8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e1546ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e1140; }
    goto L_67e154c;
L_67e154c:
    R(10) = LDS64((R(5)+0xffffffffffffffc0ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffffb0ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LDS32((R(5)+0xffffffffffffffe4ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)));
    R(1) = LD64((R(0)+0x10ull));
    STS64((R(5)+0xfffffffffffffff0ull), R(1));
    R(12) = (uint32_t)(LD8((R(0)+0x40ull)));
    x0_ = XLD((R(0)+0x20ull), 4);
    x1_ = XLD((R(0)+0x24ull), 4);
    R(1) = LDS64((R(5)+0xffffffffffffffc8ull));
    goto L_67e158d;
L_67e1580:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LDS64((R(5)+0xffffffffffffffa8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e1587ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e1140; }
    goto L_67e158d;
L_67e158d:
    R(0) = (uint32_t)((R(10)+R(1)));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = LDS64((R(5)+0xfffffffffffffff0ull));
    x2_ = XLD((R(8)+R(0)*8), 8);
    x4_ = x2_;
    x_MULSS(&x4_, x6_);
    x3_ = x2_;
    x_CMPSS(&x3_, x7_, 1);
    x_ANDPS(&x4_, x3_);
    x_ANDNPS(&x3_, x2_);
    x_ORPS(&x3_, x4_);
    x4_ = x3_;
    x_MULSS(&x4_, x8_);
    R(0) = (uint32_t)((uint32_t)x4_.q[0]);
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3f800000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x4_ = t_; }
    x5_ = x4_;
    x_ADDSS(&x5_, x9_);
    x_ADDSS(&x4_, x10_);
    rt_ucomi(&F, x11_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_67e1610; }
    goto L_67e15f3;
L_67e15f3:
    x4_ = XLDS(0x67fc02cull, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e16bb; }
    goto L_67e1604;
L_67e1604:
    x3_ = x2_;
    goto L_67e16d7;
L_67e1610:
    x_DIVSS(&x5_, x4_);
    x13_ = x5_;
    x_MULSS(&x13_, x5_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x7_.f[0], (x2_).f[0]);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    x12_ = x13_;
    x_MULSS(&x12_, XLDS(0x67fc014ull, 4));
    x_ADDSS(&x12_, XLDS(0x67fc018ull, 4));
    x_MULSS(&x12_, x13_);
    x_ADDSS(&x12_, XLDS(0x67fc01cull, 4));
    x14_ = x5_;
    x_MULSS(&x14_, XLDS(0x67fc020ull, 4));
    x4_ = x3_;
    x_CMPSS(&x4_, XLDS(0x67fc028ull, 4), 6);
    rt_ucomi(&F, x3_.f[0], (x3_).f[0]);
    if (CC_P(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e1666ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e15f3; }
    goto L_67e1668;
L_67e1668:
    x_MULSS(&x5_, x13_);
    x_MULSS(&x5_, x12_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((uint64_t)(uint8_t)R(9));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint32_t)((R(0)+R(8)+0xffffffffffffff41ull));
    x_XORPS(&x12_, x12_);
    x12_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_ADDSS(&x14_, x12_);
    x_ADDSS(&x14_, x5_);
    x5_ = x15_;
    x_CMPSS(&x5_, x3_, 6);
    x_ANDPS(&x14_, x5_);
    x_ANDNPS(&x5_, x15_);
    x_ORPS(&x5_, x14_);
    x_ANDPS(&x5_, x4_);
    x_ANDNPS(&x4_, x15_);
    x_ORPS(&x4_, x5_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e16b5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e1604; }
    goto L_67e16bb;
L_67e16bb:
    x_CMPSS(&x3_, x11_, 0);
    x5_ = x3_;
    x12_ = XLDS(0x67fc028ull, 4);
    x_ANDPS(&x5_, x12_);
    x_ANDNPS(&x3_, x4_);
    x_ORPS(&x3_, x5_);
    goto L_67e16d7;
L_67e16d7:
    x_SHUFPS(&x2_, x2_, 85);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    R(9) = (uint32_t)(CVTT32((double)(x3_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(9) = (uint32_t)R(9); }
    x4_ = x2_;
    x_MULSS(&x4_, x6_);
    x3_ = x2_;
    x_CMPSS(&x3_, x7_, 1);
    x_ANDPS(&x4_, x3_);
    x_ANDNPS(&x3_, x2_);
    x_ORPS(&x3_, x4_);
    x4_ = x3_;
    x_MULSS(&x4_, x8_);
    R(0) = (uint32_t)((uint32_t)x4_.q[0]);
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3f800000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x4_ = t_; }
    x5_ = x4_;
    x_ADDSS(&x5_, x9_);
    x_ADDSS(&x4_, x10_);
    rt_ucomi(&F, x11_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_67e1810; }
    goto L_67e1749;
L_67e1749:
    x4_ = XLDS(0x67fc02cull, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_67e1773; }
    goto L_67e1756;
L_67e1756:
    x_CMPSS(&x3_, x11_, 0);
    x2_ = x3_;
    x5_ = XLDS(0x67fc028ull, 4);
    x_ANDPS(&x2_, x5_);
    x_ANDNPS(&x3_, x4_);
    x_ORPS(&x3_, x2_);
    x2_ = x3_;
    goto L_67e1773;
L_67e1773:
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    R(14) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(14) = (uint32_t)R(14); }
    R(11) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e1793ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e1580; }
    goto L_67e1799;
L_67e1799:
    R(0) = (uint32_t)((R(1)+0x1full));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(6) = LDS64((R(5)));
    R(8) = (uint32_t)(LD32((R(6)+0x2cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(6) = LD64((R(6)));
    R(7) = LDS64((R(5)+0xfffffffffffffff8ull));
    R(15) = (uint32_t)((R(7)+R(9)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(15) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(15) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((R(0)+R(15)+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    goto L_67e17d0;
L_67e17d0:
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)(LD32((R(6)+R(15)*4)));
    R(7) = (uint32_t)((uint64_t)(uint16_t)R(0));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(7) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(6)+R(15)*4), (uint64_t)(uint32_t)R(0));
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = LD32((R(6)+R(3)*4)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(6)+R(3)*4), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e1806ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e17d0; }
    goto L_67e1808;
L_67e1808:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e1808ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e1580;
L_67e1810:
    x_DIVSS(&x5_, x4_);
    x13_ = x5_;
    x_MULSS(&x13_, x5_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x7_.f[0], (x2_).f[0]);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    x12_ = x13_;
    x_MULSS(&x12_, XLDS(0x67fc014ull, 4));
    x_ADDSS(&x12_, XLDS(0x67fc018ull, 4));
    x_MULSS(&x12_, x13_);
    x_ADDSS(&x12_, XLDS(0x67fc01cull, 4));
    x14_ = x5_;
    x_MULSS(&x14_, XLDS(0x67fc020ull, 4));
    x4_ = x3_;
    x_CMPSS(&x4_, XLDS(0x67fc028ull, 4), 6);
    rt_ucomi(&F, x3_.f[0], (x3_).f[0]);
    if (CC_P(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e1866ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e1749; }
    goto L_67e186c;
L_67e186c:
    x_MULSS(&x5_, x13_);
    x_MULSS(&x5_, x12_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((uint64_t)(uint8_t)R(11));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint32_t)((R(0)+R(8)+0xffffffffffffff41ull));
    x_XORPS(&x12_, x12_);
    x12_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_ADDSS(&x14_, x12_);
    x_ADDSS(&x14_, x5_);
    x5_ = x15_;
    x_CMPSS(&x5_, x3_, 6);
    x_ANDPS(&x14_, x5_);
    x_ANDNPS(&x5_, x15_);
    x_ORPS(&x5_, x14_);
    x_ANDPS(&x5_, x4_);
    x_ANDNPS(&x4_, x15_);
    x_ORPS(&x4_, x5_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e18b9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e1756; }
    goto L_67e18bf;
L_67e18bf:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e18bfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e1773;
L_67e18c4:
    x6_ = XLDS((R(5)+0x10ull), 16);
    x7_ = XLDS((R(5)+0x20ull), 16);
    x8_ = XLDS((R(5)+0x30ull), 16);
    x9_ = XLDS((R(5)+0x40ull), 16);
    x10_ = XLDS((R(5)+0x50ull), 16);
    x11_ = XLDS((R(5)+0x60ull), 16);
    x12_ = XLDS((R(5)+0x70ull), 16);
    x13_ = XLDS((R(5)+0x80ull), 16);
    x14_ = XLDS((R(5)+0x90ull), 16);
    x15_ = XLDS((R(5)+0xa0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_67e1920(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67e1920:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1937ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1947ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1957ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1967ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67e1980(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r5_ = c->r[5];
L_67e1980:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[4] = r4_; c->r[5] = r5_; return;
}

void F_67e1990(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_67e1990:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x70ull);
    R(0) = R(9);
    R(7) = R(1);
    R(2) = (uint32_t)(LDS32((R(5)+0x70ull)));
    STS32((R(5)+0x4ull), 0x0ull);
    STS32((R(5)), 0x0ull);
    R(8) = (R(5)+0x4ull);
    R(9) = R(5);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a70ull); R(4) -= 8; STS64(R(4), 0x67e19d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e1bf9; }
    goto L_67e19d8;
L_67e19d8:
    R(0) = LD64(0x6800a50ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(0) = LD64(0x6800a70ull);
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    goto L_67e1a09;
L_67e19f0:
    R(1) = LDS64((R(5)+0xffffffffffffffd8ull));
    R(2) = (uint32_t)(LDS32((R(5)+0x70ull)));
    R(8) = (R(5)+0x4ull);
    R(9) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0xffffffffffffffe0ull)); R(4) -= 8; STS64(R(4), 0x67e1a01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e1bf9; }
    goto L_67e1a09;
L_67e1a09:
    R(1) = (uint32_t)(LDS32((R(5))));
    R(0) = (uint32_t)(LDS32((R(5)+0x4ull)));
    STS32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67e1a14ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67e19f0; }
    goto L_67e1a16;
L_67e1a16:
    R(1) = (uint32_t)(LD32((R(7)+0x30ull)));
    STS32((R(5)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(1));
    R(13) = (uint32_t)(LD32((R(7)+0x24ull)));
    R(15) = (uint32_t)(LD32((R(7)+0x2cull)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    R(2) = (R(1)+R(1));
    STS64((R(5)+0xffffffffffffffb8ull), R(2));
    R(2) = (R(13)+R(13));
    STS64((R(5)+0xffffffffffffffc0ull), R(2));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    STS64((R(5)+0xffffffffffffffb0ull), R(1));
    R(1) = (R(13)*4);
    STS64((R(5)+0xffffffffffffffc8ull), R(1));
    R(1) = LD64(0x6800a30ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    goto L_67e1a6a;
L_67e1a60:
    R(0) = (uint32_t)(LDS32((R(5)+0xfffffffffffffff4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(5)+0xfffffffffffffff8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67e1a68ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67e19f0; }
    goto L_67e1a6a;
L_67e1a6a:
    STS32((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x67e1a6eull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_idiv32(c, LDS32((R(5)+0xfffffffffffffffcull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; 
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(2) = (uint32_t)(0x2ull);
    R(8) = (uint32_t)(0x2ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = LDS64((R(5)+0xffffffffffffffd0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(14); R(4) -= 8; STS64(R(4), 0x67e1a8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(3) = R(0);
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = LDS64((R(5)+0xffffffffffffffc0ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x67e1aa3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_67e1c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(2) = (uint32_t)(0x2ull);
    R(8) = (uint32_t)(0x2ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(14); R(4) -= 8; STS64(R(4), 0x67e1ab8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(14) = R(0);
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = LDS64((R(5)+0xffffffffffffffc8ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x67e1accull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_67e1c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e1bd0; }
    goto L_67e1ad5;
L_67e1ad5:
    R(0) = (uint32_t)(LD32((R(7)+0x20ull)));
    R(2) = LD64((R(7)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((R(12)+R(1)+0x1ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67e1afb;
L_67e1af0:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(13), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e1b30; }
    goto L_67e1afb;
L_67e1afb:
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(10) = (uint32_t)(LD16((R(2)+R(11)*4)));
    R(11) = (uint32_t)(LD16((R(2)+R(11)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67e1b0dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67e1af0; }
    goto L_67e1b0f;
L_67e1b0f:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    ST16((R(3)+R(1)*2), (uint64_t)(uint16_t)R(9));
    ST16((R(14)+R(1)*4), (uint64_t)(uint16_t)R(10));
    ST16((R(14)+R(1)*4+0x2ull), (uint64_t)(uint16_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67e1b24ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67e1af0;
L_67e1b30:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67e1bd0; }
    goto L_67e1b39;
L_67e1b39:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67e1bd0; }
    goto L_67e1b41;
L_67e1b41:
    R(0) = (uint32_t)(LD32((R(7)+0x28ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)LDS32((R(5)+0xfffffffffffffffcull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(6) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67e1b68;
L_67e1b60:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e1bd0; }
    goto L_67e1b68;
L_67e1b68:
    R(9) = (uint32_t)((R(8)+R(6)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67e1b88;
L_67e1b80:
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67e1b86ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67e1b60; }
    goto L_67e1b88;
L_67e1b88:
    { uint64_t a_ = LD16((R(14)+R(10)*4)), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67e1b8dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67e1b80; }
    goto L_67e1b8f;
L_67e1b8f:
    { uint64_t a_ = LD16((R(14)+R(10)*4+0x2ull)), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67e1b95ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67e1b80; }
    goto L_67e1b97;
L_67e1b97:
    R(1) = (uint32_t)(LD16((R(3)+R(10)*2)));
    R(11) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    R(12) = (uint32_t)((R(1)+0x1full));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(12) = (uint32_t)R(12); }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(12)));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(12) = LD64((R(7)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD32((R(12)+R(1)*4)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(12)+R(1)*4), r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67e1bc5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67e1b80;
L_67e1bd0:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e1be0; }
    goto L_67e1bd5;
L_67e1bd5:
    R(1) = R(3);
    R(2) = (uint32_t)(0x2ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0xffffffffffffffe8ull)); R(4) -= 8; STS64(R(4), 0x67e1be0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_67e1be0;
L_67e1be0:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67e1be3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67e1a60; }
    goto L_67e1be9;
L_67e1be9:
    R(1) = R(14);
    R(2) = (uint32_t)(0x2ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0xffffffffffffffe8ull)); R(4) -= 8; STS64(R(4), 0x67e1bf4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67e1bf4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67e1a60;
L_67e1bf9:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_67e1c10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67e1c10:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1c27ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1c37ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1c47ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1c57ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67e1c70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r5_ = c->r[5];
L_67e1c70:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[4] = r4_; c->r[5] = r5_; return;
}

void F_67e1c80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_67e1c80:
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_67e1cd4; }
    goto L_67e1c86;
L_67e1c86:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PUNPCKLBW(&x0_, x0_);
    x_PSHUFLW(&x0_, x0_, 0);
    x_PSHUFD(&x0_, x0_, 0);
    goto L_67e1ca0;
L_67e1ca0:
    R(0) = (R(9)+0x10ull);
    XST((R(1)+R(9)), x0_, 16);
    { uint64_t a_ = R(9), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(9) = R(0);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; rt_loop_tick(c, 0x67e1cb4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  } goto L_67e1ca0; }
    goto L_67e1cb6;
L_67e1cb6:
    R(9) = (R(0)+0x1ull);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_67e1cd3; }
    goto L_67e1cbf;
L_67e1cbf:
    goto L_67e1cc0;
L_67e1cc0:
    R(9) = (R(0)+0x1ull);
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = R(9);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; rt_loop_tick(c, 0x67e1cd1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  } goto L_67e1cc0; }
    goto L_67e1cd3;
L_67e1cd3:
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; return;
L_67e1cd4:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (R(0)+0x1ull);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; rt_loop_tick(c, 0x67e1cddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  } goto L_67e1cc0; }
    goto L_67e1cdf;
L_67e1cdf:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; rt_loop_tick(c, 0x67e1cdfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  } goto L_67e1cd3;
}

void F_67e1cf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4], r5_ = c->r[5];
L_67e1cf0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    R(0) = (uint32_t)(0x1ull);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; return;
}

void F_67e1d00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67e1d00:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1d17ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1d27ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1d37ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1d47ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1d57ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1d67ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1d77ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1d87ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1d97ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1da7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1db7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1dc7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1dd7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67e1df0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67e1df0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67e1e25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67e1e40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_67e1e40:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e1e79; }
    goto L_67e1e4c;
L_67e1e4c:
    R(1) = LD64((R(1)));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_XORPS(&x0_, x0_);
    R(8) = R(0);
    x_XORPS(&x2_, x2_);
    x_XORPS(&x1_, x1_);
    goto L_67e1e60;
L_67e1e60:
    x_ADDSS(&x0_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x2_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x1_, XLD((R(1)), 4));
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x67e1e75ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_67e1e60; }
    goto L_67e1e77;
L_67e1e77:
    goto L_67e1e82;
L_67e1e79:
    x_XORPS(&x0_, x0_);
    x_XORPS(&x2_, x2_);
    x_XORPS(&x1_, x1_);
    goto L_67e1e82;
L_67e1e82:
    x_UNPCKLPS(&x0_, x2_);
    x_XORPS(&x2_, x2_);
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_DIVSS(&x1_, x2_);
    x_UNPCKLPS(&x2_, x2_);
    x_DIVPS(&x0_, x2_);
    ST64((R(2)), x0_.q[0]);
    XST((R(2)+0x8ull), x1_, 4);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_67e1ea0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67e1ea0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1eb7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1ec7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1ed7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1ee7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1ef7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1f07ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1f17ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1f27ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1f37ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1f47ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1f57ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1f67ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e1f77ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67e1f90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67e1f90:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67e1fc5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67e1fe0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_67e1fe0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x80ull);
    R(7) = R(9);
    R(6) = R(8);
    R(8) = R(2);
    R(2) = R(1);
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    STS64((R(5)), 0x0ull);
    STS32((R(5)+0x8ull), 0x0ull);
    STS16((R(5)+0xcull), 0x0ull);
    STS8((R(5)+0xeull), 0x0ull);
    R(3) = (R(5)+0xffffffffffffffcfull);
    { uint64_t a_ = R(3), b_ = 0xffffffffffffffe0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)(0x85ebca77ull);
    R(1) = (R(0)+0x3cc6e3c6ull);
    ST64((R(3)), R(1));
    R(14) = 0x9e3779b185ebca87ull;
    ST64((R(3)+0x8ull), R(14));
    R(1) = 0xc2b2ae3d27d4eb4full;
    ST64((R(3)+0x10ull), R(1));
    R(1) = 0x165667b19e3779f9ull;
    ST64((R(3)+0x18ull), R(1));
    R(1) = 0x85ebca77c2b2ae63ull;
    ST64((R(3)+0x20ull), R(1));
    ST64((R(3)+0x28ull), R(0));
    R(1) = 0x27d4eb2f165667c5ull;
    ST64((R(3)+0x30ull), R(1));
    { uint64_t a_ = R(0), b_ = 0x184baf3aull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)+0x38ull), R(0));
    STS64((R(4)+0x20ull), R(9));
    STS32((R(4)+0x28ull), 0x1ull);
    R(1) = R(3);
    R(9) = R(6);
    R(4) -= 8; STS64(R(4), 0x67e20b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_67e22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)R(14), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    x0_ = XLD((R(3)), 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    x2_ = XLD((R(3)+0x20ull), 16);
    x3_ = XLD((R(3)+0x30ull), 16);
    x4_ = XLD((R(7)+0xbull), 16);
    x_PXOR(&x4_, x0_);
    x5_ = XLD((R(7)+0x1bull), 16);
    x_PXOR(&x5_, x1_);
    x1_ = XLD((R(7)+0x2bull), 16);
    x_PXOR(&x1_, x2_);
    x0_ = XLD((R(7)+0x3bull), 16);
    x_PXOR(&x0_, x3_);
    R(1) = x4_.q[0];
    x_PSHUFD(&x2_, x4_, 238);
    R(0) = x2_.q[0];
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(1) = R(0);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = x5_.q[0];
    x_PSHUFD(&x2_, x5_, 238);
    R(0) = x2_.q[0];
    { uint64_t hi_, lo_ = MULU64(R(0), R(2), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(8) = R(0);
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = x1_.q[0];
    x_PSHUFD(&x1_, x1_, 238);
    R(0) = x1_.q[0];
    { uint64_t hi_, lo_ = MULU64(R(0), R(2), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(9) = R(0);
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = x0_.q[0];
    x_PSHUFD(&x0_, x0_, 238);
    R(0) = x0_.q[0];
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(0);
    { unsigned n_ = (unsigned)(0x25ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = 0x165667919e3779f9ull;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(1) = R(0);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_67e2190(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67e2190:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e21a7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e21b7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e21c7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e21d7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e21e7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e21f7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e2207ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e2217ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e2227ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e2237ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e2247ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e2257ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e2267ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67e2280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67e2280:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67e22b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67e22d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_67e22d0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(8));
    STS64((R(5)+0xfffffffffffffff8ull), R(2));
    R(0) = LDS64((R(5)+0x70ull));
    R(2) = (R(9)+0xffffffffffffffffull);
    STS64((R(5)+0xffffffffffffffe0ull), R(9));
    R(6) = (R(9)+0x3feull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(6) = R(2);
    }
    { unsigned n_ = (unsigned)(0xaull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    STS64((R(5)), R(2));
    { uint64_t a_ = R(2), b_ = 0x400ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_67e276e; }
    goto L_67e231c;
L_67e231c:
    R(11) = (uint32_t)(0x9e3779b1ull);
    R(2) = LDS64((R(5)+0xfffffffffffffff8ull));
    R(7) = (R(2)+0x38ull);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67e242c;
L_67e2340:
    R(9) = LD64((R(1)));
    R(10) = LD64((R(1)+0x8ull));
    R(14) = R(9);
    { unsigned n_ = (unsigned)(0x2full) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = LD64((R(0)+0x80ull)), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(9), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(14) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)R(11), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(14) = r_;
    }
    ST64((R(1)), R(14));
    R(9) = R(10);
    { unsigned n_ = (unsigned)(0x2full) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(0)+0x88ull)), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)R(11), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    ST64((R(1)+0x8ull), R(9));
    R(9) = LD64((R(1)+0x10ull));
    R(10) = R(9);
    { unsigned n_ = (unsigned)(0x2full) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = LD64((R(0)+0x90ull)), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)R(11), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    ST64((R(1)+0x10ull), R(10));
    R(9) = LD64((R(1)+0x18ull));
    R(10) = R(9);
    { unsigned n_ = (unsigned)(0x2full) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = LD64((R(0)+0x98ull)), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)R(11), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    ST64((R(1)+0x18ull), R(10));
    R(9) = LD64((R(1)+0x20ull));
    R(10) = R(9);
    { unsigned n_ = (unsigned)(0x2full) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = LD64((R(0)+0xa0ull)), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)R(11), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    ST64((R(1)+0x20ull), R(10));
    R(9) = LD64((R(1)+0x28ull));
    R(10) = R(9);
    { unsigned n_ = (unsigned)(0x2full) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = LD64((R(0)+0xa8ull)), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)R(11), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    ST64((R(1)+0x28ull), R(10));
    R(9) = R(2);
    { unsigned n_ = (unsigned)(0x2full) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(0)+0xb0ull)), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)R(11), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    ST64((R(1)+0x30ull), R(9));
    R(2) = R(8);
    { unsigned n_ = (unsigned)(0x2full) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(0)+0xb8ull)), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(11), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    ST64((R(1)+0x38ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67e276e; }
    goto L_67e242c;
L_67e242c:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0xaull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    R(15) = (R(7)+R(14));
    R(2) = LDS64((R(5)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(14), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(14) = R(2);
    }
    R(12) = 0xffffffffffffff80ull;
    R(13) = R(14);
    goto L_67e25d3;
L_67e2460:
    R(2) = LD64((R(15)+R(12)*8+0x3c8ull));
    R(8) = LD64((R(0)+R(12)+0x80ull));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(1)+0x8ull), R(2));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = LD64((R(1))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(1)), R(9));
    R(8) = LD64((R(15)+R(12)*8+0x3d0ull));
    R(10) = LD64((R(0)+R(12)+0x88ull));
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(1)), R(9));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(10), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(1)+0x8ull), R(8));
    R(2) = LD64((R(15)+R(12)*8+0x3d8ull));
    R(8) = LD64((R(0)+R(12)+0x90ull));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(1)+0x18ull), R(2));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = LD64((R(1)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(1)+0x10ull), R(9));
    R(8) = LD64((R(15)+R(12)*8+0x3e0ull));
    R(10) = LD64((R(0)+R(12)+0x98ull));
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(1)+0x10ull), R(9));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(10), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(1)+0x18ull), R(8));
    R(2) = LD64((R(15)+R(12)*8+0x3e8ull));
    R(8) = LD64((R(0)+R(12)+0xa0ull));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(1)+0x28ull), R(2));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = LD64((R(1)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(1)+0x20ull), R(9));
    R(8) = LD64((R(15)+R(12)*8+0x3f0ull));
    R(10) = LD64((R(0)+R(12)+0xa8ull));
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(1)+0x20ull), R(9));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(10), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(1)+0x28ull), R(8));
    R(9) = LD64((R(15)+R(12)*8+0x3f8ull));
    R(8) = LD64((R(0)+R(12)+0xb0ull));
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = LD64((R(1)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(1)+0x38ull), R(9));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(1)+0x30ull), R(2));
    R(8) = LD64((R(15)+R(12)*8+0x400ull));
    R(10) = LD64((R(0)+R(12)+0xb8ull));
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(1)+0x30ull), R(2));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(10), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(1)+0x38ull), R(8));
    { uint64_t a_ = R(13), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67e25cdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67e2340; }
    goto L_67e25d3;
L_67e25d3:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67e25d6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67e2460; }
    goto L_67e25dc;
L_67e25dc:
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67e25dfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67e2460; }
    goto L_67e25e5;
L_67e25e5:
    R(2) = LD64((R(15)+R(12)*8+0x3c8ull));
    R(8) = LD64((R(0)+R(12)+0x80ull));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(14)+R(12)*8+0x400ull), R(2));
    { uint64_t a_ = LD64((R(1)+0x8ull)), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x8ull), r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD64((R(1))), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)), r_);
    }
    R(2) = LD64((R(15)+R(12)*8+0x3d0ull));
    R(8) = LD64((R(0)+R(12)+0x88ull));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(14)+R(12)*8+0x408ull), R(2));
    { uint64_t a_ = LD64((R(1))), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)), r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x8ull)), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x8ull), r_);
    }
    R(2) = LD64((R(15)+R(12)*8+0x3d8ull));
    R(8) = LD64((R(0)+R(12)+0x90ull));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(14)+R(12)*8+0x410ull), R(2));
    { uint64_t a_ = LD64((R(1)+0x18ull)), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x18ull), r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x10ull)), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x10ull), r_);
    }
    R(2) = LD64((R(15)+R(12)*8+0x3e0ull));
    R(8) = LD64((R(0)+R(12)+0x98ull));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(14)+R(12)*8+0x418ull), R(2));
    { uint64_t a_ = LD64((R(1)+0x10ull)), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x10ull), r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x18ull)), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x18ull), r_);
    }
    R(2) = LD64((R(15)+R(12)*8+0x3e8ull));
    R(8) = LD64((R(0)+R(12)+0xa0ull));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(14)+R(12)*8+0x420ull), R(2));
    { uint64_t a_ = LD64((R(1)+0x28ull)), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x28ull), r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x20ull)), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x20ull), r_);
    }
    R(2) = LD64((R(15)+R(12)*8+0x3f0ull));
    R(8) = LD64((R(0)+R(12)+0xa8ull));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(14)+R(12)*8+0x428ull), R(2));
    { uint64_t a_ = LD64((R(1)+0x20ull)), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x20ull), r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x28ull)), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x28ull), r_);
    }
    R(2) = LD64((R(15)+R(12)*8+0x3f8ull));
    R(8) = LD64((R(0)+R(12)+0xb0ull));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(14)+R(12)*8+0x430ull), R(2));
    { uint64_t a_ = LD64((R(1)+0x38ull)), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x38ull), r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x30ull)), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x30ull), r_);
    }
    R(2) = LD64((R(15)+R(12)*8+0x400ull));
    R(9) = LD64((R(0)+R(12)+0xb8ull));
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(14)+R(12)*8+0x438ull), R(2));
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(1)+0x30ull), R(2));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(9), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(1)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(1)+0x38ull), R(8));
    { uint64_t a_ = R(13), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67e2763ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67e25d3; }
    goto L_67e2769;
L_67e2769:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67e2769ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67e2340;
L_67e276e:
    R(11) = R(6);
    { unsigned n_ = (unsigned)(0xaull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    R(9) = LDS64((R(5)));
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(8) = (R(9)+0x3full);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(8) = R(9);
    }
    R(2) = LDS64((R(5)+0xfffffffffffffff0ull));
    R(7) = (R(2)+R(11));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(7) = R(2);
    }
    { uint64_t a_ = R(9), b_ = 0x3full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67e2a3c; }
    goto L_67e27a0;
L_67e27a0:
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    STS64((R(5)+0xffffffffffffffe8ull), R(8));
    { uint64_t a_ = R(11), b_ = LDS64((R(5)+0xfffffffffffffff8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e2a49; }
    goto L_67e27b5;
L_67e27b5:
    R(3) = (uint32_t)(0x1ull);
    goto L_67e2902;
L_67e27c0:
    R(2) = LD64((R(11)+R(14)));
    R(8) = LD64((R(0)+R(6)*8));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(1)+0x8ull), R(2));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = LD64((R(1))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(1)), R(9));
    R(8) = LD64((R(11)+R(14)+0x8ull));
    R(10) = LD64((R(0)+R(6)*8+0x8ull));
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(1)), R(9));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(10), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(1)+0x8ull), R(8));
    R(2) = LD64((R(11)+R(14)+0x10ull));
    R(8) = LD64((R(0)+R(6)*8+0x10ull));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(1)+0x18ull), R(2));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = LD64((R(1)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(1)+0x10ull), R(9));
    R(8) = LD64((R(11)+R(14)+0x18ull));
    R(10) = LD64((R(0)+R(6)*8+0x18ull));
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(1)+0x10ull), R(9));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(10), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(1)+0x18ull), R(8));
    R(2) = LD64((R(11)+R(14)+0x20ull));
    R(8) = LD64((R(0)+R(6)*8+0x20ull));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(1)+0x28ull), R(2));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = LD64((R(1)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(1)+0x20ull), R(9));
    R(8) = LD64((R(11)+R(14)+0x28ull));
    R(10) = LD64((R(0)+R(6)*8+0x28ull));
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(1)+0x20ull), R(9));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(10), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(1)+0x28ull), R(8));
    R(2) = LD64((R(11)+R(14)+0x30ull));
    R(8) = LD64((R(0)+R(6)*8+0x30ull));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(1)+0x38ull), R(2));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(15), b_ = LD64((R(1)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    ST64((R(1)+0x30ull), R(15));
    R(8) = LD64((R(11)+R(14)+0x38ull));
    R(9) = LD64((R(0)+R(6)*8+0x38ull));
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    ST64((R(1)+0x30ull), R(15));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)R(9), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_67e28ef;
L_67e28ef:
    ST64((R(1)+0x38ull), R(6));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffe8ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67e2bfd; }
    goto L_67e2902;
L_67e2902:
    R(6) = (uint32_t)((R(3)+0xffffffffffffffffull));
    R(14) = R(6);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    R(2) = R(7);
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67e2912ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67e27c0; }
    goto L_67e2918;
L_67e2918:
    R(8) = LD64((R(11)+R(14)));
    R(9) = LD64((R(0)+R(6)*8));
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(2)), R(8));
    { uint64_t a_ = LD64((R(1)+0x8ull)), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x8ull), r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(9), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD64((R(1))), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)), r_);
    }
    R(8) = LD64((R(11)+R(14)+0x8ull));
    R(9) = LD64((R(0)+R(6)*8+0x8ull));
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(2)+0x8ull), R(8));
    { uint64_t a_ = LD64((R(1))), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)), r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(9), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x8ull)), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x8ull), r_);
    }
    R(8) = LD64((R(11)+R(14)+0x10ull));
    R(9) = LD64((R(0)+R(6)*8+0x10ull));
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(2)+0x10ull), R(8));
    { uint64_t a_ = LD64((R(1)+0x18ull)), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x18ull), r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(9), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x10ull)), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x10ull), r_);
    }
    R(8) = LD64((R(11)+R(14)+0x18ull));
    R(9) = LD64((R(0)+R(6)*8+0x18ull));
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(2)+0x18ull), R(8));
    { uint64_t a_ = LD64((R(1)+0x10ull)), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x10ull), r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(9), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x18ull)), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x18ull), r_);
    }
    R(8) = LD64((R(11)+R(14)+0x20ull));
    R(9) = LD64((R(0)+R(6)*8+0x20ull));
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(2)+0x20ull), R(8));
    { uint64_t a_ = LD64((R(1)+0x28ull)), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x28ull), r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(9), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x20ull)), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x20ull), r_);
    }
    R(8) = LD64((R(11)+R(14)+0x28ull));
    R(9) = LD64((R(0)+R(6)*8+0x28ull));
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(2)+0x28ull), R(8));
    { uint64_t a_ = LD64((R(1)+0x20ull)), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x20ull), r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(9), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x28ull)), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x28ull), r_);
    }
    R(8) = LD64((R(11)+R(14)+0x30ull));
    R(9) = LD64((R(0)+R(6)*8+0x30ull));
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(2)+0x30ull), R(8));
    { uint64_t a_ = LD64((R(1)+0x38ull)), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x38ull), r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(9), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x30ull)), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x30ull), r_);
    }
    R(15) = LD64((R(11)+R(14)+0x38ull));
    R(8) = LD64((R(0)+R(6)*8+0x38ull));
    { uint64_t a_ = R(8), b_ = R(15), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(2)+0x38ull), R(15));
    { uint64_t a_ = R(15), b_ = LD64((R(1)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    ST64((R(1)+0x30ull), R(15));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = LD64((R(1)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67e2a37ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67e28ef;
L_67e2a3c:
    R(15) = LD64((R(1)+0x30ull));
    R(6) = LD64((R(1)+0x38ull));
    goto L_67e2bfd;
L_67e2a49:
    R(7) = LD64((R(1)+0x18ull));
    R(12) = LD64((R(1)+0x10ull));
    R(3) = LD64((R(1)+0x28ull));
    R(13) = LD64((R(1)+0x20ull));
    R(6) = LD64((R(1)+0x38ull));
    R(2) = LD64((R(1)+0x30ull));
    R(10) = LD64((R(1)));
    R(14) = LD64((R(1)+0x8ull));
    R(9) = (uint32_t)(0x1ull);
    STS64((R(5)), R(11));
    goto L_67e2a80;
L_67e2a80:
    STS64((R(5)+0xffffffffffffffd8ull), R(2));
    STS64((R(5)+0xffffffffffffffd0ull), R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(2) = R(9);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = LD64((R(11)+R(2)));
    R(15) = LD64((R(0)+R(9)*8));
    { uint64_t a_ = R(15), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    ST64((R(1)+0x8ull), R(14));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(15) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(11), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    ST64((R(1)), R(11));
    R(8) = LDS64((R(5)));
    R(8) = LD64((R(8)+R(2)+0x8ull));
    R(10) = LD64((R(0)+R(9)*8+0x8ull));
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    ST64((R(1)), R(11));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(10), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    ST64((R(1)+0x8ull), R(14));
    R(8) = LDS64((R(5)));
    R(8) = LD64((R(8)+R(2)+0x10ull));
    R(10) = LD64((R(0)+R(9)*8+0x10ull));
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST64((R(1)+0x18ull), R(7));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(10), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(1)+0x10ull), R(8));
    R(10) = LDS64((R(5)));
    R(10) = LD64((R(10)+R(2)+0x18ull));
    R(15) = LD64((R(0)+R(9)*8+0x18ull));
    { uint64_t a_ = R(15), b_ = R(10), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(1)+0x10ull), R(8));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(15) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST64((R(1)+0x18ull), R(7));
    R(10) = LDS64((R(5)));
    R(10) = LD64((R(10)+R(2)+0x20ull));
    R(15) = LD64((R(0)+R(9)*8+0x20ull));
    { uint64_t a_ = R(15), b_ = R(10), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST64((R(1)+0x28ull), R(3));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(15) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(12), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    ST64((R(1)+0x20ull), R(12));
    R(10) = LDS64((R(5)));
    R(10) = LD64((R(10)+R(2)+0x28ull));
    R(15) = LD64((R(0)+R(9)*8+0x28ull));
    { uint64_t a_ = R(15), b_ = R(10), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(12), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    ST64((R(1)+0x20ull), R(12));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(15) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST64((R(1)+0x28ull), R(3));
    R(10) = LDS64((R(5)));
    R(10) = LD64((R(10)+R(2)+0x30ull));
    R(13) = LD64((R(0)+R(9)*8+0x30ull));
    { uint64_t a_ = R(13), b_ = R(10), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(13) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(15), b_ = LDS64((R(5)+0xffffffffffffffd8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    ST64((R(1)+0x38ull), R(6));
    ST64((R(1)+0x30ull), R(15));
    R(10) = LDS64((R(5)));
    R(2) = LD64((R(10)+R(2)+0x38ull));
    R(9) = LD64((R(0)+R(9)*8+0x38ull));
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(9), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    ST64((R(1)+0x30ull), R(15));
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST64((R(1)+0x38ull), R(6));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xffffffffffffffd0ull)));
    R(9) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffe8ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(10) = R(11);
    R(11) = LDS64((R(5)));
    R(2) = R(15);
    R(13) = R(12);
    R(12) = R(8);
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67e2bf7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67e2a80; }
    goto L_67e2bfd;
L_67e2bfd:
    R(11) = LDS64((R(5)+0xfffffffffffffff8ull));
    R(7) = LDS64((R(5)+0xffffffffffffffe0ull));
    R(2) = LD64((R(11)+R(7)+0xffffffffffffffc0ull));
    R(8) = LD64((R(0)+0x79ull));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(1)+0x8ull), R(2));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = LD64((R(1))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(1)), R(9));
    R(8) = LD64((R(11)+R(7)+0xffffffffffffffc8ull));
    R(10) = LD64((R(0)+0x81ull));
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(1)), R(9));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(10), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(1)+0x8ull), R(8));
    R(2) = LD64((R(11)+R(7)+0xffffffffffffffd0ull));
    R(8) = LD64((R(0)+0x89ull));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(1)+0x18ull), R(2));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = LD64((R(1)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(1)+0x10ull), R(9));
    R(8) = LD64((R(11)+R(7)+0xffffffffffffffd8ull));
    R(10) = LD64((R(0)+0x91ull));
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(1)+0x10ull), R(9));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(10), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(1)+0x18ull), R(8));
    R(2) = LD64((R(11)+R(7)+0xffffffffffffffe0ull));
    R(8) = LD64((R(0)+0x99ull));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(1)+0x28ull), R(2));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = LD64((R(1)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(1)+0x20ull), R(9));
    R(8) = LD64((R(11)+R(7)+0xffffffffffffffe8ull));
    R(10) = LD64((R(0)+0xa1ull));
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(1)+0x20ull), R(9));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(10), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(1)+0x28ull), R(8));
    R(2) = LD64((R(11)+R(7)+0xfffffffffffffff0ull));
    R(8) = LD64((R(0)+0xa9ull));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST64((R(1)+0x38ull), R(6));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(1)+0x30ull), R(2));
    R(8) = LD64((R(11)+R(7)+0xfffffffffffffff8ull));
    R(0) = LD64((R(0)+0xb1ull));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LDS64((R(5)+0xfffffffffffffff0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    ST64((R(1)+0x30ull), R(2));
    ST64((R(1)+0x38ull), R(8));
    if (CC_E(&F)) { goto L_67e2d92; }
    goto L_67e2d4c;
L_67e2d4c:
    R(1) = (R(7)+0x3full);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(1) = R(7);
    }
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffc0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(7);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_67e2d92; }
    goto L_67e2d63;
L_67e2d63:
    R(2) = LDS64((R(5)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LDS64((R(5)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = R(0);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; TAIL F_67e2db0(c); return;
L_67e2d92:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_67e2db0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0];
L_67e2db0:
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_67e2e0a; }
    goto L_67e2db6;
L_67e2db6:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67e2dc0;
L_67e2dc0:
    R(0) = (R(9)+0x10ull);
    x0_ = XLD((R(2)+R(9)), 16);
    XST((R(1)+R(9)), x0_, 16);
    { uint64_t a_ = R(9), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(9) = R(0);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; rt_loop_tick(c, 0x67e2dd8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  } goto L_67e2dc0; }
    goto L_67e2dda;
L_67e2dda:
    R(9) = (R(0)+0x1ull);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_67e2e09; }
    goto L_67e2de3;
L_67e2de3:
    goto L_67e2df0;
L_67e2df0:
    R(9) = (R(0)+0x1ull);
    R(10) = (uint32_t)(LD8((R(2)+R(0))));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(10));
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = R(9);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; rt_loop_tick(c, 0x67e2e07ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  } goto L_67e2df0; }
    goto L_67e2e09;
L_67e2e09:
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
L_67e2e0a:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (R(0)+0x1ull);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; rt_loop_tick(c, 0x67e2e13ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  } goto L_67e2df0; }
    goto L_67e2e15;
L_67e2e15:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; rt_loop_tick(c, 0x67e2e15ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  } goto L_67e2e09;
}

void F_67e2e20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_67e2e20:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    R(7) = LD64((R(1)));
    R(3) = (uint32_t)(LD16((R(7)+0x10ull)));
    R(6) = (uint32_t)((uint64_t)(uint16_t)R(3));
    R(14) = (uint32_t)(LD16((R(7)+0x12ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_67e2eb5; }
    goto L_67e2e4b;
L_67e2e4b:
    R(1) = LD64((R(7)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e2eae; }
    goto L_67e2e53;
L_67e2e53:
    STS64((R(5)+0xfffffffffffffff8ull), 0x2ull);
    STS64((R(5)+0xffffffffffffffe0ull), R(1));
    R(0) = 0x100000004ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS32((R(5)+0xffffffffffffffe8ull), 0x0ull);
    STS16((R(5)+0xffffffffffffffecull), (uint64_t)(uint16_t)R(3));
    STS16((R(5)+0xffffffffffffffeeull), (uint64_t)(uint16_t)R(14));
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_67e2ea0; }
    goto L_67e2e83;
L_67e2e83:
    R(0) = LD64(0x6800a10ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(1) = LD64((R(0)+R(8)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(8))); R(4) -= 8; STS64(R(4), 0x67e2e9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    goto L_67e2eae;
L_67e2ea0:
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e2eae; }
    goto L_67e2ea6;
L_67e2ea6:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a40ull); R(4) -= 8; STS64(R(4), 0x67e2eaeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    goto L_67e2eae;
L_67e2eae:
    ST32((R(7)+0x10ull), 0x0ull);
    goto L_67e2eb5;
L_67e2eb5:
    x_XORPS(&x0_, x0_);
    XST((R(7)), x0_, 16);
    STS64((R(5)+0xfffffffffffffff8ull), 0x3ull);
    STS64((R(5)+0xffffffffffffffe0ull), R(7));
    R(0) = 0x100000020ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS32((R(5)+0xffffffffffffffe8ull), 0x0ull);
    STS16((R(5)+0xffffffffffffffecull), (uint64_t)(uint16_t)R(3));
    STS16((R(5)+0xffffffffffffffeeull), (uint64_t)(uint16_t)R(14));
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_67e2f03; }
    goto L_67e2eeb;
L_67e2eeb:
    R(0) = LD64(0x6800a10ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    R(1) = LD64((R(0)+R(6)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(6))); R(4) -= 8; STS64(R(4), 0x67e2f01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    goto L_67e2f14;
L_67e2f03:
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e2f14; }
    goto L_67e2f09;
L_67e2f09:
    R(1) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a40ull); R(4) -= 8; STS64(R(4), 0x67e2f14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    goto L_67e2f14;
L_67e2f14:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; return;
}

void F_67e2f20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67e2f20:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e2f37ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e2f47ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e2f57ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e2f67ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e2f77ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e2f87ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e2f97ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e2fa7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e2fb7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e2fc7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e2fd7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e2fe7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e2ff7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67e3010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67e3010:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67e3045ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67e3060(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r14_ = c->r[14], r15_ = c->r[15];
L_67e3060:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    R(6) = LD64((R(1)));
    R(14) = (uint32_t)(LD16((R(1)+0x8ull)));
    R(3) = (uint32_t)((uint64_t)(uint16_t)R(14));
    R(15) = (uint32_t)(LD16((R(1)+0xaull)));
    R(7) = (uint32_t)((uint64_t)(uint16_t)R(15));
    R(1) = LD64((R(6)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e30dc; }
    goto L_67e308e;
L_67e308e:
    { uint64_t a_ = (uint64_t)(uint16_t)R(14), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_67e3132; }
    goto L_67e3099;
L_67e3099:
    STS64((R(5)), 0x6ull);
    STS16((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint16_t)R(14));
    STS16((R(5)+0xfffffffffffffff6ull), (uint64_t)(uint16_t)R(15));
    STS32((R(5)+0xfffffffffffffff0ull), 0x0ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    R(0) = 0x100000001ull;
    STS64((R(5)+0xfffffffffffffff8ull), R(0));
    R(0) = LD64(0x6800a10ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(1) = LD64((R(0)+R(3)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffe8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(3))); R(4) -= 8; STS64(R(4), 0x67e30daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_67e30e6;
L_67e30dc:
    { uint64_t a_ = (uint64_t)(uint16_t)R(14), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_67e3147; }
    goto L_67e30e3;
L_67e30e3:
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_67e30e6;
L_67e30e6:
    STS64((R(5)), 0x6ull);
    STS16((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint16_t)R(14));
    STS16((R(5)+0xfffffffffffffff6ull), (uint64_t)(uint16_t)R(15));
    STS32((R(5)+0xfffffffffffffff0ull), 0x0ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(6));
    R(0) = 0x100002040ull;
    STS64((R(5)+0xfffffffffffffff8ull), R(0));
    R(0) = LD64(0x6800a10ull);
    R(1) = LD64((R(0)+R(3)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffe8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(3))); R(4) -= 8; STS64(R(4), 0x67e3124ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; return;
L_67e3132:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = LD64(0x6800a40ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(3); R(4) -= 8; STS64(R(4), 0x67e3142ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = R(3);
    goto L_67e3153;
L_67e3147:
    R(0) = LD64(0x6800a40ull);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_67e3153;
L_67e3153:
    R(1) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_67e3170(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67e3170:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3187ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3197ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e31a7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e31b7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e31c7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e31d7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e31e7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e31f7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3207ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3217ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3227ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3237ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3247ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67e3260(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67e3260:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67e3295ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67e32b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8];
L_67e32b0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    R(0) = R(1);
    R(1) = LD64((R(1)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e331a; }
    goto L_67e32c5;
L_67e32c5:
    R(2) = (uint32_t)(LD16((R(0)+0x8ull)));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(0) = (uint32_t)(LD16((R(0)+0xaull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_67e3321; }
    goto L_67e32d8;
L_67e32d8:
    STS64((R(5)+0xfffffffffffffff8ull), 0x6ull);
    STS16((R(5)+0xffffffffffffffecull), (uint64_t)(uint16_t)R(8));
    STS16((R(5)+0xffffffffffffffeeull), (uint64_t)(uint16_t)R(0));
    STS32((R(5)+0xffffffffffffffe8ull), 0x0ull);
    STS64((R(5)+0xffffffffffffffe0ull), R(1));
    R(0) = 0x100000001ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    R(0) = LD64(0x6800a10ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(1) = LD64((R(0)+R(8)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(8))); R(4) -= 8; STS64(R(4), 0x67e331aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_67e331a;
L_67e331a:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; return;
L_67e3321:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = LD64(0x6800a40ull);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_67e3340(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67e3340:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3357ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3367ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3377ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3387ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3397ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e33a7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e33b7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e33c7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e33d7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e33e7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e33f7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3407ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3417ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67e3430(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67e3430:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67e3465ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67e3480(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67e3480:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3497ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e34a7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e34b7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e34c7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e34d7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e34e7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e34f7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3507ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3517ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3527ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3537ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3547ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3557ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67e3570(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67e3570:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67e35a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67e35c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5];
L_67e35c0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(0); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS32((R(5)+0x4ull), (uint64_t)(uint32_t)R(1));
    c->mxcsr = (uint32_t)LDS32((R(5)+0x4ull));
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[4] = r4_; c->r[5] = r5_; return;
}

void F_67e35e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_67e35e0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    R(0) = LD64((R(1)+0x10ull));
    R(7) = (uint32_t)(LD32((R(0))));
    R(0) = (uint32_t)((R(7)*8));
    R(2) = (uint32_t)((R(0)+R(0)*2));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(3) = LD64((R(1)));
    R(0) = (uint32_t)(LD16((R(1)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)(LD16((R(1)+0xaull)));
    if (CC_BE(&F)) { goto L_67e3656; }
    goto L_67e3610;
L_67e3610:
    STS64((R(5)), 0x6ull);
    STS16((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint16_t)R(0));
    STS16((R(5)+0xfffffffffffffff6ull), (uint64_t)(uint16_t)R(1));
    STS32((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    STS32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(2));
    STS32((R(5)+0xfffffffffffffffcull), 0x0ull);
    R(8) = LD64(0x6800a10ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = LD64((R(8)+R(0)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffe8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+R(0))); R(4) -= 8; STS64(R(4), 0x67e3650ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_67e3672;
L_67e3656:
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(6);
    R(2) = (uint32_t)(0x40ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a60ull); R(4) -= 8; STS64(R(4), 0x67e366full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = R(0);
    goto L_67e3672;
L_67e3672:
    ST64((R(3)+0x20ull), R(1));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(6);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x67e3686ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_67e1c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_67e3690(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67e3690:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e36a7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e36b7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e36c7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e36d7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e36e7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e36f7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3707ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3717ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3727ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3737ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3747ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3757ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e3767ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67e3780(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67e3780:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67e37b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67e37d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_67e37d0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x178ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x80ull);
    XSTS((R(5)+0xe0ull), x15_, 16);
    XSTS((R(5)+0xd0ull), x14_, 16);
    XSTS((R(5)+0xc0ull), x13_, 16);
    XSTS((R(5)+0xb0ull), x12_, 16);
    XSTS((R(5)+0xa0ull), x11_, 16);
    XSTS((R(5)+0x90ull), x10_, 16);
    XSTS((R(5)+0x80ull), x9_, 16);
    XSTS((R(5)+0x70ull), x8_, 16);
    XSTS((R(5)+0x60ull), x7_, 16);
    XSTS((R(5)+0x50ull), x6_, 16);
    R(15) = R(9);
    STS64((R(5)+0xffffffffffffffe0ull), R(1));
    R(14) = (uint32_t)(LDS32((R(5)+0x160ull)));
    STS32((R(5)+0x4ull), 0x0ull);
    STS32((R(5)), 0x0ull);
    R(3) = LD64((R(2)));
    R(7) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800ae0ull); R(4) -= 8; STS64(R(4), 0x67e385bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800af0ull); R(4) -= 8; STS64(R(4), 0x67e3868ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_67e4057; }
    goto L_67e3875;
L_67e3875:
    R(8) = (R(5)+0x4ull);
    R(9) = R(5);
    R(1) = R(15);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a70ull); R(4) -= 8; STS64(R(4), 0x67e3888ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e47fb; }
    goto L_67e3890;
L_67e3890:
    R(0) = LD64(0x6800ac0ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = LD64(0x6800a70ull);
    STS64((R(5)+0xffffffffffffffb0ull), R(0));
    R(14) = (R(5)+0xffffffffffffffe8ull);
    R(3) = (R(5)+0x10ull);
    x_XORPS(&x6_, x6_);
    x12_ = XLDS(0x67fc090ull, 16);
    x13_ = XLDS(0x67fc0b0ull, 16);
    x14_ = XLDS(0x67fc0c0ull, 16);
    x15_ = XLDS(0x67fc0d0ull, 16);
    x7_ = XLDS(0x67fc0e0ull, 4);
    STS64((R(5)+0xffffffffffffffa8ull), R(15));
    R(15) = LDS64((R(5)+0xffffffffffffffe0ull));
    goto L_67e390c;
L_67e38f0:
    R(1) = LDS64((R(5)+0xffffffffffffffa8ull));
    R(2) = (uint32_t)(LDS32((R(5)+0x160ull)));
    R(8) = (R(5)+0x4ull);
    R(9) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0xffffffffffffffb0ull)); R(4) -= 8; STS64(R(4), 0x67e3904ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e47fb; }
    goto L_67e390c;
L_67e390c:
    R(0) = (uint32_t)(LDS32((R(5))));
    R(7) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e3915ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e38f0; }
    goto L_67e3917;
L_67e3917:
    R(1) = LD64(0x6800ad0ull);
    STS64((R(5)+0x8ull), R(1));
    R(1) = LD64(0x6800aa0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(1));
    R(1) = LD64(0x6800ab0ull);
    STS64((R(5)+0xffffffffffffffa0ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    goto L_67e3ccf;
L_67e3950:
    XSTS((R(5)+0x10ull), x6_, 16);
    XSTS((R(5)+0x20ull), x6_, 16);
    XSTS((R(5)+0x30ull), x6_, 16);
    XSTS((R(5)+0x40ull), x6_, 16);
    R(1) = (R(5)+0xffffffffffffffe8ull);
    R(2) = (R(5)+0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0xffffffffffffffa0ull)); R(4) -= 8; STS64(R(4), 0x67e396bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x2_ = XLDS((R(5)+0x10ull), 16);
    x8_ = XLD(0x6800a90ull, 16);
    x4_ = x8_;
    x_ADDPS(&x4_, x8_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 241);
    x_XORPS(&x0_, XLDS(0x67fc050ull, 16));
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    x_PSHUFD(&x9_, x8_, 78);
    x3_ = x4_;
    x_SHUFPS(&x3_, x4_, 170);
    x5_ = x3_;
    x_SHUFPS(&x8_, x8_, 219);
    x_XORPS(&x8_, XLDS(0x67fc070ull, 16));
    x_MULPS(&x3_, x8_);
    x_MULPS(&x8_, x1_);
    x_MULPS(&x1_, x0_);
    x_PXOR(&x9_, XLDS(0x67fc060ull, 16));
    x_MULPS(&x5_, x9_);
    x_SUBPS(&x1_, x5_);
    x5_ = XLDS((R(5)+0x20ull), 16);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x30ull), 16);
    x10_ = XLDS(0x67fc010ull, 4);
    x_ADDPS(&x1_, x10_);
    x_ADDPS(&x3_, XLDS(0x67fc080ull, 16));
    x_MULPS(&x4_, x9_);
    x_SUBPS(&x4_, x8_);
    x_ADDPS(&x4_, x12_);
    x8_ = x1_;
    x_SHUFPS(&x8_, x1_, 0);
    x_MULPS(&x8_, x2_);
    x9_ = x1_;
    x_SHUFPS(&x9_, x1_, 85);
    x_MULPS(&x9_, x5_);
    x_ADDPS(&x9_, x8_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x1_, x9_);
    x8_ = x3_;
    x_SHUFPS(&x8_, x3_, 0);
    x_MULPS(&x8_, x2_);
    x9_ = x3_;
    x_SHUFPS(&x9_, x3_, 85);
    x_MULPS(&x9_, x5_);
    x_ADDPS(&x9_, x8_);
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x9_);
    x9_ = x4_;
    x_SHUFPS(&x9_, x4_, 0);
    x_MULPS(&x9_, x2_);
    x8_ = x4_;
    x_SHUFPS(&x8_, x4_, 85);
    x_MULPS(&x8_, x5_);
    x_ADDPS(&x8_, x9_);
    x_MULPS(&x2_, x6_);
    x_MULPS(&x5_, x6_);
    x_ADDPS(&x5_, x2_);
    x_SHUFPS(&x4_, x4_, 170);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x0_, x5_);
    x2_ = XLDS((R(5)+0x40ull), 16);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x3_, x2_);
    x_ADDPS(&x4_, x8_);
    x_ADDPS(&x4_, x2_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x4_, 2);
    x_SHUFPS(&x2_, x4_, 152);
    x5_ = x0_;
    x_SHUFPS(&x5_, x4_, 255);
    x4_ = x1_;
    x_SHUFPS(&x4_, x3_, 73);
    x_SHUFPS(&x3_, x1_, 51);
    x_SHUFPS(&x3_, x5_, 34);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 233);
    goto L_67e3ac5;
L_67e3ac5:
    R(8) = LDS64((R(5)+0xfffffffffffffff8ull));
    x8_ = x3_;
    x_SHUFPS(&x8_, x2_, 197);
    x9_ = x4_;
    x_SHUFPS(&x9_, x8_, 46);
    x8_ = x3_;
    x_SHUFPS(&x8_, x2_, 50);
    x_SHUFPS(&x2_, x8_, 41);
    x1_.q[1] = x4_.q[0];
    x8_ = x3_;
    x_SHUFPS(&x8_, x4_, 212);
    x_SHUFPS(&x1_, x8_, 40);
    x0_.q[1] = x5_.q[0];
    x_SHUFPS(&x3_, x5_, 215);
    x_SHUFPS(&x0_, x3_, 40);
    R(1) = LD64((R(15)+0x70ull));
    R(0) = R(6);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XST((R(1)+R(0)), x1_, 16);
    XST((R(1)+R(0)+0x10ull), x2_, 16);
    XST((R(1)+R(0)+0x20ull), x9_, 16);
    XST((R(1)+R(0)+0x30ull), x0_, 16);
    R(2) = LD64((R(15)+0x50ull));
    R(1) = LD64((R(15)+0x60ull));
    x3_ = XLD((R(2)+R(0)), 16);
    x8_ = XLD((R(2)+R(0)+0x10ull), 16);
    x5_ = XLD((R(2)+R(0)+0x20ull), 16);
    x4_ = XLD((R(2)+R(0)+0x30ull), 16);
    x10_ = x3_;
    x_SHUFPS(&x10_, x3_, 0);
    x_MULPS(&x10_, x1_);
    x11_ = x3_;
    x_SHUFPS(&x11_, x3_, 85);
    x_MULPS(&x11_, x9_);
    x_ADDPS(&x11_, x10_);
    x10_ = x3_;
    x_SHUFPS(&x10_, x3_, 170);
    x_MULPS(&x10_, x2_);
    x_ADDPS(&x10_, x11_);
    x_SHUFPS(&x3_, x3_, 255);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x10_);
    x10_ = x8_;
    x_SHUFPS(&x10_, x8_, 0);
    x_MULPS(&x10_, x1_);
    x11_ = x8_;
    x_SHUFPS(&x11_, x8_, 85);
    x_MULPS(&x11_, x9_);
    x_ADDPS(&x11_, x10_);
    x10_ = x8_;
    x_SHUFPS(&x10_, x8_, 170);
    x_MULPS(&x10_, x2_);
    x_ADDPS(&x10_, x11_);
    x_SHUFPS(&x8_, x8_, 255);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x8_, x10_);
    x10_ = x5_;
    x_SHUFPS(&x10_, x5_, 0);
    x_MULPS(&x10_, x1_);
    x11_ = x5_;
    x_SHUFPS(&x11_, x5_, 85);
    x_MULPS(&x11_, x9_);
    x_ADDPS(&x11_, x10_);
    x10_ = x5_;
    x_SHUFPS(&x10_, x5_, 170);
    x_MULPS(&x10_, x2_);
    x_ADDPS(&x10_, x11_);
    x_SHUFPS(&x5_, x5_, 255);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x5_, x10_);
    x10_ = x4_;
    x_SHUFPS(&x10_, x4_, 0);
    x_MULPS(&x10_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, x10_);
    x9_ = x4_;
    x_SHUFPS(&x9_, x4_, 170);
    x_MULPS(&x9_, x2_);
    x_ADDPS(&x9_, x1_);
    x_SHUFPS(&x4_, x4_, 255);
    x_MULPS(&x4_, x0_);
    x_ADDPS(&x4_, x9_);
    XST((R(1)+R(0)), x3_, 16);
    XST((R(1)+R(0)+0x10ull), x8_, 16);
    XST((R(1)+R(0)+0x20ull), x5_, 16);
    XST((R(1)+R(0)+0x30ull), x4_, 16);
    x0_ = x3_;
    x_MULPS(&x0_, x13_);
    x_MULPS(&x8_, x14_);
    x_SUBPS(&x0_, x8_);
    x_MULPS(&x5_, x14_);
    x_SUBPS(&x0_, x5_);
    x_ADDPS(&x0_, x4_);
    x_MULPS(&x3_, x14_);
    x_ADDPS(&x3_, x8_);
    x_ADDPS(&x3_, x5_);
    x_ADDPS(&x3_, x4_);
    x1_ = x3_;
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x1_, x15_);
    x_SUBPS(&x3_, x0_);
    x_MULPS(&x3_, x3_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 245);
    x_ADDPS(&x0_, x3_);
    x2_ = x0_;
    x_UNPCKHPD(&x2_, x0_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x_MULSS(&x0_, x7_);
    R(0) = LD64((R(15)+0x80ull));
    ST64((R(0)+R(8)), x1_.q[0]);
    x1_.q[0] = x1_.q[1];
    XST((R(0)+R(8)+0x8ull), x1_, 4);
    XST((R(0)+R(8)+0xcull), x0_, 4);
    R(0) = LD64((R(15)+0x30ull));
    ST8((R(0)+R(6)), 0x0ull);
    goto L_67e3cb8;
L_67e3cb8:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(14) = (R(5)+0xffffffffffffffe8ull);
    R(3) = (R(5)+0x10ull);
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e3cc9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e38f0; }
    goto L_67e3ccf;
L_67e3ccf:
    STS32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(13) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(7))));
    R(1) = LDS64((R(5)+0xffffffffffffffc0ull));
    R(0) = LD64((R(1)+R(7)*4));
    R(1) = LD64((R(1)+R(7)*4+0x8ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS64((R(5)+0xfffffffffffffff0ull), R(1));
    STS64((R(5)+0x10ull), 0x0ull);
    STS32((R(5)+0x18ull), 0x0ull);
    R(1) = R(14);
    R(2) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0xffffffffffffffd8ull)); R(4) -= 8; STS64(R(4), 0x67e3d07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS((R(5)+0x14ull), 8);
    x1_ = XLDS((R(5)+0x10ull), 4);
    x1_.q[1] = x0_.q[0];
    x_SHUFPS(&x1_, x0_, 216);
    R(0) = LD64((R(15)));
    R(12) = (R(13)+R(13)*2);
    x8_ = XLD((R(0)+R(12)*4), 8);
    x0_ = XLD((R(0)+R(12)*4+0x8ull), 4);
    x_SHUFPS(&x0_, x8_, 48);
    x_SHUFPS(&x8_, x0_, 132);
    x_SUBPS(&x8_, x1_);
    x_MULPS(&x8_, x8_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 85);
    x_ADDSS(&x0_, x8_);
    x8_.q[0] = x8_.q[1];
    x_ADDSS(&x8_, x0_);
    x9_ = XLD((R(15)+0x90ull), 4);
    rt_ucomi(&F, x8_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_67e3d9d; }
    goto L_67e3d65;
L_67e3d65:
    STS64((R(5)+0x10ull), 0x0ull);
    STS32((R(5)+0x18ull), 0x0ull);
    R(1) = R(14);
    R(2) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0xffffffffffffffd8ull)); R(4) -= 8; STS64(R(4), 0x67e3d7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS((R(5)+0x14ull), 8);
    x1_ = XLDS((R(5)+0x10ull), 4);
    x_UNPCKLPS(&x1_, x0_);
    R(0) = LD64((R(15)));
    x_SHUFPS(&x0_, x0_, 85);
    XST((R(0)+R(12)*4+0x8ull), x0_, 4);
    ST64((R(0)+R(12)*4), x1_.q[0]);
    goto L_67e3d9d;
L_67e3d9d:
    XSTS((R(5)+0x10ull), x6_, 16);
    R(1) = R(14);
    R(2) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0x8ull)); R(4) -= 8; STS64(R(4), 0x67e3daaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS((R(5)+0x10ull), 16);
    R(0) = LD64((R(15)+0x10ull));
    R(6) = R(13);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(13) = r_;
    } }
    x1_ = XLD((R(0)+R(13)), 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 245);
    x_ADDPS(&x0_, x1_);
    x10_ = x0_;
    x_UNPCKHPD(&x10_, x0_);
    x_ADDSS(&x10_, x0_);
    x11_ = XLD((R(15)+0x90ull), 4);
    rt_ucomi(&F, x10_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_67e3e05; }
    goto L_67e3deb;
L_67e3deb:
    XSTS((R(5)+0x10ull), x6_, 16);
    R(1) = R(14);
    R(2) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0x8ull)); R(4) -= 8; STS64(R(4), 0x67e3df8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS((R(5)+0x10ull), 16);
    R(0) = LD64((R(15)+0x10ull));
    XST((R(0)+R(13)), x0_, 16);
    goto L_67e3e05;
L_67e3e05:
    STS64((R(5)+0xfffffffffffffff8ull), R(13));
    STS64((R(5)+0x10ull), 0x0ull);
    STS32((R(5)+0x18ull), 0x0ull);
    R(1) = R(14);
    R(2) = R(3);
    R(13) = LDS64((R(5)+0xffffffffffffffd0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(13); R(4) -= 8; STS64(R(4), 0x67e3e25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS((R(5)+0x14ull), 8);
    x1_ = XLDS((R(5)+0x10ull), 4);
    x1_.q[1] = x0_.q[0];
    x_SHUFPS(&x1_, x0_, 216);
    R(0) = LD64((R(15)+0x20ull));
    x0_ = XLD((R(0)+R(12)*4), 8);
    x2_ = XLD((R(0)+R(12)*4+0x8ull), 4);
    x_SHUFPS(&x2_, x0_, 48);
    x_SHUFPS(&x0_, x2_, 132);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x0_, x0_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 85);
    x_ADDSS(&x1_, x0_);
    x0_.q[0] = x0_.q[1];
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(15)+0x90ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_67e4030; }
    goto L_67e3e75;
L_67e3e75:
    STS64((R(5)+0x10ull), 0x0ull);
    STS32((R(5)+0x18ull), 0x0ull);
    R(1) = R(14);
    R(2) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(13); R(4) -= 8; STS64(R(4), 0x67e3e8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS((R(5)+0x14ull), 8);
    x1_ = XLDS((R(5)+0x10ull), 4);
    x_UNPCKLPS(&x1_, x0_);
    R(0) = LD64((R(15)+0x20ull));
    x_SHUFPS(&x0_, x0_, 85);
    XST((R(0)+R(12)*4+0x8ull), x0_, 4);
    ST64((R(0)+R(12)*4), x1_.q[0]);
    goto L_67e3eae;
L_67e3eae:
    R(0) = LD64((R(15)+0x40ull));
    { uint64_t a_ = LD32((R(0)+R(6)*4)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e3eb6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e3950; }
    goto L_67e3ebc;
L_67e3ebc:
    XSTS((R(5)+0x10ull), x6_, 16);
    R(1) = (R(5)+0xffffffffffffffe8ull);
    R(2) = (R(5)+0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0x8ull)); R(4) -= 8; STS64(R(4), 0x67e3ecbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS((R(5)+0x10ull), 16);
    R(0) = x0_.q[0];
    x1_ = x0_;
    x_PUNPCKHQDQ(&x1_, x0_);
    R(1) = x1_.q[0];
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), b_ = R(0), r_;
    r_ = ((a_ << n_) | (b_ >> (64 - n_))) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x3_ = XLD(0x6800a90ull, 16);
    R(0) = x3_.q[0];
    x1_ = x3_;
    x_PUNPCKHQDQ(&x1_, x3_);
    R(2) = x1_.q[0];
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(2), b_ = R(0), r_;
    r_ = ((a_ << n_) | (b_ >> (64 - n_))) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { XMM t_ = {0}; t_.q[0] = R(2) & ~0ull; x1_ = t_; }
    x4_ = x3_;
    x_PUNPCKLQDQ(&x4_, x1_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x1_, 216);
    x5_ = x3_;
    x_SHUFPS(&x5_, x1_, 215);
    x_SHUFPS(&x4_, x5_, 40);
    { XMM t_ = {0}; t_.q[0] = R(1) & ~0ull; x1_ = t_; }
    x5_ = x0_;
    x_PUNPCKLQDQ(&x5_, x1_);
    x_SHUFPS(&x5_, x1_, 216);
    x_SHUFPS(&x0_, x0_, 255);
    x_MULPS(&x0_, x4_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 36);
    x_SHUFPS(&x3_, x3_, 63);
    x_MULPS(&x3_, x1_);
    x4_ = x5_;
    x_SHUFPS(&x4_, x5_, 73);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 82);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x1_, XLDS(0x67fc040ull, 16));
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x5_, x5_, 146);
    x_SHUFPS(&x2_, x2_, 137);
    x_MULPS(&x2_, x5_);
    x_SUBPS(&x1_, x2_);
    x3_ = x1_;
    x_ADDPS(&x3_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 241);
    x_XORPS(&x0_, XLDS(0x67fc050ull, 16));
    x4_ = x3_;
    x_SHUFPS(&x4_, x3_, 85);
    x_PSHUFD(&x5_, x1_, 78);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 170);
    x8_ = x2_;
    x_SHUFPS(&x1_, x1_, 219);
    x_XORPS(&x1_, XLDS(0x67fc070ull, 16));
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x4_, x0_);
    x_PXOR(&x5_, XLDS(0x67fc060ull, 16));
    x_MULPS(&x8_, x5_);
    x_SUBPS(&x4_, x8_);
    R(0) = LD64((R(15)));
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLD((R(0)+R(12)*4), 8);
    x8_ = XLDS(0x67fc010ull, 4);
    x_ADDPS(&x4_, x8_);
    x_ADDPS(&x2_, XLDS(0x67fc080ull, 16));
    x_MULPS(&x3_, x5_);
    x_SUBPS(&x3_, x1_);
    x_ADDPS(&x3_, x12_);
    x_XORPS(&x5_, x5_);
    x_SHUFPS(&x5_, x4_, 32);
    x1_ = x4_;
    x_SHUFPS(&x1_, x5_, 36);
    x_SHUFPS(&x4_, x2_, 73);
    x_SHUFPS(&x2_, x3_, 2);
    x_SHUFPS(&x2_, x3_, 152);
    x5_ = XLD((R(0)+R(12)*4+0x8ull), 4);
    x_SHUFPS(&x5_, x0_, 212);
    x_SHUFPS(&x5_, x0_, 82);
    x3_ = XLDS(0x67fc0a0ull, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e4029ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e3ac5;
L_67e4030:
    rt_ucomi(&F, x8_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e4034ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e3eae; }
    goto L_67e403a;
L_67e403a:
    rt_ucomi(&F, x10_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e403eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e3eae; }
    goto L_67e4044;
L_67e4044:
    R(0) = LD64((R(15)+0x30ull));
    { uint64_t a_ = LD8((R(0)+R(6))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e404cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e3cb8; }
    goto L_67e4052;
L_67e4052:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e4052ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e3eae;
L_67e4057:
    R(0) = LD64((R(15)+0x10ull));
    R(1) = (uint32_t)((R(14)+R(14)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(1)*4)));
    R(1) = (uint32_t)((R(14)+R(14)+0x1ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(13) = (uint32_t)(LD32((R(0)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67e47fb; }
    goto L_67e407b;
L_67e407b:
    R(0) = LD64(0x6800ad0ull);
    STS64((R(5)+0x8ull), R(0));
    R(15) = LD64(0x6800aa0ull);
    R(0) = LD64(0x6800ab0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(7) = (R(5)+0x10ull);
    x_XORPS(&x6_, x6_);
    x12_ = XLDS(0x67fc090ull, 16);
    x13_ = XLDS(0x67fc0b0ull, 16);
    x14_ = XLDS(0x67fc0c0ull, 16);
    x15_ = XLDS(0x67fc0d0ull, 16);
    x7_ = XLDS(0x67fc0e0ull, 4);
    STS64((R(5)+0xffffffffffffffd8ull), R(15));
    goto L_67e4458;
L_67e40e0:
    XSTS((R(5)+0x10ull), x6_, 16);
    XSTS((R(5)+0x20ull), x6_, 16);
    XSTS((R(5)+0x30ull), x6_, 16);
    XSTS((R(5)+0x40ull), x6_, 16);
    R(1) = (R(5)+0xffffffffffffffe8ull);
    R(2) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0xffffffffffffffd0ull)); R(4) -= 8; STS64(R(4), 0x67e40faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x2_ = XLDS((R(5)+0x10ull), 16);
    x8_ = XLD(0x6800a90ull, 16);
    x4_ = x8_;
    x_ADDPS(&x4_, x8_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 241);
    x_XORPS(&x0_, XLDS(0x67fc050ull, 16));
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    x_PSHUFD(&x9_, x8_, 78);
    x3_ = x4_;
    x_SHUFPS(&x3_, x4_, 170);
    x5_ = x3_;
    x_SHUFPS(&x8_, x8_, 219);
    x_XORPS(&x8_, XLDS(0x67fc070ull, 16));
    x_MULPS(&x3_, x8_);
    x_MULPS(&x8_, x1_);
    x_MULPS(&x1_, x0_);
    x_PXOR(&x9_, XLDS(0x67fc060ull, 16));
    x_MULPS(&x5_, x9_);
    x_SUBPS(&x1_, x5_);
    x5_ = XLDS((R(5)+0x20ull), 16);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x30ull), 16);
    x10_ = XLDS(0x67fc010ull, 4);
    x_ADDPS(&x1_, x10_);
    x_ADDPS(&x3_, XLDS(0x67fc080ull, 16));
    x_MULPS(&x4_, x9_);
    x_SUBPS(&x4_, x8_);
    x_ADDPS(&x4_, x12_);
    x8_ = x1_;
    x_SHUFPS(&x8_, x1_, 0);
    x_MULPS(&x8_, x2_);
    x9_ = x1_;
    x_SHUFPS(&x9_, x1_, 85);
    x_MULPS(&x9_, x5_);
    x_ADDPS(&x9_, x8_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x1_, x9_);
    x8_ = x3_;
    x_SHUFPS(&x8_, x3_, 0);
    x_MULPS(&x8_, x2_);
    x9_ = x3_;
    x_SHUFPS(&x9_, x3_, 85);
    x_MULPS(&x9_, x5_);
    x_ADDPS(&x9_, x8_);
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x9_);
    x9_ = x4_;
    x_SHUFPS(&x9_, x4_, 0);
    x_MULPS(&x9_, x2_);
    x8_ = x4_;
    x_SHUFPS(&x8_, x4_, 85);
    x_MULPS(&x8_, x5_);
    x_ADDPS(&x8_, x9_);
    x_MULPS(&x2_, x6_);
    x_MULPS(&x5_, x6_);
    x_ADDPS(&x5_, x2_);
    x_SHUFPS(&x4_, x4_, 170);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x0_, x5_);
    x2_ = XLDS((R(5)+0x40ull), 16);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x3_, x2_);
    x_ADDPS(&x4_, x8_);
    x_ADDPS(&x4_, x2_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x4_, 2);
    x_SHUFPS(&x2_, x4_, 152);
    x5_ = x0_;
    x_SHUFPS(&x5_, x4_, 255);
    x4_ = x1_;
    x_SHUFPS(&x4_, x3_, 73);
    x_SHUFPS(&x3_, x1_, 51);
    x_SHUFPS(&x3_, x5_, 34);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 233);
    goto L_67e4254;
L_67e4254:
    R(8) = LDS64((R(5)+0xfffffffffffffff8ull));
    x8_ = x3_;
    x_SHUFPS(&x8_, x2_, 197);
    x9_ = x4_;
    x_SHUFPS(&x9_, x8_, 46);
    x8_ = x3_;
    x_SHUFPS(&x8_, x2_, 50);
    x_SHUFPS(&x2_, x8_, 41);
    x1_.q[1] = x4_.q[0];
    x8_ = x3_;
    x_SHUFPS(&x8_, x4_, 212);
    x_SHUFPS(&x1_, x8_, 40);
    x0_.q[1] = x5_.q[0];
    x_SHUFPS(&x3_, x5_, 215);
    x_SHUFPS(&x0_, x3_, 40);
    R(1) = LD64((R(6)+0x70ull));
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XST((R(1)+R(0)), x1_, 16);
    XST((R(1)+R(0)+0x10ull), x2_, 16);
    XST((R(1)+R(0)+0x20ull), x9_, 16);
    XST((R(1)+R(0)+0x30ull), x0_, 16);
    R(2) = LD64((R(6)+0x50ull));
    R(1) = LD64((R(6)+0x60ull));
    x3_ = XLD((R(2)+R(0)), 16);
    x8_ = XLD((R(2)+R(0)+0x10ull), 16);
    x5_ = XLD((R(2)+R(0)+0x20ull), 16);
    x4_ = XLD((R(2)+R(0)+0x30ull), 16);
    x10_ = x3_;
    x_SHUFPS(&x10_, x3_, 0);
    x_MULPS(&x10_, x1_);
    x11_ = x3_;
    x_SHUFPS(&x11_, x3_, 85);
    x_MULPS(&x11_, x9_);
    x_ADDPS(&x11_, x10_);
    x10_ = x3_;
    x_SHUFPS(&x10_, x3_, 170);
    x_MULPS(&x10_, x2_);
    x_ADDPS(&x10_, x11_);
    x_SHUFPS(&x3_, x3_, 255);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x10_);
    x10_ = x8_;
    x_SHUFPS(&x10_, x8_, 0);
    x_MULPS(&x10_, x1_);
    x11_ = x8_;
    x_SHUFPS(&x11_, x8_, 85);
    x_MULPS(&x11_, x9_);
    x_ADDPS(&x11_, x10_);
    x10_ = x8_;
    x_SHUFPS(&x10_, x8_, 170);
    x_MULPS(&x10_, x2_);
    x_ADDPS(&x10_, x11_);
    x_SHUFPS(&x8_, x8_, 255);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x8_, x10_);
    x10_ = x5_;
    x_SHUFPS(&x10_, x5_, 0);
    x_MULPS(&x10_, x1_);
    x11_ = x5_;
    x_SHUFPS(&x11_, x5_, 85);
    x_MULPS(&x11_, x9_);
    x_ADDPS(&x11_, x10_);
    x10_ = x5_;
    x_SHUFPS(&x10_, x5_, 170);
    x_MULPS(&x10_, x2_);
    x_ADDPS(&x10_, x11_);
    x_SHUFPS(&x5_, x5_, 255);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x5_, x10_);
    x10_ = x4_;
    x_SHUFPS(&x10_, x4_, 0);
    x_MULPS(&x10_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, x10_);
    x9_ = x4_;
    x_SHUFPS(&x9_, x4_, 170);
    x_MULPS(&x9_, x2_);
    x_ADDPS(&x9_, x1_);
    x_SHUFPS(&x4_, x4_, 255);
    x_MULPS(&x4_, x0_);
    x_ADDPS(&x4_, x9_);
    XST((R(1)+R(0)), x3_, 16);
    XST((R(1)+R(0)+0x10ull), x8_, 16);
    XST((R(1)+R(0)+0x20ull), x5_, 16);
    XST((R(1)+R(0)+0x30ull), x4_, 16);
    x0_ = x3_;
    x_MULPS(&x0_, x13_);
    x_MULPS(&x8_, x14_);
    x_SUBPS(&x0_, x8_);
    x_MULPS(&x5_, x14_);
    x_SUBPS(&x0_, x5_);
    x_ADDPS(&x0_, x4_);
    x_MULPS(&x3_, x14_);
    x_ADDPS(&x3_, x8_);
    x_ADDPS(&x3_, x5_);
    x_ADDPS(&x3_, x4_);
    x1_ = x3_;
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x1_, x15_);
    x_SUBPS(&x3_, x0_);
    x_MULPS(&x3_, x3_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 245);
    x_ADDPS(&x0_, x3_);
    x2_ = x0_;
    x_UNPCKHPD(&x2_, x0_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x_MULSS(&x0_, x7_);
    R(0) = LD64((R(6)+0x80ull));
    ST64((R(0)+R(8)), x1_.q[0]);
    x1_.q[0] = x1_.q[1];
    XST((R(0)+R(8)+0x8ull), x1_, 4);
    XST((R(0)+R(8)+0xcull), x0_, 4);
    R(0) = LD64((R(6)+0x30ull));
    ST8((R(0)+R(3)), 0x0ull);
    goto L_67e4447;
L_67e4447:
    R(2) = LDS64((R(5)+0xffffffffffffffc8ull));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_67e47fb; }
    goto L_67e4458;
L_67e4458:
    R(0) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(12) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(2))));
    R(1) = LDS64((R(5)+0xffffffffffffffc0ull));
    R(0) = LD64((R(1)+R(2)*4));
    STS64((R(5)+0xffffffffffffffc8ull), R(2));
    R(1) = LD64((R(1)+R(2)*4+0x8ull));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS64((R(5)+0xfffffffffffffff0ull), R(1));
    STS64((R(5)+0x10ull), 0x0ull);
    STS32((R(5)+0x18ull), 0x0ull);
    R(15) = (R(5)+0xffffffffffffffe8ull);
    R(1) = R(15);
    R(2) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800ac0ull); R(4) -= 8; STS64(R(4), 0x67e4498ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS((R(5)+0x14ull), 8);
    x1_ = XLDS((R(5)+0x10ull), 4);
    x1_.q[1] = x0_.q[0];
    x_SHUFPS(&x1_, x0_, 216);
    R(6) = LDS64((R(5)+0xffffffffffffffe0ull));
    R(0) = LD64((R(6)));
    R(14) = (R(12)+R(12)*2);
    x8_ = XLD((R(0)+R(14)*4), 8);
    x0_ = XLD((R(0)+R(14)*4+0x8ull), 4);
    x_SHUFPS(&x0_, x8_, 48);
    x_SHUFPS(&x8_, x0_, 132);
    x_SUBPS(&x8_, x1_);
    x_MULPS(&x8_, x8_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 85);
    x_ADDSS(&x0_, x8_);
    x8_.q[0] = x8_.q[1];
    x_ADDSS(&x8_, x0_);
    x9_ = XLD((R(6)+0x90ull), 4);
    rt_ucomi(&F, x8_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_67e4534; }
    goto L_67e44f9;
L_67e44f9:
    STS64((R(5)+0x10ull), 0x0ull);
    STS32((R(5)+0x18ull), 0x0ull);
    R(1) = R(15);
    R(2) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800ac0ull); R(4) -= 8; STS64(R(4), 0x67e4514ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS((R(5)+0x14ull), 8);
    x1_ = XLDS((R(5)+0x10ull), 4);
    x_UNPCKLPS(&x1_, x0_);
    R(0) = LD64((R(6)));
    x_SHUFPS(&x0_, x0_, 85);
    XST((R(0)+R(14)*4+0x8ull), x0_, 4);
    ST64((R(0)+R(14)*4), x1_.q[0]);
    goto L_67e4534;
L_67e4534:
    XSTS((R(5)+0x10ull), x6_, 16);
    R(1) = R(15);
    R(2) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0x8ull)); R(4) -= 8; STS64(R(4), 0x67e4541ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS((R(5)+0x10ull), 16);
    R(0) = LD64((R(6)+0x10ull));
    R(3) = R(12);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(12) = r_;
    } }
    x1_ = XLD((R(0)+R(12)), 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 245);
    x_ADDPS(&x0_, x1_);
    x10_ = x0_;
    x_UNPCKHPD(&x10_, x0_);
    x_ADDSS(&x10_, x0_);
    x11_ = XLD((R(6)+0x90ull), 4);
    rt_ucomi(&F, x10_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_67e459c; }
    goto L_67e4582;
L_67e4582:
    XSTS((R(5)+0x10ull), x6_, 16);
    R(1) = R(15);
    R(2) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0x8ull)); R(4) -= 8; STS64(R(4), 0x67e458full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS((R(5)+0x10ull), 16);
    R(0) = LD64((R(6)+0x10ull));
    XST((R(0)+R(12)), x0_, 16);
    goto L_67e459c;
L_67e459c:
    STS64((R(5)+0xfffffffffffffff8ull), R(12));
    STS64((R(5)+0x10ull), 0x0ull);
    STS32((R(5)+0x18ull), 0x0ull);
    R(1) = R(15);
    R(2) = R(7);
    R(12) = R(15);
    R(15) = LDS64((R(5)+0xffffffffffffffd8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0x67e45bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS((R(5)+0x14ull), 8);
    x1_ = XLDS((R(5)+0x10ull), 4);
    x1_.q[1] = x0_.q[0];
    x_SHUFPS(&x1_, x0_, 216);
    R(0) = LD64((R(6)+0x20ull));
    x0_ = XLD((R(0)+R(14)*4), 8);
    x2_ = XLD((R(0)+R(14)*4+0x8ull), 4);
    x_SHUFPS(&x2_, x0_, 48);
    x_SHUFPS(&x0_, x2_, 132);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x0_, x0_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 85);
    x_ADDSS(&x1_, x0_);
    x0_.q[0] = x0_.q[1];
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x90ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_67e47d0; }
    goto L_67e460e;
L_67e460e:
    STS64((R(5)+0x10ull), 0x0ull);
    STS32((R(5)+0x18ull), 0x0ull);
    R(1) = R(12);
    R(2) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0x67e4626ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS((R(5)+0x14ull), 8);
    x1_ = XLDS((R(5)+0x10ull), 4);
    x_UNPCKLPS(&x1_, x0_);
    R(0) = LD64((R(6)+0x20ull));
    x_SHUFPS(&x0_, x0_, 85);
    XST((R(0)+R(14)*4+0x8ull), x0_, 4);
    ST64((R(0)+R(14)*4), x1_.q[0]);
    goto L_67e4647;
L_67e4647:
    R(6) = LDS64((R(5)+0xffffffffffffffe0ull));
    R(0) = LD64((R(6)+0x40ull));
    { uint64_t a_ = LD32((R(0)+R(3)*4)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e4653ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e40e0; }
    goto L_67e4659;
L_67e4659:
    XSTS((R(5)+0x10ull), x6_, 16);
    R(1) = (R(5)+0xffffffffffffffe8ull);
    R(2) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0x8ull)); R(4) -= 8; STS64(R(4), 0x67e4667ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS((R(5)+0x10ull), 16);
    R(0) = x0_.q[0];
    x1_ = x0_;
    x_PUNPCKHQDQ(&x1_, x0_);
    R(1) = x1_.q[0];
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), b_ = R(0), r_;
    r_ = ((a_ << n_) | (b_ >> (64 - n_))) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x3_ = XLD(0x6800a90ull, 16);
    R(0) = x3_.q[0];
    x1_ = x3_;
    x_PUNPCKHQDQ(&x1_, x3_);
    R(2) = x1_.q[0];
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(2), b_ = R(0), r_;
    r_ = ((a_ << n_) | (b_ >> (64 - n_))) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { XMM t_ = {0}; t_.q[0] = R(2) & ~0ull; x1_ = t_; }
    x4_ = x3_;
    x_PUNPCKLQDQ(&x4_, x1_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x1_, 216);
    x5_ = x3_;
    x_SHUFPS(&x5_, x1_, 215);
    x_SHUFPS(&x4_, x5_, 40);
    { XMM t_ = {0}; t_.q[0] = R(1) & ~0ull; x1_ = t_; }
    x5_ = x0_;
    x_PUNPCKLQDQ(&x5_, x1_);
    x_SHUFPS(&x5_, x1_, 216);
    x_SHUFPS(&x0_, x0_, 255);
    x_MULPS(&x0_, x4_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 36);
    x_SHUFPS(&x3_, x3_, 63);
    x_MULPS(&x3_, x1_);
    x4_ = x5_;
    x_SHUFPS(&x4_, x5_, 73);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 82);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x1_, XLDS(0x67fc040ull, 16));
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x5_, x5_, 146);
    x_SHUFPS(&x2_, x2_, 137);
    x_MULPS(&x2_, x5_);
    x_SUBPS(&x1_, x2_);
    x3_ = x1_;
    x_ADDPS(&x3_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 241);
    x_XORPS(&x0_, XLDS(0x67fc050ull, 16));
    x4_ = x3_;
    x_SHUFPS(&x4_, x3_, 85);
    x_PSHUFD(&x5_, x1_, 78);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 170);
    x8_ = x2_;
    x_SHUFPS(&x1_, x1_, 219);
    x_XORPS(&x1_, XLDS(0x67fc070ull, 16));
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x4_, x0_);
    x_PXOR(&x5_, XLDS(0x67fc060ull, 16));
    x_MULPS(&x8_, x5_);
    x_SUBPS(&x4_, x8_);
    R(0) = LD64((R(6)));
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLD((R(0)+R(14)*4), 8);
    x8_ = XLDS(0x67fc010ull, 4);
    x_ADDPS(&x4_, x8_);
    x_ADDPS(&x2_, XLDS(0x67fc080ull, 16));
    x_MULPS(&x3_, x5_);
    x_SUBPS(&x3_, x1_);
    x_ADDPS(&x3_, x12_);
    x_XORPS(&x5_, x5_);
    x_SHUFPS(&x5_, x4_, 32);
    x1_ = x4_;
    x_SHUFPS(&x1_, x5_, 36);
    x_SHUFPS(&x4_, x2_, 73);
    x_SHUFPS(&x2_, x3_, 2);
    x_SHUFPS(&x2_, x3_, 152);
    x5_ = XLD((R(0)+R(14)*4+0x8ull), 4);
    x_SHUFPS(&x5_, x0_, 212);
    x_SHUFPS(&x5_, x0_, 82);
    x3_ = XLDS(0x67fc0a0ull, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e47c5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e4254;
L_67e47d0:
    rt_ucomi(&F, x8_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e47d4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e4647; }
    goto L_67e47da;
L_67e47da:
    rt_ucomi(&F, x10_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e47deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e4647; }
    goto L_67e47e4;
L_67e47e4:
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    R(0) = LD64((R(0)+0x30ull));
    { uint64_t a_ = LD8((R(0)+R(3))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e47f0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e4447; }
    goto L_67e47f6;
L_67e47f6:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e47f6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e4647;
L_67e47fb:
    x6_ = XLDS((R(5)+0x50ull), 16);
    x7_ = XLDS((R(5)+0x60ull), 16);
    x8_ = XLDS((R(5)+0x70ull), 16);
    x9_ = XLDS((R(5)+0x80ull), 16);
    x10_ = XLDS((R(5)+0x90ull), 16);
    x11_ = XLDS((R(5)+0xa0ull), 16);
    x12_ = XLDS((R(5)+0xb0ull), 16);
    x13_ = XLDS((R(5)+0xc0ull), 16);
    x14_ = XLDS((R(5)+0xd0ull), 16);
    x15_ = XLDS((R(5)+0xe0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x178ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_67e4860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67e4860:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4877ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4887ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4897ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e48a7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e48b7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e48c7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e48d7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e48e7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e48f7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4907ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4917ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4927ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4937ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67e4950(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67e4950:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67e4985ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67e49a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r14_ = c->r[14], r15_ = c->r[15];
L_67e49a0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    R(6) = LD64((R(1)));
    R(14) = (uint32_t)(LD16((R(1)+0x8ull)));
    R(3) = (uint32_t)((uint64_t)(uint16_t)R(14));
    R(15) = (uint32_t)(LD16((R(1)+0xaull)));
    R(7) = (uint32_t)((uint64_t)(uint16_t)R(15));
    R(1) = LD64((R(6)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e4a1c; }
    goto L_67e49ce;
L_67e49ce:
    { uint64_t a_ = (uint64_t)(uint16_t)R(14), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_67e4a72; }
    goto L_67e49d9;
L_67e49d9:
    STS64((R(5)), 0x6ull);
    STS16((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint16_t)R(14));
    STS16((R(5)+0xfffffffffffffff6ull), (uint64_t)(uint16_t)R(15));
    STS32((R(5)+0xfffffffffffffff0ull), 0x0ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    R(0) = 0x100000001ull;
    STS64((R(5)+0xfffffffffffffff8ull), R(0));
    R(0) = LD64(0x6800a10ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(1) = LD64((R(0)+R(3)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffe8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(3))); R(4) -= 8; STS64(R(4), 0x67e4a1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_67e4a26;
L_67e4a1c:
    { uint64_t a_ = (uint64_t)(uint16_t)R(14), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_67e4a87; }
    goto L_67e4a23;
L_67e4a23:
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_67e4a26;
L_67e4a26:
    STS64((R(5)), 0x6ull);
    STS16((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint16_t)R(14));
    STS16((R(5)+0xfffffffffffffff6ull), (uint64_t)(uint16_t)R(15));
    STS32((R(5)+0xfffffffffffffff0ull), 0x0ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(6));
    R(0) = 0x100002040ull;
    STS64((R(5)+0xfffffffffffffff8ull), R(0));
    R(0) = LD64(0x6800a10ull);
    R(1) = LD64((R(0)+R(3)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffe8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(3))); R(4) -= 8; STS64(R(4), 0x67e4a64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; return;
L_67e4a72:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = LD64(0x6800a40ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(3); R(4) -= 8; STS64(R(4), 0x67e4a82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = R(3);
    goto L_67e4a93;
L_67e4a87:
    R(0) = LD64(0x6800a40ull);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_67e4a93;
L_67e4a93:
    R(1) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_67e4ab0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67e4ab0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4ac7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4ad7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4ae7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4af7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4b07ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4b17ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4b27ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4b37ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4b47ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4b57ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4b67ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4b77ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4b87ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67e4ba0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67e4ba0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67e4bd5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67e4bf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_67e4bf0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e4c1f; }
    goto L_67e4bfc;
L_67e4bfc:
    R(1) = LD64((R(1)));
    x_XORPS(&x0_, x0_);
    R(8) = R(0);
    goto L_67e4c10;
L_67e4c10:
    x_ADDSS(&x0_, XLD((R(1)), 4));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x67e4c1bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_67e4c10; }
    goto L_67e4c1d;
L_67e4c1d:
    goto L_67e4c22;
L_67e4c1f:
    x_XORPS(&x0_, x0_);
    goto L_67e4c22;
L_67e4c22:
    x1_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_DIVSS(&x0_, x1_);
    XST((R(2)), x0_, 4);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_67e4c30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67e4c30:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4c47ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4c57ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4c67ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4c77ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4c87ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4c97ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4ca7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4cb7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4cc7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4cd7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4ce7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4cf7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4d07ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67e4d20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67e4d20:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67e4d55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67e4d70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_67e4d70:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    R(0) = R(1);
    R(6) = LD64((R(1)));
    R(3) = (uint32_t)(LD16((R(1)+0x10ull)));
    R(7) = (uint32_t)(LD16((R(1)+0x12ull)));
    R(1) = LD64((R(6)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e4e05; }
    goto L_67e4d99;
L_67e4d99:
    R(14) = LD64((R(0)+0x8ull));
    R(15) = LD64(0x6800a40ull);
    goto L_67e4dc0;
L_67e4db0:
    R(2) = (uint32_t)(0x4ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0x67e4db8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_67e4db8;
L_67e4db8:
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = R(12);
    if (CC_E(&F)) { goto L_67e4e05; }
    goto L_67e4dc0;
L_67e4dc0:
    R(12) = LD64((R(1)));
    R(0) = (uint32_t)(LD32((R(14)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67e4de3; }
    goto L_67e4dcd;
L_67e4dcd:
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(14)+0x8ull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67e4ddcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67e4db0; }
    goto L_67e4dde;
L_67e4dde:
    { uint64_t lk_ = (R(14)+0x8ull), ov_, nv_; do { ov_ = LD32(lk_);
    { uint64_t a_ = ov_, r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    nv_ = r_;
    }
    } while (!ATCASOK32(lk_, ov_, nv_)); }
    goto L_67e4de3;
L_67e4de3:
    R(2) = LD64((R(14)));
    goto L_67e4df0;
L_67e4df0:
    ST64((R(1)), R(2));
    R(0) = R(2);
    { uint64_t e_ = (R(0) & ~0ull), d_ = ATCAS64((R(14)), e_, R(1)), r_ = (e_ - d_) & ~0ull; FL(F_SUB, 64, e_, d_, r_);
    if (d_ != e_) R(0) = d_; }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(2) = R(0);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67e4e01ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67e4df0; }
    goto L_67e4e03;
L_67e4e03:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67e4e03ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67e4db8;
L_67e4e05:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_67e4e5e; }
    goto L_67e4e0e;
L_67e4e0e:
    STS64((R(5)+0xfffffffffffffff8ull), 0x6ull);
    STS16((R(5)+0xffffffffffffffecull), (uint64_t)(uint16_t)R(0));
    STS16((R(5)+0xffffffffffffffeeull), (uint64_t)(uint16_t)R(7));
    STS32((R(5)+0xffffffffffffffe8ull), 0x0ull);
    STS64((R(5)+0xffffffffffffffe0ull), R(6));
    R(1) = 0x100000020ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(1));
    R(8) = LD64(0x6800a10ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = LD64((R(8)+R(0)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+R(0))); R(4) -= 8; STS64(R(4), 0x67e4e4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_67e4e5e:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = LD64(0x6800a40ull);
    R(1) = R(6);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_67e4e90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67e4e90:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4ea7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4eb7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4ec7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4ed7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4ee7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4ef7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4f07ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4f17ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4f27ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4f37ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4f47ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4f57ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4f67ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67e4f80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67e4f80:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67e4fb5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67e4fd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67e4fd0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4fe7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e4ff7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5007ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5017ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5027ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5037ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5047ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5057ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5067ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5077ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5087ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5097ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e50a7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67e50c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67e50c0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67e50f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67e5110(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r5_ = c->r[5];
L_67e5110:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    c->r[4] = r4_; c->r[5] = r5_; TAIL F_67e5120(c); return;
}

void F_67e5120(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_67e5120:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x80ull);
    R(6) = R(9);
    R(7) = R(8);
    R(8) = R(2);
    R(2) = R(1);
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    STS64((R(5)), 0x0ull);
    STS32((R(5)+0x8ull), 0x0ull);
    STS16((R(5)+0xcull), 0x0ull);
    STS8((R(5)+0xeull), 0x0ull);
    R(3) = (R(5)+0xffffffffffffffcfull);
    { uint64_t a_ = R(3), b_ = 0xffffffffffffffe0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)(0x85ebca77ull);
    R(1) = (R(0)+0x3cc6e3c6ull);
    ST64((R(3)), R(1));
    R(14) = 0x9e3779b185ebca87ull;
    ST64((R(3)+0x8ull), R(14));
    R(1) = 0xc2b2ae3d27d4eb4full;
    ST64((R(3)+0x10ull), R(1));
    R(1) = 0x165667b19e3779f9ull;
    ST64((R(3)+0x18ull), R(1));
    R(1) = 0x85ebca77c2b2ae63ull;
    ST64((R(3)+0x20ull), R(1));
    ST64((R(3)+0x28ull), R(0));
    R(1) = 0x27d4eb2f165667c5ull;
    ST64((R(3)+0x30ull), R(1));
    { uint64_t a_ = R(0), b_ = 0x184baf3aull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)+0x38ull), R(0));
    STS64((R(4)+0x20ull), R(9));
    STS32((R(4)+0x28ull), 0x0ull);
    R(1) = R(3);
    R(9) = R(7);
    R(4) -= 8; STS64(R(4), 0x67e51faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_67e22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)R(7), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(14) = r_;
    }
    R(13) = LD64((R(3)));
    R(1) = LD64((R(3)+0x8ull));
    R(2) = LD64((R(6)+0xbull));
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(6)+0x13ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t hi_, lo_ = MULU64(R(0), R(2), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(10) = R(2);
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(12) = LD64((R(3)+0x10ull));
    R(8) = LD64((R(3)+0x18ull));
    R(2) = LD64((R(6)+0x1bull));
    { uint64_t a_ = R(2), b_ = R(12), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(6)+0x23ull));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t hi_, lo_ = MULU64(R(0), R(2), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(11) = R(2);
    { uint64_t a_ = R(11), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(15) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(6)+0x2bull));
    { uint64_t a_ = R(2), b_ = R(15), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(9) = LD64((R(3)+0x28ull));
    R(0) = LD64((R(6)+0x33ull));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t hi_, lo_ = MULU64(R(0), R(2), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(14) = R(2);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(11) = LD64((R(3)+0x30ull));
    R(10) = LD64((R(3)+0x38ull));
    R(2) = LD64((R(6)+0x3bull));
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(6)+0x43ull));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t hi_, lo_ = MULU64(R(0), R(2), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x25ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(14) = 0x165667919e3779f9ull;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(14), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(3) = R(0);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = 0xc2b2ae3d27d4eb4full;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(13), b_ = LD64((R(6)+0x75ull)), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(6)+0x7dull)), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    { uint64_t hi_, lo_ = MULU64(R(0), R(13), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(1) = R(2);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(7) = (~R(7)) & ~0ull;
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(12), b_ = LD64((R(6)+0x85ull)), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(6)+0x8dull)), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = R(8);
    { uint64_t hi_, lo_ = MULU64(R(0), R(12), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(8) = R(2);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(15), b_ = LD64((R(6)+0x95ull)), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(9), b_ = LD64((R(6)+0x9dull)), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = R(9);
    { uint64_t hi_, lo_ = MULU64(R(0), R(15), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(9) = R(2);
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(11), b_ = LD64((R(6)+0xa5ull)), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(10), b_ = LD64((R(6)+0xadull)), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = R(10);
    { uint64_t hi_, lo_ = MULU64(R(0), R(11), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x25ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(14), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = R(3) & ~0ull; x0_ = t_; }
    R(1) = R(0);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLQDQ(&x2_, x1_);
    x_SHUFPS(&x0_, x2_, 36);
    R(0) = LDS64((R(5)+0x80ull));
    XST((R(0)), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_67e5370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_67e5370:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    R(0) = LD64((R(1)+0x10ull));
    R(7) = (uint32_t)(LD32((R(0)+0x8ull)));
    R(0) = (uint32_t)((R(7)*8));
    R(2) = (uint32_t)((R(0)+R(0)*2));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(3) = LD64((R(1)));
    R(0) = (uint32_t)(LD16((R(1)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)(LD16((R(1)+0xaull)));
    if (CC_BE(&F)) { goto L_67e53e7; }
    goto L_67e53a1;
L_67e53a1:
    STS64((R(5)), 0x6ull);
    STS16((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint16_t)R(0));
    STS16((R(5)+0xfffffffffffffff6ull), (uint64_t)(uint16_t)R(1));
    STS32((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    STS32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(2));
    STS32((R(5)+0xfffffffffffffffcull), 0x0ull);
    R(8) = LD64(0x6800a10ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = LD64((R(8)+R(0)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffe8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+R(0))); R(4) -= 8; STS64(R(4), 0x67e53e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_67e5403;
L_67e53e7:
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(6);
    R(2) = (uint32_t)(0x40ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a60ull); R(4) -= 8; STS64(R(4), 0x67e5400ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = R(0);
    goto L_67e5403;
L_67e5403:
    ST64((R(3)+0x20ull), R(1));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(6);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x67e5417ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_67e1c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_67e5430(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67e5430:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5447ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5457ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5467ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5477ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5487ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5497ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e54a7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e54b7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e54c7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e54d7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e54e7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e54f7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5507ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67e5520(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67e5520:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67e5555ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67e5570(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67e5570:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5587ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5597ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e55a7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e55b7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e55c7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e55d7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e55e7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e55f7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5607ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5617ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5627ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5637ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5647ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67e5660(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67e5660:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67e5695ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67e56b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_67e56b0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x80ull);
    XSTS((R(5)+0x40ull), x15_, 16);
    XSTS((R(5)+0x30ull), x14_, 16);
    XSTS((R(5)+0x20ull), x13_, 16);
    XSTS((R(5)+0x10ull), x12_, 16);
    XSTS((R(5)), x11_, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x10_, 16);
    XSTS((R(5)+0xffffffffffffffe0ull), x9_, 16);
    XSTS((R(5)+0xffffffffffffffd0ull), x8_, 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x7_, 16);
    XSTS((R(5)+0xffffffffffffffb0ull), x6_, 16);
    R(6) = R(9);
    R(7) = R(1);
    R(3) = (uint32_t)(LDS32((R(5)+0xc0ull)));
    STS32((R(5)+0xffffffffffffffacull), 0x0ull);
    STS32((R(5)+0xffffffffffffffa8ull), 0x0ull);
    R(12) = LD64(0x6800a70ull);
    R(8) = (R(5)+0xffffffffffffffacull);
    R(9) = (R(5)+0xffffffffffffffa8ull);
    R(1) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(12); R(4) -= 8; STS64(R(4), 0x67e572cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e5ae3; }
    goto L_67e5734;
L_67e5734:
    x6_ = XLDS(0x67fc0f0ull, 16);
    x14_ = XLDS(0x67fc160ull, 16);
    R(14) = (R(5)+0xffffffffffffffacull);
    R(15) = (R(5)+0xffffffffffffffa8ull);
    goto L_67e5766;
L_67e5750:
    R(1) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = R(14);
    R(9) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(12); R(4) -= 8; STS64(R(4), 0x67e575eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e5ae3; }
    goto L_67e5766;
L_67e5766:
    R(8) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xffffffffffffffa8ull)));
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffffacull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e5770ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e5750; }
    goto L_67e5772;
L_67e5772:
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(10) = (uint32_t)(LD32((R(7)+0x88ull)));
    R(11) = LD64((R(7)+0x80ull));
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(7)+0x90ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_67e587d;
L_67e57a0:
    x2_ = x15_;
    x_CMPSS(&x2_, x15_, 3);
    x3_ = x2_;
    x_ANDPS(&x3_, x5_);
    x_MINSS(&x5_, x15_);
    x_ANDNPS(&x2_, x5_);
    x_ORPS(&x2_, x3_);
    x3_ = x2_;
    x_MINSS(&x3_, x7_);
    x_CMPSS(&x7_, x7_, 3);
    x4_ = x7_;
    x_ANDPS(&x4_, x2_);
    x_ANDNPS(&x7_, x3_);
    x_ORPS(&x7_, x4_);
    x2_ = x7_;
    x_MINSS(&x2_, x8_);
    x_CMPSS(&x8_, x8_, 3);
    x3_ = x8_;
    x_ANDPS(&x3_, x7_);
    x_ANDNPS(&x8_, x2_);
    x_ORPS(&x8_, x3_);
    x2_ = x8_;
    x_MINSS(&x2_, x9_);
    x_CMPSS(&x9_, x9_, 3);
    x3_ = x9_;
    x_ANDPS(&x3_, x8_);
    x_ANDNPS(&x9_, x2_);
    x_ORPS(&x9_, x3_);
    x2_ = x9_;
    x_MINSS(&x2_, x10_);
    x_CMPSS(&x10_, x10_, 3);
    x3_ = x10_;
    x_ANDPS(&x3_, x9_);
    x_ANDNPS(&x10_, x2_);
    x_ORPS(&x10_, x3_);
    x2_ = x10_;
    x_MINSS(&x2_, x11_);
    x_CMPSS(&x11_, x11_, 3);
    x3_ = x11_;
    x_ANDPS(&x3_, x10_);
    x_ANDNPS(&x11_, x2_);
    x_ORPS(&x11_, x3_);
    x2_ = x11_;
    x_MINSS(&x2_, x0_);
    x_CMPSS(&x0_, x0_, 3);
    x3_ = x0_;
    x_ANDPS(&x3_, x11_);
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x0_, x3_);
    x_UNPCKLPS(&x0_, x1_);
    ST64((R(9)), x0_.q[0]);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(8) = r_;
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e5877ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e5750; }
    goto L_67e587d;
L_67e587d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x67e5880ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_idiv32(c, (uint64_t)(uint32_t)R(10)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(13) = R(2);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(13) = r_;
    } }
    R(2) = (R(13)+R(2)*8);
    x1_ = XLD((R(11)+R(2)+0x4ull), 8);
    x4_ = XLD((R(11)+R(2)+0x10ull), 8);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x13_ = XLD((R(7)+R(0)+0x8ull), 4);
    x0_ = XLD((R(7)+R(0)+0x38ull), 4);
    x3_ = XLD((R(11)+R(2)), 4);
    x3_.q[1] = x1_.q[0];
    x_SHUFPS(&x3_, x1_, 216);
    x12_ = XLD((R(11)+R(2)+0xcull), 4);
    x12_.q[1] = x4_.q[0];
    x_SHUFPS(&x12_, x4_, 216);
    x1_ = XLD((R(7)+R(0)+0x28ull), 4);
    x4_ = XLD((R(7)+R(0)+0x18ull), 4);
    x_UNPCKLPS(&x4_, x1_);
    x1_ = x3_;
    x_SUBPS(&x1_, x12_);
    x5_ = x13_;
    x_MULSS(&x5_, x1_);
    x_SHUFPS(&x1_, x1_, 233);
    x_MULPS(&x1_, x4_);
    x_ADDSS(&x5_, x1_);
    x_SHUFPS(&x1_, x1_, 85);
    x_ADDSS(&x1_, x5_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x1_, x6_);
    x5_ = x1_;
    x_MINSS(&x5_, XLDS(0x67fc100ull, 4));
    x_MAXSS(&x1_, XLDS(0x67fc104ull, 4));
    x15_ = x12_;
    x_MULPS(&x15_, XLDS(0x67fc110ull, 16));
    x_ADDPS(&x15_, x3_);
    x7_ = x13_;
    x_MULSS(&x7_, x15_);
    x_SHUFPS(&x15_, x15_, 233);
    x_MULPS(&x15_, x4_);
    x_ADDSS(&x7_, x15_);
    x_SHUFPS(&x15_, x15_, 85);
    x_ADDSS(&x15_, x7_);
    x_ADDSS(&x15_, x0_);
    x_XORPS(&x15_, x6_);
    rt_ucomi(&F, x15_.f[0], (x15_).f[0]);
    if (CC_P(&F)) { goto L_67e5960; }
    goto L_67e595b;
L_67e595b:
    x_MAXSS(&x1_, x15_);
    goto L_67e5960;
L_67e5960:
    x7_ = x12_;
    x_MULPS(&x7_, XLDS(0x67fc120ull, 16));
    x_ADDPS(&x7_, x3_);
    x8_ = x13_;
    x_MULSS(&x8_, x7_);
    x_SHUFPS(&x7_, x7_, 233);
    x_MULPS(&x7_, x4_);
    x_ADDSS(&x8_, x7_);
    x_SHUFPS(&x7_, x7_, 85);
    x_ADDSS(&x7_, x8_);
    x_ADDSS(&x7_, x0_);
    x_XORPS(&x7_, x6_);
    rt_ucomi(&F, x7_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_67e599c; }
    goto L_67e5998;
L_67e5998:
    x_MAXSS(&x1_, x7_);
    goto L_67e599c;
L_67e599c:
    x8_ = x12_;
    x_MULPS(&x8_, XLDS(0x67fc130ull, 16));
    x_ADDPS(&x8_, x3_);
    x9_ = x13_;
    x_MULSS(&x9_, x8_);
    x_SHUFPS(&x8_, x8_, 233);
    x_MULPS(&x8_, x4_);
    x_ADDSS(&x9_, x8_);
    x_SHUFPS(&x8_, x8_, 85);
    x_ADDSS(&x8_, x9_);
    x_ADDSS(&x8_, x0_);
    x_XORPS(&x8_, x6_);
    rt_ucomi(&F, x8_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_67e59e1; }
    goto L_67e59dc;
L_67e59dc:
    x_MAXSS(&x1_, x8_);
    goto L_67e59e1;
L_67e59e1:
    x9_ = x12_;
    x_MULPS(&x9_, XLDS(0x67fc140ull, 16));
    x_ADDPS(&x9_, x3_);
    x10_ = x13_;
    x_MULSS(&x10_, x9_);
    x_SHUFPS(&x9_, x9_, 233);
    x_MULPS(&x9_, x4_);
    x_ADDSS(&x10_, x9_);
    x_SHUFPS(&x9_, x9_, 85);
    x_ADDSS(&x9_, x10_);
    x_ADDSS(&x9_, x0_);
    x_XORPS(&x9_, x6_);
    rt_ucomi(&F, x9_.f[0], (x9_).f[0]);
    if (CC_P(&F)) { goto L_67e5a26; }
    goto L_67e5a21;
L_67e5a21:
    x_MAXSS(&x1_, x9_);
    goto L_67e5a26;
L_67e5a26:
    x10_ = x12_;
    x_MULPS(&x10_, XLDS(0x67fc150ull, 16));
    x_ADDPS(&x10_, x3_);
    x11_ = x13_;
    x_MULSS(&x11_, x10_);
    x_SHUFPS(&x10_, x10_, 233);
    x_MULPS(&x10_, x4_);
    x_ADDSS(&x11_, x10_);
    x_SHUFPS(&x10_, x10_, 85);
    x_ADDSS(&x10_, x11_);
    x_ADDSS(&x10_, x0_);
    x_XORPS(&x10_, x6_);
    rt_ucomi(&F, x10_.f[0], (x10_).f[0]);
    if (CC_P(&F)) { goto L_67e5a6b; }
    goto L_67e5a66;
L_67e5a66:
    x_MAXSS(&x1_, x10_);
    goto L_67e5a6b;
L_67e5a6b:
    x11_ = x12_;
    x_MULPS(&x11_, x14_);
    x_ADDPS(&x11_, x3_);
    x2_ = x13_;
    x_MULSS(&x2_, x11_);
    x_SHUFPS(&x11_, x11_, 233);
    x_MULPS(&x11_, x4_);
    x_ADDSS(&x2_, x11_);
    x_SHUFPS(&x11_, x11_, 85);
    x_ADDSS(&x11_, x2_);
    x_ADDSS(&x11_, x0_);
    x_XORPS(&x11_, x6_);
    rt_ucomi(&F, x11_.f[0], (x11_).f[0]);
    if (CC_P(&F)) { goto L_67e5aac; }
    goto L_67e5aa7;
L_67e5aa7:
    x_MAXSS(&x1_, x11_);
    goto L_67e5aac;
L_67e5aac:
    x_ADDPS(&x3_, x12_);
    x_MULSS(&x13_, x3_);
    x_SHUFPS(&x3_, x3_, 233);
    x_MULPS(&x4_, x3_);
    x_ADDSS(&x13_, x4_);
    x_SHUFPS(&x4_, x4_, 85);
    x_ADDSS(&x4_, x13_);
    x_ADDSS(&x0_, x4_);
    x_XORPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e5ad4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e57a0; }
    goto L_67e5ada;
L_67e5ada:
    x_MAXSS(&x1_, x0_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e5adeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e57a0;
L_67e5ae3:
    x6_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    x7_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    x8_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x9_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x10_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    x11_ = XLDS((R(5)), 16);
    x12_ = XLDS((R(5)+0x10ull), 16);
    x13_ = XLDS((R(5)+0x20ull), 16);
    x14_ = XLDS((R(5)+0x30ull), 16);
    x15_ = XLDS((R(5)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_67e5b30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67e5b30:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5b47ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5b57ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5b67ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5b77ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5b87ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5b97ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5ba7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5bb7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5bc7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5bd7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5be7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5bf7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e5c07ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67e5c20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67e5c20:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67e5c55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67e5c70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r5_ = c->r[5];
L_67e5c70:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    c->r[4] = r4_; c->r[5] = r5_; TAIL F_67e5c80(c); return;
}

void F_67e5c80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_67e5c80:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    { uint64_t a_ = LD64((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e5d20; }
    goto L_67e5ca2;
L_67e5ca2:
    R(1) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = LD32((R(2)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_67e602b; }
    goto L_67e5cb1;
L_67e5cb1:
    { uint64_t a_ = LD8((R(6)+0x24ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e5dbb; }
    goto L_67e5cbb;
L_67e5cbb:
    R(1) = (uint32_t)(0x1ull);
    goto L_67e5cc0;
L_67e5cc0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(6)), e_, (uint64_t)(uint32_t)R(1)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x67e5cc6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_67e5cc0; }
    goto L_67e5cc8;
L_67e5cc8:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x18ull)));
    R(0) = LD64((R(6)+0x8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = LD64((R(2)));
    R(8) = LD64((R(0)+R(1)));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_67e5d0a; }
    goto L_67e5ce3;
L_67e5ce3:
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(0)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_67e5d0a; }
    goto L_67e5cef;
L_67e5cef:
    { uint64_t lk_ = (R(0)+0x18ull), ov_, nv_; do { ov_ = LD64(lk_);
    { uint64_t a_ = ov_, r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    nv_ = r_;
    }
    } while (!ATCASOK64(lk_, ov_, nv_)); }
    if (CC_NE(&F)) { goto L_67e5d0a; }
    goto L_67e5cf6;
L_67e5cf6:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x18ull)));
    R(1) = LD64((R(6)+0x8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_XORPS(&x0_, x0_);
    XST((R(1)+R(0)+0x10ull), x0_, 16);
    goto L_67e5d0a;
L_67e5d0a:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67e5d10;
L_67e5d10:
    R(0) = (uint32_t)(0x1ull);
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(6)), e_, (uint64_t)(uint32_t)R(1)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x67e5d19ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_67e5d10; }
    goto L_67e5d1b;
L_67e5d1b:
    goto L_67e602b;
L_67e5d20:
    R(1) = (uint32_t)(LD8((R(2)+0x18ull)));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x41ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (uint32_t)(0x40ull);
    if (CC_GE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    R(10) = (uint32_t)((R(9)+0x3full));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffffc0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x41ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x18ull)));
    R(8) = LD64((R(6)+0x8ull));
    if (CC_GE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(9) = (uint32_t)R(9); }
    if (CC_GE(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(11) = (uint32_t)R(11); }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(10) = (R(9)+0xffffffffffffffffull);
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(11), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(11) = (R(9)+R(11)+0xffffffffffffffffull);
    { uint64_t b_ = R(9), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(0) = LD64((R(8)+R(1)+0x10ull));
    goto L_67e5d80;
L_67e5d80:
    R(7) = (R(0)+R(10));
    { uint64_t a_ = R(7), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(3) = (uint32_t)(LD32((R(2)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)LD32((R(2)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = LD64((R(8)+R(1)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_67e5dc2; }
    goto L_67e5d9b;
L_67e5d9b:
    R(3) = (R(0)+R(11));
    { uint64_t e_ = (R(0) & ~0ull), d_ = ATCAS64((R(8)+R(1)+0x10ull), e_, R(3)), r_ = (e_ - d_) & ~0ull; FL(F_SUB, 64, e_, d_, r_);
    if (d_ != e_) R(0) = d_; }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x67e5da6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_67e5d80; }
    goto L_67e5da8;
L_67e5da8:
    { uint64_t a_ = R(7), b_ = LD64((R(8)+R(1))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST64((R(2)), R(7));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    { uint64_t lk_ = (R(8)+R(1)+0x18ull), ov_, nv_; do { ov_ = LD64(lk_);
    { uint64_t a_ = ov_, r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    nv_ = r_;
    }
    } while (!ATCASOK64(lk_, ov_, nv_)); }
    goto L_67e5dbb;
L_67e5dbb:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67e602b;
L_67e5dc2:
    R(1) = (uint32_t)(0x1ull);
    goto L_67e5dd0;
L_67e5dd0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(6)), e_, (uint64_t)(uint32_t)R(1)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x67e5dd6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_67e5dd0; }
    goto L_67e5dd8;
L_67e5dd8:
    { uint64_t a_ = LD32((R(6)+0x1cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(10) = (uint32_t)(LD32((R(2)+0x10ull)));
    if (CC_S(&F)) { goto L_67e5ed0; }
    goto L_67e5ded;
L_67e5ded:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67e5df2;
L_67e5df2:
    R(1) = (uint32_t)(LD8((R(2)+0x18ull)));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x41ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = (uint32_t)(0x40ull);
    if (CC_GE(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(3) = (uint32_t)R(3); }
    R(15) = (uint32_t)((R(3)+0x3full));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffffc0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x41ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = LD64((R(6)+0x8ull));
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    if (CC_GE(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(3) = (uint32_t)R(3); }
    if (CC_L(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(15) = (uint32_t)R(15); }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(14) = (R(3)+0xffffffffffffffffull);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(15) = (R(3)+R(9)+0xffffffffffffffffull);
    { uint64_t b_ = R(3), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(0) = LD64((R(1)+R(11)+0x10ull));
    goto L_67e5e50;
L_67e5e50:
    R(13) = (R(0)+R(14));
    { uint64_t a_ = R(13), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(9) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(10) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(12) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(12) = (uint32_t)(r_);
    }
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    R(8) = (R(13)+R(12));
    { uint64_t a_ = R(8), b_ = LD64((R(1)+R(11)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_67e5e84; }
    goto L_67e5e75;
L_67e5e75:
    R(9) = (R(0)+R(15));
    { uint64_t e_ = (R(0) & ~0ull), d_ = ATCAS64((R(1)+R(11)+0x10ull), e_, R(9)), r_ = (e_ - d_) & ~0ull; FL(F_SUB, 64, e_, d_, r_);
    if (d_ != e_) R(0) = d_; }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x67e5e80ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_67e5e50; }
    goto L_67e5e82;
L_67e5e82:
    goto L_67e5e97;
L_67e5e84:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(6)+0x1cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)(0x0ull);
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x67e5e8full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_67e5df2; }
    goto L_67e5e95;
L_67e5e95:
    goto L_67e5ed9;
L_67e5e97:
    { uint64_t a_ = R(13), b_ = LD64((R(1)+R(11))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    ST64((R(2)), R(13));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    { uint64_t lk_ = (R(1)+R(11)+0x18ull), ov_, nv_; do { ov_ = LD64(lk_);
    { uint64_t a_ = ov_, r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    nv_ = r_;
    }
    } while (!ATCASOK64(lk_, ov_, nv_)); }
    R(0) = (uint32_t)(LD32((R(6)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(6)+0x20ull), (uint64_t)(uint32_t)R(0));
    ST32((R(6)+0x18ull), (uint64_t)(uint32_t)R(7));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67e5ec0;
L_67e5ec0:
    R(0) = (uint32_t)(0x1ull);
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(6)), e_, (uint64_t)(uint32_t)R(1)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x67e5ec9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_67e5ec0; }
    goto L_67e5ecb;
L_67e5ecb:
    goto L_67e602b;
L_67e5ed0:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67e5ed9;
L_67e5ed9:
    R(15) = LD64((R(6)+0x8ull));
    R(0) = LD64((R(15)+0x8ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(12), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(12) = r_;
    }
    R(1) = R(12);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = R(1);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = R(8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = R(1);
    { unsigned n_ = (unsigned)(0x8ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = R(8);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(3) = R(1);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(3) = R(0);
    }
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    R(1) = R(3);
    R(12) = R(2);
    R(2) = (uint32_t)(0x4000ull);
    R(8) = (uint32_t)(0x4ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a60ull); R(4) -= 8; STS64(R(4), 0x67e5f4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(2) = R(12);
    ST64((R(15)+R(14)), R(0));
    ST64((R(15)+R(14)+0x8ull), R(3));
    x_XORPS(&x0_, x0_);
    XST((R(15)+R(14)+0x10ull), x0_, 16);
    R(1) = (uint32_t)(LD8((R(12)+0x18ull)));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x41ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)(0x40ull);
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(9) = (uint32_t)((R(8)+0x3full));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffffc0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x41ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = LD64((R(6)+0x8ull));
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(8) = (uint32_t)R(8); }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    if (CC_GE(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(10) = (uint32_t)R(10); }
    R(9) = (R(8)+0xffffffffffffffffull);
    R(0) = (uint32_t)(LD32((R(12)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(12)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(10) = (R(8)+R(10)+0xffffffffffffffffull);
    { uint64_t b_ = R(8), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = LD64((R(1)+R(14)+0x10ull));
    goto L_67e5fc0;
L_67e5fc0:
    R(11) = (R(0)+R(9));
    { uint64_t a_ = R(11), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(3) = (uint32_t)(LD32((R(2)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)LD32((R(2)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(3), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = LD64((R(1)+R(14)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_67e5fff; }
    goto L_67e5fdb;
L_67e5fdb:
    R(3) = (R(0)+R(10));
    { uint64_t e_ = (R(0) & ~0ull), d_ = ATCAS64((R(1)+R(14)+0x10ull), e_, R(3)), r_ = (e_ - d_) & ~0ull; FL(F_SUB, 64, e_, d_, r_);
    if (d_ != e_) R(0) = d_; }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x67e5fe6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_67e5fc0; }
    goto L_67e5fe8;
L_67e5fe8:
    { uint64_t a_ = R(11), b_ = LD64((R(1)+R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    ST64((R(2)), R(11));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    { uint64_t lk_ = (R(1)+R(14)+0x18ull), ov_, nv_; do { ov_ = LD64(lk_);
    { uint64_t a_ = ov_, r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    nv_ = r_;
    }
    } while (!ATCASOK64(lk_, ov_, nv_)); }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67e6004;
L_67e5fff:
    R(1) = (uint32_t)(0xffffffffull);
    goto L_67e6004;
L_67e6004:
    ST32((R(6)+0x18ull), (uint64_t)(uint32_t)R(7));
    ST32((R(6)+0x20ull), (uint64_t)(uint32_t)R(7));
    ST32((R(6)+0x1cull), (uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67e6020;
L_67e6020:
    R(0) = (uint32_t)(0x1ull);
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(6)), e_, (uint64_t)(uint32_t)R(2)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x67e6029ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_67e6020; }
    goto L_67e602b;
L_67e602b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_67e6040(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x6_ = c->x[6];
L_67e6040:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    XSTS((R(5)+0xfffffffffffffff0ull), x6_, 16);
    R(6) = R(9);
    R(7) = R(1);
    R(2) = (uint32_t)(LDS32((R(5)+0x70ull)));
    STS32((R(5)+0xffffffffffffffecull), 0x0ull);
    STS32((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(8) = (R(5)+0xffffffffffffffecull);
    R(9) = (R(5)+0xffffffffffffffe8ull);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a70ull); R(4) -= 8; STS64(R(4), 0x67e6081ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e621c; }
    goto L_67e6089;
L_67e6089:
    R(13) = LD64(0x6800a70ull);
    x6_ = XLDS(0x67fc170ull, 16);
    R(14) = (R(5)+0xffffffffffffffecull);
    R(15) = (R(5)+0xffffffffffffffe8ull);
    goto L_67e60c7;
L_67e60b0:
    R(1) = R(6);
    R(2) = (uint32_t)(LDS32((R(5)+0x70ull)));
    R(8) = R(14);
    R(9) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(13); R(4) -= 8; STS64(R(4), 0x67e60bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e621c; }
    goto L_67e60c7;
L_67e60c7:
    R(3) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe8ull)));
    R(12) = (uint32_t)(LDS32((R(5)+0xffffffffffffffecull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_67e60f0; }
    goto L_67e60d3;
L_67e60d3:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x67e60d3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x6_ = c->x[6];  } goto L_67e60b0;
L_67e60e0:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x67e60e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_67eb600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_67e60e8;
L_67e60e8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x67e60eeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x6_ = c->x[6];  } goto L_67e60b0; }
    goto L_67e60f0;
L_67e60f0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x67e60f4ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_idiv32(c, LD32((R(7)+0x30ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x6_ = c->x[6]; 
    ST32((R(7)+0x110ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD32((R(7)+0x34ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(7)+0x10cull), (uint64_t)(uint32_t)R(8));
    ST32((R(7)+0x106ull), 0x80007fffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67e6153; }
    goto L_67e611c;
L_67e611c:
    R(0) = LD64((R(7)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_67e6180; }
    goto L_67e6125;
L_67e6125:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67e6128;
L_67e6128:
    R(9) = R(1);
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_67e6140;
L_67e6140:
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    ST32((R(0)+R(8)*4), 0x80007fffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x67e6151ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x6_ = c->x[6];  } goto L_67e6140; }
    goto L_67e6153;
L_67e6153:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(7)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x67e6156ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x6_ = c->x[6];  } goto L_67e60e0; }
    goto L_67e6158;
L_67e6158:
    { uint64_t a_ = LD8((R(7)+0x104ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e620f; }
    goto L_67e6165;
L_67e6165:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x67e616dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_67ea420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x67e616dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x6_ = c->x[6];  } goto L_67e60e8;
L_67e6180:
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(9) = (R(0)+R(10)*4);
    R(10) = (R(0)+R(10)*4+0x2ull);
    R(11) = (R(9)+R(1)*4+0xfffffffffffffffeull);
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x67e6194ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x6_ = c->x[6];  } goto L_67e6125; }
    goto L_67e6196;
L_67e6196:
    R(10) = (R(9)+R(1)*4+0xfffffffffffffffcull);
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x67e619eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x6_ = c->x[6];  } goto L_67e6125; }
    goto L_67e61a0;
L_67e61a0:
    R(9) = (R(1)+0xffffffffffffffffull);
    R(10) = (uint32_t)((R(8)+R(9)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x67e61abull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x6_ = c->x[6];  } goto L_67e6125; }
    goto L_67e61b1;
L_67e61b1:
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(8) = (uint32_t)(0x0ull);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x67e61bbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x6_ = c->x[6];  } goto L_67e6128; }
    goto L_67e61c1;
L_67e61c1:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7ffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    R(9) = R(8);
    goto L_67e61e0;
L_67e61e0:
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    XST((R(0)+R(11)*4), x6_, 16);
    XST((R(0)+R(10)*4), x6_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x67e61ffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x6_ = c->x[6];  } goto L_67e61e0; }
    goto L_67e6201;
L_67e6201:
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x67e6204ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x6_ = c->x[6];  } goto L_67e6128; }
    goto L_67e620a;
L_67e620a:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x67e620aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x6_ = c->x[6];  } goto L_67e6153;
L_67e620f:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x67e6217ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; F_67e69b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; rt_loop_tick(c, 0x67e6217ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x6_ = c->x[6];  } goto L_67e60e8;
L_67e621c:
    x6_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; return;
}

void F_67e6240(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67e6240:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e6257ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e6267ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e6277ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e6287ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e6297ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e62a7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e62b7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e62c7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e62d7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e62e7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e62f7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e6307ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67e6317ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67e6330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67e6330:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67e6365ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67e6380(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r5_ = c->r[5]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_67e6380:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x220ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x80ull);
    XSTS((R(5)+0x190ull), x15_, 16);
    XSTS((R(5)+0x180ull), x14_, 16);
    XSTS((R(5)+0x170ull), x13_, 16);
    XSTS((R(5)+0x160ull), x12_, 16);
    XSTS((R(5)+0x150ull), x11_, 16);
    XSTS((R(5)+0x140ull), x10_, 16);
    XSTS((R(5)+0x130ull), x9_, 16);
    XSTS((R(5)+0x120ull), x8_, 16);
    XSTS((R(5)+0x110ull), x7_, 16);
    XSTS((R(5)+0x100ull), x6_, 16);
    x15_ = x5_;
    x5_ = x3_;
    XSTS((R(5)+0xfcull), x3_, 4);
    x14_ = x1_;
    x6_ = x0_;
    x8_ = x2_;
    x_SHUFPS(&x8_, x2_, 85);
    x3_ = x8_;
    x_MULSS(&x3_, x8_);
    XSTS((R(5)+0xe0ull), x3_, 16);
    x7_ = x1_;
    x_UNPCKHPD(&x7_, x1_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    x10_ = x3_;
    x_ADDSS(&x10_, x3_);
    x_MULSS(&x10_, x7_);
    x_MULSS(&x10_, x6_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x10_, x0_);
    XSTS((R(5)+0xffffffffffffffb0ull), x10_, 16);
    x13_ = x8_;
    x_ADDSS(&x13_, x8_);
    x2_.q[0] = x2_.q[1];
    XSTS((R(5)+0xc0ull), x2_, 16);
    x_MULSS(&x13_, x2_);
    x_SHUFPS(&x14_, x1_, 85);
    x0_ = x14_;
    x_MULSS(&x0_, x13_);
    x3_ = x7_;
    x1_ = x7_;
    x_MULSS(&x1_, x0_);
    XSTS((R(5)), x1_, 16);
    x_MULSS(&x0_, x6_);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    x10_ = x7_;
    x_MULSS(&x10_, x13_);
    XSTS((R(5)+0xffffffffffffffa0ull), x10_, 16);
    x_MULSS(&x13_, XLDS((R(5)+0x1e0ull), 4));
    x_MULSS(&x13_, x6_);
    x_MULSS(&x5_, x5_);
    x2_ = x4_;
    x1_ = x4_;
    x_UNPCKHPD(&x1_, x4_);
    x7_ = x15_;
    x_UNPCKHPD(&x7_, x15_);
    x10_ = x14_;
    x_ADDSS(&x10_, x14_);
    x11_ = x3_;
    x_MULSS(&x11_, x10_);
    x_MULSS(&x11_, x5_);
    x_SHUFPS(&x2_, x4_, 85);
    x12_ = x11_;
    x0_ = x11_;
    x_MULSS(&x12_, x2_);
    XSTS((R(5)+0xffffffffffffffc0ull), x12_, 16);
    x_SHUFPS(&x15_, x15_, 85);
    x_MULSS(&x0_, x15_);
    XSTS((R(5)+0xd0ull), x0_, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x10_, 16);
    x4_ = x5_;
    x_MULSS(&x10_, x5_);
    x0_ = x10_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x0_, x1_);
    XSTS((R(5)+0xa0ull), x1_, 16);
    x_MULSS(&x0_, x6_);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x_MULSS(&x10_, x15_);
    x_MULSS(&x10_, x7_);
    x_MULSS(&x10_, x6_);
    XSTS((R(5)+0xffffffffffffffe0ull), x10_, 16);
    x0_ = x2_;
    x_MULSS(&x0_, x2_);
    x5_ = x0_;
    XSTS((R(5)+0x20ull), x0_, 16);
    x0_ = x15_;
    x_MULSS(&x0_, x15_);
    x10_ = x0_;
    XSTS((R(5)+0x40ull), x0_, 16);
    x12_ = x3_;
    x_ADDSS(&x12_, x3_);
    x9_ = x12_;
    x0_ = XLDS((R(5)+0x1e0ull), 4);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x9_, x4_);
    x11_ = x2_;
    x_MULSS(&x11_, x9_);
    XSTS((R(5)+0x50ull), x11_, 16);
    x_MULSS(&x9_, x15_);
    x_MULSS(&x12_, x4_);
    x11_ = x4_;
    XSTS((R(5)+0xf8ull), x4_, 4);
    x4_ = x12_;
    x_MULSS(&x4_, x5_);
    x_MULSS(&x4_, x6_);
    XSTS((R(5)+0x10ull), x4_, 16);
    x_MULSS(&x12_, x10_);
    x_MULSS(&x12_, x6_);
    XSTS((R(5)+0x30ull), x12_, 16);
    x12_ = x0_;
    x4_ = x0_;
    x_ADDSS(&x12_, x0_);
    x_MULSS(&x12_, x11_);
    x0_ = x2_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x0_, x6_);
    XSTS((R(5)+0x60ull), x0_, 16);
    x_MULSS(&x12_, x15_);
    x_MULSS(&x12_, x7_);
    x_MULSS(&x12_, x6_);
    x0_ = x3_;
    x_MULSS(&x0_, x8_);
    XSTS((R(5)+0x70ull), x0_, 16);
    x_MULSS(&x8_, x6_);
    XSTS((R(5)+0x80ull), x8_, 16);
    x0_ = x3_;
    x1_ = x3_;
    x3_ = XLDS((R(5)+0xfcull), 4);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x1_, x2_);
    XSTS((R(5)+0x90ull), x1_, 16);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x2_, x6_);
    XSTS((R(5)+0xb0ull), x2_, 16);
    x_MULSS(&x0_, x15_);
    x5_ = x0_;
    x_MULSS(&x15_, x6_);
    x11_ = x6_;
    x_MULSS(&x11_, x6_);
    x0_ = XLDS((R(5)+0xe0ull), 16);
    x_MULSS(&x0_, x11_);
    x1_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    x_SUBSS(&x1_, x0_);
    x2_ = XLDS((R(5)), 16);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, XLDS((R(5)+0xffffffffffffff90ull), 4));
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x2_, x0_);
    x_ADDSS(&x13_, x2_);
    x6_ = XLDS((R(5)+0xc0ull), 16);
    x2_ = x6_;
    x_MULSS(&x2_, x6_);
    x8_ = x14_;
    x_MULSS(&x8_, x14_);
    x0_ = x8_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x13_, x0_);
    x1_ = x2_;
    x_ADDSS(&x1_, x2_);
    x_MULSS(&x1_, x14_);
    x0_ = x4_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x1_, x13_);
    x10_ = x14_;
    x13_ = x14_;
    x_MULSS(&x14_, x7_);
    x_SUBSS(&x14_, x5_);
    x3_ = XLDS((R(5)+0xd0ull), 16);
    x_MULSS(&x3_, x7_);
    XSTS((R(5)+0xd0ull), x3_, 16);
    x_MULSS(&x9_, x7_);
    x4_ = x7_;
    x_MULSS(&x7_, x0_);
    x_SUBSS(&x14_, x7_);
    x_ADDSS(&x15_, x14_);
    x5_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    x_MULSS(&x5_, x0_);
    x14_ = x0_;
    x_MULSS(&x10_, x6_);
    XSTS((R(5)+0xe0ull), x10_, 16);
    x_MULSS(&x6_, x0_);
    XSTS((R(5)+0xc0ull), x6_, 16);
    x10_ = XLDS((R(5)+0xfcull), 4);
    x_MULSS(&x13_, x10_);
    x_MULSS(&x15_, x10_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x14_, x0_);
    x_MULSS(&x2_, x14_);
    x_SUBSS(&x1_, x2_);
    x6_ = XLDS((R(5)+0xf8ull), 4);
    x_MULSS(&x8_, x6_);
    x2_ = XLDS((R(5)+0xa0ull), 16);
    x3_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    x_MULSS(&x3_, x2_);
    x7_ = XLDS((R(5)+0x50ull), 16);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x13_, x2_);
    x_MULSS(&x10_, x2_);
    x_MULSS(&x2_, x2_);
    x0_ = x8_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x0_, x1_);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x8_, x4_);
    x_ADDSS(&x8_, x0_);
    x_SUBSS(&x8_, x3_);
    x_SUBSS(&x8_, XLDS((R(5)+0xd0ull), 4));
    x_MULSS(&x5_, x6_);
    x0_ = x2_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x8_, x0_);
    x_MULSS(&x5_, x4_);
    x_SUBSS(&x8_, x5_);
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x_ADDSS(&x0_, x8_);
    x5_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x_ADDSS(&x5_, x0_);
    x1_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    x_MULSS(&x1_, x6_);
    x0_ = x1_;
    x3_ = XLDS((R(5)+0x20ull), 16);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x0_, x5_);
    x5_ = XLDS((R(5)+0x40ull), 16);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x9_, x7_);
    x_SUBSS(&x9_, XLDS((R(5)+0x10ull), 4));
    x_SUBSS(&x9_, XLDS((R(5)+0x30ull), 4));
    x_MULSS(&x14_, x6_);
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x2_, x9_);
    x_MULSS(&x14_, x4_);
    x_ADDSS(&x14_, x2_);
    x_SUBSS(&x14_, XLDS((R(5)+0x60ull), 4));
    x_SUBSS(&x14_, x12_);
    x1_ = x3_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x1_, x14_);
    x2_ = x5_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x2_, x1_);
    x0_ = XLDS((R(5)+0x70ull), 16);
    x_SUBSS(&x0_, XLDS((R(5)+0x80ull), 4));
    x_SUBSS(&x0_, XLDS((R(5)+0xe0ull), 4));
    x1_ = XLDS((R(5)+0xc0ull), 16);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x_ADDSS(&x13_, x1_);
    x_SUBSS(&x13_, XLDS((R(5)+0x90ull), 4));
    x_SUBSS(&x13_, x10_);
    x1_ = XLDS((R(5)+0xb0ull), 16);
    x_ADDSS(&x1_, x13_);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, XLDS(0x67fc180ull, 16));
    x_SHUFPS(&x15_, x15_, 0);
    x_ADDPS(&x15_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    x_DIVPS(&x15_, x1_);
    x0_ = x15_;
    x_ANDPS(&x15_, XLDS(0x67fc190ull, 16));
    x3_ = XLDS(0x67fc1a0ull, 16);
    x1_ = x3_;
    x_CMPPS(&x1_, x15_, 1);
    x_DIVPS(&x3_, x15_);
    x_ANDPS(&x3_, x1_);
    x2_ = x1_;
    x_ANDNPS(&x2_, x15_);
    x_ORPS(&x2_, x3_);
    x3_ = x2_;
    x_MULPS(&x3_, x2_);
    x6_ = x3_;
    x_MULPS(&x6_, x3_);
    x4_ = XLDS(0x67fc1b0ull, 16);
    x_MULPS(&x4_, x3_);
    x_ADDPS(&x4_, XLDS(0x67fc1c0ull, 16));
    x5_ = XLDS(0x67fc1d0ull, 16);
    x_MULPS(&x5_, x3_);
    x_ADDPS(&x5_, XLDS(0x67fc1e0ull, 16));
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x4_, x5_);
    x5_ = XLDS(0x67fc1f0ull, 16);
    x_MULPS(&x5_, x3_);
    x_ADDPS(&x5_, XLDS(0x67fc200ull, 16));
    x_MULPS(&x5_, x6_);
    x_MULPS(&x6_, x6_);
    x_MULPS(&x4_, x6_);
    x6_ = XLDS(0x67fc210ull, 16);
    x_MULPS(&x6_, x3_);
    x_ADDPS(&x6_, XLDS(0x67fc220ull, 16));
    x_ADDPS(&x5_, x6_);
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x5_, x3_);
    x_MULPS(&x5_, x2_);
    x_ADDPS(&x5_, x2_);
    x2_ = XLDS(0x67fc230ull, 16);
    x_SUBPS(&x2_, x5_);
    x_ANDPS(&x2_, x1_);
    x_ANDNPS(&x1_, x5_);
    x_ORPS(&x1_, x2_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(30)); x0_ = t_; }
    { XMM t_ = x0_; x_PSLLD(&t_, immx(30)); x0_ = t_; }
    x_PAND(&x0_, XLDS(0x67fc0f0ull, 16));
    x_PXOR(&x0_, x1_);
    x_ADDPS(&x0_, x0_);
    x6_ = XLDS((R(5)+0x100ull), 16);
    x7_ = XLDS((R(5)+0x110ull), 16);
    x8_ = XLDS((R(5)+0x120ull), 16);
    x9_ = XLDS((R(5)+0x130ull), 16);
    x10_ = XLDS((R(5)+0x140ull), 16);
    x11_ = XLDS((R(5)+0x150ull), 16);
    x12_ = XLDS((R(5)+0x160ull), 16);
    x13_ = XLDS((R(5)+0x170ull), 16);
    x14_ = XLDS((R(5)+0x180ull), 16);
    x15_ = XLDS((R(5)+0x190ull), 16);
    { uint64_t a_ = R(4), b_ = 0x220ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[4] = r4_; c->r[5] = r5_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_67e69b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_67e69b0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x348ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x80ull);
    XSTS((R(5)+0x2b0ull), x15_, 16);
    XSTS((R(5)+0x2a0ull), x14_, 16);
    XSTS((R(5)+0x290ull), x13_, 16);
    XSTS((R(5)+0x280ull), x12_, 16);
    XSTS((R(5)+0x270ull), x11_, 16);
    XSTS((R(5)+0x260ull), x10_, 16);
    XSTS((R(5)+0x250ull), x9_, 16);
    XSTS((R(5)+0x240ull), x8_, 16);
    XSTS((R(5)+0x230ull), x7_, 16);
    XSTS((R(5)+0x220ull), x6_, 16);
    R(6) = R(1);
    R(1) = LD64((R(1)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x74ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(7) = (uint32_t)(LD32((R(1)+R(2))));
    x4_ = XLD((R(1)+R(2)+0x44ull), 4);
    x3_ = XLD((R(1)+R(2)+0x48ull), 4);
    x2_ = XLD((R(1)+R(2)+0x4cull), 4);
    x0_ = XLD((R(1)+R(2)+0x64ull), 4);
    XSTS((R(5)+0x190ull), x0_, 16);
    x0_ = XLD((R(1)+R(2)+0x68ull), 4);
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x110ull)));
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x6_ = XLD((R(6)+R(0)+0x38ull), 16);
    x7_ = XLD((R(6)+R(0)+0x48ull), 16);
    x5_ = XLD((R(6)+R(0)+0x58ull), 16);
    x1_ = XLD((R(6)+R(0)+0x68ull), 16);
    x8_ = XLD((R(1)+R(2)+0x54ull), 4);
    x_SHUFPS(&x8_, x8_, 0);
    x_MULPS(&x8_, x6_);
    x6_ = XLD((R(1)+R(2)+0x58ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_MULPS(&x6_, x7_);
    x_ADDPS(&x6_, x8_);
    x12_ = XLD((R(1)+R(2)+0x5cull), 4);
    x_SHUFPS(&x12_, x12_, 0);
    x_MULPS(&x12_, x5_);
    x_ADDPS(&x12_, x6_);
    x_ADDPS(&x12_, x1_);
    x10_ = x12_;
    x_UNPCKHPD(&x10_, x12_);
    XSTS((R(5)+0x40ull), x10_, 16);
    x_XORPS(&x10_, XLDS(0x67fc0f0ull, 16));
    x6_ = x10_;
    x_SHUFPS(&x6_, x12_, 48);
    x7_ = x12_;
    x_SHUFPS(&x7_, x6_, 132);
    XSTS((R(5)+0x1e0ull), x7_, 16);
    x6_ = XLD((R(6)+0x100ull), 4);
    XSTS((R(5)+0x200ull), x6_, 16);
    rt_ucomi(&F, x10_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_67e6bdf; }
    goto L_67e6af0;
L_67e6af0:
    x6_ = x10_;
    x_SHUFPS(&x6_, x10_, 0);
    x7_ = x12_;
    x_DIVPS(&x7_, x6_);
    R(1) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x6_ = XLD((R(6)+R(1)+0xd8ull), 16);
    x_MULPS(&x7_, x6_);
    x6_.q[0] = x6_.q[1];
    x_ADDPS(&x6_, x7_);
    x7_ = XLD((R(6)+0xb8ull), 8);
    x_MULPS(&x7_, x6_);
    x_CVTTPS2DQ(&x6_, x7_);
    x_PSHUFD(&x7_, x6_, 85);
    R(1) = (uint32_t)((uint32_t)x7_.q[0]);
    x7_ = XLD((R(6)+0xf8ull), 8);
    x_PSHUFD(&x8_, x7_, 85);
    R(2) = (uint32_t)((uint32_t)x8_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    R(2) = (uint32_t)(LD16((R(6)+0x106ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(2));
    R(2) = (uint32_t)(LD16((R(6)+0x108ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e6bdf; }
    goto L_67e6b84;
L_67e6b84:
    x_PCMPGTD(&x7_, x6_);
    x_PSHUFD(&x7_, x7_, 80);
    R(8) = (uint32_t)(x_MOVMSKPD(x7_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e6bdf; }
    goto L_67e6b98;
L_67e6b98:
    R(2) = (uint32_t)((uint32_t)x6_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e6bdf; }
    goto L_67e6ba0;
L_67e6ba0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e6bdf; }
    goto L_67e6ba6;
L_67e6ba6:
    R(8) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(1) = (uint32_t)((R(1)+R(8)+0x1ull));
    R(8) = LD64((R(6)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(9) = (uint32_t)(LD16((R(8)+R(1)*4)));
    R(10) = (uint32_t)(LD16((R(8)+R(1)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(8)+R(1)*4), (uint64_t)(uint16_t)R(9));
    ST16((R(8)+R(1)*4+0x2ull), (uint64_t)(uint16_t)R(2));
    goto L_67e6bdf;
L_67e6bdf:
    XSTS((R(5)+0xa0ull), x12_, 16);
    x_SHUFPS(&x12_, x12_, 85);
    x6_ = XLD((R(6)+R(0)+0x38ull), 16);
    x7_ = XLD((R(6)+R(0)+0x48ull), 16);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x4_, x6_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x3_, x4_);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x2_, x3_);
    x_XORPS(&x3_, x3_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x1_, x2_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x3_ = x2_;
    x_SHUFPS(&x3_, x2_, 85);
    x_ADDSS(&x3_, x2_);
    x2_.q[0] = x2_.q[1];
    x_ADDSS(&x2_, x3_);
    x_SQRTSS(&x2_, x2_);
    x14_ = XLDS(0x67fc010ull, 4);
    x3_ = x14_;
    x_DIVSS(&x3_, x2_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, x1_);
    XSTS((R(5)+0x1c0ull), x3_, 16);
    x3_.q[0] = x3_.q[1];
    XSTS((R(5)+0x1b0ull), x3_, 16);
    x_MULSS(&x0_, XLDS(0x67fc0e0ull, 4));
    x_MULSS(&x0_, XLDS(0x67fc240ull, 4));
    x9_ = XLDS((R(5)+0x190ull), 16);
    x13_ = x9_;
    x_MULSS(&x13_, x9_);
    R(4) -= 8; STS64(R(4), 0x67e6c85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_67ec480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(5)+0x21cull), x0_, 4);
    x15_ = XLDS((R(5)+0x200ull), 16);
    x0_ = x15_;
    x_ADDSS(&x0_, XLDS((R(5)+0x40ull), 4));
    XSTS((R(5)+0x160ull), x0_, 16);
    x_MULSS(&x0_, x0_);
    x1_ = x13_;
    x_SUBSS(&x1_, x0_);
    x_SQRTSS(&x11_, x1_);
    x0_ = XLDS((R(5)+0x1e0ull), 16);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 233);
    x_MULPS(&x0_, x0_);
    x1_ = x0_;
    x_UNPCKHPD(&x1_, x0_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 85);
    x_ADDSS(&x3_, x1_);
    x_SQRTSS(&x5_, x3_);
    x4_ = x14_;
    x_DIVSS(&x4_, x5_);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x4_, x2_);
    x3_ = x4_;
    x_SHUFPS(&x3_, x4_, 85);
    x8_ = x5_;
    x_MULSS(&x8_, x5_);
    x2_ = x8_;
    x_SUBSS(&x2_, x13_);
    x_SQRTSS(&x6_, x2_);
    x7_ = x9_;
    x_MULSS(&x7_, x6_);
    x_DIVSS(&x7_, x5_);
    x_MULSS(&x6_, x7_);
    x_DIVSS(&x6_, x9_);
    x_SHUFPS(&x6_, x6_, 0);
    XSTS((R(5)+0x90ull), x10_, 16);
    x2_ = x10_;
    x_SUBSS(&x2_, x9_);
    rt_ucomi(&F, x15_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_67e6d4a; }
    goto L_67e6d39;
L_67e6d39:
    x5_ = XLDS(0x67fc250ull, 16);
    x10_ = XLDS(0x67fc260ull, 16);
    goto L_67e6d64;
L_67e6d4a:
    x5_ = x12_;
    x_ADDSS(&x5_, x11_);
    x_UNPCKLPS(&x5_, x15_);
    x10_ = x12_;
    x_SUBSS(&x10_, x11_);
    x_UNPCKLPS(&x10_, x15_);
    goto L_67e6d64;
L_67e6d64:
    XSTS((R(5)+0x1fcull), x11_, 4);
    x9_ = XLDS(0x67fc0f0ull, 16);
    x_XORPS(&x9_, XLDS((R(5)+0x1b0ull), 16));
    XSTS((R(5)+0x180ull), x9_, 16);
    x_MULPS(&x6_, x4_);
    x_SHUFPS(&x7_, x7_, 0);
    XSTS((R(5)+0x70ull), x13_, 16);
    rt_ucomi(&F, x8_.f[0], (x13_).f[0]);
    x15_ = XLDS((R(5)+0xa0ull), 16);
    if (CC_B(&F)) { goto L_67e6dfa; }
    goto L_67e6d9f;
L_67e6d9f:
    x9_ = XLDS(0x67fc0f0ull, 16);
    x_XORPS(&x9_, x3_);
    x_UNPCKLPS(&x9_, x4_);
    x_MULPS(&x9_, x7_);
    x_ADDPS(&x9_, x6_);
    x11_ = x9_;
    x_SHUFPS(&x11_, x9_, 85);
    rt_ucomi(&F, x11_.f[0], (XLDS((R(5)+0x200ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67e6dfa; }
    goto L_67e6dca;
L_67e6dca:
    rt_ucomi(&F, x9_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_67e6df4; }
    goto L_67e6dd0;
L_67e6dd0:
    x5_ = x9_;
    rt_ucomi(&F, x10_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_67e6dfa; }
    goto L_67e6dda;
L_67e6dda:
    x11_ = XLDS((R(5)+0x180ull), 16);
    x_SHUFPS(&x11_, XLDS((R(5)+0x1c0ull), 16), 48);
    rt_ucomi(&F, x8_.f[0], (XLDS((R(5)+0x70ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_67e6e16; }
    goto L_67e6df2;
L_67e6df2:
    goto L_67e6e44;
L_67e6df4:
    rt_ucomi(&F, x10_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e6df8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e6dda; }
    goto L_67e6dfa;
L_67e6dfa:
    x9_ = x10_;
    x11_ = XLDS((R(5)+0x180ull), 16);
    x_SHUFPS(&x11_, XLDS((R(5)+0x1c0ull), 16), 48);
    rt_ucomi(&F, x8_.f[0], (XLDS((R(5)+0x70ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67e6e44; }
    goto L_67e6e16;
L_67e6e16:
    x_XORPS(&x4_, XLDS(0x67fc0f0ull, 16));
    x_UNPCKLPS(&x3_, x4_);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x3_, x6_);
    x4_ = x3_;
    x_SHUFPS(&x4_, x3_, 85);
    rt_ucomi(&F, x4_.f[0], (XLDS((R(5)+0x200ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67e6e44; }
    goto L_67e6e36;
L_67e6e36:
    rt_ucomi(&F, x3_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_67e6e3e; }
    goto L_67e6e3b;
L_67e6e3b:
    x5_ = x3_;
    goto L_67e6e3e;
L_67e6e3e:
    rt_ucomi(&F, x9_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_67e6e48; }
    goto L_67e6e44;
L_67e6e44:
    x3_ = x9_;
    goto L_67e6e48;
L_67e6e48:
    x4_ = XLDS((R(5)+0x1c0ull), 16);
    x_SHUFPS(&x4_, x11_, 132);
    XSTS((R(5)+0x1d0ull), x4_, 16);
    x6_ = x15_;
    x6_.q[1] = x5_.q[0];
    x_SHUFPS(&x6_, x5_, 216);
    x4_ = x15_;
    x4_.q[1] = x3_.q[0];
    x_SHUFPS(&x4_, x3_, 216);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x10_ = XLDS((R(5)+0x70ull), 16);
    x11_ = XLDS((R(5)+0x1fcull), 4);
    if (CC_E(&F)) { goto L_67e6ef5; }
    goto L_67e6e84;
L_67e6e84:
    x7_ = x6_;
    x_SUBPS(&x7_, XLDS((R(5)+0x1e0ull), 16));
    x8_ = x7_;
    x_MULPS(&x8_, x7_);
    x9_ = x8_;
    x_SHUFPS(&x9_, x8_, 85);
    x_ADDSS(&x9_, x8_);
    x8_.q[0] = x8_.q[1];
    x_ADDSS(&x8_, x9_);
    x_SQRTSS(&x8_, x8_);
    x9_ = x14_;
    x_DIVSS(&x9_, x8_);
    x8_ = XLDS((R(5)+0x1d0ull), 16);
    x_SHUFPS(&x9_, x9_, 0);
    x_MULPS(&x9_, x7_);
    x_MULPS(&x9_, x8_);
    x7_ = x9_;
    x_SHUFPS(&x7_, x9_, 85);
    x_ADDSS(&x7_, x9_);
    x9_.q[0] = x9_.q[1];
    x_ADDSS(&x9_, x7_);
    rt_ucomi(&F, x9_.f[0], (XLDS((R(5)+0x21cull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67e7000; }
    goto L_67e6ef5;
L_67e6ef5:
    x_SHUFPS(&x5_, x5_, 85);
    x_DIVPS(&x6_, x5_);
    R(2) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x5_ = XLD((R(6)+R(2)+0xd8ull), 16);
    x_MULPS(&x6_, x5_);
    x5_.q[0] = x5_.q[1];
    x_ADDPS(&x5_, x6_);
    x6_ = XLD((R(6)+0xb8ull), 8);
    x_MULPS(&x5_, x6_);
    x_CVTTPS2DQ(&x7_, x5_);
    x_PSHUFD(&x5_, x7_, 85);
    R(10) = (uint32_t)((uint32_t)x5_.q[0]);
    x5_ = XLD((R(6)+0xf8ull), 8);
    x_PSHUFD(&x8_, x5_, 85);
    R(0) = (uint32_t)((uint32_t)x8_.q[0]);
    R(9) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(8) = (uint32_t)R(8); }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(1) = (uint32_t)R(1); }
    R(8) = (uint32_t)(LD16((R(6)+0x106ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(8));
    R(11) = (uint32_t)(LD16((R(6)+0x108ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e6fef; }
    goto L_67e6f8b;
L_67e6f8b:
    x8_ = x5_;
    x_PCMPGTD(&x8_, x7_);
    x_PSHUFD(&x8_, x8_, 80);
    R(14) = (uint32_t)(x_MOVMSKPD(x8_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e6fef; }
    goto L_67e6fa6;
L_67e6fa6:
    R(11) = (uint32_t)((uint32_t)x7_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e6fef; }
    goto L_67e6fb0;
L_67e6fb0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e6fef; }
    goto L_67e6fb6;
L_67e6fb6:
    R(14) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(10) = (uint32_t)((R(10)+R(14)+0x1ull));
    R(14) = LD64((R(6)+0x20ull));
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(15) = (uint32_t)(LD16((R(14)+R(10)*4)));
    R(12) = (uint32_t)(LD16((R(14)+R(10)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(15) = (uint32_t)R(15); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(11) = (uint32_t)R(11); }
    ST16((R(14)+R(10)*4), (uint64_t)(uint16_t)R(15));
    ST16((R(14)+R(10)*4+0x2ull), (uint64_t)(uint16_t)R(11));
    goto L_67e6fef;
L_67e6fef:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x8_ = XLDS((R(5)+0x1d0ull), 16);
    if (CC_E(&F)) { goto L_67e708b; }
    goto L_67e7000;
L_67e7000:
    x5_ = x4_;
    x_SUBPS(&x5_, XLDS((R(5)+0x1e0ull), 16));
    x6_ = x5_;
    x_MULPS(&x6_, x5_);
    x7_ = x6_;
    x_SHUFPS(&x7_, x6_, 85);
    x_ADDSS(&x7_, x6_);
    x6_.q[0] = x6_.q[1];
    x_ADDSS(&x6_, x7_);
    x_SQRTSS(&x6_, x6_);
    x7_ = x14_;
    x_DIVSS(&x7_, x6_);
    x_SHUFPS(&x7_, x7_, 0);
    x_MULPS(&x7_, x5_);
    x_MULPS(&x7_, x8_);
    x5_ = x7_;
    x_SHUFPS(&x5_, x7_, 85);
    x_ADDSS(&x5_, x7_);
    x7_.q[0] = x7_.q[1];
    x_ADDSS(&x7_, x5_);
    rt_ucomi(&F, x7_.f[0], (XLDS((R(5)+0x21cull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67e712f; }
    goto L_67e7058;
L_67e7058:
    x6_ = XLD((R(6)+0xb8ull), 8);
    x5_ = XLD((R(6)+0xf8ull), 8);
    x_PSHUFD(&x7_, x5_, 85);
    R(0) = (uint32_t)((uint32_t)x7_.q[0]);
    R(8) = (uint32_t)(LD16((R(6)+0x106ull)));
    R(1) = (uint32_t)(LD16((R(6)+0x108ull)));
    R(2) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)((R(0)+0xffffffffffffffffull));
    goto L_67e708b;
L_67e708b:
    x_SHUFPS(&x3_, x3_, 85);
    x_DIVPS(&x4_, x3_);
    x3_ = XLD((R(6)+R(2)+0xd8ull), 16);
    x_MULPS(&x4_, x3_);
    x3_.q[0] = x3_.q[1];
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x3_, x6_);
    x4_ = x3_;
    x_SHUFPS(&x4_, x3_, 85);
    R(2) = (uint32_t)(CVTT32((double)(x4_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(9) = (uint32_t)R(9); }
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(10) = (uint32_t)R(10); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(8) = (uint32_t)R(8); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(8));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e712f; }
    goto L_67e70e5;
L_67e70e5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67e712f; }
    goto L_67e70e9;
L_67e70e9:
    R(0) = (uint32_t)(CVTT32((double)(x3_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e712f; }
    goto L_67e70f1;
L_67e70f1:
    R(1) = (uint32_t)((uint32_t)x5_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67e712f; }
    goto L_67e70f9;
L_67e70f9:
    R(1) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(1) = (uint32_t)((R(2)+R(1)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)(LD16((R(2)+R(1)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(1)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(0) = (uint32_t)R(0); }
    ST16((R(2)+R(1)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(1)*4+0x2ull), (uint64_t)(uint16_t)R(0));
    goto L_67e712f;
L_67e712f:
    x3_ = XLDS((R(5)+0x200ull), 16);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    x2_ = XLDS((R(5)+0x1e0ull), 16);
    x_SHUFPS(&x2_, x2_, 232);
    x_ADDSS(&x0_, x1_);
    x_SQRTSS(&x1_, x0_);
    x3_ = x14_;
    x_DIVSS(&x3_, x1_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, x2_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x6_ = x1_;
    x_MULSS(&x6_, x1_);
    x2_ = x6_;
    x_SUBSS(&x2_, x10_);
    x_XORPS(&x4_, x4_);
    x_SQRTSS(&x4_, x2_);
    x2_ = XLDS((R(5)+0x190ull), 16);
    x5_ = x2_;
    x_MULSS(&x5_, x4_);
    x_DIVSS(&x5_, x1_);
    x_MULSS(&x4_, x5_);
    x_DIVSS(&x4_, x2_);
    x_SHUFPS(&x4_, x4_, 0);
    if (CC_A(&F)) { goto L_67e71b5; }
    goto L_67e7198;
L_67e7198:
    x2_ = XLDS(0x67fc250ull, 16);
    x7_ = XLDS(0x67fc260ull, 16);
    x_MULPS(&x4_, x3_);
    x_SHUFPS(&x5_, x5_, 0);
    rt_ucomi(&F, x6_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_67e71e1; }
    goto L_67e71b3;
L_67e71b3:
    goto L_67e7231;
L_67e71b5:
    x2_ = x15_;
    x_ADDSS(&x2_, x11_);
    x1_ = XLDS((R(5)+0x200ull), 16);
    x_UNPCKLPS(&x2_, x1_);
    x7_ = x15_;
    x_SUBSS(&x7_, x11_);
    x_UNPCKLPS(&x7_, x1_);
    x_MULPS(&x4_, x3_);
    x_SHUFPS(&x5_, x5_, 0);
    rt_ucomi(&F, x6_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_67e7231; }
    goto L_67e71e1;
L_67e71e1:
    x1_ = XLDS(0x67fc0f0ull, 16);
    x_XORPS(&x1_, x0_);
    x_UNPCKLPS(&x1_, x3_);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x1_, x4_);
    x8_ = x1_;
    x_SHUFPS(&x8_, x1_, 85);
    rt_ucomi(&F, x8_.f[0], (XLDS((R(5)+0x200ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67e723c; }
    goto L_67e7207;
L_67e7207:
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_67e7224; }
    goto L_67e720c;
L_67e720c:
    x2_ = x1_;
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    x8_ = XLDS((R(5)+0x1d0ull), 16);
    if (CC_BE(&F)) { goto L_67e7231; }
    goto L_67e721c;
L_67e721c:
    rt_ucomi(&F, x6_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_67e724d; }
    goto L_67e7222;
L_67e7222:
    goto L_67e727a;
L_67e7224:
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    x8_ = XLDS((R(5)+0x1d0ull), 16);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e722full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e721c; }
    goto L_67e7231;
L_67e7231:
    x1_ = x7_;
    rt_ucomi(&F, x6_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_67e724d; }
    goto L_67e723a;
L_67e723a:
    goto L_67e727a;
L_67e723c:
    x1_ = x7_;
    x8_ = XLDS((R(5)+0x1d0ull), 16);
    rt_ucomi(&F, x6_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_67e727a; }
    goto L_67e724d;
L_67e724d:
    x_XORPS(&x3_, XLDS(0x67fc0f0ull, 16));
    x_UNPCKLPS(&x0_, x3_);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x0_, x4_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 85);
    rt_ucomi(&F, x3_.f[0], (XLDS((R(5)+0x200ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67e727a; }
    goto L_67e726d;
L_67e726d:
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_67e7275; }
    goto L_67e7272;
L_67e7272:
    x2_ = x0_;
    goto L_67e7275;
L_67e7275:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_67e727f; }
    goto L_67e727a;
L_67e727a:
    x0_ = x1_;
    goto L_67e7282;
L_67e727f:
    x1_ = x0_;
    goto L_67e7282;
L_67e7282:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x3_ = x12_;
    x3_.q[1] = x2_.q[0];
    x_SHUFPS(&x3_, x2_, 226);
    if (CC_E(&F)) { goto L_67e72ee; }
    goto L_67e7292;
L_67e7292:
    x4_ = x3_;
    x_SHUFPS(&x4_, x2_, 212);
    x_SUBPS(&x4_, XLDS((R(5)+0x1e0ull), 16));
    x5_ = x4_;
    x_MULPS(&x5_, x4_);
    x6_ = x5_;
    x_SHUFPS(&x6_, x5_, 85);
    x_ADDSS(&x6_, x5_);
    x5_.q[0] = x5_.q[1];
    x_ADDSS(&x5_, x6_);
    x_SQRTSS(&x5_, x5_);
    x6_ = x14_;
    x_DIVSS(&x6_, x5_);
    x_SHUFPS(&x6_, x6_, 0);
    x_MULPS(&x6_, x4_);
    x_MULPS(&x6_, x8_);
    x4_ = x6_;
    x_SHUFPS(&x4_, x6_, 85);
    x_ADDSS(&x4_, x6_);
    x6_.q[0] = x6_.q[1];
    x_ADDSS(&x6_, x4_);
    rt_ucomi(&F, x6_.f[0], (XLDS((R(5)+0x21cull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67e73ec; }
    goto L_67e72ee;
L_67e72ee:
    x_SHUFPS(&x2_, x2_, 85);
    x_DIVPS(&x3_, x2_);
    R(2) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x2_ = XLD((R(6)+R(2)+0xd8ull), 16);
    x_MULPS(&x3_, x2_);
    x2_.q[0] = x2_.q[1];
    x_ADDPS(&x2_, x3_);
    x3_ = XLD((R(6)+0xb8ull), 8);
    x_MULPS(&x2_, x3_);
    x_CVTTPS2DQ(&x4_, x2_);
    x_PSHUFD(&x2_, x4_, 85);
    R(10) = (uint32_t)((uint32_t)x2_.q[0]);
    x2_ = XLD((R(6)+0xf8ull), 8);
    x_PSHUFD(&x5_, x2_, 85);
    R(0) = (uint32_t)((uint32_t)x5_.q[0]);
    R(9) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(8) = (uint32_t)R(8); }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(1) = (uint32_t)R(1); }
    R(8) = (uint32_t)(LD16((R(6)+0x106ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(8));
    R(11) = (uint32_t)(LD16((R(6)+0x108ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e73e3; }
    goto L_67e7382;
L_67e7382:
    x5_ = x2_;
    x_PCMPGTD(&x5_, x4_);
    x_PSHUFD(&x5_, x5_, 80);
    R(14) = (uint32_t)(x_MOVMSKPD(x5_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e73e3; }
    goto L_67e739a;
L_67e739a:
    R(11) = (uint32_t)((uint32_t)x4_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e73e3; }
    goto L_67e73a4;
L_67e73a4:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e73e3; }
    goto L_67e73aa;
L_67e73aa:
    R(14) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(10) = (uint32_t)((R(10)+R(14)+0x1ull));
    R(14) = LD64((R(6)+0x20ull));
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(15) = (uint32_t)(LD16((R(14)+R(10)*4)));
    R(12) = (uint32_t)(LD16((R(14)+R(10)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(15) = (uint32_t)R(15); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(11) = (uint32_t)R(11); }
    ST16((R(14)+R(10)*4), (uint64_t)(uint16_t)R(15));
    ST16((R(14)+R(10)*4+0x2ull), (uint64_t)(uint16_t)R(11));
    goto L_67e73e3;
L_67e73e3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e747f; }
    goto L_67e73ec;
L_67e73ec:
    x2_ = x12_;
    x2_.q[1] = x0_.q[0];
    x_SHUFPS(&x2_, x1_, 82);
    x_SUBPS(&x2_, XLDS((R(5)+0x1e0ull), 16));
    x3_ = x2_;
    x_MULPS(&x3_, x2_);
    x4_ = x3_;
    x_SHUFPS(&x4_, x3_, 85);
    x_ADDSS(&x4_, x3_);
    x3_.q[0] = x3_.q[1];
    x_ADDSS(&x3_, x4_);
    x_SQRTSS(&x3_, x3_);
    x4_ = x14_;
    x_DIVSS(&x4_, x3_);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x4_, x2_);
    x_MULPS(&x4_, x8_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 85);
    x_ADDSS(&x2_, x4_);
    x4_.q[0] = x4_.q[1];
    x_ADDSS(&x4_, x2_);
    rt_ucomi(&F, x4_.f[0], (XLDS((R(5)+0x21cull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67e7527; }
    goto L_67e744c;
L_67e744c:
    x3_ = XLD((R(6)+0xb8ull), 8);
    x2_ = XLD((R(6)+0xf8ull), 8);
    x_PSHUFD(&x4_, x2_, 85);
    R(0) = (uint32_t)((uint32_t)x4_.q[0]);
    R(8) = (uint32_t)(LD16((R(6)+0x106ull)));
    R(1) = (uint32_t)(LD16((R(6)+0x108ull)));
    R(2) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)((R(0)+0xffffffffffffffffull));
    goto L_67e747f;
L_67e747f:
    x_UNPCKLPS(&x0_, x12_);
    x_SHUFPS(&x1_, x1_, 85);
    x_DIVPS(&x0_, x1_);
    x1_ = XLD((R(6)+R(2)+0xd8ull), 16);
    x_MULPS(&x0_, x1_);
    x1_.q[0] = x1_.q[1];
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    R(2) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(9) = (uint32_t)R(9); }
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(10) = (uint32_t)R(10); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(8) = (uint32_t)R(8); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(8));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e7527; }
    goto L_67e74dd;
L_67e74dd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67e7527; }
    goto L_67e74e1;
L_67e74e1:
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e7527; }
    goto L_67e74e9;
L_67e74e9:
    R(1) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67e7527; }
    goto L_67e74f1;
L_67e74f1:
    R(1) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(1) = (uint32_t)((R(2)+R(1)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)(LD16((R(2)+R(1)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(1)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(0) = (uint32_t)R(0); }
    ST16((R(2)+R(1)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(1)*4+0x2ull), (uint64_t)(uint16_t)R(0));
    goto L_67e7527;
L_67e7527:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XSTS((R(5)+0x140ull), x12_, 16);
    if (CC_E(&F)) { goto L_67e753f; }
    goto L_67e7533;
L_67e7533:
    R(2) = (uint32_t)(LD16((R(6)+0x108ull)));
    goto L_67e9d7e;
L_67e753f:
    x2_ = XLDS((R(5)+0x190ull), 16);
    x_MULSS(&x2_, XLDS((R(5)+0x21cull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, x2_);
    x1_ = x10_;
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS((R(5)+0x90ull), 16);
    x_SHUFPS(&x0_, x15_, 48);
    x9_ = x15_;
    x_SHUFPS(&x9_, x0_, 132);
    XSTS((R(5)+0x1a0ull), x2_, 16);
    x10_ = x2_;
    x_SHUFPS(&x10_, x2_, 0);
    x_MULPS(&x10_, x8_);
    x11_ = XLDS(0x67fc190ull, 16);
    x0_ = XLDS((R(5)+0x1c0ull), 16);
    x_ANDPS(&x0_, x11_);
    x_ADDSS(&x0_, XLDS(0x67fc00cull, 4));
    x_ANDPS(&x0_, x11_);
    x13_ = XLDS(0x67fc270ull, 4);
    rt_ucomi(&F, x13_.f[0], (x0_).f[0]);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 201);
    if (CC_BE(&F)) { goto L_67e75c6; }
    goto L_67e75bd;
L_67e75bd:
    x2_ = XLDS(0x67fc080ull, 16);
    goto L_67e7615;
L_67e75c6:
    x4_ = XLDS(0x67fc090ull, 16);
    x_MULPS(&x4_, x8_);
    x5_ = XLDS(0x67fc010ull, 4);
    x_MULPS(&x5_, x0_);
    x_SUBPS(&x4_, x5_);
    x5_ = x4_;
    x_SHUFPS(&x5_, x4_, 201);
    x_MULPS(&x4_, x4_);
    x6_ = x4_;
    x_UNPCKHPD(&x6_, x4_);
    x7_ = x4_;
    x_SHUFPS(&x7_, x4_, 85);
    x_ADDSS(&x7_, x6_);
    x_ADDSS(&x7_, x4_);
    x_XORPS(&x4_, x4_);
    x_SQRTSS(&x4_, x7_);
    x2_ = x14_;
    x_DIVSS(&x2_, x4_);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x5_);
    goto L_67e7615;
L_67e7615:
    x_ADDPS(&x10_, x9_);
    x_SQRTSS(&x12_, x1_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 201);
    x_MULPS(&x1_, x8_);
    x4_ = x0_;
    x_MULPS(&x4_, x2_);
    x_SUBPS(&x1_, x4_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 201);
    x_MULPS(&x1_, x1_);
    x4_ = x1_;
    x_UNPCKHPD(&x4_, x1_);
    x_ADDSS(&x4_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x4_);
    rt_ucomi(&F, x13_.f[0], (x1_).f[0]);
    XSTS((R(5)+0x100ull), x9_, 16);
    XSTS((R(5)+0x170ull), x10_, 16);
    XSTS((R(5)+0x150ull), x12_, 16);
    if (CC_A(&F)) { goto L_67e7834; }
    goto L_67e7670;
L_67e7670:
    x6_ = x3_;
    x_SHUFPS(&x6_, x3_, 233);
    x8_ = x2_;
    x_SHUFPS(&x8_, x2_, 233);
    x5_ = x10_;
    x_SHUFPS(&x5_, x10_, 233);
    x4_ = x2_;
    x_MULPS(&x4_, x2_);
    x7_ = x4_;
    x_UNPCKHPD(&x7_, x4_);
    x_SHUFPS(&x4_, x4_, 85);
    x_ADDSS(&x4_, x7_);
    x_XORPS(&x9_, x9_);
    x_SQRTSS(&x9_, x4_);
    x7_ = x12_;
    x_MULSS(&x7_, x1_);
    x4_ = XLDS(0x67fc0f0ull, 16);
    x_XORPS(&x5_, x4_);
    x10_ = x12_;
    x_UNPCKLPS(&x10_, x7_);
    x7_ = x10_;
    memcpy(&x7_, &x9_, 4);
    x_MULPS(&x7_, x10_);
    x10_ = x7_;
    x_SHUFPS(&x10_, x7_, 85);
    x_UNPCKLPS(&x9_, x1_);
    x1_ = XLDS(0x67fc280ull, 16);
    x_DIVPS(&x1_, x9_);
    x9_ = x1_;
    x_SHUFPS(&x9_, x1_, 0);
    x_MULPS(&x9_, x8_);
    x8_ = x1_;
    x_SHUFPS(&x8_, x1_, 85);
    x_MULPS(&x8_, x6_);
    x_MULPS(&x9_, x5_);
    x6_ = x9_;
    x_SHUFPS(&x6_, x9_, 85);
    x_ADDPS(&x6_, x9_);
    x_MULPS(&x8_, x5_);
    x5_ = x8_;
    x_SHUFPS(&x5_, x8_, 85);
    x_ADDSS(&x5_, x8_);
    x_DIVSS(&x5_, x10_);
    x8_ = x5_;
    x_MULSS(&x8_, x5_);
    x8_.q[1] = x7_.q[0];
    x_SHUFPS(&x8_, x7_, 226);
    x_MULPS(&x8_, x7_);
    x9_ = x14_;
    x_DIVSS(&x9_, x8_);
    x10_ = x14_;
    x10_.q[1] = x6_.q[0];
    x_SHUFPS(&x10_, x6_, 226);
    x_DIVPS(&x10_, x8_);
    x6_ = x10_;
    x_MULSS(&x6_, x10_);
    x13_ = x11_;
    x11_ = XLDS(0x67fc290ull, 4);
    x_MULSS(&x11_, x10_);
    x7_ = x10_;
    x_XORPS(&x7_, x4_);
    x_SHUFPS(&x10_, x10_, 85);
    x_MULSS(&x6_, x10_);
    x_ADDSS(&x6_, x9_);
    x_MULSS(&x11_, x10_);
    x8_ = XLDS(0x67fc00cull, 4);
    x_ADDSS(&x10_, x8_);
    x9_ = x11_;
    x_MULSS(&x9_, x11_);
    x12_ = XLDS(0x67fc294ull, 4);
    x_MULSS(&x12_, x6_);
    x_MULSS(&x12_, x10_);
    x10_ = XLDS((R(5)+0x170ull), 16);
    x_ADDSS(&x12_, x9_);
    x_XORPS(&x9_, x9_);
    x_SQRTSS(&x9_, x12_);
    x12_ = XLDS((R(5)+0x150ull), 16);
    x_XORPS(&x4_, x11_);
    x_SUBSS(&x4_, x9_);
    x_SUBSS(&x9_, x11_);
    x11_ = x13_;
    x13_ = XLDS(0x67fc270ull, 4);
    x_UNPCKLPS(&x7_, x9_);
    x_ADDSS(&x6_, x6_);
    x_DIVSS(&x4_, x6_);
    x_DIVSS(&x8_, x5_);
    x_UNPCKLPS(&x5_, x6_);
    x_DIVPS(&x7_, x5_);
    x6_ = x7_;
    x_SHUFPS(&x6_, x7_, 85);
    x_MULSS(&x6_, x7_);
    x_SUBSS(&x6_, x8_);
    x_SHUFPS(&x6_, x7_, 212);
    x_SHUFPS(&x6_, x7_, 82);
    x_MULPS(&x6_, x1_);
    x_MULSS(&x7_, x4_);
    x_SUBSS(&x7_, x8_);
    x_UNPCKLPS(&x4_, x7_);
    x_MULPS(&x4_, x1_);
    goto L_67e784e;
L_67e7834:
    x_XORPS(&x4_, x4_);
    x_XORPS(&x6_, x6_);
    memcpy(&x6_, &x12_, 4);
    x1_ = XLDS(0x67fc0f0ull, 16);
    x_XORPS(&x1_, x12_);
    memcpy(&x4_, &x1_, 4);
    goto L_67e784e;
L_67e784e:
    x1_ = XLDS((R(5)+0x1c0ull), 16);
    x_SHUFPS(&x1_, x1_, 85);
    x5_ = x6_;
    x_SHUFPS(&x5_, x6_, 0);
    x_MULPS(&x5_, x2_);
    x_ADDPS(&x5_, x10_);
    x_SHUFPS(&x6_, x6_, 85);
    x_MULPS(&x6_, x3_);
    x_ADDPS(&x6_, x5_);
    x7_ = x6_;
    x_UNPCKHPD(&x7_, x6_);
    x5_ = x4_;
    x_SHUFPS(&x5_, x4_, 0);
    XSTS((R(5)+0x130ull), x2_, 16);
    x_MULPS(&x5_, x2_);
    x_ADDPS(&x5_, x10_);
    x_SHUFPS(&x4_, x4_, 85);
    XSTS((R(5)+0xb0ull), x3_, 16);
    x_MULPS(&x4_, x3_);
    x_ADDPS(&x4_, x5_);
    x5_ = x4_;
    x_UNPCKHPD(&x5_, x4_);
    rt_ucomi(&F, x7_.f[0], (XLDS((R(5)+0x200ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67e798d; }
    goto L_67e78b2;
L_67e78b2:
    x7_ = x6_;
    x_SHUFPS(&x7_, x6_, 170);
    x_DIVPS(&x6_, x7_);
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x7_ = XLD((R(6)+R(0)+0xd8ull), 16);
    x_MULPS(&x6_, x7_);
    x7_.q[0] = x7_.q[1];
    x_ADDPS(&x7_, x6_);
    x6_ = XLD((R(6)+0xb8ull), 8);
    x_MULPS(&x6_, x7_);
    x_CVTTPS2DQ(&x6_, x6_);
    x_PSHUFD(&x7_, x6_, 85);
    R(0) = (uint32_t)((uint32_t)x7_.q[0]);
    x7_ = XLD((R(6)+0xf8ull), 8);
    x_PSHUFD(&x8_, x7_, 85);
    R(1) = (uint32_t)((uint32_t)x8_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)(LD16((R(6)+0x106ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)(LD16((R(6)+0x108ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e798d; }
    goto L_67e7939;
L_67e7939:
    x_PCMPGTD(&x7_, x6_);
    x_PSHUFD(&x7_, x7_, 80);
    R(2) = (uint32_t)(x_MOVMSKPD(x7_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e798d; }
    goto L_67e794b;
L_67e794b:
    R(1) = (uint32_t)((uint32_t)x6_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e798d; }
    goto L_67e7953;
L_67e7953:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e798d; }
    goto L_67e7958;
L_67e7958:
    R(2) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(2)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(2)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(2)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(1));
    goto L_67e798d;
L_67e798d:
    rt_ucomi(&F, x5_.f[0], (XLDS((R(5)+0x200ull), 4)).f[0]);
    x7_ = XLDS((R(5)+0x1d0ull), 16);
    if (CC_B(&F)) { goto L_67e7a7a; }
    goto L_67e79a1;
L_67e79a1:
    x5_ = x4_;
    x_SHUFPS(&x5_, x4_, 170);
    x_DIVPS(&x4_, x5_);
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x5_ = XLD((R(6)+R(0)+0xd8ull), 16);
    x_MULPS(&x4_, x5_);
    x5_.q[0] = x5_.q[1];
    x_ADDPS(&x5_, x4_);
    x4_ = XLD((R(6)+0xb8ull), 8);
    x_MULPS(&x4_, x5_);
    x_CVTTPS2DQ(&x4_, x4_);
    x_PSHUFD(&x5_, x4_, 85);
    R(0) = (uint32_t)((uint32_t)x5_.q[0]);
    x5_ = XLD((R(6)+0xf8ull), 8);
    x_PSHUFD(&x6_, x5_, 85);
    R(1) = (uint32_t)((uint32_t)x6_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)(LD16((R(6)+0x106ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)(LD16((R(6)+0x108ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e7a7a; }
    goto L_67e7a26;
L_67e7a26:
    x_PCMPGTD(&x5_, x4_);
    x_PSHUFD(&x5_, x5_, 80);
    R(2) = (uint32_t)(x_MOVMSKPD(x5_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e7a7a; }
    goto L_67e7a38;
L_67e7a38:
    R(1) = (uint32_t)((uint32_t)x4_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e7a7a; }
    goto L_67e7a40;
L_67e7a40:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e7a7a; }
    goto L_67e7a45;
L_67e7a45:
    R(2) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(2)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(2)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(2)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(1));
    goto L_67e7a7a;
L_67e7a7a:
    x4_ = x1_;
    x_ANDPS(&x4_, x11_);
    x_ADDSS(&x4_, XLDS(0x67fc00cull, 4));
    x_ANDPS(&x4_, x11_);
    rt_ucomi(&F, x13_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_67e7a9d; }
    goto L_67e7a93;
L_67e7a93:
    x4_ = XLDS(0x67fc010ull, 4);
    goto L_67e7aeb;
L_67e7a9d:
    x3_ = XLDS(0x67fc010ull, 4);
    x_MULPS(&x3_, x7_);
    x4_ = XLDS(0x67fc2a0ull, 16);
    x_MULPS(&x4_, x0_);
    x_ADDPS(&x4_, x3_);
    x3_ = x4_;
    x_SHUFPS(&x3_, x4_, 201);
    x_MULPS(&x4_, x4_);
    x5_ = x4_;
    x_UNPCKHPD(&x5_, x4_);
    x6_ = x4_;
    x_SHUFPS(&x6_, x4_, 85);
    x_ADDSS(&x6_, x5_);
    x_ADDSS(&x6_, x4_);
    x_XORPS(&x5_, x5_);
    x_SQRTSS(&x5_, x6_);
    x4_ = x14_;
    x_DIVSS(&x4_, x5_);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x4_, x3_);
    goto L_67e7aeb;
L_67e7aeb:
    XSTS((R(5)+0xd0ull), x1_, 16);
    x3_ = x4_;
    x_SHUFPS(&x3_, x4_, 201);
    x_MULPS(&x3_, x7_);
    x5_ = x0_;
    x_MULPS(&x5_, x4_);
    x_SUBPS(&x3_, x5_);
    x5_ = x3_;
    x_SHUFPS(&x5_, x3_, 201);
    x_MULPS(&x3_, x3_);
    x6_ = x3_;
    x_SHUFPS(&x6_, x3_, 85);
    x_ADDSS(&x6_, x3_);
    x_SQRTSS(&x9_, x6_);
    rt_ucomi(&F, x13_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_67e7cd0; }
    goto L_67e7b29;
L_67e7b29:
    x8_ = x5_;
    x_SHUFPS(&x8_, x5_, 232);
    x10_ = x4_;
    x_SHUFPS(&x10_, x4_, 232);
    x6_ = XLDS((R(5)+0x170ull), 16);
    x_SHUFPS(&x6_, x6_, 232);
    x2_ = x4_;
    x_MULPS(&x2_, x4_);
    x3_ = x2_;
    x_UNPCKHPD(&x3_, x2_);
    x_ADDSS(&x3_, x2_);
    x_SQRTSS(&x11_, x3_);
    x2_ = x12_;
    x_MULSS(&x2_, x9_);
    x3_ = XLDS(0x67fc0f0ull, 16);
    x_XORPS(&x6_, x3_);
    x_UNPCKLPS(&x12_, x2_);
    x7_ = x12_;
    memcpy(&x7_, &x11_, 4);
    x_MULPS(&x7_, x12_);
    x12_ = x7_;
    x_SHUFPS(&x12_, x7_, 85);
    x_UNPCKLPS(&x11_, x9_);
    x2_ = XLDS(0x67fc280ull, 16);
    x_DIVPS(&x2_, x11_);
    x9_ = x2_;
    x_SHUFPS(&x9_, x2_, 0);
    x_MULPS(&x9_, x10_);
    x10_ = x2_;
    x_SHUFPS(&x10_, x2_, 85);
    x_MULPS(&x10_, x8_);
    x_MULPS(&x9_, x6_);
    x8_ = x9_;
    x_SHUFPS(&x8_, x9_, 85);
    x_ADDPS(&x8_, x9_);
    x_MULPS(&x10_, x6_);
    x6_ = x10_;
    x_SHUFPS(&x6_, x10_, 85);
    x_ADDSS(&x6_, x10_);
    x_DIVSS(&x6_, x12_);
    x9_ = x6_;
    x_MULSS(&x9_, x6_);
    x9_.q[1] = x7_.q[0];
    x_SHUFPS(&x9_, x7_, 226);
    x_MULPS(&x9_, x7_);
    x10_ = x14_;
    x_DIVSS(&x10_, x9_);
    x11_ = x14_;
    x11_.q[1] = x8_.q[0];
    x_SHUFPS(&x11_, x8_, 226);
    x_DIVPS(&x11_, x9_);
    x9_ = x11_;
    x_MULSS(&x9_, x11_);
    x12_ = XLDS(0x67fc290ull, 4);
    x_MULSS(&x12_, x11_);
    x7_ = x11_;
    x_XORPS(&x7_, x3_);
    x_SHUFPS(&x11_, x11_, 85);
    x_MULSS(&x9_, x11_);
    x_ADDSS(&x9_, x10_);
    x_MULSS(&x12_, x11_);
    x8_ = XLDS(0x67fc00cull, 4);
    x_ADDSS(&x11_, x8_);
    x10_ = x12_;
    x_MULSS(&x10_, x12_);
    x13_ = XLDS(0x67fc294ull, 4);
    x_MULSS(&x13_, x9_);
    x_MULSS(&x13_, x11_);
    x_ADDSS(&x13_, x10_);
    x_XORPS(&x10_, x10_);
    x_SQRTSS(&x10_, x13_);
    x_XORPS(&x3_, x12_);
    x_SUBSS(&x3_, x10_);
    x_SUBSS(&x10_, x12_);
    x_UNPCKLPS(&x7_, x10_);
    x10_ = XLDS((R(5)+0x170ull), 16);
    x_ADDSS(&x9_, x9_);
    x_DIVSS(&x3_, x9_);
    x_DIVSS(&x8_, x6_);
    x_UNPCKLPS(&x6_, x9_);
    x_DIVPS(&x7_, x6_);
    x6_ = x7_;
    x_SHUFPS(&x6_, x7_, 85);
    x_MULSS(&x6_, x7_);
    x_SUBSS(&x6_, x8_);
    x_SHUFPS(&x6_, x7_, 212);
    x_SHUFPS(&x6_, x7_, 82);
    x_MULPS(&x6_, x2_);
    x_MULSS(&x7_, x3_);
    x_SUBSS(&x7_, x8_);
    x_UNPCKLPS(&x3_, x7_);
    x_MULPS(&x3_, x2_);
    goto L_67e7cea;
L_67e7cd0:
    x_XORPS(&x3_, x3_);
    x_XORPS(&x6_, x6_);
    memcpy(&x6_, &x12_, 4);
    x2_ = XLDS(0x67fc0f0ull, 16);
    x_XORPS(&x2_, x12_);
    memcpy(&x3_, &x2_, 4);
    goto L_67e7cea;
L_67e7cea:
    x12_ = XLDS((R(5)+0x140ull), 16);
    x11_ = XLDS((R(5)+0x1fcull), 4);
    x2_ = x10_;
    x_UNPCKHPD(&x2_, x10_);
    x7_ = x6_;
    x_SHUFPS(&x7_, x6_, 0);
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x10_);
    x_SHUFPS(&x6_, x6_, 85);
    x_MULPS(&x6_, x5_);
    x_ADDPS(&x6_, x7_);
    x7_ = x6_;
    x_UNPCKHPD(&x7_, x6_);
    x8_ = x3_;
    x_SHUFPS(&x8_, x3_, 0);
    x_MULPS(&x8_, x4_);
    x_ADDPS(&x8_, x10_);
    x_SHUFPS(&x3_, x3_, 85);
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x3_, x8_);
    x4_ = x3_;
    x_UNPCKHPD(&x4_, x3_);
    rt_ucomi(&F, x7_.f[0], (XLDS((R(5)+0x200ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67e7e2c; }
    goto L_67e7d53;
L_67e7d53:
    x5_ = x6_;
    x_SHUFPS(&x5_, x6_, 170);
    x_DIVPS(&x6_, x5_);
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x5_ = XLD((R(6)+R(0)+0xd8ull), 16);
    x_MULPS(&x6_, x5_);
    x5_.q[0] = x5_.q[1];
    x_ADDPS(&x5_, x6_);
    x6_ = XLD((R(6)+0xb8ull), 8);
    x_MULPS(&x6_, x5_);
    x_CVTTPS2DQ(&x5_, x6_);
    x_PSHUFD(&x6_, x5_, 85);
    R(0) = (uint32_t)((uint32_t)x6_.q[0]);
    x6_ = XLD((R(6)+0xf8ull), 8);
    x_PSHUFD(&x7_, x6_, 85);
    R(1) = (uint32_t)((uint32_t)x7_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)(LD16((R(6)+0x106ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)(LD16((R(6)+0x108ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e7e2c; }
    goto L_67e7dd8;
L_67e7dd8:
    x_PCMPGTD(&x6_, x5_);
    x_PSHUFD(&x6_, x6_, 80);
    R(2) = (uint32_t)(x_MOVMSKPD(x6_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e7e2c; }
    goto L_67e7dea;
L_67e7dea:
    R(1) = (uint32_t)((uint32_t)x5_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e7e2c; }
    goto L_67e7df2;
L_67e7df2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e7e2c; }
    goto L_67e7df7;
L_67e7df7:
    R(2) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(2)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(2)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(2)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(1));
    goto L_67e7e2c;
L_67e7e2c:
    rt_ucomi(&F, x4_.f[0], (XLDS((R(5)+0x200ull), 4)).f[0]);
    x7_ = XLDS((R(5)+0x1d0ull), 16);
    if (CC_B(&F)) { goto L_67e7f19; }
    goto L_67e7e40;
L_67e7e40:
    x4_ = x3_;
    x_SHUFPS(&x4_, x3_, 170);
    x_DIVPS(&x3_, x4_);
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x4_ = XLD((R(6)+R(0)+0xd8ull), 16);
    x_MULPS(&x3_, x4_);
    x4_.q[0] = x4_.q[1];
    x_ADDPS(&x4_, x3_);
    x3_ = XLD((R(6)+0xb8ull), 8);
    x_MULPS(&x3_, x4_);
    x_CVTTPS2DQ(&x3_, x3_);
    x_PSHUFD(&x4_, x3_, 85);
    R(0) = (uint32_t)((uint32_t)x4_.q[0]);
    x4_ = XLD((R(6)+0xf8ull), 8);
    x_PSHUFD(&x5_, x4_, 85);
    R(1) = (uint32_t)((uint32_t)x5_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)(LD16((R(6)+0x106ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)(LD16((R(6)+0x108ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e7f19; }
    goto L_67e7ec5;
L_67e7ec5:
    x_PCMPGTD(&x4_, x3_);
    x_PSHUFD(&x4_, x4_, 80);
    R(2) = (uint32_t)(x_MOVMSKPD(x4_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e7f19; }
    goto L_67e7ed7;
L_67e7ed7:
    R(1) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e7f19; }
    goto L_67e7edf;
L_67e7edf:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e7f19; }
    goto L_67e7ee4;
L_67e7ee4:
    R(2) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(2)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(2)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(2)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(1));
    goto L_67e7f19;
L_67e7f19:
    x3_ = XLDS(0x67fc080ull, 16);
    x_MULPS(&x3_, x7_);
    x4_ = XLDS(0x67fc2b0ull, 16);
    x_MULPS(&x4_, x0_);
    x_ADDPS(&x4_, x3_);
    x5_ = x4_;
    x_SHUFPS(&x5_, x4_, 201);
    x_MULPS(&x4_, x4_);
    x3_ = x4_;
    x_UNPCKHPD(&x3_, x4_);
    x6_ = x4_;
    x_SHUFPS(&x6_, x4_, 85);
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x6_, x4_);
    x_XORPS(&x4_, x4_);
    x_SQRTSS(&x4_, x6_);
    x3_ = x14_;
    x_DIVSS(&x3_, x4_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, x5_);
    x4_ = x0_;
    x_MULPS(&x4_, x3_);
    x5_ = x3_;
    x_SHUFPS(&x5_, x3_, 201);
    x_MULPS(&x5_, x7_);
    x_SUBPS(&x4_, x5_);
    x5_ = XLDS((R(5)+0x200ull), 16);
    x_SUBSS(&x5_, x2_);
    x_DIVSS(&x5_, x4_);
    x1_ = XLDS((R(5)+0x150ull), 16);
    x6_ = x1_;
    x_MULSS(&x6_, x1_);
    XSTS((R(5)+0x50ull), x6_, 16);
    x6_ = XLDS(0x67fc190ull, 16);
    x_ANDPS(&x6_, x5_);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_67e8184; }
    goto L_67e7fad;
L_67e7fad:
    x_SHUFPS(&x4_, x4_, 201);
    x6_ = x5_;
    x_SHUFPS(&x6_, x5_, 0);
    x_MULPS(&x6_, x4_);
    x_ADDPS(&x6_, x10_);
    x_MULSS(&x5_, x5_);
    x4_ = XLDS((R(5)+0x50ull), 16);
    x_SUBSS(&x4_, x5_);
    x_SQRTSS(&x4_, x4_);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x3_, x4_);
    x4_ = x6_;
    x_SUBPS(&x4_, x3_);
    x_ADDPS(&x3_, x6_);
    x5_ = x3_;
    x_SHUFPS(&x5_, x3_, 170);
    x_DIVPS(&x3_, x5_);
    R(2) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x6_ = XLD((R(6)+R(2)+0xd8ull), 16);
    x_MULPS(&x3_, x6_);
    x6_.q[0] = x6_.q[1];
    x_ADDPS(&x6_, x3_);
    x5_ = XLD((R(6)+0xb8ull), 8);
    x_MULPS(&x6_, x5_);
    x_CVTTPS2DQ(&x6_, x6_);
    x_PSHUFD(&x3_, x6_, 85);
    R(10) = (uint32_t)((uint32_t)x3_.q[0]);
    x3_ = XLD((R(6)+0xf8ull), 8);
    x_PSHUFD(&x7_, x3_, 85);
    R(8) = (uint32_t)((uint32_t)x7_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(9) = (uint32_t)(LD16((R(6)+0x106ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(9));
    R(11) = (uint32_t)(LD16((R(6)+0x108ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(0) = (uint32_t)R(0); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e80d5; }
    goto L_67e8074;
L_67e8074:
    x7_ = x3_;
    x_PCMPGTD(&x7_, x6_);
    x_PSHUFD(&x7_, x7_, 80);
    R(14) = (uint32_t)(x_MOVMSKPD(x7_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e80d5; }
    goto L_67e808c;
L_67e808c:
    R(11) = (uint32_t)((uint32_t)x6_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e80d5; }
    goto L_67e8096;
L_67e8096:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e80d5; }
    goto L_67e809c;
L_67e809c:
    R(14) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(10) = (uint32_t)((R(10)+R(14)+0x1ull));
    R(14) = LD64((R(6)+0x20ull));
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(15) = (uint32_t)(LD16((R(14)+R(10)*4)));
    R(12) = (uint32_t)(LD16((R(14)+R(10)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(15) = (uint32_t)R(15); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(11) = (uint32_t)R(11); }
    ST16((R(14)+R(10)*4), (uint64_t)(uint16_t)R(15));
    ST16((R(14)+R(10)*4+0x2ull), (uint64_t)(uint16_t)R(11));
    goto L_67e80d5;
L_67e80d5:
    x6_ = x4_;
    x_SHUFPS(&x6_, x4_, 170);
    x_DIVPS(&x4_, x6_);
    x6_ = XLD((R(6)+R(2)+0xd8ull), 16);
    x_MULPS(&x4_, x6_);
    x6_.q[0] = x6_.q[1];
    x_ADDPS(&x6_, x4_);
    x_MULPS(&x5_, x6_);
    x_CVTTPS2DQ(&x4_, x5_);
    x_PSHUFD(&x5_, x4_, 85);
    R(2) = (uint32_t)((uint32_t)x5_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(9) = (uint32_t)R(9); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(9));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e8184; }
    goto L_67e812f;
L_67e812f:
    x_PCMPGTD(&x3_, x4_);
    x_PSHUFD(&x3_, x3_, 80);
    R(1) = (uint32_t)(x_MOVMSKPD(x3_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e8184; }
    goto L_67e8141;
L_67e8141:
    R(0) = (uint32_t)((uint32_t)x4_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e8184; }
    goto L_67e8149;
L_67e8149:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e8184; }
    goto L_67e814e;
L_67e814e:
    R(1) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(1) = (uint32_t)((R(2)+R(1)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)(LD16((R(2)+R(1)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(1)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(0) = (uint32_t)R(0); }
    ST16((R(2)+R(1)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(1)*4+0x2ull), (uint64_t)(uint16_t)R(0));
    goto L_67e8184;
L_67e8184:
    x6_ = XLDS((R(5)+0x1b0ull), 16);
    x_MULSS(&x6_, x6_);
    x3_ = x14_;
    XSTS((R(5)+0xc0ull), x6_, 4);
    x_SUBSS(&x3_, x6_);
    x_XORPS(&x4_, x4_);
    x_SQRTSS(&x4_, x3_);
    x_MULSS(&x4_, XLDS((R(5)+0x150ull), 4));
    x5_ = x2_;
    x_SUBSS(&x5_, x4_);
    x9_ = XLDS((R(5)+0x90ull), 16);
    x3_ = x9_;
    x_CMPSS(&x3_, x9_, 3);
    x7_ = x3_;
    x_ANDPS(&x7_, x5_);
    x_MINSS(&x5_, x9_);
    x8_ = x3_;
    x_ANDNPS(&x8_, x5_);
    x_ORPS(&x8_, x7_);
    x1_ = XLDS((R(5)+0x200ull), 16);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_67e81f0; }
    goto L_67e81eb;
L_67e81eb:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67e8210;
L_67e81f0:
    x_ADDSS(&x2_, x4_);
    x4_ = x3_;
    x_ANDPS(&x4_, x2_);
    x_MAXSS(&x2_, x9_);
    x_ANDNPS(&x3_, x2_);
    x_ORPS(&x3_, x4_);
    rt_ucomi(&F, x3_.f[0], (XLDS((R(5)+0x200ull), 4)).f[0]);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    goto L_67e8210;
L_67e8210:
    x8_ = XLDS((R(5)+0x1d0ull), 16);
    x9_ = XLDS((R(5)+0x100ull), 16);
    x2_ = x9_;
    x_SHUFPS(&x2_, x9_, 201);
    x_MULPS(&x2_, x8_);
    x3_ = x9_;
    x_MULPS(&x3_, x0_);
    x_SUBPS(&x2_, x3_);
    x3_ = x2_;
    x_UNPCKHPD(&x3_, x2_);
    x4_ = x2_;
    x_SHUFPS(&x4_, x2_, 85);
    x_ADDSS(&x4_, x3_);
    x_ADDSS(&x4_, x2_);
    x_XORPS(&x3_, x3_);
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_NE(&F)) { goto L_67e8257; }
    goto L_67e8255;
L_67e8255:
    if (CC_NP(&F)) { goto L_67e828f; }
    goto L_67e8257;
L_67e8257:
    x3_ = x2_;
    x_SHUFPS(&x3_, x2_, 201);
    x_MULPS(&x2_, x2_);
    x4_ = x2_;
    x_UNPCKHPD(&x4_, x2_);
    x5_ = x2_;
    x_SHUFPS(&x5_, x2_, 85);
    x_ADDSS(&x5_, x4_);
    x_ADDSS(&x5_, x2_);
    x_XORPS(&x2_, x2_);
    x_SQRTSS(&x2_, x5_);
    x7_ = x14_;
    x_DIVSS(&x7_, x2_);
    x_SHUFPS(&x7_, x7_, 0);
    x_MULPS(&x7_, x3_);
    goto L_67e8297;
L_67e828f:
    x7_ = XLDS(0x67fc010ull, 4);
    goto L_67e8297;
L_67e8297:
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 201);
    x_MULPS(&x1_, x8_);
    x_MULPS(&x0_, x7_);
    x_SUBPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 201);
    XSTS((R(5)+0x80ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x0_ = x7_;
    x_UNPCKHPD(&x0_, x7_);
    XSTS((R(5)+0x120ull), x0_, 16);
    XSTS((R(5)+0x110ull), x1_, 16);
    x_SHUFPS(&x1_, x1_, 85);
    XSTS((R(5)+0xe0ull), x1_, 16);
    XSTS((R(5)+0xf0ull), x7_, 16);
    if (CC_E(&F)) { goto L_67e8f0c; }
    goto L_67e82e6;
L_67e82e6:
    x2_ = x7_;
    x14_ = XLDS((R(5)+0x150ull), 16);
    x_DIVSS(&x14_, XLDS((R(5)+0x1a0ull), 4));
    x10_ = XLDS((R(5)+0xd0ull), 16);
    x3_ = x10_;
    x_MULSS(&x3_, x10_);
    x8_ = XLDS((R(5)+0x120ull), 16);
    x11_ = x8_;
    x_MULSS(&x11_, x8_);
    x0_ = x3_;
    x_MULSS(&x0_, x11_);
    x6_ = XLDS((R(5)+0x110ull), 16);
    x7_ = x6_;
    x_MULPS(&x7_, x6_);
    x_MULSS(&x3_, x7_);
    x_ADDSS(&x3_, x0_);
    x4_ = x10_;
    x_ADDSS(&x4_, x10_);
    x1_ = XLDS((R(5)+0x180ull), 16);
    x_MULSS(&x4_, x1_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x2_ = x4_;
    x_MULSS(&x2_, x0_);
    x_MULSS(&x2_, x8_);
    x_SUBSS(&x3_, x2_);
    x2_ = x6_;
    x_UNPCKHPD(&x2_, x6_);
    x_MULSS(&x4_, x2_);
    x_MULSS(&x4_, x6_);
    x_SUBSS(&x3_, x4_);
    x4_ = x0_;
    x_MULSS(&x4_, x0_);
    x9_ = XLDS((R(5)+0xc0ull), 4);
    x5_ = x9_;
    x_MULSS(&x5_, x4_);
    x_ADDSS(&x5_, x3_);
    x3_ = x2_;
    x_MULSS(&x3_, x2_);
    x_MULSS(&x9_, x3_);
    x_ADDSS(&x9_, x5_);
    x5_ = x14_;
    x_MULSS(&x5_, x14_);
    x_MULSS(&x4_, x5_);
    XSTS((R(5)+0xffffffffffffffe0ull), x7_, 16);
    x_MULSS(&x4_, x7_);
    x_SUBSS(&x9_, x4_);
    x4_ = x5_;
    x_ADDSS(&x4_, x5_);
    XSTS((R(5)+0x10ull), x4_, 16);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x4_, x8_);
    x_MULSS(&x4_, x2_);
    x_MULSS(&x4_, x6_);
    x_ADDSS(&x4_, x9_);
    XSTS((R(5)+0x20ull), x5_, 16);
    XSTS((R(5)), x11_, 16);
    x_MULSS(&x5_, x11_);
    XSTS((R(5)+0x30ull), x5_, 16);
    x_MULSS(&x3_, x5_);
    x_SUBSS(&x4_, x3_);
    x_XORPS(&x3_, x3_);
    x_SQRTSS(&x3_, x4_);
    x4_ = x10_;
    x_MULSS(&x4_, x6_);
    x7_ = XLDS((R(5)+0x1b0ull), 16);
    x5_ = x7_;
    x_MULSS(&x5_, x2_);
    x_ADDSS(&x5_, x4_);
    x4_ = x14_;
    x_MULSS(&x4_, x0_);
    x_MULSS(&x4_, x6_);
    x_SUBSS(&x5_, x4_);
    x4_ = x14_;
    x_MULSS(&x4_, x8_);
    x_MULSS(&x2_, x4_);
    x9_ = x4_;
    x_ADDSS(&x2_, x5_);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x10_, x8_);
    x_SUBSS(&x0_, x10_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLDS(0x67fc180ull, 16));
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x0_, x3_);
    x_SHUFPS(&x2_, x2_, 0);
    x_DIVPS(&x0_, x2_);
    x11_ = x0_;
    x_ANDPS(&x0_, XLDS(0x67fc190ull, 16));
    x3_ = XLDS(0x67fc1a0ull, 16);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 1);
    x_DIVPS(&x3_, x0_);
    x_ANDPS(&x3_, x1_);
    x2_ = x1_;
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x5_ = x0_;
    x_MULPS(&x5_, x0_);
    x3_ = XLDS(0x67fc1b0ull, 16);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, XLDS(0x67fc1c0ull, 16));
    x4_ = XLDS(0x67fc1d0ull, 16);
    x_MULPS(&x4_, x0_);
    x_ADDPS(&x4_, XLDS(0x67fc1e0ull, 16));
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x3_, x4_);
    x4_ = XLDS(0x67fc1f0ull, 16);
    x_MULPS(&x4_, x0_);
    x_ADDPS(&x4_, XLDS(0x67fc200ull, 16));
    x_MULPS(&x4_, x5_);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x3_, x5_);
    x5_ = XLDS(0x67fc210ull, 16);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x5_, XLDS(0x67fc220ull, 16));
    x_ADDPS(&x4_, x5_);
    x_ADDPS(&x4_, x3_);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x4_, x2_);
    x_ADDPS(&x4_, x2_);
    x0_ = XLDS(0x67fc230ull, 16);
    x_SUBPS(&x0_, x4_);
    x_ANDPS(&x0_, x1_);
    x_ANDNPS(&x1_, x4_);
    x_ORPS(&x1_, x0_);
    { XMM t_ = x11_; x_PSRLD(&t_, immx(30)); x11_ = t_; }
    { XMM t_ = x11_; x_PSLLD(&t_, immx(30)); x11_ = t_; }
    x_PAND(&x11_, XLDS(0x67fc0f0ull, 16));
    x_PXOR(&x11_, x1_);
    x_ADDPS(&x11_, x11_);
    x12_ = x11_;
    x_SHUFPS(&x12_, x11_, 85);
    x0_ = x11_;
    R(4) -= 8; STS64(R(4), 0x67e853full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_67ec480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x13_ = x0_;
    x10_ = x9_;
    x_MULSS(&x9_, x0_);
    x_SUBSS(&x9_, x7_);
    x7_ = x14_;
    x_MULSS(&x7_, x6_);
    x0_ = x11_;
    R(4) -= 8; STS64(R(4), 0x67e8562ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_67ec6d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x7_;
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x1_, x9_);
    x8_ = XLDS((R(5)+0x160ull), 16);
    x_DIVSS(&x8_, x1_);
    XSTS((R(5)+0xffffffffffffffc0ull), x14_, 16);
    x6_ = x14_;
    x_SHUFPS(&x6_, x14_, 0);
    x14_ = x6_;
    x_MULPS(&x14_, XLDS((R(5)+0xf0ull), 16));
    x_SHUFPS(&x13_, x13_, 0);
    x_MULPS(&x13_, x14_);
    x_ADDPS(&x13_, XLDS((R(5)+0x1c0ull), 16));
    x_MULPS(&x6_, XLDS((R(5)+0x80ull), 16));
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x0_, x13_);
    x_SHUFPS(&x8_, x8_, 0);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x8_, x15_);
    x13_ = XLDS((R(5)+0x200ull), 16);
    x0_ = x13_;
    x_SHUFPS(&x0_, x8_, 48);
    x9_ = x8_;
    x_SHUFPS(&x9_, x0_, 132);
    x0_ = x12_;
    R(4) -= 8; STS64(R(4), 0x67e85e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_67ec480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = x0_;
    XSTS((R(5)+0x60ull), x10_, 16);
    x_MULSS(&x10_, x0_);
    x_SUBSS(&x10_, XLDS((R(5)+0x1b0ull), 4));
    x0_ = x12_;
    R(4) -= 8; STS64(R(4), 0x67e8608ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_67ec6d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(5)+0xffffffffffffffd0ull), x7_, 16);
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x7_, x10_);
    x1_ = XLDS((R(5)+0x160ull), 16);
    x_DIVSS(&x1_, x7_);
    x_SHUFPS(&x11_, x11_, 0);
    XSTS((R(5)+0xfffffffffffffff0ull), x14_, 16);
    x_MULPS(&x11_, x14_);
    x_ADDPS(&x11_, XLDS((R(5)+0x1c0ull), 16));
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0xd0ull), x6_, 16);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x0_, x11_);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x1_, x15_);
    x10_ = XLDS((R(5)+0x1d0ull), 16);
    x_SHUFPS(&x13_, x1_, 48);
    x0_ = x1_;
    x_SHUFPS(&x0_, x13_, 132);
    x3_ = x9_;
    x_SUBPS(&x3_, XLDS((R(5)+0x1e0ull), 16));
    x2_ = x3_;
    x_MULPS(&x2_, x3_);
    x4_ = x2_;
    x_SHUFPS(&x4_, x2_, 85);
    x_ADDSS(&x4_, x2_);
    x2_.q[0] = x2_.q[1];
    x_ADDSS(&x2_, x4_);
    x_SQRTSS(&x2_, x2_);
    x4_ = XLDS(0x67fc010ull, 4);
    x_DIVSS(&x4_, x2_);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x4_, x3_);
    x_MULPS(&x4_, x10_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 85);
    x_ADDSS(&x2_, x4_);
    x4_.q[0] = x4_.q[1];
    x_ADDSS(&x4_, x2_);
    x_XORPS(&x2_, x2_);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_67e87c4; }
    goto L_67e86c4;
L_67e86c4:
    x_MULPS(&x3_, x10_);
    x4_ = x3_;
    x_SHUFPS(&x4_, x3_, 85);
    x_ADDSS(&x4_, x3_);
    x3_.q[0] = x3_.q[1];
    x_ADDSS(&x3_, x4_);
    x4_ = XLDS((R(5)+0x1a0ull), 16);
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_67e87c4; }
    goto L_67e86ea;
L_67e86ea:
    x_SHUFPS(&x9_, x9_, 170);
    x_DIVPS(&x8_, x9_);
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x3_ = XLD((R(6)+R(0)+0xd8ull), 16);
    x_MULPS(&x8_, x3_);
    x3_.q[0] = x3_.q[1];
    x_ADDPS(&x3_, x8_);
    x4_ = XLD((R(6)+0xb8ull), 8);
    x_MULPS(&x4_, x3_);
    x_CVTTPS2DQ(&x3_, x4_);
    x_PSHUFD(&x4_, x3_, 85);
    R(0) = (uint32_t)((uint32_t)x4_.q[0]);
    x4_ = XLD((R(6)+0xf8ull), 8);
    x_PSHUFD(&x5_, x4_, 85);
    R(1) = (uint32_t)((uint32_t)x5_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)(LD16((R(6)+0x106ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)(LD16((R(6)+0x108ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e87c4; }
    goto L_67e8770;
L_67e8770:
    x_PCMPGTD(&x4_, x3_);
    x_PSHUFD(&x4_, x4_, 80);
    R(2) = (uint32_t)(x_MOVMSKPD(x4_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e87c4; }
    goto L_67e8782;
L_67e8782:
    R(1) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e87c4; }
    goto L_67e878a;
L_67e878a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e87c4; }
    goto L_67e878f;
L_67e878f:
    R(2) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(2)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(2)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(2)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(1));
    goto L_67e87c4;
L_67e87c4:
    x3_ = x0_;
    x_SUBPS(&x3_, XLDS((R(5)+0x1e0ull), 16));
    x4_ = x3_;
    x_MULPS(&x4_, x3_);
    x5_ = x4_;
    x_SHUFPS(&x5_, x4_, 85);
    x_ADDSS(&x5_, x4_);
    x4_.q[0] = x4_.q[1];
    x_ADDSS(&x4_, x5_);
    x_SQRTSS(&x4_, x4_);
    x5_ = XLDS(0x67fc010ull, 4);
    x_DIVSS(&x5_, x4_);
    x_SHUFPS(&x5_, x5_, 0);
    x_MULPS(&x5_, x3_);
    x_MULPS(&x5_, x10_);
    x4_ = x5_;
    x_SHUFPS(&x4_, x5_, 85);
    x_ADDSS(&x4_, x5_);
    x5_.q[0] = x5_.q[1];
    x_ADDSS(&x5_, x4_);
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_67e8918; }
    goto L_67e881c;
L_67e881c:
    x_MULPS(&x3_, x10_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x_ADDSS(&x2_, x3_);
    x3_.q[0] = x3_.q[1];
    x_ADDSS(&x3_, x2_);
    x2_ = XLDS((R(5)+0x1a0ull), 16);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_67e8918; }
    goto L_67e8842;
L_67e8842:
    x_SHUFPS(&x0_, x0_, 170);
    x_DIVPS(&x1_, x0_);
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLD((R(6)+R(0)+0xd8ull), 16);
    x_MULPS(&x1_, x0_);
    x0_.q[0] = x0_.q[1];
    x_ADDPS(&x0_, x1_);
    x1_ = XLD((R(6)+0xb8ull), 8);
    x_MULPS(&x1_, x0_);
    x_CVTTPS2DQ(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 85);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = XLD((R(6)+0xf8ull), 8);
    x_PSHUFD(&x2_, x1_, 85);
    R(1) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)(LD16((R(6)+0x106ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)(LD16((R(6)+0x108ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e8918; }
    goto L_67e88c4;
L_67e88c4:
    x_PCMPGTD(&x1_, x0_);
    x_PSHUFD(&x1_, x1_, 80);
    R(2) = (uint32_t)(x_MOVMSKPD(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e8918; }
    goto L_67e88d6;
L_67e88d6:
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e8918; }
    goto L_67e88de;
L_67e88de:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e8918; }
    goto L_67e88e3;
L_67e88e3:
    R(2) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(2)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(2)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(2)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(1));
    goto L_67e8918;
L_67e8918:
    x2_ = XLDS((R(5)+0x1c0ull), 16);
    x0_ = x2_;
    x_MULSS(&x0_, x2_);
    x1_ = XLDS((R(5)), 16);
    x_MULSS(&x1_, x0_);
    x7_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, x1_);
    x1_ = x2_;
    x9_ = x2_;
    x_ADDSS(&x1_, x2_);
    x3_ = XLDS((R(5)+0x180ull), 16);
    x_MULSS(&x1_, x3_);
    x2_ = x1_;
    x4_ = XLDS((R(5)+0xf0ull), 16);
    x_MULSS(&x2_, x4_);
    x6_ = XLDS((R(5)+0x120ull), 16);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x0_, x2_);
    x8_ = XLDS((R(5)+0xe0ull), 16);
    x_MULSS(&x1_, x8_);
    x5_ = XLDS((R(5)+0x110ull), 16);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x0_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x4_);
    x10_ = XLDS((R(5)+0xc0ull), 4);
    x2_ = x10_;
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x10_, x0_);
    x_ADDSS(&x10_, x2_);
    x2_ = XLDS((R(5)+0x20ull), 16);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x2_, x7_);
    x_SUBSS(&x10_, x2_);
    x1_ = XLDS((R(5)+0x10ull), 16);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x1_, x10_);
    x2_ = XLDS((R(5)+0x30ull), 16);
    x_MULSS(&x2_, x0_);
    x_SUBSS(&x1_, x2_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x5_);
    x7_ = XLDS((R(5)+0x1b0ull), 16);
    x2_ = x7_;
    x_MULSS(&x2_, x8_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x2_, x1_);
    x5_ = XLDS((R(5)+0x60ull), 16);
    x1_ = x5_;
    x10_ = x5_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x2_);
    x_MULSS(&x3_, x4_);
    x2_ = x9_;
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x3_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, XLDS(0x67fc180ull, 16));
    x_SHUFPS(&x3_, x3_, 0);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    x_DIVPS(&x3_, x1_);
    x11_ = x3_;
    x_ANDPS(&x3_, XLDS(0x67fc190ull, 16));
    x2_ = XLDS(0x67fc1a0ull, 16);
    x0_ = x2_;
    x_CMPPS(&x0_, x3_, 1);
    x_DIVPS(&x2_, x3_);
    x_ANDPS(&x2_, x0_);
    x1_ = x0_;
    x_ANDNPS(&x1_, x3_);
    x_ORPS(&x1_, x2_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x5_ = x2_;
    x_MULPS(&x5_, x2_);
    x3_ = XLDS(0x67fc1b0ull, 16);
    x_MULPS(&x3_, x2_);
    x_ADDPS(&x3_, XLDS(0x67fc1c0ull, 16));
    x4_ = XLDS(0x67fc1d0ull, 16);
    x_MULPS(&x4_, x2_);
    x_ADDPS(&x4_, XLDS(0x67fc1e0ull, 16));
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x3_, x4_);
    x4_ = XLDS(0x67fc1f0ull, 16);
    x_MULPS(&x4_, x2_);
    x_ADDPS(&x4_, XLDS(0x67fc200ull, 16));
    x_MULPS(&x4_, x5_);
    x_MULPS(&x5_, x5_);
    x_MULPS(&x3_, x5_);
    x5_ = XLDS(0x67fc210ull, 16);
    x_MULPS(&x5_, x2_);
    x_ADDPS(&x5_, XLDS(0x67fc220ull, 16));
    x_ADDPS(&x4_, x5_);
    x_ADDPS(&x4_, x3_);
    x_MULPS(&x4_, x2_);
    x_MULPS(&x4_, x1_);
    x_ADDPS(&x4_, x1_);
    x1_ = XLDS(0x67fc230ull, 16);
    x_SUBPS(&x1_, x4_);
    x_ANDPS(&x1_, x0_);
    x_ANDNPS(&x0_, x4_);
    x_ORPS(&x0_, x1_);
    { XMM t_ = x11_; x_PSRLD(&t_, immx(30)); x11_ = t_; }
    { XMM t_ = x11_; x_PSLLD(&t_, immx(30)); x11_ = t_; }
    x_PAND(&x11_, XLDS(0x67fc0f0ull, 16));
    x_PXOR(&x11_, x0_);
    x_ADDPS(&x11_, x11_);
    x12_ = x11_;
    x_SHUFPS(&x12_, x11_, 85);
    x0_ = x11_;
    R(4) -= 8; STS64(R(4), 0x67e8b37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_67ec480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x13_ = x0_;
    x6_ = x10_;
    x_MULSS(&x6_, x0_);
    x_SUBSS(&x6_, x7_);
    x0_ = x11_;
    R(4) -= 8; STS64(R(4), 0x67e8b50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_67ec6d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = x7_;
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x1_, x6_);
    x8_ = XLDS((R(5)+0x160ull), 16);
    x10_ = x8_;
    x_DIVSS(&x10_, x1_);
    x_SHUFPS(&x13_, x13_, 0);
    x14_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    x_MULPS(&x13_, x14_);
    x_ADDPS(&x13_, x9_);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, XLDS((R(5)+0xd0ull), 16));
    x_ADDPS(&x0_, x13_);
    x_SHUFPS(&x10_, x10_, 0);
    x_MULPS(&x10_, x0_);
    x_ADDPS(&x10_, x15_);
    x9_ = XLDS((R(5)+0x200ull), 16);
    x0_ = x9_;
    x_SHUFPS(&x0_, x10_, 48);
    x6_ = x10_;
    x_SHUFPS(&x6_, x0_, 132);
    x0_ = x12_;
    R(4) -= 8; STS64(R(4), 0x67e8bc0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_67ec480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = x0_;
    x13_ = XLDS((R(5)+0x60ull), 16);
    x_MULSS(&x13_, x0_);
    x_SUBSS(&x13_, XLDS((R(5)+0x1b0ull), 4));
    x0_ = x12_;
    R(4) -= 8; STS64(R(4), 0x67e8be0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_67ec6d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x7_, x13_);
    x_DIVSS(&x8_, x7_);
    x_SHUFPS(&x11_, x11_, 0);
    x_MULPS(&x11_, x14_);
    x_ADDPS(&x11_, XLDS((R(5)+0x1c0ull), 16));
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, XLDS((R(5)+0xd0ull), 16));
    x_ADDPS(&x0_, x11_);
    x_SHUFPS(&x8_, x8_, 0);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x8_, x15_);
    x_SHUFPS(&x9_, x8_, 48);
    x5_ = x8_;
    x0_ = x8_;
    x_SHUFPS(&x0_, x9_, 132);
    x2_ = x6_;
    x_SUBPS(&x2_, XLDS((R(5)+0x1e0ull), 16));
    x1_ = x2_;
    x_MULPS(&x1_, x2_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 85);
    x_ADDSS(&x3_, x1_);
    x1_.q[0] = x1_.q[1];
    x_ADDSS(&x1_, x3_);
    x_SQRTSS(&x1_, x1_);
    x14_ = XLDS(0x67fc010ull, 4);
    x3_ = x14_;
    x_DIVSS(&x3_, x1_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, x2_);
    x8_ = XLDS((R(5)+0x1d0ull), 16);
    x_MULPS(&x3_, x8_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_ADDSS(&x1_, x3_);
    x3_.q[0] = x3_.q[1];
    x_ADDSS(&x3_, x1_);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_67e8d94; }
    goto L_67e8c95;
L_67e8c95:
    x_MULPS(&x2_, x8_);
    x3_ = x2_;
    x_SHUFPS(&x3_, x2_, 85);
    x_ADDSS(&x3_, x2_);
    x2_.q[0] = x2_.q[1];
    x_ADDSS(&x2_, x3_);
    x3_ = XLDS((R(5)+0x1a0ull), 16);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_67e8d94; }
    goto L_67e8cbb;
L_67e8cbb:
    x_SHUFPS(&x6_, x6_, 170);
    x_DIVPS(&x10_, x6_);
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x2_ = XLD((R(6)+R(0)+0xd8ull), 16);
    x_MULPS(&x10_, x2_);
    x2_.q[0] = x2_.q[1];
    x_ADDPS(&x2_, x10_);
    x3_ = XLD((R(6)+0xb8ull), 8);
    x_MULPS(&x3_, x2_);
    x_CVTTPS2DQ(&x2_, x3_);
    x_PSHUFD(&x3_, x2_, 85);
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    x3_ = XLD((R(6)+0xf8ull), 8);
    x_PSHUFD(&x4_, x3_, 85);
    R(1) = (uint32_t)((uint32_t)x4_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)(LD16((R(6)+0x106ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)(LD16((R(6)+0x108ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e8d94; }
    goto L_67e8d40;
L_67e8d40:
    x_PCMPGTD(&x3_, x2_);
    x_PSHUFD(&x3_, x3_, 80);
    R(2) = (uint32_t)(x_MOVMSKPD(x3_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e8d94; }
    goto L_67e8d52;
L_67e8d52:
    R(1) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e8d94; }
    goto L_67e8d5a;
L_67e8d5a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e8d94; }
    goto L_67e8d5f;
L_67e8d5f:
    R(2) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(2)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(2)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(2)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(1));
    goto L_67e8d94;
L_67e8d94:
    x2_ = x0_;
    x_SUBPS(&x2_, XLDS((R(5)+0x1e0ull), 16));
    x3_ = x2_;
    x_MULPS(&x3_, x2_);
    x4_ = x3_;
    x_SHUFPS(&x4_, x3_, 85);
    x_ADDSS(&x4_, x3_);
    x3_.q[0] = x3_.q[1];
    x_ADDSS(&x3_, x4_);
    x_SQRTSS(&x3_, x3_);
    x4_ = x14_;
    x_DIVSS(&x4_, x3_);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x4_, x2_);
    x_MULPS(&x4_, x8_);
    x3_ = x4_;
    x_SHUFPS(&x3_, x4_, 85);
    x_ADDSS(&x3_, x4_);
    x4_.q[0] = x4_.q[1];
    x_ADDSS(&x4_, x3_);
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    x12_ = XLDS((R(5)+0x140ull), 16);
    x11_ = XLDS((R(5)+0x1fcull), 4);
    x9_ = XLDS((R(5)+0x100ull), 16);
    x10_ = XLDS((R(5)+0x170ull), 16);
    x7_ = XLDS((R(5)+0xf0ull), 16);
    if (CC_B(&F)) { goto L_67e8f0c; }
    goto L_67e8e10;
L_67e8e10:
    x_MULPS(&x2_, x8_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_ADDSS(&x1_, x2_);
    x2_.q[0] = x2_.q[1];
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(5)+0x1a0ull), 16);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_67e8f0c; }
    goto L_67e8e36;
L_67e8e36:
    x_SHUFPS(&x0_, x0_, 170);
    x_DIVPS(&x5_, x0_);
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLD((R(6)+R(0)+0xd8ull), 16);
    x_MULPS(&x5_, x0_);
    x0_.q[0] = x0_.q[1];
    x_ADDPS(&x0_, x5_);
    x1_ = XLD((R(6)+0xb8ull), 8);
    x_MULPS(&x1_, x0_);
    x_CVTTPS2DQ(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 85);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = XLD((R(6)+0xf8ull), 8);
    x_PSHUFD(&x2_, x1_, 85);
    R(1) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)(LD16((R(6)+0x106ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)(LD16((R(6)+0x108ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e8f0c; }
    goto L_67e8eb8;
L_67e8eb8:
    x_PCMPGTD(&x1_, x0_);
    x_PSHUFD(&x1_, x1_, 80);
    R(2) = (uint32_t)(x_MOVMSKPD(x1_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e8f0c; }
    goto L_67e8eca;
L_67e8eca:
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e8f0c; }
    goto L_67e8ed2;
L_67e8ed2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e8f0c; }
    goto L_67e8ed7;
L_67e8ed7:
    R(2) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(2)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(2)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(2)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(1));
    goto L_67e8f0c;
L_67e8f0c:
    x2_ = XLDS(0x67fc0f0ull, 16);
    x_XORPS(&x2_, x9_);
    x0_ = x9_;
    x_MULPS(&x0_, x9_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 85);
    x_ADDSS(&x1_, x0_);
    x0_.q[0] = x0_.q[1];
    x_ADDSS(&x0_, x1_);
    x_SQRTSS(&x0_, x0_);
    x1_ = x14_;
    x_DIVSS(&x1_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    XSTS((R(5)+0x160ull), x2_, 16);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x1_, x8_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_ADDSS(&x0_, x1_);
    x1_.q[0] = x1_.q[1];
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0x180ull), x0_, 16);
    rt_ucomi(&F, x1_.f[0], (XLDS((R(5)+0x21cull), 4)).f[0]);
    x_XORPS(&x5_, x5_);
    if (CC_AE(&F)) { goto L_67e918e; }
    goto L_67e8f7b;
L_67e8f7b:
    x0_ = x9_;
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 85);
    x_ADDSS(&x1_, x0_);
    x0_.q[0] = x0_.q[1];
    x_ADDSS(&x0_, x1_);
    x2_ = XLDS(0x67fc0f0ull, 16);
    x1_ = x0_;
    x_XORPS(&x1_, x2_);
    x_CMPSS(&x0_, x1_, 4);
    x_ANDPS(&x1_, x0_);
    x3_ = XLDS(0x67fc270ull, 4);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x0_, x1_);
    x_XORPS(&x4_, x4_);
    x1_ = x0_;
    x3_ = XLDS(0x67fc190ull, 16);
    x_ANDPS(&x3_, x0_);
    x_CMPSS(&x0_, x4_, 1);
    x4_ = XLDS(0x67fc00cull, 4);
    x_ANDPS(&x4_, x0_);
    x_ANDNPS(&x0_, x14_);
    x_ORPS(&x0_, x4_);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x1_, x9_);
    x_MULSS(&x3_, XLDS((R(5)+0x150ull), 4));
    x_DIVSS(&x3_, XLDS((R(5)+0x1a0ull), 4));
    x5_ = x1_;
    x_XORPS(&x5_, x2_);
    x4_ = x7_;
    x_MULPS(&x4_, x5_);
    x6_ = x4_;
    x_SHUFPS(&x6_, x4_, 85);
    x_ADDSS(&x6_, x4_);
    x4_.q[0] = x4_.q[1];
    x_ADDSS(&x4_, x6_);
    x13_ = XLDS((R(5)+0x80ull), 16);
    x_MULPS(&x5_, x13_);
    x6_ = x5_;
    x_SHUFPS(&x6_, x5_, 85);
    x_ADDSS(&x6_, x5_);
    x5_.q[0] = x5_.q[1];
    x_ADDSS(&x5_, x6_);
    x_MULSS(&x3_, x3_);
    x6_ = x3_;
    x_XORPS(&x6_, x2_);
    x_XORPS(&x4_, x2_);
    x_DIVSS(&x4_, x5_);
    x7_ = x4_;
    x_XORPS(&x7_, x2_);
    x_DIVSS(&x6_, x5_);
    x_SUBSS(&x7_, x6_);
    x5_ = XLDS(0x67fc2c0ull, 16);
    x_UNPCKLPS(&x5_, x7_);
    x_SUBSS(&x4_, x6_);
    x_SUBSS(&x4_, x7_);
    x6_ = XLDS(0x67fc2d0ull, 16);
    x_UNPCKLPS(&x6_, x4_);
    x4_ = x6_;
    x_MULPS(&x4_, x6_);
    x7_ = x4_;
    x_SHUFPS(&x7_, x4_, 85);
    x_ADDSS(&x7_, x4_);
    x_XORPS(&x4_, x4_);
    x_SQRTSS(&x4_, x7_);
    x7_ = x14_;
    x_DIVSS(&x7_, x4_);
    x_SHUFPS(&x7_, x7_, 0);
    x_MULPS(&x7_, x6_);
    x_XORPS(&x2_, x7_);
    x_SHUFPS(&x2_, x7_, 212);
    x_SHUFPS(&x2_, x7_, 82);
    x_MULPS(&x5_, x2_);
    x6_ = x5_;
    x_SHUFPS(&x6_, x5_, 85);
    x_ADDPS(&x6_, x5_);
    x4_ = x6_;
    x_SHUFPS(&x4_, x6_, 0);
    x_MULPS(&x4_, x2_);
    x_MULSS(&x6_, x6_);
    x_SUBSS(&x3_, x6_);
    x_SQRTSS(&x3_, x3_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, x7_);
    x7_ = XLDS((R(5)+0xf0ull), 16);
    x2_ = x4_;
    x_ADDPS(&x2_, x3_);
    x_SUBPS(&x4_, x3_);
    x3_ = x2_;
    x_SHUFPS(&x3_, x2_, 0);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x3_, x1_);
    x_SHUFPS(&x2_, x2_, 85);
    x_MULPS(&x2_, x13_);
    x_ADDPS(&x2_, x3_);
    x_SUBPS(&x2_, x9_);
    x3_ = x2_;
    x_MULPS(&x3_, x2_);
    x5_ = x3_;
    x_SHUFPS(&x5_, x3_, 85);
    x_ADDSS(&x5_, x3_);
    x3_.q[0] = x3_.q[1];
    x_ADDSS(&x3_, x5_);
    x_SQRTSS(&x3_, x3_);
    x5_ = x14_;
    x_DIVSS(&x5_, x3_);
    x_SHUFPS(&x5_, x5_, 0);
    x_MULPS(&x5_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x5_, x0_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 0);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x2_, x1_);
    x_SHUFPS(&x4_, x4_, 85);
    x_MULPS(&x4_, x13_);
    x_ADDPS(&x4_, x2_);
    x_SUBPS(&x4_, x9_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_ADDSS(&x2_, x1_);
    x1_.q[0] = x1_.q[1];
    x_ADDSS(&x1_, x2_);
    x_SQRTSS(&x1_, x1_);
    x2_ = x14_;
    x_DIVSS(&x2_, x1_);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x2_, x0_);
    x0_ = XLDS((R(5)+0x190ull), 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x5_, x0_);
    x_MULPS(&x0_, x2_);
    XSTS((R(5)+0x180ull), x0_, 16);
    goto L_67e918e;
L_67e918e:
    x0_ = XLD((R(6)+R(3)*4+0xc8ull), 4);
    x1_ = XLDS(0x67fc080ull, 16);
    x_SHUFPS(&x1_, x0_, 132);
    XSTS((R(5)+0x190ull), x5_, 16);
    x0_ = x5_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLDS((R(5)+0x160ull), 16));
    x2_ = x1_;
    x_UNPCKLPS(&x2_, x0_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x1_, 17);
    x_SHUFPS(&x3_, x1_, 226);
    x_ADDPS(&x3_, x2_);
    x_UNPCKHPS(&x1_, x0_);
    x_ADDPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_DIVSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_67e92ed; }
    goto L_67e91e7;
L_67e91e7:
    rt_ucomi(&F, x14_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_67e92ed; }
    goto L_67e91f1;
L_67e91f1:
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLDS((R(5)+0x190ull), 16));
    x_ADDPS(&x1_, x9_);
    x2_ = x1_;
    x_UNPCKHPD(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (XLDS((R(5)+0x200ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67e92ed; }
    goto L_67e9214;
L_67e9214:
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 170);
    x_DIVPS(&x1_, x2_);
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x2_ = XLD((R(6)+R(0)+0xd8ull), 16);
    x_MULPS(&x1_, x2_);
    x2_.q[0] = x2_.q[1];
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(6)+0xb8ull), 8);
    x_MULPS(&x1_, x2_);
    x_CVTTPS2DQ(&x1_, x1_);
    x_PSHUFD(&x2_, x1_, 85);
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    x2_ = XLD((R(6)+0xf8ull), 8);
    x_PSHUFD(&x3_, x2_, 85);
    R(1) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)(LD16((R(6)+0x106ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)(LD16((R(6)+0x108ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e92ed; }
    goto L_67e9299;
L_67e9299:
    x_PCMPGTD(&x2_, x1_);
    x_PSHUFD(&x2_, x2_, 80);
    R(2) = (uint32_t)(x_MOVMSKPD(x2_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e92ed; }
    goto L_67e92ab;
L_67e92ab:
    R(1) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e92ed; }
    goto L_67e92b3;
L_67e92b3:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e92ed; }
    goto L_67e92b8;
L_67e92b8:
    R(2) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(2)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(2)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(2)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(1));
    goto L_67e92ed;
L_67e92ed:
    x2_ = XLD((R(6)+R(3)*4+0xd0ull), 4);
    x1_ = XLDS(0x67fc080ull, 16);
    x_SHUFPS(&x1_, x2_, 132);
    x2_ = XLDS((R(5)+0x190ull), 16);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, XLDS((R(5)+0x160ull), 16));
    x3_ = x1_;
    x_UNPCKLPS(&x3_, x2_);
    x4_ = x2_;
    x_SHUFPS(&x4_, x1_, 17);
    x_SHUFPS(&x4_, x1_, 226);
    x_ADDPS(&x4_, x3_);
    x_UNPCKHPS(&x1_, x2_);
    x_ADDPS(&x1_, x4_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_DIVSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x6_ = XLDS((R(5)+0xb0ull), 16);
    if (CC_B(&F)) { goto L_67e9468; }
    goto L_67e9347;
L_67e9347:
    rt_ucomi(&F, x14_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_67e9468; }
    goto L_67e9351;
L_67e9351:
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLDS((R(5)+0x190ull), 16));
    x_ADDPS(&x1_, x9_);
    x0_ = x1_;
    x_UNPCKHPD(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (XLDS((R(5)+0x200ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67e9468; }
    goto L_67e9374;
L_67e9374:
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 170);
    x_DIVPS(&x1_, x0_);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    x0_ = XLD((R(6)+R(3)+0xd8ull), 16);
    x_MULPS(&x1_, x0_);
    x0_.q[0] = x0_.q[1];
    x_ADDPS(&x0_, x1_);
    x1_ = XLD((R(6)+0xb8ull), 8);
    x_MULPS(&x1_, x0_);
    x_CVTTPS2DQ(&x1_, x1_);
    x_PSHUFD(&x0_, x1_, 85);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = XLD((R(6)+0xf8ull), 8);
    x_PSHUFD(&x2_, x0_, 85);
    R(1) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)(LD16((R(6)+0x106ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(1));
    R(8) = (uint32_t)(LD16((R(6)+0x108ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e947e; }
    goto L_67e93fd;
L_67e93fd:
    x2_ = x0_;
    x_PCMPGTD(&x2_, x1_);
    x_PSHUFD(&x2_, x2_, 80);
    R(9) = (uint32_t)(x_MOVMSKPD(x2_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x13_ = XLDS((R(5)+0x130ull), 16);
    if (CC_E(&F)) { goto L_67e9486; }
    goto L_67e941d;
L_67e941d:
    R(8) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67e9486; }
    goto L_67e9427;
L_67e9427:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67e9486; }
    goto L_67e942d;
L_67e942d:
    R(9) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(2) = (uint32_t)((R(2)+R(9)+0x1ull));
    R(9) = LD64((R(6)+0x20ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(10) = (uint32_t)(LD16((R(9)+R(2)*4)));
    R(11) = (uint32_t)(LD16((R(9)+R(2)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(10) = (uint32_t)R(10); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(8) = (uint32_t)R(8); }
    ST16((R(9)+R(2)*4), (uint64_t)(uint16_t)R(10));
    ST16((R(9)+R(2)*4+0x2ull), (uint64_t)(uint16_t)R(8));
    goto L_67e9486;
L_67e9468:
    x0_ = XLD((R(6)+0xf8ull), 8);
    R(1) = (uint32_t)(LD16((R(6)+0x106ull)));
    R(0) = (uint32_t)(LD16((R(6)+0x108ull)));
    goto L_67e947e;
L_67e947e:
    x13_ = XLDS((R(5)+0x130ull), 16);
    goto L_67e9486;
L_67e9486:
    R(2) = (uint32_t)(XLANE16(x0_, 2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(8));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_67e9d7e; }
    goto L_67e94b6;
L_67e94b6:
    R(3) = (uint32_t)((uint64_t)(uint16_t)R(8));
    x1_ = x7_;
    x7_ = x8_;
    x_MULPS(&x7_, x10_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 85);
    x_ADDSS(&x0_, x7_);
    x7_.q[0] = x7_.q[1];
    x_ADDSS(&x7_, x0_);
    x_SHUFPS(&x7_, x7_, 0);
    x2_ = XLDS((R(5)+0x150ull), 16);
    x_DIVSS(&x2_, XLDS((R(5)+0x1a0ull), 4));
    x0_ = XLDS((R(5)+0x120ull), 16);
    x_MULSS(&x0_, x2_);
    XSTS((R(5)+0x120ull), x0_, 16);
    x0_ = XLDS((R(5)+0x110ull), 16);
    x_MULSS(&x0_, x2_);
    XSTS((R(5)+0x110ull), x0_, 16);
    x0_ = XLDS((R(5)+0xe0ull), 16);
    x_MULSS(&x0_, x2_);
    XSTS((R(5)+0xe0ull), x0_, 16);
    XSTS((R(5)+0xc0ull), x2_, 16);
    x_MULSS(&x2_, x1_);
    XSTS((R(5)+0x200ull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_67e95c6;
L_67e9540:
    x14_ = XLDS(0x67fc010ull, 4);
    goto L_67e9549;
L_67e9549:
    R(0) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(1) = (uint32_t)((R(3)+R(0)));
    R(2) = (uint32_t)((R(3)+R(0)+0x1ull));
    R(0) = LD64((R(6)+0x20ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (uint32_t)(LD16((R(0)+R(2)*4)));
    R(9) = (uint32_t)(LD16((R(0)+R(2)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(9) = (uint32_t)R(9); }
    ST16((R(0)+R(2)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(0)+R(2)*4+0x2ull), (uint64_t)(uint16_t)R(9));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)(LD16((R(0)+R(1)*4)));
    R(8) = (uint32_t)(LD16((R(0)+R(1)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(8) = (uint32_t)R(8); }
    ST16((R(0)+R(1)*4), (uint64_t)(uint16_t)R(2));
    ST16((R(0)+R(1)*4+0x2ull), (uint64_t)(uint16_t)R(8));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(6)+0x108ull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(3)+0x1ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x12_ = XLDS((R(5)+0x140ull), 16);
    if (CC_GE(&F)) { goto L_67e9d75; }
    goto L_67e95c6;
L_67e95c6:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x110ull)));
    x0_ = XLD((R(6)+R(0)*4+0xc8ull), 4);
    x11_ = XLD((R(6)+R(0)*4+0xd0ull), 4);
    x_XORPS(&x1_, x1_);
    x1_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(3));
    x_MULSS(&x1_, XLD((R(6)+0xc4ull), 4));
    x_SUBSS(&x11_, x0_);
    x_MULSS(&x11_, x1_);
    x_ADDSS(&x11_, x0_);
    x0_ = x11_;
    x_XORPS(&x0_, XLDS(0x67fc0f0ull, 16));
    x1_ = XLDS(0x67fc080ull, 16);
    x_SHUFPS(&x1_, x0_, 132);
    x0_ = x1_;
    x_MULPS(&x0_, XLDS((R(5)+0x160ull), 16));
    x5_ = XLDS((R(5)+0x190ull), 16);
    x2_ = x5_;
    x_MULPS(&x2_, x1_);
    x3_ = x0_;
    x_UNPCKLPS(&x3_, x2_);
    x4_ = x2_;
    x_SHUFPS(&x4_, x0_, 17);
    x_SHUFPS(&x4_, x0_, 226);
    x_ADDPS(&x4_, x3_);
    x_UNPCKHPS(&x0_, x2_);
    x_ADDPS(&x0_, x4_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 85);
    x2_ = x0_;
    x_DIVSS(&x2_, x3_);
    rt_ucomi(&F, x2_.f[0], (XLDS(0x67fc300ull, 4)).f[0]);
    R(12) = (R(12) & ~0xFFFFull) | (uint16_t)(0x7fffull);
    R(15) = (R(15) & ~0xFFFFull) | (uint16_t)(0x8000ull);
    if (CC_B(&F)) { goto L_67e96e4; }
    goto L_67e9666;
L_67e9666:
    rt_ucomi(&F, x14_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_67e96e4; }
    goto L_67e966c;
L_67e966c:
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x2_, x9_);
    x3_ = x2_;
    x_UNPCKHPD(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (XLD((R(6)+0x100ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67e96e4; }
    goto L_67e9687;
L_67e9687:
    R(1) = R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x4_ = XLD((R(6)+R(1)+0xd8ull), 16);
    x_DIVSS(&x2_, x3_);
    x_MULSS(&x2_, x4_);
    x4_.q[0] = x4_.q[1];
    x_ADDSS(&x4_, x2_);
    x_MULSS(&x4_, XLD((R(6)+0xb8ull), 4));
    R(1) = (uint32_t)(LD32((R(6)+0xf8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x_XORPS(&x2_, x2_);
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(1));
    x3_ = x2_;
    x_MINSS(&x3_, x4_);
    x_CMPSS(&x4_, x4_, 3);
    x5_ = x4_;
    x_ANDNPS(&x5_, x3_);
    x_ANDPS(&x4_, x2_);
    x_ORPS(&x4_, x5_);
    x_MAXSS(&x4_, XLDS(0x67fc300ull, 4));
    R(15) = (uint32_t)(CVTT32((double)(x4_).f[0]));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_67e96e4;
L_67e96e4:
    x_MULPS(&x1_, XLDS((R(5)+0x180ull), 16));
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_ADDSS(&x2_, x1_);
    x1_.q[0] = x1_.q[1];
    x_ADDSS(&x1_, x2_);
    x_DIVSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x67fc300ull, 4)).f[0]);
    x5_ = XLDS((R(5)+0x150ull), 16);
    if (CC_B(&F)) { goto L_67e97a7; }
    goto L_67e9715;
L_67e9715:
    rt_ucomi(&F, x14_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_67e97a7; }
    goto L_67e971f;
L_67e971f:
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, XLDS((R(5)+0x180ull), 16));
    x_ADDPS(&x0_, x9_);
    x1_ = x0_;
    x_UNPCKHPD(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (XLD((R(6)+0x100ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67e97a7; }
    goto L_67e973e;
L_67e973e:
    R(1) = R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x2_ = XLD((R(6)+R(1)+0xd8ull), 16);
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x0_, x2_);
    x2_.q[0] = x2_.q[1];
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x2_, XLD((R(6)+0xb8ull), 4));
    R(1) = (uint32_t)(LD32((R(6)+0xf8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(1));
    x1_ = x0_;
    x_MINSS(&x1_, x2_);
    x_CMPSS(&x2_, x2_, 3);
    x3_ = x2_;
    x_ANDNPS(&x3_, x1_);
    x_ANDPS(&x2_, x0_);
    x_ORPS(&x2_, x3_);
    x_MAXSS(&x2_, XLDS(0x67fc300ull, 4));
    R(1) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(12) = (uint32_t)R(12); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(15) = (uint32_t)R(15); }
    goto L_67e97a7;
L_67e97a7:
    x0_ = x11_;
    x1_ = XLDS(0x67fc2e0ull, 16);
    x0_.q[1] = x1_.q[0];
    x_SHUFPS(&x0_, x1_, 226);
    x1_ = x7_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, x8_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 85);
    x_ADDSS(&x2_, x0_);
    x0_.q[0] = x0_.q[1];
    x_ADDSS(&x0_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x0_);
    x_SUBPS(&x1_, x10_);
    x2_ = x13_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, x6_);
    x0_ = x2_;
    x_UNPCKLPS(&x0_, x1_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x2_, 17);
    x_SHUFPS(&x3_, x2_, 226);
    x_ADDPS(&x3_, x0_);
    x_UNPCKHPS(&x2_, x1_);
    x_ADDPS(&x2_, x3_);
    x0_ = x11_;
    x1_ = XLDS(0x67fc2f0ull, 16);
    x0_.q[1] = x1_.q[0];
    x_SHUFPS(&x0_, x1_, 226);
    x1_ = x7_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, x8_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 85);
    x_ADDSS(&x3_, x0_);
    x0_.q[0] = x0_.q[1];
    x_ADDSS(&x0_, x3_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x0_);
    x_SUBPS(&x1_, x10_);
    x0_ = x13_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, x6_);
    x3_ = x0_;
    x_UNPCKLPS(&x3_, x1_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x0_, 17);
    x_SHUFPS(&x4_, x0_, 226);
    x_ADDPS(&x4_, x3_);
    x_UNPCKHPS(&x0_, x1_);
    x_ADDPS(&x0_, x4_);
    x_SUBPS(&x0_, x2_);
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 85);
    x_ADDSS(&x3_, x1_);
    x_SQRTSS(&x3_, x3_);
    x1_ = x14_;
    x_DIVSS(&x1_, x3_);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = x1_;
    x_XORPS(&x0_, XLDS(0x67fc0f0ull, 16));
    x_SHUFPS(&x0_, x1_, 212);
    x_SHUFPS(&x0_, x1_, 82);
    x_MULPS(&x2_, x0_);
    x3_ = x2_;
    x_SHUFPS(&x3_, x2_, 85);
    x_ADDPS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_67e9a00; }
    goto L_67e98b0;
L_67e98b0:
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 0);
    x_MULPS(&x0_, x2_);
    x_MULSS(&x3_, x3_);
    x2_ = XLDS((R(5)+0x50ull), 16);
    x_SUBSS(&x2_, x3_);
    x_SQRTSS(&x2_, x2_);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x1_, x2_);
    x3_ = x0_;
    x_ADDPS(&x3_, x1_);
    x2_ = x3_;
    x2_.q[1] = x3_.q[0];
    x_MULPS(&x2_, x13_);
    x_ADDPS(&x2_, x10_);
    x_SHUFPS(&x3_, x3_, 85);
    x_MULPS(&x3_, x6_);
    x_ADDPS(&x3_, x2_);
    x4_ = x3_;
    x_UNPCKHPD(&x4_, x3_);
    x2_ = XLD((R(6)+0x100ull), 4);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_67e9973; }
    goto L_67e9903;
L_67e9903:
    R(1) = R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x5_ = XLD((R(6)+R(1)+0xd8ull), 16);
    x_DIVSS(&x3_, x4_);
    x_MULSS(&x3_, x5_);
    x5_.q[0] = x5_.q[1];
    x_ADDSS(&x5_, x3_);
    x_MULSS(&x5_, XLD((R(6)+0xb8ull), 4));
    R(1) = (uint32_t)(LD32((R(6)+0xf8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x_XORPS(&x3_, x3_);
    x3_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(1));
    x4_ = x3_;
    x_MINSS(&x4_, x5_);
    x_CMPSS(&x5_, x5_, 3);
    x6_ = x5_;
    x_ANDNPS(&x6_, x4_);
    x_ANDPS(&x5_, x3_);
    x_ORPS(&x5_, x6_);
    x6_ = XLDS((R(5)+0xb0ull), 16);
    x_MAXSS(&x5_, XLDS(0x67fc300ull, 4));
    R(1) = (uint32_t)(CVTT32((double)(x5_).f[0]));
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(12) = (uint32_t)R(12); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(15) = (uint32_t)R(15); }
    goto L_67e9973;
L_67e9973:
    x_SUBPS(&x0_, x1_);
    x1_ = x0_;
    x1_.q[1] = x0_.q[0];
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x1_, x10_);
    x_SHUFPS(&x0_, x0_, 85);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_UNPCKHPD(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_67e9a00; }
    goto L_67e999a;
L_67e999a:
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x2_ = XLD((R(6)+R(0)+0xd8ull), 16);
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x0_, x2_);
    x2_.q[0] = x2_.q[1];
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x2_, XLD((R(6)+0xb8ull), 4));
    R(0) = (uint32_t)(LD32((R(6)+0xf8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x1_ = x0_;
    x_MINSS(&x1_, x2_);
    x_CMPSS(&x2_, x2_, 3);
    x3_ = x2_;
    x_ANDNPS(&x3_, x1_);
    x_ANDPS(&x2_, x0_);
    x_ORPS(&x2_, x3_);
    x_MAXSS(&x2_, XLDS(0x67fc300ull, 4));
    R(0) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(12) = (uint32_t)R(12); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(15) = (uint32_t)R(15); }
    goto L_67e9a00;
L_67e9a00:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e9a03ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e9540; }
    goto L_67e9a09;
L_67e9a09:
    x0_ = XLD((R(6)+0x100ull), 4);
    x_MULSS(&x11_, x0_);
    XSTS((R(4)+0x30ull), x11_, 4);
    x1_ = x9_;
    x2_ = x8_;
    x3_ = XLDS((R(5)+0xc0ull), 16);
    x4_ = XLDS((R(5)+0xf0ull), 16);
    x5_ = XLDS((R(5)+0x80ull), 16);
    R(4) -= 8; STS64(R(4), 0x67e9a3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_67e6380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = x0_;
    x14_ = x0_;
    x_SHUFPS(&x14_, x0_, 85);
    x6_ = XLD((R(6)+0x100ull), 4);
    x9_ = x8_;
    x8_ = XLDS((R(5)+0x40ull), 16);
    x_ADDSS(&x8_, x6_);
    R(4) -= 8; STS64(R(4), 0x67e9a67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_67ec480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x13_ = x0_;
    x10_ = XLDS((R(5)+0x120ull), 16);
    x_MULSS(&x10_, x0_);
    x_SUBSS(&x10_, XLDS((R(5)+0x1b0ull), 4));
    x0_ = x12_;
    R(4) -= 8; STS64(R(4), 0x67e9a8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_67ec6d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(5)+0x110ull), 16);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x1_, x10_);
    x2_ = x8_;
    x_DIVSS(&x2_, x1_);
    x_MULSS(&x0_, XLDS((R(5)+0xe0ull), 4));
    x_MULSS(&x13_, XLDS((R(5)+0x200ull), 4));
    x_ADDSS(&x13_, XLDS((R(5)+0x1c0ull), 4));
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x13_, x2_);
    x_ADDSS(&x13_, x15_);
    x15_ = x13_;
    x_UNPCKLPS(&x15_, x11_);
    x15_.q[1] = x6_.q[0];
    x0_ = x14_;
    R(4) -= 8; STS64(R(4), 0x67e9ae0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_67ec480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = x0_;
    x0_ = x14_;
    R(4) -= 8; STS64(R(4), 0x67e9aedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_67ec6d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x15_;
    x_SUBPS(&x1_, XLDS((R(5)+0x1e0ull), 16));
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x3_ = x2_;
    x_SHUFPS(&x3_, x2_, 85);
    x_ADDSS(&x3_, x2_);
    x2_.q[0] = x2_.q[1];
    x_ADDSS(&x2_, x3_);
    x_SQRTSS(&x2_, x2_);
    x14_ = XLDS(0x67fc010ull, 4);
    x3_ = x14_;
    x_DIVSS(&x3_, x2_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x3_, x9_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x_ADDSS(&x2_, x3_);
    x3_.q[0] = x3_.q[1];
    x_ADDSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (XLDS(0x67fc300ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_67e9be5; }
    goto L_67e9b4f;
L_67e9b4f:
    x_MULPS(&x1_, x9_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_ADDSS(&x2_, x1_);
    x1_.q[0] = x1_.q[1];
    x_ADDSS(&x1_, x2_);
    x2_ = XLDS((R(5)+0x1a0ull), 16);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_67e9be5; }
    goto L_67e9b71;
L_67e9b71:
    x15_.q[0] = x15_.q[1];
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x110ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = XLD((R(6)+R(0)+0xd8ull), 16);
    x_DIVSS(&x13_, x15_);
    x_MULSS(&x13_, x1_);
    x1_.q[0] = x1_.q[1];
    x_ADDSS(&x1_, x13_);
    x_MULSS(&x1_, XLD((R(6)+0xb8ull), 4));
    R(0) = (uint32_t)(LD32((R(6)+0xf8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x_XORPS(&x2_, x2_);
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x3_ = x2_;
    x_MINSS(&x3_, x1_);
    x_CMPSS(&x1_, x1_, 3);
    x4_ = x1_;
    x_ANDNPS(&x4_, x3_);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x4_);
    x_MAXSS(&x1_, XLDS(0x67fc300ull, 4));
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(12) = (uint32_t)R(12); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(15) = (uint32_t)R(15); }
    goto L_67e9be5;
L_67e9be5:
    x9_ = XLDS((R(5)+0x100ull), 16);
    x10_ = XLDS((R(5)+0x170ull), 16);
    x13_ = XLDS((R(5)+0x130ull), 16);
    x1_ = XLDS((R(5)+0x120ull), 16);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x1_, XLDS((R(5)+0x1b0ull), 4));
    x2_ = XLDS((R(5)+0x110ull), 16);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_DIVSS(&x8_, x2_);
    x_MULSS(&x0_, XLDS((R(5)+0xe0ull), 4));
    x_MULSS(&x12_, XLDS((R(5)+0x200ull), 4));
    x_ADDSS(&x12_, XLDS((R(5)+0x1c0ull), 4));
    x_ADDSS(&x12_, x0_);
    x_MULSS(&x12_, x8_);
    x15_ = XLDS((R(5)+0xa0ull), 16);
    x_ADDSS(&x12_, x15_);
    x0_ = x12_;
    x_UNPCKLPS(&x0_, x11_);
    x0_.q[1] = x6_.q[0];
    x1_ = x0_;
    x_SUBPS(&x1_, XLDS((R(5)+0x1e0ull), 16));
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x3_ = x2_;
    x_SHUFPS(&x3_, x2_, 85);
    x_ADDSS(&x3_, x2_);
    x2_.q[0] = x2_.q[1];
    x_ADDSS(&x2_, x3_);
    x_SQRTSS(&x2_, x2_);
    x3_ = x14_;
    x_DIVSS(&x3_, x2_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, x1_);
    x8_ = XLDS((R(5)+0x1d0ull), 16);
    x_MULPS(&x3_, x8_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x_ADDSS(&x2_, x3_);
    x3_.q[0] = x3_.q[1];
    x_ADDSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (XLDS(0x67fc300ull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_67e9cd0; }
    goto L_67e9cbd;
L_67e9cbd:
    x6_ = XLDS((R(5)+0xb0ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e9cc4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e9549;
L_67e9cd0:
    x_MULPS(&x1_, x8_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_ADDSS(&x2_, x1_);
    x1_.q[0] = x1_.q[1];
    x_ADDSS(&x1_, x2_);
    x2_ = XLDS((R(5)+0x1a0ull), 16);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    x6_ = XLDS((R(5)+0xb0ull), 16);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e9cf7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e9549; }
    goto L_67e9cfd;
L_67e9cfd:
    x0_.q[0] = x0_.q[1];
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x110ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = XLD((R(6)+R(0)+0xd8ull), 16);
    x_DIVSS(&x12_, x0_);
    x_MULSS(&x12_, x1_);
    x1_.q[0] = x1_.q[1];
    x_ADDSS(&x1_, x12_);
    x_MULSS(&x1_, XLD((R(6)+0xb8ull), 4));
    R(0) = (uint32_t)(LD32((R(6)+0xf8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x2_ = x0_;
    x_MINSS(&x2_, x1_);
    x_CMPSS(&x1_, x1_, 3);
    x3_ = x1_;
    x_ANDNPS(&x3_, x2_);
    x_ANDPS(&x1_, x0_);
    x_ORPS(&x1_, x3_);
    x_MAXSS(&x1_, XLDS(0x67fc300ull, 4));
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(12) = (uint32_t)R(12); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(15) = (uint32_t)R(15); }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67e9d70ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e9549;
L_67e9d75:
    x11_ = XLDS((R(5)+0x1fcull), 4);
    goto L_67e9d7e;
L_67e9d7e:
    R(8) = LD64((R(6)+0xf8ull));
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(LD16((R(6)+0x106ull)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_67ea38e; }
    goto L_67e9dbd;
L_67e9dbd:
    { XMM t_ = {0}; t_.q[0] = R(8) & ~0ull; x3_ = t_; }
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x110ull)));
    x0_ = XLD((R(6)+R(2)*4+0xc8ull), 4);
    x1_ = XLD((R(6)+R(2)*4+0xd0ull), 4);
    x2_ = XLD((R(6)+0xc4ull), 4);
    XSTS((R(5)+0x1c0ull), x2_, 4);
    x_SUBSS(&x1_, x0_);
    x2_ = XLDS((R(5)+0x90ull), 16);
    x_SHUFPS(&x2_, x15_, 48);
    x6_ = x15_;
    x_SHUFPS(&x6_, x2_, 132);
    x4_ = XLD((R(6)+0x100ull), 4);
    x_MULSS(&x11_, x11_);
    x2_ = XLDS(0x67fc010ull, 4);
    x7_ = x6_;
    x_MULPS(&x7_, x2_);
    x5_ = x7_;
    x_SHUFPS(&x5_, x7_, 85);
    x_ADDPS(&x5_, x7_);
    x7_.q[0] = x7_.q[1];
    x_ADDPS(&x7_, x5_);
    XSTS((R(5)+0x1b0ull), x7_, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(9) = LD64((R(6)+0x20ull));
    STS32((R(5)+0x200ull), (uint64_t)(uint32_t)R(1));
    R(10) = (uint32_t)((uint64_t)(uint16_t)R(1));
    R(11) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(3) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    x_XORPS(&x7_, x7_);
    x7_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(3));
    STS64((R(5)+0x180ull), R(8));
    R(3) = (uint32_t)((R(8)+R(10)+0x1ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_67e9f43;
L_67e9e80:
    x10_ = x14_;
    x_UNPCKHPD(&x10_, x14_);
    x_DIVSS(&x14_, x10_);
    x_MULSS(&x14_, x5_);
    x_ADDSS(&x14_, x3_);
    x_MULSS(&x14_, x8_);
    x3_ = x7_;
    x_MINSS(&x3_, x14_);
    x_CMPSS(&x14_, x14_, 3);
    x5_ = x14_;
    x_ANDNPS(&x5_, x3_);
    x_ANDPS(&x14_, x7_);
    x_ORPS(&x14_, x5_);
    x_MAXSS(&x14_, XLDS(0x67fc300ull, 4));
    R(8) = (uint32_t)(CVTT32((double)(x14_).f[0]));
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(15) = (uint32_t)R(15); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(14), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(14) = (uint32_t)R(14); }
    goto L_67e9ed8;
L_67e9ed8:
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)(LD16((R(9)+R(13)*4)));
    R(7) = (uint32_t)(LD16((R(9)+R(13)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(7) = (uint32_t)R(7); }
    ST16((R(9)+R(13)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(9)+R(13)*4+0x2ull), (uint64_t)(uint16_t)R(7));
    R(8) = (uint32_t)(LD16((R(9)+R(12)*4)));
    R(7) = (uint32_t)(LD16((R(9)+R(12)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(7) = (uint32_t)R(7); }
    ST16((R(9)+R(12)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(9)+R(12)*4+0x2ull), (uint64_t)(uint16_t)R(7));
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x14_ = XLDS(0x67fc010ull, 4);
    if (CC_AE(&F)) { goto L_67ea39a; }
    goto L_67e9f43;
L_67e9f43:
    R(8) = (uint32_t)((R(10)+0x1ull));
    x_XORPS(&x3_, x3_);
    x3_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(8));
    x_MULSS(&x3_, XLDS((R(5)+0x1c0ull), 4));
    x_MULSS(&x3_, x1_);
    x_ADDSS(&x3_, x0_);
    x5_ = x4_;
    x_MULSS(&x5_, x3_);
    x8_ = x5_;
    x_SUBSS(&x8_, x12_);
    x_MULSS(&x8_, x8_);
    x9_ = x11_;
    x10_ = x11_;
    x_SUBSS(&x10_, x8_);
    x_XORPS(&x8_, x8_);
    x_SQRTSS(&x8_, x10_);
    x13_ = x15_;
    x_SUBSS(&x13_, x8_);
    x_UNPCKLPS(&x13_, x5_);
    x2_ = x15_;
    x_ADDSS(&x8_, x15_);
    x_UNPCKLPS(&x8_, x5_);
    x5_ = x3_;
    x_XORPS(&x5_, XLDS(0x67fc0f0ull, 16));
    x10_ = XLDS(0x67fc080ull, 16);
    x_SHUFPS(&x10_, x5_, 132);
    x5_ = x10_;
    x_MULPS(&x5_, x10_);
    x11_ = x5_;
    x_SHUFPS(&x11_, x5_, 85);
    x_ADDSS(&x11_, x5_);
    x5_.q[0] = x5_.q[1];
    x_ADDSS(&x5_, x11_);
    x_SQRTSS(&x5_, x5_);
    x11_ = x14_;
    x_DIVSS(&x14_, x5_);
    x_SHUFPS(&x14_, x14_, 0);
    x_MULPS(&x14_, x10_);
    x_MULPS(&x14_, x6_);
    x5_ = x14_;
    x_SHUFPS(&x5_, x14_, 85);
    x_ADDSS(&x5_, x14_);
    x14_.q[0] = x14_.q[1];
    x_ADDSS(&x14_, x5_);
    x13_.q[1] = x4_.q[0];
    x8_.q[1] = x4_.q[0];
    x_MULSS(&x14_, x14_);
    x15_ = XLDS((R(5)+0x70ull), 16);
    rt_ucomi(&F, x15_.f[0], (x14_).f[0]);
    if (CC_AE(&F)) { goto L_67ea040; }
    goto L_67ea022;
L_67ea022:
    x14_ = x8_;
    x15_ = x2_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_67ea20b; }
    goto L_67ea033;
L_67ea033:
    goto L_67ea290;
L_67ea040:
    { XMM t_ = {0}; t_.q[0] = x3_.q[0]; x3_ = t_; }
    x_SHUFPS(&x3_, XLDS(0x67fc090ull, 16), 226);
    x5_ = x3_;
    x_MULPS(&x5_, x3_);
    x10_ = x5_;
    x_SHUFPS(&x10_, x5_, 85);
    x_ADDSS(&x10_, x5_);
    x5_.q[0] = x5_.q[1];
    x_ADDSS(&x5_, x10_);
    x_XORPS(&x10_, x10_);
    x_SQRTSS(&x10_, x5_);
    x5_ = x11_;
    x_DIVSS(&x5_, x10_);
    x_SHUFPS(&x5_, x5_, 0);
    x_MULPS(&x5_, x3_);
    x3_ = x6_;
    x_MULPS(&x3_, x5_);
    x10_ = x3_;
    x_SHUFPS(&x10_, x3_, 85);
    x_ADDPS(&x10_, x3_);
    x3_.q[0] = x3_.q[1];
    x_ADDPS(&x3_, x10_);
    x_UNPCKLPS(&x3_, XLDS((R(5)+0x1b0ull), 16));
    x10_ = x3_;
    x_MULPS(&x10_, x3_);
    x11_ = x10_;
    x_SHUFPS(&x11_, x10_, 0);
    x12_ = x11_;
    memcpy(&x12_, &x15_, 4);
    x_ADDPS(&x11_, x10_);
    memcpy(&x10_, &x14_, 4);
    x_SUBPS(&x12_, x10_);
    x_SHUFPS(&x11_, x12_, 1);
    x_SHUFPS(&x11_, x12_, 226);
    x_SQRTPS(&x12_, x11_);
    x10_ = x12_;
    x_MULPS(&x10_, x12_);
    x11_ = x10_;
    x_SHUFPS(&x11_, x10_, 85);
    rt_ucomi(&F, x11_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_67ea110; }
    goto L_67ea0ee;
L_67ea0ee:
    x14_ = x8_;
    x12_ = XLDS((R(5)+0x140ull), 16);
    x15_ = x2_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ea290; }
    goto L_67ea107;
L_67ea107:
    goto L_67ea20b;
L_67ea110:
    x15_ = x12_;
    x_SHUFPS(&x15_, x12_, 85);
    x_DIVPS(&x3_, x15_);
    x14_ = x3_;
    x_SHUFPS(&x14_, x3_, 85);
    x_SUBSS(&x11_, x10_);
    x_XORPS(&x10_, x10_);
    x_SQRTSS(&x10_, x11_);
    x11_ = x12_;
    x_MULSS(&x11_, x10_);
    x_DIVSS(&x11_, x15_);
    x_MULSS(&x10_, x11_);
    x_DIVSS(&x10_, x12_);
    x_SHUFPS(&x10_, x10_, 0);
    x_MULPS(&x10_, x3_);
    x15_ = x3_;
    x_XORPS(&x15_, XLDS(0x67fc0f0ull, 16));
    x12_ = x14_;
    x_UNPCKLPS(&x12_, x15_);
    x_SHUFPS(&x11_, x11_, 0);
    x_MULPS(&x12_, x11_);
    x_ADDPS(&x12_, x10_);
    x15_ = x12_;
    x_SHUFPS(&x15_, x12_, 0);
    x_MULPS(&x15_, x5_);
    x_SHUFPS(&x12_, x12_, 85);
    x2_ = XLDS(0x67fc010ull, 4);
    x_MULPS(&x12_, x2_);
    x_ADDPS(&x12_, x15_);
    x15_ = x12_;
    x_UNPCKHPD(&x15_, x12_);
    rt_ucomi(&F, x15_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_67ea1ab; }
    goto L_67ea1a7;
L_67ea1a7:
    x13_ = x12_;
    goto L_67ea1ab;
L_67ea1ab:
    x_XORPS(&x14_, XLDS(0x67fc0f0ull, 16));
    x_UNPCKLPS(&x14_, x3_);
    x_MULPS(&x14_, x11_);
    x_ADDPS(&x14_, x10_);
    x3_ = x14_;
    x_SHUFPS(&x3_, x14_, 0);
    x_MULPS(&x5_, x3_);
    x_SHUFPS(&x14_, x14_, 85);
    x2_ = XLDS(0x67fc010ull, 4);
    x_MULPS(&x14_, x2_);
    x_ADDPS(&x14_, x5_);
    x3_ = x14_;
    x_UNPCKHPD(&x3_, x14_);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_67ea1f2; }
    goto L_67ea1ee;
L_67ea1ee:
    x14_ = x8_;
    goto L_67ea1f2;
L_67ea1f2:
    x15_ = XLDS((R(5)+0xa0ull), 16);
    x12_ = XLDS((R(5)+0x140ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ea290; }
    goto L_67ea20b;
L_67ea20b:
    x3_ = x13_;
    x_SUBPS(&x3_, XLDS((R(5)+0x1e0ull), 16));
    x5_ = x3_;
    x_MULPS(&x5_, x3_);
    x8_ = x5_;
    x_SHUFPS(&x8_, x5_, 85);
    x_ADDSS(&x8_, x5_);
    x5_.q[0] = x5_.q[1];
    x_ADDSS(&x5_, x8_);
    x_SQRTSS(&x5_, x5_);
    x8_ = XLDS(0x67fc010ull, 4);
    x_DIVSS(&x8_, x5_);
    x_SHUFPS(&x8_, x8_, 0);
    x_MULPS(&x8_, x3_);
    x_MULPS(&x8_, XLDS((R(5)+0x1d0ull), 16));
    x3_ = x8_;
    x_SHUFPS(&x3_, x8_, 85);
    x_ADDSS(&x3_, x8_);
    x8_.q[0] = x8_.q[1];
    x_ADDSS(&x8_, x3_);
    rt_ucomi(&F, x8_.f[0], (XLDS((R(5)+0x21cull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_67ea290; }
    goto L_67ea276;
L_67ea276:
    R(14) = (R(14) & ~0xFFFFull) | (uint16_t)(0x8000ull);
    R(15) = (R(15) & ~0xFFFFull) | (uint16_t)(0x7fffull);
    x11_ = x9_;
    goto L_67ea302;
L_67ea290:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x10_ = x13_;
    x_UNPCKHPD(&x10_, x13_);
    x5_ = XLD((R(6)+R(2)+0xd8ull), 16);
    x3_ = x5_;
    x_UNPCKHPD(&x3_, x5_);
    x8_ = XLD((R(6)+0xb8ull), 4);
    x_DIVSS(&x13_, x10_);
    x_MULSS(&x13_, x5_);
    x_ADDSS(&x13_, x3_);
    x_MULSS(&x13_, x8_);
    x10_ = x7_;
    x_MINSS(&x10_, x13_);
    x_CMPSS(&x13_, x13_, 3);
    x11_ = x13_;
    x_ANDNPS(&x11_, x10_);
    x_ANDPS(&x13_, x7_);
    x_ORPS(&x13_, x11_);
    x_MAXSS(&x13_, XLDS(0x67fc300ull, 4));
    R(15) = (uint32_t)(CVTT32((double)(x13_).f[0]));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x11_ = x9_;
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67ea2fcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e9e80; }
    goto L_67ea302;
L_67ea302:
    x3_ = x14_;
    x_SUBPS(&x3_, XLDS((R(5)+0x1e0ull), 16));
    x5_ = x3_;
    x_MULPS(&x5_, x3_);
    x8_ = x5_;
    x_SHUFPS(&x8_, x5_, 85);
    x_ADDSS(&x8_, x5_);
    x5_.q[0] = x5_.q[1];
    x_ADDSS(&x5_, x8_);
    x_SQRTSS(&x5_, x5_);
    x8_ = XLDS(0x67fc010ull, 4);
    x_DIVSS(&x8_, x5_);
    x_SHUFPS(&x8_, x8_, 0);
    x_MULPS(&x8_, x3_);
    x_MULPS(&x8_, XLDS((R(5)+0x1d0ull), 16));
    x3_ = x8_;
    x_SHUFPS(&x3_, x8_, 85);
    x_ADDSS(&x3_, x8_);
    x8_.q[0] = x8_.q[1];
    x_ADDSS(&x8_, x3_);
    rt_ucomi(&F, x8_.f[0], (XLDS((R(5)+0x21cull), 4)).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67ea36bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e9ed8; }
    goto L_67ea371;
L_67ea371:
    x5_ = XLD((R(6)+R(2)+0xd8ull), 16);
    x3_ = x5_;
    x_UNPCKHPD(&x3_, x5_);
    x8_ = XLD((R(6)+0xb8ull), 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67ea389ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67e9e80;
L_67ea38e:
    R(2) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(9) = LD64((R(6)+0x20ull));
    goto L_67ea3a7;
L_67ea39a:
    R(1) = (uint32_t)(LDS32((R(5)+0x200ull)));
    R(2) = LDS64((R(5)+0x180ull));
    goto L_67ea3a7;
L_67ea3a7:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    ST16((R(9)+R(2)*4), (uint64_t)(uint16_t)R(1));
    ST16((R(9)+R(2)*4+0x2ull), (uint64_t)(uint16_t)R(0));
    x6_ = XLDS((R(5)+0x220ull), 16);
    x7_ = XLDS((R(5)+0x230ull), 16);
    x8_ = XLDS((R(5)+0x240ull), 16);
    x9_ = XLDS((R(5)+0x250ull), 16);
    x10_ = XLDS((R(5)+0x260ull), 16);
    x11_ = XLDS((R(5)+0x270ull), 16);
    x12_ = XLDS((R(5)+0x280ull), 16);
    x13_ = XLDS((R(5)+0x290ull), 16);
    x14_ = XLDS((R(5)+0x2a0ull), 16);
    x15_ = XLDS((R(5)+0x2b0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x348ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
