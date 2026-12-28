#define LIFTED 1
#include "rt.h"
void F_18b1a10(CPU* __restrict);
void F_18c0bb0(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_1a68b80(CPU* __restrict);
void F_1a696f0(CPU* __restrict);
void F_1a75320(CPU* __restrict);
void F_1a7e4b0(CPU* __restrict);
void F_1a81e50(CPU* __restrict);
void F_1a8d4a0(CPU* __restrict);
void F_1a936c0(CPU* __restrict);
void F_1aa1b20(CPU* __restrict);
void F_1aa1d10(CPU* __restrict);
void F_1aa2750(CPU* __restrict);
void F_1aa42a0(CPU* __restrict);
void F_1aaa3b0(CPU* __restrict);
void F_1aac4d0(CPU* __restrict);
void F_1aace10(CPU* __restrict);
void F_1af4de0(CPU* __restrict);
void F_1af5580(CPU* __restrict);
void F_1aff1e0(CPU* __restrict);
void F_1aff6c0(CPU* __restrict);
void F_1b312c0(CPU* __restrict);
void F_1b313e0(CPU* __restrict);
void F_1b315a0(CPU* __restrict);
void F_1b32430(CPU* __restrict);
void F_1b33160(CPU* __restrict);
void F_1b333b0(CPU* __restrict);
void F_1b33a70(CPU* __restrict);
void F_1b343b0(CPU* __restrict);
void F_1b35890(CPU* __restrict);
void F_1b36c20(CPU* __restrict);
void F_1b36e80(CPU* __restrict);
void F_1b36f90(CPU* __restrict);
void F_1b37480(CPU* __restrict);
void F_1b375d0(CPU* __restrict);
void F_1b376c0(CPU* __restrict);
void F_1b37730(CPU* __restrict);
void F_1b37780(CPU* __restrict);
void F_1b378f0(CPU* __restrict);
void F_1b37b20(CPU* __restrict);
void F_1b46fe0(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_b97710(CPU* __restrict);

void F_1b312c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1b312c0:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LDS64((R(4)+0x48ull));
    x0_ = XLDS(0x1f6d894ull, 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x4_ = XLDS((R(4)+0x30ull), 4);
    XSTS((R(4)), x6_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_SHUFPS(&x4_, x4_, 0);
    STS32((R(4)+0x30ull), 0x3f800000ull);
    x6_ = XLD((R(10)+R(0)*8), 16);
    x_SUBPS(&x6_, XLD((R(8)+R(0)*8), 16));
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS32((R(4)+0x40ull), 0x3f800000ull);
    x5_ = XLD((R(10)+R(0)*8), 16);
    x_SUBPS(&x5_, XLD((R(8)+R(0)*8), 16));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_SUBPS(&x5_, x6_);
    x2_ = XLD((R(10)+R(0)*8), 16);
    x_SUBPS(&x2_, XLD((R(8)+R(0)*8), 16));
    R(0) = LDS64((R(4)+0x58ull));
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 201);
    x_SUBPS(&x2_, x6_);
    x_SHUFPS(&x5_, x5_, 210);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x_MULPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 201);
    x_MULPS(&x5_, x2_);
    x_SUBPS(&x5_, x1_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_CMPPS(&x4_, x3_, 1);
    x2_ = x4_;
    x0_ = x4_;
    x_ANDPS(&x0_, x3_);
    x_ANDNPS(&x2_, x1_);
    x3_ = XLDS((R(4)+0x30ull), 4);
    x_ORPS(&x2_, x0_);
    x_SQRTPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 0);
    x_DIVPS(&x3_, x1_);
    x_MULPS(&x3_, x5_);
    XST((R(1)), x3_, 16);
    x0_ = x3_;
    x_MULPS(&x0_, x6_);
    x6_ = XLDS((R(4)), 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    XST((R(1)+0x10ull), x0_, 4);
    x_CMPPS(&x0_, XLD((R(0)), 16), 2);
    x_ANDPS(&x0_, x4_);
    R(0) = R(2);
    XST((R(2)), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1b313e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1b313e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x400ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LDS64((R(4)+0x468ull));
    R(15) = (R(1)+0x30ull);
    R(7) = LDS64((R(4)+0x460ull));
    R(12) = (R(1)+0x18ull);
    ST8((R(1)+0x36ull), 0x1ull);
    x_XORPS(&x3_, x3_);
    R(13) = (uint32_t)(0x3ull);
    goto L_1b31430;
L_1b31430:
    R(1) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LD8((R(15)))));
    R(11) = (uint32_t)(0x1ull);
    R(0) = LD64((R(12)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS64((R(4)), R(0));
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(1));
    goto L_1b31450;
L_1b31450:
    R(6) = R(10);
    R(3) = (R(4));
    { uint64_t a_ = R(10), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(10) = r_;
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = R(10);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(8) = (uint32_t)(LD32((R(4)+R(1)+0x8ull)));
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD8((R(0)+0x36ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3155b; }
    goto L_1b3147c;
L_1b3147c:
    R(1) = (uint64_t)(int64_t)(int8_t)(LD8((R(0)+0x33ull)));
    R(2) = LDS64((R(4)+0x450ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(2)+R(1)*8), 16);
    x_SUBPS(&x0_, XLD((R(9)+R(1)*8), 16));
    R(1) = LDS64((R(4)+0x448ull));
    x2_ = XLD((R(1)), 16);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, XLD((R(0)), 16));
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 78);
    x_ADDPS(&x1_, x2_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b314e6; }
    goto L_1b314bf;
L_1b314bf:
    R(1) = (uint32_t)(LD32((R(7)+0x200ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b31566; }
    goto L_1b314ce;
L_1b314ce:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(7)+0x200ull), (uint64_t)(uint32_t)R(1));
    ST64((R(7)+R(2)*8), R(0));
    ST32((R(7)+R(2)*8+0x8ull), (uint64_t)(uint32_t)R(8));
    goto L_1b3155b;
L_1b314e6:
    ST8((R(0)+0x36ull), 0x1ull);
    R(2) = 0x1d3c7b0ull;
    R(9) = (uint32_t)(LD32((R(2)+R(8)*4)));
    R(11) = (uint32_t)((R(5)+0x1ull));
    R(10) = (R(6)+0x1ull);
    R(1) = (uint32_t)(LD32((R(2)+R(9)*4)));
    R(2) = LD64((R(0)+R(1)*8+0x18ull));
    R(8) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(0)+0x30ull))));
    R(1) = R(6);
    ST64((R(3)), R(2));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LD8((R(9)+R(0)+0x30ull))));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(8));
    R(8) = (R(4));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LD64((R(0)+R(9)*8+0x18ull));
    { uint64_t a_ = LD8((R(0)+0x37ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = LDS64((R(4)+0x458ull));
    ST64((R(8)), R(1));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(2));
    if (CC_NE(&F)) { goto L_1b3155b; }
    goto L_1b31541;
L_1b31541:
    R(1) = (uint32_t)(LD8((R(0)+0x38ull)));
    R(0) = (uint32_t)(LD32((R(14)+0x208ull)));
    ST32((R(14)+R(0)*4+0x108ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD32((R(14)+0x208ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(14)+0x208ull), r_);
    }
    goto L_1b3155b;
L_1b3155b:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1b3155eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1b31450; }
    goto L_1b31564;
L_1b31564:
    goto L_1b3156d;
L_1b31566:
    ST8((R(7)+0x204ull), 0x1ull);
    goto L_1b3156d;
L_1b3156d:
    { uint64_t a_ = R(12), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1b31578ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1b31430; }
    goto L_1b3157e;
L_1b3157e:
    R(3) = LDS64((R(4)+0x440ull));
    { uint64_t a_ = R(4), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1b315a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b315a0:
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffe6c0ull);
    R(0) = (uint32_t)(0x1a40ull);
    R(4) -= 8; STS64(R(4), 0x1b315bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x1a38ull), R(6));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x1a30ull), R(7));
    R(3) = R(1);
    STS64((R(4)+0x1a28ull), R(12));
    R(1) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x1a20ull), R(13));
    R(12) = R(2);
    STS64((R(4)+0x1a18ull), R(15));
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    XSTS((R(4)+0x1a00ull), x6_, 16);
    R(2) = (uint32_t)(0x80ull);
    XSTS((R(4)+0x19f0ull), x7_, 16);
    R(6) = R(9);
    XSTS((R(4)+0x19e0ull), x8_, 16);
    R(7) = R(8);
    XSTS((R(4)+0x19d0ull), x9_, 16);
    x_XORPS(&x7_, x7_);
    XSTS((R(4)+0x19c0ull), x10_, 16);
    XSTS((R(4)+0x19b0ull), x11_, 16);
    XSTS((R(4)+0x19a0ull), x12_, 16);
    XSTS((R(4)+0x1990ull), x13_, 16);
    XSTS((R(4)+0x1980ull), x14_, 16);
    XSTS((R(4)+0x1970ull), x15_, 16);
    STS32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(0));
    STS8((R(5)+0x1960ull), (uint64_t)(uint8_t)R(14));
    STS64((R(5)+0xffffffffffffffa0ull), R(0));
    STS64((R(5)+0xffffffffffffffa8ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b31672ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c0bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS(0x1f6db88ull, 4);
    R(2) = (R(7)+0x30ull);
    R(0) = LD64((R(3)+0x8ull));
    x0_ = x2_;
    x4_ = XLD((R(7)), 4);
    x1_ = x2_;
    x13_ = XLD((R(7)+0x24ull), 4);
    R(13) = (uint32_t)(0xfffffffull);
    x11_ = XLD((R(7)+0x28ull), 4);
    x12_ = XLD((R(7)+0x2cull), 4);
    STS64((R(5)+0x80ull), R(0));
    STS64((R(5)+0x88ull), R(3));
    x_DIVSS(&x0_, XLD((R(3)+0x10ull), 4));
    XSTS((R(5)+0xffffffffffffff8cull), x4_, 4);
    XSTS((R(5)+0x74ull), x0_, 4);
    x0_ = x2_;
    x_DIVSS(&x1_, XLD((R(3)+0x14ull), 4));
    XSTS((R(5)), x4_, 4);
    x4_ = XLD((R(7)+0xcull), 4);
    XSTS((R(5)+0x70ull), x1_, 4);
    x_DIVSS(&x0_, XLD((R(3)+0x18ull), 4));
    x1_ = XLD((R(7)+0x4ull), 4);
    XSTS((R(5)+0x78ull), x0_, 4);
    x0_ = XLD((R(7)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    XSTS((R(5)+0x8ull), x0_, 4);
    x0_ = XLD((R(7)+0x10ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    XSTS((R(5)+0x10ull), x0_, 4);
    x0_ = XLD((R(7)+0x18ull), 4);
    XSTS((R(5)+0xffffffffffffff94ull), x0_, 4);
    XSTS((R(5)+0x18ull), x0_, 4);
    x0_ = XLD((R(7)+0x1cull), 4);
    XSTS((R(5)+0x1978ull), x0_, 4);
    XSTS((R(5)+0x1cull), x0_, 4);
    x0_ = XLD((R(7)+0x20ull), 4);
    XSTS((R(5)+0xffffffffffffff88ull), x1_, 4);
    XSTS((R(5)+0x4ull), x1_, 4);
    x1_ = XLD((R(7)+0x14ull), 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    XSTS((R(5)+0x20ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff90ull), x4_, 4);
    XSTS((R(5)+0xcull), x4_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x1_, 4);
    XSTS((R(5)+0x14ull), x1_, 4);
    XSTS((R(5)+0x24ull), x13_, 4);
    XSTS((R(5)+0x28ull), x11_, 4);
    XSTS((R(5)+0x2cull), x12_, 4);
    XSTS((R(5)+0xc0ull), x7_, 16);
    XSTS((R(5)+0xb0ull), x7_, 16);
    XSTS((R(5)+0xffffffffffffffe0ull), x7_, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x7_, 16);
    x0_ = XLD((R(6)+0x18ull), 4);
    R(1) = (R(5)+0x290ull);
    x4_ = XLD((R(2)), 4);
    x_XORPS(&x1_, x1_);
    x5_ = XLD((R(2)+0x4ull), 4);
    x3_ = x4_;
    x6_ = XLD((R(2)+0x8ull), 4);
    x15_ = x13_;
    x2_ = XLD((R(6)+0x14ull), 4);
    x9_ = XLD((R(6)+0x10ull), 4);
    x10_ = XLD((R(6)), 16);
    STS32((R(5)+0x1970ull), 0x3e19999aull);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x9_, x0_);
    x0_ = XLDS((R(5)+0x1980ull), 4);
    x_UNPCKLPS(&x9_, x2_);
    x2_ = x5_;
    x_UNPCKLPS(&x2_, x1_);
    XSTS((R(5)+0x1980ull), x0_, 4);
    x_UNPCKLPS(&x3_, x6_);
    x_UNPCKLPS(&x3_, x2_);
    x1_ = x3_;
    x_UNPCKLPS(&x15_, x12_);
    x_SHUFPS(&x1_, x3_, 85);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 0);
    x0_ = x3_;
    x_MINPS(&x2_, x1_);
    STS32((R(5)+0x10cull), 0x3ull);
    STS8((R(5)+0x110ull), (uint64_t)(uint8_t)R(14));
    x1_ = XLDS((R(5)+0x1970ull), 4);
    x_SHUFPS(&x0_, x3_, 170);
    x_MINPS(&x2_, x0_);
    x0_ = XLDS((R(5)+0x1980ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0xf0ull), x7_, 16);
    XSTS((R(5)+0x120ull), x3_, 16);
    x_ADDPS(&x1_, x0_);
    XSTS((R(5)+0x1980ull), x1_, 4);
    x0_ = XLDS((R(5)+0x1980ull), 4);
    XSTS((R(5)+0x1980ull), x2_, 4);
    x_ADDSS(&x4_, x0_);
    XSTS((R(5)+0xe0ull), x1_, 16);
    x_ADDSS(&x5_, x0_);
    x1_ = XLDS((R(5)+0x1980ull), 4);
    x_ADDSS(&x6_, x0_);
    x0_ = x1_;
    x2_ = x11_;
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    x_MULSS(&x0_, XLDS(0x1f6d9ecull, 4));
    XSTS((R(5)+0x104ull), x1_, 4);
    XSTS((R(5)+0x108ull), x1_, 4);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x15_, x2_);
    XSTS((R(5)+0xd0ull), x15_, 16);
    XSTS((R(5)+0x30ull), x4_, 4);
    XSTS((R(5)+0x34ull), x5_, 4);
    XSTS((R(5)+0x38ull), x6_, 4);
    XSTS((R(5)+0x100ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1b318caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aaa3b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x220ull);
    R(1) = (R(5)+0x290ull);
    R(4) -= 8; STS64(R(4), 0x1b318ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aff6c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f6e410ull, 16);
    x7_ = XLD((R(12)), 4);
    x2_ = XLDS(0x1f6e800ull, 16);
    x6_ = x7_;
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x_ADDSS(&x6_, x7_);
    XSTS((R(5)+0x130ull), x0_, 16);
    x0_ = XLD((R(12)+0x4ull), 4);
    x4_ = x0_;
    XSTS((R(5)+0x140ull), x1_, 16);
    x1_ = XLD((R(12)+0x8ull), 4);
    x_ADDSS(&x4_, x0_);
    XSTS((R(5)+0x150ull), x2_, 16);
    x2_ = XLD((R(12)+0xcull), 4);
    XSTS((R(5)+0x1970ull), x4_, 4);
    x14_ = XLDS((R(5)+0x1970ull), 4);
    R(7) = 0x1d3c800ull;
    x_MULSS(&x14_, x1_);
    R(6) = 0x1d26c68ull;
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x3_ = x1_;
    x_MULSS(&x7_, x6_);
    STS32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x3_, x1_);
    XSTS((R(5)+0x90ull), x10_, 16);
    x8_ = x4_;
    XSTS((R(4)+0x7cull), x14_, 4);
    x_MULSS(&x8_, x0_);
    x5_ = x6_;
    x_MULSS(&x5_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x4_ = x3_;
    x_MULSS(&x3_, x2_);
    x_MULSS(&x4_, x1_);
    XSTS((R(4)+0x70ull), x5_, 4);
    x5_ = x6_;
    x6_ = XLDS(0x1f70010ull, 4);
    x_MULSS(&x5_, x1_);
    x1_ = XLDS((R(5)+0x1970ull), 4);
    x_MULSS(&x1_, x2_);
    x14_ = x5_;
    XSTS((R(5)+0xa0ull), x9_, 16);
    XSTS((R(5)+0x1970ull), x1_, 4);
    x1_ = XLDS(0x1f6db88ull, 4);
    x2_ = x1_;
    x_SUBSS(&x1_, x7_);
    x_SUBSS(&x2_, x8_);
    x_SUBSS(&x2_, x4_);
    XSTS((R(5)+0xffffffffffffffccull), x2_, 4);
    x2_ = x3_;
    x_ADDSS(&x2_, XLDS((R(4)+0x70ull), 4));
    XSTS((R(5)+0xffffffffffffffc8ull), x2_, 4);
    x2_ = XLDS((R(5)+0x1970ull), 4);
    x_SUBSS(&x14_, x2_);
    x_ADDSS(&x2_, x5_);
    XSTS((R(5)+0xffffffffffffffc4ull), x14_, 4);
    x14_ = XLDS((R(4)+0x70ull), 4);
    x_SUBSS(&x14_, x3_);
    XSTS((R(5)+0x1970ull), x2_, 4);
    x3_ = x1_;
    x_SUBSS(&x1_, x8_);
    x8_ = XLD((R(12)+0x18ull), 4);
    x_SUBSS(&x3_, x4_);
    XSTS((R(5)+0xffffffffffffffd0ull), x8_, 4);
    XSTS((R(4)+0x70ull), x14_, 4);
    x14_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x3_, 4);
    x3_ = XLDS((R(4)+0x7cull), 4);
    x4_ = x3_;
    XSTS((R(5)+0xffffffffffffffb8ull), x1_, 4);
    x1_ = XLD((R(12)+0x14ull), 4);
    x_ADDSS(&x4_, x0_);
    x_SUBSS(&x3_, x0_);
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 4);
    x0_ = XLD((R(12)+0x10ull), 4);
    XSTS((R(5)+0xffffffffffffffb4ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffbcull), x4_, 4);
    XSTS((R(4)+0x7cull), x3_, 4);
    goto L_1b31a83;
L_1b31a83:
    R(2) = (R(5));
    STS32((R(5)+0xffffffffffffffa8ull), 0x0ull);
    R(1) = (R(5)+0x210ull);
    R(3) = 0x1d3c470ull;
    R(4) -= 8; STS64(R(4), 0x1b31aa1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b97710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(5)+0x30ull);
    XSTS((R(5)+0x50ull), x13_, 4);
    R(2) = (R(5)+0x40ull);
    XSTS((R(5)+0x54ull), x11_, 4);
    R(1) = (R(5)+0x1b0ull);
    XSTS((R(5)+0x58ull), x12_, 4);
    x0_ = XLD((R(0)), 16);
    XSTS((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1b31aceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a81e50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LDS32((R(5)+0x1990ull)));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(5)+0x68ull), R(0));
    R(8) = (R(5)+0x1b0ull);
    R(0) = (R(5)+0x60ull);
    STS64((R(5)+0x60ull), R(7));
    R(2) = R(12);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x1b31afdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a936c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa8ull)));
    STS64((R(5)+0x60ull), R(6));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b322ea; }
    goto L_1b31b10;
L_1b31b10:
    x2_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    R(0) = (R(5)+0x90ull);
    x4_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    x_XORPS(&x0_, x0_);
    x3_ = XLDS((R(4)+0x78ull), 4);
    x_XORPS(&x12_, x6_);
    x5_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x_XORPS(&x13_, x6_);
    x14_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_XORPS(&x11_, x6_);
    x7_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x9_ = x3_;
    XSTS((R(5)+0x170ull), x0_, 16);
    x10_ = x2_;
    x0_ = x4_;
    XSTS((R(5)+0xa0ull), x15_, 16);
    x15_ = XLDS((R(5)+0x1978ull), 4);
    x1_ = x14_;
    x_MULSS(&x0_, x13_);
    x6_ = x8_;
    STS64((R(5)+0x180ull), R(0));
    R(0) = (R(5)+0x130ull);
    x_MULSS(&x1_, x12_);
    STS64((R(5)+0x188ull), R(0));
    R(0) = (R(5)+0x130ull);
    x_MULSS(&x9_, x11_);
    STS64((R(5)+0x190ull), R(0));
    R(0) = (R(5)+0xf0ull);
    x_MULSS(&x10_, x11_);
    STS8((R(5)+0x198ull), 0x1ull);
    x_MULSS(&x15_, x11_);
    STS64((R(5)+0x160ull), R(3));
    x11_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x_ADDSS(&x10_, x0_);
    x0_ = x5_;
    x_MULSS(&x6_, x14_);
    STS64((R(5)+0x1a0ull), R(0));
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x10_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x7_, x8_);
    x0_ = x11_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x15_, x0_);
    x0_ = XLDS((R(4)+0x74ull), 4);
    x1_ = x0_;
    x_MULSS(&x8_, x0_);
    x_MULSS(&x1_, x12_);
    x0_ = x2_;
    x12_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    x2_ = XLDS((R(5)+0x1978ull), 4);
    x_ADDSS(&x15_, x1_);
    x_MULSS(&x0_, x12_);
    x1_ = x3_;
    x_MULSS(&x2_, x12_);
    x_MULSS(&x1_, x12_);
    x12_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    x3_ = x12_;
    x_MULSS(&x3_, x4_);
    x4_ = x5_;
    x_MULSS(&x4_, x12_);
    x5_ = x12_;
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x5_, x11_);
    x0_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x14_, x0_);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x7_, x4_);
    x_ADDSS(&x8_, x5_);
    x_ADDSS(&x10_, x6_);
    x_ADDSS(&x9_, x7_);
    x_ADDSS(&x15_, x8_);
    XSTS((R(4)+0x60ull), x10_, 4);
    XSTS((R(5)+0x1980ull), x9_, 4);
    x9_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x13_ = x9_;
    x2_ = XLDS((R(4)+0x7cull), 4);
    x5_ = XLDS((R(5)+0x1970ull), 4);
    x1_ = x2_;
    x_MULSS(&x1_, XLDS((R(4)+0x78ull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffff8cull), 4));
    x8_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x7_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x4_ = x8_;
    x12_ = XLDS((R(4)+0x74ull), 4);
    x_MULSS(&x4_, x5_);
    x_MULSS(&x12_, x0_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x13_, x0_);
    x1_ = XLDS((R(4)+0x78ull), 4);
    x0_ = x2_;
    x_MULSS(&x2_, XLDS((R(5)+0x1978ull), 4));
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x13_, x4_);
    x_MULSS(&x5_, x11_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffbcull), 4);
    x10_ = x0_;
    x11_ = x0_;
    x_MULSS(&x11_, XLDS((R(5)+0xffffffffffffff80ull), 4));
    x_ADDSS(&x5_, x2_);
    x2_ = XLDS((R(5)+0x1978ull), 4);
    x_ADDSS(&x14_, x3_);
    x_MULSS(&x10_, x9_);
    x3_ = XLDS((R(5)+0xffffffffffffffc0ull), 4);
    x9_ = x0_;
    x_MULSS(&x9_, XLDS((R(4)+0x74ull), 4));
    x_ADDSS(&x12_, x5_);
    x5_ = XLDS((R(4)+0x70ull), 4);
    x0_ = x7_;
    x_MULSS(&x1_, x3_);
    x4_ = x5_;
    x_MULSS(&x2_, x3_);
    x_MULSS(&x0_, x3_);
    x3_ = x5_;
    x_MULSS(&x5_, XLDS((R(5)+0xffffffffffffff94ull), 4));
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffff8cull), 4));
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x4_, x8_);
    x2_ = XLDS((R(5)+0xffffffffffffffc8ull), 4);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffc4ull), 4);
    x_ADDSS(&x4_, x1_);
    x8_ = x0_;
    x1_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x_ADDSS(&x9_, x5_);
    x5_ = XLDS((R(5)+0xffffffffffffffccull), 4);
    x7_ = x1_;
    x_MULSS(&x8_, XLDS((R(5)+0xffffffffffffff80ull), 4));
    x_ADDSS(&x11_, x3_);
    x_MULSS(&x7_, x0_);
    x6_ = x0_;
    x_MULSS(&x6_, XLDS((R(4)+0x74ull), 4));
    x_ADDSS(&x10_, x4_);
    x4_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff88ull), 4));
    x1_ = x2_;
    x_MULSS(&x2_, XLDS((R(5)+0x1978ull), 4));
    x3_ = x5_;
    x_MULSS(&x1_, XLDS((R(4)+0x78ull), 4));
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffff8cull), 4));
    x_MULSS(&x4_, x5_);
    x_MULSS(&x5_, XLDS((R(5)+0xffffffffffffff94ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x4_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x8_, x3_);
    x_ADDSS(&x7_, x4_);
    x_ADDSS(&x6_, x5_);
    x2_ = x7_;
    x_UNPCKLPS(&x2_, x1_);
    x0_ = x6_;
    x6_ = x8_;
    x_UNPCKLPS(&x6_, x0_);
    x3_ = XLDS((R(4)+0x60ull), 4);
    R(0) = (uint32_t)((R(2)+0x1full));
    x_UNPCKLPS(&x6_, x2_);
    x5_ = x11_;
    XSTS((R(5)+0x1d0ull), x6_, 16);
    x2_ = x10_;
    x_UNPCKLPS(&x2_, x1_);
    x4_ = x14_;
    x_UNPCKLPS(&x5_, x9_);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = x13_;
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x12_);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLDS((R(5)+0x1980ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x15_);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x60ull), 0x7f7fffffull);
    x6_ = XLDS((R(4)+0x60ull), 4);
    x_UNPCKLPS(&x3_, x2_);
    XSTS((R(5)+0x200ull), x3_, 16);
    XSTS((R(5)+0x1e0ull), x5_, 16);
    XSTS((R(5)+0x1f0ull), x4_, 16);
    STS8((R(5)+0x1980ull), 0x0ull);
    x_SHUFPS(&x6_, x6_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b322e5; }
    goto L_1b31ea9;
L_1b31ea9:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(1));
    goto L_1b31ec0;
L_1b31ec0:
    R(14) = (uint32_t)(0x20ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(14) = (uint32_t)R(14); }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b31f36; }
    goto L_1b31ed9;
L_1b31ed9:
    R(7) = (R(5)+0x394ull);
    R(6) = (R(5)+0x370ull);
    goto L_1b31ef0;
L_1b31ef0:
    R(0) = LDS64((R(5)+0xffffffffffffffa0ull));
    R(1) = (uint32_t)((R(15)+R(3)));
    STS8((R(4)+0x38ull), 0x0ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x30ull), 0x0ull);
    R(8) = R(6);
    R(2) = R(12);
    R(1) = (uint32_t)(LD32((R(0)+R(1)*4)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(5)+0x70ull);
    STS64((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1b31f24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8d4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST8((R(7)), 0x38ull);
    { uint64_t a_ = R(6), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(7) = (R(7)+0x28ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b31f34ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b31ef0; }
    goto L_1b31f36;
L_1b31f36:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b32077; }
    goto L_1b31f42;
L_1b31f42:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(15) = (uint32_t)(LDS8((R(5)+0x1988ull)));
    R(7) = (R(5)+0x370ull);
    goto L_1b31f60;
L_1b31f60:
    R(0) = (R(5)+0xffffffffffffff98ull);
    STS32((R(5)+0xffffffffffffff98ull), 0x0ull);
    STS64((R(4)+0x50ull), R(0));
    R(2) = (R(5)+0x160ull);
    R(0) = (R(5)+0x870ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x48ull), R(0));
    R(1) = (R(5)+0x220ull);
    R(0) = (R(5)+0x1d0ull);
    R(8) = R(7);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xe0ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(15));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x24ull)));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1b31fc6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1af5580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LDS32((R(5)+0xffffffffffffff98ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b32062; }
    goto L_1b31fd3;
L_1b31fd3:
    x1_ = XLDS((R(5)+0x890ull), 16);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0x1ull);
    x_SHUFPS(&x1_, x1_, 255);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b32023; }
    goto L_1b31fee;
L_1b31fee:
    R(8) = (R(5)+0x8d0ull);
    goto L_1b32000;
L_1b32000:
    x0_ = XLD((R(8)), 16);
    x_SHUFPS(&x0_, x0_, 255);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b32018; }
    goto L_1b32012;
L_1b32012:
    x1_ = x0_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b32018;
L_1b32018:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b32021ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b32000; }
    goto L_1b32023;
L_1b32023:
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b32062; }
    goto L_1b32030;
L_1b32030:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x6_ = x1_;
    x0_ = XLD((R(5)+R(0)+0x890ull), 16);
    x_ANDPS(&x0_, XLDS(0x1d3c7d0ull, 16));
    XSTS((R(5)+0xb0ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)+0x880ull), 16);
    XSTS((R(5)+0xc0ull), x0_, 16);
    goto L_1b32062;
L_1b32062:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3206cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b31f60; }
    goto L_1b32072;
L_1b32072:
    R(15) = (uint32_t)(LDS32((R(4)+0x60ull)));
    goto L_1b32077;
L_1b32077:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b32089; }
    goto L_1b3207c;
L_1b3207c:
    { uint64_t a_ = LDS8((R(5)+0x1980ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b32089; }
    goto L_1b32085;
L_1b32085:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b3208b;
L_1b32089:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b3208b;
L_1b3208b:
    R(12) = LDS64((R(5)+0x1968ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffd8ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(5)+0xffffffffffffffd8ull), r_);
    }
    R(2) = (uint32_t)(LDS32((R(4)+0x68ull)));
    STS8((R(5)+0x1980ull), (uint64_t)(uint8_t)R(1));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(15));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b320aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b31ec0; }
    goto L_1b320b0;
L_1b320b0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b322dd; }
    goto L_1b320b8;
L_1b320b8:
    x5_ = XLDS((R(5)+0xb0ull), 16);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0x1ull);
    x3_ = XLDS((R(5)+0x90ull), 16);
    R(3) = LDS64((R(5)+0xffffffffffffffa0ull));
    x4_ = x3_;
    x_ANDPS(&x4_, XLDS(0x1d3c7d0ull, 16));
    x_SHUFPS(&x3_, x3_, 255);
    x0_ = x4_;
    x_MULPS(&x0_, x5_);
    x7_ = x4_;
    STS32((R(5)+0x1980ull), 0xbf000000ull);
    x_SHUFPS(&x7_, x4_, 201);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 210);
    x14_ = x4_;
    x_SHUFPS(&x14_, x4_, 201);
    x2_ = x0_;
    STS32((R(4)+0x68ull), 0x40000000ull);
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    x0_ = x5_;
    STS8((R(5)+0x1960ull), (uint64_t)(uint8_t)R(14));
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x7_, x0_);
    x0_ = x5_;
    R(13) = (uint32_t)(LD32((R(3)+R(0)*4)));
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0x1980ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(5)+0x1980ull), 0xbf000000ull);
    x_SUBPS(&x7_, x1_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x7_, x3_);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x1_, x5_);
    x5_ = XLDS((R(5)+0xc0ull), 16);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x7_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 210);
    x_ADDPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x68ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(4)+0x68ull), 0x40000000ull);
    x_MULPS(&x7_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x5_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x14_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0x1980ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x14_, x1_);
    x_MULPS(&x14_, x3_);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x3_, x5_);
    x_MULPS(&x0_, x4_);
    x_XORPS(&x4_, x4_);
    x_ADDPS(&x14_, x3_);
    x_ADDPS(&x14_, x0_);
    x0_ = XLDS((R(4)+0x68ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x14_, x0_);
    x_ADDPS(&x14_, XLDS((R(5)+0xa0ull), 16));
    XSTS((R(5)+0xffffffffffffffe0ull), x14_, 16);
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3228c; }
    goto L_1b32213;
