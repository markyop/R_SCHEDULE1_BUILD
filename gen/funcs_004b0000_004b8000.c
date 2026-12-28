#define LIFTED 1
#include "rt.h"
void F_4b8143(CPU* __restrict);
void F_4b8360(CPU* __restrict);
void F_4b8567(CPU* __restrict);
void F_4b8690(CPU* __restrict);
void F_4b8a05(CPU* __restrict);
void F_4b8be2(CPU* __restrict);
void F_4b8e8f(CPU* __restrict);
void F_4b8ff4(CPU* __restrict);
void F_4b90a9(CPU* __restrict);
void F_4b9143(CPU* __restrict);
void F_4b9204(CPU* __restrict);
void F_4b969c(CPU* __restrict);
void F_4b9914(CPU* __restrict);
void F_4b9ca6(CPU* __restrict);
void F_4b9e80(CPU* __restrict);
void F_4b9f70(CPU* __restrict);
void F_4ba4f1(CPU* __restrict);
void F_4ba7ca(CPU* __restrict);
void F_4ba96f(CPU* __restrict);
void F_4bac88(CPU* __restrict);
void F_4bad40(CPU* __restrict);
void F_4badbf(CPU* __restrict);
void F_4bf12d(CPU* __restrict);
void F_4bf1ac(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_4b8143(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b8143:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    x_PXOR(&x6_, x6_);
    x_PXOR(&x7_, x7_);
    R(6) = LDS64((R(5)+0x10ull));
    R(7) = LDS64((R(5)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x30ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x28ull)));
    x_PXOR(&x0_, x0_);
    x5_ = XLD((R(6)), 16);
    x3_ = XLD((R(6)+0x1ull), 16);
    x_PAVGB(&x5_, x3_);
    R(6) = (R(6)+R(0));
    goto L_4b8199;
L_4b8199:
    x1_ = XLD((R(6)), 16);
    x2_ = XLD((R(6)+0x1ull), 16);
    x_PAVGB(&x1_, x2_);
    x_PAVGB(&x5_, x1_);
    x4_ = x5_;
    x_PUNPCKLBW(&x5_, x0_);
    x_PUNPCKHBW(&x4_, x0_);
    x3_ = XLD((R(7)), 8);
    x_PUNPCKLBW(&x3_, x0_);
    x_PSUBW(&x5_, x3_);
    x3_ = XLD((R(7)+0x8ull), 8);
    x_PUNPCKLBW(&x3_, x0_);
    x_PSUBW(&x4_, x3_);
    x_PADDW(&x6_, x5_);
    x_PADDW(&x6_, x4_);
    x_PMADDWD(&x5_, x5_);
    x_PMADDWD(&x4_, x4_);
    x_PADDD(&x7_, x5_);
    x_PADDD(&x7_, x4_);
    x5_ = x1_;
    R(6) = (R(6)+R(0));
    R(7) = (R(7)+R(2));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x4b81f7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_4b8199; }
    goto L_4b81f9;
L_4b81f9:
    x_PXOR(&x1_, x1_);
    x_PXOR(&x5_, x5_);
    x_PUNPCKLWD(&x0_, x6_);
    x_PUNPCKHWD(&x1_, x6_);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(16)); x0_ = t_; }
    { XMM t_ = x1_; x_PSRAD(&t_, immx(16)); x1_ = t_; }
    x_PADDD(&x0_, x1_);
    x1_ = x0_;
    x6_ = x7_;
    x_PUNPCKLDQ(&x6_, x5_);
    x_PUNPCKHDQ(&x7_, x5_);
    x_PADDD(&x6_, x7_);
    x_PUNPCKLDQ(&x0_, x5_);
    x_PUNPCKHDQ(&x1_, x5_);
    x_PADDD(&x0_, x1_);
    x7_ = x6_;
    x1_ = x0_;
    x_PSRLDQ(&x7_, x7_, 8);
    x_PSRLDQ(&x1_, x1_, 8);
    x_PADDD(&x6_, x7_);
    x_PADDD(&x0_, x1_);
    R(6) = LDS64((R(5)+0x38ull));
    R(7) = LDS64((R(5)+0x40ull));
    ST32((R(6)), x0_.q[0]);
    ST32((R(7)), x6_.q[0]);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b8360(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b8360:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    x_PXOR(&x6_, x6_);
    x_PXOR(&x7_, x7_);
    R(6) = LDS64((R(5)+0x10ull));
    R(7) = LDS64((R(5)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x30ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x28ull)));
    x5_ = XLD((R(6)), 16);
    R(6) = (R(6)+R(0));
    x_PXOR(&x0_, x0_);
    goto L_4b83ad;
L_4b83ad:
    x3_ = XLD((R(6)), 16);
    x_PAVGB(&x5_, x3_);
    x4_ = x5_;
    x_PUNPCKLBW(&x5_, x0_);
    x_PUNPCKHBW(&x4_, x0_);
    x2_ = XLD((R(7)), 8);
    x_PUNPCKLBW(&x2_, x0_);
    x_PSUBW(&x5_, x2_);
    x2_ = XLD((R(7)+0x8ull), 8);
    x_PUNPCKLBW(&x2_, x0_);
    x_PSUBW(&x4_, x2_);
    x_PADDW(&x6_, x5_);
    x_PADDW(&x6_, x4_);
    x_PMADDWD(&x5_, x5_);
    x_PMADDWD(&x4_, x4_);
    x_PADDD(&x7_, x5_);
    x_PADDD(&x7_, x4_);
    x5_ = x3_;
    R(6) = (R(6)+R(0));
    R(7) = (R(7)+R(2));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x4b8402ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_4b83ad; }
    goto L_4b8404;
L_4b8404:
    x_PXOR(&x1_, x1_);
    x_PXOR(&x5_, x5_);
    x_PUNPCKLWD(&x0_, x6_);
    x_PUNPCKHWD(&x1_, x6_);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(16)); x0_ = t_; }
    { XMM t_ = x1_; x_PSRAD(&t_, immx(16)); x1_ = t_; }
    x_PADDD(&x0_, x1_);
    x1_ = x0_;
    x6_ = x7_;
    x_PUNPCKLDQ(&x6_, x5_);
    x_PUNPCKHDQ(&x7_, x5_);
    x_PADDD(&x6_, x7_);
    x_PUNPCKLDQ(&x0_, x5_);
    x_PUNPCKHDQ(&x1_, x5_);
    x_PADDD(&x0_, x1_);
    x7_ = x6_;
    x1_ = x0_;
    x_PSRLDQ(&x7_, x7_, 8);
    x_PSRLDQ(&x1_, x1_, 8);
    x_PADDD(&x6_, x7_);
    x_PADDD(&x0_, x1_);
    R(6) = LDS64((R(5)+0x38ull));
    R(7) = LDS64((R(5)+0x40ull));
    ST32((R(6)), x0_.q[0]);
    ST32((R(7)), x6_.q[0]);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b8567(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b8567:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    x_PXOR(&x6_, x6_);
    x_PXOR(&x7_, x7_);
    R(6) = LDS64((R(5)+0x10ull));
    R(7) = LDS64((R(5)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x30ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x28ull)));
    x_PXOR(&x0_, x0_);
    goto L_4b85ac;