L_1b32213:
    R(7) = (uint32_t)(LDS32((R(5)+0xffffffffffffff9cull)));
    R(6) = 0x1d26c68ull;
    x15_ = XLDS((R(5)+0xd0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    x3_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x8_ = XLDS((R(5)+0xffffffffffffffd0ull), 4);
    x_MULPS(&x6_, x7_);
    STS32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(7));
    R(7) = 0x1d3c800ull;
    x_SUBPS(&x15_, x6_);
    x_SUBPS(&x3_, x6_);
    x6_ = XLDS(0x1f70010ull, 4);
    x11_ = x15_;
    XSTS((R(5)+0x24ull), x15_, 4);
    x12_ = x15_;
    x_SHUFPS(&x11_, x15_, 85);
    x_SHUFPS(&x12_, x15_, 170);
    x13_ = x15_;
    XSTS((R(5)+0x28ull), x11_, 4);
    XSTS((R(5)+0x2cull), x12_, 4);
    XSTS((R(5)+0xfffffffffffffff0ull), x3_, 16);
    XSTS((R(5)+0xd0ull), x15_, 16);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b32284ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b31a83; }
    goto L_1b3228a;
L_1b3228a:
    goto L_1b322f5;
L_1b3228c:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff9cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b322f1; }
    goto L_1b32293;
L_1b32293:
    R(0) = LDS64((R(5)+0x1998ull));
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 85);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0x1ull);
    ST32((R(0)+0x34ull), 0x0ull);
    XST((R(0)+0x20ull), x0_, 4);
    x0_ = x7_;
    XST((R(0)+0x1cull), x14_, 4);
    x_SHUFPS(&x14_, x14_, 170);
    XST((R(0)+0x24ull), x14_, 4);
    XST((R(0)+0x28ull), x7_, 4);
    x_SHUFPS(&x0_, x7_, 85);
    x_SHUFPS(&x7_, x7_, 170);
    XST((R(0)+0x30ull), x7_, 4);
    goto L_1b3236a;
L_1b322dd:
    R(14) = (uint32_t)(LDS8((R(5)+0x1960ull)));
    goto L_1b322e5;
L_1b322e5:
    x14_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    goto L_1b322ea;
L_1b322ea:
    R(3) = LDS64((R(5)+0xffffffffffffffa0ull));
    x_XORPS(&x4_, x4_);
    goto L_1b322f1;
L_1b322f1:
    x3_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    goto L_1b322f5;
L_1b322f5:
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x4_;
    x_SQRTPS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b32373; }
    goto L_1b3231e;
L_1b3231e:
    R(0) = LDS64((R(5)+0x1998ull));
    x0_ = x4_;
    x_SUBPS(&x0_, x2_);
    x_DIVPS(&x3_, x2_);
    XST((R(0)+0x34ull), x0_, 4);
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 85);
    x_ANDPS(&x3_, x1_);
    XST((R(0)+0x20ull), x0_, 4);
    x0_ = x3_;
    XST((R(0)+0x1cull), x14_, 4);
    x_SHUFPS(&x14_, x14_, 170);
    XST((R(0)+0x24ull), x14_, 4);
    x_SHUFPS(&x0_, x3_, 85);
    XST((R(0)+0x28ull), x3_, 4);
    x_SHUFPS(&x3_, x3_, 170);
    XST((R(0)+0x30ull), x3_, 4);
    goto L_1b3236a;
L_1b3236a:
    XST((R(0)+0x2cull), x0_, 4);
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(13));
    goto L_1b32373;
L_1b32373:
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffffacull)));
    x15_ = XLDS((R(4)+0x1970ull), 16);
    x14_ = XLDS((R(4)+0x1980ull), 16);
    x13_ = XLDS((R(4)+0x1990ull), 16);
    x12_ = XLDS((R(4)+0x19a0ull), 16);
    x11_ = XLDS((R(4)+0x19b0ull), 16);
    x10_ = XLDS((R(4)+0x19c0ull), 16);
    x9_ = XLDS((R(4)+0x19d0ull), 16);
    x8_ = XLDS((R(4)+0x19e0ull), 16);
    x7_ = XLDS((R(4)+0x19f0ull), 16);
    x6_ = XLDS((R(4)+0x1a00ull), 16);
    R(15) = LDS64((R(4)+0x1a18ull));
    R(13) = LDS64((R(4)+0x1a20ull));
    R(12) = LDS64((R(4)+0x1a28ull));
    R(7) = LDS64((R(4)+0x1a30ull));
    R(6) = LDS64((R(4)+0x1a38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b32419; }
    goto L_1b323fe;
L_1b323fe:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1b32419; }
    goto L_1b32402;
L_1b32402:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b32419; }
    goto L_1b32407;
L_1b32407:
    R(4) -= 8; STS64(R(4), 0x1b3240cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1b32419ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1b32419;
L_1b32419:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(14));
    { uint64_t a_ = R(4), b_ = 0x1a40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b32430(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b32430:
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffe6e0ull);
    R(0) = (uint32_t)(0x1a20ull);
    R(4) -= 8; STS64(R(4), 0x1b32450ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x1a18ull), R(6));
    R(3) = R(8);
    STS64((R(4)+0x1a10ull), R(7));
    R(7) = R(9);
    STS64((R(4)+0x1a08ull), R(13));
    R(13) = R(2);
    STS64((R(4)+0x1a00ull), R(14));
    R(2) = (uint32_t)(0x80ull);
    STS64((R(4)+0x19f8ull), R(15));
    R(14) = R(1);
    R(15) = LD64((R(1)+0x28ull));
    R(1) = (R(5)+0xffffffffffffffb8ull);
    XSTS((R(4)+0x19e0ull), x6_, 16);
    XSTS((R(4)+0x19d0ull), x7_, 16);
    XSTS((R(4)+0x19c0ull), x8_, 16);
    R(0) = LD64((R(15)+0x50ull));
    XSTS((R(4)+0x19b0ull), x9_, 16);
    XSTS((R(4)+0x19a0ull), x10_, 16);
    XSTS((R(4)+0x1990ull), x11_, 16);
    XSTS((R(4)+0x1980ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    STS64((R(5)+0x20ull), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x1970ull), x13_, 16);
    XSTS((R(4)+0x1960ull), x14_, 16);
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    STS8((R(5)+0x1950ull), (uint64_t)(uint8_t)R(0));
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    XSTS((R(4)+0x1950ull), x15_, 16);
    STS64((R(5)+0x28ull), R(15));
    R(4) -= 8; STS64(R(4), 0x1b32515ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c0bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(3)), 16);
    R(2) = (R(3)+0x30ull);
    STS32((R(5)+0x1958ull), 0x3e19999aull);
    x2_ = XLD((R(7)+0x14ull), 4);
    x_XORPS(&x1_, x1_);
    x10_ = XLD((R(7)+0x10ull), 4);
    R(6) = (uint32_t)(0xfffffffull);
    x4_ = XLD((R(2)), 4);
    x5_ = XLD((R(2)+0x4ull), 4);
    x3_ = x4_;
    x6_ = XLD((R(2)+0x8ull), 4);
    x9_ = XLD((R(3)+0x24ull), 4);
    x8_ = XLD((R(3)+0x28ull), 4);
    x7_ = XLD((R(3)+0x2cull), 4);
    x11_ = XLD((R(7)), 16);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(6));
    x_UNPCKLPS(&x2_, x1_);
    XSTS((R(4)+0x78ull), x0_, 16);
    x0_ = XLD((R(3)+0x10ull), 16);
    x_UNPCKLPS(&x3_, x6_);
    XSTS((R(5)+0xffffffffffffff88ull), x0_, 16);
    x0_ = XLD((R(3)+0x20ull), 4);
    XSTS((R(5)+0xffffffffffffff98ull), x0_, 4);
    x0_ = XLD((R(7)+0x18ull), 4);
    x_UNPCKLPS(&x10_, x0_);
    x0_ = XLDS((R(5)+0x1960ull), 4);
    x_UNPCKLPS(&x10_, x2_);
    x2_ = x5_;
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XSTS((R(5)+0x1960ull), x0_, 4);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 0);
    x0_ = x3_;
    x_MINPS(&x2_, x1_);
    x1_ = XLDS((R(5)+0x1958ull), 4);
    x_SHUFPS(&x0_, x3_, 170);
    x_MINPS(&x2_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x2_);
    XSTS((R(5)+0xffffffffffffff9cull), x9_, 4);
    XSTS((R(5)+0xffffffffffffffa0ull), x8_, 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x7_, 4);
    XSTS((R(5)+0x70ull), x12_, 16);
    XSTS((R(5)+0x60ull), x12_, 16);
    XSTS((R(5)+0x30ull), x12_, 16);
    XSTS((R(5)+0xffffffffffffffe0ull), x12_, 16);
    x0_ = XLDS((R(5)+0x1960ull), 4);
    R(1) = (R(5)+0x270ull);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x0_);
    STS32((R(5)+0xdcull), 0x3ull);
    STS8((R(5)+0xe0ull), 0x0ull);
    XSTS((R(5)+0xc0ull), x12_, 16);
    XSTS((R(5)+0xf0ull), x3_, 16);
    XSTS((R(5)+0x1960ull), x1_, 4);
    x0_ = XLDS((R(5)+0x1960ull), 4);
    x_ADDSS(&x4_, x0_);
    XSTS((R(5)+0x1960ull), x2_, 4);
    x_ADDSS(&x5_, x0_);
    XSTS((R(5)+0xb0ull), x1_, 16);
    x1_ = XLDS((R(5)+0x1960ull), 4);
    x_ADDSS(&x6_, x0_);
    x0_ = x1_;
    x2_ = x8_;
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    x_MULSS(&x0_, XLDS(0x1f6d9ecull, 4));
    XSTS((R(5)+0xd4ull), x1_, 4);
    XSTS((R(5)+0xd8ull), x1_, 4);
    x_XORPS(&x1_, x1_);
    XSTS((R(5)+0xd0ull), x0_, 4);
    x0_ = x7_;
    x_UNPCKLPS(&x2_, x1_);
    x7_ = x9_;
    x_UNPCKLPS(&x7_, x0_);
    x_UNPCKLPS(&x7_, x2_);
    XSTS((R(5)+0x80ull), x7_, 16);
    XSTS((R(5)+0xffffffffffffffa8ull), x4_, 4);
    XSTS((R(5)+0xffffffffffffffacull), x5_, 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1b326bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aaa3b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x200ull);
    R(1) = (R(5)+0x270ull);
    R(4) -= 8; STS64(R(4), 0x1b326ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aff6c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS(0x1f6e800ull, 16);
    R(7) = (R(14)+0x4ull);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    x0_ = XLDS(0x1f6e410ull, 16);
    R(8) = R(7);
    R(2) = R(13);
    XSTS((R(5)+0x100ull), x0_, 16);
    XSTS((R(5)+0x110ull), x1_, 16);
    XSTS((R(5)+0x120ull), x2_, 16);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1b3270full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a7e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS(0x1f70010ull, 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0x40ull), x11_, 16);
    XSTS((R(5)+0x50ull), x10_, 16);
    goto L_1b32730;
L_1b32730:
    x8_ = XLDS((R(5)+0x1cull), 4);
    R(2) = (R(4)+0x78ull);
    R(3) = LD64((R(14)+0x28ull));
    R(1) = (R(5)+0x1c0ull);
    R(9) = R(7);
    STS32((R(5)+0xffffffffffffffc0ull), 0x0ull);
    R(8) = R(13);
    R(12) = 0x1d3c470ull;
    R(4) -= 8; STS64(R(4), 0x1b3275full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aace10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = 0x1d3c7f0ull;
    STS32((R(5)+0x98ull), 0x2ull);
    STS64((R(5)+0x90ull), R(0));
    R(8) = (R(5)+0x90ull);
    R(0) = (R(5)+0xffffffffffffffb8ull);
    STS8((R(4)+0x20ull), 0x1ull);
    STS64((R(5)+0xa0ull), R(0));
    R(2) = (R(5)+0x1c0ull);
    R(10) = (uint32_t)(LD16((R(3)+0x8ull)));
    R(0) = 0x1d3c7e0ull;
    { uint64_t a_ = R(10), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(10)*8)); R(4) -= 8; STS64(R(4), 0x1b327b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(2) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc0ull)));
    STS32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3300c; }
    goto L_1b327c0;
L_1b327c0:
    x4_ = XLDS((R(5)+0xffffffffffffff9cull), 4);
    R(0) = (R(5)+0x40ull);
    x2_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x_XORPS(&x4_, x6_);
    x13_ = XLDS((R(4)+0x7cull), 4);
    x_XORPS(&x2_, x6_);
    x9_ = XLDS((R(4)+0x78ull), 4);
    x5_ = x13_;
    x3_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    x0_ = x9_;
    x14_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_XORPS(&x3_, x6_);
    x11_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x1_ = x14_;
    x15_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x10_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    x_MULSS(&x0_, x4_);
    STS64((R(5)+0x150ull), R(0));
    R(0) = (R(5)+0x100ull);
    x_MULSS(&x5_, x2_);
    STS64((R(5)+0x158ull), R(0));
    R(0) = (R(5)+0x100ull);
    x_MULSS(&x1_, x3_);
    STS64((R(5)+0x160ull), R(0));
    R(0) = (R(5)+0xc0ull);
    x_ADDSS(&x5_, x0_);
    XSTS((R(5)+0x50ull), x7_, 16);
    x7_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    XSTS((R(5)+0x140ull), x12_, 16);
    x12_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x0_ = x12_;
    STS8((R(5)+0x168ull), 0x1ull);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x0_, x4_);
    STS64((R(5)+0x130ull), R(12));
    x1_ = x7_;
    STS64((R(5)+0x170ull), R(0));
    x_MULSS(&x1_, x3_);
    XSTS((R(4)+0x70ull), x5_, 4);
    x5_ = x11_;
    x_MULSS(&x5_, x2_);
    x_MULSS(&x7_, x8_);
    x_ADDSS(&x5_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x4_);
    x4_ = x12_;
    x_ADDSS(&x5_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, x3_);
    XSTS((R(5)+0x1958ull), x5_, 4);
    x5_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x6_ = x5_;
    x_MULSS(&x6_, x2_);
    x2_ = XLDS((R(5)+0x18ull), 4);
    x_ADDSS(&x6_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x6_, x1_);
    x1_ = x2_;
    x_MULSS(&x2_, x5_);
    x5_ = XLDS((R(5)+0x14ull), 4);
    x3_ = x5_;
    x_MULSS(&x4_, x5_);
    XSTS((R(5)+0x1960ull), x6_, 4);
    x6_ = x8_;
    x_MULSS(&x3_, x9_);
    x_MULSS(&x6_, x14_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x1_, x11_);
    x0_ = XLDS((R(4)+0x70ull), 4);
    x_MULSS(&x5_, x15_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x8_, x10_);
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x7_, x4_);
    x_ADDSS(&x0_, x6_);
    x_ADDSS(&x8_, x5_);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLDS((R(5)+0x1958ull), 4);
    x_ADDSS(&x0_, x7_);
    x2_ = XLDS((R(5)+0xcull), 4);
    x7_ = x10_;
    x5_ = XLDS((R(5)+0x8ull), 4);
    x1_ = x2_;
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffff88ull), 4));
    x3_ = x5_;
    x6_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x4_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x_MULSS(&x4_, x5_);
    XSTS((R(5)+0x1958ull), x0_, 4);
    x0_ = XLDS((R(5)+0x1960ull), 4);
    x_ADDSS(&x0_, x8_);
    x_MULSS(&x3_, x9_);
    x8_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    x_ADDSS(&x4_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x9_ = x14_;
    x_MULSS(&x5_, x15_);
    x12_ = x8_;
    XSTS((R(5)+0x1960ull), x0_, 4);
    x0_ = XLDS((R(5)+0x10ull), 4);
    x13_ = x0_;
    x_MULSS(&x12_, x0_);
    x11_ = x0_;
    x_MULSS(&x13_, x14_);
    x0_ = x2_;
    x_MULSS(&x11_, x10_);
    x_MULSS(&x0_, XLDS((R(4)+0x7cull), 4));
    x_ADDSS(&x12_, x4_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x4ull), 4);
    x_MULSS(&x9_, x0_);
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x13_, x3_);
    x3_ = XLDS((R(5)), 4);
    x2_ = x6_;
    x0_ = XLDS((R(4)+0x7cull), 4);
    x_ADDSS(&x11_, x5_);
    x5_ = XLDS((R(5)+0xfffffffffffffffcull), 4);
    x_MULSS(&x0_, x3_);
    x4_ = x5_;
    x_MULSS(&x4_, XLDS((R(5)+0xffffffffffffff84ull), 4));
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x3_);
    x3_ = x5_;
    x_MULSS(&x3_, XLDS((R(4)+0x78ull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = XLDS((R(5)+0xfffffffffffffff0ull), 4);
    x_MULSS(&x5_, x15_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0xfffffffffffffff8ull), 4);
    x_ADDSS(&x8_, x4_);
    x4_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x_ADDSS(&x5_, x2_);
    x2_ = x0_;
    x_MULSS(&x2_, x10_);
    x10_ = XLDS((R(4)+0x7cull), 4);
    x_ADDSS(&x9_, x3_);
    x3_ = x0_;
    x_MULSS(&x3_, x14_);
    x_ADDSS(&x7_, x5_);
    x14_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    x5_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x_MULSS(&x14_, x0_);
    x0_ = XLDS((R(5)+0xfffffffffffffff4ull), 4);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x10_, x0_);
    x0_ = x1_;
    x_MULSS(&x0_, XLDS((R(4)+0x78ull), 4));
    x_MULSS(&x5_, x1_);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x0_, x10_);
    x_ADDSS(&x5_, x4_);
    x_ADDSS(&x1_, x6_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x14_, x5_);
    x_ADDSS(&x2_, x1_);
    x0_ = x2_;
    R(0) = (uint32_t)((R(2)+0x1full));
    x_XORPS(&x15_, x15_);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    x6_ = x3_;
    x3_ = XLDS((R(4)+0x70ull), 4);
    x_UNPCKLPS(&x6_, x0_);
    x2_ = x14_;
    x0_ = XLDS((R(5)+0x1960ull), 4);
    x5_ = x9_;
    x_UNPCKLPS(&x2_, x15_);
    x4_ = x13_;
    x_UNPCKLPS(&x6_, x2_);
    x2_ = x8_;
    x_UNPCKLPS(&x2_, x15_);
    XSTS((R(5)+0x180ull), x6_, 16);
    x_UNPCKLPS(&x5_, x7_);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = x12_;
    x_UNPCKLPS(&x2_, x15_);
    x_UNPCKLPS(&x4_, x11_);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLDS((R(5)+0x1958ull), 4);
    x_UNPCKLPS(&x2_, x15_);
    x_UNPCKLPS(&x3_, x0_);
    STS32((R(5)+0x1958ull), 0x7f7fffffull);
    x6_ = XLDS((R(5)+0x1958ull), 4);
    x_UNPCKLPS(&x3_, x2_);
    XSTS((R(5)+0x1b0ull), x3_, 16);
    XSTS((R(5)+0x190ull), x5_, 16);
    XSTS((R(5)+0x1a0ull), x4_, 16);
    STS8((R(5)+0x1960ull), 0x0ull);
    x_SHUFPS(&x6_, x6_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3300c; }
    goto L_1b32b6b;
L_1b32b6b:
    R(12) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLDS(0x1d3c7d0ull, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x70ull), R(1));
    goto L_1b32b80;
L_1b32b80:
    R(6) = (uint32_t)(0x20ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(6) = (uint32_t)R(6); }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b32c94; }
    goto L_1b32b99;
L_1b32b99:
    x0_ = XLD((R(7)+0x4ull), 4);
    R(2) = (R(5)+0x364ull);
    x_MULSS(&x0_, XLD((R(7)), 4));
    R(14) = (uint32_t)(LD8((R(15)+0x5cull)));
    R(8) = LD64((R(15)+0x28ull));
    x_MULSS(&x0_, XLD((R(7)+0x8ull), 4));
    rt_ucomi(&F, x0_.f[0], (x15_).f[0]);
    STS8((R(5)+0x1958ull), CC_B(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_1b32bd0;
L_1b32bd0:
    R(0) = (uint32_t)((R(3)+R(13)));
    R(0) = (uint32_t)(LD32((R(12)+R(0)*4)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(15)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b32bfa; }
    goto L_1b32be8;
L_1b32be8:
    R(7) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(10) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b32c07;
L_1b32bfa:
    R(7) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(10) = (uint32_t)(LD32((R(0)+R(1)*4+0x4ull)));
    R(11) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    goto L_1b32c07;
L_1b32c07:
    { uint64_t a_ = LDS8((R(5)+0x1958ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b32c19; }
    goto L_1b32c10;
L_1b32c10:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b32c19;
L_1b32c19:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(8)+R(1)*4)));
    ST32((R(2)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(1)*4+0x4ull)));
    ST32((R(2)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(1)*4+0x8ull)));
    ST32((R(2)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(8)+R(1)*4)));
    ST32((R(2)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(1)*4+0x4ull)));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(1)*4+0x8ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(8)+R(1)*4)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(1)*4+0x4ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(1)*4+0x8ull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b32c81; }
    goto L_1b32c7a;
L_1b32c7a:
    R(0) = (uint32_t)(LD8((R(9)+R(0))));
    goto L_1b32c83;
L_1b32c81:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x38ull);
    goto L_1b32c83;
L_1b32c83:
    ST8((R(2)+0x10ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b32c8eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b32bd0; }
    goto L_1b32c94;
L_1b32c94:
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b32dc1; }
    goto L_1b32c9f;
L_1b32c9f:
    R(15) = (uint32_t)(LDS8((R(5)+0x1968ull)));
    R(7) = (R(5)+0x350ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_1b32cb1;
L_1b32cb1:
    R(0) = (R(4)+0x64ull);
    STS32((R(4)+0x64ull), 0x0ull);
    STS64((R(4)+0x50ull), R(0));
    R(2) = (R(5)+0x130ull);
    R(0) = (R(5)+0x850ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x48ull), R(0));
    R(1) = (R(5)+0x200ull);
    R(0) = (R(5)+0x180ull);
    R(8) = R(7);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x40ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xb0ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(15));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x24ull)));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1b32d16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1af5580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LDS32((R(4)+0x64ull)));
    x2_ = XLDS(0x1d3c7d0ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b32da9; }
    goto L_1b32d2b;
L_1b32d2b:
    x1_ = XLDS((R(5)+0x870ull), 16);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0x1ull);
    x_SHUFPS(&x1_, x1_, 255);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b32d73; }
    goto L_1b32d46;
L_1b32d46:
    R(8) = (R(5)+0x8b0ull);
    goto L_1b32d50;
L_1b32d50:
    x0_ = XLD((R(8)), 16);
    x_SHUFPS(&x0_, x0_, 255);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b32d68; }
    goto L_1b32d62;
L_1b32d62:
    x1_ = x0_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b32d68;
L_1b32d68:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b32d71ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b32d50; }
    goto L_1b32d73;
L_1b32d73:
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b32da9; }
    goto L_1b32d80;
L_1b32d80:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x6_ = x1_;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(3));
    x0_ = XLD((R(5)+R(0)+0x870ull), 16);
    x_ANDPS(&x0_, x2_);
    XSTS((R(5)+0x60ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)+0x860ull), 16);
    XSTS((R(5)+0x70ull), x0_, 16);
    goto L_1b32da9;
L_1b32da9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b32db3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b32cb1; }
    goto L_1b32db9;
L_1b32db9:
    R(12) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(15) = LDS64((R(5)+0x28ull));
    goto L_1b32dc1;
L_1b32dc1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b32dd3; }
    goto L_1b32dc6;
L_1b32dc6:
    { uint64_t a_ = LDS8((R(5)+0x1960ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b32dd3; }
    goto L_1b32dcf;
L_1b32dcf:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b32dd5;
L_1b32dd3:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b32dd5;
L_1b32dd5:
    R(7) = LDS64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS64((R(4)+0x70ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0x70ull), r_);
    }
    R(2) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc8ull)));
    STS8((R(5)+0x1960ull), (uint64_t)(uint8_t)R(1));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b32decull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b32b80; }
    goto L_1b32df2;
L_1b32df2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b33012; }
    goto L_1b32dfa;
L_1b32dfa:
    x5_ = XLDS((R(5)+0x60ull), 16);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    x3_ = XLDS((R(5)+0x40ull), 16);
    R(6) = (uint32_t)(LDS32((R(4)+0x60ull)));
    x4_ = x3_;
    x_ANDPS(&x4_, x2_);
    x_SHUFPS(&x3_, x3_, 255);
    x0_ = x4_;
    STS32((R(5)+0x1960ull), 0xbf000000ull);
    x_MULPS(&x0_, x5_);
    x7_ = x4_;
    STS32((R(5)+0x1958ull), 0x40000000ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_SHUFPS(&x7_, x4_, 201);
    x1_ = x4_;
    R(6) = (uint32_t)(LD32((R(12)+R(6)*4)));
    x8_ = x4_;
    x_SHUFPS(&x1_, x4_, 210);
    x2_ = x0_;
    x_SHUFPS(&x8_, x4_, 201);
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(6));
    x0_ = x5_;
    STS8((R(5)+0x1950ull), (uint64_t)(uint8_t)R(3));
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x7_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0x1960ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(5)+0x1960ull), 0xbf000000ull);
    x_SUBPS(&x7_, x1_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x7_, x3_);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x1_, x5_);
    x5_ = XLDS((R(5)+0x70ull), 16);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x7_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 210);
    x_ADDPS(&x7_, x0_);
    x0_ = XLDS((R(5)+0x1958ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(5)+0x1958ull), 0x40000000ull);
    x_MULPS(&x7_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x5_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x8_, x0_);
    x0_ = XLDS((R(5)+0x1960ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x8_, x1_);
    x_MULPS(&x8_, x3_);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x3_, x5_);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x8_, x3_);
    x_ADDPS(&x8_, x0_);
    x0_ = XLDS((R(5)+0x1958ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x8_, XLDS((R(5)+0x50ull), 16));
    XSTS((R(5)+0x30ull), x8_, 16);
    x_XORPS(&x12_, x12_);
    rt_ucomi(&F, x12_.f[0], (x6_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b32fbb; }
    goto L_1b32f50;
L_1b32f50:
    R(14) = (uint32_t)(LDS32((R(4)+0x68ull)));
    x3_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(13) = LDS64((R(5)+0x1948ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_MULPS(&x6_, x7_);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(14));
    x7_ = XLDS((R(5)+0x80ull), 16);
    R(14) = LDS64((R(5)+0x1940ull));
    x_SUBPS(&x7_, x6_);
    x_SUBPS(&x3_, x6_);
    x6_ = XLDS(0x1f70010ull, 4);
    x0_ = x7_;
    XSTS((R(5)+0xffffffffffffff9cull), x7_, 4);
    x1_ = x7_;
    x_SHUFPS(&x0_, x7_, 85);
    x_SHUFPS(&x1_, x7_, 170);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffe0ull), x3_, 16);
    XSTS((R(5)+0x80ull), x7_, 16);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b32fb3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b32730; }
    goto L_1b32fb9;
L_1b32fb9:
    goto L_1b33026;
L_1b32fbb:
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b33022; }
    goto L_1b32fc3;
L_1b32fc3:
    R(0) = LDS64((R(5)+0x1970ull));
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 85);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    ST32((R(0)+0x34ull), 0x0ull);
    XST((R(0)+0x20ull), x0_, 4);
    x0_ = x7_;
    XST((R(0)+0x1cull), x8_, 4);
    x_SHUFPS(&x8_, x8_, 170);
    XST((R(0)+0x24ull), x8_, 4);
    XST((R(0)+0x28ull), x7_, 4);
    x_SHUFPS(&x0_, x7_, 85);
    x_SHUFPS(&x7_, x7_, 170);
    XST((R(0)+0x30ull), x7_, 4);
    goto L_1b3309d;
L_1b3300c:
    R(12) = LDS64((R(5)+0xffffffffffffffb8ull));
    goto L_1b33016;
L_1b33012:
    R(6) = (uint32_t)(LDS32((R(4)+0x60ull)));
    goto L_1b33016;
L_1b33016:
    R(3) = (uint32_t)(LDS8((R(5)+0x1950ull)));
    x8_ = XLDS((R(5)+0x30ull), 16);
    goto L_1b33022;
L_1b33022:
    x3_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    goto L_1b33026;
L_1b33026:
    x0_ = x3_;
    x_XORPS(&x4_, x4_);
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x4_;
    x_SQRTPS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b330a5; }
    goto L_1b33051;
L_1b33051:
    R(0) = LDS64((R(5)+0x1970ull));
    x0_ = x4_;
    x_SUBPS(&x0_, x2_);
    x_DIVPS(&x3_, x2_);
    XST((R(0)+0x34ull), x0_, 4);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 85);
    x_ANDPS(&x3_, x1_);
    XST((R(0)+0x20ull), x0_, 4);
    x0_ = x3_;
    XST((R(0)+0x1cull), x8_, 4);
    x_SHUFPS(&x8_, x8_, 170);
    XST((R(0)+0x24ull), x8_, 4);
    x_SHUFPS(&x0_, x3_, 85);
    XST((R(0)+0x28ull), x3_, 4);
    x_SHUFPS(&x3_, x3_, 170);
    XST((R(0)+0x30ull), x3_, 4);
    goto L_1b3309d;
L_1b3309d:
    XST((R(0)+0x2cull), x0_, 4);
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(6));
    goto L_1b330a5;
L_1b330a5:
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc4ull)));
    x15_ = XLDS((R(4)+0x1950ull), 16);
    x14_ = XLDS((R(4)+0x1960ull), 16);
    x13_ = XLDS((R(4)+0x1970ull), 16);
    x12_ = XLDS((R(4)+0x1980ull), 16);
    x11_ = XLDS((R(4)+0x1990ull), 16);
    x10_ = XLDS((R(4)+0x19a0ull), 16);
    x9_ = XLDS((R(4)+0x19b0ull), 16);
    x8_ = XLDS((R(4)+0x19c0ull), 16);
    x7_ = XLDS((R(4)+0x19d0ull), 16);
    x6_ = XLDS((R(4)+0x19e0ull), 16);
    R(15) = LDS64((R(4)+0x19f8ull));
    R(14) = LDS64((R(4)+0x1a00ull));
    R(13) = LDS64((R(4)+0x1a08ull));
    R(7) = LDS64((R(4)+0x1a10ull));
    R(6) = LDS64((R(4)+0x1a18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3314b; }
    goto L_1b33130;
L_1b33130:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1b3314b; }
    goto L_1b33134;
L_1b33134:
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3314b; }
    goto L_1b33139;
L_1b33139:
    R(4) -= 8; STS64(R(4), 0x1b3313eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(12);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1b3314bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1b3314b;
L_1b3314b:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    { uint64_t a_ = R(4), b_ = 0x1a20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b33160(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1b33160:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)+0xcull), 4);
    R(7) = R(8);
    x1_ = XLD((R(2)+0x10ull), 4);
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(8) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(9) = (R(4)+0x30ull);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    R(0) = (R(0)+0x10ull);
    x_SUBSS(&x0_, XLD((R(2)), 4));
    x_SUBSS(&x1_, XLD((R(2)+0x4ull), 4));
    STS64((R(4)+0x28ull), R(0));
    XST((R(0)+0xffffffffffffff78ull), x0_, 4);
    x0_ = XLD((R(2)+0x14ull), 4);
    x_SUBSS(&x0_, XLD((R(2)+0x8ull), 4));
    XST((R(0)+0xffffffffffffff7cull), x1_, 4);
    R(2) = (R(4)+0x3cull);
    x1_ = XLD((R(1)+0x10ull), 4);
    x_SUBSS(&x1_, XLD((R(1)+0x4ull), 4));
    XST((R(0)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLD((R(1)+0xcull), 4);
    x_SUBSS(&x0_, XLD((R(1)), 4));
    XST((R(0)+0xffffffffffffff88ull), x1_, 4);
    XST((R(0)+0xffffffffffffff84ull), x0_, 4);
    x0_ = XLD((R(1)+0x14ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+0x8ull), 4));
    XST((R(0)+0xffffffffffffff8cull), x0_, 4);
    R(0) = (R(4)+0xb0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b33219ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0xb0ull), 4);
    x4_ = XLD((R(3)), 4);
    x5_ = XLD((R(3)+0x4ull), 4);
    x6_ = XLD((R(3)+0x8ull), 4);
    x3_ = XLD((R(3)+0xcull), 4);
    x2_ = XLD((R(3)+0x10ull), 4);
    x_SUBSS(&x3_, x4_);
    x1_ = XLD((R(3)+0x14ull), 4);
    x_SUBSS(&x2_, x5_);
    x7_ = XLD((R(6)), 4);
    x_SUBSS(&x1_, x6_);
    x8_ = XLD((R(6)+0x4ull), 4);
    x9_ = XLD((R(6)+0x8ull), 4);
    x10_ = XLD((R(3)+0x18ull), 4);
    x_ADDSS(&x10_, XLD((R(6)+0x18ull), 4));
    x_MULSS(&x2_, x0_);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0xb8ull), 4);
    x_ADDSS(&x6_, x1_);
    x2_ = XLD((R(6)+0x10ull), 4);
    x1_ = XLD((R(6)+0x14ull), 4);
    x_SUBSS(&x2_, x8_);
    x_SUBSS(&x1_, x9_);
    x_ADDSS(&x4_, x3_);
    x3_ = XLD((R(6)+0xcull), 4);
    x_SUBSS(&x3_, x7_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x8_, x2_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x7_, x3_);
    x_SUBSS(&x5_, x8_);
    x_SUBSS(&x6_, x9_);
    x_SUBSS(&x4_, x7_);
    x2_ = x5_;
    x_MULSS(&x2_, x5_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x0_ = x4_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1b33309; }
    goto L_1b332fa;
L_1b332fa:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(7)+0x28ull), 0x3f800000ull);
    ST32((R(7)+0x30ull), (uint64_t)(uint32_t)R(0));
    goto L_1b33330;
L_1b33309:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    XST((R(7)+0x28ull), x4_, 4);
    XST((R(7)+0x2cull), x5_, 4);
    XST((R(7)+0x30ull), x6_, 4);
    goto L_1b33330;
L_1b33330:
    R(11) = (R(4)+0xa0ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LD64((R(11)+0x20ull));
    x_SUBSS(&x1_, x10_);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    XST((R(7)+0x34ull), x1_, 4);
    x2_ = XLD((R(6)+0x18ull), 4);
    R(6) = LD64((R(11)+0x28ull));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(7)+0x28ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x2cull), 4));
    x_MULSS(&x2_, XLD((R(7)+0x30ull), 4));
    x_ADDSS(&x1_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x_ADDSS(&x0_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x_ADDSS(&x2_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    XST((R(7)+0x1cull), x1_, 4);
    XST((R(7)+0x20ull), x0_, 4);
    XST((R(7)+0x24ull), x2_, 4);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1b333b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1b333b0:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffe9e0ull);
    R(0) = (uint32_t)(0x1720ull);
    R(4) -= 8; STS64(R(4), 0x1b333d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x1710ull), x6_, 16);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x1700ull), x7_, 16);
    x0_ = x3_;
    x_MULSS(&x0_, XLDS(0x1f6db9cull, 4));
    R(12) = R(2);
    R(3) = R(1);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    XSTS((R(4)+0x16f0ull), x8_, 16);
    R(1) = (R(4)+0x58ull);
    XSTS((R(4)+0x16e0ull), x9_, 16);
    R(2) = (uint32_t)(0x80ull);
    XSTS((R(5)+0x1678ull), x0_, 4);
    R(13) = R(8);
    x1_ = XLDS((R(5)+0x1678ull), 4);
    x_XORPS(&x8_, x8_);
    x_SHUFPS(&x1_, x1_, 0);
    XSTS((R(4)+0x16d0ull), x10_, 16);
    XSTS((R(4)+0x16c0ull), x11_, 16);
    x11_ = x3_;
    XSTS((R(5)+0xffffffffffffffe0ull), x1_, 16);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(14));
    STS8((R(5)+0x1660ull), (uint64_t)(uint8_t)R(6));
    STS64((R(4)+0x58ull), R(14));
    STS64((R(4)+0x60ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1b3346dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_18c0bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS(0x1f6db88ull, 4);
    R(15) = 0x1d26c68ull;
    R(0) = LD64((R(3)+0x8ull));
    x0_ = x2_;
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    x1_ = x2_;
    STS64((R(5)+0xffffffffffffffd8ull), R(3));
    R(7) = (uint32_t)(0xfffffffull);
    x_DIVSS(&x0_, XLD((R(3)+0x10ull), 4));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(14));
    R(14) = 0x1d3c800ull;
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(7));
    x9_ = x8_;
    x7_ = x8_;
    XSTS((R(5)+0xffffffffffffffc4ull), x0_, 4);
    x10_ = x8_;
    x_DIVSS(&x1_, XLD((R(3)+0x14ull), 4));
    XSTS((R(5)+0xffffffffffffffc0ull), x1_, 4);
    x_DIVSS(&x2_, XLD((R(3)+0x18ull), 4));
    XSTS((R(5)+0xffffffffffffffc8ull), x2_, 4);
    goto L_1b334d0;
L_1b334d0:
    x1_ = XLD((R(13)+0x30ull), 16);
    R(2) = (R(5)+0x50ull);
    x2_ = XLD((R(13)+0x40ull), 16);
    R(1) = (R(4)+0x70ull);
    x0_ = x1_;
    XSTS((R(4)+0x70ull), x1_, 4);
    x_SHUFPS(&x0_, x1_, 85);
    XSTS((R(4)+0x74ull), x0_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    XSTS((R(4)+0x7cull), x2_, 4);
    x_SHUFPS(&x2_, x2_, 170);
    x_SHUFPS(&x1_, x1_, 170);
    XSTS((R(5)+0xffffffffffffff84ull), x2_, 4);
    XSTS((R(4)+0x78ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x11_, 4);
    R(4) -= 8; STS64(R(4), 0x1b33526ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1aa1b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x50ull);
    R(1) = (R(5)+0xa8ull);
    R(4) -= 8; STS64(R(4), 0x1b33536ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_b97710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(5)+0x78ull), 4);
    R(8) = (R(5)+0x80ull);
    R(2) = (R(5)+0xffffffffffffff90ull);
    XSTS((R(5)+0xffffffffffffffa4ull), x1_, 4);
    R(1) = (R(5)+0x90ull);
    x0_ = XLD((R(0)), 16);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLDS((R(5)+0x74ull), 4);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    x0_ = XLDS((R(5)+0x7cull), 4);
    XSTS((R(5)+0xffffffffffffffa8ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1b33572ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1a81e50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LDS32((R(5)+0x1688ull)));
    R(0) = (R(4)+0x58ull);
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    R(8) = (R(5)+0x90ull);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(5)+0xffffffffffffffb0ull), R(14));
    R(2) = R(12);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x1b335a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1a936c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LDS32((R(4)+0x60ull)));
    STS64((R(5)+0xffffffffffffffb0ull), R(15));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b33969; }
    goto L_1b335b6;
L_1b335b6:
    R(0) = (uint32_t)((R(2)+0x1full));
    STS32((R(4)+0x50ull), 0x7f7fffffull);
    x6_ = XLDS((R(4)+0x50ull), 4);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS8((R(5)+0x1678ull), 0x0ull);
    x_SHUFPS(&x6_, x6_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b33969; }
    goto L_1b335dd;
L_1b335dd:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x50ull), R(1));
    goto L_1b335f0;
L_1b335f0:
    R(14) = (uint32_t)(0x20ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(14) = (uint32_t)R(14); }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b33667; }
    goto L_1b33609;
L_1b33609:
    R(7) = (R(5)+0xe4ull);
    R(6) = (R(5)+0xc0ull);
    goto L_1b33620;
L_1b33620:
    R(0) = LDS64((R(4)+0x58ull));
    R(1) = (uint32_t)((R(15)+R(3)));
    STS8((R(4)+0x38ull), 0x1ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x30ull), 0x1ull);
    R(8) = R(6);
    R(2) = R(12);
    R(1) = (uint32_t)(LD32((R(0)+R(1)*4)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1b33655ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1a8d4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST8((R(7)), 0x38ull);
    { uint64_t a_ = R(6), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(7) = (R(7)+0x28ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1b33665ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1b33620; }
    goto L_1b33667;
L_1b33667:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b33846; }
    goto L_1b33673;
L_1b33673:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(7) = (R(5)+0xd0ull);
    goto L_1b33680;
L_1b33680:
    { uint64_t a_ = LDS8((R(5)+0x1680ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_XORPS(&x1_, x1_);
    x0_ = XLD((R(7)+0xfffffffffffffff8ull), 4);
    x2_ = XLD((R(7)+0xfffffffffffffff4ull), 4);
    x5_ = XLD((R(7)+0xfffffffffffffff0ull), 4);
    x3_ = XLD((R(7)+0xfffffffffffffffcull), 4);
    x4_ = XLD((R(7)+0x8ull), 4);
    R(2) = (uint32_t)(LD8((R(7)+0x14ull)));
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(7)+0x4ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(7)+0x10ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLD((R(7)), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(7)+0xcull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x2_);
    XSTS((R(5)+0x40ull), x4_, 16);
    x_SUBPS(&x4_, x5_);
    XSTS((R(5)+0x30ull), x3_, 16);
    x_SUBPS(&x3_, x5_);
    STS32((R(4)+0x44ull), 0x0ull);
    STS32((R(5)+0xcull), 0x5ull);
    STS8((R(5)+0x10ull), 0x0ull);
    x1_ = x4_;
    XSTS((R(5)+0xfffffffffffffff0ull), x8_, 16);
    x_SHUFPS(&x1_, x4_, 201);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x1_, x0_);
    STS32((R(5)), 0x3ca3d70aull);
    x_SHUFPS(&x4_, x4_, 210);
    x_SHUFPS(&x3_, x3_, 201);
    x_MULPS(&x4_, x3_);
    STS32((R(5)+0x4ull), 0x7f7fffffull);
    STS32((R(5)+0x8ull), 0x7f7fffffull);
    XSTS((R(5)+0x20ull), x5_, 16);
    x_SUBPS(&x4_, x1_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = XLD((R(13)), 16);
    x_SUBPS(&x1_, x5_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x4_, x0_);
    x_MULPS(&x4_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 78);
    x_ADDPS(&x1_, x4_);
    if (CC_NE(&F)) { goto L_1b33786; }
    goto L_1b3376a;
L_1b3376a:
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b33836; }
    goto L_1b33786;
L_1b33786:
    R(0) = (R(4)+0x44ull);
    R(8) = R(13);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0xffffffffffffffe0ull);
    R(0) = (R(5)+0x5c0ull);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(5)+0xfffffffffffffff0ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1b337b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1af4de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LDS32((R(4)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b33836; }
    goto L_1b337bc;
L_1b337bc:
    x1_ = XLDS((R(5)+0x5e0ull), 16);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0x1ull);
    x_SHUFPS(&x1_, x1_, 255);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b33803; }
    goto L_1b337d7;
L_1b337d7:
    R(8) = (R(5)+0x620ull);
    goto L_1b337e0;
L_1b337e0:
    x0_ = XLD((R(8)), 16);
    x_SHUFPS(&x0_, x0_, 255);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b337f8; }
    goto L_1b337f2;
L_1b337f2:
    x1_ = x0_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b337f8;
L_1b337f8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1b33801ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1b337e0; }
    goto L_1b33803;
L_1b33803:
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b33836; }
    goto L_1b33810;
L_1b33810:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x6_ = x1_;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(3));
    x7_ = XLD((R(5)+R(0)+0x5e0ull), 16);
    x_ANDPS(&x7_, XLDS(0x1d3c7d0ull, 16));
    x9_ = XLD((R(5)+R(0)+0x5d0ull), 16);
    goto L_1b33836;
L_1b33836:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1b33840ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1b33680; }
    goto L_1b33846;
L_1b33846:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b33858; }
    goto L_1b3384b;
L_1b3384b:
    { uint64_t a_ = LDS8((R(5)+0x1678ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b33858; }
    goto L_1b33854;
L_1b33854:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b3385a;
L_1b33858:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b3385a;
L_1b3385a:
    R(12) = LDS64((R(5)+0x1668ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS64((R(4)+0x50ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0x50ull), r_);
    }
    R(2) = (uint32_t)(LDS32((R(4)+0x68ull)));
    STS8((R(5)+0x1678ull), (uint64_t)(uint8_t)R(1));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1b33875ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1b335f0; }
    goto L_1b3387b;
L_1b3387b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3395e; }
    goto L_1b33883;
L_1b33883:
    R(7) = (uint32_t)(LDS32((R(4)+0x40ull)));
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    x_SUBPS(&x6_, XLD((R(13)+0x50ull), 16));
    R(3) = LDS64((R(4)+0x58ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS8((R(5)+0x1660ull), (uint64_t)(uint8_t)R(6));
    R(7) = (uint32_t)(LD32((R(3)+R(7)*4)));
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(7));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3390c; }
    goto L_1b338af;
L_1b338af:
    R(14) = (uint32_t)(LDS32((R(4)+0x48ull)));
    R(15) = 0x1d26c68ull;
    x1_ = XLD((R(13)), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    x_MULPS(&x6_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(14));
    R(14) = 0x1d3c800ull;
    x_SUBPS(&x1_, x6_);
    x_SUBPS(&x10_, x6_);
    x2_ = x1_;
    x_SUBPS(&x2_, XLD((R(13)), 16));
    XST((R(13)), x1_, 16);
    x1_ = XLD((R(13)+0x40ull), 16);
    x0_ = x2_;
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x0_, XLD((R(13)+0x30ull), 16));
    XST((R(13)+0x40ull), x1_, 16);
    XST((R(13)+0x30ull), x0_, 16);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1b33904ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1b334d0; }
    goto L_1b3390a;
L_1b3390a:
    goto L_1b3396e;
L_1b3390c:
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3396e; }
    goto L_1b33914;
L_1b33914:
    R(0) = LDS64((R(5)+0x1690ull));
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 85);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    ST32((R(0)+0x34ull), 0x0ull);
    XST((R(0)+0x20ull), x0_, 4);
    x0_ = x7_;
    XST((R(0)+0x1cull), x9_, 4);
    x_SHUFPS(&x9_, x9_, 170);
    XST((R(0)+0x24ull), x9_, 4);
    XST((R(0)+0x28ull), x7_, 4);
    x_SHUFPS(&x0_, x7_, 85);
    x_SHUFPS(&x7_, x7_, 170);
    XST((R(0)+0x30ull), x7_, 4);
    goto L_1b339f6;
L_1b3395e:
    R(7) = (uint32_t)(LDS32((R(4)+0x40ull)));
    R(6) = (uint32_t)(LDS8((R(5)+0x1660ull)));
    goto L_1b33969;
L_1b33969:
    R(3) = LDS64((R(4)+0x58ull));
    goto L_1b3396e;
L_1b3396e:
    x0_ = x10_;
    x_MULPS(&x0_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x8_;
    x_SQRTPS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b339fe; }
    goto L_1b3399a;
L_1b3399a:
    R(0) = LDS64((R(5)+0x1690ull));
    x0_ = x8_;
    x_DIVPS(&x10_, x2_);
    x_SUBPS(&x0_, x2_);
    x_ANDPS(&x10_, x1_);
    x_ANDNPS(&x1_, x8_);
    x_ORPS(&x10_, x1_);
    XST((R(0)+0x34ull), x0_, 4);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 85);
    XST((R(0)+0x20ull), x0_, 4);
    x0_ = x10_;
    XST((R(0)+0x1cull), x9_, 4);
    x_SHUFPS(&x9_, x9_, 170);
    XST((R(0)+0x24ull), x9_, 4);
    x_SHUFPS(&x0_, x10_, 85);
    XST((R(0)+0x28ull), x10_, 4);
    x_SHUFPS(&x10_, x10_, 170);
    XST((R(0)+0x30ull), x10_, 4);
    goto L_1b339f6;
L_1b339f6:
    XST((R(0)+0x2cull), x0_, 4);
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(7));
    goto L_1b339fe;
L_1b339fe:
    R(1) = (uint32_t)(LDS32((R(4)+0x64ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b33a25; }
    goto L_1b33a0a;
L_1b33a0a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1b33a25; }
    goto L_1b33a0e;
L_1b33a0e:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b33a25; }
    goto L_1b33a13;
L_1b33a13:
    R(4) -= 8; STS64(R(4), 0x1b33a18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1b33a25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1b33a25;
L_1b33a25:
    R(11) = (R(4)+0x1720ull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(6));
    R(3) = LD64((R(11)+0x50ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_1b33a70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b33a70:
    XSTS((R(4)+0x20ull), x3_, 4);
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffe9b8ull);
    R(0) = (uint32_t)(0x1748ull);
    R(4) -= 8; STS64(R(4), 0x1b33aa3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x8ull), 4);
    R(6) = (R(1)+0x4ull);
    x_MULSS(&x0_, XLD((R(6)), 4));
    R(12) = R(8);
    R(0) = LD64((R(1)+0x28ull));
    R(14) = R(1);
    XSTS((R(4)+0x1730ull), x6_, 16);
    R(1) = (R(4)+0x58ull);
    XSTS((R(4)+0x1720ull), x7_, 16);
    R(8) = R(6);
    x_MULSS(&x0_, XLD((R(6)+0x8ull), 4));
    x6_ = x3_;
    R(13) = LD64((R(0)+0x50ull));
    R(15) = R(2);
    XSTS((R(4)+0x1710ull), x8_, 16);
    XSTS((R(4)+0x1700ull), x9_, 16);
    XSTS((R(4)+0x16f0ull), x10_, 16);
    XSTS((R(4)+0x16e0ull), x11_, 16);
    XSTS((R(4)+0x16d0ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XSTS((R(4)+0x16c0ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    XSTS((R(4)+0x16b0ull), x14_, 16);
    XSTS((R(4)+0x16a0ull), x15_, 16);
    x0_ = x3_;
    x_MULSS(&x0_, XLDS(0x1d3c810ull, 4));
    STS8((R(4)+0x42ull), CC_B(&F));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(3));
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(3));
    XSTS((R(4)+0x48ull), x0_, 4);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XSTS((R(5)+0xfffffffffffffff0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1b33b6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a7e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(0x80ull);
    STS64((R(5)+0xffffffffffffff90ull), R(3));
    R(1) = (R(5)+0xffffffffffffff90ull);
    STS64((R(5)+0xffffffffffffff98ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1b33b81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c0bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)(0xfffffffull);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    x14_ = x12_;
    x11_ = x12_;
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(7));
    x15_ = x12_;
    goto L_1b33ba0;
L_1b33ba0:
    x1_ = XLD((R(12)+0x30ull), 16);
    R(2) = (R(5)+0x60ull);
    x2_ = XLD((R(12)+0x40ull), 16);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    x0_ = x1_;
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 4);
    x_SHUFPS(&x0_, x1_, 85);
    XSTS((R(5)+0xffffffffffffffb4ull), x0_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    XSTS((R(5)+0xffffffffffffffbcull), x2_, 4);
    x_SHUFPS(&x2_, x2_, 170);
    x_SHUFPS(&x1_, x1_, 170);
    XSTS((R(5)+0xffffffffffffffc4ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffb8ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffc8ull), x6_, 4);
    STS32((R(5)+0xffffffffffffff98ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1b33bf9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aa1b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LD64((R(14)+0x28ull));
    R(2) = (R(5)+0x60ull);
    R(9) = R(6);
    R(1) = (R(5));
    R(8) = R(15);
    R(4) -= 8; STS64(R(4), 0x1b33c10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aace10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = 0x1d3c7f0ull;
    STS32((R(5)+0xffffffffffffffd8ull), 0x2ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (R(5)+0xffffffffffffffd0ull);
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS8((R(4)+0x20ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(2) = (R(5));
    R(10) = (uint32_t)(LD16((R(3)+0x8ull)));
    R(0) = 0x1d3c7e0ull;
    { uint64_t a_ = R(10), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(10)*8)); R(4) -= 8; STS64(R(4), 0x1b33c54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(2) = (uint32_t)(LDS32((R(5)+0xffffffffffffff98ull)));
    STS32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3429a; }
    goto L_1b33c62;
L_1b33c62:
    R(1) = LDS64((R(5)+0xffffffffffffff90ull));
    R(0) = (uint32_t)((R(2)+0x1full));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(5)+0xffffffffffffff88ull), 0x7f7fffffull);
    x10_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    STS64((R(5)+0xffffffffffffffa8ull), R(1));
    STS8((R(4)+0x41ull), 0x0ull);
    x_SHUFPS(&x10_, x10_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3429a; }
    goto L_1b33c8f;
L_1b33c8f:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffff88ull), R(1));
    goto L_1b33ca0;
L_1b33ca0:
    R(6) = (uint32_t)(0x20ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(6) = (uint32_t)R(6); }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b33f8a; }
    goto L_1b33cba;
L_1b33cba:
    R(0) = LD64((R(14)+0x28ull));
    R(3) = (R(5)+0xb4ull);
    R(12) = LDS64((R(5)+0xffffffffffffffa8ull));
    R(7) = (uint32_t)(LD8((R(0)+0x5cull)));
    R(8) = LD64((R(0)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    }
    R(14) = LD64((R(0)+0x28ull));
    goto L_1b33ce0;
L_1b33ce0:
    R(0) = (uint32_t)((R(15)+R(11)));
    R(0) = (uint32_t)(LD32((R(12)+R(0)*4)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(0)+R(0)*2);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b33d06; }
    goto L_1b33cf3;
L_1b33cf3:
    R(1) = (uint32_t)(LD16((R(8)+R(0)*2)));
    R(9) = (uint32_t)(LD16((R(8)+R(0)*2+0x2ull)));
    R(10) = (uint32_t)(LD16((R(8)+R(0)*2+0x4ull)));
    goto L_1b33d14;
L_1b33d06:
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4)));
    R(9) = (uint32_t)(LD32((R(8)+R(0)*4+0x4ull)));
    R(10) = (uint32_t)(LD32((R(8)+R(0)*4+0x8ull)));
    goto L_1b33d14;
L_1b33d14:
    { uint64_t a_ = LDS8((R(4)+0x42ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b33d24; }
    goto L_1b33d1b;
L_1b33d1b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b33d24;
L_1b33d24:
    x7_ = XLDS((R(4)+0x70ull), 4);
    x8_ = XLDS((R(4)+0x74ull), 4);
    x9_ = XLDS((R(4)+0x78ull), 4);
    x6_ = XLDS((R(4)+0x6cull), 4);
    x3_ = XLDS((R(4)+0x60ull), 4);
    x4_ = XLDS((R(4)+0x64ull), 4);
    x5_ = XLDS((R(4)+0x68ull), 4);
    x2_ = XLDS((R(4)+0x5cull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x0_ = XLD((R(14)+R(1)*4+0x8ull), 4);
    x1_ = XLD((R(14)+R(1)*4+0x4ull), 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x4_, x1_);
    x1_ = XLDS((R(4)+0x58ull), 4);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    x0_ = XLD((R(14)+R(1)*4), 4);
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x1_, x0_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x1_, x4_);
    x0_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x_ADDSS(&x2_, x5_);
    x4_ = XLDS((R(4)+0x64ull), 4);
    x5_ = XLDS((R(4)+0x68ull), 4);
    x_ADDSS(&x3_, x6_);
    x6_ = XLDS((R(4)+0x6cull), 4);
    x_ADDSS(&x7_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_ADDSS(&x8_, x2_);
    x2_ = XLDS((R(4)+0x7cull), 4);
    x_ADDSS(&x9_, x3_);
    x3_ = XLDS((R(4)+0x60ull), 4);
    x_ADDSS(&x2_, x7_);
    x7_ = XLDS((R(4)+0x70ull), 4);
    x_ADDSS(&x1_, x8_);
    x8_ = XLDS((R(4)+0x74ull), 4);
    x_ADDSS(&x0_, x9_);
    x9_ = XLDS((R(4)+0x78ull), 4);
    XST((R(3)+0xffffffffffffffecull), x2_, 4);
    x2_ = XLDS((R(4)+0x5cull), 4);
    XST((R(3)+0xfffffffffffffff0ull), x1_, 4);
    x1_ = XLD((R(14)+R(1)*4+0x4ull), 4);
    XST((R(3)+0xfffffffffffffff4ull), x0_, 4);
    x0_ = XLD((R(14)+R(1)*4+0x8ull), 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    x0_ = XLD((R(14)+R(1)*4), 4);
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x4_, x1_);
    x1_ = XLDS((R(4)+0x58ull), 4);
    x_ADDSS(&x2_, x5_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x8_, x2_);
    x2_ = XLDS((R(4)+0x7cull), 4);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x7_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_ADDSS(&x1_, x8_);
    x_ADDSS(&x9_, x3_);
    x_ADDSS(&x2_, x7_);
    x7_ = XLDS((R(4)+0x70ull), 4);
    XST((R(3)+0xfffffffffffffffcull), x1_, 4);
    x_ADDSS(&x0_, x9_);
    XST((R(3)+0xfffffffffffffff8ull), x2_, 4);
    XST((R(3)), x0_, 4);
    x0_ = XLD((R(14)+R(1)*4+0x8ull), 4);
    x_MULSS(&x7_, x0_);
    x1_ = XLD((R(14)+R(1)*4+0x4ull), 4);
    x2_ = XLDS((R(4)+0x5cull), 4);
    x8_ = XLDS((R(4)+0x74ull), 4);
    x9_ = XLDS((R(4)+0x78ull), 4);
    x4_ = XLDS((R(4)+0x64ull), 4);
    x5_ = XLDS((R(4)+0x68ull), 4);
    x6_ = XLDS((R(4)+0x6cull), 4);
    x3_ = XLDS((R(4)+0x60ull), 4);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x4_, x1_);
    x1_ = XLDS((R(4)+0x58ull), 4);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    x0_ = XLD((R(14)+R(1)*4), 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x1_, x4_);
    x0_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x_ADDSS(&x2_, x5_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x7_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_ADDSS(&x8_, x2_);
    x2_ = XLDS((R(4)+0x7cull), 4);
    x_ADDSS(&x9_, x3_);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x1_, x8_);
    x_ADDSS(&x0_, x9_);
    XST((R(3)+0x4ull), x2_, 4);
    XST((R(3)+0x8ull), x1_, 4);
    XST((R(3)+0xcull), x0_, 4);
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b33f6e; }
    goto L_1b33f67;
L_1b33f67:
    R(0) = (uint32_t)(LD8((R(2)+R(13))));
    goto L_1b33f70;
L_1b33f6e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x38ull);
    goto L_1b33f70;
L_1b33f70:
    ST8((R(3)+0x10ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b33f7dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b33ce0; }
    goto L_1b33f83;
L_1b33f83:
    R(12) = LDS64((R(5)+0x16a0ull));
    goto L_1b33f8a;
L_1b33f8a:
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3417a; }
    goto L_1b33f95;
L_1b33f95:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(3) = (R(5)+0xb0ull);
    goto L_1b33fa0;
L_1b33fa0:
    { uint64_t a_ = LDS8((R(5)+0x16b0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = XLD((R(3)+0xfffffffffffffff8ull), 4);
    x2_ = XLD((R(3)+0xfffffffffffffff4ull), 4);
    x5_ = XLD((R(3)+0xfffffffffffffff0ull), 4);
    x3_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    x4_ = XLD((R(3)+0x8ull), 4);
    R(2) = (uint32_t)(LD8((R(3)+0x14ull)));
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(3)+0x4ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(3)+0x10ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x_UNPCKLPS(&x2_, x13_);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLD((R(3)), 4);
    x_UNPCKLPS(&x2_, x13_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(3)+0xcull), 4);
    XSTS((R(5)+0x40ull), x3_, 16);
    x_SUBPS(&x3_, x5_);
    x_UNPCKLPS(&x2_, x13_);
    x_UNPCKLPS(&x4_, x2_);
    XSTS((R(5)+0x50ull), x4_, 16);
    x_SUBPS(&x4_, x5_);
    STS32((R(4)+0x54ull), 0x0ull);
    x0_ = x3_;
    STS32((R(5)+0x1cull), 0x5ull);
    x_SHUFPS(&x0_, x3_, 210);
    x_SHUFPS(&x3_, x3_, 201);
    x1_ = x4_;
    STS8((R(5)+0x20ull), 0x0ull);
    x_SHUFPS(&x1_, x4_, 201);
    x_MULPS(&x1_, x0_);
    STS32((R(5)+0x10ull), 0x3ca3d70aull);
    x_SHUFPS(&x4_, x4_, 210);
    x_MULPS(&x4_, x3_);
    STS32((R(5)+0x14ull), 0x7f7fffffull);
    XSTS((R(5)), x12_, 16);
    STS32((R(5)+0x18ull), 0x7f7fffffull);
    XSTS((R(5)+0x30ull), x5_, 16);
    x_SUBPS(&x4_, x1_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = XLD((R(12)), 16);
    x_SUBPS(&x1_, x5_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x4_, x0_);
    x_MULPS(&x4_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 78);
    x_ADDPS(&x1_, x4_);
    if (CC_NE(&F)) { goto L_1b340a6; }
    goto L_1b3408a;
L_1b3408a:
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x12_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3416a; }
    goto L_1b340a6;
L_1b340a6:
    R(0) = (R(4)+0x54ull);
    R(8) = R(12);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0xfffffffffffffff0ull);
    R(0) = (R(5)+0x5a0ull);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(5));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x1b340d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1af4de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LDS32((R(4)+0x54ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3416a; }
    goto L_1b340e0;
L_1b340e0:
    x1_ = XLDS((R(5)+0x5c0ull), 16);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0x1ull);
    x_SHUFPS(&x1_, x1_, 255);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b34133; }
    goto L_1b340fb;
L_1b340fb:
    R(8) = (R(5)+0x600ull);
    goto L_1b34110;
L_1b34110:
    x0_ = XLD((R(8)), 16);
    x_SHUFPS(&x0_, x0_, 255);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b34128; }
    goto L_1b34122;
L_1b34122:
    x1_ = x0_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b34128;
L_1b34128:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b34131ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b34110; }
    goto L_1b34133;
L_1b34133:
    rt_ucomi(&F, x10_.f[0], (x1_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3416a; }
    goto L_1b34141;
L_1b34141:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x10_ = x1_;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(7));
    x11_ = XLD((R(5)+R(0)+0x5c0ull), 16);
    x_ANDPS(&x11_, XLDS(0x1d3c7d0ull, 16));
    x14_ = XLD((R(5)+R(0)+0x5b0ull), 16);
    goto L_1b3416a;
L_1b3416a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b34174ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b33fa0; }
    goto L_1b3417a;
L_1b3417a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3418a; }
    goto L_1b3417f;
L_1b3417f:
    { uint64_t a_ = LDS8((R(4)+0x41ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3418a; }
    goto L_1b34186;
L_1b34186:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b3418c;
L_1b3418a:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b3418c;
L_1b3418c:
    R(2) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffff88ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(5)+0xffffffffffffff88ull), r_);
    }
    R(14) = LDS64((R(5)+0x1690ull));
    STS8((R(4)+0x41ull), (uint64_t)(uint8_t)R(1));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b341a3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b33ca0; }
    goto L_1b341a9;
L_1b341a9:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b34296; }
    goto L_1b341b1;
L_1b341b1:
    R(7) = (uint32_t)(LDS32((R(4)+0x50ull)));
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    x_SUBPS(&x10_, XLD((R(12)+0x50ull), 16));
    R(1) = LDS64((R(5)+0xffffffffffffffa8ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(6));
    R(7) = (uint32_t)(LD32((R(1)+R(7)*4)));
    rt_ucomi(&F, x12_.f[0], (x10_).f[0]);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(7));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3423f; }
    goto L_1b341db;