L_4b85ac:
    x5_ = XLD((R(6)), 16);
    x3_ = XLD((R(6)+0x1ull), 16);
    x_PAVGB(&x5_, x3_);
    x1_ = x5_;
    x_PUNPCKLBW(&x5_, x0_);
    x_PUNPCKHBW(&x1_, x0_);
    x3_ = XLD((R(7)), 8);
    x_PUNPCKLBW(&x3_, x0_);
    x2_ = XLD((R(7)+0x8ull), 8);
    x_PUNPCKLBW(&x2_, x0_);
    x_PSUBW(&x5_, x3_);
    x_PSUBW(&x1_, x2_);
    x_PADDW(&x6_, x5_);
    x_PADDW(&x6_, x1_);
    x_PMADDWD(&x5_, x5_);
    x_PMADDWD(&x1_, x1_);
    x_PADDD(&x7_, x5_);
    x_PADDD(&x7_, x1_);
    R(6) = (R(6)+R(0));
    R(7) = (R(7)+R(2));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x4b8602ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_4b85ac; }
    goto L_4b8604;
L_4b8604:
    x_PXOR(&x1_, x1_);
    x_PXOR(&x5_, x5_);
    x_PUNPCKLWD(&x0_, x6_);
    x_PUNPCKHWD(&x1_, x6_);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(16)); x0_ = t_; }
    { XMM t_ = x1_; x_PSRAD(&t_, immx(16)); x1_ = t_; }
    x_PADDD(&x0_, x1_);
    x1_ = x0_;
    x6_ = x7_;
    x_PUNPCKLDQ(&x6_, x5_);
    x_PUNPCKHDQ(&x7_, x5_);
    x_PADDD(&x6_, x7_);
    x_PUNPCKLDQ(&x0_, x5_);
    x_PUNPCKHDQ(&x1_, x5_);
    x_PADDD(&x0_, x1_);
    x7_ = x6_;
    x1_ = x0_;
    x_PSRLDQ(&x7_, x7_, 8);
    x_PSRLDQ(&x1_, x1_, 8);
    x_PADDD(&x6_, x7_);
    x_PADDD(&x0_, x1_);
    R(6) = LDS64((R(5)+0x38ull));
    R(7) = LDS64((R(5)+0x40ull));
    ST32((R(6)), x0_.q[0]);
    ST32((R(7)), x6_.q[0]);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b8690(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b8690:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    x0_ = XLD((R(1)), 16);
    x5_ = XLD((R(8)), 16);
    x6_ = XLD((R(8)+0x1ull), 16);
    x7_ = XLD((R(8)+0x2ull), 16);
    x_PSADBW(&x5_, x0_);
    x_PSADBW(&x6_, x0_);
    x_PSADBW(&x7_, x0_);
    x0_ = XLD((R(1)+R(2)), 16);
    x1_ = XLD((R(8)+R(9)), 16);
    x2_ = XLD((R(8)+R(9)+0x1ull), 16);
    x3_ = XLD((R(8)+R(9)+0x2ull), 16);
    R(1) = (R(1)+R(2)*2);
    R(8) = (R(8)+R(9)*2);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x5_, x1_);
    x_PADDW(&x6_, x2_);
    x_PADDW(&x7_, x3_);
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(8)), 16);
    x2_ = XLD((R(8)+0x1ull), 16);
    x3_ = XLD((R(8)+0x2ull), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x5_, x1_);
    x_PADDW(&x6_, x2_);
    x_PADDW(&x7_, x3_);
    x0_ = XLD((R(1)+R(2)), 16);
    x1_ = XLD((R(8)+R(9)), 16);
    x2_ = XLD((R(8)+R(9)+0x1ull), 16);
    x3_ = XLD((R(8)+R(9)+0x2ull), 16);
    R(1) = (R(1)+R(2)*2);
    R(8) = (R(8)+R(9)*2);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x5_, x1_);
    x_PADDW(&x6_, x2_);
    x_PADDW(&x7_, x3_);
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(8)), 16);
    x2_ = XLD((R(8)+0x1ull), 16);
    x3_ = XLD((R(8)+0x2ull), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x5_, x1_);
    x_PADDW(&x6_, x2_);
    x_PADDW(&x7_, x3_);
    x0_ = XLD((R(1)+R(2)), 16);
    x1_ = XLD((R(8)+R(9)), 16);
    x2_ = XLD((R(8)+R(9)+0x1ull), 16);
    x3_ = XLD((R(8)+R(9)+0x2ull), 16);
    R(1) = (R(1)+R(2)*2);
    R(8) = (R(8)+R(9)*2);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x5_, x1_);
    x_PADDW(&x6_, x2_);
    x_PADDW(&x7_, x3_);
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(8)), 16);
    x2_ = XLD((R(8)+0x1ull), 16);
    x3_ = XLD((R(8)+0x2ull), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x5_, x1_);
    x_PADDW(&x6_, x2_);
    x_PADDW(&x7_, x3_);
    x0_ = XLD((R(1)+R(2)), 16);
    x1_ = XLD((R(8)+R(9)), 16);
    x2_ = XLD((R(8)+R(9)+0x1ull), 16);
    x3_ = XLD((R(8)+R(9)+0x2ull), 16);
    R(1) = (R(1)+R(2)*2);
    R(8) = (R(8)+R(9)*2);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x5_, x1_);
    x_PADDW(&x6_, x2_);
    x_PADDW(&x7_, x3_);
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(8)), 16);
    x2_ = XLD((R(8)+0x1ull), 16);
    x3_ = XLD((R(8)+0x2ull), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x5_, x1_);
    x_PADDW(&x6_, x2_);
    x_PADDW(&x7_, x3_);
    x0_ = XLD((R(1)+R(2)), 16);
    x1_ = XLD((R(8)+R(9)), 16);
    x2_ = XLD((R(8)+R(9)+0x1ull), 16);
    x3_ = XLD((R(8)+R(9)+0x2ull), 16);
    R(1) = (R(1)+R(2)*2);
    R(8) = (R(8)+R(9)*2);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x5_, x1_);
    x_PADDW(&x6_, x2_);
    x_PADDW(&x7_, x3_);
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(8)), 16);
    x2_ = XLD((R(8)+0x1ull), 16);
    x3_ = XLD((R(8)+0x2ull), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x5_, x1_);
    x_PADDW(&x6_, x2_);
    x_PADDW(&x7_, x3_);
    x0_ = XLD((R(1)+R(2)), 16);
    x1_ = XLD((R(8)+R(9)), 16);
    x2_ = XLD((R(8)+R(9)+0x1ull), 16);
    x3_ = XLD((R(8)+R(9)+0x2ull), 16);
    R(1) = (R(1)+R(2)*2);
    R(8) = (R(8)+R(9)*2);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x5_, x1_);
    x_PADDW(&x6_, x2_);
    x_PADDW(&x7_, x3_);
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(8)), 16);
    x2_ = XLD((R(8)+0x1ull), 16);
    x3_ = XLD((R(8)+0x2ull), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x5_, x1_);
    x_PADDW(&x6_, x2_);
    x_PADDW(&x7_, x3_);
    x0_ = XLD((R(1)+R(2)), 16);
    x1_ = XLD((R(8)+R(9)), 16);
    x2_ = XLD((R(8)+R(9)+0x1ull), 16);
    x3_ = XLD((R(8)+R(9)+0x2ull), 16);
    R(1) = (R(1)+R(2)*2);
    R(8) = (R(8)+R(9)*2);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x5_, x1_);
    x_PADDW(&x6_, x2_);
    x_PADDW(&x7_, x3_);
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(8)), 16);
    x2_ = XLD((R(8)+0x1ull), 16);
    x3_ = XLD((R(8)+0x2ull), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x5_, x1_);
    x_PADDW(&x6_, x2_);
    x_PADDW(&x7_, x3_);
    x0_ = XLD((R(1)+R(2)), 16);
    x1_ = XLD((R(8)+R(9)), 16);
    x2_ = XLD((R(8)+R(9)+0x1ull), 16);
    x3_ = XLD((R(8)+R(9)+0x2ull), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x5_, x1_);
    x_PADDW(&x6_, x2_);
    x_PADDW(&x7_, x3_);
    R(1) = LDS64((R(4)+0x48ull));
    { XMM t_ = {0}; t_.q[0] = x5_.q[0]; x0_ = t_; }
    x_PSRLDQ(&x5_, x5_, 8);
    x_PADDW(&x0_, x5_);
    ST32((R(1)), x0_.q[0]);
    { XMM t_ = {0}; t_.q[0] = x6_.q[0]; x0_ = t_; }
    x_PSRLDQ(&x6_, x6_, 8);
    x_PADDW(&x0_, x6_);
    ST32((R(1)+0x4ull), x0_.q[0]);
    { XMM t_ = {0}; t_.q[0] = x7_.q[0]; x0_ = t_; }
    x_PSRLDQ(&x7_, x7_, 8);
    x_PADDW(&x0_, x7_);
    ST32((R(1)+0x8ull), x0_.q[0]);
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b8a05(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b8a05:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    x0_ = XLD((R(1)), 16);
    x5_ = XLD((R(8)), 16);
    x6_ = XLD((R(8)+0x1ull), 16);
    x7_ = XLD((R(8)+0x2ull), 16);
    x_PSADBW(&x5_, x0_);
    x_PSADBW(&x6_, x0_);
    x_PSADBW(&x7_, x0_);
    x0_ = XLD((R(1)+R(2)), 16);
    x1_ = XLD((R(8)+R(9)), 16);
    x2_ = XLD((R(8)+R(9)+0x1ull), 16);
    x3_ = XLD((R(8)+R(9)+0x2ull), 16);
    R(1) = (R(1)+R(2)*2);
    R(8) = (R(8)+R(9)*2);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x5_, x1_);
    x_PADDW(&x6_, x2_);
    x_PADDW(&x7_, x3_);
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(8)), 16);
    x2_ = XLD((R(8)+0x1ull), 16);
    x3_ = XLD((R(8)+0x2ull), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x5_, x1_);
    x_PADDW(&x6_, x2_);
    x_PADDW(&x7_, x3_);
    x0_ = XLD((R(1)+R(2)), 16);
    x1_ = XLD((R(8)+R(9)), 16);
    x2_ = XLD((R(8)+R(9)+0x1ull), 16);
    x3_ = XLD((R(8)+R(9)+0x2ull), 16);
    R(1) = (R(1)+R(2)*2);
    R(8) = (R(8)+R(9)*2);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x5_, x1_);
    x_PADDW(&x6_, x2_);
    x_PADDW(&x7_, x3_);
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(8)), 16);
    x2_ = XLD((R(8)+0x1ull), 16);
    x3_ = XLD((R(8)+0x2ull), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x5_, x1_);
    x_PADDW(&x6_, x2_);
    x_PADDW(&x7_, x3_);
    x0_ = XLD((R(1)+R(2)), 16);
    x1_ = XLD((R(8)+R(9)), 16);
    x2_ = XLD((R(8)+R(9)+0x1ull), 16);
    x3_ = XLD((R(8)+R(9)+0x2ull), 16);
    R(1) = (R(1)+R(2)*2);
    R(8) = (R(8)+R(9)*2);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x5_, x1_);
    x_PADDW(&x6_, x2_);
    x_PADDW(&x7_, x3_);
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(8)), 16);
    x2_ = XLD((R(8)+0x1ull), 16);
    x3_ = XLD((R(8)+0x2ull), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x5_, x1_);
    x_PADDW(&x6_, x2_);
    x_PADDW(&x7_, x3_);
    x0_ = XLD((R(1)+R(2)), 16);
    x1_ = XLD((R(8)+R(9)), 16);
    x2_ = XLD((R(8)+R(9)+0x1ull), 16);
    x3_ = XLD((R(8)+R(9)+0x2ull), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x5_, x1_);
    x_PADDW(&x6_, x2_);
    x_PADDW(&x7_, x3_);
    R(1) = LDS64((R(4)+0x48ull));
    { XMM t_ = {0}; t_.q[0] = x5_.q[0]; x0_ = t_; }
    x_PSRLDQ(&x5_, x5_, 8);
    x_PADDW(&x0_, x5_);
    ST32((R(1)), x0_.q[0]);
    { XMM t_ = {0}; t_.q[0] = x6_.q[0]; x0_ = t_; }
    x_PSRLDQ(&x6_, x6_, 8);
    x_PADDW(&x0_, x6_);
    ST32((R(1)+0x4ull), x0_.q[0]);
    { XMM t_ = {0}; t_.q[0] = x7_.q[0]; x0_ = t_; }
    x_PSRLDQ(&x7_, x7_, 8);
    x_PADDW(&x0_, x7_);
    ST32((R(1)+0x8ull), x0_.q[0]);
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b8be2(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4]; XMM x6_ = c->x[6], x7_ = c->x[7];
L_4b8be2:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    c->r[4] = r4_; rt_trap(c, 0x4b8bf1ull, "MOVQ: reg NONE"); return;
}