L_1b341db:
    R(6) = (uint32_t)(LDS32((R(4)+0x48ull)));
    x1_ = XLD((R(12)), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    x0_ = XLD((R(12)+0x30ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x6_ = XLDS((R(5)+0x16a8ull), 4);
    R(15) = LDS64((R(5)+0x1698ull));
    x_MULPS(&x10_, x11_);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(6));
    R(6) = (R(14)+0x4ull);
    x_SUBPS(&x1_, x10_);
    x_SUBPS(&x15_, x10_);
    x2_ = x1_;
    x_SUBPS(&x2_, XLD((R(12)), 16));
    XST((R(12)), x1_, 16);
    x1_ = XLD((R(12)+0x40ull), 16);
    x_ADDPS(&x0_, x2_);
    x_ADDPS(&x1_, x2_);
    XST((R(12)+0x30ull), x0_, 16);
    XST((R(12)+0x40ull), x1_, 16);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b34237ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b33ba0; }
    goto L_1b3423d;
L_1b3423d:
    goto L_1b3429a;
L_1b3423f:
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3429f; }
    goto L_1b34247;
L_1b34247:
    R(0) = LDS64((R(5)+0x16b8ull));
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 85);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    ST32((R(0)+0x34ull), 0x0ull);
    XST((R(0)+0x20ull), x0_, 4);
    x0_ = x11_;
    XST((R(0)+0x1cull), x14_, 4);
    x_SHUFPS(&x14_, x14_, 170);
    XST((R(0)+0x24ull), x14_, 4);
    XST((R(0)+0x28ull), x11_, 4);
    x_SHUFPS(&x0_, x11_, 85);
    x_SHUFPS(&x11_, x11_, 170);
    XST((R(0)+0x30ull), x11_, 4);
    goto L_1b34327;
L_1b34296:
    R(7) = (uint32_t)(LDS32((R(4)+0x50ull)));
    goto L_1b3429a;
L_1b3429a:
    R(6) = (uint32_t)(LDS8((R(4)+0x40ull)));
    goto L_1b3429f;
L_1b3429f:
    x0_ = x15_;
    x_MULPS(&x0_, x15_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x12_;
    x_SQRTPS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3432f; }
    goto L_1b342cb;
L_1b342cb:
    R(0) = LDS64((R(5)+0x16b8ull));
    x0_ = x12_;
    x_DIVPS(&x15_, x2_);
    x_SUBPS(&x0_, x2_);
    x_ANDPS(&x15_, x1_);
    x_ANDNPS(&x1_, x12_);
    x_ORPS(&x15_, x1_);
    XST((R(0)+0x34ull), x0_, 4);
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 85);
    XST((R(0)+0x20ull), x0_, 4);
    x0_ = x15_;
    XST((R(0)+0x1cull), x14_, 4);
    x_SHUFPS(&x14_, x14_, 170);
    XST((R(0)+0x24ull), x14_, 4);
    x_SHUFPS(&x0_, x15_, 85);
    XST((R(0)+0x28ull), x15_, 4);
    x_SHUFPS(&x15_, x15_, 170);
    XST((R(0)+0x30ull), x15_, 4);
    goto L_1b34327;
L_1b34327:
    XST((R(0)+0x2cull), x0_, 4);
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(7));
    goto L_1b3432f;
L_1b3432f:
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff9cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b34359; }
    goto L_1b3433a;
L_1b3433a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1b34359; }
    goto L_1b3433e;
L_1b3433e:
    R(3) = LDS64((R(5)+0xffffffffffffff90ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b34359; }
    goto L_1b34347;
L_1b34347:
    R(4) -= 8; STS64(R(4), 0x1b3434cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1b34359ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1b34359;
L_1b34359:
    R(11) = (R(4)+0x1748ull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(6));
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b343b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b343b0:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffe758ull);
    R(0) = (uint32_t)(0x19a8ull);
    R(4) -= 8; STS64(R(4), 0x1b343d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x8ull));
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    XSTS((R(4)+0x1990ull), x6_, 16);
    R(13) = R(2);
    XSTS((R(4)+0x1980ull), x7_, 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x1970ull), x8_, 16);
    R(6) = R(9);
    XSTS((R(4)+0x1960ull), x9_, 16);
    R(12) = R(8);
    x9_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x9_.f[0], (XLD((R(8)+0x4ull), 4)).f[0]);
    STS64((R(5)+0x210ull), R(0));
    R(0) = LD64((R(8)+0x20ull));
    STS64((R(5)+0x218ull), R(1));
    STS8((R(5)+0x1908ull), (uint64_t)(uint8_t)R(15));
    STS64((R(5)+0x110ull), R(0));
    R(3) = (R(0)+0x20ull);
    x0_ = x9_;
    XSTS((R(4)+0x1950ull), x10_, 16);
    XSTS((R(4)+0x1940ull), x11_, 16);
    XSTS((R(4)+0x1930ull), x12_, 16);
    XSTS((R(4)+0x1920ull), x13_, 16);
    XSTS((R(4)+0x1910ull), x14_, 16);
    XSTS((R(4)+0x1900ull), x15_, 16);
    x1_ = x9_;
    x_DIVSS(&x0_, XLD((R(1)+0x10ull), 4));
    x_XORPS(&x12_, x12_);
    XSTS((R(5)+0x204ull), x0_, 4);
    x0_ = x9_;
    x_DIVSS(&x1_, XLD((R(1)+0x14ull), 4));
    XSTS((R(5)+0x200ull), x1_, 4);
    x_DIVSS(&x0_, XLD((R(1)+0x18ull), 4));
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(2));
    XSTS((R(5)+0x208ull), x0_, 4);
    if (CC_NE(&F)) { goto L_1b344c6; }
    goto L_1b344b3;
L_1b344b3:
    rt_ucomi(&F, x9_.f[0], (XLD((R(8)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b344c6; }
    goto L_1b344ba;
L_1b344ba:
    rt_ucomi(&F, x9_.f[0], (XLD((R(8)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b344c6; }
    goto L_1b344c1;
L_1b344c1:
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b344c9;
L_1b344c6:
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b344c9;
L_1b344c9:
    x0_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(5)+0xc0ull), x0_, 16);
    x1_ = x0_;
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XSTS((R(5)+0xd0ull), x0_, 16);
    x0_ = XLDS(0x1f6e510ull, 16);
    XSTS((R(5)+0xf0ull), x1_, 16);
    STS8((R(5)+0x18f0ull), (uint64_t)(uint8_t)R(14));
    XSTS((R(5)+0xe0ull), x0_, 16);
    STS32((R(5)+0x100ull), (uint64_t)(uint32_t)R(2));
    STS32((R(5)+0x104ull), 0x3f800000ull);
    STS8((R(5)+0x108ull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b34536; }
    goto L_1b3451f;
L_1b3451f:
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (R(12)+0x4ull);
    R(1) = (R(5)+0xc0ull);
    R(4) -= 8; STS64(R(4), 0x1b34534ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a696f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b34536;
L_1b34536:
    x7_ = XLD((R(3)+0x20ull), 4);
    x5_ = XLD((R(3)+0x1cull), 4);
    x8_ = x7_;
    x4_ = XLD((R(3)+0x18ull), 4);
    x6_ = x7_;
    x_MULSS(&x7_, XLDS((R(5)+0xe0ull), 4));
    x0_ = x4_;
    STS64((R(5)+0x160ull), 0x0ull);
    x_MULSS(&x0_, XLDS((R(5)+0xc0ull), 4));
    x1_ = x4_;
    STS64((R(5)+0x168ull), 0x0ull);
    x_MULSS(&x1_, XLDS((R(5)+0xc4ull), 4));
    x2_ = x5_;
    STS8((R(5)+0x170ull), 0x0ull);
    x_MULSS(&x2_, XLDS((R(5)+0xccull), 4));
    x3_ = x5_;
    STS64((R(5)+0x1e0ull), R(3));
    x_MULSS(&x3_, XLDS((R(5)+0xd0ull), 4));
    x_MULSS(&x5_, XLDS((R(5)+0xd4ull), 4));
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x4_, XLDS((R(5)+0xc8ull), 4));
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x8_, XLDS((R(5)+0xd8ull), 4));
    x_MULSS(&x6_, XLDS((R(5)+0xdcull), 4));
    x_ADDSS(&x4_, x5_);
    x10_ = XLD((R(6)+0x10ull), 4);
    x_ADDSS(&x8_, x0_);
    x0_ = XLD((R(6)+0x18ull), 4);
    x5_ = XLD((R(12)+0x10ull), 16);
    x_ADDSS(&x6_, x1_);
    x_UNPCKLPS(&x10_, x0_);
    x0_ = XLD((R(6)), 16);
    x_XORPS(&x1_, x1_);
    XSTS((R(5)+0x150ull), x12_, 16);
    XSTS((R(5)+0x130ull), x0_, 16);
    x_ADDSS(&x7_, x4_);
    x4_ = XLDS(0x1d3c7d0ull, 16);
    x2_ = x6_;
    x_UNPCKLPS(&x2_, x1_);
    x13_ = x8_;
    x_UNPCKLPS(&x13_, x7_);
    x7_ = XLD((R(12)+0x4ull), 16);
    x_UNPCKLPS(&x13_, x2_);
    x2_ = XLD((R(6)+0x14ull), 4);
    x_ANDPS(&x7_, x4_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x10_, x2_);
    XSTS((R(5)+0x140ull), x10_, 16);
    R(0) = (uint32_t)(LD8((R(3)+0x27ull)));
    XSTS((R(5)+0x220ull), x13_, 16);
    XSTS((R(5)+0x120ull), x10_, 16);
    XSTS((R(5)+0xa0ull), x7_, 16);
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(3)+0x28ull));
    R(1) = (R(0)+R(1)*4);
    STS64((R(5)+0x1f0ull), R(1));
    R(0) = (uint32_t)(LD8((R(3)+0x26ull)));
    STS8((R(5)+0x1f8ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(3)+0x44ull), 4);
    x2_ = XLD((R(3)+0x40ull), 4);
    x3_ = XLD((R(3)+0x3cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x7_);
    x0_ = x3_;
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_SHUFPS(&x0_, x3_, 85);
    x_MINPS(&x1_, x0_);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x1_, x3_);
    XSTS((R(4)+0x60ull), x1_, 4);
    x2_ = XLDS((R(4)+0x60ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLDS(0x1f6d9d0ull, 4));
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    x_MULSS(&x2_, XLDS(0x1f6d988ull, 4));
    XSTS((R(5)+0x160ull), x0_, 4);
    XSTS((R(5)+0x164ull), x1_, 4);
    XSTS((R(5)+0x168ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b34734; }
    goto L_1b346f0;
L_1b346f0:
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(5)+0x180ull), x0_, 16);
    XSTS((R(5)+0x190ull), x1_, 16);
    XSTS((R(5)+0x1a0ull), x2_, 16);
    XSTS((R(5)+0x1b0ull), x0_, 16);
    XSTS((R(5)+0x1c0ull), x1_, 16);
    XSTS((R(5)+0x1d0ull), x2_, 16);
    goto L_1b34a3d;
L_1b34734:
    x3_ = XLDS(0x1f6e830ull, 16);
    x8_ = x7_;
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x_DIVPS(&x3_, x7_);
    x_SHUFPS(&x8_, x7_, 0);
    x_ANDPS(&x3_, x0_);
    x0_ = x8_;
    memcpy(&x0_, &x12_, 4);
    XSTS((R(5)+0x30ull), x3_, 16);
    x_SHUFPS(&x0_, x0_, 27);
    x_CMPPS(&x0_, x7_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b347e4; }
    goto L_1b34771;
L_1b34771:
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x4_ = XLDS(0x1f6e800ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x4_, x7_);
    XSTS((R(5)), x0_, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 16);
    XSTS((R(5)+0x180ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(5)+0x190ull), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x2_, x3_);
    XSTS((R(5)+0x1b0ull), x0_, 16);
    XSTS((R(5)+0x1c0ull), x1_, 16);
    XSTS((R(5)+0x1a0ull), x4_, 16);
    XSTS((R(5)+0x1d0ull), x2_, 16);
    goto L_1b34a0a;
L_1b347e4:
    x3_ = x7_;
    x6_ = x5_;
    x_ADDPS(&x6_, x5_);
    x_SHUFPS(&x3_, x7_, 85);
    x2_ = x5_;
    x1_ = x12_;
    x_SHUFPS(&x2_, x5_, 255);
    x_MULPS(&x2_, x6_);
    x15_ = x6_;
    x_SHUFPS(&x15_, x6_, 0);
    x_ADDPS(&x2_, XLDS(0x1d3c7c0ull, 16));
    x_SUBPS(&x1_, x2_);
    x0_ = x2_;
    x_ANDPS(&x1_, x4_);
    x_ANDPS(&x4_, x5_);
    x_SHUFPS(&x0_, x1_, 219);
    x5_ = x6_;
    x_SHUFPS(&x5_, x6_, 85);
    x_MULPS(&x15_, x4_);
    x_MULPS(&x5_, x4_);
    x_SHUFPS(&x6_, x6_, 170);
    x_ADDPS(&x15_, x0_);
    x_MULPS(&x6_, x4_);
    x0_ = x2_;
    x_SHUFPS(&x2_, x1_, 199);
    x_SHUFPS(&x0_, x1_, 227);
    x_XORPS(&x1_, x1_);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x5_, x0_);
    x_SHUFPS(&x2_, x2_, 201);
    x_ADDPS(&x6_, x2_);
    x0_ = x15_;
    x2_ = x7_;
    x13_ = x15_;
    x_SHUFPS(&x2_, x7_, 170);
    x11_ = x15_;
    x10_ = x15_;
    x_SHUFPS(&x11_, x15_, 85);
    x_UNPCKLPS(&x0_, x5_);
    x9_ = x5_;
    x_UNPCKHPS(&x13_, x5_);
    x14_ = x6_;
    x_UNPCKLPS(&x14_, x12_);
    x12_ = x0_;
    x12_.q[1] = x14_.q[0];
    x14_.q[0] = x0_.q[1];
    x4_ = x12_;
    x_MULPS(&x4_, x8_);
    x0_ = x6_;
    x_UNPCKHPS(&x0_, x1_);
    x8_ = x5_;
    x13_.q[1] = x0_.q[0];
    x0_ = x11_;
    x_MULPS(&x3_, x14_);
    x_SHUFPS(&x10_, x15_, 0);
    x_MULPS(&x2_, x13_);
    x7_ = x10_;
    x_MULPS(&x7_, x4_);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x9_, x5_, 85);
    x_SHUFPS(&x8_, x5_, 0);
    x_SHUFPS(&x5_, x5_, 170);
    x_ADDPS(&x7_, x0_);
    x_SHUFPS(&x15_, x15_, 170);
    x1_ = x15_;
    XSTS((R(5)+0xffffffffffffffb0ull), x6_, 16);
    x_MULPS(&x1_, x2_);
    x0_ = x9_;
    x_MULPS(&x0_, x3_);
    XSTS((R(5)+0xb0ull), x5_, 16);
    x_ADDPS(&x7_, x1_);
    x1_ = x5_;
    x_MULPS(&x1_, x2_);
    XSTS((R(5)), x7_, 16);
    x7_ = x8_;
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x7_, x1_);
    XSTS((R(5)+0xffffffffffffff90ull), x7_, 16);
    x7_ = x6_;
    x_SHUFPS(&x7_, x6_, 85);
    x1_ = x6_;
    x0_ = x7_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x1_, x1_, 170);
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 16);
    x_MULPS(&x1_, x2_);
    x_SHUFPS(&x6_, x6_, 0);
    x5_ = x6_;
    x_MULPS(&x5_, x4_);
    x_ADDPS(&x5_, x0_);
    x0_ = XLDS((R(5)), 16);
    XSTS((R(5)+0x180ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    XSTS((R(5)+0x190ull), x0_, 16);
    x_ADDPS(&x5_, x1_);
    XSTS((R(5)+0x40ull), x5_, 16);
    XSTS((R(5)+0x1a0ull), x5_, 16);
    x5_ = XLDS((R(5)+0x30ull), 16);
    x_SHUFPS(&x5_, x5_, 0);
    x_MULPS(&x5_, x12_);
    x12_ = XLDS((R(5)+0x30ull), 16);
    x4_ = x12_;
    x_SHUFPS(&x4_, x12_, 85);
    x_MULPS(&x4_, x14_);
    x3_ = x5_;
    x2_ = x5_;
    x_SHUFPS(&x12_, x12_, 170);
    x_MULPS(&x12_, x13_);
    x13_ = XLDS((R(5)+0x220ull), 16);
    x0_ = x4_;
    x_MULPS(&x0_, x11_);
    x_MULPS(&x3_, x10_);
    x1_ = x12_;
    x10_ = XLDS((R(5)+0x120ull), 16);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x2_, x8_);
    x0_ = x4_;
    x_MULPS(&x5_, x6_);
    x_MULPS(&x4_, x7_);
    x7_ = XLDS((R(5)+0xa0ull), 16);
    x_ADDPS(&x3_, x1_);
    x1_ = x12_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x12_, XLDS((R(5)+0xffffffffffffffb0ull), 16));
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x1_, XLDS((R(5)+0xb0ull), 16));
    x4_ = XLDS((R(5)+0x40ull), 16);
    x_ADDPS(&x2_, x0_);
    x9_ = XLDS(0x1f6db88ull, 4);
    x_ADDPS(&x5_, x12_);
    XSTS((R(5)+0x1b0ull), x3_, 16);
    x_XORPS(&x12_, x12_);
    x_ADDPS(&x2_, x1_);
    XSTS((R(5)+0x1d0ull), x5_, 16);
    XSTS((R(5)+0x1c0ull), x2_, 16);
    goto L_1b34a0a;
L_1b34a0a:
    x2_ = x12_;
    x0_ = x12_;
    x_SHUFPS(&x2_, x12_, 85);
    x1_ = x12_;
    x_MULPS(&x2_, XLDS((R(5)+0xffffffffffffff90ull), 16));
    x_SHUFPS(&x0_, x12_, 0);
    x_MULPS(&x0_, XLDS((R(5)), 16));
    x_SHUFPS(&x1_, x12_, 170);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XSTS((R(5)+0x150ull), x2_, 16);
    goto L_1b34a3d;
L_1b34a3d:
    R(0) = LD64((R(3)+0x30ull));
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x_XORPS(&x1_, x1_);
    STS64((R(5)+0x1e8ull), R(0));
    x0_ = XLD((R(3)+0x44ull), 4);
    x2_ = XLD((R(3)+0x40ull), 4);
    x3_ = XLD((R(3)+0x3cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLDS((R(5)+0x1910ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLDS(0x1f6da20ull, 4);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x7_);
    STS64((R(5)+0xffffffffffffffa0ull), R(2));
    R(2) = (uint32_t)(0x80ull);
    XSTS((R(4)+0x60ull), x0_, 4);
    XSTS((R(5)+0x1910ull), x1_, 4);
    x1_ = XLDS((R(5)+0x1910ull), 4);
    x0_ = x3_;
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x3_, 85);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 0);
    x_MINPS(&x2_, x0_);
    STS64((R(5)+0xffffffffffffffa8ull), 0x0ull);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x2_, x3_);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XSTS((R(5)+0x280ull), x2_, 16);
    XSTS((R(4)+0x60ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x1b34adfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c0bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)(0xfffffffull);
    XSTS((R(5)+0xa0ull), x12_, 16);
    R(8) = (R(5)+0x290ull);
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(14));
    XSTS((R(5)+0x30ull), x12_, 16);
    R(1) = (R(5)+0x150ull);
    XSTS((R(5)+0xb0ull), x12_, 16);
    XSTS((R(5)+0xffffffffffffffb0ull), x12_, 16);
    R(4) -= 8; STS64(R(4), 0x1b34b19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aff1e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(13)+0x8ull), 4);
    x2_ = XLD((R(13)+0xcull), 4);
    x3_ = x1_;
    x0_ = XLD((R(6)), 16);
    x7_ = XLD((R(13)), 4);
    x_ADDSS(&x3_, x1_);
    x6_ = x7_;
    XSTS((R(5)+0x10ull), x0_, 16);
    x0_ = XLD((R(13)+0x4ull), 4);
    x_ADDSS(&x6_, x7_);
    x11_ = x0_;
    x4_ = x3_;
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x3_, x2_);
    x5_ = x6_;
    x14_ = x6_;
    x_MULSS(&x5_, x1_);
    x8_ = x11_;
    x_MULSS(&x14_, x0_);
    x15_ = x11_;
    x_MULSS(&x15_, x1_);
    x1_ = x9_;
    x_MULSS(&x8_, x0_);
    x0_ = x6_;
    x_MULSS(&x11_, x2_);
    x_SUBSS(&x1_, x8_);
    x_MULSS(&x0_, x2_);
    x2_ = x3_;
    x_ADDSS(&x2_, x14_);
    x_SUBSS(&x14_, x3_);
    x_SUBSS(&x1_, x4_);
    XSTS((R(5)+0xffffffffffffffe0ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffecull), x1_, 4);
    x1_ = x5_;
    x_SUBSS(&x1_, x11_);
    XSTS((R(5)+0xffffffffffffffdcull), x1_, 4);
    x2_ = x15_;
    x_MULSS(&x7_, x6_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = 0x1d3c4b0ull;
    x6_ = XLDS((R(4)+0x60ull), 4);
    x_ADDSS(&x2_, x0_);
    x_SUBSS(&x15_, x0_);
    XSTS((R(5)+0xffffffffffffffd0ull), x14_, 4);
    x0_ = XLD((R(13)+0x10ull), 4);
    x_SUBSS(&x9_, x7_);
    x14_ = XLDS(0x1f70010ull, 4);
    x_ADDSS(&x11_, x5_);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    R(2) = 0x1d3c490ull;
    XSTS((R(5)+0xffffffffffffffc8ull), x2_, 4);
    R(6) = 0x1d26c68ull;
    x2_ = XLD((R(13)+0x18ull), 4);
    x1_ = x9_;
    XSTS((R(5)+0xffffffffffffffc0ull), x15_, 4);
    x15_ = XLDS(0x1f6dca8ull, 4);
    x_SUBSS(&x1_, x4_);
    x_SUBSS(&x9_, x8_);
    XSTS((R(5)+0xffffffffffffffc4ull), x11_, 4);
    x11_ = XLDS(0x1f6ffe0ull, 4);
    XSTS((R(5)+0xfffffffffffffff0ull), x2_, 4);
    STS32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xffffffffffffffccull), x1_, 4);
    x1_ = XLD((R(13)+0x14ull), 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x1_, 4);
    XSTS((R(5)+0xfffffffffffffffcull), x9_, 4);
    goto L_1b34c60;
L_1b34c60:
    XSTS((R(5)+0x20ull), x10_, 4);
    R(0) = (R(5)+0x130ull);
    STS64((R(5)+0x250ull), R(0));
    R(0) = (R(5)+0x180ull);
    STS64((R(5)+0x258ull), R(0));
    R(0) = (R(5)+0x1b0ull);
    STS64((R(5)+0x260ull), R(0));
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 85);
    x1_ = x10_;
    x_SHUFPS(&x1_, x10_, 170);
    R(0) = (R(5)+0x150ull);
    STS64((R(5)+0x270ull), R(0));
    R(7) = 0x1d3c800ull;
    XSTS((R(5)+0x24ull), x0_, 4);
    XSTS((R(5)+0x28ull), x1_, 4);
    STS32((R(5)+0xffffffffffffffa8ull), 0x0ull);
    XSTS((R(5)+0x140ull), x10_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b34ce5; }
    goto L_1b34cd5;
L_1b34cd5:
    STS8((R(5)+0x268ull), (uint64_t)(uint8_t)R(14));
    STS64((R(5)+0x230ull), R(1));
    goto L_1b34cf3;
L_1b34ce5:
    STS8((R(5)+0x268ull), 0x0ull);
    STS64((R(5)+0x230ull), R(2));
    goto L_1b34cf3;
L_1b34cf3:
    R(8) = LDS64((R(5)+0x110ull));
    R(9) = (R(5)+0x10ull);
    R(2) = R(12);
    XSTS((R(5)+0x240ull), x13_, 16);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1b34d12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aac4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0x90ull), 4);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    x1_ = XLDS((R(5)+0x94ull), 4);
    x_ADDSS(&x0_, x6_);
    x2_ = XLDS((R(5)+0x98ull), 4);
    x_ADDSS(&x1_, x6_);
    x3_ = XLDS((R(5)+0x60ull), 4);
    x_ADDSS(&x2_, x6_);
    x5_ = XLDS((R(5)+0x64ull), 4);
    R(8) = (R(5)+0x40ull);
    x7_ = XLDS((R(5)+0x6cull), 4);
    R(1) = (R(5)+0x200ull);
    x8_ = XLDS((R(5)+0x70ull), 4);
    R(2) = R(13);
    x9_ = XLDS((R(5)+0x74ull), 4);
    x4_ = XLDS((R(5)+0x80ull), 4);
    x6_ = XLDS((R(5)+0x68ull), 4);
    R(9) = (uint32_t)(LDS32((R(5)+0x1920ull)));
    x_MULSS(&x7_, x1_);
    STS64((R(5)+0x8ull), R(0));
    R(0) = (R(5));
    x_MULSS(&x8_, x1_);
    STS64((R(5)), R(7));
    x_MULSS(&x9_, x1_);
    x_ANDPS(&x7_, x11_);
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x3_, x0_);
    x_ANDPS(&x8_, x11_);
    x_MULSS(&x5_, x0_);
    x_ANDPS(&x9_, x11_);
    x_MULSS(&x6_, x0_);
    x_ANDPS(&x3_, x11_);
    XSTS((R(5)+0x90ull), x0_, 4);
    x_ADDSS(&x7_, x3_);
    x0_ = XLDS((R(5)+0x78ull), 4);
    x_ANDPS(&x5_, x11_);
    x3_ = XLDS((R(5)+0x84ull), 4);
    x_ADDSS(&x8_, x5_);
    XSTS((R(5)+0x94ull), x1_, 4);
    x_ANDPS(&x6_, x11_);
    x1_ = XLDS((R(5)+0x7cull), 4);
    x_ADDSS(&x9_, x6_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x4_, x2_);
    x_ANDPS(&x0_, x11_);
    x_ADDSS(&x7_, x0_);
    XSTS((R(5)+0x98ull), x2_, 4);
    x0_ = XLDS((R(5)+0x8cull), 4);
    x_ANDPS(&x1_, x11_);
    x_ANDPS(&x4_, x11_);
    x_ADDSS(&x8_, x1_);
    x1_ = XLDS((R(5)+0x88ull), 4);
    x_ADDSS(&x9_, x4_);
    x5_ = x7_;
    x_ADDSS(&x5_, x3_);
    x4_ = x8_;
    x_SUBSS(&x3_, x7_);
    x_ADDSS(&x4_, x1_);
    x2_ = x9_;
    x_ADDSS(&x2_, x0_);
    x_SUBSS(&x1_, x8_);
    x_SUBSS(&x0_, x9_);
    XSTS((R(5)+0x4cull), x5_, 4);
    XSTS((R(5)+0x40ull), x3_, 4);
    XSTS((R(5)+0x50ull), x4_, 4);
    XSTS((R(5)+0x54ull), x2_, 4);
    XSTS((R(5)+0x44ull), x1_, 4);
    XSTS((R(5)+0x48ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1b34e70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a936c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa8ull)));
    STS64((R(5)), R(6));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b35778; }
    goto L_1b34e83;
L_1b34e83:
    x7_ = XLDS((R(5)+0x10ull), 4);
    x6_ = XLDS((R(5)+0x14ull), 4);
    x12_ = x7_;
    x8_ = XLDS((R(5)+0x18ull), 4);
    x_XORPS(&x12_, x14_);
    x9_ = XLDS((R(5)+0x1cull), 4);
    x11_ = x8_;
    x3_ = XLDS((R(5)+0x28ull), 4);
    x_XORPS(&x11_, x14_);
    x4_ = XLDS((R(5)+0x20ull), 4);
    x_XORPS(&x3_, x14_);
    x5_ = XLDS((R(5)+0x24ull), 4);
    x_XORPS(&x4_, x14_);
    x_XORPS(&x5_, x14_);
    x_MULSS(&x4_, x15_);
    x_MULSS(&x5_, x15_);
    x10_ = x6_;
    x_MULSS(&x3_, x15_);
    x_XORPS(&x10_, x14_);
    x0_ = x4_;
    x15_ = x9_;
    x_MULSS(&x0_, x7_);
    x2_ = x5_;
    x_MULSS(&x2_, x6_);
    x1_ = x3_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x15_, x9_);
    x0_ = x5_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x15_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x6_);
    x14_ = x15_;
    x13_ = x15_;
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x13_, x5_);
    x_MULSS(&x5_, x7_);
    x0_ = x2_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x14_, x4_);
    x_MULSS(&x15_, x3_);
    x_SUBSS(&x14_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x4_, x6_);
    x_ADDSS(&x14_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x5_, x4_);
    x4_ = x12_;
    x_ADDSS(&x4_, x12_);
    x_SUBSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x6_);
    x6_ = x10_;
    x_MULSS(&x2_, x8_);
    x_ADDSS(&x6_, x10_);
    x_MULSS(&x5_, x9_);
    x7_ = x4_;
    x_MULSS(&x1_, x9_);
    x3_ = x4_;
    x8_ = x6_;
    x_MULSS(&x7_, x10_);
    x_SUBSS(&x15_, x5_);
    x_MULSS(&x8_, x11_);
    x_SUBSS(&x13_, x1_);
    x_MULSS(&x3_, x9_);
    x5_ = x6_;
    XSTS((R(5)+0x1910ull), x8_, 4);
    x_ADDSS(&x15_, x2_);
    x_MULSS(&x5_, x10_);
    x_ADDSS(&x13_, x0_);
    x2_ = x4_;
    x0_ = x11_;
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x0_, x11_);
    x1_ = x0_;
    x_MULSS(&x1_, x11_);
    x11_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x8_, x3_);
    x_MULSS(&x0_, x9_);
    x10_ = x11_;
    x_MULSS(&x4_, x12_);
    x_SUBSS(&x10_, x5_);
    x_MULSS(&x6_, x9_);
    x9_ = x0_;
    x_ADDSS(&x9_, x7_);
    XSTS((R(5)+0xffffffffffffffe8ull), x8_, 4);
    x_SUBSS(&x7_, x0_);
    x_SUBSS(&x10_, x1_);
    XSTS((R(4)+0x78ull), x6_, 4);
    XSTS((R(4)+0x70ull), x9_, 4);
    x9_ = x2_;
    x_SUBSS(&x9_, x6_);
    XSTS((R(4)+0x7cull), x7_, 4);
    x6_ = x11_;
    XSTS((R(5)+0xffffffffffffffd4ull), x10_, 4);
    x11_ = XLDS((R(4)+0x78ull), 4);
    x_SUBSS(&x6_, x4_);
    x4_ = XLDS((R(4)+0x70ull), 4);
    x_ADDSS(&x11_, x2_);
    XSTS((R(5)+0xffffffffffffffd8ull), x9_, 4);
    x7_ = x6_;
    x_SUBSS(&x6_, x5_);
    x5_ = XLDS((R(5)+0xfffffffffffffff8ull), 4);
    x_SUBSS(&x7_, x1_);
    x1_ = XLDS((R(5)+0x1910ull), 4);
    x_SUBSS(&x1_, x3_);
    x_MULSS(&x4_, x5_);
    x3_ = XLDS((R(5)+0xfffffffffffffff0ull), 4);
    x0_ = x3_;
    XSTS((R(4)+0x78ull), x11_, 4);
    x_MULSS(&x0_, x11_);
    x12_ = x3_;
    x2_ = x1_;
    XSTS((R(5)+0x1910ull), x1_, 4);
    x_MULSS(&x2_, x3_);
    x1_ = x7_;
    x3_ = XLDS((R(5)+0xfffffffffffffff4ull), 4);
    x_MULSS(&x1_, x3_);
    XSTS((R(5)+0xffffffffffffff84ull), x0_, 4);
    x0_ = XLDS((R(4)+0x7cull), 4);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x4_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x2_, 4);
    x2_ = x8_;
    x_MULSS(&x2_, x3_);
    x3_ = x5_;
    x_MULSS(&x3_, x10_);
    x_MULSS(&x5_, x9_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x12_, x6_);
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x0_, x4_);
    XSTS((R(5)+0xffffffffffffffe4ull), x7_, 4);
    x_ADDSS(&x1_, x3_);
    x3_ = x11_;
    x11_ = XLDS((R(5)+0xffffffffffffffc0ull), 4);
    x_ADDSS(&x12_, x5_);
    x5_ = x6_;
    x_ADDSS(&x0_, x13_);
    x13_ = XLDS((R(4)+0x7cull), 4);
    x_ADDSS(&x1_, x14_);
    x14_ = XLDS((R(5)+0x1910ull), 4);
    x4_ = x14_;
    x_ADDSS(&x12_, x15_);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLDS((R(5)+0xfffffffffffffffcull), 4);
    XSTS((R(5)+0xffffffffffffff84ull), x1_, 4);
    x1_ = x7_;
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x11_);
    XSTS((R(5)+0xffffffffffffff90ull), x12_, 4);
    x15_ = XLDS((R(5)+0xffffffffffffffc4ull), 4);
    x2_ = x8_;
    x_MULSS(&x2_, x11_);
    x12_ = x15_;
    x11_ = XLDS((R(4)+0x70ull), 4);
    x_MULSS(&x12_, x10_);
    x10_ = x15_;
    x_MULSS(&x10_, x9_);
    x9_ = XLDS((R(5)+0xffffffffffffffccull), 4);
    x_ADDSS(&x12_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffc8ull), 4);
    x_ADDSS(&x10_, x2_);
    x_MULSS(&x11_, x15_);
    x15_ = XLDS((R(4)+0x78ull), 4);
    x2_ = x8_;
    x8_ = XLDS((R(4)+0x70ull), 4);
    x_ADDSS(&x12_, x3_);
    x_MULSS(&x2_, x9_);
    x_ADDSS(&x11_, x1_);
    x_ADDSS(&x10_, x5_);
    x1_ = x7_;
    x7_ = XLDS((R(5)+0xffffffffffffffd0ull), 4);
    x5_ = x6_;
    x_MULSS(&x5_, x0_);
    x3_ = x15_;
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x11_, x4_);
    x_MULSS(&x1_, x9_);
    x4_ = x14_;
    x_MULSS(&x4_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x9_);
    x9_ = x7_;
    x_MULSS(&x9_, XLDS((R(5)+0xffffffffffffffd4ull), 4));
    x_MULSS(&x8_, x7_);
    x_MULSS(&x7_, XLDS((R(5)+0xffffffffffffffd8ull), 4));
    x_ADDSS(&x9_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffdcull), 4);
    x_ADDSS(&x8_, x1_);
    x1_ = x0_;
    x_ADDSS(&x7_, x2_);
    x_MULSS(&x1_, x15_);
    x2_ = x0_;
    x_ADDSS(&x9_, x3_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x8_, x4_);
    x4_ = XLDS((R(5)+0xffffffffffffffe4ull), 4);
    x15_ = x14_;
    x14_ = XLDS((R(4)+0x70ull), 4);
    x_ADDSS(&x7_, x5_);
    x5_ = XLDS((R(5)+0xffffffffffffffe8ull), 4);
    x6_ = x13_;
    x_MULSS(&x15_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffecull), 4);
    x_MULSS(&x14_, x0_);
    x3_ = x0_;
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffffd4ull), 4));
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffd8ull), 4));
    x_ADDSS(&x14_, x4_);
    x_ADDSS(&x3_, x6_);
    x4_ = x12_;
    x_ADDSS(&x0_, x5_);
    x5_ = x9_;
    x_ADDSS(&x14_, x15_);
    x_UNPCKLPS(&x5_, x7_);
    x_ADDSS(&x3_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x0_, x2_);
    x2_ = x14_;
    x_UNPCKLPS(&x2_, x1_);
    x6_ = x3_;
    x_UNPCKLPS(&x6_, x0_);
    x_UNPCKLPS(&x6_, x2_);
    x2_ = x8_;
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = x11_;
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    R(0) = (uint32_t)((R(2)+0x1full));
    x3_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XSTS((R(5)+0xc0ull), x6_, 16);
    x_UNPCKLPS(&x4_, x10_);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(5)+0xffffffffffffff90ull), 0x7f7fffffull);
    x6_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x_UNPCKLPS(&x3_, x2_);
    XSTS((R(5)+0xf0ull), x3_, 16);
    XSTS((R(5)+0xd0ull), x5_, 16);
    XSTS((R(5)+0xe0ull), x4_, 16);
    STS8((R(5)+0x1910ull), 0x0ull);
    x_SHUFPS(&x6_, x6_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b35774; }
    goto L_1b35341;
L_1b35341:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffff90ull), R(1));
    goto L_1b35350;
L_1b35350:
    R(14) = (uint32_t)(0x20ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(14) = (uint32_t)R(14); }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b353c9; }
    goto L_1b35369;
L_1b35369:
    R(7) = (R(5)+0x324ull);
    R(6) = (R(5)+0x300ull);
    goto L_1b35380;
L_1b35380:
    R(0) = LDS64((R(5)+0xffffffffffffffa0ull));
    R(1) = (uint32_t)((R(15)+R(3)));
    STS8((R(4)+0x38ull), 0x0ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x30ull), 0x0ull);
    R(8) = R(6);
    R(2) = R(13);
    R(1) = (uint32_t)(LD32((R(0)+R(1)*4)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(5)+0x200ull);
    STS64((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1b353b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8d4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST8((R(7)), 0x38ull);
    { uint64_t a_ = R(6), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(7) = (R(7)+0x28ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b353c7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b35380; }
    goto L_1b353c9;
L_1b353c9:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b35507; }
    goto L_1b353d5;
L_1b353d5:
    R(13) = (uint32_t)(LDS8((R(5)+0x1918ull)));
    R(7) = (R(5)+0x300ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1b353f0;
L_1b353f0:
    R(0) = (R(5)+0xffffffffffffff88ull);
    STS32((R(5)+0xffffffffffffff88ull), 0x0ull);
    STS64((R(4)+0x50ull), R(0));
    R(2) = (R(5)+0x230ull);
    R(0) = (R(5)+0x800ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x48ull), R(0));
    R(1) = (R(5)+0x290ull);
    R(0) = (R(5)+0xc0ull);
    R(8) = R(7);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x130ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x280ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(13));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x24ull)));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1b35456ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1af5580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LDS32((R(5)+0xffffffffffffff88ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b354f0; }
    goto L_1b35463;
L_1b35463:
    x1_ = XLDS((R(5)+0x820ull), 16);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0x1ull);
    x_SHUFPS(&x1_, x1_, 255);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b354b3; }
    goto L_1b3547e;
L_1b3547e:
    R(8) = (R(5)+0x860ull);
    goto L_1b35490;
L_1b35490:
    x0_ = XLD((R(8)), 16);
    x_SHUFPS(&x0_, x0_, 255);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b354a8; }
    goto L_1b354a2;
L_1b354a2:
    x1_ = x0_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b354a8;
L_1b354a8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b354b1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b35490; }
    goto L_1b354b3;
L_1b354b3:
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b354f0; }
    goto L_1b354c0;
L_1b354c0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x6_ = x1_;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(3));
    x0_ = XLD((R(5)+R(0)+0x820ull), 16);
    x_ANDPS(&x0_, XLDS(0x1d3c7d0ull, 16));
    XSTS((R(5)+0x30ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)+0x810ull), 16);
    XSTS((R(5)+0xa0ull), x0_, 16);
    goto L_1b354f0;
L_1b354f0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b354faull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b353f0; }
    goto L_1b35500;
L_1b35500:
    R(13) = LDS64((R(5)+0x18f8ull));
    goto L_1b35507;
L_1b35507:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b35519; }
    goto L_1b3550c;
L_1b3550c:
    { uint64_t a_ = LDS8((R(5)+0x1910ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b35519; }
    goto L_1b35515;
L_1b35515:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b3551b;
L_1b35519:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b3551b;
L_1b3551b:
    R(2) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffff90ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(5)+0xffffffffffffff90ull), r_);
    }
    STS8((R(5)+0x1910ull), (uint64_t)(uint8_t)R(1));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3552eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b35350; }
    goto L_1b35534;
L_1b35534:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b35768; }
    goto L_1b3553c;
L_1b3553c:
    x5_ = XLDS((R(5)+0x30ull), 16);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0x1ull);
    x3_ = XLDS((R(5)+0x130ull), 16);
    R(3) = (uint32_t)(LDS32((R(4)+0x74ull)));
    x4_ = x3_;
    x_ANDPS(&x4_, XLDS(0x1d3c7d0ull, 16));
    R(7) = LDS64((R(5)+0xffffffffffffffa0ull));
    x0_ = x4_;
    x_MULPS(&x0_, x5_);
    x7_ = x4_;
    STS32((R(5)+0x1910ull), 0xbf000000ull);
    x_SHUFPS(&x3_, x3_, 255);
    x1_ = x4_;
    R(3) = (uint32_t)(LD32((R(7)+R(3)*4)));
    x9_ = x4_;
    x_SHUFPS(&x1_, x4_, 210);
    x2_ = x0_;
    x_SHUFPS(&x7_, x4_, 201);
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x9_, x4_, 201);
    x0_ = x5_;
    STS32((R(4)+0x68ull), 0x40000000ull);
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x7_, x0_);
    x0_ = x5_;
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(3));
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x1_, x0_);
    STS8((R(5)+0x1908ull), (uint64_t)(uint8_t)R(15));
    x0_ = XLDS((R(5)+0x1910ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(5)+0x1910ull), 0xbf000000ull);
    x_SUBPS(&x7_, x1_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x7_, x3_);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x1_, x5_);
    x5_ = XLDS((R(5)+0xa0ull), 16);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x7_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 210);
    x_ADDPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x68ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(4)+0x68ull), 0x40000000ull);
    x_MULPS(&x7_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x5_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x9_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0x1910ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x9_, x1_);
    x_MULPS(&x9_, x3_);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x3_, x5_);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x9_, x3_);
    x_ADDPS(&x9_, x0_);
    x0_ = XLDS((R(4)+0x68ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x9_, x0_);
    x_ADDPS(&x9_, XLDS((R(5)+0x140ull), 16));
    XSTS((R(5)+0xb0ull), x9_, 16);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff8cull)));
    x_XORPS(&x12_, x12_);
    rt_ucomi(&F, x12_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b3571a; }
    goto L_1b3569b;
L_1b3569b:
    x3_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    R(1) = 0x1d3c4b0ull;
    x10_ = XLDS((R(5)+0x120ull), 16);
    R(2) = 0x1d3c490ull;
    x11_ = XLDS(0x1f6ffe0ull, 4);
    R(6) = 0x1d26c68ull;
    x13_ = XLDS((R(5)+0x220ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x14_ = XLDS(0x1f70010ull, 4);
    x15_ = XLDS(0x1f6dca8ull, 4);
    R(14) = (uint32_t)(LDS8((R(5)+0x18f0ull)));
    R(12) = LDS64((R(5)+0x1900ull));
    x_MULPS(&x6_, x7_);
    STS32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(0));
    x_SUBPS(&x3_, x6_);
    x_SUBPS(&x10_, x6_);
    x6_ = XLDS((R(4)+0x60ull), 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x3_, 16);
    XSTS((R(5)+0x120ull), x10_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b35712ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b34c60; }
    goto L_1b35718;
L_1b35718:
    goto L_1b35788;
L_1b3571a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b35784; }
    goto L_1b3571e;
L_1b3571e:
    R(0) = LDS64((R(5)+0x1928ull));
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 85);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0x1ull);
    ST32((R(0)+0x34ull), 0x0ull);
    XST((R(0)+0x20ull), x0_, 4);
    x0_ = x7_;
    XST((R(0)+0x1cull), x9_, 4);
    x_SHUFPS(&x9_, x9_, 170);
    XST((R(0)+0x24ull), x9_, 4);
    XST((R(0)+0x28ull), x7_, 4);
    x_SHUFPS(&x0_, x7_, 85);
    x_SHUFPS(&x7_, x7_, 170);
    XST((R(0)+0x30ull), x7_, 4);
    goto L_1b357ff;
L_1b35768:
    R(3) = (uint32_t)(LDS32((R(4)+0x74ull)));
    R(15) = (uint32_t)(LDS8((R(5)+0x1908ull)));
    goto L_1b35774;
L_1b35774:
    x_XORPS(&x12_, x12_);
    goto L_1b35778;
L_1b35778:
    R(7) = LDS64((R(5)+0xffffffffffffffa0ull));
    x9_ = XLDS((R(5)+0xb0ull), 16);
    goto L_1b35784;
L_1b35784:
    x3_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    goto L_1b35788;
L_1b35788:
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x12_;
    x_SQRTPS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b35807; }
    goto L_1b357b2;
L_1b357b2:
    R(0) = LDS64((R(5)+0x1928ull));
    x0_ = x12_;
    x_SUBPS(&x0_, x2_);
    x_DIVPS(&x3_, x2_);
    XST((R(0)+0x34ull), x0_, 4);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 85);
    x_ANDPS(&x3_, x1_);
    XST((R(0)+0x20ull), x0_, 4);
    x0_ = x3_;
    XST((R(0)+0x1cull), x9_, 4);
    x_SHUFPS(&x9_, x9_, 170);
    XST((R(0)+0x24ull), x9_, 4);
    x_SHUFPS(&x0_, x3_, 85);
    XST((R(0)+0x28ull), x3_, 4);
    x_SHUFPS(&x3_, x3_, 170);
    XST((R(0)+0x30ull), x3_, 4);
    goto L_1b357ff;
L_1b357ff:
    XST((R(0)+0x2cull), x0_, 4);
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(3));
    goto L_1b35807;
L_1b35807:
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffffacull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3582d; }
    goto L_1b35812;
L_1b35812:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1b3582d; }
    goto L_1b35816;
L_1b35816:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3582d; }
    goto L_1b3581b;
L_1b3581b:
    R(4) -= 8; STS64(R(4), 0x1b35820ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1b3582dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1b3582d;
L_1b3582d:
    R(11) = (R(4)+0x19a8ull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(15));
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b35890(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b35890:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffe710ull);
    R(0) = (uint32_t)(0x19f0ull);
    R(4) -= 8; STS64(R(4), 0x1b358b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x19e8ull), R(6));
    R(13) = R(8);
    STS64((R(4)+0x19e0ull), R(7));
    R(6) = R(9);
    STS64((R(4)+0x19d8ull), R(12));
    STS64((R(4)+0x19d0ull), R(14));
    R(14) = LD64((R(1)+0x28ull));
    R(1) = LD64((R(8)+0x20ull));
    STS64((R(4)+0x19c8ull), R(15));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x19b0ull), x6_, 16);
    R(0) = LD64((R(14)+0x50ull));
    XSTS((R(4)+0x19a0ull), x7_, 16);
    R(3) = (R(1)+0x20ull);
    XSTS((R(4)+0x1990ull), x8_, 16);
    XSTS((R(4)+0x1980ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    XSTS((R(4)+0x1970ull), x10_, 16);
    XSTS((R(4)+0x1960ull), x11_, 16);
    XSTS((R(4)+0x1940ull), x13_, 16);
    XSTS((R(4)+0x1920ull), x15_, 16);
    x15_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x15_.f[0], (XLD((R(8)+0x4ull), 4)).f[0]);
    STS64((R(5)+0xd0ull), R(14));
    STS64((R(5)+0xc0ull), R(1));
    STS64((R(5)+0xc8ull), R(0));
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0x1928ull), (uint64_t)(uint8_t)R(15));
    if (CC_NE(&F)) { goto L_1b35986; }
    goto L_1b35973;
L_1b35973:
    rt_ucomi(&F, x15_.f[0], (XLD((R(8)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b35986; }
    goto L_1b3597a;
L_1b3597a:
    rt_ucomi(&F, x15_.f[0], (XLD((R(8)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b35986; }
    goto L_1b35981;
L_1b35981:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b35989;
L_1b35986:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b35989;
L_1b35989:
    x0_ = XLDS(0x1f6e410ull, 16);
    x_XORPS(&x13_, x13_);
    XSTS((R(5)+0x40ull), x0_, 16);
    x1_ = x0_;
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XSTS((R(5)+0x50ull), x0_, 16);
    x0_ = XLDS(0x1f6e510ull, 16);
    XSTS((R(5)+0x70ull), x1_, 16);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(12));
    XSTS((R(5)+0x60ull), x0_, 16);
    STS32((R(5)+0x80ull), (uint64_t)(uint32_t)R(15));
    STS32((R(5)+0x84ull), 0x3f800000ull);
    STS8((R(5)+0x88ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b359e8; }
    goto L_1b359d7;
L_1b359d7:
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (R(13)+0x4ull);
    R(1) = (R(5)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1b359e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a696f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b359e8;
L_1b359e8:
    x0_ = XLD((R(3)+0x20ull), 4);
    x1_ = XLD((R(3)+0x1cull), 4);
    x8_ = x0_;
    x5_ = XLD((R(3)+0x18ull), 4);
    x2_ = x1_;
    x_MULSS(&x2_, XLDS((R(5)+0x4cull), 4));
    STS64((R(5)+0x120ull), R(15));
    x7_ = XLDS((R(5)+0x5cull), 4);
    x6_ = XLDS((R(5)+0x60ull), 4);
    x_MULSS(&x8_, XLDS((R(5)+0x58ull), 4));
    STS64((R(5)+0x128ull), R(15));
    x3_ = XLDS((R(5)+0x50ull), 4);
    x4_ = XLDS((R(5)+0x54ull), 4);
    x_MULSS(&x7_, x0_);
    STS8((R(5)+0x130ull), (uint64_t)(uint8_t)R(15));
    x_MULSS(&x6_, x0_);
    x0_ = x5_;
    STS64((R(5)+0x1a0ull), R(3));
    x_MULSS(&x0_, XLDS((R(5)+0x40ull), 4));
    x_MULSS(&x3_, x1_);
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x4_, x1_);
    x1_ = x5_;
    XSTS((R(5)+0x110ull), x9_, 16);
    x_MULSS(&x1_, XLDS((R(5)+0x44ull), 4));
    x_MULSS(&x5_, XLDS((R(5)+0x48ull), 4));
    x_ADDSS(&x8_, x0_);
    x0_ = XLD((R(6)+0x18ull), 4);
    x_ADDSS(&x1_, x3_);
    XSTS((R(4)+0x1950ull), x12_, 16);
    x_ADDSS(&x5_, x4_);
    XSTS((R(4)+0x1930ull), x14_, 16);
    x10_ = x8_;
    x8_ = XLD((R(13)+0x10ull), 16);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x6_, x5_);
    x5_ = XLD((R(13)+0x4ull), 16);
    x2_ = x7_;
    x7_ = XLD((R(6)+0x10ull), 4);
    x_UNPCKLPS(&x7_, x0_);
    x0_ = XLD((R(6)), 16);
    x_UNPCKLPS(&x2_, x13_);
    XSTS((R(5)+0xf0ull), x0_, 16);
    x_UNPCKLPS(&x10_, x6_);
    x6_ = XLDS(0x1d3c7d0ull, 16);
    x_UNPCKLPS(&x10_, x2_);
    x_ANDPS(&x5_, x6_);
    x2_ = XLD((R(6)+0x14ull), 4);
    x_UNPCKLPS(&x2_, x13_);
    x_UNPCKLPS(&x7_, x2_);
    XSTS((R(5)+0x100ull), x7_, 16);
    R(0) = (uint32_t)(LD8((R(3)+0x27ull)));
    XSTS((R(5)+0x1c0ull), x10_, 16);
    XSTS((R(5)+0xe0ull), x7_, 16);
    XSTS((R(5)+0x20ull), x5_, 16);
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(3)+0x28ull));
    R(1) = (R(0)+R(1)*4);
    STS64((R(5)+0x1b0ull), R(1));
    R(0) = (uint32_t)(LD8((R(3)+0x26ull)));
    STS8((R(5)+0x1b8ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(3)+0x44ull), 4);
    x2_ = XLD((R(3)+0x40ull), 4);
    x3_ = XLD((R(3)+0x3cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x13_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x5_);
    x0_ = x3_;
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x1_, x3_, 0);
    x_MINPS(&x1_, x0_);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x1_, x3_);
    XSTS((R(4)+0x68ull), x1_, 4);
    x2_ = XLDS((R(4)+0x68ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLDS(0x1f6d9d0ull, 4));
    XSTS((R(5)+0x120ull), x0_, 4);
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    x_MULSS(&x2_, XLDS(0x1f6d988ull, 4));
    XSTS((R(5)+0x124ull), x1_, 4);
    XSTS((R(5)+0x128ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b35bd5; }
    goto L_1b35b91;
L_1b35b91:
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(5)+0x140ull), x0_, 16);
    XSTS((R(5)+0x150ull), x1_, 16);
    XSTS((R(5)+0x160ull), x2_, 16);
    XSTS((R(5)+0x170ull), x0_, 16);
    XSTS((R(5)+0x180ull), x1_, 16);
    XSTS((R(5)+0x190ull), x2_, 16);
    goto L_1b35ed3;
L_1b35bd5:
    x3_ = XLDS(0x1f6e830ull, 16);
    x7_ = x5_;
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x_DIVPS(&x3_, x5_);
    x_SHUFPS(&x7_, x5_, 0);
    x_ANDPS(&x3_, x0_);
    x0_ = x7_;
    memcpy(&x0_, &x9_, 4);
    XSTS((R(5)+0x10ull), x3_, 16);
    x_SHUFPS(&x0_, x0_, 27);
    x_CMPPS(&x0_, x5_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b35c82; }
    goto L_1b35c0f;
L_1b35c0f:
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x6_ = XLDS(0x1f6e800ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x6_, x5_);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XSTS((R(5)), x1_, 16);
    XSTS((R(5)+0x140ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(5)+0x150ull), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x2_, x3_);
    XSTS((R(5)+0x170ull), x0_, 16);
    XSTS((R(5)+0x180ull), x1_, 16);
    XSTS((R(5)+0x160ull), x6_, 16);
    XSTS((R(5)+0x190ull), x2_, 16);
    goto L_1b35e99;
L_1b35c82:
    x3_ = x5_;
    x4_ = x8_;
    x_ADDPS(&x4_, x8_);
    x_SHUFPS(&x3_, x5_, 85);
    x2_ = x8_;
    x1_ = x9_;
    x_SHUFPS(&x2_, x8_, 255);
    x_MULPS(&x2_, x4_);
    x14_ = x4_;
    x_SHUFPS(&x14_, x4_, 0);
    x15_ = x4_;
    x_SHUFPS(&x15_, x4_, 85);
    x_SHUFPS(&x4_, x4_, 170);
    x_ADDPS(&x2_, XLDS(0x1d3c7c0ull, 16));
    x_SUBPS(&x1_, x2_);
    x0_ = x2_;
    x_ANDPS(&x1_, x6_);
    x_ANDPS(&x6_, x8_);
    x_SHUFPS(&x0_, x1_, 219);
    x_MULPS(&x14_, x6_);
    x_MULPS(&x15_, x6_);
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x14_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x15_, x0_);
    x_SHUFPS(&x2_, x1_, 199);
    x_SHUFPS(&x2_, x2_, 201);
    x_ADDPS(&x4_, x2_);
    x0_ = x14_;
    x2_ = x5_;
    x11_ = x14_;
    x_SHUFPS(&x2_, x5_, 170);
    x13_ = x14_;
    x_UNPCKLPS(&x0_, x15_);
    x8_ = x15_;
    x10_ = x0_;
    x_UNPCKHPS(&x11_, x15_);
    x_SHUFPS(&x13_, x14_, 85);
    x12_ = x4_;
    x_UNPCKLPS(&x12_, x9_);
    x10_.q[1] = x12_.q[0];
    x12_.q[0] = x0_.q[1];
    x6_ = x10_;
    x_MULPS(&x6_, x7_);
    x0_ = x4_;
    x_UNPCKHPS(&x0_, x9_);
    x7_ = x15_;
    x11_.q[1] = x0_.q[0];
    x9_ = x14_;
    x_MULPS(&x3_, x12_);
    x0_ = x13_;
    x_SHUFPS(&x9_, x14_, 0);
    x_MULPS(&x2_, x11_);
    x5_ = x9_;
    x_MULPS(&x5_, x6_);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x8_, x15_, 85);
    x1_ = x2_;
    x_SHUFPS(&x7_, x15_, 0);
    x_SHUFPS(&x14_, x14_, 170);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x1_, x14_);
    XSTS((R(5)+0xffffffffffffffd0ull), x6_, 16);
    x0_ = x3_;
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x5_, x1_);
    x_SHUFPS(&x15_, x15_, 170);
    x1_ = x2_;
    x_MULPS(&x1_, x15_);
    XSTS((R(5)+0xffffffffffffffb0ull), x5_, 16);
    x5_ = x6_;
    x_MULPS(&x5_, x7_);
    x6_ = x4_;
    x_SHUFPS(&x6_, x4_, 85);
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x5_, x1_);
    XSTS((R(5)), x5_, 16);
    x5_ = x4_;
    x_SHUFPS(&x5_, x4_, 0);
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    x_SHUFPS(&x4_, x4_, 170);
    x_MULPS(&x2_, x4_);
    XSTS((R(5)+0x30ull), x4_, 16);
    x4_ = XLDS((R(5)+0x10ull), 16);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x3_, x6_);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x4_, x10_);
    x10_ = XLDS((R(5)+0x10ull), 16);
    x_ADDPS(&x0_, x3_);
    x3_ = x10_;
    XSTS((R(5)+0x140ull), x1_, 16);
    x1_ = XLDS((R(5)), 16);
    x_SHUFPS(&x3_, x10_, 85);
    x_MULPS(&x9_, x4_);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x3_, x12_);
    x2_ = x4_;
    x_SHUFPS(&x10_, x10_, 170);
    x_MULPS(&x10_, x11_);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x_MULPS(&x13_, x3_);
    XSTS((R(5)+0x160ull), x0_, 16);
    x0_ = x10_;
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x13_, x9_);
    x_MULPS(&x4_, x5_);
    x5_ = XLDS((R(5)+0x20ull), 16);
    x_XORPS(&x9_, x9_);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x13_, x0_);
    XSTS((R(5)+0x150ull), x1_, 16);
    x1_ = x10_;
    x0_ = x3_;
    x_MULPS(&x10_, XLDS((R(5)+0x30ull), 16));
    x_MULPS(&x3_, x6_);
    x6_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x_MULPS(&x1_, x15_);
    x15_ = XLDS(0x1f6db88ull, 4);
    x_ADDPS(&x4_, x3_);
    x_MULPS(&x0_, x8_);
    XSTS((R(5)+0x170ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    x_ADDPS(&x4_, x10_);
    x10_ = XLDS((R(5)+0x1c0ull), 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0x190ull), x4_, 16);
    x_ADDPS(&x2_, x1_);
    XSTS((R(5)+0x180ull), x2_, 16);
    goto L_1b35e99;
L_1b35e99:
    x7_ = XLDS((R(5)+0xe0ull), 16);
    x2_ = x9_;
    x_SHUFPS(&x2_, x9_, 85);
    x0_ = x9_;
    x_MULPS(&x2_, XLDS((R(5)), 16));
    x1_ = x9_;
    x_SHUFPS(&x0_, x9_, 0);
    x_MULPS(&x0_, XLDS((R(5)+0xffffffffffffffb0ull), 16));
    x_SHUFPS(&x1_, x9_, 170);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XSTS((R(5)+0x110ull), x2_, 16);
    goto L_1b35ed3;
L_1b35ed3:
    R(0) = LD64((R(3)+0x30ull));
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x1_ = XLDS((R(5)+0x1930ull), 4);
    R(2) = (uint32_t)(0x80ull);
    STS64((R(5)+0x1a8ull), R(0));
    x0_ = XLD((R(3)+0x44ull), 4);
    x2_ = XLD((R(3)+0x40ull), 4);
    x3_ = XLD((R(3)+0x3cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLDS(0x1f6da20ull, 4);
    x_UNPCKLPS(&x2_, x13_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x5_);
    STS64((R(5)+0xffffffffffffffa0ull), R(15));
    XSTS((R(4)+0x68ull), x0_, 4);
    XSTS((R(5)+0x1930ull), x1_, 4);
    x1_ = XLDS((R(5)+0x1930ull), 4);
    x0_ = x3_;
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x3_, 85);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 0);
    x_MINPS(&x2_, x0_);
    STS64((R(5)+0xffffffffffffffa8ull), R(15));
    x0_ = XLDS((R(4)+0x68ull), 4);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x2_, x3_);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XSTS((R(5)+0x260ull), x2_, 16);
    XSTS((R(4)+0x68ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x1b35f6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18c0bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(5)+0x1910ull));
    R(1) = (R(5)+0x90ull);
    R(2) = LDS64((R(5)+0x1918ull));
    R(7) = (uint32_t)(0xfffffffull);
    XSTS((R(5)+0x20ull), x9_, 16);
    XSTS((R(5)+0x10ull), x9_, 16);
    R(15) = (R(3)+0x4ull);
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(7));
    R(8) = R(15);
    XSTS((R(5)+0xffffffffffffffd0ull), x9_, 16);
    STS64((R(5)), R(15));
    R(4) -= 8; STS64(R(4), 0x1b35facull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a7e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(5)+0x2b0ull);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(12));
    R(1) = (R(5)+0x110ull);
    R(4) -= 8; STS64(R(4), 0x1b35fc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aff1e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(6)), 16);
    R(1) = 0x1d3c4b0ull;
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x11_ = XLDS(0x1f6dca8ull, 4);
    R(2) = 0x1d3c490ull;
    x6_ = XLDS((R(4)+0x68ull), 4);
    R(6) = 0x1d3c7f0ull;
    XSTS((R(5)+0x30ull), x9_, 16);
    x9_ = XLDS(0x1f70010ull, 4);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 16);
    STS32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(0));
    goto L_1b3601e;
L_1b36010:
    R(13) = LDS64((R(5)+0x1920ull));
    R(3) = LDS64((R(5)+0x1910ull));
    goto L_1b3601e;
L_1b3601e:
    XSTS((R(5)+0xfffffffffffffff0ull), x7_, 4);
    R(0) = (R(5)+0xf0ull);
    STS64((R(5)+0x1f0ull), R(0));
    R(0) = (R(5)+0x140ull);
    STS64((R(5)+0x1f8ull), R(0));
    R(0) = (R(5)+0x170ull);
    STS64((R(5)+0x200ull), R(0));
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 85);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 170);
    R(0) = (R(5)+0x110ull);
    STS64((R(5)+0x210ull), R(0));
    XSTS((R(5)+0xfffffffffffffff4ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x1_, 4);
    STS32((R(5)+0xffffffffffffffa8ull), 0x0ull);
    XSTS((R(5)+0x100ull), x7_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b36096; }
    goto L_1b36086;
L_1b36086:
    STS8((R(5)+0x208ull), (uint64_t)(uint8_t)R(12));
    STS64((R(5)+0x1d0ull), R(1));
    goto L_1b360a4;
L_1b36096:
    STS8((R(5)+0x208ull), 0x0ull);
    STS64((R(5)+0x1d0ull), R(2));
    goto L_1b360a4;
L_1b360a4:
    R(8) = LDS64((R(5)+0xc0ull));
    R(9) = (R(5)+0xffffffffffffffe0ull);
    R(2) = R(13);
    XSTS((R(5)+0x1e0ull), x10_, 16);
    R(1) = (R(5)+0x220ull);
    R(4) -= 8; STS64(R(4), 0x1b360c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aac4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0x250ull), 4);
    R(2) = (R(5)+0x220ull);
    x1_ = XLDS((R(5)+0x254ull), 4);
    x_ADDSS(&x0_, x6_);
    R(8) = LDS64((R(5)+0x1918ull));
    x_ADDSS(&x1_, x6_);
    R(3) = LD64((R(3)+0x28ull));
    R(1) = (R(5)+0x270ull);
    R(9) = R(15);
    XSTS((R(5)+0x250ull), x0_, 4);
    x0_ = XLDS((R(5)+0x258ull), 4);
    x_ADDSS(&x0_, x6_);
    XSTS((R(5)+0x254ull), x1_, 4);
    XSTS((R(5)+0x258ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1b36123ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aace10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS32((R(5)+0xffffffffffffffb8ull), 0x2ull);
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    R(8) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(5)+0xffffffffffffffb0ull), R(6));
    R(2) = (R(5)+0x270ull);
    R(10) = (uint32_t)(LD16((R(3)+0x8ull)));
    R(0) = 0x1d3c7e0ull;
    { uint64_t a_ = R(10), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS8((R(4)+0x20ull), 0x1ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(10)*8)); R(4) -= 8; STS64(R(4), 0x1b36163ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(2) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa8ull)));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b36acc; }
    goto L_1b36172;