void F_4b8e8f(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4]; XMM x6_ = c->x[6], x7_ = c->x[7];
L_4b8e8f:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    c->r[4] = r4_; rt_trap(c, 0x4b8e9eull, "MOVQ: reg NONE"); return;
}

void F_4b8ff4(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4]; XMM x6_ = c->x[6], x7_ = c->x[7];
L_4b8ff4:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    c->r[4] = r4_; rt_trap(c, 0x4b9003ull, "MOVD: reg NONE"); return;
}

void F_4b90a9(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b90a9:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    R(10) = 0x4ull;
    x_PXOR(&x7_, x7_);
    goto L_4b90c3;
L_4b90c3:
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(8)), 16);
    x2_ = XLD((R(1)+R(2)), 16);
    x3_ = XLD((R(8)+R(9)), 16);
    R(1) = (R(1)+R(2)*2);
    R(8) = (R(8)+R(9)*2);
    x4_ = XLD((R(1)), 16);
    x5_ = XLD((R(8)), 16);
    x6_ = XLD((R(1)+R(2)), 16);
    x_PSADBW(&x0_, x1_);
    x1_ = XLD((R(8)+R(9)), 16);
    x_PSADBW(&x2_, x3_);
    x_PSADBW(&x4_, x5_);
    x_PSADBW(&x6_, x1_);
    R(1) = (R(1)+R(2)*2);
    R(8) = (R(8)+R(9)*2);
    x_PADDW(&x7_, x0_);
    x_PADDW(&x7_, x2_);
    x_PADDW(&x7_, x4_);
    x_PADDW(&x7_, x6_);
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x4b911full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_4b90c3; }
    goto L_4b9121;