L_1b36172:
    x7_ = XLDS((R(5)+0xffffffffffffffe8ull), 4);
    x8_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    x14_ = x7_;
    x6_ = XLDS((R(5)+0xffffffffffffffe4ull), 4);
    x2_ = x8_;
    x4_ = XLDS((R(5)+0xfffffffffffffff4ull), 4);
    x_XORPS(&x14_, x9_);
    x3_ = XLDS((R(5)+0xfffffffffffffff8ull), 4);
    x_XORPS(&x4_, x9_);
    x5_ = XLDS((R(5)+0xfffffffffffffff0ull), 4);
    x_XORPS(&x3_, x9_);
    x_MULSS(&x3_, x11_);
    x_XORPS(&x5_, x9_);
    x_MULSS(&x4_, x11_);
    x10_ = x8_;
    x_MULSS(&x5_, x11_);
    x13_ = x6_;
    x_XORPS(&x13_, x9_);
    x1_ = x3_;
    x_MULSS(&x1_, x7_);
    x0_ = x4_;
    x_MULSS(&x0_, x6_);
    x_XORPS(&x10_, x9_);
    x9_ = XLDS((R(5)+0xffffffffffffffecull), 4);
    x_MULSS(&x2_, x5_);
    x12_ = x9_;
    x_MULSS(&x12_, x9_);
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x12_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x6_);
    x11_ = x12_;
    x_MULSS(&x11_, x5_);
    x_SUBSS(&x1_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x11_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x5_, x6_);
    x_ADDSS(&x11_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x8_, x4_);
    x_SUBSS(&x1_, x0_);
    XSTS((R(5)+0xffffffffffffff8cull), x11_, 4);
    x0_ = x2_;
    x11_ = x12_;
    x_MULSS(&x2_, x7_);
    x_SUBSS(&x8_, x5_);
    x_MULSS(&x11_, x4_);
    x7_ = x13_;
    x_MULSS(&x12_, x3_);
    x_ADDSS(&x7_, x13_);
    x_MULSS(&x1_, x9_);
    x4_ = x10_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x4_, x10_);
    x5_ = x13_;
    x_MULSS(&x8_, x9_);
    x_SUBSS(&x11_, x1_);
    x_MULSS(&x5_, x7_);
    x1_ = x14_;
    x_MULSS(&x13_, x4_);
    x_SUBSS(&x12_, x8_);
    x3_ = x4_;
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x3_, x9_);
    x0_ = x14_;
    x_ADDSS(&x0_, x14_);
    x_ADDSS(&x12_, x2_);
    x2_ = x14_;
    XSTS((R(5)+0xffffffffffffff88ull), x11_, 4);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x1_, x0_);
    XSTS((R(5)+0xffffffffffffff84ull), x12_, 4);
    x_MULSS(&x14_, x7_);
    x_MULSS(&x0_, x9_);
    x11_ = x15_;
    x_MULSS(&x10_, x4_);
    x_SUBSS(&x11_, x5_);
    x12_ = x0_;
    x_MULSS(&x7_, x9_);
    x9_ = x2_;
    XSTS((R(5)+0x1930ull), x14_, 4);
    x_ADDSS(&x12_, x13_);
    x_SUBSS(&x13_, x0_);
    x0_ = XLDS((R(5)+0xbcull), 4);
    x6_ = x0_;
    x_SUBSS(&x11_, x1_);
    x8_ = x0_;
    x_ADDSS(&x14_, x3_);
    x_SUBSS(&x9_, x7_);
    x_ADDSS(&x7_, x2_);
    XSTS((R(5)+0xffffffffffffff80ull), x12_, 4);
    x2_ = XLDS((R(5)+0xb8ull), 4);
    x4_ = x12_;
    XSTS((R(4)+0x78ull), x13_, 4);
    x13_ = x15_;
    x_SUBSS(&x13_, x10_);
    XSTS((R(5)+0xffffffffffffff9cull), x11_, 4);
    x10_ = XLDS((R(5)+0x1930ull), 4);
    x_SUBSS(&x10_, x3_);
    XSTS((R(5)+0xffffffffffffff98ull), x7_, 4);
    x_MULSS(&x6_, x7_);
    x15_ = x13_;
    XSTS((R(5)+0xffffffffffffffb0ull), x9_, 4);
    x_SUBSS(&x13_, x5_);
    x5_ = XLDS((R(5)+0xb4ull), 4);
    x_MULSS(&x4_, x5_);
    x_SUBSS(&x15_, x1_);
    x3_ = x5_;
    XSTS((R(5)+0x1930ull), x10_, 4);
    x_MULSS(&x3_, x11_);
    x7_ = x10_;
    x_MULSS(&x7_, x0_);
    x11_ = x10_;
    x0_ = x2_;
    x_MULSS(&x5_, x9_);
    x_MULSS(&x0_, XLDS((R(4)+0x78ull), 4));
    x1_ = x15_;
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x2_, x14_);
    x0_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x8_, x13_);
    x1_ = x15_;
    x_ADDSS(&x5_, x2_);
    x2_ = XLDS((R(5)+0xacull), 4);
    x_ADDSS(&x6_, x3_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x7_, x4_);
    x4_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_ADDSS(&x8_, x5_);
    x5_ = XLDS((R(5)+0xa8ull), 4);
    x_ADDSS(&x0_, x6_);
    x_MULSS(&x4_, x5_);
    x3_ = x5_;
    x_MULSS(&x5_, x9_);
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffff9cull), 4));
    XSTS((R(5)+0xffffffffffffff8cull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(5)+0xffffffffffffff88ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x_ADDSS(&x0_, x8_);
    XSTS((R(5)+0xffffffffffffff84ull), x0_, 4);
    x0_ = XLDS((R(5)+0xb0ull), 4);
    x12_ = x0_;
    x_MULSS(&x11_, x0_);
    x_MULSS(&x12_, XLDS((R(5)+0xffffffffffffff98ull), 4));
    x10_ = x0_;
    x0_ = x2_;
    x_MULSS(&x10_, x13_);
    x_MULSS(&x0_, XLDS((R(4)+0x78ull), 4));
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0xa4ull), 4);
    x_ADDSS(&x5_, x2_);
    x2_ = XLDS((R(5)+0xa0ull), 4);
    x_ADDSS(&x4_, x1_);
    x8_ = XLDS((R(5)+0x1930ull), 4);
    x_ADDSS(&x12_, x3_);
    x9_ = x0_;
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, XLDS((R(5)+0xffffffffffffff98ull), 4));
    x_ADDSS(&x10_, x5_);
    x5_ = XLDS((R(5)+0x9cull), 4);
    x_ADDSS(&x11_, x4_);
    x4_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x7_ = x0_;
    x_MULSS(&x4_, x5_);
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0x78ull), 4));
    x3_ = x5_;
    x_MULSS(&x5_, XLDS((R(5)+0xffffffffffffffb0ull), 4));
    x1_ = x15_;
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffff9cull), 4));
    x_MULSS(&x1_, x2_);
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x1930ull), 4);
    x_ADDSS(&x4_, x1_);
    x1_ = XLDS((R(5)+0x98ull), 4);
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x7_, x13_);
    x_ADDSS(&x9_, x3_);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x8_, x4_);
    x4_ = x1_;
    x_MULSS(&x4_, x13_);
    x_ADDSS(&x7_, x5_);
    x13_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x5_ = x1_;
    x_MULSS(&x5_, XLDS((R(5)+0xffffffffffffff98ull), 4));
    x1_ = XLDS((R(5)+0x94ull), 4);
    XSTS((R(5)+0x1930ull), x0_, 4);
    x0_ = x1_;
    x_MULSS(&x0_, XLDS((R(4)+0x78ull), 4));
    x_MULSS(&x15_, x1_);
    x_MULSS(&x1_, x14_);
    x14_ = XLDS((R(5)+0x90ull), 4);
    x2_ = x14_;
    x_MULSS(&x13_, x14_);
    x_MULSS(&x2_, XLDS((R(5)+0xffffffffffffff9cull), 4));
    x3_ = x14_;
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffffb0ull), 4));
    x_ADDSS(&x13_, x15_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x5_, x2_);
    x2_ = XLDS((R(5)+0x1930ull), 4);
    x_ADDSS(&x2_, x13_);
    x_XORPS(&x13_, x13_);
    x_ADDSS(&x4_, x3_);
    x3_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x6_ = x5_;
    x5_ = x9_;
    x_UNPCKLPS(&x2_, x13_);
    x_UNPCKLPS(&x6_, x4_);
    x4_ = x12_;
    x_UNPCKLPS(&x6_, x2_);
    x2_ = x8_;
    x_UNPCKLPS(&x2_, x13_);
    x_UNPCKLPS(&x5_, x7_);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = x11_;
    x_UNPCKLPS(&x2_, x13_);
    x_UNPCKLPS(&x4_, x10_);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x_UNPCKLPS(&x2_, x13_);
    x_UNPCKLPS(&x3_, x2_);
    XSTS((R(5)+0x70ull), x3_, 16);
    XSTS((R(5)+0x40ull), x6_, 16);
    XSTS((R(5)+0x50ull), x5_, 16);
    R(0) = (uint32_t)((R(2)+0x1full));
    STS32((R(5)+0xffffffffffffffb0ull), 0x7f7fffffull);
    x6_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    XSTS((R(5)+0x60ull), x4_, 16);
    STS8((R(5)+0x1930ull), 0x0ull);
    x_SHUFPS(&x6_, x6_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b36acc; }
    goto L_1b36618;
L_1b36618:
    x2_ = XLDS(0x1d3c7d0ull, 16);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = LDS64((R(5)+0xffffffffffffffa0ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(5)+0xffffffffffffffb0ull), R(1));
    goto L_1b36630;
L_1b36630:
    R(6) = (uint32_t)(0x20ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(6) = (uint32_t)R(6); }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b36746; }
    goto L_1b36649;
L_1b36649:
    x0_ = XLD((R(15)+0x4ull), 4);
    R(2) = (R(5)+0x334ull);
    x_MULSS(&x0_, XLD((R(15)), 4));
    R(8) = LD64((R(14)+0x28ull));
    x_MULSS(&x0_, XLD((R(15)+0x8ull), 4));
    R(15) = (uint32_t)(LD8((R(14)+0x5cull)));
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    STS8((R(4)+0x61ull), CC_B(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_1b36680;
L_1b36680:
    R(0) = (uint32_t)((R(12)+R(3)));
    R(0) = (uint32_t)(LD32((R(13)+R(0)*4)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(14)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b366ab; }
    goto L_1b36699;
L_1b36699:
    R(7) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(10) = (uint32_t)(LD16((R(0)+R(1)*2+0x2ull)));
    R(11) = (uint32_t)(LD16((R(0)+R(1)*2+0x4ull)));
    goto L_1b366b8;
L_1b366ab:
    R(7) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(10) = (uint32_t)(LD32((R(0)+R(1)*4+0x4ull)));
    R(11) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    goto L_1b366b8;
L_1b366b8:
    { uint64_t a_ = LDS8((R(4)+0x61ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b366c8; }
    goto L_1b366bf;
L_1b366bf:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b366c8;
L_1b366c8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(7) = LDS64((R(5)+0xc8ull));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(8)+R(1)*4)));
    ST32((R(2)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(1)*4+0x4ull)));
    ST32((R(2)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(1)*4+0x8ull)));
    ST32((R(2)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(8)+R(1)*4)));
    ST32((R(2)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(1)*4+0x4ull)));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(1)*4+0x8ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(8)+R(1)*4)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(1)*4+0x4ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(1)*4+0x8ull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b36733; }
    goto L_1b3672c;
L_1b3672c:
    R(0) = (uint32_t)(LD8((R(9)+R(7))));
    goto L_1b36735;
L_1b36733:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x38ull);
    goto L_1b36735;
L_1b36735:
    ST8((R(2)+0x10ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b36740ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b36680; }
    goto L_1b36746;
L_1b36746:
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b36884; }
    goto L_1b36751;
L_1b36751:
    R(14) = (uint32_t)(LDS8((R(5)+0x1938ull)));
    R(7) = (R(5)+0x320ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_1b36770;
L_1b36770:
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS32((R(5)+0xffffffffffffff90ull), 0x0ull);
    STS64((R(4)+0x50ull), R(0));
    R(2) = (R(5)+0x1d0ull);
    R(0) = (R(5)+0x820ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x48ull), R(0));
    R(1) = (R(5)+0x2b0ull);
    R(0) = (R(5)+0x40ull);
    R(8) = R(7);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xf0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x260ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(14));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x24ull)));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1b367d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1af5580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    x2_ = XLDS(0x1d3c7d0ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b36869; }
    goto L_1b367e7;
L_1b367e7:
    x1_ = XLDS((R(5)+0x840ull), 16);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0x1ull);
    x_SHUFPS(&x1_, x1_, 255);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b36833; }
    goto L_1b36802;
L_1b36802:
    R(8) = (R(5)+0x880ull);
    goto L_1b36810;
L_1b36810:
    x0_ = XLD((R(8)), 16);
    x_SHUFPS(&x0_, x0_, 255);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b36828; }
    goto L_1b36822;
L_1b36822:
    x1_ = x0_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b36828;
L_1b36828:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b36831ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b36810; }
    goto L_1b36833;
L_1b36833:
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b36869; }
    goto L_1b36840;
L_1b36840:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x6_ = x1_;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(3));
    x0_ = XLD((R(5)+R(0)+0x840ull), 16);
    x_ANDPS(&x0_, x2_);
    XSTS((R(5)+0x10ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)+0x830ull), 16);
    XSTS((R(5)+0x20ull), x0_, 16);
    goto L_1b36869;
L_1b36869:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b36873ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b36770; }
    goto L_1b36879;
L_1b36879:
    R(13) = LDS64((R(5)+0xffffffffffffffa0ull));
    R(14) = LDS64((R(5)+0xd0ull));
    goto L_1b36884;
L_1b36884:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b36896; }
    goto L_1b36889;
L_1b36889:
    { uint64_t a_ = LDS8((R(5)+0x1930ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b36896; }
    goto L_1b36892;
L_1b36892:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b36898;
L_1b36896:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b36898;
L_1b36898:
    R(15) = LDS64((R(5)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb0ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(5)+0xffffffffffffffb0ull), r_);
    }
    R(2) = (uint32_t)(LDS32((R(4)+0x70ull)));
    STS8((R(5)+0x1930ull), (uint64_t)(uint8_t)R(1));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b368afull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b36630; }
    goto L_1b368b5;
L_1b368b5:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b36ad2; }
    goto L_1b368bd;
L_1b368bd:
    x5_ = XLDS((R(5)+0x10ull), 16);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    x3_ = XLDS((R(5)+0xf0ull), 16);
    R(7) = (uint32_t)(LDS32((R(4)+0x7cull)));
    x4_ = x3_;
    x_ANDPS(&x4_, x2_);
    x_SHUFPS(&x3_, x3_, 255);
    x0_ = x4_;
    STS32((R(5)+0x1930ull), 0xbf000000ull);
    x_MULPS(&x0_, x5_);
    x7_ = x4_;
    R(7) = (uint32_t)(LD32((R(13)+R(7)*4)));
    x_SHUFPS(&x7_, x4_, 201);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 210);
    STS32((R(4)+0x70ull), 0x40000000ull);
    x2_ = x0_;
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(7));
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    STS8((R(5)+0x1928ull), (uint64_t)(uint8_t)R(3));
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x7_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0x1930ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(5)+0x1930ull), 0xbf000000ull);
    x_SUBPS(&x7_, x1_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x7_, x3_);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x1_, x5_);
    x5_ = XLDS((R(5)+0x20ull), 16);
    x_MULPS(&x0_, x4_);
    x8_ = x5_;
    x_SHUFPS(&x8_, x5_, 210);
    x_ADDPS(&x7_, x1_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 201);
    x_ADDPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(4)+0x70ull), 0x40000000ull);
    x_MULPS(&x7_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x5_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x8_, x0_);
    x0_ = XLDS((R(5)+0x1930ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x8_, x1_);
    x_MULPS(&x8_, x3_);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x3_, x5_);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x8_, x3_);
    x_ADDPS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x8_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDPS(&x8_, XLDS((R(5)+0x100ull), 16));
    XSTS((R(5)+0x30ull), x8_, 16);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff94ull)));
    if (CC_B(&F)) { goto L_1b36a7f; }
    goto L_1b36a0c;
L_1b36a0c:
    x4_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    R(1) = 0x1d3c4b0ull;
    x10_ = XLDS((R(5)+0x1c0ull), 16);
    R(2) = 0x1d3c490ull;
    x15_ = XLDS(0x1f6db88ull, 4);
    R(6) = 0x1d3c7f0ull;
    x9_ = XLDS(0x1f70010ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x11_ = XLDS(0x1f6dca8ull, 4);
    R(12) = (uint32_t)(LDS8((R(4)+0x60ull)));
    x_MULPS(&x6_, x7_);
    STS32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(0));
    x7_ = XLDS((R(5)+0xe0ull), 16);
    x_SUBPS(&x4_, x6_);
    x_SUBPS(&x7_, x6_);
    x6_ = XLDS((R(4)+0x68ull), 4);
    XSTS((R(5)+0xffffffffffffffd0ull), x4_, 16);
    XSTS((R(5)+0xe0ull), x7_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b36a77ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b36010; }
    goto L_1b36a7d;
L_1b36a7d:
    goto L_1b36ae1;
L_1b36a7f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b36add; }
    goto L_1b36a83;
L_1b36a83:
    R(0) = LDS64((R(5)+0x1940ull));
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 85);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    ST32((R(0)+0x34ull), 0x0ull);
    XST((R(0)+0x20ull), x0_, 4);
    x0_ = x7_;
    XST((R(0)+0x1cull), x8_, 4);
    x_SHUFPS(&x8_, x8_, 170);
    XST((R(0)+0x24ull), x8_, 4);
    XST((R(0)+0x28ull), x7_, 4);
    x_SHUFPS(&x0_, x7_, 85);
    x_SHUFPS(&x7_, x7_, 170);
    XST((R(0)+0x30ull), x7_, 4);
    goto L_1b36b57;
L_1b36acc:
    R(13) = LDS64((R(5)+0xffffffffffffffa0ull));
    goto L_1b36ad6;
L_1b36ad2:
    R(7) = (uint32_t)(LDS32((R(4)+0x7cull)));
    goto L_1b36ad6;
L_1b36ad6:
    R(3) = (uint32_t)(LDS8((R(5)+0x1928ull)));
    goto L_1b36add;
L_1b36add:
    x4_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    goto L_1b36ae1;
L_1b36ae1:
    x0_ = x4_;
    x_XORPS(&x6_, x6_);
    x_MULPS(&x0_, x4_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x6_;
    x_SQRTPS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b36b5f; }
    goto L_1b36b0c;
L_1b36b0c:
    R(0) = LDS64((R(5)+0x1940ull));
    x0_ = x6_;
    x3_ = XLDS((R(5)+0x30ull), 16);
    x_SUBPS(&x0_, x2_);
    x_DIVPS(&x4_, x2_);
    XST((R(0)+0x34ull), x0_, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_ANDPS(&x4_, x1_);
    XST((R(0)+0x20ull), x0_, 4);
    x0_ = x4_;
    XST((R(0)+0x1cull), x3_, 4);
    x_SHUFPS(&x3_, x3_, 170);
    XST((R(0)+0x24ull), x3_, 4);
    x_SHUFPS(&x0_, x4_, 85);
    XST((R(0)+0x28ull), x4_, 4);
    x_SHUFPS(&x4_, x4_, 170);
    XST((R(0)+0x30ull), x4_, 4);
    goto L_1b36b57;
L_1b36b57:
    XST((R(0)+0x2cull), x0_, 4);
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(7));
    goto L_1b36b5f;
L_1b36b5f:
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffffacull)));
    x15_ = XLDS((R(4)+0x1920ull), 16);
    x14_ = XLDS((R(4)+0x1930ull), 16);
    x13_ = XLDS((R(4)+0x1940ull), 16);
    x12_ = XLDS((R(4)+0x1950ull), 16);
    x11_ = XLDS((R(4)+0x1960ull), 16);
    x10_ = XLDS((R(4)+0x1970ull), 16);
    x9_ = XLDS((R(4)+0x1980ull), 16);
    x8_ = XLDS((R(4)+0x1990ull), 16);
    x7_ = XLDS((R(4)+0x19a0ull), 16);
    x6_ = XLDS((R(4)+0x19b0ull), 16);
    R(15) = LDS64((R(4)+0x19c8ull));
    R(14) = LDS64((R(4)+0x19d0ull));
    R(12) = LDS64((R(4)+0x19d8ull));
    R(7) = LDS64((R(4)+0x19e0ull));
    R(6) = LDS64((R(4)+0x19e8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b36c05; }
    goto L_1b36bea;
L_1b36bea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1b36c05; }
    goto L_1b36bee;
L_1b36bee:
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b36c05; }
    goto L_1b36bf3;
L_1b36bf3:
    R(4) -= 8; STS64(R(4), 0x1b36bf8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(13);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1b36c05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1b36c05;
L_1b36c05:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    { uint64_t a_ = R(4), b_ = 0x19f0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b36c20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1b36c20:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (R(2)+0xcull);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(10) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(0) = (R(2)+0x18ull);
    R(3) = R(8);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(2)+0x30ull);
    STS64((R(4)+0x20ull), R(9));
    R(7) = R(1);
    R(9) = R(10);
    R(1) = (R(5)+0xffffffffffffffc7ull);
    { uint64_t a_ = R(2), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1b36c6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1aa2750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(7)+0x4ull), 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = XLD((R(7)), 4);
    x4_ = x3_;
    x_MULSS(&x4_, XLD((R(5)+0xffffffffffffffcbull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffc7ull), 4));
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(5)+0xffffffffffffffd7ull), 4));
    x5_ = XLD((R(7)+0x8ull), 4);
    x_ADDSS(&x4_, x0_);
    x7_ = XLD((R(7)+0xcull), 4);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffffcfull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffd3ull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffffdbull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x4_, x7_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b36cd8; }
    goto L_1b36cd0;
L_1b36cd0:
    R(1) = (uint32_t)(0x1ull);
    x4_ = x2_;
    goto L_1b36cd8;
L_1b36cd8:
    x2_ = x3_;
    x0_ = x6_;
    x_MULSS(&x2_, XLD((R(5)+0xffffffffffffffe3ull), 4));
    x1_ = x5_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffdfull), 4));
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffffe7ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b36d09; }
    goto L_1b36d01;
L_1b36d01:
    R(1) = (uint32_t)(0x2ull);
    x4_ = x2_;
    goto L_1b36d09;
L_1b36d09:
    x2_ = x3_;
    x0_ = x6_;
    x_MULSS(&x2_, XLD((R(5)+0xffffffffffffffefull), 4));
    x1_ = x5_;
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffebull), 4));
    x_MULSS(&x1_, XLD((R(5)+0xfffffffffffffff3ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b36d3a; }
    goto L_1b36d32;
L_1b36d32:
    R(1) = (uint32_t)(0x3ull);
    x4_ = x2_;
    goto L_1b36d3a;
L_1b36d3a:
    x2_ = x3_;
    x0_ = x6_;
    x_MULSS(&x2_, XLD((R(5)+0xfffffffffffffffbull), 4));
    x1_ = x5_;
    x_MULSS(&x0_, XLD((R(5)+0xfffffffffffffff7ull), 4));
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffffffull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b36d6b; }
    goto L_1b36d63;
L_1b36d63:
    R(1) = (uint32_t)(0x4ull);
    x4_ = x2_;
    goto L_1b36d6b;
L_1b36d6b:
    x2_ = x3_;
    x0_ = x6_;
    x_MULSS(&x2_, XLD((R(5)+0x7ull), 4));
    x1_ = x5_;
    x_MULSS(&x0_, XLD((R(5)+0x3ull), 4));
    x_MULSS(&x1_, XLD((R(5)+0xbull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b36d9c; }
    goto L_1b36d94;
L_1b36d94:
    R(1) = (uint32_t)(0x5ull);
    x4_ = x2_;
    goto L_1b36d9c;
L_1b36d9c:
    x2_ = x6_;
    x0_ = x3_;
    x_MULSS(&x2_, XLD((R(5)+0xfull), 4));
    x1_ = x5_;
    x_MULSS(&x0_, XLD((R(5)+0x13ull), 4));
    x_MULSS(&x1_, XLD((R(5)+0x17ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b36dcd; }
    goto L_1b36dc5;
L_1b36dc5:
    R(1) = (uint32_t)(0x6ull);
    x4_ = x2_;
    goto L_1b36dcd;
L_1b36dcd:
    x_MULSS(&x3_, XLD((R(5)+0x1full), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(5)+0x1bull), 4));
    x_MULSS(&x5_, XLD((R(5)+0x23ull), 4));
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x0_, x5_);
    x_ADDSS(&x0_, x7_);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b36df8; }
    goto L_1b36df0;
L_1b36df0:
    R(1) = (uint32_t)(0x7ull);
    x4_ = x0_;
    goto L_1b36df8;
L_1b36df8:
    XST((R(3)+0x28ull), x6_, 4);
    R(11) = (R(4)+0xc0ull);
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    x0_ = x4_;
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x3_ = x4_;
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+0x34ull), x4_, 4);
    x_MULSS(&x0_, XLD((R(7)), 4));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x_MULSS(&x3_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x4_, XLD((R(7)+0x8ull), 4));
    R(7) = LD64((R(11)+0x18ull));
    R(1) = (R(0)+R(0)*2);
    x2_ = XLD((R(5)+R(1)*4+0xffffffffffffffc7ull), 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x1_ = XLD((R(5)+R(1)*4+0xffffffffffffffcbull), 4);
    x_SUBSS(&x2_, x0_);
    x0_ = XLD((R(5)+R(1)*4+0xffffffffffffffcfull), 4);
    x_SUBSS(&x1_, x3_);
    x_SUBSS(&x0_, x4_);
    XST((R(3)+0x1cull), x2_, 4);
    XST((R(3)+0x20ull), x1_, 4);
    XST((R(3)+0x24ull), x0_, 4);
    R(3) = LD64((R(11)+0x10ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1b36e80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1b36e80:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(1)+0x4ull), 4);
    x3_ = XLD((R(1)+0x8ull), 4);
    x0_ = x5_;
    x_MULSS(&x5_, XLD((R(2)+0x10ull), 4));
    x1_ = x3_;
    x_MULSS(&x3_, XLD((R(2)+0x14ull), 4));
    XSTS((R(4)+0x30ull), x6_, 16);
    x6_ = XLD((R(2)), 4);
    XSTS((R(4)+0x20ull), x7_, 16);
    x7_ = XLD((R(2)+0x4ull), 4);
    x_MULSS(&x0_, x7_);
    XSTS((R(4)+0x10ull), x8_, 16);
    x8_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(4)), x9_, 16);
    x9_ = XLD((R(1)), 4);
    x4_ = x9_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x4_, x6_);
    x_ADDSS(&x4_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x4_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x5_, XLD((R(1)+0xcull), 4));
    rt_ucomi(&F, x4_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1b36f13; }
    goto L_1b36f00;
L_1b36f00:
    x6_ = XLD((R(2)+0xcull), 4);
    x4_ = x5_;
    x7_ = XLD((R(2)+0x10ull), 4);
    x8_ = XLD((R(2)+0x14ull), 4);
    goto L_1b36f13;
L_1b36f13:
    XST((R(8)+0x28ull), x9_, 4);
    x0_ = x4_;
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    x1_ = x4_;
    x9_ = XLDS((R(4)), 16);
    ST32((R(8)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(8)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_SUBSS(&x0_, XLD((R(2)+0x18ull), 4));
    XST((R(8)+0x34ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(8)+0x2cull), 4));
    x_MULSS(&x1_, XLD((R(8)+0x28ull), 4));
    x_MULSS(&x4_, XLD((R(8)+0x30ull), 4));
    x_SUBSS(&x7_, x0_);
    x_SUBSS(&x6_, x1_);
    x_SUBSS(&x8_, x4_);
    XST((R(8)+0x20ull), x7_, 4);
    x7_ = XLDS((R(4)+0x20ull), 16);
    XST((R(8)+0x1cull), x6_, 4);
    x6_ = XLDS((R(4)+0x30ull), 16);
    XST((R(8)+0x24ull), x8_, 4);
    x8_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1b36f90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b36f90:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(5) = R(8);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(1) = (R(4)+0x20ull);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(7) = R(9);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    ST64((R(0)+0x10ull), R(3));
    R(3) = LD64((R(2)+0x20ull));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (R(2)+0xcull);
    R(4) -= 8; STS64(R(4), 0x1b36ff7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a696f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD8((R(3)+0x47ull)));
    x7_ = XLDS((R(4)+0x38ull), 4);
    x6_ = XLDS((R(4)+0x3cull), 4);
    x5_ = XLDS((R(4)+0x40ull), 4);
    x4_ = XLDS((R(4)+0x2cull), 4);
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(3)+0x48ull));
    x3_ = XLDS((R(4)+0x30ull), 4);
    x2_ = XLDS((R(4)+0x34ull), 4);
    x14_ = XLD((R(5)), 4);
    x0_ = XLD((R(0)+R(1)*4+0x8ull), 4);
    x1_ = XLD((R(0)+R(1)*4+0x4ull), 4);
    x10_ = XLDS((R(4)+0x20ull), 4);
    x8_ = XLDS((R(4)+0x24ull), 4);
    x9_ = XLDS((R(4)+0x28ull), 4);
    R(2) = (uint32_t)(LD8((R(3)+0x46ull)));
    x_MULSS(&x7_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x5_, x0_);
    x0_ = XLD((R(0)+R(1)*4), 4);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x4_, x1_);
    x_ADDSS(&x9_, x2_);
    x_ADDSS(&x8_, x3_);
    x2_ = x14_;
    x_ADDSS(&x10_, x4_);
    x4_ = XLD((R(5)+0xcull), 4);
    x_ADDSS(&x9_, x5_);
    x3_ = x4_;
    x5_ = XLD((R(5)+0x4ull), 4);
    x_ADDSS(&x8_, x6_);
    x_MULSS(&x3_, x4_);
    x6_ = XLD((R(5)+0x8ull), 4);
    x_ADDSS(&x10_, x7_);
    x7_ = XLDS(0x1f6da9cull, 4);
    x12_ = x5_;
    x_MULSS(&x9_, x0_);
    x_SUBSS(&x3_, x7_);
    x_MULSS(&x8_, x0_);
    x1_ = x6_;
    x_MULSS(&x10_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x12_, x9_);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x12_, x0_);
    x0_ = x3_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x0_, x10_);
    x1_ = x14_;
    x_MULSS(&x12_, x4_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x12_, x0_);
    x_ADDSS(&x12_, x1_);
    R(3) = LDS64((R(4)+0x128ull));
    x0_ = x14_;
    x_MULSS(&x0_, x9_);
    x13_ = x6_;
    x_MULSS(&x13_, x10_);
    x1_ = x5_;
    x_MULSS(&x14_, x8_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x13_, x0_);
    x0_ = x3_;
    x_MULSS(&x3_, x9_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x13_, x4_);
    x_ADDSS(&x12_, XLD((R(5)+0x10ull), 4));
    x_ADDSS(&x13_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x10_);
    x11_ = x12_;
    x_SUBSS(&x14_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x13_, x1_);
    x_MULSS(&x14_, x4_);
    x_ADDSS(&x13_, XLD((R(5)+0x14ull), 4));
    x_ADDSS(&x14_, x3_);
    x_ADDSS(&x14_, x0_);
    x0_ = XLD((R(6)), 4);
    x_MULSS(&x11_, x0_);
    XSTS((R(4)+0x120ull), x0_, 4);
    x0_ = x13_;
    x_MULSS(&x0_, XLD((R(6)+0x4ull), 4));
    x_ADDSS(&x14_, XLD((R(5)+0x18ull), 4));
    x_ADDSS(&x11_, x0_);
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(6)+0x8ull), 4));
    x_ADDSS(&x11_, x1_);
    x_ADDSS(&x11_, XLD((R(6)+0xcull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b373dd; }
    goto L_1b371e8;
L_1b371e8:
    XSTS((R(4)+0x70ull), x15_, 16);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x15_ = x4_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x_MULSS(&x15_, x4_);
    R(1) = (R(0)+R(1)*4);
    x_SUBSS(&x15_, x7_);
    goto L_1b37210;
L_1b37210:
    x0_ = XLD((R(1)+0x4ull), 4);
    x1_ = XLD((R(1)), 4);
    x5_ = XLDS((R(4)+0x38ull), 4);
    x6_ = XLDS((R(4)+0x3cull), 4);
    x7_ = XLDS((R(4)+0x40ull), 4);
    x2_ = XLDS((R(4)+0x2cull), 4);
    x3_ = XLDS((R(4)+0x30ull), 4);
    x4_ = XLDS((R(4)+0x34ull), 4);
    x9_ = XLDS((R(4)+0x20ull), 4);
    x8_ = XLDS((R(4)+0x24ull), 4);
    x10_ = XLDS((R(4)+0x28ull), 4);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x7_, x0_);
    x0_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x10_, x0_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x3_, x1_);
    x_ADDSS(&x10_, x4_);
    x_ADDSS(&x9_, x2_);
    x2_ = XLD((R(5)), 4);
    x_ADDSS(&x8_, x3_);
    x3_ = XLD((R(5)+0x8ull), 4);
    x1_ = x3_;
    x_ADDSS(&x10_, x7_);
    x7_ = XLD((R(5)+0x4ull), 4);
    x_ADDSS(&x9_, x5_);
    x4_ = x7_;
    x5_ = x2_;
    x_ADDSS(&x8_, x6_);
    x6_ = XLD((R(5)+0xcull), 4);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x0_);
    x0_ = x7_;
    x_MULSS(&x5_, x9_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x4_, x10_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, x10_);
    x0_ = x3_;
    x_MULSS(&x3_, x9_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x5_, x1_);
    x_SUBSS(&x4_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x9_);
    x1_ = x5_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x4_, x6_);
    x_ADDSS(&x4_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x2_, x8_);
    x_SUBSS(&x3_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x4_, x1_);
    x1_ = x5_;
    x_MULSS(&x5_, XLD((R(5)+0x8ull), 4));
    x_MULSS(&x3_, x6_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x3_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x2_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x2_, x6_);
    x6_ = XLD((R(5)+0x18ull), 4);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x5_);
    x5_ = XLD((R(5)+0x10ull), 4);
    x_ADDSS(&x5_, x4_);
    x4_ = XLD((R(5)+0x14ull), 4);
    x_ADDSS(&x4_, x3_);
    x_ADDSS(&x6_, x2_);
    x3_ = x5_;
    x_MULSS(&x3_, XLDS((R(4)+0x120ull), 4));
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(6)+0x4ull), 4));
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(6)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, XLD((R(6)+0xcull), 4));
    rt_ucomi(&F, x11_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1b373c9; }
    goto L_1b373b9;
L_1b373b9:
    x11_ = x3_;
    x12_ = x5_;
    x13_ = x4_;
    x14_ = x6_;
    goto L_1b373c9;
L_1b373c9:
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b373d1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b37210; }
    goto L_1b373d7;
L_1b373d7:
    x15_ = XLDS((R(4)+0x70ull), 16);
    goto L_1b373dd;
L_1b373dd:
    x0_ = XLDS((R(4)+0x120ull), 4);
    R(11) = (R(4)+0x110ull);
    R(5) = LD64((R(11)+0x20ull));
    x1_ = x11_;
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    XST((R(7)+0x28ull), x0_, 4);
    x0_ = x11_;
    R(0) = (uint32_t)(LD32((R(6)+0x4ull)));
    ST32((R(7)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    ST32((R(7)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(7)+0x34ull), x11_, 4);
    x_MULSS(&x11_, XLD((R(6)+0x8ull), 4));
    x_MULSS(&x0_, XLD((R(6)), 4));
    x_MULSS(&x1_, XLD((R(6)+0x4ull), 4));
    x_SUBSS(&x14_, x11_);
    R(6) = LD64((R(11)+0x28ull));
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x_SUBSS(&x12_, x0_);
    x_SUBSS(&x13_, x1_);
    XST((R(7)+0x24ull), x14_, 4);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    XST((R(7)+0x1cull), x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    XST((R(7)+0x20ull), x13_, 4);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b37480(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1b37480:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    XSTS((R(4)+0x30ull), x6_, 16);
    XSTS((R(4)+0x20ull), x7_, 16);
    R(7) = R(8);
    x7_ = XLD((R(2)+0x18ull), 4);
    R(8) = (R(4)+0x50ull);
    x_ADDSS(&x7_, XLD((R(1)+0xcull), 4));
    R(6) = R(1);
    R(2) = R(1);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b374bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1a68b80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x50ull), 4);
    x4_ = XLD((R(3)), 4);
    x5_ = XLD((R(3)+0x4ull), 4);
    x6_ = XLD((R(3)+0x8ull), 4);
    x2_ = XLD((R(3)+0x10ull), 4);
    x1_ = XLD((R(3)+0x14ull), 4);
    x_SUBSS(&x2_, x5_);
    x3_ = XLD((R(3)+0xcull), 4);
    x_SUBSS(&x1_, x6_);
    x_SUBSS(&x3_, x4_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x4_, x3_);
    x_SUBSS(&x5_, XLD((R(6)+0x4ull), 4));
    x_SUBSS(&x6_, XLD((R(6)+0x8ull), 4));
    x_SUBSS(&x4_, XLD((R(6)), 4));
    x2_ = x5_;
    x_MULSS(&x2_, x5_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x0_ = x4_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    x_SQRTSS(&x1_, x2_);
    if (CC_AE(&F)) { goto L_1b3754d; }
    goto L_1b3753e;
L_1b3753e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(7)+0x28ull), 0x3f800000ull);
    ST32((R(7)+0x30ull), (uint64_t)(uint32_t)R(0));
    goto L_1b37574;
L_1b3754d:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    XST((R(7)+0x28ull), x4_, 4);
    XST((R(7)+0x2cull), x5_, 4);
    XST((R(7)+0x30ull), x6_, 4);
    goto L_1b37574;
L_1b37574:
    R(3) = LDS64((R(4)+0x58ull));
    x_SUBSS(&x1_, x7_);
    x6_ = XLDS((R(4)+0x30ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x7_ = XLDS((R(4)+0x20ull), 16);
    XST((R(7)+0x34ull), x1_, 4);
    x2_ = XLD((R(6)+0xcull), 4);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(7)+0x28ull), 4));
    x_MULSS(&x0_, XLD((R(7)+0x2cull), 4));
    x_MULSS(&x2_, XLD((R(7)+0x30ull), 4));
    x_ADDSS(&x1_, XLD((R(6)), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x4ull), 4));
    x_ADDSS(&x2_, XLD((R(6)+0x8ull), 4));
    R(6) = LDS64((R(4)+0x60ull));
    XST((R(7)+0x1cull), x1_, 4);
    XST((R(7)+0x20ull), x0_, 4);
    XST((R(7)+0x24ull), x2_, 4);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1b375d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1b375d0:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(2)), 4);
    x4_ = XLD((R(2)+0x4ull), 4);
    x_SUBSS(&x3_, XLD((R(1)), 4));
    x_SUBSS(&x4_, XLD((R(1)+0x4ull), 4));
    x5_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x5_, XLD((R(1)+0x8ull), 4));
    XSTS((R(4)), x6_, 16);
    x6_ = XLD((R(2)+0xcull), 4);
    x0_ = x3_;
    x_ADDSS(&x6_, XLD((R(1)+0xcull), 4));
    x2_ = x4_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x2_, x4_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    x_SQRTSS(&x1_, x2_);
    if (CC_AE(&F)) { goto L_1b3763b; }
    goto L_1b3762b;
L_1b3762b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(8)+0x28ull), 0x3f800000ull);
    ST32((R(8)+0x30ull), (uint64_t)(uint32_t)R(0));
    goto L_1b37665;
L_1b3763b:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    XST((R(8)+0x28ull), x3_, 4);
    XST((R(8)+0x2cull), x4_, 4);
    XST((R(8)+0x30ull), x5_, 4);
    goto L_1b37665;
L_1b37665:
    x_SUBSS(&x1_, x6_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x6_ = XLDS((R(4)), 16);
    XST((R(8)+0x34ull), x1_, 4);
    x2_ = XLD((R(1)+0xcull), 4);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(8)+0x28ull), 4));
    x_MULSS(&x0_, XLD((R(8)+0x2cull), 4));
    x_MULSS(&x2_, XLD((R(8)+0x30ull), 4));
    x_ADDSS(&x1_, XLD((R(1)), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x4ull), 4));
    x_ADDSS(&x2_, XLD((R(1)+0x8ull), 4));
    XST((R(8)+0x1cull), x1_, 4);
    XST((R(8)+0x20ull), x0_, 4);
    XST((R(8)+0x24ull), x2_, 4);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1b376c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1b376c0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(8);
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b37722; }
    goto L_1b376d4;
L_1b376d4:
    STS64((R(4)+0x30ull), R(7));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b376e0;
L_1b376e0:
    R(0) = LD64((R(6)+0x8ull));
    R(1) = (uint32_t)(LD32((R(0)+0xcull)));
    R(2) = (uint32_t)(LD32((R(0)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b376ff; }
    goto L_1b376f2;
L_1b376f2:
    R(2) = R(3);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1b376fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18b1a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1b37713;
L_1b376ff:
    R(1) = LD64((R(0)));
    R(8) = (R(1)+R(2)*4);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b37710; }
    goto L_1b3770b;
L_1b3770b:
    R(1) = (uint32_t)(LD32((R(3))));
    ST32((R(8)), (uint64_t)(uint32_t)R(1));
    goto L_1b37710;
L_1b37710:
    { uint64_t a_ = LD32((R(0)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+0x8ull), r_);
    }
    goto L_1b37713;
L_1b37713:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x1b3771bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_1b376e0; }
    goto L_1b3771d;
L_1b3771d:
    R(7) = LDS64((R(4)+0x30ull));
    goto L_1b37722;
L_1b37722:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1b37730(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1b37730:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(1)+0x10ull));
    R(9) = (R(2)+0x10ull);
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    R(1) = (uint32_t)(LD32((R(8)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b3775e; }
    goto L_1b3774c;
L_1b3774c:
    R(2) = R(9);
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0x1b37757ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_18b1a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1b3775e:
    R(0) = LD64((R(8)));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3776f; }
    goto L_1b3776a;
L_1b3776a:
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_1b3776f;
L_1b3776f:
    { uint64_t a_ = LD32((R(8)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)+0x8ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1b37780(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1b37780:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x20ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    x3_ = XLD((R(1)), 4);
    x1_ = XLD((R(1)+0x4ull), 4);
    x4_ = XLD((R(2)+0xcull), 4);
    x_ADDSS(&x4_, XLD((R(2)), 4));
    XSTS((R(4)+0x10ull), x6_, 16);
    XSTS((R(4)), x7_, 16);
    x7_ = x2_;
    x2_ = XLD((R(1)+0x8ull), 4);
    x5_ = XLD((R(2)+0x10ull), 4);
    x_ADDSS(&x5_, XLD((R(2)+0x4ull), 4));
    x6_ = XLD((R(2)+0x14ull), 4);
    x_ADDSS(&x6_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x4_, XLD((R(2)+0x18ull), 4));
    x0_ = XLDS(0x1f6da40ull, 4);
    x_ADDSS(&x5_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x6_, XLD((R(2)+0x20ull), 4));
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x0_ = x3_;
    x_SUBSS(&x1_, x5_);
    x_SUBSS(&x0_, x4_);
    x_SUBSS(&x2_, x6_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x3_, x0_);
    XST((R(1)), x3_, 4);
    x_ADDSS(&x1_, XLD((R(1)+0x4ull), 4));
    x_ADDSS(&x2_, XLD((R(1)+0x8ull), 4));
    XST((R(1)+0x4ull), x1_, 4);
    XST((R(1)+0x8ull), x2_, 4);
    x0_ = XLD((R(1)+0xcull), 4);
    x1_ = XLD((R(1)+0x10ull), 4);
    x_SUBSS(&x0_, x4_);
    x2_ = XLD((R(1)+0x14ull), 4);
    x_SUBSS(&x1_, x5_);
    x_SUBSS(&x2_, x6_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x0_, XLD((R(1)+0xcull), 4));
    x_MULSS(&x2_, x7_);
    XST((R(1)+0xcull), x0_, 4);
    x_ADDSS(&x1_, XLD((R(1)+0x10ull), 4));
    XST((R(1)+0x10ull), x1_, 4);
    x_ADDSS(&x2_, XLD((R(1)+0x14ull), 4));
    XST((R(1)+0x14ull), x2_, 4);
    x0_ = XLD((R(1)+0x18ull), 4);
    x1_ = XLD((R(1)+0x1cull), 4);
    x_SUBSS(&x0_, x4_);
    x2_ = XLD((R(1)+0x20ull), 4);
    x_SUBSS(&x1_, x5_);
    x_SUBSS(&x2_, x6_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x0_, XLD((R(1)+0x18ull), 4));
    x_MULSS(&x2_, x7_);
    XST((R(1)+0x18ull), x0_, 4);
    x_ADDSS(&x1_, XLD((R(1)+0x1cull), 4));
    XST((R(1)+0x1cull), x1_, 4);
    x_ADDSS(&x2_, XLD((R(1)+0x20ull), 4));
    XST((R(1)+0x20ull), x2_, 4);
    x6_ = XLDS((R(4)+0x10ull), 16);
    x7_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1b378f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1b378f0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = LDS64((R(4)+0xc0ull));
    x5_ = XLD((R(8)+0x8ull), 4);
    x_SUBSS(&x5_, XLD((R(2)+0x8ull), 4));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x6_, XLD((R(2)+0x4ull), 4));
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(8)), 4);
    x_SUBSS(&x7_, XLD((R(2)), 4));
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(1)+0x8ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(1)), 4);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = x0_;
    R(0) = LDS64((R(4)+0xc8ull));
    x_ADDSS(&x12_, x3_);
    XSTS((R(4)+0x10ull), x13_, 16);
    x_XORPS(&x3_, x3_);
    XSTS((R(4)), x14_, 16);
    x14_ = XLD((R(1)+0x4ull), 4);
    x13_ = XLD((R(0)), 4);
    x8_ = XLD((R(0)+0x4ull), 4);
    x_SUBSS(&x13_, x11_);
    x9_ = XLD((R(0)+0x8ull), 4);
    x_SUBSS(&x8_, x14_);
    x_SUBSS(&x14_, XLD((R(2)+0x4ull), 4));
    x_SUBSS(&x11_, XLD((R(2)), 4));
    x_SUBSS(&x9_, x10_);
    x_MULSS(&x12_, x12_);
    x_SUBSS(&x10_, XLD((R(2)+0x8ull), 4));
    x_SUBSS(&x13_, x7_);
    x_SUBSS(&x8_, x6_);
    x_SUBSS(&x9_, x5_);
    x0_ = x13_;
    x_MULSS(&x0_, x13_);
    x4_ = x8_;
    x_MULSS(&x4_, x8_);
    x1_ = x9_;
    x_MULSS(&x8_, x14_);
    x_MULSS(&x13_, x11_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x14_, x14_);
    x_ADDSS(&x8_, x8_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x13_, x13_);
    x_MULSS(&x9_, x10_);
    x_MULSS(&x11_, x11_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x10_, x10_);
    x_ADDSS(&x13_, x8_);
    x_ADDSS(&x14_, x11_);
    x_ADDSS(&x9_, x9_);
    x_ADDSS(&x14_, x10_);
    x_ADDSS(&x13_, x9_);
    x_SUBSS(&x14_, x12_);
    rt_ucomi(&F, x14_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1b37ac7; }
    goto L_1b37a2a;
L_1b37a2a:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_E(&F)) { goto L_1b37ac7; }
    goto L_1b37a33;
L_1b37a33:
    x0_ = x4_;
    x1_ = x13_;
    x_MULSS(&x0_, XLDS(0x1f6de40ull, 4));
    x_MULSS(&x1_, x13_);
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_1b37ac3; }
    goto L_1b37a55;
L_1b37a55:
    x5_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x4_, x4_);
    R(0) = LDS64((R(4)+0xd0ull));
    x_XORPS(&x2_, x2_);
    R(1) = LDS64((R(4)+0xd8ull));
    x_SQRTSS(&x2_, x1_);
    x1_ = x5_;
    x_DIVSS(&x1_, x4_);
    x0_ = x2_;
    x_SUBSS(&x0_, x13_);
    x_XORPS(&x13_, XLDS(0x1f70010ull, 16));
    x_SUBSS(&x13_, x2_);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x13_, x1_);
    XST((R(0)), x0_, 4);
    XST((R(1)), x13_, 4);
    x0_ = XLD((R(0)), 4);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_1b37ab9; }
    goto L_1b37ab0;
L_1b37ab0:
    XST((R(0)), x13_, 4);
    XST((R(1)), x0_, 4);
    goto L_1b37ab9;
L_1b37ab9:
    rt_ucomi(&F, x3_.f[0], (XLD((R(1)), 4)).f[0]);
    if (CC_A(&F)) { goto L_1b37ac3; }
    goto L_1b37abe;
L_1b37abe:
    rt_ucomi(&F, x5_.f[0], (XLD((R(0)), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1b37add; }
    goto L_1b37ac3;
L_1b37ac3:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b37adf;
L_1b37ac7:
    R(0) = LDS64((R(4)+0xd0ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(0) = LDS64((R(4)+0xd8ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    goto L_1b37add;
L_1b37add:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b37adf;
L_1b37adf:
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x98ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLDS((R(4)+0x10ull), 16);
    x14_ = XLDS((R(4)), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1b37b20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b37b20:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffec8ull);
    { uint64_t a_ = R(4), b_ = 0x208ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(1)+0x10ull), 4);
    R(6) = R(9);
    x1_ = XLD((R(1)+0x14ull), 4);
    R(14) = R(8);
    x_SUBSS(&x1_, XLD((R(1)+0x8ull), 4));
    x_SUBSS(&x4_, XLD((R(1)+0x4ull), 4));
    x5_ = XLD((R(1)+0x1cull), 4);
    R(7) = R(2);
    x_SUBSS(&x5_, XLD((R(1)+0x4ull), 4));
    x3_ = XLD((R(1)+0x20ull), 4);
    R(15) = R(1);
    x_SUBSS(&x3_, XLD((R(1)+0x8ull), 4));
    R(3) = (uint32_t)(LD8((R(5)+0x178ull)));
    x0_ = x1_;
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    x6_ = XLD((R(1)+0x18ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    x7_ = XLD((R(1)+0xcull), 4);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    R(0) = (R(1)+0x8ull);
    x_MULSS(&x0_, x5_);
    x8_ = x4_;
    ST64((R(5)+0xffffffffffffffc8ull), R(0));
    x_MULSS(&x8_, x3_);
    x_SUBSS(&x7_, XLD((R(1)), 4));
    x_SUBSS(&x6_, XLD((R(1)), 4));
    x_SUBSS(&x8_, x0_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x4_, x6_);
    x_XORPS(&x6_, x6_);
    x_MULSS(&x0_, x3_);
    XSTS((R(4)+0x58ull), x8_, 4);
    x_SUBSS(&x7_, x4_);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x54ull), x7_, 4);
    XSTS((R(4)+0x5cull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b37c1c; }
    goto L_1b37bed;
L_1b37bed:
    x2_ = x1_;
    x0_ = x8_;
    x_MULSS(&x2_, XLD((R(8)+0x4ull), 4));
    x1_ = x7_;
    x_MULSS(&x0_, XLD((R(8)), 4));
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b37c1c; }
    goto L_1b37c15;
L_1b37c15:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b39047;
L_1b37c1c:
    STS64((R(4)+0x248ull), R(12));
    R(2) = (R(5));
    STS64((R(4)+0x200ull), R(13));
    R(1) = R(7);
    XSTS((R(4)+0x1c0ull), x9_, 16);
    XSTS((R(4)+0x1b0ull), x10_, 16);
    XSTS((R(4)+0x1a0ull), x11_, 16);
    XSTS((R(4)+0x190ull), x12_, 16);
    XSTS((R(4)+0x180ull), x13_, 16);
    XSTS((R(4)+0x170ull), x14_, 16);
    XSTS((R(4)+0x160ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0x1b37c77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aa1d10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS(0x1f6d978ull, 4);
    R(1) = (R(4)+0x68ull);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x1b37c8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b37780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLD((R(14)+0x4ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    x2_ = XLD((R(14)+0x8ull), 4);
    x1_ = x7_;
    x3_ = XLD((R(14)), 4);
    x0_ = x2_;
    x4_ = XLDS((R(4)+0x6cull), 4);
    x5_ = XLDS((R(4)+0x68ull), 4);
    x15_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x9_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_SUBSS(&x15_, x4_);
    x_SUBSS(&x9_, XLDS((R(4)+0x70ull), 4));
    x14_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x10_ = XLDS((R(4)+0x74ull), 4);
    x_SUBSS(&x14_, x5_);
    x11_ = XLDS((R(4)+0x78ull), 4);
    x_SUBSS(&x10_, x5_);
    x13_ = XLDS((R(4)+0x7cull), 4);
    x_SUBSS(&x11_, x4_);
    x_SUBSS(&x13_, XLDS((R(4)+0x70ull), 4));
    R(0) = LD64((R(5)+0x170ull));
    x_MULSS(&x0_, x15_);
    x_MULSS(&x1_, x9_);
    x12_ = XLD((R(0)), 4);
    XSTS((R(4)+0x44ull), x7_, 4);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x48ull), x2_, 4);
    x0_ = x3_;
    x_MULSS(&x2_, x14_);
    x_MULSS(&x0_, x9_);
    XSTS((R(4)+0x40ull), x3_, 4);
    x_MULSS(&x3_, x15_);
    x_SUBSS(&x2_, x0_);
    XST((R(5)+0x178ull), x1_, 4);
    x0_ = x7_;
    XSTS((R(4)+0x60ull), x9_, 4);
    x_MULSS(&x0_, x14_);
    x7_ = x2_;
    XSTS((R(4)+0x4cull), x2_, 4);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x7_, x11_);
    x0_ = x1_;
    x_MULSS(&x0_, x10_);
    x1_ = x3_;
    XSTS((R(4)+0x50ull), x3_, 4);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x7_, x1_);
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_E(&F)) { goto L_1b37d9a; }
    goto L_1b37d8a;
L_1b37d8a:
    x8_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x8_, x7_);
    goto L_1b37d9e;
L_1b37d9a:
    x8_ = x6_;
    goto L_1b37d9e;
L_1b37d9e:
    R(13) = LD64((R(5)+0x160ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b38320; }
    goto L_1b37db0;
L_1b37db0:
    rt_ucomi(&F, x7_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1b38802; }
    goto L_1b37dbd;
L_1b37dbd:
    R(2) = (uint32_t)((R(8)+0x2ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = 0x4b0000ull;
    goto L_1b37dd0;
L_1b37dd0:
    x2_ = XLDS((R(4)+0x58ull), 4);
    x_MULSS(&x2_, XLD((R(1)+R(14)+0x1c046e0ull), 4));
    x0_ = XLDS((R(4)+0x5cull), 4);
    x_MULSS(&x0_, XLD((R(1)+R(14)+0x1c046e4ull), 4));
    x1_ = XLDS((R(4)+0x54ull), 4);
    x_MULSS(&x1_, XLD((R(1)+R(14)+0x1c046e8ull), 4));
    x9_ = XLD((R(5)+0x178ull), 4);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1b37f38; }
    goto L_1b37e1a;
L_1b37e1a:
    x3_ = XLD((R(5)+R(1)), 4);
    x2_ = XLD((R(5)+R(1)+0x8ull), 4);
    x_SUBSS(&x3_, x5_);
    x5_ = XLD((R(5)+R(1)+0x4ull), 4);
    x_SUBSS(&x2_, XLDS((R(4)+0x70ull), 4));
    x_SUBSS(&x5_, x4_);
    x0_ = x3_;
    x_MULSS(&x0_, x9_);
    x4_ = x5_;
    x1_ = x2_;
    x_MULSS(&x4_, XLDS((R(4)+0x4cull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0x50ull), 4));
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b37f2c; }
    goto L_1b37e65;
L_1b37e65:
    rt_ucomi(&F, x4_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b37f2c; }
    goto L_1b37e6e;
L_1b37e6e:
    x1_ = XLDS((R(4)+0x48ull), 4);
    x9_ = x5_;
    x_MULSS(&x5_, x10_);
    x0_ = x2_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x9_, x13_);
    x_MULSS(&x2_, x10_);
    x_SUBSS(&x9_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x3_, x11_);
    x_SUBSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x44ull), 4);
    x_SUBSS(&x3_, x5_);
    x5_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x5_, x9_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x1_);
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b37f23; }
    goto L_1b37ecf;
L_1b37ecf:
    x_ADDSS(&x5_, x4_);
    rt_ucomi(&F, x5_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b37f23; }
    goto L_1b37ed8;
L_1b37ed8:
    x_MULSS(&x3_, XLDS((R(4)+0x60ull), 4));
    x_MULSS(&x2_, x15_);
    x_MULSS(&x9_, x14_);
    x_ADDSS(&x2_, x9_);
    x9_ = XLD((R(5)+0x178ull), 4);
    x_ADDSS(&x2_, x3_);
    x_MULSS(&x2_, x8_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b37f2c; }
    goto L_1b37f04;
L_1b37f04:
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    x5_ = XLDS((R(4)+0x68ull), 4);
    x4_ = XLDS((R(4)+0x6cull), 4);
    if (CC_A(&F)) { goto L_1b37f38; }
    goto L_1b37f16;
L_1b37f16:
    x12_ = x2_;
    R(8) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b37f38;
L_1b37f23:
    x9_ = XLD((R(5)+0x178ull), 4);
    goto L_1b37f2c;
L_1b37f2c:
    x5_ = XLDS((R(4)+0x68ull), 4);
    x4_ = XLDS((R(4)+0x6cull), 4);
    goto L_1b37f38;
L_1b37f38:
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_MULSS(&x0_, XLD((R(1)+R(14)+0x1c046ecull), 4));
    x1_ = XLDS((R(4)+0x5cull), 4);
    x_MULSS(&x1_, XLD((R(1)+R(14)+0x1c046f0ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x54ull), 4);
    x_MULSS(&x0_, XLD((R(1)+R(14)+0x1c046f4ull), 4));
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1b3806b; }
    goto L_1b37f79;
L_1b37f79:
    x3_ = XLD((R(5)+R(1)+0xcull), 4);
    x2_ = XLD((R(5)+R(1)+0x14ull), 4);
    x_SUBSS(&x3_, x5_);
    x5_ = XLD((R(5)+R(1)+0x10ull), 4);
    x_SUBSS(&x2_, XLDS((R(4)+0x70ull), 4));
    x_SUBSS(&x5_, x4_);
    x0_ = x3_;
    x_MULSS(&x0_, x9_);
    x4_ = x5_;
    x1_ = x2_;
    x_MULSS(&x4_, XLDS((R(4)+0x4cull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0x50ull), 4));
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b3806b; }
    goto L_1b37fc4;
L_1b37fc4:
    rt_ucomi(&F, x4_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b3806b; }
    goto L_1b37fcd;
L_1b37fcd:
    x1_ = XLDS((R(4)+0x48ull), 4);
    x9_ = x5_;
    x_MULSS(&x5_, x10_);
    x0_ = x2_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x9_, x13_);
    x_MULSS(&x2_, x10_);
    x_SUBSS(&x9_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x3_, x11_);
    x_SUBSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x44ull), 4);
    x_SUBSS(&x3_, x5_);
    x5_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x5_, x9_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x1_);
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b3806b; }
    goto L_1b3802e;
L_1b3802e:
    x_ADDSS(&x5_, x4_);
    rt_ucomi(&F, x5_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b3806b; }
    goto L_1b38037;
L_1b38037:
    x_MULSS(&x3_, XLDS((R(4)+0x60ull), 4));
    x_MULSS(&x2_, x15_);
    x_MULSS(&x9_, x14_);
    x_ADDSS(&x2_, x9_);
    x_ADDSS(&x2_, x3_);
    x_MULSS(&x2_, x8_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b3806b; }
    goto L_1b3805a;
L_1b3805a:
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_A(&F)) { goto L_1b3806b; }
    goto L_1b38060;
L_1b38060:
    x12_ = x2_;
    R(8) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b3806b;
L_1b3806b:
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_MULSS(&x0_, XLD((R(1)+R(14)+0x1c046f8ull), 4));
    x1_ = XLDS((R(4)+0x5cull), 4);
    x_MULSS(&x1_, XLD((R(1)+R(14)+0x1c046fcull), 4));
    x9_ = XLD((R(5)+0x178ull), 4);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x54ull), 4);
    x_MULSS(&x0_, XLD((R(1)+R(14)+0x1c04700ull), 4));
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1b381be; }
    goto L_1b380b5;
L_1b380b5:
    x3_ = XLD((R(5)+R(1)+0x18ull), 4);
    x5_ = XLD((R(5)+R(1)+0x1cull), 4);
    x2_ = XLD((R(5)+R(1)+0x20ull), 4);
    x_SUBSS(&x3_, XLDS((R(4)+0x68ull), 4));
    x_SUBSS(&x5_, XLDS((R(4)+0x6cull), 4));
    x_SUBSS(&x2_, XLDS((R(4)+0x70ull), 4));
    x0_ = x3_;
    x4_ = x5_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x4_, XLDS((R(4)+0x4cull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLDS((R(4)+0x50ull), 4));
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b381be; }
    goto L_1b38104;
L_1b38104:
    rt_ucomi(&F, x4_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b381be; }
    goto L_1b3810d;
L_1b3810d:
    x1_ = XLDS((R(4)+0x48ull), 4);
    x9_ = x5_;
    x_MULSS(&x5_, x10_);
    x0_ = x2_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x9_, x13_);
    x_MULSS(&x2_, x10_);
    x_SUBSS(&x9_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x3_, x11_);
    x_SUBSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x44ull), 4);
    x_SUBSS(&x3_, x5_);
    x5_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x5_, x9_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x1_);
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b381b5; }
    goto L_1b3816e;
L_1b3816e:
    x_ADDSS(&x5_, x4_);
    rt_ucomi(&F, x5_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b381b5; }
    goto L_1b38177;
L_1b38177:
    x_MULSS(&x3_, XLDS((R(4)+0x60ull), 4));
    x_MULSS(&x2_, x15_);
    x_MULSS(&x9_, x14_);
    x_ADDSS(&x2_, x9_);
    x9_ = XLD((R(5)+0x178ull), 4);
    x_ADDSS(&x2_, x3_);
    x_MULSS(&x2_, x8_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b381be; }
    goto L_1b381a3;
L_1b381a3:
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_A(&F)) { goto L_1b381be; }
    goto L_1b381a9;
L_1b381a9:
    x12_ = x2_;
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b381be;
L_1b381b5:
    x9_ = XLD((R(5)+0x178ull), 4);
    goto L_1b381be;
L_1b381be:
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_MULSS(&x0_, XLD((R(1)+R(14)+0x1c04704ull), 4));
    x1_ = XLDS((R(4)+0x5cull), 4);
    x_MULSS(&x1_, XLD((R(1)+R(14)+0x1c04708ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x54ull), 4);
    x_MULSS(&x0_, XLD((R(1)+R(14)+0x1c0470cull), 4));
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1b382f5; }
    goto L_1b381ff;