L_4b9121:
    { XMM t_ = {0}; t_.q[0] = x7_.q[0]; x0_ = t_; }
    x_PSRLDQ(&x7_, x7_, 8);
    x_PADDW(&x0_, x7_);
    R(0) = x0_.q[0];
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b9143(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b9143:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    goto L_4b9152;
L_4b9152:
    R(10) = (R(1)+R(2)*2);
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    x2_ = XLD((R(1)+R(2)), 16);
    x3_ = XLD((R(1)+R(2)+0x10ull), 16);
    x4_ = XLD((R(10)), 16);
    x5_ = XLD((R(10)+0x10ull), 16);
    x6_ = XLD((R(10)+R(2)), 16);
    x7_ = XLD((R(10)+R(2)+0x10ull), 16);
    R(1) = (R(1)+R(2)*4);
    R(10) = (R(8)+R(9)*2);
    XST((R(8)), x0_, 16);
    XST((R(8)+0x10ull), x1_, 16);
    XST((R(8)+R(9)), x2_, 16);
    XST((R(8)+R(9)+0x10ull), x3_, 16);
    XST((R(10)), x4_, 16);
    XST((R(10)+0x10ull), x5_, 16);
    XST((R(10)+R(9)), x6_, 16);
    XST((R(10)+R(9)+0x10ull), x7_, 16);
    R(8) = (R(8)+R(9)*4);
    { uint64_t a_ = LDS32((R(4)+0x48ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    STS32((R(4)+0x48ull), r_);
    }
    { uint64_t a_ = LDS32((R(4)+0x48ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x4b91c8ull); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_4b9152; }
    goto L_4b91ca;
L_4b91ca:
    { uint64_t a_ = LDS32((R(4)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4b91f4; }
    goto L_4b91d1;
L_4b91d1:
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    R(1) = (R(1)+R(2));
    XST((R(8)), x0_, 16);
    XST((R(8)+0x10ull), x1_, 16);
    R(8) = (R(8)+R(9));
    { uint64_t a_ = LDS32((R(4)+0x48ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    STS32((R(4)+0x48ull), r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x4b91f2ull); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_4b91d1; }
    goto L_4b91f4;
L_4b91f4:
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b9204(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r6_ = c->r[6], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b9204:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    R(6) = LD64((R(8)));
    R(10) = LD64((R(8)+0x8ull));
    R(11) = LD64((R(8)+0x10ull));
    R(8) = LD64((R(8)+0x18ull));
    x0_ = XLD((R(1)), 16);
    x4_ = XLD((R(6)), 16);
    x5_ = XLD((R(10)), 16);
    x6_ = XLD((R(11)), 16);
    x7_ = XLD((R(8)), 16);
    x_PSADBW(&x4_, x0_);
    x_PSADBW(&x5_, x0_);
    x_PSADBW(&x6_, x0_);
    x_PSADBW(&x7_, x0_);
    x0_ = XLD((R(1)+R(2)), 16);
    x1_ = XLD((R(6)+R(9)), 16);
    x2_ = XLD((R(10)+R(9)), 16);
    x3_ = XLD((R(11)+R(9)), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x4_, x1_);
    x1_ = XLD((R(8)+R(9)), 16);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x6_, x3_);
    R(1) = (R(1)+R(2)*2);
    R(6) = (R(6)+R(9)*2);
    R(10) = (R(10)+R(9)*2);
    R(11) = (R(11)+R(9)*2);
    R(8) = (R(8)+R(9)*2);
    x_PSADBW(&x1_, x0_);
    x_PADDW(&x7_, x1_);
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(6)), 16);
    x2_ = XLD((R(10)), 16);
    x3_ = XLD((R(11)), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x4_, x1_);
    x1_ = XLD((R(8)), 16);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x6_, x3_);
    x_PSADBW(&x1_, x0_);
    x_PADDW(&x7_, x1_);
    x0_ = XLD((R(1)+R(2)), 16);
    x1_ = XLD((R(6)+R(9)), 16);
    x2_ = XLD((R(10)+R(9)), 16);
    x3_ = XLD((R(11)+R(9)), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x4_, x1_);
    x1_ = XLD((R(8)+R(9)), 16);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x6_, x3_);
    R(1) = (R(1)+R(2)*2);
    R(6) = (R(6)+R(9)*2);
    R(10) = (R(10)+R(9)*2);
    R(11) = (R(11)+R(9)*2);
    R(8) = (R(8)+R(9)*2);
    x_PSADBW(&x1_, x0_);
    x_PADDW(&x7_, x1_);
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(6)), 16);
    x2_ = XLD((R(10)), 16);
    x3_ = XLD((R(11)), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x4_, x1_);
    x1_ = XLD((R(8)), 16);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x6_, x3_);
    x_PSADBW(&x1_, x0_);
    x_PADDW(&x7_, x1_);
    x0_ = XLD((R(1)+R(2)), 16);
    x1_ = XLD((R(6)+R(9)), 16);
    x2_ = XLD((R(10)+R(9)), 16);
    x3_ = XLD((R(11)+R(9)), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x4_, x1_);
    x1_ = XLD((R(8)+R(9)), 16);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x6_, x3_);
    R(1) = (R(1)+R(2)*2);
    R(6) = (R(6)+R(9)*2);
    R(10) = (R(10)+R(9)*2);
    R(11) = (R(11)+R(9)*2);
    R(8) = (R(8)+R(9)*2);
    x_PSADBW(&x1_, x0_);
    x_PADDW(&x7_, x1_);
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(6)), 16);
    x2_ = XLD((R(10)), 16);
    x3_ = XLD((R(11)), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x4_, x1_);
    x1_ = XLD((R(8)), 16);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x6_, x3_);
    x_PSADBW(&x1_, x0_);
    x_PADDW(&x7_, x1_);
    x0_ = XLD((R(1)+R(2)), 16);
    x1_ = XLD((R(6)+R(9)), 16);
    x2_ = XLD((R(10)+R(9)), 16);
    x3_ = XLD((R(11)+R(9)), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x4_, x1_);
    x1_ = XLD((R(8)+R(9)), 16);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x6_, x3_);
    R(1) = (R(1)+R(2)*2);
    R(6) = (R(6)+R(9)*2);
    R(10) = (R(10)+R(9)*2);
    R(11) = (R(11)+R(9)*2);
    R(8) = (R(8)+R(9)*2);
    x_PSADBW(&x1_, x0_);
    x_PADDW(&x7_, x1_);
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(6)), 16);
    x2_ = XLD((R(10)), 16);
    x3_ = XLD((R(11)), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x4_, x1_);
    x1_ = XLD((R(8)), 16);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x6_, x3_);
    x_PSADBW(&x1_, x0_);
    x_PADDW(&x7_, x1_);
    x0_ = XLD((R(1)+R(2)), 16);
    x1_ = XLD((R(6)+R(9)), 16);
    x2_ = XLD((R(10)+R(9)), 16);
    x3_ = XLD((R(11)+R(9)), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x4_, x1_);
    x1_ = XLD((R(8)+R(9)), 16);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x6_, x3_);
    R(1) = (R(1)+R(2)*2);
    R(6) = (R(6)+R(9)*2);
    R(10) = (R(10)+R(9)*2);
    R(11) = (R(11)+R(9)*2);
    R(8) = (R(8)+R(9)*2);
    x_PSADBW(&x1_, x0_);
    x_PADDW(&x7_, x1_);
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(6)), 16);
    x2_ = XLD((R(10)), 16);
    x3_ = XLD((R(11)), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x4_, x1_);
    x1_ = XLD((R(8)), 16);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x6_, x3_);
    x_PSADBW(&x1_, x0_);
    x_PADDW(&x7_, x1_);
    x0_ = XLD((R(1)+R(2)), 16);
    x1_ = XLD((R(6)+R(9)), 16);
    x2_ = XLD((R(10)+R(9)), 16);
    x3_ = XLD((R(11)+R(9)), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x4_, x1_);
    x1_ = XLD((R(8)+R(9)), 16);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x6_, x3_);
    R(1) = (R(1)+R(2)*2);
    R(6) = (R(6)+R(9)*2);
    R(10) = (R(10)+R(9)*2);
    R(11) = (R(11)+R(9)*2);
    R(8) = (R(8)+R(9)*2);
    x_PSADBW(&x1_, x0_);
    x_PADDW(&x7_, x1_);
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(6)), 16);
    x2_ = XLD((R(10)), 16);
    x3_ = XLD((R(11)), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x4_, x1_);
    x1_ = XLD((R(8)), 16);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x6_, x3_);
    x_PSADBW(&x1_, x0_);
    x_PADDW(&x7_, x1_);
    x0_ = XLD((R(1)+R(2)), 16);
    x1_ = XLD((R(6)+R(9)), 16);
    x2_ = XLD((R(10)+R(9)), 16);
    x3_ = XLD((R(11)+R(9)), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x4_, x1_);
    x1_ = XLD((R(8)+R(9)), 16);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x6_, x3_);
    R(1) = (R(1)+R(2)*2);
    R(6) = (R(6)+R(9)*2);
    R(10) = (R(10)+R(9)*2);
    R(11) = (R(11)+R(9)*2);
    R(8) = (R(8)+R(9)*2);
    x_PSADBW(&x1_, x0_);
    x_PADDW(&x7_, x1_);
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(6)), 16);
    x2_ = XLD((R(10)), 16);
    x3_ = XLD((R(11)), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x4_, x1_);
    x1_ = XLD((R(8)), 16);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x6_, x3_);
    x_PSADBW(&x1_, x0_);
    x_PADDW(&x7_, x1_);
    x0_ = XLD((R(1)+R(2)), 16);
    x1_ = XLD((R(6)+R(9)), 16);
    x2_ = XLD((R(10)+R(9)), 16);
    x3_ = XLD((R(11)+R(9)), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x4_, x1_);
    x1_ = XLD((R(8)+R(9)), 16);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x6_, x3_);
    x_PSADBW(&x1_, x0_);
    x_PADDW(&x7_, x1_);
    R(1) = LDS64((R(4)+0x50ull));
    { XMM t_ = {0}; t_.q[0] = x4_.q[0]; x0_ = t_; }
    x_PSRLDQ(&x4_, x4_, 8);
    x_PADDW(&x0_, x4_);
    ST32((R(1)), x0_.q[0]);
    { XMM t_ = {0}; t_.q[0] = x5_.q[0]; x0_ = t_; }
    x_PSRLDQ(&x5_, x5_, 8);
    x_PADDW(&x0_, x5_);
    ST32((R(1)+0x4ull), x0_.q[0]);
    { XMM t_ = {0}; t_.q[0] = x6_.q[0]; x0_ = t_; }
    x_PSRLDQ(&x6_, x6_, 8);
    x_PADDW(&x0_, x6_);
    ST32((R(1)+0x8ull), x0_.q[0]);
    { XMM t_ = {0}; t_.q[0] = x7_.q[0]; x0_ = t_; }
    x_PSRLDQ(&x7_, x7_, 8);
    x_PADDW(&x0_, x7_);
    ST32((R(1)+0xcull), x0_.q[0]);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[6] = r6_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b969c(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r6_ = c->r[6], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b969c:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    R(6) = LD64((R(8)));
    R(10) = LD64((R(8)+0x8ull));
    R(11) = LD64((R(8)+0x10ull));
    R(8) = LD64((R(8)+0x18ull));
    x0_ = XLD((R(1)), 16);
    x4_ = XLD((R(6)), 16);
    x5_ = XLD((R(10)), 16);
    x6_ = XLD((R(11)), 16);
    x7_ = XLD((R(8)), 16);
    x_PSADBW(&x4_, x0_);
    x_PSADBW(&x5_, x0_);
    x_PSADBW(&x6_, x0_);
    x_PSADBW(&x7_, x0_);
    x0_ = XLD((R(1)+R(2)), 16);
    x1_ = XLD((R(6)+R(9)), 16);
    x2_ = XLD((R(10)+R(9)), 16);
    x3_ = XLD((R(11)+R(9)), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x4_, x1_);
    x1_ = XLD((R(8)+R(9)), 16);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x6_, x3_);
    R(1) = (R(1)+R(2)*2);
    R(6) = (R(6)+R(9)*2);
    R(10) = (R(10)+R(9)*2);
    R(11) = (R(11)+R(9)*2);
    R(8) = (R(8)+R(9)*2);
    x_PSADBW(&x1_, x0_);
    x_PADDW(&x7_, x1_);
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(6)), 16);
    x2_ = XLD((R(10)), 16);
    x3_ = XLD((R(11)), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x4_, x1_);
    x1_ = XLD((R(8)), 16);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x6_, x3_);
    x_PSADBW(&x1_, x0_);
    x_PADDW(&x7_, x1_);
    x0_ = XLD((R(1)+R(2)), 16);
    x1_ = XLD((R(6)+R(9)), 16);
    x2_ = XLD((R(10)+R(9)), 16);
    x3_ = XLD((R(11)+R(9)), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x4_, x1_);
    x1_ = XLD((R(8)+R(9)), 16);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x6_, x3_);
    R(1) = (R(1)+R(2)*2);
    R(6) = (R(6)+R(9)*2);
    R(10) = (R(10)+R(9)*2);
    R(11) = (R(11)+R(9)*2);
    R(8) = (R(8)+R(9)*2);
    x_PSADBW(&x1_, x0_);
    x_PADDW(&x7_, x1_);
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(6)), 16);
    x2_ = XLD((R(10)), 16);
    x3_ = XLD((R(11)), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x4_, x1_);
    x1_ = XLD((R(8)), 16);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x6_, x3_);
    x_PSADBW(&x1_, x0_);
    x_PADDW(&x7_, x1_);
    x0_ = XLD((R(1)+R(2)), 16);
    x1_ = XLD((R(6)+R(9)), 16);
    x2_ = XLD((R(10)+R(9)), 16);
    x3_ = XLD((R(11)+R(9)), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x4_, x1_);
    x1_ = XLD((R(8)+R(9)), 16);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x6_, x3_);
    R(1) = (R(1)+R(2)*2);
    R(6) = (R(6)+R(9)*2);
    R(10) = (R(10)+R(9)*2);
    R(11) = (R(11)+R(9)*2);
    R(8) = (R(8)+R(9)*2);
    x_PSADBW(&x1_, x0_);
    x_PADDW(&x7_, x1_);
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(6)), 16);
    x2_ = XLD((R(10)), 16);
    x3_ = XLD((R(11)), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x4_, x1_);
    x1_ = XLD((R(8)), 16);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x6_, x3_);
    x_PSADBW(&x1_, x0_);
    x_PADDW(&x7_, x1_);
    x0_ = XLD((R(1)+R(2)), 16);
    x1_ = XLD((R(6)+R(9)), 16);
    x2_ = XLD((R(10)+R(9)), 16);
    x3_ = XLD((R(11)+R(9)), 16);
    x_PSADBW(&x1_, x0_);
    x_PSADBW(&x2_, x0_);
    x_PSADBW(&x3_, x0_);
    x_PADDW(&x4_, x1_);
    x1_ = XLD((R(8)+R(9)), 16);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x6_, x3_);
    x_PSADBW(&x1_, x0_);
    x_PADDW(&x7_, x1_);
    R(1) = LDS64((R(4)+0x50ull));
    { XMM t_ = {0}; t_.q[0] = x4_.q[0]; x0_ = t_; }
    x_PSRLDQ(&x4_, x4_, 8);
    x_PADDW(&x0_, x4_);
    ST32((R(1)), x0_.q[0]);
    { XMM t_ = {0}; t_.q[0] = x5_.q[0]; x0_ = t_; }
    x_PSRLDQ(&x5_, x5_, 8);
    x_PADDW(&x0_, x5_);
    ST32((R(1)+0x4ull), x0_.q[0]);
    { XMM t_ = {0}; t_.q[0] = x6_.q[0]; x0_ = t_; }
    x_PSRLDQ(&x6_, x6_, 8);
    x_PADDW(&x0_, x6_);
    ST32((R(1)+0x8ull), x0_.q[0]);
    { XMM t_ = {0}; t_.q[0] = x7_.q[0]; x0_ = t_; }
    x_PSRLDQ(&x7_, x7_, 8);
    x_PADDW(&x0_, x7_);
    ST32((R(1)+0xcull), x0_.q[0]);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[6] = r6_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b9914(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r6_ = c->r[6], r8_ = c->r[8], r10_ = c->r[10], r11_ = c->r[11]; XMM x6_ = c->x[6], x7_ = c->x[7];
L_4b9914:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    R(6) = LD64((R(8)));
    R(10) = LD64((R(8)+0x8ull));
    R(11) = LD64((R(8)+0x10ull));
    R(8) = LD64((R(8)+0x18ull));
    c->r[4] = r4_; c->r[6] = r6_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; rt_trap(c, 0x4b9933ull, "MOVQ: reg NONE"); return;
}

void F_4b9ca6(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r6_ = c->r[6], r8_ = c->r[8], r10_ = c->r[10], r11_ = c->r[11]; XMM x6_ = c->x[6], x7_ = c->x[7];
L_4b9ca6:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    R(6) = LD64((R(8)));
    R(10) = LD64((R(8)+0x8ull));
    R(11) = LD64((R(8)+0x10ull));
    R(8) = LD64((R(8)+0x18ull));
    c->r[4] = r4_; c->r[6] = r6_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; rt_trap(c, 0x4b9cc5ull, "MOVQ: reg NONE"); return;
}

void F_4b9e80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r6_ = c->r[6], r8_ = c->r[8], r10_ = c->r[10], r11_ = c->r[11]; XMM x6_ = c->x[6], x7_ = c->x[7];
L_4b9e80:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    R(6) = LD64((R(8)));
    R(10) = LD64((R(8)+0x8ull));
    R(11) = LD64((R(8)+0x10ull));
    R(8) = LD64((R(8)+0x18ull));
    c->r[4] = r4_; c->r[6] = r6_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; rt_trap(c, 0x4b9e9full, "MOVD: reg NONE"); return;
}

void F_4b9f70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_4b9f70:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(6) = LDS64((R(5)+0x10ull));
    R(7) = LDS64((R(5)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x28ull)));
    x0_ = XLD((R(6)), 16);
    x1_ = XLD((R(7)), 8);
    x3_ = XLD((R(7)+0x8ull), 8);
    x2_ = XLD((R(7)+0x10ull), 8);
    x_PUNPCKLQDQ(&x1_, x3_);
    x_PUNPCKLQDQ(&x3_, x2_);
    x2_ = x1_;
    x_MPSADBW(&x1_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PSRLDQ(&x0_, x0_, 8);
    x4_ = x3_;
    x_MPSADBW(&x3_, x0_, 0);
    x_MPSADBW(&x4_, x0_, 5);
    x_PADDW(&x1_, x2_);
    x_PADDW(&x1_, x3_);
    x_PADDW(&x1_, x4_);
    x0_ = XLD((R(6)+R(0)), 16);
    x5_ = XLD((R(7)+R(2)), 8);
    x3_ = XLD((R(7)+R(2)+0x8ull), 8);
    x2_ = XLD((R(7)+R(2)+0x10ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x_PUNPCKLQDQ(&x3_, x2_);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(2)*2);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PSRLDQ(&x0_, x0_, 8);
    x4_ = x3_;
    x_MPSADBW(&x3_, x0_, 0);
    x_MPSADBW(&x4_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x5_, x3_);
    x_PADDW(&x5_, x4_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)), 16);
    x5_ = XLD((R(7)), 8);
    x3_ = XLD((R(7)+0x8ull), 8);
    x2_ = XLD((R(7)+0x10ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x_PUNPCKLQDQ(&x3_, x2_);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PSRLDQ(&x0_, x0_, 8);
    x4_ = x3_;
    x_MPSADBW(&x3_, x0_, 0);
    x_MPSADBW(&x4_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x5_, x3_);
    x_PADDW(&x5_, x4_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)+R(0)), 16);
    x5_ = XLD((R(7)+R(2)), 8);
    x3_ = XLD((R(7)+R(2)+0x8ull), 8);
    x2_ = XLD((R(7)+R(2)+0x10ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x_PUNPCKLQDQ(&x3_, x2_);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(2)*2);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PSRLDQ(&x0_, x0_, 8);
    x4_ = x3_;
    x_MPSADBW(&x3_, x0_, 0);
    x_MPSADBW(&x4_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x5_, x3_);
    x_PADDW(&x5_, x4_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)), 16);
    x5_ = XLD((R(7)), 8);
    x3_ = XLD((R(7)+0x8ull), 8);
    x2_ = XLD((R(7)+0x10ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x_PUNPCKLQDQ(&x3_, x2_);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PSRLDQ(&x0_, x0_, 8);
    x4_ = x3_;
    x_MPSADBW(&x3_, x0_, 0);
    x_MPSADBW(&x4_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x5_, x3_);
    x_PADDW(&x5_, x4_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)+R(0)), 16);
    x5_ = XLD((R(7)+R(2)), 8);
    x3_ = XLD((R(7)+R(2)+0x8ull), 8);
    x2_ = XLD((R(7)+R(2)+0x10ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x_PUNPCKLQDQ(&x3_, x2_);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(2)*2);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PSRLDQ(&x0_, x0_, 8);
    x4_ = x3_;
    x_MPSADBW(&x3_, x0_, 0);
    x_MPSADBW(&x4_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x5_, x3_);
    x_PADDW(&x5_, x4_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)), 16);
    x5_ = XLD((R(7)), 8);
    x3_ = XLD((R(7)+0x8ull), 8);
    x2_ = XLD((R(7)+0x10ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x_PUNPCKLQDQ(&x3_, x2_);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PSRLDQ(&x0_, x0_, 8);
    x4_ = x3_;
    x_MPSADBW(&x3_, x0_, 0);
    x_MPSADBW(&x4_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x5_, x3_);
    x_PADDW(&x5_, x4_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)+R(0)), 16);
    x5_ = XLD((R(7)+R(2)), 8);
    x3_ = XLD((R(7)+R(2)+0x8ull), 8);
    x2_ = XLD((R(7)+R(2)+0x10ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x_PUNPCKLQDQ(&x3_, x2_);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(2)*2);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PSRLDQ(&x0_, x0_, 8);
    x4_ = x3_;
    x_MPSADBW(&x3_, x0_, 0);
    x_MPSADBW(&x4_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x5_, x3_);
    x_PADDW(&x5_, x4_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)), 16);
    x5_ = XLD((R(7)), 8);
    x3_ = XLD((R(7)+0x8ull), 8);
    x2_ = XLD((R(7)+0x10ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x_PUNPCKLQDQ(&x3_, x2_);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PSRLDQ(&x0_, x0_, 8);
    x4_ = x3_;
    x_MPSADBW(&x3_, x0_, 0);
    x_MPSADBW(&x4_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x5_, x3_);
    x_PADDW(&x5_, x4_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)+R(0)), 16);
    x5_ = XLD((R(7)+R(2)), 8);
    x3_ = XLD((R(7)+R(2)+0x8ull), 8);
    x2_ = XLD((R(7)+R(2)+0x10ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x_PUNPCKLQDQ(&x3_, x2_);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(2)*2);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PSRLDQ(&x0_, x0_, 8);
    x4_ = x3_;
    x_MPSADBW(&x3_, x0_, 0);
    x_MPSADBW(&x4_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x5_, x3_);
    x_PADDW(&x5_, x4_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)), 16);
    x5_ = XLD((R(7)), 8);
    x3_ = XLD((R(7)+0x8ull), 8);
    x2_ = XLD((R(7)+0x10ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x_PUNPCKLQDQ(&x3_, x2_);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PSRLDQ(&x0_, x0_, 8);
    x4_ = x3_;
    x_MPSADBW(&x3_, x0_, 0);
    x_MPSADBW(&x4_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x5_, x3_);
    x_PADDW(&x5_, x4_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)+R(0)), 16);
    x5_ = XLD((R(7)+R(2)), 8);
    x3_ = XLD((R(7)+R(2)+0x8ull), 8);
    x2_ = XLD((R(7)+R(2)+0x10ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x_PUNPCKLQDQ(&x3_, x2_);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(2)*2);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PSRLDQ(&x0_, x0_, 8);
    x4_ = x3_;
    x_MPSADBW(&x3_, x0_, 0);
    x_MPSADBW(&x4_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x5_, x3_);
    x_PADDW(&x5_, x4_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)), 16);
    x5_ = XLD((R(7)), 8);
    x3_ = XLD((R(7)+0x8ull), 8);
    x2_ = XLD((R(7)+0x10ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x_PUNPCKLQDQ(&x3_, x2_);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PSRLDQ(&x0_, x0_, 8);
    x4_ = x3_;
    x_MPSADBW(&x3_, x0_, 0);
    x_MPSADBW(&x4_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x5_, x3_);
    x_PADDW(&x5_, x4_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)+R(0)), 16);
    x5_ = XLD((R(7)+R(2)), 8);
    x3_ = XLD((R(7)+R(2)+0x8ull), 8);
    x2_ = XLD((R(7)+R(2)+0x10ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x_PUNPCKLQDQ(&x3_, x2_);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(2)*2);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PSRLDQ(&x0_, x0_, 8);
    x4_ = x3_;
    x_MPSADBW(&x3_, x0_, 0);
    x_MPSADBW(&x4_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x5_, x3_);
    x_PADDW(&x5_, x4_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)), 16);
    x5_ = XLD((R(7)), 8);
    x3_ = XLD((R(7)+0x8ull), 8);
    x2_ = XLD((R(7)+0x10ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x_PUNPCKLQDQ(&x3_, x2_);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PSRLDQ(&x0_, x0_, 8);
    x4_ = x3_;
    x_MPSADBW(&x3_, x0_, 0);
    x_MPSADBW(&x4_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x5_, x3_);
    x_PADDW(&x5_, x4_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)+R(0)), 16);
    x5_ = XLD((R(7)+R(2)), 8);
    x3_ = XLD((R(7)+R(2)+0x8ull), 8);
    x2_ = XLD((R(7)+R(2)+0x10ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x_PUNPCKLQDQ(&x3_, x2_);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(2)*2);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PSRLDQ(&x0_, x0_, 8);
    x4_ = x3_;
    x_MPSADBW(&x3_, x0_, 0);
    x_MPSADBW(&x4_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x5_, x3_);
    x_PADDW(&x5_, x4_);
    x_PADDW(&x1_, x5_);
    R(7) = LDS64((R(5)+0x30ull));
    XST((R(7)), x1_, 16);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_4ba4f1(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_4ba4f1:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(6) = LDS64((R(5)+0x10ull));
    R(7) = LDS64((R(5)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x28ull)));
    x0_ = XLD((R(6)), 16);
    x1_ = XLD((R(7)), 8);
    x3_ = XLD((R(7)+0x8ull), 8);
    x2_ = XLD((R(7)+0x10ull), 8);
    x_PUNPCKLQDQ(&x1_, x3_);
    x_PUNPCKLQDQ(&x3_, x2_);
    x2_ = x1_;
    x_MPSADBW(&x1_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PSRLDQ(&x0_, x0_, 8);
    x4_ = x3_;
    x_MPSADBW(&x3_, x0_, 0);
    x_MPSADBW(&x4_, x0_, 5);
    x_PADDW(&x1_, x2_);
    x_PADDW(&x1_, x3_);
    x_PADDW(&x1_, x4_);
    x0_ = XLD((R(6)+R(0)), 16);
    x5_ = XLD((R(7)+R(2)), 8);
    x3_ = XLD((R(7)+R(2)+0x8ull), 8);
    x2_ = XLD((R(7)+R(2)+0x10ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x_PUNPCKLQDQ(&x3_, x2_);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(2)*2);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PSRLDQ(&x0_, x0_, 8);
    x4_ = x3_;
    x_MPSADBW(&x3_, x0_, 0);
    x_MPSADBW(&x4_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x5_, x3_);
    x_PADDW(&x5_, x4_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)), 16);
    x5_ = XLD((R(7)), 8);
    x3_ = XLD((R(7)+0x8ull), 8);
    x2_ = XLD((R(7)+0x10ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x_PUNPCKLQDQ(&x3_, x2_);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PSRLDQ(&x0_, x0_, 8);
    x4_ = x3_;
    x_MPSADBW(&x3_, x0_, 0);
    x_MPSADBW(&x4_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x5_, x3_);
    x_PADDW(&x5_, x4_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)+R(0)), 16);
    x5_ = XLD((R(7)+R(2)), 8);
    x3_ = XLD((R(7)+R(2)+0x8ull), 8);
    x2_ = XLD((R(7)+R(2)+0x10ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x_PUNPCKLQDQ(&x3_, x2_);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(2)*2);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PSRLDQ(&x0_, x0_, 8);
    x4_ = x3_;
    x_MPSADBW(&x3_, x0_, 0);
    x_MPSADBW(&x4_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x5_, x3_);
    x_PADDW(&x5_, x4_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)), 16);
    x5_ = XLD((R(7)), 8);
    x3_ = XLD((R(7)+0x8ull), 8);
    x2_ = XLD((R(7)+0x10ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x_PUNPCKLQDQ(&x3_, x2_);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PSRLDQ(&x0_, x0_, 8);
    x4_ = x3_;
    x_MPSADBW(&x3_, x0_, 0);
    x_MPSADBW(&x4_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x5_, x3_);
    x_PADDW(&x5_, x4_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)+R(0)), 16);
    x5_ = XLD((R(7)+R(2)), 8);
    x3_ = XLD((R(7)+R(2)+0x8ull), 8);
    x2_ = XLD((R(7)+R(2)+0x10ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x_PUNPCKLQDQ(&x3_, x2_);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(2)*2);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PSRLDQ(&x0_, x0_, 8);
    x4_ = x3_;
    x_MPSADBW(&x3_, x0_, 0);
    x_MPSADBW(&x4_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x5_, x3_);
    x_PADDW(&x5_, x4_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)), 16);
    x5_ = XLD((R(7)), 8);
    x3_ = XLD((R(7)+0x8ull), 8);
    x2_ = XLD((R(7)+0x10ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x_PUNPCKLQDQ(&x3_, x2_);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PSRLDQ(&x0_, x0_, 8);
    x4_ = x3_;
    x_MPSADBW(&x3_, x0_, 0);
    x_MPSADBW(&x4_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x5_, x3_);
    x_PADDW(&x5_, x4_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)+R(0)), 16);
    x5_ = XLD((R(7)+R(2)), 8);
    x3_ = XLD((R(7)+R(2)+0x8ull), 8);
    x2_ = XLD((R(7)+R(2)+0x10ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x_PUNPCKLQDQ(&x3_, x2_);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(2)*2);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PSRLDQ(&x0_, x0_, 8);
    x4_ = x3_;
    x_MPSADBW(&x3_, x0_, 0);
    x_MPSADBW(&x4_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x5_, x3_);
    x_PADDW(&x5_, x4_);
    x_PADDW(&x1_, x5_);
    R(7) = LDS64((R(5)+0x30ull));
    XST((R(7)), x1_, 16);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_4ba7ca(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5];
L_4ba7ca:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(6) = LDS64((R(5)+0x10ull));
    R(7) = LDS64((R(5)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x28ull)));
    x0_ = XLD((R(6)), 8);
    x1_ = XLD((R(7)), 8);
    x3_ = XLD((R(7)+0x8ull), 8);
    x_PUNPCKLQDQ(&x1_, x3_);
    x2_ = x1_;
    x_MPSADBW(&x1_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PADDW(&x1_, x2_);
    x0_ = XLD((R(6)+R(0)), 8);
    x5_ = XLD((R(7)+R(2)), 8);
    x3_ = XLD((R(7)+R(2)+0x8ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(2)*2);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)), 8);
    x5_ = XLD((R(7)), 8);
    x3_ = XLD((R(7)+0x8ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)+R(0)), 8);
    x5_ = XLD((R(7)+R(2)), 8);
    x3_ = XLD((R(7)+R(2)+0x8ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(2)*2);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)), 8);
    x5_ = XLD((R(7)), 8);
    x3_ = XLD((R(7)+0x8ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)+R(0)), 8);
    x5_ = XLD((R(7)+R(2)), 8);
    x3_ = XLD((R(7)+R(2)+0x8ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(2)*2);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)), 8);
    x5_ = XLD((R(7)), 8);
    x3_ = XLD((R(7)+0x8ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)+R(0)), 8);
    x5_ = XLD((R(7)+R(2)), 8);
    x3_ = XLD((R(7)+R(2)+0x8ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(2)*2);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x1_, x5_);
    R(7) = LDS64((R(5)+0x30ull));
    XST((R(7)), x1_, 16);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; return;
}