L_1b381ff:
    x3_ = XLD((R(5)+R(1)+0x24ull), 4);
    x5_ = XLD((R(5)+R(1)+0x28ull), 4);
    x2_ = XLD((R(5)+R(1)+0x2cull), 4);
    x_SUBSS(&x3_, XLDS((R(4)+0x68ull), 4));
    x_SUBSS(&x5_, XLDS((R(4)+0x6cull), 4));
    x_SUBSS(&x2_, XLDS((R(4)+0x70ull), 4));
    x0_ = x3_;
    x4_ = x5_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x4_, XLDS((R(4)+0x4cull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLDS((R(4)+0x50ull), 4));
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b382f5; }
    goto L_1b3824e;
L_1b3824e:
    rt_ucomi(&F, x4_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b382f5; }
    goto L_1b38257;
L_1b38257:
    x1_ = XLDS((R(4)+0x48ull), 4);
    x9_ = x5_;
    x_MULSS(&x5_, x10_);
    x0_ = x2_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x9_, x13_);
    x_MULSS(&x2_, x10_);
    x_SUBSS(&x9_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x3_, x11_);
    x_SUBSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x44ull), 4);
    x_SUBSS(&x3_, x5_);
    x5_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x5_, x9_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x1_);
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b382f5; }
    goto L_1b382b8;
L_1b382b8:
    x_ADDSS(&x5_, x4_);
    rt_ucomi(&F, x5_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b382f5; }
    goto L_1b382c1;
L_1b382c1:
    x_MULSS(&x3_, XLDS((R(4)+0x60ull), 4));
    x_MULSS(&x2_, x15_);
    x_MULSS(&x9_, x14_);
    x_ADDSS(&x2_, x9_);
    x_ADDSS(&x2_, x3_);
    x_MULSS(&x2_, x8_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b382f5; }
    goto L_1b382e4;
L_1b382e4:
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_A(&F)) { goto L_1b382f5; }
    goto L_1b382ea;
L_1b382ea:
    x12_ = x2_;
    R(8) = (uint32_t)((R(2)+0x1ull));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b382f5;
L_1b382f5:
    x5_ = XLDS((R(4)+0x68ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x4_ = XLDS((R(4)+0x6cull), 4);
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3830eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b37dd0; }
    goto L_1b38314;
L_1b38314:
    R(14) = LD64((R(5)+0x150ull));
    goto L_1b38785;
L_1b38320:
    rt_ucomi(&F, x7_.f[0], (XLDS(0x1f6e144ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1b38336; }
    goto L_1b38329;
L_1b38329:
    rt_ucomi(&F, x7_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1b38802; }
    goto L_1b38336;
L_1b38336:
    R(2) = (uint32_t)(0x2ull);
    R(1) = (R(5)+0x8ull);
    goto L_1b38340;
L_1b38340:
    x4_ = XLD((R(1)+0xfffffffffffffff8ull), 4);
    x2_ = XLD((R(1)), 4);
    x_SUBSS(&x4_, x5_);
    x5_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x_SUBSS(&x5_, XLDS((R(4)+0x6cull), 4));
    x_SUBSS(&x2_, XLDS((R(4)+0x70ull), 4));
    x7_ = XLDS(0x1f6db88ull, 4);
    x3_ = x4_;
    x_MULSS(&x3_, XLD((R(5)+0x178ull), 4));
    x0_ = x5_;
    x1_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0x4cull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0x50ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x3_, x8_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b38456; }
    goto L_1b38399;
L_1b38399:
    rt_ucomi(&F, x3_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b38456; }
    goto L_1b383a2;
L_1b383a2:
    x1_ = XLDS((R(4)+0x48ull), 4);
    x7_ = x5_;
    x_MULSS(&x5_, x10_);
    x0_ = x2_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x7_, x13_);
    x_MULSS(&x2_, x10_);
    x_SUBSS(&x7_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x4_, x11_);
    x_SUBSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x44ull), 4);
    x_SUBSS(&x4_, x5_);
    x5_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x5_, x7_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x5_, x8_);
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b3844e; }
    goto L_1b38405;
L_1b38405:
    x_ADDSS(&x5_, x3_);
    rt_ucomi(&F, x5_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    if (CC_A(&F)) { goto L_1b3844e; }
    goto L_1b38412;
L_1b38412:
    x_MULSS(&x2_, x15_);
    x_MULSS(&x7_, x14_);
    x_MULSS(&x4_, x9_);
    x_ADDSS(&x2_, x7_);
    x7_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x2_, x4_);
    x_MULSS(&x2_, x8_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b38456; }
    goto L_1b3843b;
L_1b3843b:
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_A(&F)) { goto L_1b38456; }
    goto L_1b38441;
L_1b38441:
    x12_ = x2_;
    R(8) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b38456;
L_1b3844e:
    x7_ = XLDS(0x1f6db88ull, 4);
    goto L_1b38456;
L_1b38456:
    x4_ = XLD((R(1)+0x4ull), 4);
    x5_ = XLD((R(1)+0x8ull), 4);
    x2_ = XLD((R(1)+0xcull), 4);
    x_SUBSS(&x4_, XLDS((R(4)+0x68ull), 4));
    x_SUBSS(&x5_, XLDS((R(4)+0x6cull), 4));
    x_SUBSS(&x2_, XLDS((R(4)+0x70ull), 4));
    x3_ = x4_;
    x_MULSS(&x3_, XLD((R(5)+0x178ull), 4));
    x0_ = x5_;
    x_MULSS(&x0_, XLDS((R(4)+0x4cull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLDS((R(4)+0x50ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x3_, x8_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b38555; }
    goto L_1b384aa;
L_1b384aa:
    rt_ucomi(&F, x3_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b38555; }
    goto L_1b384b3;
L_1b384b3:
    x1_ = XLDS((R(4)+0x48ull), 4);
    x7_ = x5_;
    x_MULSS(&x5_, x10_);
    x0_ = x2_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x7_, x13_);
    x_MULSS(&x2_, x10_);
    x_SUBSS(&x7_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x4_, x11_);
    x_SUBSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x44ull), 4);
    x_SUBSS(&x4_, x5_);
    x5_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x5_, x7_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x5_, x8_);
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b38555; }
    goto L_1b38516;
L_1b38516:
    x_ADDSS(&x5_, x3_);
    rt_ucomi(&F, x5_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    if (CC_A(&F)) { goto L_1b38555; }
    goto L_1b38523;
L_1b38523:
    x_MULSS(&x2_, x15_);
    x_MULSS(&x7_, x14_);
    x_MULSS(&x4_, x9_);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x2_, x4_);
    x_MULSS(&x2_, x8_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b38555; }
    goto L_1b38544;
L_1b38544:
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_A(&F)) { goto L_1b38555; }
    goto L_1b3854a;
L_1b3854a:
    x12_ = x2_;
    R(8) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b38555;
L_1b38555:
    x4_ = XLD((R(1)+0x10ull), 4);
    x5_ = XLD((R(1)+0x14ull), 4);
    x2_ = XLD((R(1)+0x18ull), 4);
    x_SUBSS(&x4_, XLDS((R(4)+0x68ull), 4));
    x_SUBSS(&x5_, XLDS((R(4)+0x6cull), 4));
    x_SUBSS(&x2_, XLDS((R(4)+0x70ull), 4));
    x7_ = XLDS(0x1f6db88ull, 4);
    x3_ = x4_;
    x_MULSS(&x3_, XLD((R(5)+0x178ull), 4));
    x0_ = x5_;
    x_MULSS(&x0_, XLDS((R(4)+0x4cull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLDS((R(4)+0x50ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x3_, x8_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b3866d; }
    goto L_1b385b1;
L_1b385b1:
    rt_ucomi(&F, x3_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b3866d; }
    goto L_1b385ba;
L_1b385ba:
    x1_ = XLDS((R(4)+0x48ull), 4);
    x7_ = x5_;
    x_MULSS(&x5_, x10_);
    x0_ = x2_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x7_, x13_);
    x_MULSS(&x2_, x10_);
    x_SUBSS(&x7_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x4_, x11_);
    x_SUBSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x44ull), 4);
    x_SUBSS(&x4_, x5_);
    x5_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x5_, x7_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x5_, x8_);
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b38665; }
    goto L_1b3861d;
L_1b3861d:
    x_ADDSS(&x5_, x3_);
    rt_ucomi(&F, x5_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    if (CC_A(&F)) { goto L_1b38665; }
    goto L_1b3862a;
L_1b3862a:
    x_MULSS(&x2_, x15_);
    x_MULSS(&x7_, x14_);
    x_MULSS(&x4_, x9_);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x2_, x4_);
    x_MULSS(&x2_, x8_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b38665; }
    goto L_1b3864b;
L_1b3864b:
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    x7_ = XLDS(0x1f6db88ull, 4);
    if (CC_A(&F)) { goto L_1b3866d; }
    goto L_1b38659;
L_1b38659:
    x12_ = x2_;
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b3866d;
L_1b38665:
    x7_ = XLDS(0x1f6db88ull, 4);
    goto L_1b3866d;
L_1b3866d:
    x4_ = XLD((R(1)+0x1cull), 4);
    x5_ = XLD((R(1)+0x20ull), 4);
    x2_ = XLD((R(1)+0x24ull), 4);
    x_SUBSS(&x4_, XLDS((R(4)+0x68ull), 4));
    x_SUBSS(&x5_, XLDS((R(4)+0x6cull), 4));
    x_SUBSS(&x2_, XLDS((R(4)+0x70ull), 4));
    x3_ = x4_;
    x_MULSS(&x3_, XLD((R(5)+0x178ull), 4));
    x0_ = x5_;
    x_MULSS(&x0_, XLDS((R(4)+0x4cull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLDS((R(4)+0x50ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x3_, x8_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b3876c; }
    goto L_1b386c1;
L_1b386c1:
    rt_ucomi(&F, x3_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b3876c; }
    goto L_1b386ca;
L_1b386ca:
    x1_ = XLDS((R(4)+0x48ull), 4);
    x7_ = x5_;
    x_MULSS(&x5_, x10_);
    x0_ = x2_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x7_, x13_);
    x_MULSS(&x2_, x10_);
    x_SUBSS(&x7_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x4_, x11_);
    x_SUBSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x44ull), 4);
    x_SUBSS(&x4_, x5_);
    x5_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x5_, x7_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x5_, x8_);
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b3876c; }
    goto L_1b3872d;
L_1b3872d:
    x_ADDSS(&x5_, x3_);
    rt_ucomi(&F, x5_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    if (CC_A(&F)) { goto L_1b3876c; }
    goto L_1b3873a;
L_1b3873a:
    x_MULSS(&x2_, x15_);
    x_MULSS(&x7_, x14_);
    x_MULSS(&x4_, x9_);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x2_, x4_);
    x_MULSS(&x2_, x8_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b3876c; }
    goto L_1b3875b;
L_1b3875b:
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_A(&F)) { goto L_1b3876c; }
    goto L_1b38761;
L_1b38761:
    x12_ = x2_;
    R(8) = (uint32_t)((R(2)+0x1ull));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b3876c;
L_1b3876c:
    x5_ = XLDS((R(4)+0x68ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3877full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b38340; }
    goto L_1b38785;
L_1b38785:
    R(15) = LD64((R(5)+0x168ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b38809; }
    goto L_1b38791;
L_1b38791:
    x0_ = XLDS((R(4)+0x40ull), 4);
    x1_ = XLDS((R(4)+0x44ull), 4);
    x2_ = XLDS((R(4)+0x48ull), 4);
    x_MULSS(&x0_, x12_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_MULSS(&x1_, x12_);
    x_MULSS(&x2_, x12_);
    R(1) = (R(0)+R(0)*2);
    x_ADDSS(&x0_, XLD((R(5)+R(1)*4), 4));
    x_ADDSS(&x1_, XLD((R(5)+R(1)*4+0x4ull), 4));
    x_ADDSS(&x2_, XLD((R(5)+R(1)*4+0x8ull), 4));
    XST((R(13)), x0_, 4);
    x0_ = XLDS((R(4)+0x58ull), 4);
    XST((R(13)+0x4ull), x1_, 4);
    XST((R(13)+0x8ull), x2_, 4);
    XST((R(15)), x0_, 4);
    x0_ = XLDS((R(4)+0x5cull), 4);
    XST((R(15)+0x4ull), x0_, 4);
    x0_ = XLDS((R(4)+0x54ull), 4);
    XST((R(15)+0x8ull), x0_, 4);
    goto L_1b38809;
L_1b38802:
    R(15) = LD64((R(5)+0x168ull));
    goto L_1b38809;
L_1b38809:
    x3_ = XLDS(0x1f70010ull, 4);
    R(9) = (uint32_t)(0x3ull);
    x8_ = XLDS(0x1f6d894ull, 4);
    x0_ = XLD((R(14)), 4);
    x1_ = XLD((R(14)+0x4ull), 4);
    x_XORPS(&x0_, x3_);
    x2_ = XLD((R(14)+0x8ull), 4);
    x_XORPS(&x1_, x3_);
    x9_ = XLD((R(6)), 4);
    x_XORPS(&x2_, x3_);
    x10_ = XLD((R(6)+0x4ull), 4);
    x_XORPS(&x9_, x3_);
    x11_ = XLD((R(6)+0x8ull), 4);
    x_XORPS(&x10_, x3_);
    R(2) = LD64((R(5)+0xffffffffffffffc8ull));
    x_XORPS(&x11_, x3_);
    x3_ = XLDS(0x1f6ffe0ull, 4);
    x13_ = XLDS(0x1f6e28cull, 4);
    x_ANDPS(&x0_, x3_);
    x14_ = XLDS(0x1f6e0e4ull, 4);
    x_ANDPS(&x1_, x3_);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    x_ANDPS(&x2_, x3_);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(CC_B(&F));
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(CC_B(&F));
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(CC_B(&F));
    goto L_1b38895;
L_1b38895:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b388b2; }
    goto L_1b3889a;
L_1b3889a:
    x0_ = XLD((R(2)+0xfffffffffffffff8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)), 4)).f[0]);
    if (CC_B(&F)) { goto L_1b38a37; }
    goto L_1b388a8;
L_1b388a8:
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0xcull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1b38a37; }
    goto L_1b388b2;
L_1b388b2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b388cf; }
    goto L_1b388b6;
L_1b388b6:
    x0_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x4ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_1b38a37; }
    goto L_1b388c5;
L_1b388c5:
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x10ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1b38a37; }
    goto L_1b388cf;
L_1b388cf:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b388ec; }
    goto L_1b388d4;
L_1b388d4:
    x0_ = XLD((R(2)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x8ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_1b38a37; }
    goto L_1b388e2;
L_1b388e2:
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x14ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1b38a37; }
    goto L_1b388ec;
L_1b388ec:
    x1_ = XLD((R(7)), 4);
    x2_ = XLD((R(7)+0xcull), 4);
    x_SUBSS(&x1_, XLD((R(2)+0xfffffffffffffff8ull), 4));
    x_SUBSS(&x2_, XLD((R(2)+0xfffffffffffffff8ull), 4));
    x3_ = XLD((R(7)+0x4ull), 4);
    x4_ = XLD((R(7)+0x10ull), 4);
    x5_ = XLD((R(7)+0x8ull), 4);
    x7_ = XLD((R(7)+0x14ull), 4);
    x_SUBSS(&x3_, XLD((R(2)+0xfffffffffffffffcull), 4));
    x_SUBSS(&x4_, XLD((R(2)+0xfffffffffffffffcull), 4));
    x_SUBSS(&x5_, XLD((R(2)), 4));
    x_SUBSS(&x7_, XLD((R(2)), 4));
    x_MULSS(&x1_, x9_);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x3_, x10_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    x_MULSS(&x4_, x10_);
    x_MULSS(&x5_, x11_);
    x_MULSS(&x7_, x11_);
    if (CC_BE(&F)) { goto L_1b38958; }
    goto L_1b38948;
L_1b38948:
    x0_ = x1_;
    R(0) = (uint32_t)(0x3ull);
    x1_ = x2_;
    x2_ = x0_;
    goto L_1b3895a;
L_1b38958:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b3895a;
L_1b3895a:
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1b3896f; }
    goto L_1b3895f;
L_1b3895f:
    x0_ = x3_;
    R(1) = (uint32_t)(0x4ull);
    x3_ = x4_;
    x4_ = x0_;
    goto L_1b38974;
L_1b3896f:
    R(1) = (uint32_t)(0x1ull);
    goto L_1b38974;
L_1b38974:
    rt_ucomi(&F, x5_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1b3898a; }
    goto L_1b38979;
L_1b38979:
    x0_ = x5_;
    R(8) = (uint32_t)(0x5ull);
    x5_ = x7_;
    x7_ = x0_;
    goto L_1b38990;
L_1b3898a:
    R(8) = (uint32_t)(0x2ull);
    goto L_1b38990;
L_1b38990:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b389a0; }
    goto L_1b38995;
L_1b38995:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x1_ = x13_;
    x2_ = x14_;
    goto L_1b389a0;
L_1b389a0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b389b6; }
    goto L_1b389a4;
L_1b389a4:
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1b389ae; }
    goto L_1b389a9;
L_1b389a9:
    x1_ = x3_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1b389ae;
L_1b389ae:
    rt_ucomi(&F, x2_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1b389b6; }
    goto L_1b389b3;
L_1b389b3:
    x2_ = x4_;
    goto L_1b389b6;
L_1b389b6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b389ce; }
    goto L_1b389bb;
L_1b389bb:
    rt_ucomi(&F, x5_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1b389c6; }
    goto L_1b389c0;
L_1b389c0:
    x1_ = x5_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1b389c6;
L_1b389c6:
    rt_ucomi(&F, x2_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_1b389ce; }
    goto L_1b389cb;
L_1b389cb:
    x2_ = x7_;
    goto L_1b389ce;
L_1b389ce:
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1b38a37; }
    goto L_1b389d3;
L_1b389d3:
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1b38a37; }
    goto L_1b389d9;
L_1b389d9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b38a37; }
    goto L_1b389de;
L_1b389de:
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b38a37; }
    goto L_1b389e3;
L_1b389e3:
    rt_ucomi(&F, x1_.f[0], (x12_).f[0]);
    if (CC_A(&F)) { goto L_1b38a37; }
    goto L_1b389e9;
L_1b389e9:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = 0x4b0000ull;
    x12_ = x1_;
    R(12) = (uint32_t)(0x1ull);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(8)+R(1)*4+0x1c04690ull)));
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(1)*4+0x1c04694ull)));
    ST32((R(15)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(1)*4+0x1c04698ull)));
    ST32((R(15)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffff8ull)));
    ST32((R(13)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    ST32((R(13)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(13)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_1b38a37;
L_1b38a37:
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b38a3full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b38895; }
    goto L_1b38a45;
L_1b38a45:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1b38a50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aa42a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x150ull));
    R(10) = 0x20b4748ull;
    R(15) = (uint32_t)(0xcull);
    R(7) = R(0);
    ST64((R(5)+0xffffffffffffffd0ull), R(15));
    goto L_1b38a70;
L_1b38a70:
    R(1) = (uint32_t)(LD8((R(7))));
    R(0) = (uint32_t)(LD8((R(7)+0x1ull)));
    { uint64_t a_ = R(7), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST64((R(5)+0xfffffffffffffff8ull), R(7));
    R(2) = (R(1)+R(1)*2);
    x13_ = XLD((R(5)+R(2)*4), 4);
    R(1) = (R(0)+R(0)*2);
    x7_ = XLD((R(5)+R(1)*4), 4);
    x8_ = XLD((R(5)+R(1)*4+0x4ull), 4);
    x3_ = x7_;
    x14_ = XLD((R(5)+R(2)*4+0x4ull), 4);
    x_SUBSS(&x3_, x13_);
    x9_ = XLD((R(5)+R(1)*4+0x8ull), 4);
    x4_ = x8_;
    x15_ = XLD((R(5)+R(2)*4+0x8ull), 4);
    x_SUBSS(&x4_, x14_);
    x5_ = x9_;
    XST((R(5)+0xffffffffffffffa0ull), x13_, 4);
    x_SUBSS(&x5_, x15_);
    XST((R(5)+0xffffffffffffffa4ull), x14_, 4);
    x0_ = x3_;
    XST((R(5)+0xffffffffffffffa8ull), x15_, 4);
    x_MULSS(&x0_, x3_);
    x2_ = x4_;
    XSTS((R(4)+0x58ull), x7_, 4);
    x_MULSS(&x2_, x4_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x5cull), x8_, 4);
    XSTS((R(4)+0x50ull), x9_, 4);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1b38b74; }
    goto L_1b38b19;
L_1b38b19:
    x0_ = XLDS(0x1f6d95cull, 4);
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_SUBSS(&x13_, x3_);
    x_SUBSS(&x14_, x4_);
    x_ADDSS(&x7_, x3_);
    x_SUBSS(&x15_, x5_);
    x_ADDSS(&x8_, x4_);
    XST((R(5)+0xffffffffffffffa0ull), x13_, 4);
    x_ADDSS(&x9_, x5_);
    XST((R(5)+0xffffffffffffffa4ull), x14_, 4);
    XSTS((R(4)+0x58ull), x7_, 4);
    XST((R(5)+0xffffffffffffffa8ull), x15_, 4);
    XSTS((R(4)+0x5cull), x8_, 4);
    XSTS((R(4)+0x50ull), x9_, 4);
    goto L_1b38b74;
L_1b38b74:
    x11_ = XLD((R(8)+0x4ull), 4);
    x4_ = XLD((R(8)), 4);
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(10)+0xfffffffffffffffcull), 4));
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(10)+0xfffffffffffffff8ull), 4));
    x3_ = XLD((R(8)+0x8ull), 4);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(10)), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b38f50; }
    goto L_1b38bb1;
L_1b38bb1:
    x1_ = x7_;
    x5_ = x3_;
    x_SUBSS(&x1_, x13_);
    x7_ = x4_;
    x2_ = x8_;
    x0_ = x11_;
    x_SUBSS(&x2_, x14_);
    x8_ = x9_;
    x_SUBSS(&x8_, x15_);
    R(0) = (uint32_t)(0x1ull);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x4_, x2_);
    R(1) = (uint32_t)((R(0)+0x1ull));
    x_MULSS(&x11_, x1_);
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x11_, x4_);
    x_MULSS(&x5_, x2_);
    XSTS((R(4)+0x44ull), x1_, 4);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 4);
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x7_, x8_);
    x1_ = x11_;
    XSTS((R(4)+0x40ull), x2_, 4);
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x7_, x3_);
    XST((R(5)+0xffffffffffffffb4ull), x2_, 4);
    x3_ = XLDS(0x1f6ffe0ull, 4);
    x0_ = x5_;
    x_MULSS(&x0_, x13_);
    x2_ = x5_;
    x_ANDPS(&x2_, x3_);
    XST((R(5)+0xffffffffffffffc0ull), x8_, 4);
    x4_ = x7_;
    XST((R(5)+0xffffffffffffffb8ull), x8_, 4);
    x_MULSS(&x4_, x14_);
    XSTS((R(4)+0x60ull), x5_, 4);
    XSTS((R(4)+0x54ull), x7_, 4);
    x_ADDSS(&x4_, x0_);
    XST((R(5)+0x178ull), x11_, 4);
    x0_ = x11_;
    x_ANDPS(&x0_, x3_);
    x_ADDSS(&x4_, x1_);
    x1_ = x7_;
    x_ANDPS(&x1_, x3_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    x_XORPS(&x4_, XLDS(0x1f70010ull, 16));
    XSTS((R(4)+0x4cull), x4_, 4);
    if (CC_BE(&F)) { goto L_1b38c95; }
    goto L_1b38c8a;
L_1b38c8a:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b38c95; }
    goto L_1b38c8f;
L_1b38c8f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b38ca1;
L_1b38c95:
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b38ca1; }
    goto L_1b38c9a;
L_1b38c9a:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0x1ull);
    goto L_1b38ca1;
L_1b38ca1:
    R(7) = LD64((R(5)+0x150ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = LD64((R(5)+0xffffffffffffffc8ull));
    R(15) = LD64((R(5)+0x140ull));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x1_ = XLD((R(5)+R(11)*4+0xffffffffffffffb0ull), 4);
    x0_ = XLD((R(5)+R(3)*4+0xffffffffffffffb0ull), 4);
    x_MULSS(&x0_, XLD((R(7)+R(11)*4), 4));
    x_MULSS(&x1_, XLD((R(7)+R(3)*4), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    XSTS((R(4)+0x48ull), x0_, 4);
    goto L_1b38cf0;
L_1b38cf0:
    x9_ = XLD((R(8)+0xfffffffffffffffcull), 4);
    x0_ = x7_;
    x8_ = XLD((R(8)+0xfffffffffffffff8ull), 4);
    x3_ = x5_;
    x10_ = XLD((R(8)), 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x2_ = XLDS((R(4)+0x60ull), 4);
    x1_ = x11_;
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x_MULSS(&x3_, x8_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, x9_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x54ull), 4);
    R(1) = (R(9)+R(9)*2);
    x5_ = XLD((R(15)+R(1)*4+0x4ull), 4);
    x7_ = XLD((R(15)+R(1)*4+0x8ull), 4);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x3_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x3_, x4_);
    x4_ = XLD((R(15)+R(1)*4), 4);
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLDS((R(4)+0x4cull), 4));
    x_MULSS(&x2_, x3_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1b38f20; }
    goto L_1b38d88;
L_1b38d88:
    x_SUBSS(&x4_, x8_);
    x_SUBSS(&x5_, x9_);
    x_SUBSS(&x7_, x10_);
    x0_ = x4_;
    x_MULSS(&x0_, XLDS((R(4)+0x60ull), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLDS((R(4)+0x54ull), 4));
    x1_ = x7_;
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_E(&F)) { goto L_1b38f20; }
    goto L_1b38dc2;
L_1b38dc2:
    x_DIVSS(&x3_, x2_);
    x_MULSS(&x4_, x3_);
    x_MULSS(&x5_, x3_);
    x_SUBSS(&x8_, x4_);
    x_MULSS(&x7_, x3_);
    x_SUBSS(&x9_, x5_);
    x_SUBSS(&x10_, x7_);
    XST((R(5)+0xffffffffffffff90ull), x8_, 4);
    XST((R(5)+0xffffffffffffff94ull), x9_, 4);
    XST((R(5)+0xffffffffffffff98ull), x10_, 4);
    x4_ = XLD((R(5)+R(3)*4+0xffffffffffffff90ull), 4);
    x_SUBSS(&x4_, XLD((R(5)+R(3)*4+0xffffffffffffffa0ull), 4));
    x0_ = XLD((R(5)+R(11)*4+0xffffffffffffff90ull), 4);
    x_SUBSS(&x0_, XLD((R(5)+R(11)*4+0xffffffffffffffa0ull), 4));
    x_MULSS(&x4_, XLD((R(5)+R(11)*4+0xffffffffffffffb0ull), 4));
    x_MULSS(&x0_, XLD((R(5)+R(3)*4+0xffffffffffffffb0ull), 4));
    x_SUBSS(&x4_, x0_);
    x_MULSS(&x4_, XLDS((R(4)+0x48ull), 4));
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1b38f20; }
    goto L_1b38e2d;
L_1b38e2d:
    x3_ = XLDS((R(4)+0x5cull), 4);
    x0_ = x14_;
    x1_ = XLDS((R(4)+0x58ull), 4);
    x7_ = x4_;
    x_MULSS(&x7_, XLD((R(7)+0x4ull), 4));
    x5_ = x4_;
    x_MULSS(&x5_, XLD((R(7)), 4));
    x11_ = x4_;
    x_MULSS(&x11_, XLD((R(7)+0x8ull), 4));
    x_SUBSS(&x9_, x7_);
    x2_ = XLDS((R(4)+0x50ull), 4);
    x_SUBSS(&x8_, x5_);
    x_SUBSS(&x10_, x11_);
    x_SUBSS(&x0_, x9_);
    x_SUBSS(&x3_, x9_);
    x_SUBSS(&x1_, x8_);
    x_SUBSS(&x2_, x10_);
    x_MULSS(&x3_, x0_);
    x0_ = x13_;
    x_SUBSS(&x0_, x8_);
    x_MULSS(&x1_, x0_);
    x0_ = x15_;
    x_SUBSS(&x0_, x10_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_B(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b38f17; }
    goto L_1b38eaf;
L_1b38eaf:
    rt_ucomi(&F, x4_.f[0], (x12_).f[0]);
    if (CC_A(&F)) { goto L_1b38f17; }
    goto L_1b38eb5;
L_1b38eb5:
    x0_ = XLDS((R(4)+0x44ull), 4);
    x_ADDSS(&x5_, x8_);
    XST((R(5)+0xffffffffffffffd8ull), x0_, 4);
    x_ADDSS(&x7_, x9_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_ADDSS(&x11_, x10_);
    XST((R(5)+0xffffffffffffffdcull), x0_, 4);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(9));
    XST((R(5)+0xffffffffffffffe0ull), x0_, 4);
    R(12) = (uint32_t)(0x2ull);
    XST((R(5)+0xffffffffffffffe8ull), x13_, 4);
    x12_ = x4_;
    XST((R(5)+0xffffffffffffffecull), x14_, 4);
    XST((R(5)+0xfffffffffffffff0ull), x15_, 4);
    XST((R(13)), x5_, 4);
    XST((R(13)+0x4ull), x7_, 4);
    XST((R(13)+0x8ull), x11_, 4);
    goto L_1b38f17;
L_1b38f17:
    x11_ = XLD((R(5)+0x178ull), 4);
    goto L_1b38f20;
L_1b38f20:
    x5_ = XLDS((R(4)+0x60ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x7_ = XLDS((R(4)+0x54ull), 4);
    { uint64_t a_ = R(8), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x4_ = XLDS((R(4)+0x4cull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b38f3bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b38cf0; }
    goto L_1b38f41;
L_1b38f41:
    R(7) = LD64((R(5)+0xfffffffffffffff8ull));
    R(15) = LD64((R(5)+0xffffffffffffffd0ull));
    R(8) = LD64((R(5)+0x150ull));
    goto L_1b38f50;
L_1b38f50:
    { uint64_t a_ = R(10), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    ST64((R(5)+0xffffffffffffffd0ull), R(15));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b38f5cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b38a70; }
    goto L_1b38f62;
L_1b38f62:
    x15_ = XLDS((R(4)+0x160ull), 16);
    x14_ = XLDS((R(4)+0x170ull), 16);
    x13_ = XLDS((R(4)+0x180ull), 16);
    x11_ = XLDS((R(4)+0x1a0ull), 16);
    x10_ = XLDS((R(4)+0x1b0ull), 16);
    x9_ = XLDS((R(4)+0x1c0ull), 16);
    R(13) = LDS64((R(4)+0x200ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b38fad; }
    goto L_1b38fa6;
L_1b38fa6:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b39036;
L_1b38fad:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b39028; }
    goto L_1b38fb3;
L_1b38fb3:
    R(15) = LD64((R(5)+0x140ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XSTS((R(4)+0x30ull), x12_, 4);
    STS64((R(4)+0x28ull), R(8));
    R(8) = (R(5)+0xffffffffffffffd8ull);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(9) = (R(15)+R(1)*4);
    R(1) = LD64((R(5)+0x168ull));
    R(2) = (R(0)+R(0)*2);
    x0_ = XLD((R(15)+R(2)*4), 4);
    R(0) = (R(5)+0xffffffffffffff90ull);
    x_SUBSS(&x0_, XLD((R(9)), 4));
    x1_ = XLD((R(15)+R(2)*4+0x4ull), 4);
    x_SUBSS(&x1_, XLD((R(9)+0x4ull), 4));
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    x0_ = XLD((R(15)+R(2)*4+0x8ull), 4);
    R(2) = (R(5)+0xffffffffffffffe8ull);
    x_SUBSS(&x0_, XLD((R(9)+0x8ull), 4));
    XST((R(5)+0xffffffffffffff94ull), x1_, 4);
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1b39028ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b46fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b39028;
L_1b39028:
    R(0) = LD64((R(5)+0x170ull));
    XST((R(0)), x12_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b39036;
L_1b39036:
    x12_ = XLDS((R(4)+0x190ull), 16);
    R(12) = LDS64((R(4)+0x248ull));
    goto L_1b39047;
L_1b39047:
    R(11) = (R(4)+0x208ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