void F_4ba96f(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5];
L_4ba96f:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(6) = LDS64((R(5)+0x10ull));
    R(7) = LDS64((R(5)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x28ull)));
    x0_ = XLD((R(6)), 8);
    x1_ = XLD((R(7)), 8);
    x3_ = XLD((R(7)+0x8ull), 8);
    x_PUNPCKLQDQ(&x1_, x3_);
    x2_ = x1_;
    x_MPSADBW(&x1_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PADDW(&x1_, x2_);
    x0_ = XLD((R(6)+R(0)), 8);
    x5_ = XLD((R(7)+R(2)), 8);
    x3_ = XLD((R(7)+R(2)+0x8ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(2)*2);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)), 8);
    x5_ = XLD((R(7)), 8);
    x3_ = XLD((R(7)+0x8ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)+R(0)), 8);
    x5_ = XLD((R(7)+R(2)), 8);
    x3_ = XLD((R(7)+R(2)+0x8ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(2)*2);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)), 8);
    x5_ = XLD((R(7)), 8);
    x3_ = XLD((R(7)+0x8ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)+R(0)), 8);
    x5_ = XLD((R(7)+R(2)), 8);
    x3_ = XLD((R(7)+R(2)+0x8ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(2)*2);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)), 8);
    x5_ = XLD((R(7)), 8);
    x3_ = XLD((R(7)+0x8ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)+R(0)), 8);
    x5_ = XLD((R(7)+R(2)), 8);
    x3_ = XLD((R(7)+R(2)+0x8ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(2)*2);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)), 8);
    x5_ = XLD((R(7)), 8);
    x3_ = XLD((R(7)+0x8ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)+R(0)), 8);
    x5_ = XLD((R(7)+R(2)), 8);
    x3_ = XLD((R(7)+R(2)+0x8ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(2)*2);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)), 8);
    x5_ = XLD((R(7)), 8);
    x3_ = XLD((R(7)+0x8ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)+R(0)), 8);
    x5_ = XLD((R(7)+R(2)), 8);
    x3_ = XLD((R(7)+R(2)+0x8ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(2)*2);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)), 8);
    x5_ = XLD((R(7)), 8);
    x3_ = XLD((R(7)+0x8ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)+R(0)), 8);
    x5_ = XLD((R(7)+R(2)), 8);
    x3_ = XLD((R(7)+R(2)+0x8ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(2)*2);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)), 8);
    x5_ = XLD((R(7)), 8);
    x3_ = XLD((R(7)+0x8ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)+R(0)), 8);
    x5_ = XLD((R(7)+R(2)), 8);
    x3_ = XLD((R(7)+R(2)+0x8ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(2)*2);
    x2_ = x5_;
    x_MPSADBW(&x5_, x0_, 0);
    x_MPSADBW(&x2_, x0_, 5);
    x_PADDW(&x5_, x2_);
    x_PADDW(&x1_, x5_);
    R(7) = LDS64((R(5)+0x30ull));
    XST((R(7)), x1_, 16);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; return;
}

void F_4bac88(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x5_ = c->x[5];
L_4bac88:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(6) = LDS64((R(5)+0x10ull));
    R(7) = LDS64((R(5)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x28ull)));
    x0_ = XLD((R(6)), 4);
    x1_ = XLD((R(7)), 8);
    x3_ = XLD((R(7)+0x8ull), 8);
    x_PUNPCKLQDQ(&x1_, x3_);
    x_MPSADBW(&x1_, x0_, 0);
    x0_ = XLD((R(6)+R(0)), 4);
    x5_ = XLD((R(7)+R(2)), 8);
    x3_ = XLD((R(7)+R(2)+0x8ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(2)*2);
    x_MPSADBW(&x5_, x0_, 0);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)), 4);
    x5_ = XLD((R(7)), 8);
    x3_ = XLD((R(7)+0x8ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    x_MPSADBW(&x5_, x0_, 0);
    x_PADDW(&x1_, x5_);
    x0_ = XLD((R(6)+R(0)), 4);
    x5_ = XLD((R(7)+R(2)), 8);
    x3_ = XLD((R(7)+R(2)+0x8ull), 8);
    x_PUNPCKLQDQ(&x5_, x3_);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(2)*2);
    x_MPSADBW(&x5_, x0_, 0);
    x_PADDW(&x1_, x5_);
    R(7) = LDS64((R(5)+0x30ull));
    XST((R(7)), x1_, 16);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[5] = x5_; return;
}

void F_4bad40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x6_ = c->x[6], x7_ = c->x[7];
L_4bad40:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(1); R(4) -= 8; STS64(R(4), v_); }
    R(6) = LDS64((R(5)+0x10ull));
    R(7) = LDS64((R(5)+0x20ull));
    R(2) = 0xfull;
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_4badba;
L_4badba:
    R(4) -= 8; STS64(R(4), 0x4badbfull); c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_4badbf(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; TAIL F_4badbf(c); return;
}

void F_4badbf(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5];
L_4badbf:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(1) = v_;
    }
    R(0) = 0xffffffffffffffbbull;
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(2)*4)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x18ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x28ull)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(1); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_4bf12d(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x6_ = c->x[6], x7_ = c->x[7];
L_4bf12d:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(1); R(4) -= 8; STS64(R(4), v_); }
    R(6) = LDS64((R(5)+0x10ull));
    R(7) = LDS64((R(5)+0x20ull));
    R(2) = 0xfull;
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_4bf1a7;
L_4bf1a7:
    R(4) -= 8; STS64(R(4), 0x4bf1acull); c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_4bf1ac(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; TAIL F_4bf1ac(c); return;
}

void F_4bf1ac(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5];
L_4bf1ac:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(1) = v_;
    }
    R(0) = 0xffffffffffffffbbull;
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(2)*4)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x18ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x28ull)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(1); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}
