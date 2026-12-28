#define LIFTED 1
#include "rt.h"
void F_1531e80(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cfdb4c(CPU* __restrict);
void F_600d60(CPU* __restrict);
void F_605a10(CPU* __restrict);
void F_61b350(CPU* __restrict);
void F_61b3f0(CPU* __restrict);
void F_645420(CPU* __restrict);
void F_7424e0(CPU* __restrict);
void F_742540(CPU* __restrict);
void F_7fe790(CPU* __restrict);
void F_7ff4b0(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_80d1f0(CPU* __restrict);
void F_826d40(CPU* __restrict);
void F_8e6400(CPU* __restrict);
void F_8ffce0(CPU* __restrict);
void F_a33390(CPU* __restrict);
void F_ab60b0(CPU* __restrict);
void F_b33270(CPU* __restrict);
void F_eea600(CPU* __restrict);
void F_effed0(CPU* __restrict);
void F_f00110(CPU* __restrict);
void F_f00210(CPU* __restrict);
void F_f00280(CPU* __restrict);
void F_f002e0(CPU* __restrict);
void F_f00680(CPU* __restrict);
void F_f008d0(CPU* __restrict);
void F_f00920(CPU* __restrict);
void F_f00b50(CPU* __restrict);
void F_f00bf0(CPU* __restrict);
void F_f00da0(CPU* __restrict);
void F_f00e50(CPU* __restrict);
void F_f01290(CPU* __restrict);
void F_f01780(CPU* __restrict);
void F_f020a0(CPU* __restrict);
void F_f02390(CPU* __restrict);
void F_f02980(CPU* __restrict);
void F_f02c00(CPU* __restrict);
void F_f02ee0(CPU* __restrict);
void F_f030a0(CPU* __restrict);
void F_f030f0(CPU* __restrict);
void F_f03280(CPU* __restrict);
void F_f03340(CPU* __restrict);
void F_f03890(CPU* __restrict);
void F_f04330(CPU* __restrict);
void F_f043f0(CPU* __restrict);
void F_f044e0(CPU* __restrict);
void F_f04610(CPU* __restrict);
void F_f046e0(CPU* __restrict);
void F_f04990(CPU* __restrict);
void F_f04da0(CPU* __restrict);
void F_f05260(CPU* __restrict);
void F_f05da0(CPU* __restrict);
void F_f06790(CPU* __restrict);
void F_f06ab0(CPU* __restrict);
void F_f079d0(CPU* __restrict);
void F_f07dd0(CPU* __restrict);
void F_f08130(CPU* __restrict);
void F_f08ad0(CPU* __restrict);
void F_f09190(CPU* __restrict);
void F_f09ba0(CPU* __restrict);
void F_f09ec0(CPU* __restrict);
void F_f0a320(CPU* __restrict);
void F_f0bf90(CPU* __restrict);
void F_f0c710(CPU* __restrict);
void F_f0c820(CPU* __restrict);
void F_f0c9b0(CPU* __restrict);
void F_f0cbd0(CPU* __restrict);
void F_f0ce10(CPU* __restrict);
void F_f0cee0(CPU* __restrict);
void F_f0cf50(CPU* __restrict);
void F_f0d2e0(CPU* __restrict);
void F_f0d4c0(CPU* __restrict);
void F_f0d560(CPU* __restrict);
void F_f0d6d0(CPU* __restrict);
void F_f0da20(CPU* __restrict);
void F_f0dc60(CPU* __restrict);
void F_f0dcc0(CPU* __restrict);
void F_f0dde0(CPU* __restrict);
void F_f12f00(CPU* __restrict);
void F_f13360(CPU* __restrict);
void F_f13460(CPU* __restrict);
void F_f15550(CPU* __restrict);
void F_f15610(CPU* __restrict);
void F_f163b0(CPU* __restrict);
void F_f170b0(CPU* __restrict);
void F_f17460(CPU* __restrict);
void F_f17a20(CPU* __restrict);
void F_f17c30(CPU* __restrict);
void F_f17e10(CPU* __restrict);
void F_f18210(CPU* __restrict);
void F_f18300(CPU* __restrict);
void F_f1a420(CPU* __restrict);
void F_f22570(CPU* __restrict);
void F_f22940(CPU* __restrict);
void F_f22b60(CPU* __restrict);
void F_f22f50(CPU* __restrict);
void F_f23480(CPU* __restrict);
void F_f32110(CPU* __restrict);

void F_f00110(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14];
L_f00110:
    STS64((R(4)+0x20ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(1)+0x8cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f001fa; }
    goto L_f0012c;
L_f0012c:
    STS64((R(4)+0x30ull), R(3));
    R(3) = R(5);
    STS64((R(4)+0x38ull), R(7));
    R(7) = (R(1)+0x120ull);
    R(0) = LD64((R(7)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(4)+0x40ull), R(14));
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f0015c; }
    goto L_f00151;
L_f00151:
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xf0015cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_f0dc60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_f0015c;
L_f0015c:
    ST64((R(7)+0x10ull), R(3));
    R(0) = LD64((R(6)+0x198ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f00184; }
    goto L_f0016f;
L_f0016f:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(6)+0x180ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xf00184ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_742540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_f00184;
L_f00184:
    R(14) = LDS64((R(4)+0x40ull));
    ST64((R(6)+0x190ull), R(3));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x8cull)));
    R(0) = R(2);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f001d6; }
    goto L_f0019f;
L_f0019f:
    R(1) = (R(2)+R(2)*2);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f001b0;
L_f001b0:
    R(0) = LD64((R(7)));
    R(1) = (R(1)+0x60ull);
    ST32((R(1)+R(0)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(8));
    R(0) = LD64((R(7)));
    ST32((R(1)+R(0)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = LD64((R(7)));
    ST32((R(1)+R(0)+0xfffffffffffffffcull), 0x1ull);
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0xf001d4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14];  } goto L_f001b0; }
    goto L_f001d6;
L_f001d6:
    R(0) = (uint32_t)(LD32((R(6)+0x8cull)));
    R(1) = R(6);
    ST32((R(6)+0x90ull), (uint64_t)(uint32_t)R(0));
    ST32((R(6)+0x8cull), (uint64_t)(uint32_t)R(5));
    R(4) -= 8; STS64(R(4), 0xf001f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_f030f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(7) = LDS64((R(4)+0x38ull));
    R(3) = LDS64((R(4)+0x30ull));
    goto L_f001fa;
L_f001fa:
    R(5) = LDS64((R(4)+0x48ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_f00210(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r10_ = c->r[10];
L_f00210:
    R(8) = R(2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0027d; }
    goto L_f0021f;
L_f0021f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(1)+0x80ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f0027d; }
    goto L_f00228;
L_f00228:
    R(10) = LD64((R(1)+0xa0ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x24ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x2bcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0027d; }
    goto L_f0024c;
L_f0024c:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0027d; }
    goto L_f00251;
L_f00251:
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = 0x2e8ba2e8ba2e8ba3ull;
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(8), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0xc0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; return;
L_f0027d:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; return;
}

void F_f00280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_f00280:
    R(9) = R(2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(10) = R(2);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f002dd; }
    goto L_f00292;
L_f00292:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(1)+0x80ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f002dd; }
    goto L_f0029b;
L_f0029b:
    R(1) = LD64((R(1)+0xa0ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x24ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x2bcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f002dd; }
    goto L_f002bf;
L_f002bf:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f002dd; }
    goto L_f002c4;
L_f002c4:
    x0_ = XLD((R(8)), 16);
    XST((R(1)+0x148ull), x0_, 16);
    x1_ = XLD((R(8)+0x10ull), 8);
    XST((R(1)+0x158ull), x1_, 8);
    goto L_f002dd;
L_f002dd:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_f002e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_f002e0:
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffd1ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = LD64((R(1)+0x360ull));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = LD64((R(1)));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f00652; }
    goto L_f0031b;
L_f0031b:
    R(0) = LD64((R(7)+0x98ull));
    x0_ = XLDS(0x1f6f970ull, 16);
    R(13) = LDS64((R(5)+0x7full));
    XSTS((R(5)+0xffffffffffffff9full), x0_, 16);
    STS64((R(5)+0x1full), 0xffffffffffffffffull);
    XSTS((R(5)+0xffffffffffffffafull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffbfull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffcfull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffdfull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffefull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffffull), x0_, 16);
    XSTS((R(5)+0xfull), x0_, 16);
    x0_ = XLD((R(0)), 16);
    XSTS((R(5)+0xffffffffffffff9full), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XSTS((R(5)+0xffffffffffffffafull), x1_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XSTS((R(5)+0xffffffffffffffbfull), x0_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XSTS((R(5)+0xffffffffffffffcfull), x1_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XSTS((R(5)+0xffffffffffffffdfull), x0_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    XSTS((R(5)+0xffffffffffffffefull), x1_, 16);
    x0_ = XLD((R(0)+0x60ull), 16);
    XSTS((R(5)+0xffffffffffffffffull), x0_, 16);
    x1_ = XLD((R(0)+0x70ull), 16);
    XSTS((R(5)+0xfull), x1_, 16);
    x0_ = XLD((R(0)+0x80ull), 8);
    R(0) = (R(4)+0x40ull);
    XSTS((R(5)+0x1full), x0_, 8);
    x0_ = XLD((R(13)), 4);
    STS64((R(4)+0x30ull), R(0));
    x1_ = x0_;
    x_MULSS(&x1_, XLDS(0x1f6df0cull, 4));
    R(0) = (R(5)+0x5full);
    STS32((R(5)+0x1full), (uint64_t)(uint32_t)R(8));
    R(8) = (R(5)+0xffffffffffffff8full);
    x_MULSS(&x0_, XLDS(0x1f6df00ull, 4));
    STS32((R(5)+0x23ull), (uint64_t)(uint32_t)R(9));
    R(9) = (R(5)+0xffffffffffffff9full);
    STS64((R(4)+0x28ull), R(0));
    XSTS((R(5)+0xffffffffffffff8full), x1_, 4);
    XSTS((R(5)+0xffffffffffffff97ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff93ull), x0_, 4);
    STS8((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0xf003f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f17460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LDS64((R(5)+0x5full));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f00652; }
    goto L_f00404;
L_f00404:
    R(0) = R(14);
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f00430; }
    goto L_f00415;
L_f00415:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(14);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(6)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f00430; }
    goto L_f0042b;
L_f0042b:
    R(8) = (uint32_t)(LD32((R(1))));
    goto L_f00433;
L_f00430:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f00433;
L_f00433:
    R(1) = LD64((R(7)+0x368ull));
    R(2) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0xf00444ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f32110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (uint32_t)(LD32((R(7)+0x80ull)));
    { uint64_t a_ = LD32((R(7)+0x84ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0046e; }
    goto L_f00452;
L_f00452:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = R(7);
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(4) -= 8; STS64(R(4), 0xf00466ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_effed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f00652; }
    goto L_f0046e;
L_f0046e:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x84ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x88ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    STS64((R(4)+0x128ull), R(3));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    R(2) = R(14);
    { uint64_t a_ = R(3), b_ = LD64((R(7)+0xa0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)(LD32((R(3)+0x1e0ull)));
    ST32((R(7)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x98ull));
    R(1) = LD64((R(7)+0xe0ull));
    x0_ = XLD((R(0)), 16);
    XST((R(8)+R(1)), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(8)+R(1)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(8)+R(1)+0x20ull), x0_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(8)+R(1)+0x30ull), x1_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(8)+R(1)+0x40ull), x0_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    XST((R(8)+R(1)+0x50ull), x1_, 16);
    x0_ = XLD((R(0)+0x60ull), 16);
    XST((R(8)+R(1)+0x60ull), x0_, 16);
    x1_ = XLD((R(0)+0x70ull), 16);
    XST((R(8)+R(1)+0x70ull), x1_, 16);
    x0_ = XLD((R(0)+0x80ull), 8);
    XST((R(8)+R(1)+0x80ull), x0_, 8);
    R(1) = R(3);
    R(0) = LD64((R(7)+0xe0ull));
    ST32((R(8)+R(0)+0x80ull), (uint64_t)(uint32_t)R(12));
    R(0) = LD64((R(7)+0xe0ull));
    ST32((R(8)+R(0)+0x84ull), (uint64_t)(uint32_t)R(15));
    R(8) = (R(4)+0x40ull);
    ST64((R(3)+0x40ull), R(6));
    R(4) -= 8; STS64(R(4), 0xf0053eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f0c710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff87ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLDS((R(4)+0x40ull), 8);
    ST64((R(3)+0x58ull), R(2));
    ST32((R(3)+0x60ull), (uint64_t)(uint32_t)R(2));
    ST32((R(3)+0x144ull), (uint64_t)(uint32_t)R(2));
    ST32((R(3)+0x48ull), 0x7f7fffffull);
    ST32((R(3)+0x4cull), 0x7f7fffffull);
    ST32((R(3)+0x50ull), 0x7f7fffffull);
    R(0) = (uint32_t)(LD8((R(3)+0x2baull)));
    ST32((R(3)+0x1e0ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xc1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST32((R(3)+0x23cull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    XST((R(3)+0x240ull), x1_, 8);
    ST32((R(3)+0x248ull), (uint64_t)(uint32_t)R(1));
    ST64((R(3)+0x24cull), R(2));
    ST64((R(3)+0x254ull), R(2));
    ST64((R(3)+0x25cull), R(2));
    ST64((R(3)+0x264ull), R(2));
    ST64((R(3)+0x26cull), R(2));
    ST64((R(3)+0x274ull), R(2));
    ST64((R(3)+0x27cull), R(2));
    ST32((R(3)+0x284ull), (uint64_t)(uint32_t)R(2));
    ST8((R(3)+0x2baull), (uint64_t)(uint8_t)R(0));
    R(0) = 0x2e8ba2e8ba2e8ba3ull;
    ST64((R(3)+0x28cull), R(2));
    ST16((R(3)+0x2b8ull), (uint64_t)(uint16_t)R(2));
    ST64((R(3)+0x2b0ull), R(2));
    XST((R(3)+0x294ull), x1_, 8);
    ST32((R(3)+0x29cull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    ST32((R(3)+0x288ull), 0xbf800000ull);
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0xa0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(1) = (uint32_t)(LD32((R(3)+0x2bcull)));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(11) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { uint64_t a_ = R(11), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(11), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(11) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(8) = R(13);
    R(2) = R(11);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xf00645ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f00280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LDS64((R(4)+0x128ull));
    R(0) = R(11);
    goto L_f00654;
L_f00652:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f00654;
L_f00654:
    R(11) = (R(4)+0xf0ull);
    R(6) = LD64((R(11)+0x40ull));
    R(7) = LD64((R(11)+0x48ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_f00680(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14], r15_ = c->r[15];
L_f00680:
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = R(2);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(6) = R(2);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f008c3; }
    goto L_f006a0;
L_f006a0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(7)+0x80ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f008c3; }
    goto L_f006ac;
L_f006ac:
    R(2) = LD64((R(7)+0xa0ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x50ull), R(3));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    R(0) = R(6);
    { unsigned n_ = (unsigned)(0x24ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x2bcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f008be; }
    goto L_f006da;
L_f006da:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f008be; }
    goto L_f006e3;
L_f006e3:
    STS64((R(4)+0x58ull), R(5));
    R(1) = R(3);
    STS64((R(4)+0x60ull), R(14));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = 0x2e8ba2e8ba2e8ba3ull;
    STS64((R(4)+0x30ull), R(15));
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(2);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(5) = r_;
    } }
    R(0) = R(5);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = LD64((R(7)+0xc0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = LD64((R(14)+0x28ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f00752; }
    goto L_f0072d;
L_f0072d:
    R(1) = (R(7)+0x338ull);
    R(2) = (R(14)+0x28ull);
    R(4) -= 8; STS64(R(4), 0xf0073dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_f0da20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST64((R(14)+0x28ull), R(15));
    ST8((R(3)+0x2b9ull), 0x1ull);
    ST32((R(3)+0x288ull), 0xbf800000ull);
    goto L_f00752;
L_f00752:
    { uint64_t a_ = LD8((R(3)+0x2baull)), b_ = 0xfeull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(3)+0x2baull), r_);
    }
    R(14) = LDS64((R(4)+0x60ull));
    ST64((R(3)+0x28ull), R(15));
    R(0) = (uint32_t)(LD32((R(7)+0x84ull)));
    ST32((R(3)+0x1e0ull), (uint64_t)(uint32_t)R(0));
    ST32((R(7)+0x84ull), (uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)(LD8((R(3)+0x2b8ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f007fa; }
    goto L_f0077f;
L_f0077f:
    R(1) = (uint32_t)(LD32((R(7)+0x358ull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f007a3; }
    goto L_f0078c;
L_f0078c:
    R(0) = LD64((R(7)+0x140ull));
    goto L_f00793;
L_f00793:
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f007a3; }
    goto L_f00797;
L_f00797:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf007a1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f00793; }
    goto L_f007a3;
L_f007a3:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f007bd; }
    goto L_f007a8;
L_f007a8:
    ST32((R(7)+0x1c0ull), (uint64_t)(uint32_t)R(15));
    ST32((R(7)+0x218ull), (uint64_t)(uint32_t)R(15));
    ST32((R(7)+0x354ull), (uint64_t)(uint32_t)R(15));
    goto L_f007bd;
L_f007bd:
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    ST32((R(7)+0x358ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f007f3; }
    goto L_f007cb;
L_f007cb:
    R(9) = LD64((R(7)+0x140ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)+0x1ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(9)+R(0)*4);
    R(4) -= 8; STS64(R(4), 0xf007f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_f007f3;
L_f007f3:
    ST8((R(3)+0x2b8ull), (uint64_t)(uint8_t)R(15));
    goto L_f007fa;
L_f007fa:
    R(1) = LD64((R(7)+0x1a0ull));
    R(0) = LD64((R(7)+0x1b0ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(8) = (R(1)+R(0)*8);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f00894; }
    goto L_f00816;
L_f00816:
    goto L_f00820;
L_f00820:
    R(7) = LD64((R(1)));
    R(0) = LD64((R(7)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f00830; }
    goto L_f0082b;
L_f0082b:
    R(2) = LD64((R(0)));
    goto L_f00833;
L_f00830:
    R(2) = R(15);
    goto L_f00833;
L_f00833:
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f00843; }
    goto L_f00838;
L_f00838:
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf0083full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f00820; }
    goto L_f00841;
L_f00841:
    goto L_f00894;
L_f00843:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f00894; }
    goto L_f00848;
L_f00848:
    R(2) = LD64((R(0)+0x30ull));
    R(8) = (uint32_t)(0x52ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xf0085eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = LD64((R(7)));
    R(8) = (uint32_t)(0x52ull);
    R(1) = LD64(0x21cbb60ull);
    R(2) = LD64((R(2)+0x38ull));
    R(4) -= 8; STS64(R(4), 0xf00877ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = LD64((R(7)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f00891; }
    goto L_f0087f;
L_f0087f:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x52ull);
    R(4) -= 8; STS64(R(4), 0xf00891ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_f00891;
L_f00891:
    ST64((R(7)), R(15));
    goto L_f00894;
L_f00894:
    { uint64_t a_ = LD32((R(3)+0x2bcull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x2bcull), r_);
    }
    R(1) = (uint32_t)(0x1ull);
    ST16((R(3)+0x2beull), (uint64_t)(uint16_t)R(15));
    R(0) = (uint32_t)(LD32((R(3)+0x2bcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(15) = LDS64((R(4)+0x30ull));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(3)+0x2bcull), (uint64_t)(uint32_t)R(0));
    goto L_f008be;
L_f008be:
    R(3) = LDS64((R(4)+0x50ull));
    goto L_f008c3;
L_f008c3:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_f008d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r9_ = c->r[9], r10_ = c->r[10];
L_f008d0:
    R(9) = R(2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(10) = R(2);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f00915; }
    goto L_f008e2;
L_f008e2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(1)+0x80ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f00915; }
    goto L_f008eb;
L_f008eb:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x24ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0xa0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x2bcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f00915; }
    goto L_f0090c;
L_f0090c:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; TAIL F_f00920(c); return; }
    goto L_f00915;
L_f00915:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_f00920(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_f00920:
    R(11) = R(4);
    ST64((R(11)+0x10ull), R(3));
    ST64((R(11)+0x18ull), R(5));
    ST64((R(11)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(10) = R(8);
    R(9) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(9), b_ = LD64((R(1)+0xa0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(8) = 0x2e8ba2e8ba2e8ba3ull;
    R(0) = R(8);
    x0_ = XLD((R(10)), 8);
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(9), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    XST((R(3)+0x294ull), x0_, 8);
    x0_ = XLD((R(3)+0x148ull), 4);
    x1_ = x0_;
    x_MULSS(&x0_, XLDS(0x1f6df00ull, 4));
    R(1) = (uint32_t)(LD32((R(10)+0x8ull)));
    { uint64_t a_ = LD8((R(3)+0x2baull)), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(3)+0x2baull), r_);
    }
    R(5) = R(2);
    x_MULSS(&x1_, XLDS(0x1f6df0cull, 4));
    ST32((R(3)+0x29cull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0xa0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(5) = r_;
    } }
    R(0) = R(5);
    XSTS((R(4)+0x50ull), x1_, 4);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    XSTS((R(4)+0x54ull), x0_, 4);
    R(0) = R(8);
    XSTS((R(4)+0x58ull), x1_, 4);
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(1) = LD64((R(7)+0x360ull));
    R(8) = (R(11)+0xffffffffffffffe8ull);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = R(10);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x88ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    R(0) = (R(11)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(9), b_ = LD64((R(7)+0xe0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(11)+0xffffffffffffffc8ull), R(0));
    R(0) = (R(11)+0x8ull);
    ST64((R(11)+0xffffffffffffffc0ull), R(0));
    STS8((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0xf00a09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_f17460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f00a21; }
    goto L_f00a13;
L_f00a13:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x2b0ull), R(0));
    goto L_f00adc;
L_f00a21:
    { uint64_t a_ = LD8((R(3)+0x2b9ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f00a31; }
    goto L_f00a2a;
L_f00a2a:
    ST8((R(3)+0x2b9ull), 0x1ull);
    goto L_f00a31;
L_f00a31:
    R(0) = (uint32_t)(LD8((R(3)+0x2b8ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f00ad3; }
    goto L_f00a40;
L_f00a40:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f00af2; }
    goto L_f00a48;
L_f00a48:
    { uint64_t a_ = LD64((R(3)+0x2b0ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f00ada; }
    goto L_f00a55;
L_f00a55:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(7)+0x1c0ull), (uint64_t)(uint32_t)R(0));
    ST32((R(7)+0x218ull), (uint64_t)(uint32_t)R(0));
    ST32((R(7)+0x354ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x358ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(7)+0x358ull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_f00a91; }
    goto L_f00a7a;
L_f00a7a:
    R(1) = LD64((R(7)+0x140ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (R(1)+0x4ull);
    R(4) -= 8; STS64(R(4), 0xf00a91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_f00a91;
L_f00a91:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x358ull)));
    x0_ = XLDS((R(4)+0x40ull), 8);
    R(1) = R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(7)+0x358ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(5));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { uint64_t a_ = LD8((R(3)+0x2baull)), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(3)+0x2baull), r_);
    }
    XST((R(3)+0x2a0ull), x0_, 8);
    ST32((R(3)+0x2a8ull), (uint64_t)(uint32_t)R(0));
    ST8((R(3)+0x2b8ull), 0x1ull);
    goto L_f00ad3;
L_f00ad3:
    ST64((R(3)+0x2b0ull), R(6));
    goto L_f00ada;
L_f00ada:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_f00adc;
L_f00adc:
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x18ull));
    R(5) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
L_f00af2:
    { uint64_t a_ = LD64((R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f00afd; }
    goto L_f00af9;
L_f00af9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f00b0a;
L_f00afd:
    R(1) = LD64((R(3)+0x28ull));
    R(0) = LD64((R(3)+0x18ull));
    R(0) = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull));
    goto L_f00b0a;
L_f00b0a:
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf00b0dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f00a91; }
    goto L_f00b0f;
L_f00b0f:
    R(1) = (uint32_t)(LD32((R(3)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf00b14ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f00a91; }
    goto L_f00b1a;
L_f00b1a:
    R(0) = LD64((R(3)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(0)+0x94ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf00b24ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f00a91; }
    goto L_f00b2a;
L_f00b2a:
    x0_ = XLDS((R(4)+0x40ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    XST((R(3)+0xcull), x0_, 8);
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x288ull), 0xbf800000ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf00b46ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f00ada;
}

void F_f00b50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x3_ = c->x[3];
L_f00b50:
    R(9) = R(2);
    R(10) = R(2);
    { uint64_t a_ = R(9), b_ = LD64((R(1)+0xa0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = 0x2e8ba2e8ba2e8ba3ull;
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(9), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x88ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0xe0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(2)+R(0)*4), 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_P(&F)) { goto L_f00b97; }
    goto L_f00b95;
L_f00b95:
    if (CC_E(&F)) { goto L_f00be4; }
    goto L_f00b97;
L_f00b97:
    XST((R(2)+R(0)*4), x3_, 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(10)+0x23cull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_f00bb5; }
    goto L_f00ba7;
L_f00ba7:
    { uint64_t a_ = LD32((R(10)+0x28ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_f00bb5; }
    goto L_f00bae;
L_f00bae:
    { uint64_t a_ = LD8((R(10)+0x38ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f00bb9; }
    goto L_f00bb5;
L_f00bb5:
    ST32((R(10)+0x3cull), (uint64_t)(uint32_t)R(2));
    goto L_f00bb9;
L_f00bb9:
    { uint64_t a_ = LD8((R(10)+0x2b8ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f00be4; }
    goto L_f00bc3;
L_f00bc3:
    R(0) = (uint32_t)(LD32((R(1)+0x354ull)));
    { uint64_t a_ = LD32((R(1)+0x1c0ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f00be4; }
    goto L_f00bd1;
L_f00bd1:
    R(0) = (uint32_t)(LD32((R(1)+0x218ull)));
    { unsigned n_ = (unsigned)(0x1dull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f00be4; }
    goto L_f00bde;
L_f00bde:
    ST32((R(1)+0x220ull), (uint64_t)(uint32_t)R(2));
    goto L_f00be4;
L_f00be4:
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
}

void F_f00bf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_f00bf0:
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = R(2);
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(11) = R(9);
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f00d87; }
    goto L_f00c16;
L_f00c16:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(1)+0x80ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f00d87; }
    goto L_f00c23;
L_f00c23:
    R(8) = LD64((R(1)+0xa0ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS64((R(4)+0x30ull), R(3));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x24ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x2bcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f00d82; }
    goto L_f00c4f;
L_f00c4f:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f00d82; }
    goto L_f00c58;
L_f00c58:
    { uint64_t a_ = LD8((R(3)+0x2b9ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(4)+0x38ull), R(6));
    if (CC_NE(&F)) { goto L_f00c8c; }
    goto L_f00c66;
L_f00c66:
    ST32((R(3)+0x288ull), 0xbf800000ull);
    x0_ = XLD((R(9)), 8);
    XST((R(3)+0x240ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(3)+0x248ull), (uint64_t)(uint32_t)R(0));
    goto L_f00d7d;
L_f00c8c:
    R(1) = R(3);
    R(0) = 0x2e8ba2e8ba2e8ba3ull;
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = LD64((R(7)+R(5)*8));
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(1) = R(3);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = R(11);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x88ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = LD64((R(7)+0xe0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xf00cccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; F_f0cbd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    x0_ = XLD((R(3)), 8);
    XST((R(3)+0x240ull), x0_, 8);
    ST32((R(3)+0x248ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x360ull));
    R(8) = LD64((R(0)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f00d43; }
    goto L_f00cf0;
L_f00cf0:
    { uint64_t a_ = LD64((R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f00d2d; }
    goto L_f00cf7;
L_f00cf7:
    R(0) = LD64((R(3)+0x18ull));
    R(2) = LD64((R(0)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f00d2d; }
    goto L_f00d03;
L_f00d03:
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f00d2d; }
    goto L_f00d15;
L_f00d15:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(8)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f00d2d; }
    goto L_f00d28;
L_f00d28:
    R(8) = (uint32_t)(LD32((R(1))));
    goto L_f00d30;
L_f00d2d:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f00d30;
L_f00d30:
    R(1) = LD64((R(7)+0x368ull));
    R(2) = (R(3)+0x240ull);
    R(4) -= 8; STS64(R(4), 0xf00d43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; F_f32110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_f00d43;
L_f00d43:
    { uint64_t a_ = LD8((R(3)+0x2b9ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST32((R(3)+0x288ull), 0xbf800000ull);
    if (CC_NE(&F)) { goto L_f00d7d; }
    goto L_f00d56;
L_f00d56:
    { uint64_t a_ = LD64((R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f00d61; }
    goto L_f00d5d;
L_f00d5d:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f00d68;
L_f00d61:
    R(0) = LD64((R(3)+0x18ull));
    R(2) = LD64((R(0)));
    goto L_f00d68;
L_f00d68:
    R(8) = R(3);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf00d73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; F_f0c710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    ST32((R(3)+0x23cull), 0x0ull);
    goto L_f00d7d;
L_f00d7d:
    R(6) = LDS64((R(4)+0x38ull));
    goto L_f00d82;
L_f00d82:
    R(3) = LDS64((R(4)+0x30ull));
    goto L_f00d87;
L_f00d87:
    R(5) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_f00da0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_f00da0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = R(2);
    R(3) = R(2);
    { uint64_t a_ = R(9), b_ = LD64((R(1)+0xa0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = 0x2e8ba2e8ba2e8ba3ull;
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(9), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(1)+0xc0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LD64((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f00e38; }
    goto L_f00df4;
L_f00df4:
    { uint64_t a_ = R(1), b_ = 0x338ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(7)+0x28ull);
    R(4) -= 8; STS64(R(4), 0xf00e04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->x[0] = x0_; F_f0da20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    ST64((R(7)+0x28ull), 0x0ull);
    ST8((R(3)+0x2b9ull), 0x1ull);
    ST32((R(3)+0x288ull), 0xbf800000ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f00e38; }
    goto L_f00e22;
L_f00e22:
    x0_ = XLD((R(7)+0x18ull), 8);
    XST((R(3)+0x240ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(7)+0x20ull)));
    ST32((R(3)+0x248ull), (uint64_t)(uint32_t)R(0));
    goto L_f00e38;
L_f00e38:
    R(3) = LDS64((R(4)+0x30ull));
    R(5) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_f00e50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_f00e50:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = R(2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0127e; }
    goto L_f00e6f;
L_f00e6f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x80ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f0127e; }
    goto L_f00e7b;
L_f00e7b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x24ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(1)+0xa0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x2bcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0127e; }
    goto L_f00e9f;
L_f00e9f:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0127e; }
    goto L_f00ea8;
L_f00ea8:
    x0_ = XLD((R(3)+0x288ull), 4);
    XST((R(11)+0xffffffffffffffa8ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_AE(&F)) { goto L_f01262; }
    goto L_f00ec3;
L_f00ec3:
    { uint64_t a_ = LD8((R(3)+0x2b9ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST64((R(11)+0xffffffffffffffe8ull), R(14));
    if (CC_E(&F)) { goto L_f01274; }
    goto L_f00ed4;
L_f00ed4:
    R(0) = LD64((R(1)+0x360ull));
    R(9) = (R(4)+0x40ull);
    STS64((R(4)+0x30ull), R(0));
    R(8) = (R(11)+0x18ull);
    R(0) = (R(11)+0x10ull);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x60ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = R(3);
    ST32((R(11)+0x10ull), (uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0xf00f06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_f0c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000040ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f01274; }
    goto L_f00f11;
L_f00f11:
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x128ull)));
    STS64((R(4)+0x120ull), R(6));
    STS64((R(4)+0x108ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f011ec; }
    goto L_f00f31;
L_f00f31:
    R(7) = (R(0)+0xffffffffffffffffull);
    R(6) = R(0);
    { uint64_t a_ = LD8((R(4)+R(7)+0x130ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f011e1; }
    goto L_f00f46;
L_f00f46:
    XSTS((R(4)+0xf0ull), x6_, 16);
    x6_ = XLD((R(3)+0x244ull), 4);
    XSTS((R(4)+0xe0ull), x7_, 16);
    x7_ = XLD((R(3)+0x240ull), 4);
    XSTS((R(4)+0xd0ull), x8_, 16);
    x8_ = XLD((R(3)+0x248ull), 4);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_f011c6; }
    goto L_f00f81;
L_f00f81:
    XSTS((R(4)+0xb0ull), x10_, 16);
    XSTS((R(4)+0xa0ull), x11_, 16);
    XSTS((R(4)+0x90ull), x12_, 16);
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f0112e; }
    goto L_f00fa6;
L_f00fa6:
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(3) = (R(4)+0x68ull);
    R(14) = (R(6)*4);
    goto L_f00fc0;
L_f00fc0:
    x11_ = XLD((R(3)+0xfffffffffffffff8ull), 4);
    x_XORPS(&x0_, x0_);
    x10_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    x_SUBSS(&x7_, x11_);
    x12_ = XLD((R(3)), 4);
    x_SUBSS(&x6_, x10_);
    x_SUBSS(&x8_, x12_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x6_, x6_);
    x_MULSS(&x8_, x8_);
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x6_, x8_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_f01007; }
    goto L_f00ffe;
L_f00ffe:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x6_);
    goto L_f0100f;
L_f01007:
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0xf0100full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_f0100f;
L_f0100f:
    x7_ = XLD((R(3)+0x4ull), 4);
    x_ADDSS(&x9_, x0_);
    x6_ = XLD((R(3)+0x8ull), 4);
    x_SUBSS(&x11_, x7_);
    x8_ = XLD((R(3)+0xcull), 4);
    x_SUBSS(&x10_, x6_);
    x_SUBSS(&x12_, x8_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x11_, x11_);
    x_MULSS(&x10_, x10_);
    x_MULSS(&x12_, x12_);
    x_ADDSS(&x10_, x11_);
    x_ADDSS(&x10_, x12_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_f0105f; }
    goto L_f01055;
L_f01055:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x10_);
    goto L_f01068;
L_f0105f:
    x0_ = x10_;
    R(4) -= 8; STS64(R(4), 0xf01068ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_f01068;
L_f01068:
    x11_ = XLD((R(3)+0x10ull), 4);
    x_ADDSS(&x9_, x0_);
    x10_ = XLD((R(3)+0x14ull), 4);
    x_SUBSS(&x7_, x11_);
    x12_ = XLD((R(3)+0x18ull), 4);
    x_SUBSS(&x6_, x10_);
    x_SUBSS(&x8_, x12_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x6_, x6_);
    x_MULSS(&x8_, x8_);
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x6_, x8_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_f010b5; }
    goto L_f010ac;
L_f010ac:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x6_);
    goto L_f010bd;
L_f010b5:
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0xf010bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_f010bd;
L_f010bd:
    x7_ = XLD((R(3)+0x1cull), 4);
    x_ADDSS(&x9_, x0_);
    x6_ = XLD((R(3)+0x20ull), 4);
    x_SUBSS(&x11_, x7_);
    x8_ = XLD((R(3)+0x24ull), 4);
    x_SUBSS(&x10_, x6_);
    x_SUBSS(&x12_, x8_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x11_, x11_);
    x_MULSS(&x10_, x10_);
    x_MULSS(&x12_, x12_);
    x_ADDSS(&x10_, x11_);
    x_ADDSS(&x10_, x12_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_f0110d; }
    goto L_f01103;
L_f01103:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x10_);
    goto L_f01116;
L_f0110d:
    x0_ = x10_;
    R(4) -= 8; STS64(R(4), 0xf01116ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_f01116;
L_f01116:
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_ADDSS(&x9_, x0_);
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0xf01123ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_f00fc0; }
    goto L_f01129;
L_f01129:
    { uint64_t a_ = R(14), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_f011ab; }
    goto L_f0112e;
L_f0112e:
    R(0) = (R(14)+R(14)*2);
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(3) = (R(4)+0x68ull);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(3) = (R(3)+R(0)*4);
    goto L_f01141;
L_f01141:
    x10_ = XLD((R(3)+0xfffffffffffffff8ull), 4);
    x_XORPS(&x0_, x0_);
    x11_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    x_SUBSS(&x7_, x10_);
    x12_ = XLD((R(3)), 4);
    x_SUBSS(&x6_, x11_);
    x_SUBSS(&x8_, x12_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x6_, x6_);
    x_MULSS(&x8_, x8_);
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x6_, x8_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_f01188; }
    goto L_f0117f;
L_f0117f:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x6_);
    goto L_f01190;
L_f01188:
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0xf01190ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_f01190;
L_f01190:
    { uint64_t a_ = R(3), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_ADDSS(&x9_, x0_);
    x7_ = x10_;
    x6_ = x11_;
    x8_ = x12_;
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0xf011a9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_f01141; }
    goto L_f011ab;
L_f011ab:
    x11_ = XLDS((R(4)+0xa0ull), 16);
    x10_ = XLDS((R(4)+0xb0ull), 16);
    x12_ = XLDS((R(4)+0x90ull), 16);
    goto L_f011c6;
L_f011c6:
    x8_ = XLDS((R(4)+0xd0ull), 16);
    x7_ = XLDS((R(4)+0xe0ull), 16);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    goto L_f01246;
L_f011e1:
    x9_ = XLDS(0x1f6e0e8ull, 4);
    goto L_f01246;
L_f011ec:
    x0_ = XLD((R(3)+0x14ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x248ull), 4));
    x1_ = XLD((R(3)+0xcull), 4);
    x2_ = XLD((R(3)+0x10ull), 4);
    x_SUBSS(&x2_, XLD((R(3)+0x244ull), 4));
    x_SUBSS(&x1_, XLD((R(3)+0x240ull), 4));
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f0123a; }
    goto L_f0122f;
L_f0122f:
    x_XORPS(&x9_, x9_);
    x_SQRTSS(&x9_, x2_);
    goto L_f01246;
L_f0123a:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf01242ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x9_ = x0_;
    goto L_f01246;
L_f01246:
    R(7) = LDS64((R(4)+0x108ull));
    x0_ = x9_;
    R(6) = LDS64((R(4)+0x120ull));
    goto L_f0125a;
L_f0125a:
    R(14) = LDS64((R(4)+0x100ull));
    goto L_f01262;
L_f01262:
    x9_ = XLDS((R(4)+0xc0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
L_f01274:
    x0_ = XLDS(0x1f6e0e8ull, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0xf0127cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_f0125a;
L_f0127e:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_f01290(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_f01290:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(8));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = R(2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(12) = R(9);
    R(9) = R(8);
    R(13) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0162d; }
    goto L_f012be;
L_f012be:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(1)+0x80ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f0162d; }
    goto L_f012cb;
L_f012cb:
    R(8) = LD64((R(1)+0xa0ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    ST64((R(11)+0x8ull), R(3));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x24ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x2bcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f01625; }
    goto L_f012f6;
L_f012f6:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f01625; }
    goto L_f012ff;
L_f012ff:
    ST64((R(11)+0xffffffffffffffd8ull), R(7));
    R(1) = R(3);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(11)+0xffffffffffffffc8ull), R(15));
    R(10) = 0x2e8ba2e8ba2e8ba3ull;
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(10);
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(13)+0xc0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LD64((R(7)+0x28ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0142b; }
    goto L_f01345;
L_f01345:
    R(1) = (R(13)+0x338ull);
    R(2) = (R(7)+0x28ull);
    R(4) -= 8; STS64(R(4), 0xf01355ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f0da20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(7)+0x28ull), R(15));
    R(8) = (R(4)+0x40ull);
    x0_ = XLD((R(3)+0x148ull), 4);
    R(1) = R(3);
    { uint64_t a_ = R(1), b_ = LD64((R(13)+0xa0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = x0_;
    x_MULSS(&x1_, XLDS(0x1f6df0cull, 4));
    R(0) = 0x2e8ba2e8ba2e8ba3ull;
    x_MULSS(&x0_, XLDS(0x1f6df00ull, 4));
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    R(1) = LD64((R(13)+0x360ull));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(3)+0x240ull);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x88ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    R(0) = (R(4)+0x50ull);
    { uint64_t a_ = R(9), b_ = LD64((R(13)+0xe0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0xa8ull);
    STS64((R(4)+0x28ull), R(0));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(15));
    R(4) -= 8; STS64(R(4), 0xf013efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f17460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LDS64((R(4)+0xa8ull));
    R(8) = (R(4)+0x50ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf01404ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f0c710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD8((R(3)+0x38ull)), b_ = 0xfeull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(3)+0x38ull), r_);
    }
    R(10) = 0x2e8ba2e8ba2e8ba3ull;
    R(9) = LDS64((R(4)+0xb0ull));
    ST8((R(3)+0x2b9ull), (uint64_t)(uint8_t)R(15));
    ST32((R(3)+0x288ull), 0xbf800000ull);
    goto L_f0142b;
L_f0142b:
    ST32((R(3)+0x23cull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x78ull), R(6));
    { uint64_t a_ = LD64((R(3)+0x28ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f01442; }
    goto L_f0143d;
L_f0143d:
    R(6) = R(15);
    goto L_f01449;
L_f01442:
    R(0) = LD64((R(3)+0x18ull));
    R(6) = LD64((R(0)));
    goto L_f01449;
L_f01449:
    x0_ = XLD((R(3)+0x240ull), 4);
    R(8) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xc8ull)));
    x1_ = XLD((R(3)+0x244ull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(3)+0x248ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f014aa; }
    goto L_f01480;
L_f01480:
    R(8) = (R(4)+0x40ull);
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf01490ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f0c710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD8((R(3)+0x38ull)), b_ = 0xfeull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(3)+0x38ull), r_);
    }
    ST8((R(3)+0x2b9ull), (uint64_t)(uint8_t)R(15));
    ST32((R(3)+0x288ull), 0xbf800000ull);
    goto L_f01616;
L_f014aa:
    STS64((R(4)+0x80ull), R(5));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x68ull), R(14));
    R(5) = R(8);
    R(14) = LDS64((R(4)+0xc0ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f014e2; }
    goto L_f014ca;
L_f014ca:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f014e2; }
    goto L_f014cf;
L_f014cf:
    R(1) = R(15);
    goto L_f014d2;
L_f014d2:
    { uint64_t a_ = LD64((R(14)+R(1)*8)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f014e2; }
    goto L_f014d8;
L_f014d8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf014e0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f014d2; }
    goto L_f014e2;
L_f014e2:
    R(1) = R(3);
    R(0) = R(10);
    { uint64_t a_ = R(1), b_ = LD64((R(13)+0xa0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(1) = LD64((R(13)+0x360ull));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x88ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LD64((R(13)+0xe0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0xa8ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f016dc; }
    goto L_f01528;
L_f01528:
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    goto L_f01530;
L_f01530:
    R(2) = LD64((R(14)+R(11)*8));
    R(1) = LD64((R(1)));
    R(4) -= 8; STS64(R(4), 0xf0153cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f15610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LDS64((R(4)+0xa8ull));
    { uint64_t a_ = LD32((R(2)+0x80ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f01639; }
    goto L_f01550;
L_f01550:
    R(1) = LD64((R(13)+0x360ull));
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf0155dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f01530; }
    goto L_f0155f;
L_f0155f:
    R(1) = (uint32_t)(LDS32((R(4)+0xc8ull)));
    R(2) = R(12);
    R(8) = LD64((R(13)+0x360ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(9) = (R(14)+R(0)*8);
    R(0) = (uint32_t)(LDS8((R(4)+0xd0ull)));
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf01591ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f0ce10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_f01591;
L_f01591:
    R(0) = LD64((R(13)+0x360ull));
    R(9) = (R(3)+0x1e8ull);
    STS64((R(4)+0x30ull), R(0));
    R(8) = (R(3)+0x238ull);
    R(0) = (R(3)+0x23cull);
    R(1) = R(3);
    R(2) = (R(3)+0x208ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xf015c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f0c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST32((R(3)+0x288ull), 0xbf800000ull);
    ST8((R(3)+0x2b9ull), 0x1ull);
    x0_ = XLD((R(12)), 8);
    XST((R(3)+0x294ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(12)+0x8ull)));
    ST32((R(3)+0x29cull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(12)), 8);
    XST((R(3)+0x2a0ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(12)+0x8ull)));
    ST32((R(3)+0x2a8ull), (uint64_t)(uint32_t)R(0));
    goto L_f01609;
L_f01609:
    R(14) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x80ull));
    goto L_f01616;
L_f01616:
    R(6) = LDS64((R(4)+0x78ull));
    R(7) = LDS64((R(4)+0x70ull));
    R(15) = LDS64((R(4)+0x60ull));
    goto L_f01625;
L_f01625:
    R(3) = LDS64((R(4)+0xa0ull));
    goto L_f0162d;
L_f0162d:
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
L_f01639:
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f01672; }
    goto L_f01646;
L_f01646:
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f0165d; }
    goto L_f0164c;
L_f0164c:
    R(2) = (uint32_t)(0x1ull);
    R(1) = (R(3)+0x18ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0xf0165dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_61b3f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_f0165d;
L_f0165d:
    ST64((R(3)+0x28ull), 0x1ull);
    R(0) = LD64((R(3)+0x18ull));
    ST64((R(0)), R(15));
    ST8((R(3)+0x38ull), (uint64_t)(uint8_t)R(15));
    goto L_f016b5;
L_f01672:
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f01689; }
    goto L_f01678;
L_f01678:
    R(2) = (uint32_t)(0x1ull);
    R(1) = (R(3)+0x18ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0xf01689ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_61b3f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_f01689;
L_f01689:
    x1_ = XLDS((R(4)+0x40ull), 8);
    ST64((R(3)+0x28ull), 0x1ull);
    R(0) = LD64((R(3)+0x18ull));
    ST64((R(0)), R(6));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    XST((R(3)), x1_, 8);
    XST((R(3)+0xcull), x1_, 8);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    ST8((R(3)+0x38ull), 0x1ull);
    goto L_f016b5;
L_f016b5:
    R(0) = LD64((R(3)+0x40ull));
    R(1) = (uint32_t)(LD32((R(0)+0x94ull)));
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD8((R(3)+0x38ull)), b_ = 0xfeull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(3)+0x38ull), r_);
    }
    ST8((R(3)+0x2b9ull), (uint64_t)(uint8_t)R(15));
    ST32((R(3)+0x288ull), 0xbf800000ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf016d7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f01609;
L_f016dc:
    R(2) = LD64((R(14)));
    R(8) = R(9);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf016eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f0c710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LDS8((R(4)+0xd0ull)));
    R(9) = R(14);
    R(8) = LD64((R(13)+0x360ull));
    R(2) = R(12);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(0));
    R(1) = R(3);
    R(0) = (uint32_t)(LDS32((R(4)+0xc8ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xf01716ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f0ce10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = LDS64((R(4)+0xa8ull));
    R(2) = (R(3)+0x240ull);
    R(8) = LD64((R(13)+0x360ull));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf01734ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f0cbd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD64((R(3)+0x28ull)), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f01741; }
    goto L_f0173a;
L_f0173a:
    R(0) = LD64((R(3)+0x18ull));
    R(15) = LD64((R(0)));
    goto L_f01741;
L_f01741:
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf01744ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f01591; }
    goto L_f0174a;
L_f0174a:
    R(8) = (R(4)+0x40ull);
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf0175aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f0c710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD8((R(3)+0x38ull)), b_ = 0xfeull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(3)+0x38ull), r_);
    }
    ST8((R(3)+0x2b9ull), 0x0ull);
    ST32((R(3)+0x288ull), 0xbf800000ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf0176full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f01609;
}

void F_f01780(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7];
L_f01780:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint32_t)(LD32((R(1)+0x350ull)));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(1);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(14));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = LD32((R(1)+0x358ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f02090; }
    goto L_f017bd;
L_f017bd:
    ST64((R(0)+0xffffffffffffffd0ull), R(3));
    R(2) = 0x2e8ba2e8ba2e8ba3ull;
    ST64((R(0)+0xffffffffffffffc8ull), R(6));
    ST64((R(0)+0xffffffffffffffc0ull), R(12));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(13));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    x6_ = XLDS(0x1f6df0cull, 4);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x7_ = XLDS(0x1f6df00ull, 4);
    ST64((R(5)+0xffffffffffffff9full), R(13));
    goto L_f017f2;
L_f017f2:
    R(0) = LD64((R(7)+0x140ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(12)*4)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = LD64((R(7)+0xa0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (uint32_t)(LD8((R(6)+0x2baull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x5ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0183d; }
    goto L_f01818;
L_f01818:
    { uint64_t a_ = LD8((R(6)+0x2b8ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f01836; }
    goto L_f01821;
L_f01821:
    ST32((R(7)+0x1c0ull), (uint64_t)(uint32_t)R(13));
    ST32((R(7)+0x218ull), (uint64_t)(uint32_t)R(13));
    ST32((R(7)+0x354ull), (uint64_t)(uint32_t)R(13));
    goto L_f01836;
L_f01836:
    ST8((R(6)+0x2b8ull), 0x0ull);
    goto L_f0183d;
L_f0183d:
    { uint64_t a_ = LD8((R(6)+0x2b8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f01a62; }
    goto L_f0184a;
L_f0184a:
    x0_ = XLD((R(6)+0x148ull), 4);
    R(3) = (R(6)+0x2b0ull);
    R(0) = R(2);
    R(8) = (R(5)+0xffffffffffffffa7ull);
    x1_ = x0_;
    R(1) = R(6);
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0xa0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x7_);
    R(1) = LD64((R(7)+0x360ull));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    XST((R(5)+0xffffffffffffffa7ull), x1_, 4);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(5)+0xffffffffffffffabull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(2) = (R(6)+0x294ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x88ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    XST((R(5)+0xffffffffffffffafull), x1_, 4);
    R(0) = (R(5)+0xffffffffffffffcfull);
    { uint64_t a_ = R(9), b_ = LD64((R(7)+0xe0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(3));
    STS8((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0xf018cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_f17460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = LD64((R(3)));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f01a5b; }
    goto L_f018d7;
L_f018d7:
    R(0) = LD64((R(6)+0x18ull));
    R(8) = LD64((R(0)));
    ST64((R(5)+0xffffffffffffffb7ull), R(8));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f01a26; }
    goto L_f018eb;
L_f018eb:
    R(1) = R(6);
    R(0) = 0x2e8ba2e8ba2e8ba3ull;
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0xa0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint32_t)(LD8((R(7)+0x348ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x88ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0xe0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(7)+0x1c0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f01938; }
    goto L_f01930;
L_f01930:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_f01a20;
L_f01938:
    R(3) = (uint32_t)(LD32((R(7)+0x2b8ull)));
    R(0) = (uint32_t)((R(3)+0x1ull));
    ST32((R(7)+0x2b8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f01953; }
    goto L_f0194b;
L_f0194b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(7)+0x2b8ull), (uint64_t)(uint32_t)R(0));
    goto L_f01953;
L_f01953:
    ST32((R(7)+0x1c0ull), (uint64_t)(uint32_t)R(3));
    x0_ = XLD((R(6)), 8);
    XST((R(7)+0x1c4ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    x0_ = XLD((R(5)+0xffffffffffffffcfull), 8);
    ST32((R(7)+0x1ccull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffd7ull)));
    XST((R(7)+0x1d0ull), x0_, 8);
    ST32((R(7)+0x1d8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(7)+0x1e0ull), R(8));
    ST64((R(7)+0x1e8ull), R(9));
    ST32((R(7)+0x218ull), (uint64_t)(uint32_t)R(13));
    ST32((R(7)+0x210ull), (uint64_t)(uint32_t)R(13));
    x0_ = XLD((R(1)), 16);
    XST((R(7)+0x224ull), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(7)+0x234ull), x1_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    XST((R(7)+0x244ull), x0_, 16);
    x1_ = XLD((R(1)+0x30ull), 16);
    XST((R(7)+0x254ull), x1_, 16);
    x0_ = XLD((R(1)+0x40ull), 16);
    XST((R(7)+0x264ull), x0_, 16);
    x1_ = XLD((R(1)+0x50ull), 16);
    XST((R(7)+0x274ull), x1_, 16);
    x0_ = XLD((R(1)+0x60ull), 16);
    XST((R(7)+0x284ull), x0_, 16);
    x1_ = XLD((R(1)+0x70ull), 16);
    XST((R(7)+0x294ull), x1_, 16);
    x0_ = XLD((R(1)+0x80ull), 8);
    R(1) = (R(7)+0x2b0ull);
    XST((R(7)+0x2a4ull), x0_, 8);
    ST32((R(7)+0x21cull), (uint64_t)(uint32_t)R(13));
    ST8((R(7)+0x2acull), (uint64_t)(uint8_t)R(2));
    R(4) -= 8; STS64(R(4), 0xf01a20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_f0cee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_f01a20;
L_f01a20:
    ST32((R(7)+0x354ull), (uint64_t)(uint32_t)R(3));
    goto L_f01a26;
L_f01a26:
    { uint64_t a_ = LD32((R(7)+0x354ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f01a5b; }
    goto L_f01a2f;
L_f01a2f:
    ST8((R(6)+0x2b8ull), 0x2ull);
    R(9) = (R(5)+0xffffffffffffffb7ull);
    R(8) = LD64((R(7)+0x360ull));
    R(2) = R(6);
    STS8((R(4)+0x28ull), 0x0ull);
    R(1) = R(6);
    STS32((R(4)+0x20ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0xf01a59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_f0ce10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_f01a62;
L_f01a5b:
    ST8((R(6)+0x2b8ull), 0x0ull);
    goto L_f01a62;
L_f01a62:
    { uint64_t a_ = LD8((R(6)+0x2b8ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f01fd9; }
    goto L_f01a6f;
L_f01a6f:
    { uint64_t a_ = LD32((R(7)+0x1c0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    if (CC_E(&F)) { goto L_f01c1c; }
    goto L_f01a82;
L_f01a82:
    R(1) = (uint32_t)(LD32((R(7)+0x218ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xc0000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f01bff; }
    goto L_f01a94;
L_f01a94:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f01aed; }
    goto L_f01a98;
L_f01a98:
    R(8) = LD64((R(7)+0x1e8ull));
    R(0) = (R(7)+0x224ull);
    R(1) = LD64((R(7)+0x2c0ull));
    R(2) = (R(7)+0x1d0ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(7)+0x1c4ull);
    STS64((R(4)+0x20ull), R(2));
    R(2) = LD64((R(7)+0x1e0ull));
    R(4) -= 8; STS64(R(4), 0xf01ad1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_f17a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST32((R(7)+0x218ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x2c0ull));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+0x94ull)));
    ST32((R(7)+0x220ull), (uint64_t)(uint32_t)R(0));
    goto L_f01aed;
L_f01aed:
    R(0) = (uint32_t)(LD32((R(7)+0x218ull)));
    { unsigned n_ = (unsigned)(0x1dull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f01b1b; }
    goto L_f01afa;
L_f01afa:
    R(1) = LD64((R(7)+0x2c0ull));
    R(8) = (R(5)+0x67ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    ST32((R(5)+0x67ull), (uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0xf01b11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_f17c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(5)+0x67ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    ST32((R(7)+0x218ull), (uint64_t)(uint32_t)R(0));
    goto L_f01b1b;
L_f01b1b:
    R(3) = (uint32_t)(LD32((R(7)+0x218ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x1eull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f01bf7; }
    goto L_f01b2e;
L_f01b2e:
    R(1) = LD64((R(7)+0x2c0ull));
    R(2) = (R(5)+0x67ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+0x67ull), (uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0xf01b48ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_f18210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST32((R(7)+0x218ull), (uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x1eull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f01baf; }
    goto L_f01b55;
L_f01b55:
    R(14) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x67ull)));
    { uint64_t a_ = R(14), b_ = LD64((R(7)+0x200ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f01b87; }
    goto L_f01b62;
L_f01b62:
    R(1) = (uint32_t)(LD32((R(7)+0x2bcull)));
    R(8) = (uint32_t)((R(14)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0xf01b73ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; 
    R(1) = (R(7)+0x1f0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0xf01b87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_61b350(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_f01b87;
L_f01b87:
    R(2) = LD64((R(7)+0x1f0ull));
    R(8) = (R(7)+0x210ull);
    R(1) = LD64((R(7)+0x2c0ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0xf01ba4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_f18300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = (uint32_t)(LDS32((R(4)+0x40ull)));
    ST32((R(7)+0x218ull), (uint64_t)(uint32_t)R(0));
    goto L_f01baf;
L_f01baf:
    { uint64_t a_ = LD32((R(7)+0x218ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(7)+0x218ull), r_);
    }
    { uint64_t a_ = LD8((R(7)+0x2acull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f01bf7; }
    goto L_f01bbe;
L_f01bbe:
    R(0) = LD64((R(7)+0x2c0ull));
    R(2) = (R(7)+0x1d0ull);
    R(8) = LD64((R(7)+0x1e8ull));
    R(9) = (R(7)+0x1c4ull);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(7)+0x2b0ull);
    STS64((R(4)+0x20ull), R(2));
    R(2) = LD64((R(7)+0x1e0ull));
    R(4) -= 8; STS64(R(4), 0xf01bf7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_f0cf50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_f01bf7;
L_f01bf7:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_f01c1c;
L_f01bff:
    { uint64_t a_ = LD32((R(7)+0x21cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x21cull), r_);
    }
    { uint64_t a_ = LD32((R(7)+0x21cull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f01c1c; }
    goto L_f01c0e;
L_f01c0e:
    ST32((R(7)+0x1c0ull), (uint64_t)(uint32_t)R(13));
    ST32((R(7)+0x218ull), (uint64_t)(uint32_t)R(13));
    goto L_f01c1c;
L_f01c1c:
    R(1) = (uint32_t)(LD32((R(7)+0x1c0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(7)+0x354ull)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f01c3d; }
    goto L_f01c34;
L_f01c34:
    R(13) = (uint32_t)(LD32((R(7)+0x218ull)));
    goto L_f01c43;
L_f01c3d:
    R(13) = (uint32_t)(0x80000000ull);
    goto L_f01c43;
L_f01c43:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    ST32((R(5)+0x6full), (uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f01c5a; }
    goto L_f01c51;
L_f01c51:
    { uint64_t a_ = LD8((R(6)+0x38ull)), b_ = 0xfeull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(6)+0x38ull), r_);
    }
    goto L_f01fca;
L_f01c5a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x1eull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f01fd1; }
    goto L_f01c68;
L_f01c68:
    R(0) = LD64((R(6)+0x18ull));
    ST64((R(5)+0xffffffffffffffc7ull), R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x28ull)));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f01c83; }
    goto L_f01c7b;
L_f01c7b:
    R(1) = (uint32_t)(LD32((R(7)+0x210ull)));
    goto L_f01c85;
L_f01c83:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f01c85;
L_f01c85:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x110ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f01ccb; }
    goto L_f01c91;
L_f01c91:
    R(0) = (uint32_t)((R(1)+0x1full));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffe0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x118ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f01cc4; }
    goto L_f01caf;
L_f01caf:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(7)+0x100ull);
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0xf01cc4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_61b3f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_f01cc4;
L_f01cc4:
    ST64((R(7)+0x110ull), R(14));
    goto L_f01ccb;
L_f01ccb:
    R(14) = LD64((R(7)+0x100ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)(LD32((R(7)+0x110ull)));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST64((R(5)+0xffffffffffffff87ull), R(14));
    ST32((R(5)+0x7full), (uint64_t)(uint32_t)R(2));
    ST8((R(5)+0x67ull), 0x1ull);
    ST32((R(5)+0x77ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = LD8((R(7)+0x348ull)), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f01d40; }
    goto L_f01cf9;
L_f01cf9:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    STS32((R(4)+0x30ull), 0x3e4ull);
    R(9) = (uint32_t)((R(8)+0x52ull));
    STS64((R(4)+0x28ull), R(0));
    R(2) = (uint32_t)(0x8ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0xf01d2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (uint32_t)(LD32((R(5)+0x7full)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f01d3d; }
    goto L_f01d38;
L_f01d38:
    ST64((R(0)), R(8));
    goto L_f01d40;
L_f01d3d:
    R(12) = R(8);
    goto L_f01d40;
L_f01d40:
    R(0) = (uint32_t)(LD32((R(7)+0x354ull)));
    R(1) = LD64((R(7)+0x100ull));
    { uint64_t a_ = LD32((R(7)+0x1c0ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f01de0; }
    goto L_f01d59;
L_f01d59:
    R(3) = (uint32_t)(LD32((R(7)+0x218ull)));
    ST32((R(7)+0x218ull), (uint64_t)(uint32_t)R(8));
    ST32((R(7)+0x1c0ull), (uint64_t)(uint32_t)R(8));
    R(15) = (uint32_t)(LD32((R(7)+0x210ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(15) = (uint32_t)R(15); }
    R(2) = LD64((R(7)+0x1f0ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0xf01d8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(7)+0x1d0ull), 8);
    R(0) = (uint32_t)(LD32((R(7)+0x1d8ull)));
    XST((R(5)+0xffffffffffffff8full), x0_, 8);
    ST32((R(5)+0xffffffffffffff97ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f01db2; }
    goto L_f01da9;
L_f01da9:
    ST32((R(5)+0x77ull), 0x0ull);
    goto L_f01dbb;
L_f01db2:
    R(0) = (uint32_t)(LD32((R(7)+0x220ull)));
    ST32((R(5)+0x77ull), (uint64_t)(uint32_t)R(0));
    goto L_f01dbb;
L_f01dbb:
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f01ddb; }
    goto L_f01dc0;
L_f01dc0:
    R(2) = (R(7)+0x2b0ull);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0xf01dcfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_f0d2e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(7)+0x2b0ull);
    R(4) -= 8; STS64(R(4), 0xf01ddbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_f0cee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_f01ddb;
L_f01ddb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f01de4; }
    goto L_f01de0;
L_f01de0:
    ST8((R(5)+0x67ull), 0x0ull);
    goto L_f01de4;
L_f01de4:
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f01ee9; }
    goto L_f01ded;
L_f01ded:
    R(1) = R(6);
    R(0) = 0x2e8ba2e8ba2e8ba3ull;
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0xa0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(0) = (uint32_t)(LD32((R(6)+0x2bcull)));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(13) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(13) = r_;
    } }
    { uint64_t a_ = R(13), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(13), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(0) = LD64((R(12)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(13) = r_;
    } }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f01e36; }
    goto L_f01e33;
L_f01e33:
    ST64((R(0)), R(13));
    goto L_f01e36;
L_f01e36:
    R(14) = (R(7)+0x1a0ull);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = LD64((R(14)));
    R(0) = LD64((R(14)+0x10ull));
    R(2) = (R(3)+R(0)*8);
    ST64((R(5)+0xffffffffffffffbfull), R(2));
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f01ea5; }
    goto L_f01e53;
L_f01e53:
    R(14) = LD64((R(3)));
    R(0) = LD64((R(14)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f01e61; }
    goto L_f01e5e;
L_f01e5e:
    R(0) = LD64((R(0)));
    goto L_f01e61;
L_f01e61:
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f01e91; }
    goto L_f01e66;
L_f01e66:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f01e8c; }
    goto L_f01e6b;
L_f01e6b:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xf01e73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_f0cee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x52ull);
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0xf01e88ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(5)+0xffffffffffffffbfull));
    goto L_f01e8c;
L_f01e8c:
    ST64((R(3)), R(12));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_f01e91;
L_f01e91:
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xf01e98ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_f01e53; }
    goto L_f01e9a;
L_f01e9a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f01ee1; }
    goto L_f01e9e;
L_f01e9e:
    R(14) = (R(7)+0x1a0ull);
    goto L_f01ea5;
L_f01ea5:
    R(3) = LD64((R(14)+0x10ull));
    R(0) = LD64((R(14)+0x18ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f01ec0; }
    goto L_f01eb8;
L_f01eb8:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xf01ec0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_605a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_f01ec0;
L_f01ec0:
    R(0) = LD64((R(14)));
    R(1) = (R(3)+0xffffffffffffffffull);
    R(13) = (uint32_t)(LD32((R(5)+0x6full)));
    ST64((R(14)+0x10ull), R(3));
    R(14) = LD64((R(5)+0xffffffffffffff87ull));
    R(1) = (R(0)+R(1)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f01ee9; }
    goto L_f01edc;
L_f01edc:
    ST64((R(1)), R(12));
    goto L_f01ee9;
L_f01ee1:
    R(13) = (uint32_t)(LD32((R(5)+0x6full)));
    R(14) = LD64((R(5)+0xffffffffffffff87ull));
    goto L_f01ee9;
L_f01ee9:
    { uint64_t a_ = LD8((R(5)+0x67ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(5)+0x77ull)));
    ST32((R(6)+0x3cull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_f01fc1; }
    goto L_f01ef9;
L_f01ef9:
    R(3) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x48ull)));
    R(12) = LD64((R(5)+0xffffffffffffffc7ull));
    R(0) = LD64((R(14)));
    { uint64_t a_ = LD64((R(12)+R(3)*8+0xfffffffffffffff8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f01fc1; }
    goto L_f01f10;
L_f01f10:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f01f5d; }
    goto L_f01f15;
L_f01f15:
    R(1) = (uint32_t)(LD32((R(5)+0x7full)));
    R(0) = (uint32_t)((R(3)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f01f2b; }
    goto L_f01f22;
L_f01f22:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    goto L_f01f2b;
L_f01f2b:
    R(0) = (R(3)+0xffffffffffffffffull);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = (R(14)+R(0)*8);
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0xf01f42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)((R(3)+0xffffffffffffffffull));
    R(2) = R(12);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(1) = R(14);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0xf01f57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    goto L_f01f5d;
L_f01f5d:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(2) = LD64((R(14)+R(0)*8+0xfffffffffffffff8ull));
    { uint64_t a_ = R(2), b_ = LD64((R(6)+0x2b0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f01f99; }
    goto L_f01f6e;
L_f01f6e:
    R(1) = LD64((R(7)+0x360ull));
    R(9) = (R(5)+0xffffffffffffffdfull);
    R(8) = (R(5)+0xffffffffffffff8full);
    R(4) -= 8; STS64(R(4), 0xf01f82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_f163b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { unsigned n_ = (unsigned)(0x1eull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f01fc1; }
    goto L_f01f89;
L_f01f89:
    x0_ = XLD((R(5)+0xffffffffffffffdfull), 8);
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffe7ull)));
    XST((R(5)+0xffffffffffffff8full), x0_, 8);
    ST32((R(5)+0xffffffffffffff97ull), (uint64_t)(uint32_t)R(0));
    goto L_f01f99;
L_f01f99:
    R(8) = LD64((R(7)+0x360ull));
    R(2) = (R(5)+0xffffffffffffff8full);
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(13) = (uint32_t)(r_);
    } else R(13) = (uint32_t)R(13); }
    R(9) = R(14);
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(r_);
    }
    R(1) = R(6);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(13));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0xf01fc1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_f0ce10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_f01fc1;
L_f01fc1:
    R(14) = (uint32_t)(LDS32((R(4)+0x40ull)));
    R(12) = LD64((R(5)+0xffffffffffffff9full));
    goto L_f01fca;
L_f01fca:
    ST8((R(6)+0x2b8ull), 0x0ull);
    goto L_f01fd1;
L_f01fd1:
    R(15) = (uint32_t)(LDS32((R(4)+0x44ull)));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f01fd9;
L_f01fd9:
    { uint64_t a_ = LD8((R(6)+0x2b8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0203d; }
    goto L_f01fe2;
L_f01fe2:
    { uint64_t a_ = LD8((R(6)+0x2baull)), b_ = 0xfbull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(6)+0x2baull), r_);
    }
    ST32((R(7)+0x1c0ull), (uint64_t)(uint32_t)R(13));
    ST32((R(7)+0x218ull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = LD32((R(7)+0x358ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(7)+0x358ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(7)+0x358ull)));
    ST32((R(7)+0x354ull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f02037; }
    goto L_f0200f;
L_f0200f:
    R(9) = LD64((R(7)+0x140ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(15)+0x1ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (R(9)+R(1)*4);
    R(1) = (R(9)+R(0)*4);
    R(4) -= 8; STS64(R(4), 0xf02037ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_f02037;
L_f02037:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(12), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(12) = r_;
    }
    goto L_f0203d;
L_f0203d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f02068; }
    goto L_f02042;
L_f02042:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(12), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(12) = r_;
    }
    R(2) = 0x2e8ba2e8ba2e8ba3ull;
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(15));
    ST64((R(5)+0xffffffffffffff9full), R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(7)+0x358ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xf02062ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_f017f2; }
    goto L_f02068;
L_f02068:
    x6_ = XLDS((R(4)+0xd0ull), 16);
    R(12) = LDS64((R(4)+0xe8ull));
    R(6) = LDS64((R(4)+0xf0ull));
    R(3) = LDS64((R(4)+0xf8ull));
    x7_ = XLDS((R(4)+0xc0ull), 16);
    goto L_f02090;
L_f02090:
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_f020a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_f020a0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x88ull)));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLDS(0x1f6da9cull, 4);
    x2_ = x1_;
    R(3) = R(1);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(9) = (uint32_t)((R(5)+0xffffffffffffffffull));
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f02213; }
    goto L_f020d9;
L_f020d9:
    R(7) = (R(11)+0xfffffffffffffffdull);
    R(10) = (uint32_t)((R(5)+0x2ull));
    goto L_f020e1;
L_f020e1:
    R(0) = LD64((R(3)+0x160ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(2)*4)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0xa0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD8((R(0)+0x2b9ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f02127; }
    goto L_f02103;
L_f02103:
    { uint64_t a_ = LD32((R(0)+0x28ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f02127; }
    goto L_f02109;
L_f02109:
    x1_ = x2_;
    x_ADDSS(&x1_, XLD((R(0)+0x28cull), 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    XST((R(0)+0x28cull), x1_, 4);
    if (CC_BE(&F)) { goto L_f02127; }
    goto L_f02121;
L_f02121:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x0_ = x1_;
    goto L_f02127;
L_f02127:
    R(0) = LD64((R(3)+0x160ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(2)*4+0x4ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0xa0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD8((R(0)+0x2b9ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0216f; }
    goto L_f0214a;
L_f0214a:
    { uint64_t a_ = LD32((R(0)+0x28ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f0216f; }
    goto L_f02150;
L_f02150:
    x1_ = x2_;
    x_ADDSS(&x1_, XLD((R(0)+0x28cull), 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    XST((R(0)+0x28cull), x1_, 4);
    if (CC_BE(&F)) { goto L_f0216f; }
    goto L_f02168;
L_f02168:
    R(9) = (uint32_t)((R(10)+0xffffffffffffffffull));
    x0_ = x1_;
    goto L_f0216f;
L_f0216f:
    R(0) = LD64((R(3)+0x160ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(2)*4+0x8ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0xa0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD8((R(0)+0x2b9ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f021b6; }
    goto L_f02192;
L_f02192:
    { uint64_t a_ = LD32((R(0)+0x28ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f021b6; }
    goto L_f02198;
L_f02198:
    x1_ = x2_;
    x_ADDSS(&x1_, XLD((R(0)+0x28cull), 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    XST((R(0)+0x28cull), x1_, 4);
    if (CC_BE(&F)) { goto L_f021b6; }
    goto L_f021b0;
L_f021b0:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x0_ = x1_;
    goto L_f021b6;
L_f021b6:
    R(0) = LD64((R(3)+0x160ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(2)*4+0xcull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0xa0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD8((R(0)+0x2b9ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f021fe; }
    goto L_f021d9;
L_f021d9:
    { uint64_t a_ = LD32((R(0)+0x28ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f021fe; }
    goto L_f021df;
L_f021df:
    x1_ = x2_;
    x_ADDSS(&x1_, XLD((R(0)+0x28cull), 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    XST((R(0)+0x28cull), x1_, 4);
    if (CC_BE(&F)) { goto L_f021fe; }
    goto L_f021f7;
L_f021f7:
    R(9) = (uint32_t)((R(10)+0x1ull));
    x0_ = x1_;
    goto L_f021fe;
L_f021fe:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf0220dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f020e1; }
    goto L_f02213;
L_f02213:
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f02269; }
    goto L_f02218;
L_f02218:
    R(0) = LD64((R(3)+0x160ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(2)*4)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0xa0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD8((R(0)+0x2b9ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0225e; }
    goto L_f0223a;
L_f0223a:
    { uint64_t a_ = LD32((R(0)+0x28ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f0225e; }
    goto L_f02240;
L_f02240:
    x1_ = x2_;
    x_ADDSS(&x1_, XLD((R(0)+0x28cull), 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    XST((R(0)+0x28cull), x1_, 4);
    if (CC_BE(&F)) { goto L_f0225e; }
    goto L_f02258;
L_f02258:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x0_ = x1_;
    goto L_f0225e;
L_f0225e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf02267ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f02218; }
    goto L_f02269;
L_f02269:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0237b; }
    goto L_f02273;
L_f02273:
    R(2) = LD64((R(3)+0xa0ull));
    R(0) = LD64((R(3)+0x160ull));
    STS64((R(4)+0x40ull), R(6));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(1)*4)));
    R(0) = 0x2e8ba2e8ba2e8ba3ull;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = R(7);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(6) = (uint32_t)(LD32((R(7)+0x2bcull)));
    R(1) = R(7);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = LD64((R(3)+0x360ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x88ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0xe0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xf022efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_f0c9b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    ST32((R(7)+0x28cull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = LD8((R(3)+0x348ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f02376; }
    goto L_f022fe;
L_f022fe:
    R(1) = LD64((R(3)+0x1a0ull));
    R(0) = LD64((R(3)+0x1b0ull));
    R(8) = (R(1)+R(0)*8);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f02376; }
    goto L_f02315;
L_f02315:
    R(10) = LD64((R(1)));
    R(0) = LD64((R(10)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f02325; }
    goto L_f02320;
L_f02320:
    R(2) = LD64((R(0)));
    goto L_f02328;
L_f02325:
    R(2) = R(5);
    goto L_f02328;
L_f02328:
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f02338; }
    goto L_f0232d;
L_f0232d:
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf02334ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f02315; }
    goto L_f02336;
L_f02336:
    goto L_f02376;
L_f02338:
    R(2) = (R(7)+0xcull);
    R(1) = LD64((R(3)+0x360ull));
    { uint64_t a_ = LD64((R(7)+0x28ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0234e; }
    goto L_f02349;
L_f02349:
    R(8) = R(5);
    goto L_f0235e;
L_f0234e:
    R(0) = LD64((R(7)+0x18ull));
    R(8) = LD64((R(7)+0x28ull));
    R(5) = LD64((R(0)));
    R(8) = LD64((R(0)+R(8)*8+0xfffffffffffffff8ull));
    goto L_f0235e;
L_f0235e:
    STS64((R(4)+0x28ull), R(1));
    R(9) = R(7);
    STS64((R(4)+0x20ull), R(2));
    R(1) = R(10);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0xf02376ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_f0cf50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_f02376;
L_f02376:
    R(6) = LDS64((R(4)+0x40ull));
    goto L_f0237b;
L_f0237b:
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_f02390(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_f02390:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(3) = R(2);
    R(10) = R(1);
    R(14) = (uint32_t)((R(8)+R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f023c8; }
    goto L_f023ae;
L_f023ae:
    R(2) = 0x20d9c58ull;
    R(1) = R(3);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; TAIL F_f0d4c0(c); return;
L_f023c8:
    x5_ = XLD(0x21cf2b0ull, 4);
    STS64((R(4)+0xa8ull), R(7));
    STS64((R(4)+0xb0ull), R(15));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x70ull), x6_, 16);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x6_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(4)+0x60ull), x7_, 16);
    x7_ = XLDS(0x1f6ffe0ull, 4);
    XSTS((R(4)+0x50ull), x8_, 16);
    XSTS((R(4)+0x40ull), x9_, 16);
    x9_ = XLD(0x20d9c5cull, 4);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(4)+0x30ull), x10_, 16);
    x10_ = XLD(0x20d9c58ull, 4);
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f02604; }
    goto L_f02431;
L_f02431:
    R(7) = LD64((R(1)+0x160ull));
    R(8) = (R(2)+0xfffffffffffffffcull);
    R(9) = LD64((R(1)+0xa0ull));
    x8_ = XLD((R(1)+0x34cull), 4);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    STS64((R(4)+0xa0ull), R(5));
    R(5) = (R(7)+0x8ull);
    R(11) = (R(8)*4);
    goto L_f02470;
L_f02470:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xfffffffffffffff8ull)));
    x1_ = x10_;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x2_ = x9_;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xfffffffffffffffcull)));
    x4_ = XLD((R(1)+R(9)+0x264ull), 4);
    x3_ = XLD((R(1)+R(9)+0x26cull), 4);
    x_ANDPS(&x4_, x7_);
    x0_ = XLD((R(1)+R(9)+0x148ull), 4);
    x_ANDPS(&x3_, x7_);
    x_MULSS(&x4_, x8_);
    x_ADDSS(&x0_, x0_);
    x_MULSS(&x3_, x8_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5))));
    x_ADDSS(&x4_, x1_);
    x1_ = x10_;
    x_ADDSS(&x3_, x2_);
    x2_ = x9_;
    x0_ = XLD((R(1)+R(9)+0x148ull), 4);
    x_ADDSS(&x5_, x4_);
    x4_ = XLD((R(1)+R(9)+0x264ull), 4);
    x_ANDPS(&x4_, x7_);
    x_ADDSS(&x0_, x0_);
    x_ADDSS(&x6_, x3_);
    x_MULSS(&x4_, x8_);
    x3_ = XLD((R(1)+R(9)+0x26cull), 4);
    x_ANDPS(&x3_, x7_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x3_, x8_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_ADDSS(&x3_, x2_);
    x1_ = x10_;
    x_ADDSS(&x5_, x4_);
    x2_ = x9_;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x4ull)));
    { uint64_t a_ = R(5), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    x_ADDSS(&x6_, x3_);
    x4_ = XLD((R(1)+R(9)+0x264ull), 4);
    x3_ = XLD((R(1)+R(9)+0x26cull), 4);
    x_ANDPS(&x4_, x7_);
    x0_ = XLD((R(1)+R(9)+0x148ull), 4);
    x_ANDPS(&x3_, x7_);
    x_MULSS(&x4_, x8_);
    x_ADDSS(&x0_, x0_);
    x_MULSS(&x3_, x8_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x4_, x1_);
    x1_ = x10_;
    x_ADDSS(&x3_, x2_);
    x2_ = x9_;
    x0_ = XLD((R(1)+R(9)+0x148ull), 4);
    x_ADDSS(&x5_, x4_);
    x4_ = XLD((R(1)+R(9)+0x264ull), 4);
    x_ADDSS(&x0_, x0_);
    x_ANDPS(&x4_, x7_);
    x_MULSS(&x4_, x8_);
    x_ADDSS(&x6_, x3_);
    x3_ = XLD((R(1)+R(9)+0x26cull), 4);
    x_ANDPS(&x3_, x7_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x8_);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x5_, x4_);
    x_ADDSS(&x6_, x3_);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xf025ecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_f02470; }
    goto L_f025f2;
L_f025f2:
    R(5) = LDS64((R(4)+0xa0ull));
    { uint64_t a_ = R(11), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f02624; }
    goto L_f025ff;
L_f025ff:
    goto L_f02691;
L_f02604:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f02691; }
    goto L_f0260d;
L_f0260d:
    R(7) = LD64((R(1)+0x160ull));
    R(9) = LD64((R(1)+0xa0ull));
    x8_ = XLD((R(1)+0x34cull), 4);
    goto L_f02624;
L_f02624:
    R(8) = (R(7)+R(11)*4);
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_f0262b;
L_f0262b:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8))));
    x1_ = x10_;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x2_ = x9_;
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x0_ = XLD((R(1)+R(9)+0x148ull), 4);
    x4_ = XLD((R(1)+R(9)+0x264ull), 4);
    x_ADDSS(&x0_, x0_);
    x3_ = XLD((R(1)+R(9)+0x26cull), 4);
    x_ANDPS(&x4_, x7_);
    x_MULSS(&x4_, x8_);
    x_ANDPS(&x3_, x7_);
    x_MULSS(&x3_, x8_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x5_, x4_);
    x_ADDSS(&x6_, x3_);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xf0268full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_f0262b; }
    goto L_f02691;
L_f02691:
    R(2) = R(6);
    R(11) = R(15);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f02808; }
    goto L_f026a1;
L_f026a1:
    R(7) = LD64((R(10)+0x180ull));
    R(8) = (R(6)+0xfffffffffffffffcull);
    R(9) = LD64((R(10)+0x120ull));
    x4_ = XLD((R(10)+0x34cull), 4);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(10) = (R(7)+0x8ull);
    R(11) = (R(8)*4);
    goto L_f026d0;
L_f026d0:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+0xfffffffffffffff8ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x3_ = XLD((R(1)+0xcull), 4);
    x2_ = XLD((R(1)+0x14ull), 4);
    x_ANDPS(&x3_, x7_);
    x0_ = XLD((R(1)+0x24ull), 4);
    x_ANDPS(&x2_, x7_);
    x1_ = XLD((R(1)+0x2cull), 4);
    x_ADDSS(&x0_, x0_);
    x_MULSS(&x3_, x4_);
    x_ADDSS(&x1_, x1_);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10))));
    x_MULSS(&x2_, x4_);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x_ADDSS(&x3_, x0_);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x2_, x1_);
    x0_ = XLD((R(1)+0x24ull), 4);
    x1_ = XLD((R(1)+0x2cull), 4);
    x_ADDSS(&x5_, x3_);
    x3_ = XLD((R(1)+0xcull), 4);
    x_ADDSS(&x0_, x0_);
    x_ADDSS(&x6_, x2_);
    x_ANDPS(&x3_, x7_);
    x2_ = XLD((R(1)+0x14ull), 4);
    x_ADDSS(&x1_, x1_);
    x_ANDPS(&x2_, x7_);
    x_MULSS(&x3_, x4_);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+0x4ull)));
    x_MULSS(&x2_, x4_);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x_ADDSS(&x3_, x0_);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x2_, x1_);
    x0_ = XLD((R(1)+0x24ull), 4);
    x1_ = XLD((R(1)+0x2cull), 4);
    x_ADDSS(&x5_, x3_);
    x3_ = XLD((R(1)+0xcull), 4);
    x_ADDSS(&x0_, x0_);
    x_ADDSS(&x6_, x2_);
    x_ANDPS(&x3_, x7_);
    x2_ = XLD((R(1)+0x14ull), 4);
    x_ADDSS(&x1_, x1_);
    x_ANDPS(&x2_, x7_);
    x_MULSS(&x3_, x4_);
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x2_, x4_);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x_ADDSS(&x3_, x0_);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x2_, x1_);
    x0_ = XLD((R(1)+0x24ull), 4);
    x1_ = XLD((R(1)+0x2cull), 4);
    x_ADDSS(&x5_, x3_);
    x3_ = XLD((R(1)+0xcull), 4);
    x_ADDSS(&x0_, x0_);
    x_ADDSS(&x6_, x2_);
    x2_ = XLD((R(1)+0x14ull), 4);
    x_ADDSS(&x1_, x1_);
    x_ANDPS(&x3_, x7_);
    x_MULSS(&x3_, x4_);
    x_ANDPS(&x2_, x7_);
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x6_, x2_);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xf027fbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_f026d0; }
    goto L_f02801;
L_f02801:
    { uint64_t a_ = R(11), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f02823; }
    goto L_f02806;
L_f02806:
    goto L_f0287c;
L_f02808:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0287c; }
    goto L_f0280c;
L_f0280c:
    R(7) = LD64((R(10)+0x180ull));
    R(9) = LD64((R(10)+0x120ull));
    x4_ = XLD((R(10)+0x34cull), 4);
    goto L_f02823;
L_f02823:
    R(8) = (R(7)+R(11)*4);
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_f0282a;
L_f0282a:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8))));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x3_ = XLD((R(1)+0xcull), 4);
    x2_ = XLD((R(1)+0x14ull), 4);
    x_ANDPS(&x3_, x7_);
    x0_ = XLD((R(1)+0x24ull), 4);
    x_ANDPS(&x2_, x7_);
    x1_ = XLD((R(1)+0x2cull), 4);
    x_ADDSS(&x0_, x0_);
    x_MULSS(&x3_, x4_);
    x_ADDSS(&x1_, x1_);
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x6_, x2_);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xf0287aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_f0282a; }
    goto L_f0287c;
L_f0287c:
    x7_ = XLDS(0x1f6db88ull, 4);
    R(1) = 0x20d9c58ull;
    R(9) = LD64((R(3)+0x28ull));
    R(0) = (R(4)+0x20ull);
    R(7) = LDS64((R(4)+0xa8ull));
    x1_ = x7_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(14) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x5_, x1_);
    XSTS((R(4)+0x24ull), x6_, 4);
    rt_ucomi(&F, x5_.f[0], (x10_).f[0]);
    x10_ = XLDS((R(4)+0x30ull), 16);
    XSTS((R(4)+0x20ull), x5_, 4);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    R(1) = 0x20d9c5cull;
    rt_ucomi(&F, x6_.f[0], (x9_).f[0]);
    x8_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x24ull);
    x9_ = XLDS((R(4)+0x40ull), 16);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    R(1) = LD64((R(3)+0x38ull));
    x6_ = XLD((R(0)), 4);
    R(2) = (R(9)+R(1)*4);
    R(8) = R(2);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(8) = R(15);
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f02923; }
    goto L_f02912;
L_f02912:
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (uint32_t)(0xffffffffull);
    R(1) = R(9);
    R(4) -= 8; STS64(R(4), 0xf02923ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f02923;
L_f02923:
    x0_ = x7_;
    ST32((R(3)+0x50ull), 0xffffull);
    x_DIVSS(&x7_, x6_);
    ST32((R(3)+0x54ull), 0xffffull);
    ST32((R(3)+0x58ull), 0xffff0001ull);
    ST32((R(3)+0x5cull), 0xffff0001ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(15));
    R(15) = LDS64((R(4)+0xb0ull));
    x6_ = XLDS((R(4)+0x70ull), 16);
    x_DIVSS(&x0_, x8_);
    x8_ = XLDS((R(4)+0x50ull), 16);
    XST((R(3)+0x4cull), x7_, 4);
    x7_ = XLDS((R(4)+0x60ull), 16);
    XST((R(3)+0x48ull), x0_, 4);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_f02980(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_f02980:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x58ull), R(14));
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(15) = R(2);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f02ac7; }
    goto L_f029ae;
L_f029ae:
    STS64((R(4)+0x50ull), R(12));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(12) = 0x2e8ba2e8ba2e8ba3ull;
    goto L_f029c0;
L_f029c0:
    x1_ = XLD((R(7)+0x34cull), 4);
    R(0) = LD64((R(7)+0x160ull));
    x0_ = x1_;
    R(2) = LD64((R(7)+0xa0ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(3)*4)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x3_ = XLD((R(8)+0x240ull), 4);
    x_MULSS(&x0_, XLD((R(8)+0x264ull), 4));
    x_MULSS(&x1_, XLD((R(8)+0x26cull), 4));
    x4_ = XLD((R(8)+0x148ull), 4);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x1_, XLD((R(8)+0x248ull), 4));
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f02a22; }
    goto L_f02a1d;
L_f02a1d:
    x2_ = x0_;
    goto L_f02a25;
L_f02a22:
    x2_ = x3_;
    goto L_f02a25;
L_f02a25:
    x_SUBSS(&x2_, x4_);
    XSTS((R(4)+0x20ull), x2_, 4);
    x2_ = XLD((R(8)+0x248ull), 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_f02a40; }
    goto L_f02a3d;
L_f02a3d:
    x2_ = x1_;
    goto L_f02a40;
L_f02a40:
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    x_SUBSS(&x2_, x4_);
    XSTS((R(4)+0x24ull), x2_, 4);
    if (CC_A(&F)) { goto L_f02a52; }
    goto L_f02a4f;
L_f02a4f:
    x0_ = x3_;
    goto L_f02a52;
L_f02a52:
    x2_ = XLD((R(8)+0x248ull), 4);
    x_ADDSS(&x0_, x4_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    XSTS((R(4)+0x28ull), x0_, 4);
    if (CC_A(&F)) { goto L_f02a6d; }
    goto L_f02a6a;
L_f02a6a:
    x1_ = x2_;
    goto L_f02a6d;
L_f02a6d:
    R(1) = R(8);
    x_ADDSS(&x1_, x4_);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(12);
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    XSTS((R(4)+0x2cull), x1_, 4);
    R(1) = R(15);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+0x2bcull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (R(4)+0x20ull);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xf02ab6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_f0d560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0xf02abcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_f029c0; }
    goto L_f02ac2;
L_f02ac2:
    R(12) = LDS64((R(4)+0x50ull));
    goto L_f02ac7;
L_f02ac7:
    R(3) = R(14);
    R(14) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f02be0; }
    goto L_f02ad8;
L_f02ad8:
    R(6) = 0x2aaaaaaaaaaaaaabull;
    goto L_f02af0;
L_f02af0:
    x1_ = XLD((R(7)+0x34cull), 4);
    R(0) = LD64((R(7)+0x180ull));
    x0_ = x1_;
    R(2) = LD64((R(7)+0x120ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(5)*4)));
    R(8) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x3_ = XLD((R(8)), 4);
    x_MULSS(&x0_, XLD((R(8)+0xcull), 4));
    x_MULSS(&x1_, XLD((R(8)+0x14ull), 4));
    x4_ = XLD((R(8)+0x24ull), 4);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x1_, XLD((R(8)+0x8ull), 4));
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f02b43; }
    goto L_f02b3e;
L_f02b3e:
    x2_ = x0_;
    goto L_f02b46;
L_f02b43:
    x2_ = x3_;
    goto L_f02b46;
L_f02b46:
    x5_ = XLD((R(8)+0x2cull), 4);
    x_SUBSS(&x2_, x4_);
    XSTS((R(4)+0x20ull), x2_, 4);
    x2_ = XLD((R(8)+0x8ull), 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_f02b64; }
    goto L_f02b61;
L_f02b61:
    x2_ = x1_;
    goto L_f02b64;
L_f02b64:
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    x_SUBSS(&x2_, x5_);
    XSTS((R(4)+0x24ull), x2_, 4);
    if (CC_A(&F)) { goto L_f02b76; }
    goto L_f02b73;
L_f02b73:
    x0_ = x3_;
    goto L_f02b76;
L_f02b76:
    x2_ = XLD((R(8)+0x8ull), 4);
    x_ADDSS(&x0_, x4_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    XSTS((R(4)+0x28ull), x0_, 4);
    if (CC_A(&F)) { goto L_f02b8e; }
    goto L_f02b8b;
L_f02b8b:
    x1_ = x2_;
    goto L_f02b8e;
L_f02b8e:
    R(1) = R(8);
    x_ADDSS(&x1_, x5_);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(6);
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    XSTS((R(4)+0x2cull), x1_, 4);
    R(1) = R(15);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+0x5cull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (R(4)+0x20ull);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = 0x2ull, r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xf02bd4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_f0d560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(5), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0xf02bdaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_f02af0; }
    goto L_f02be0;
L_f02be0:
    R(3) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_f02c00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_f02c00:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc9ull);
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0xb0ull), x6_, 16);
    R(7) = R(1);
    x6_ = x1_;
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD32((R(7)+0x80ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f02c73; }
    goto L_f02c34;
L_f02c34:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_f02c40;
L_f02c40:
    R(0) = LD64((R(7)+0xa0ull));
    { uint64_t a_ = LD8((R(2)+R(0)+0x2baull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f02c62; }
    goto L_f02c51;
L_f02c51:
    R(0) = LD64((R(7)+0x160ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(8)+R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_f02c62;
L_f02c62:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x2c0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(7)+0x80ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0xf02c71ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_f02c40; }
    goto L_f02c73;
L_f02c73:
    STS64((R(4)+0xf0ull), R(14));
    R(1) = (R(7)+0x338ull);
    STS64((R(4)+0xf8ull), R(15));
    ST32((R(7)+0x88ull), (uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0xf02c95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; F_ab60b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f02daf; }
    goto L_f02ca0;
L_f02ca0:
    R(15) = R(6);
    R(8) = 0x1e293e8ull;
    goto L_f02caa;
L_f02caa:
    R(0) = LD64((R(7)+0x160ull));
    R(2) = 0x666666666666666ull;
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(15)*4)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = LD64((R(7)+0xc0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = LD64((R(14)+0x28ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f02da3; }
    goto L_f02cd4;
L_f02cd4:
    R(1) = LD64((R(7)+0x338ull));
    STS32((R(5)+0xffffffffffffffbfull), (uint64_t)(uint32_t)R(6));
    R(0) = LD64((R(1)+0x8ull));
    STS64((R(5)+0xffffffffffffffb7ull), R(0));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f02d20; }
    goto L_f02cec;
L_f02cec:
    R(2) = LD64((R(14)+0x28ull));
    goto L_f02cf0;
L_f02cf0:
    STS64((R(5)+0xffffffffffffffb7ull), R(0));
    { uint64_t a_ = LD64((R(0)+0x20ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f02d03; }
    goto L_f02cfa;
L_f02cfa:
    R(0) = LD64((R(0)+0x10ull));
    STS32((R(5)+0xffffffffffffffbfull), (uint64_t)(uint32_t)R(6));
    goto L_f02d10;
L_f02d03:
    R(1) = R(0);
    STS32((R(5)+0xffffffffffffffbfull), 0x1ull);
    R(0) = LD64((R(0)));
    goto L_f02d10;
L_f02d10:
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0xf02d14ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_f02cf0; }
    goto L_f02d16;
L_f02d16:
    R(2) = 0x666666666666666ull;
    goto L_f02d20;
L_f02d20:
    { uint64_t a_ = LD8((R(1)+0x19ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f02d30; }
    goto L_f02d26;
L_f02d26:
    R(0) = LD64((R(1)+0x20ull));
    { uint64_t a_ = LD64((R(14)+0x28ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f02da3; }
    goto L_f02d30;
L_f02d30:
    { uint64_t a_ = LD64((R(7)+0x340ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f02ed2; }
    goto L_f02d3d;
L_f02d3d:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x28ull);
    R(3) = LD64((R(7)+0x338ull));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x28ull), R(8));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffe4ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffe8ull));
    R(4) -= 8; STS64(R(4), 0xf02d6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(14)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffb7ull);
    x0_ = XLDS((R(5)+0xffffffffffffffb7ull), 16);
    R(8) = R(0);
    ST64((R(0)+0x20ull), R(1));
    R(1) = (R(7)+0x338ull);
    ST64((R(0)), R(3));
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(3));
    ST16((R(0)+0x18ull), (uint64_t)(uint16_t)R(6));
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0xf02d9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; F_7fe790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = 0x1e293e8ull;
    goto L_f02da3;
L_f02da3:
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0xf02da9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_f02caa; }
    goto L_f02daf;
L_f02daf:
    { uint64_t a_ = LD32((R(7)+0x88ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f02ea3; }
    goto L_f02dbb;
L_f02dbb:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD32((R(7)+0x8cull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f02dfd; }
    goto L_f02dc5;
L_f02dc5:
    R(8) = R(6);
    R(2) = R(6);
    goto L_f02dd0;
L_f02dd0:
    R(0) = LD64((R(7)+0x120ull));
    { uint64_t a_ = LD32((R(0)+R(2)+0x54ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f02def; }
    goto L_f02dde;
L_f02dde:
    R(0) = LD64((R(7)+0x180ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    ST32((R(8)+R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_f02def;
L_f02def:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(7)+0x8cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; rt_loop_tick(c, 0xf02dfbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_f02dd0; }
    goto L_f02dfd;
L_f02dfd:
    R(8) = LD64((R(7)+0xa0ull));
    R(9) = R(7);
    R(2) = LD64((R(7)+0x160ull));
    R(1) = (uint32_t)(LD32((R(7)+0x88ull)));
    R(0) = LD64((R(7)+0x368ull));
    x0_ = XLD((R(7)+0x34cull), 4);
    STS64((R(5)+0xffffffffffffffd7ull), R(0));
    R(0) = (R(7)+0x2c8ull);
    STS64((R(5)+0xffffffffffffffdfull), R(0));
    R(0) = LD64((R(7)+0x330ull));
    STS64((R(5)+0xffffffffffffffe7ull), R(0));
    R(0) = LD64((R(7)+0xe0ull));
    STS64((R(5)+0xffffffffffffffefull), R(0));
    R(0) = LD64((R(7)+0x120ull));
    STS64((R(5)+0xffffffffffffffffull), R(0));
    R(0) = LD64((R(7)+0x180ull));
    STS64((R(5)+0xfull), R(0));
    R(0) = LD64((R(7)+0xc0ull));
    STS64((R(5)+0xfffffffffffffff7ull), R(8));
    STS64((R(5)+0x7ull), R(2));
    STS32((R(5)+0x17ull), (uint64_t)(uint32_t)R(1));
    STS64((R(5)+0xffffffffffffffb7ull), R(8));
    R(8) = R(7);
    STS64((R(5)+0xffffffffffffffc7ull), R(2));
    R(2) = (R(5)+0xffffffffffffffb7ull);
    STS32((R(5)+0xffffffffffffffcfull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(5)+0xffffffffffffffd7ull);
    STS64((R(5)+0xffffffffffffffbfull), R(0));
    XSTS((R(5)+0x1full), x0_, 4);
    XSTS((R(4)+0x20ull), x6_, 4);
    ST32((R(7)+0x94ull), (uint64_t)(uint32_t)R(6));
    STS32((R(5)+0x1bull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0xf02ea3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; F_f08ad0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_f02ea3;
L_f02ea3:
    R(15) = LDS64((R(4)+0xf8ull));
    R(14) = LDS64((R(4)+0xf0ull));
    R(3) = LDS64((R(4)+0x100ull));
    x6_ = XLDS((R(4)+0xb0ull), 16);
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; return;
L_f02ed2:
    R(4) -= 8; STS64(R(4), 0xf02ed7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; F_7ff4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; rt_trap(c, 0xf02ed7ull, "int3"); return;
}

void F_f02ee0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_f02ee0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = R(2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = R(8);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(11) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f03080; }
    goto L_f02f00;
L_f02f00:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x80ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f03080; }
    goto L_f02f0c;
L_f02f0c:
    R(3) = LD64((R(1)+0xa0ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    { unsigned n_ = (unsigned)(0x24ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10)+0x2bcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f03080; }
    goto L_f02f34;
L_f02f34:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f03080; }
    goto L_f02f3d;
L_f02f3d:
    R(1) = R(10);
    R(0) = 0x2e8ba2e8ba2e8ba3ull;
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(11)+0xc0ull));
    R(2) = LD64((R(1)+R(0)+0x28ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f02f8a; }
    goto L_f02f78;
L_f02f78:
    { uint64_t a_ = LD64((R(10)+0x28ull)), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f02f83; }
    goto L_f02f7e;
L_f02f7e:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_f02f8a;
L_f02f83:
    R(0) = LD64((R(10)+0x18ull));
    R(2) = LD64((R(0)));
    goto L_f02f8a;
L_f02f8a:
    R(0) = LD64((R(11)+0x360ull));
    R(10) = LD64((R(0)));
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f02fee; }
    goto L_f02fa1;
L_f02fa1:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f03083; }
    goto L_f02fb1;
L_f02fb1:
    R(10) = LD64((R(10)+0x88ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(10)+0xc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f03083; }
    goto L_f02fd3;
L_f02fd3:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f03083; }
    goto L_f02fdc;
L_f02fdc:
    x0_ = XLD((R(10)+0x8cull), 8);
    R(0) = (uint32_t)(LD32((R(10)+0x94ull)));
    goto L_f0304a;
L_f02fee:
    x1_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x24ull), x1_, 4);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f03083; }
    goto L_f0300b;
L_f0300b:
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f03083; }
    goto L_f0301d;
L_f0301d:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(10)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f03083; }
    goto L_f03030;
L_f03030:
    R(2) = (R(1)+0x5cull);
    R(1) = (R(4)+0x30ull);
    R(8) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0xf03043ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_645420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    goto L_f0304a;
L_f0304a:
    XSTS((R(4)+0x20ull), x0_, 8);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x1_ = XLDS((R(4)+0x24ull), 4);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(9);
    XST((R(9)), x0_, 4);
    x0_ = XLDS((R(4)+0x28ull), 4);
    XST((R(9)+0x8ull), x0_, 4);
    XST((R(9)+0x4ull), x1_, 4);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
L_f03080:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f03083;
L_f03083:
    ST64((R(9)+0x4ull), 0x3f800000ull);
    R(0) = R(9);
    ST32((R(9)), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_f030a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_f030a0:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(2)+0x23cull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_f030b8; }
    goto L_f030ac;
L_f030ac:
    { uint64_t a_ = LD32((R(2)+0x28ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_f030b8; }
    goto L_f030b2;
L_f030b2:
    { uint64_t a_ = LD8((R(2)+0x38ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f030bc; }
    goto L_f030b8;
L_f030b8:
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(8));
    goto L_f030bc;
L_f030bc:
    { uint64_t a_ = LD8((R(2)+0x2b8ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f030e7; }
    goto L_f030c5;
L_f030c5:
    R(0) = (uint32_t)(LD32((R(1)+0x354ull)));
    { uint64_t a_ = LD32((R(1)+0x1c0ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f030e7; }
    goto L_f030d3;
L_f030d3:
    R(0) = (uint32_t)(LD32((R(1)+0x218ull)));
    { unsigned n_ = (unsigned)(0x1dull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f030e7; }
    goto L_f030e0;
L_f030e0:
    ST32((R(1)+0x220ull), (uint64_t)(uint32_t)R(8));
    goto L_f030e7;
L_f030e7:
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_f030f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_f030f0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x30ull), 0x540ull);
    R(0) = 0x1dab61aull;
    R(5) = R(1);
    R(1) = LD64(0x21cbb60ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (uint32_t)((R(15)+0x60ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(9) = (uint32_t)((R(15)+0x52ull));
    R(8) = (uint32_t)((R(15)+0x8ull));
    R(4) -= 8; STS64(R(4), 0xf03130ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f03268; }
    goto L_f0313c;
L_f0313c:
    ST32((R(0)), (uint64_t)(uint32_t)R(15));
    ST64((R(0)+0x8ull), R(15));
    ST64((R(0)+0x18ull), R(15));
    ST32((R(0)+0x10ull), 0x52ull);
    ST64((R(0)+0x20ull), 0x1ull);
    ST64((R(0)+0x28ull), R(15));
    ST64((R(0)+0x38ull), R(15));
    ST32((R(0)+0x30ull), 0x52ull);
    ST64((R(0)+0x40ull), 0x1ull);
    ST64((R(0)+0x48ull), R(15));
    STS64((R(4)+0x60ull), R(6));
    STS64((R(4)+0x68ull), R(7));
    STS64((R(4)+0x70ull), R(14));
    R(14) = (uint32_t)(LD32((R(5)+0x8cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(5)+0x80ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    ST32((R(0)), (uint64_t)(uint32_t)R(15));
    R(0) = LD64((R(0)+0x20ull));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f031b0; }
    goto L_f031a4;
L_f031a4:
    R(2) = R(15);
    R(1) = (R(3)+0x8ull);
    R(4) -= 8; STS64(R(4), 0xf031b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_826d40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_f031b0;
L_f031b0:
    R(1) = (uint32_t)((R(14)+0xffffffffffffffffull));
    ST64((R(3)+0x18ull), R(15));
    R(14) = LDS64((R(4)+0x70ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = LD64((R(3)+0x40ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f03211; }
    goto L_f031ff;
L_f031ff:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(3)+0x28ull);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0xf03211ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_742540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_f03211;
L_f03211:
    R(2) = 0x20d9c58ull;
    ST64((R(3)+0x38ull), R(6));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf03224ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_f0d4c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = LD64((R(5)+0x330ull));
    R(6) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0325c; }
    goto L_f03235;
L_f03235:
    R(1) = (R(7)+0x28ull);
    R(4) -= 8; STS64(R(4), 0xf0323eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(7)+0x8ull);
    R(4) -= 8; STS64(R(4), 0xf03247ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x52ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xf0325cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_f0325c;
L_f0325c:
    R(7) = LDS64((R(4)+0x68ull));
    ST64((R(5)+0x330ull), R(3));
    goto L_f03268;
L_f03268:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_f03280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_f03280:
    R(8) = R(2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(10) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f03334; }
    goto L_f03296;
L_f03296:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(1)+0x8cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f03334; }
    goto L_f032a3;
L_f032a3:
    R(11) = LD64((R(1)+0x120ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x24ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(9)+0x5cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f03334; }
    goto L_f032c5;
L_f032c5:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f03334; }
    goto L_f032ca;
L_f032ca:
    { uint64_t a_ = LD32((R(9)+0x5cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(9)+0x5cull), r_);
    }
    R(1) = R(9);
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = 0x2aaaaaaaaaaaaaabull;
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(1) = (uint32_t)(0x1ull);
    R(8) = R(2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST16((R(9)+0x5eull), (uint64_t)(uint16_t)R(0));
    ST32((R(9)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x5cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(9)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x120ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(10)+0x90ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST32((R(2)+R(1)+0x58ull), (uint64_t)(uint32_t)R(0));
    ST32((R(10)+0x90ull), (uint64_t)(uint32_t)R(8));
    goto L_f03334;
L_f03334:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_f03340(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f03340:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff8c8ull);
    { uint64_t a_ = R(4), b_ = 0x810ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(2)+0x48ull), 4);
    R(8) = (R(5)+0x70ull);
    x_MULSS(&x2_, XLD((R(1)+0x154ull), 4));
    R(15) = R(2);
    R(13) = (uint32_t)(LD8((R(1)+0x15cull)));
    R(2) = (R(4)+0x40ull);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(14) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x12_ = XLD((R(1)+0x240ull), 8);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x0_ = x12_;
    x13_ = XLD((R(1)+0x148ull), 4);
    x_ADDSS(&x2_, x13_);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    R(0) = (uint32_t)(LD32((R(1)+0x248ull)));
    R(1) = LD64((R(15)+0x10ull));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    x14_ = XLDS((R(4)+0x38ull), 4);
    x_SUBSS(&x0_, x2_);
    XSTS((R(4)+0x30ull), x12_, 8);
    x1_ = x14_;
    x_SUBSS(&x1_, x2_);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = x12_;
    x_ADDSS(&x0_, x2_);
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = x14_;
    x_ADDSS(&x1_, x2_);
    XSTS((R(4)+0x48ull), x0_, 4);
    XSTS((R(4)+0x4cull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0xf03421ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f0d6d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(14)+0x25cull), 4);
    x_XORPS(&x8_, x8_);
    x2_ = XLD((R(14)+0x258ull), 4);
    x_XORPS(&x9_, x9_);
    x1_ = XLD((R(14)+0x260ull), 4);
    x_XORPS(&x10_, x10_);
    x_MULSS(&x2_, x2_);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1f6d95cull, 4)).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    ST8((R(5)+0x740ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f034d9; }
    goto L_f03473;
L_f03473:
    x9_ = XLD((R(14)+0x25cull), 4);
    x8_ = XLD((R(14)+0x258ull), 4);
    x0_ = x9_;
    x10_ = XLD((R(14)+0x260ull), 4);
    x2_ = x8_;
    x_MULSS(&x2_, x8_);
    x1_ = x10_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f034c2; }
    goto L_f034b9;
L_f034b9:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_f034ca;
L_f034c2:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf034caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f034ca;
L_f034ca:
    x_DIVSS(&x8_, x0_);
    x_DIVSS(&x9_, x0_);
    x_DIVSS(&x10_, x0_);
    goto L_f034d9;
L_f034d9:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f037ed; }
    goto L_f034e6;
L_f034e6:
    XSTS((R(4)+0x7b0ull), x11_, 16);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x11_ = XLDS((R(4)+0x34ull), 4);
    XSTS((R(4)+0x770ull), x15_, 16);
    x15_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0x800ull), x6_, 16);
    XSTS((R(4)+0x7f0ull), x7_, 16);
    goto L_f03520;
L_f03520:
    R(3) = LD64((R(5)+R(7)*8+0x70ull));
    R(0) = R(3);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f03596; }
    goto L_f03539;
L_f03539:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(15)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f037bf; }
    goto L_f0354f;
L_f0354f:
    { uint64_t a_ = LD8((R(1)+0x15cull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f037bf; }
    goto L_f0355c;
L_f0355c:
    x0_ = XLD((R(1)+0x240ull), 8);
    R(0) = (uint32_t)(LD32((R(1)+0x248ull)));
    x7_ = XLD((R(1)+0x148ull), 4);
    XSTS((R(4)+0x40ull), x0_, 8);
    x0_ = XLD((R(1)+0x264ull), 8);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x26cull)));
    XSTS((R(4)+0x30ull), x0_, 8);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    goto L_f03603;
L_f03596:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0372e; }
    goto L_f035a0;
L_f035a0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(15)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)), 8);
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    x1_ = XLD((R(1)+0x24ull), 4);
    XSTS((R(4)+0x40ull), x0_, 8);
    x0_ = XLD((R(1)+0xcull), 8);
    XSTS((R(4)+0x30ull), x0_, 8);
    x0_ = XLD((R(1)+0x2cull), 4);
    x_MULSS(&x0_, x0_);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    x_MULSS(&x1_, x1_);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f035f8; }
    goto L_f035ef;
L_f035ef:
    x_XORPS(&x7_, x7_);
    x_SQRTSS(&x7_, x1_);
    goto L_f03603;
L_f035f8:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0xf03600ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    goto L_f03603;
L_f03603:
    { uint64_t a_ = LD8((R(5)+0x740ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x4_ = XLDS((R(4)+0x48ull), 4);
    x5_ = XLDS((R(4)+0x44ull), 4);
    x6_ = XLDS((R(4)+0x40ull), 4);
    if (CC_E(&F)) { goto L_f03668; }
    goto L_f0361e;
L_f0361e:
    x1_ = x6_;
    x0_ = x8_;
    x_SUBSS(&x1_, x12_);
    x3_ = x5_;
    x_SUBSS(&x3_, x11_);
    x2_ = x4_;
    x_SUBSS(&x2_, x14_);
    x_MULSS(&x0_, x1_);
    x1_ = x10_;
    x_MULSS(&x3_, x9_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x3_, x0_);
    x0_ = x7_;
    x_ADDSS(&x0_, x13_);
    x_ADDSS(&x3_, x1_);
    x_XORPS(&x0_, x15_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_f037bf; }
    goto L_f03668;
L_f03668:
    x0_ = x11_;
    x2_ = x12_;
    x_SUBSS(&x2_, x6_);
    x1_ = x14_;
    x_SUBSS(&x0_, x5_);
    x_SUBSS(&x1_, x4_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f036a5; }
    goto L_f0369c;
L_f0369c:
    x_XORPS(&x6_, x6_);
    x_SQRTSS(&x6_, x2_);
    goto L_f036b0;
L_f036a5:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf036adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    goto L_f036b0;
L_f036b0:
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_SUBSS(&x6_, x7_);
    x2_ = XLDS((R(4)+0x30ull), 4);
    x1_ = XLDS((R(4)+0x34ull), 4);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_SUBSS(&x6_, x13_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f036f0; }
    goto L_f036e7;
L_f036e7:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_f036f8;
L_f036f0:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf036f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f036f8;
L_f036f8:
    x_ADDSS(&x0_, XLD((R(14)+0x154ull), 4));
    x_DIVSS(&x6_, x0_);
    rt_ucomi(&F, x6_.f[0], (XLD((R(15)+0x48ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_f037bf; }
    goto L_f03710;
L_f03710:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    ST64((R(5)+R(0)*8+0x270ull), R(3));
    XST((R(5)+R(0)*8+0x278ull), x6_, 4);
    goto L_f037bf;
L_f0372e:
    R(2) = 0x1ecc780ull;
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0xf0373eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = 0x1dab61aull;
    ST8((R(5)+0xffffffffffffff98ull), 0x1ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x58ull), R(2));
    STS64((R(4)+0x60ull), R(2));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(4)+0x68ull), R(2));
    ST64((R(5)+0xffffffffffffffa0ull), R(1));
    ST32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(1));
    ST64((R(5)+0xffffffffffffffb0ull), R(2));
    ST64((R(5)+0xffffffffffffffb8ull), R(2));
    if (CC_E(&F)) { goto L_f03772; }
    goto L_f0376f;
L_f0376f:
    R(0) = LD64((R(0)));
    goto L_f03772;
L_f03772:
    ST32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(1));
    ST64((R(5)+0xffffffffffffff90ull), R(1));
    R(1) = (R(4)+0x50ull);
    STS64((R(4)+0x50ull), R(0));
    STS64((R(4)+0x70ull), R(2));
    STS32((R(4)+0x78ull), 0x88ull);
    STS32((R(4)+0x7cull), 0xffffffffull);
    ST64((R(5)+0xffffffffffffff80ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0xf037a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(5)+0xffffffffffffffe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f037bf; }
    goto L_f037ab;
L_f037ab:
    R(8) = (uint32_t)(LD32((R(5)+0xffffffffffffffe4ull)));
    R(2) = LD64((R(5)+0xffffffffffffffc0ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xf037bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f037bf;
L_f037bf:
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf037c5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f03520; }
    goto L_f037cb;
L_f037cb:
    x15_ = XLDS((R(4)+0x770ull), 16);
    x11_ = XLDS((R(4)+0x7b0ull), 16);
    x7_ = XLDS((R(4)+0x7f0ull), 16);
    x6_ = XLDS((R(4)+0x800ull), 16);
    goto L_f037ed;
L_f037ed:
    R(0) = (uint32_t)(0x8ull);
    STS8((R(4)+0x20ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (R(5)+0xfffffffffffffff0ull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (R(5)+0x270ull);
    if (CC_G(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    R(8) = (R(5)+0xfffffffffffffff0ull);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(5)+0x270ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xf0382dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f0dde0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(14)+0x160ull);
    R(8) = R(3);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    R(4) -= 8; STS64(R(4), 0xf03840ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x810ull);
    ST32((R(14)+0x1e0ull), (uint64_t)(uint32_t)R(7));
    R(3) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
    R(7) = LD64((R(11)+0x48ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_f03890(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_f03890:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffb68ull);
    { uint64_t a_ = R(4), b_ = 0x558ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)+0x240ull), 4);
    R(7) = R(1);
    x1_ = XLD((R(2)+0x244ull), 4);
    R(14) = R(2);
    R(15) = LD64((R(1)));
    R(6) = R(9);
    R(1) = (uint32_t)(LD32((R(2)+0x28ull)));
    R(12) = R(8);
    R(3) = LD64((R(5)+0x4c0ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    x6_ = XLD((R(2)+0xcull), 4);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x7_ = XLD((R(2)+0x10ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    R(0) = LD64((R(2)+0x18ull));
    x8_ = XLD((R(2)+0x14ull), 4);
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    x0_ = XLD((R(2)+0x248ull), 4);
    R(11) = LD64((R(0)));
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    x0_ = XLD((R(2)+0x240ull), 8);
    XST((R(3)), x0_, 8);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x248ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(2)+0x148ull), 4);
    R(0) = (uint32_t)(LD8((R(2)+0x38ull)));
    R(2) = R(11);
    XST((R(5)+0xffffffffffffff8cull), x1_, 4);
    x1_ = x0_;
    x_MULSS(&x1_, XLDS(0x1f6df0cull, 4));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(15);
    x_MULSS(&x0_, XLDS(0x1f6df00ull, 4));
    ST64((R(5)+0xffffffffffffff98ull), R(11));
    XSTS((R(4)+0x78ull), x1_, 4);
    XST((R(5)+0xffffffffffffff80ull), x1_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x6_, 4);
    XST((R(5)+0xffffffffffffffa4ull), x7_, 4);
    XST((R(5)+0xffffffffffffffa8ull), x8_, 4);
    XSTS((R(4)+0x7cull), x0_, 4);
    STS64((R(4)+0x58ull), R(11));
    ST64((R(9)), R(11));
    ST8((R(5)+0x4b8ull), (uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0xf03998ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f15610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32((R(12)+0x80ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f039f6; }
    goto L_f039a2;
L_f039a2:
    R(0) = (R(4)+0x58ull);
    STS64((R(4)+0x30ull), R(3));
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(4)+0x78ull);
    R(9) = R(12);
    STS8((R(4)+0x20ull), 0x0ull);
    R(2) = (R(5)+0xffffffffffffff88ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xf039caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f17460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(11) = LDS64((R(4)+0x58ull));
    ST64((R(5)+0xffffffffffffff98ull), R(11));
    ST64((R(6)), R(11));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f03b4d; }
    goto L_f039df;
L_f039df:
    x0_ = XLD((R(3)), 8);
    XST((R(14)+0x240ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(14)+0x248ull), (uint64_t)(uint32_t)R(0));
    goto L_f039f6;
L_f039f6:
    { uint64_t a_ = LD8((R(14)+0x2b9ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f03a15; }
    goto L_f03a00;
L_f03a00:
    R(8) = R(3);
    R(2) = R(11);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xf03a0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f0c710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_f03a0e;
L_f03a0e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_f03b4f;
L_f03a15:
    R(13) = (uint32_t)(LD8((R(14)+0x38ull)));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint32_t)(0x8ull);
    ST8((R(5)+0x4c0ull), (uint64_t)(uint8_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(11));
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(14) = (uint32_t)R(14); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f03a8d; }
    goto L_f03a48;
L_f03a48:
    R(12) = (uint32_t)(LD32((R(12)+0x80ull)));
    R(7) = LDS64((R(4)+0x70ull));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    goto L_f03a60;
L_f03a60:
    R(2) = LD64((R(7)+R(11)*8));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xf03a6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f15610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f03a7b; }
    goto L_f03a71;
L_f03a71:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf03a79ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f03a60; }
    goto L_f03a7b;
L_f03a7b:
    R(7) = LD64((R(5)+0x4a0ull));
    R(12) = LD64((R(5)+0x4b0ull));
    R(2) = (uint32_t)(LDS32((R(4)+0x40ull)));
    goto L_f03a8d;
L_f03a8d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf03a90ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f03a0e; }
    goto L_f03a96;
L_f03a96:
    R(1) = (uint32_t)((R(3)+0x1ull));
    R(6) = (uint32_t)((R(1)+0x14ull));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f03b03; }
    goto L_f03aa9;
L_f03aa9:
    R(12) = (uint32_t)(LD32((R(12)+0x80ull)));
    R(13) = (uint32_t)((R(3)+0x1ull));
    R(7) = LDS64((R(4)+0x70ull));
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    goto L_f03ac0;
L_f03ac0:
    R(2) = LD64((R(7)+R(11)*8));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xf03accull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f15610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f03adc; }
    goto L_f03ad1;
L_f03ad1:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f03ae7; }
    goto L_f03adc;
L_f03adc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf03ae5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f03ac0; }
    goto L_f03ae7;
L_f03ae7:
    R(7) = LD64((R(5)+0x4a0ull));
    R(2) = (uint32_t)(LDS32((R(4)+0x40ull)));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(13));
    R(13) = (uint32_t)(LD8((R(5)+0x4c0ull)));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    goto L_f03b03;
L_f03b03:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x48ull), x6_, 4);
    XSTS((R(4)+0x4cull), x7_, 4);
    XSTS((R(4)+0x50ull), x8_, 4);
    XSTS((R(4)+0x60ull), x6_, 4);
    XSTS((R(4)+0x64ull), x7_, 4);
    XSTS((R(4)+0x68ull), x8_, 4);
    ST64((R(5)+0x4a0ull), R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f03c02; }
    goto L_f03b3b;
L_f03b3b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f03b76; }
    goto L_f03b3f;
L_f03b3f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f03b4d; }
    goto L_f03b44;
L_f03b44:
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf03b47ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f03a0e; }
    goto L_f03b4d;
L_f03b4d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_f03b4f;
L_f03b4f:
    R(11) = (R(4)+0x558ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_f03b76:
    R(14) = LD64((R(5)+0x4b0ull));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x30ull), R(0));
    R(8) = (R(4)+0x78ull);
    R(0) = (R(5)+0x4a0ull);
    R(9) = R(14);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (R(5)+0xffffffffffffffa0ull);
    R(1) = R(7);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(12));
    R(4) -= 8; STS64(R(4), 0xf03bacull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f17460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(6) = LD64((R(5)+0x4a0ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f03bcf; }
    goto L_f03bb8;
L_f03bb8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf03bbbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f03b4d; }
    goto L_f03bbd;
L_f03bbd:
    R(15) = LD64((R(5)+0x4a8ull));
    { uint64_t a_ = LD8((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf03bc9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f03b4d; }
    goto L_f03bcb;
L_f03bcb:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf03bcdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f03b4f;
L_f03bcf:
    x0_ = XLDS((R(4)+0x60ull), 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    x1_ = XLDS((R(4)+0x64ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS((R(4)+0x68ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    XSTS((R(4)+0x4cull), x1_, 4);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    goto L_f03dde;
L_f03c02:
    R(6) = LDS64((R(4)+0x70ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(6) = LD64((R(6)+R(0)*8));
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f03dd7; }
    goto L_f03c19;
L_f03c19:
    R(11) = LD64((R(7)));
    R(0) = R(6);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f03dd7; }
    goto L_f03c2d;
L_f03c2d:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f03dd7; }
    goto L_f03c36;
L_f03c36:
    R(0) = R(6);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(11)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f03dd7; }
    goto L_f03c4f;
L_f03c4f:
    R(11) = LD64((R(11)+0x68ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(6);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = LD32((R(9)+R(11)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f03dd7; }
    goto L_f03c6c;
L_f03c6c:
    R(0) = LD64((R(9)+R(11)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f03dd7; }
    goto L_f03c7a;
L_f03c7a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(0)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f03dd7; }
    goto L_f03c83;
L_f03c83:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = LD64((R(9)+R(11)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(14) = (uint32_t)(LD8((R(10)+0x1cull)));
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f03dd7; }
    goto L_f03ca0;
L_f03ca0:
    R(2) = R(12);
    R(8) = (R(5)+0xffffffffffffffd0ull);
    goto L_f03cb0;
L_f03cb0:
    R(0) = (uint32_t)(LD16((R(10)+R(2)*2)));
    R(8) = (R(8)+0xcull);
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(9)+R(11)+0x20ull));
    x0_ = XLD((R(0)+R(1)*4), 8);
    XST((R(8)+0xfffffffffffffff4ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    ST32((R(8)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf03cdbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f03cb0; }
    goto L_f03cdd;
L_f03cdd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f03dd7; }
    goto L_f03ce6;
L_f03ce6:
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 8);
    R(2) = R(14);
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffd8ull)));
    XSTS((R(4)+0x48ull), x0_, 8);
    x2_ = XLDS((R(4)+0x4cull), 4);
    x3_ = XLDS((R(4)+0x48ull), 4);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(4)+0x50ull), 4);
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f03db1; }
    goto L_f03d17;
L_f03d17:
    R(8) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(2), b_ = 0x5ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f03d85; }
    goto L_f03d23;
L_f03d23:
    R(1) = (R(14)+0xfffffffffffffffbull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (R(5)+0xffffffffffffffe4ull);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(8) = (R(1)*4+0x1ull);
    goto L_f03d40;
L_f03d40:
    x_ADDSS(&x3_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x2_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x1_, XLD((R(0)), 4));
    x_ADDSS(&x3_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x2_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x3_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x2_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x1_, XLD((R(0)+0x18ull), 4));
    x_ADDSS(&x3_, XLD((R(0)+0x1cull), 4));
    x_ADDSS(&x2_, XLD((R(0)+0x20ull), 4));
    x_ADDSS(&x1_, XLD((R(0)+0x24ull), 4));
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf03d83ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f03d40; }
    goto L_f03d85;
L_f03d85:
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f03db1; }
    goto L_f03d8a;
L_f03d8a:
    R(0) = (R(8)+R(8)*2);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(5)+0xffffffffffffffd8ull);
    R(1) = (R(1)+R(0)*4);
    goto L_f03d99;
L_f03d99:
    x_ADDSS(&x3_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x2_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x1_, XLD((R(1)), 4));
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf03dafull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f03d99; }
    goto L_f03db1;
L_f03db1:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(14) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_DIVSS(&x3_, x0_);
    x_DIVSS(&x2_, x0_);
    x_DIVSS(&x1_, x0_);
    XSTS((R(4)+0x48ull), x3_, 4);
    XSTS((R(4)+0x4cull), x2_, 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    goto L_f03dd7;
L_f03dd7:
    R(14) = LD64((R(5)+0x4b0ull));
    goto L_f03dde;
L_f03dde:
    R(2) = LD64((R(5)+0xffffffffffffff98ull));
    R(0) = (R(4)+0x48ull);
    STS64((R(4)+0x28ull), R(14));
    R(9) = (R(5)+0xffffffffffffff88ull);
    R(8) = R(6);
    STS64((R(4)+0x20ull), R(0));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xf03e00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f17a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f04034; }
    goto L_f03e0f;
L_f03e0f:
    R(2) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1dull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f04034; }
    goto L_f03e1f;
L_f03e1f:
    R(11) = LD64((R(7)));
    R(2) = LD64((R(7)+0x28ull));
    R(1) = R(11);
    R(4) -= 8; STS64(R(4), 0xf03e2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f12f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f04028; }
    goto L_f03e36;
L_f03e36:
    R(2) = LD64((R(7)+0x30ull));
    R(1) = R(11);
    R(4) -= 8; STS64(R(4), 0xf03e42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f12f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f04028; }
    goto L_f03e4a;
L_f03e4a:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_f03e50;
L_f03e50:
    R(9) = LD64((R(7)+0xf0ull));
    { uint64_t a_ = LD32((R(9)+0x20ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f03ffc; }
    goto L_f03e61;
L_f03e61:
    R(0) = LD64((R(9)));
    R(10) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(3) = R(12);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(15) = LD64((R(0)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x20ull)));
    R(1) = R(0);
    R(2) = (uint32_t)((R(0)+0xffffffffffffffffull));
    ST32((R(9)+0x20ull), (uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(9)));
    R(6) = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f03ee2; }
    goto L_f03e94;
L_f03e94:
    R(2) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(9)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f03ebb; }
    goto L_f03e9e;
L_f03e9e:
    R(1) = LD64((R(9)));
    R(0) = LD64((R(1)+R(8)*8));
    R(1) = LD64((R(1)+R(8)*8+0x8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x10ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_f03ebb; }
    goto L_f03eb5;
L_f03eb5:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    goto L_f03ebb;
L_f03ebb:
    R(1) = LD64((R(9)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(10) = (uint32_t)((R(10)*2+0x1ull));
    R(0) = LD64((R(1)+R(8)*8));
    ST64((R(1)+R(3)*8), R(0));
    R(3) = R(8);
    R(8) = (R(8)*2+0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(9)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf03ee0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f03e94; }
    goto L_f03ee2;
L_f03ee2:
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f03f2e; }
    goto L_f03ef2;
L_f03ef2:
    x1_ = XLD((R(6)+0x10ull), 4);
    goto L_f03f00;
L_f03f00:
    R(8) = LD64((R(9)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(10) = LD64((R(8)+R(1)*8));
    x0_ = XLD((R(10)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_f03f2e; }
    goto L_f03f15;
L_f03f15:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST64((R(8)+R(0)*8), R(10));
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf03f2cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f03f00; }
    goto L_f03f2e;
L_f03f2e:
    R(0) = LD64((R(9)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    ST64((R(0)+R(1)*8), R(6));
    { uint64_t a_ = LD32((R(15)+0x14ull)), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(15)+0x14ull), r_);
    }
    { uint64_t a_ = LD32((R(15)+0x14ull)), b_ = 0x80000000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(15)+0x14ull), r_);
    }
    R(6) = LD64((R(15)+0x18ull));
    R(11) = (uint32_t)(LD32((R(15)+0x14ull)));
    { uint64_t a_ = R(6), b_ = LD64((R(7)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f04012; }
    goto L_f03f5a;
L_f03f5a:
    R(3) = LD64((R(7)));
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf03f68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f12f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f04028; }
    goto L_f03f70;
L_f03f70:
    R(14) = R(12);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_f03fa6; }
    goto L_f03f7c;
L_f03f7c:
    R(0) = LD64((R(7)+0xe8ull));
    R(2) = (uint32_t)((R(11)+0xffffffffffffffffull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = R(3);
    { uint64_t a_ = R(2), b_ = LD64((R(0)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(14) = LD64((R(2)+0x18ull));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0xf03f9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f12f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f04028; }
    goto L_f03fa6;
L_f03fa6:
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf03fb1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f15550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f03fef; }
    goto L_f03fb9;
L_f03fb9:
    goto L_f03fc0;
L_f03fc0:
    R(9) = R(6);
    STS64((R(4)+0x20ull), R(15));
    R(8) = R(14);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xf03fd6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f17e10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f03fef; }
    goto L_f03fdf;
L_f03fdf:
    R(3) = R(0);
    R(0) = LD64((R(7)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(0)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf03fedull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f03fc0; }
    goto L_f03fef;
L_f03fef:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf03ff6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f03e50; }
    goto L_f03ffc;
L_f03ffc:
    R(0) = LD64((R(7)+0xf0ull));
    { uint64_t a_ = LD32((R(0)+0x20ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0400d; }
    goto L_f04009;
L_f04009:
    ST8((R(7)+0xbull), 0x40ull);
    goto L_f0400d;
L_f0400d:
    R(2) = (uint32_t)(LD32((R(7)+0x8ull)));
    goto L_f04034;
L_f04012:
    R(2) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST64((R(7)+0x10ull), R(15));
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)(0x1eull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = (uint32_t)(v_ | (1ull << n_));
    }
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(2));
    goto L_f04034;
L_f04028:
    ST32((R(7)+0x8ull), 0x80000000ull);
    R(2) = (uint32_t)(0x80000000ull);
    goto L_f04034;
L_f04034:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0410b; }
    goto L_f04044;
L_f04044:
    R(1) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f04071; }
    goto L_f04050;
L_f04050:
    x_XORPS(&x0_, x0_);
    R(2) = (uint32_t)(0x80000000ull);
    XST((R(7)+0x8ull), x0_, 16);
    XST((R(7)+0x18ull), x0_, 16);
    XST((R(7)+0x28ull), x0_, 16);
    XST((R(7)+0x38ull), x0_, 16);
    XST((R(7)+0x48ull), x0_, 16);
    goto L_f0410b;
L_f04071:
    R(0) = LD64((R(7)+0x30ull));
    { uint64_t a_ = LD64((R(7)+0x28ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f04086; }
    goto L_f0407b;
L_f0407b:
    R(15) = (uint32_t)(0x1ull);
    goto L_f04102;
L_f04086:
    R(8) = LD64((R(7)+0x10ull));
    { uint64_t a_ = LD64((R(8)+0x18ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f04096; }
    goto L_f04090;
L_f04090:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(1));
    goto L_f04096;
L_f04096:
    R(1) = R(12);
    goto L_f040a0;
L_f040a0:
    R(9) = (uint32_t)(LD32((R(8)+0x14ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_f040b3; }
    goto L_f040ae;
L_f040ae:
    R(2) = R(12);
    goto L_f040c5;
L_f040b3:
    R(2) = (uint32_t)((R(0)+0xffffffffffffffffull));
    R(0) = LD64((R(7)+0xe8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(0)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_f040c5;
L_f040c5:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f040cf; }
    goto L_f040ca;
L_f040ca:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_f040e0;
L_f040cf:
    R(0) = LD64((R(7)+0xe8ull));
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_f040e0;
L_f040e0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)+0x14ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(8);
    R(8) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf040fcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f040a0; }
    goto L_f040fe;
L_f040fe:
    ST64((R(7)+0x18ull), R(1));
    goto L_f04102;
L_f04102:
    R(2) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_f0410b;
L_f0410b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf04112ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f03b4d; }
    goto L_f04118;
L_f04118:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f041c5; }
    goto L_f04125;
L_f04125:
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f04136; }
    goto L_f0412f;
L_f0412f:
    R(2) = (uint32_t)(0x80000000ull);
    goto L_f041ae;
L_f04136:
    R(0) = LD64((R(7)+0x28ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0414f; }
    goto L_f04143;
L_f04143:
    ST64((R(5)+0x20ull), R(0));
    R(8) = (uint32_t)(0x1ull);
    goto L_f041a6;
L_f0414f:
    R(1) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0415f; }
    goto L_f04158;
L_f04158:
    R(2) = (uint32_t)(0x80000000ull);
    goto L_f041c5;
L_f0415f:
    R(2) = R(12);
    goto L_f04170;
L_f04170:
    R(0) = LD64((R(1)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST64((R(5)+R(2)*8+0x20ull), R(0));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f041a6; }
    goto L_f04188;
L_f04188:
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_f041a6; }
    goto L_f04192;
L_f04192:
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    R(0) = LD64((R(7)+0xe8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf041a4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f04170; }
    goto L_f041a6;
L_f041a6:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)(0x40ffffffull);
    goto L_f041ae;
L_f041ae:
    x_XORPS(&x0_, x0_);
    XST((R(7)+0x8ull), x0_, 16);
    XST((R(7)+0x18ull), x0_, 16);
    XST((R(7)+0x28ull), x0_, 16);
    XST((R(7)+0x38ull), x0_, 16);
    XST((R(7)+0x48ull), x0_, 16);
    goto L_f041c5;
L_f041c5:
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf041caull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f03b4d; }
    goto L_f041d0;
L_f041d0:
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    R(3) = R(12);
    R(13) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(5)+0xffffffffffffffb0ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffffb8ull), 0x1ull);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    ST64((R(5)+0xffffffffffffffc0ull), R(12));
    ST64((R(5)+0xffffffffffffffc8ull), 0x1ull);
    R(6) = (uint32_t)((R(0)+R(15)));
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0421d; }
    goto L_f04207;
L_f04207:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0xf04219ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_61b3f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = LD64((R(5)+0xffffffffffffffb0ull));
    goto L_f0421d;
L_f0421d:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(2) = (R(5)+0x20ull);
    R(1) = R(3);
    ST64((R(5)+0xffffffffffffffc0ull), R(14));
    R(15) = (R(0)*8);
    R(8) = R(15);
    R(4) -= 8; STS64(R(4), 0xf0423bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f04261; }
    goto L_f04244;
L_f04244:
    R(8) = R(1);
    R(1) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (R(1)+R(13)*8);
    R(1) = (R(3)+R(15));
    R(4) -= 8; STS64(R(4), 0xf04261ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_f04261;
L_f04261:
    R(15) = LD64((R(5)+0x4a8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f0429f; }
    goto L_f0426d;
L_f0426d:
    { uint64_t a_ = LD8((R(15)+0x15dull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0429f; }
    goto L_f04277;
L_f04277:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    R(2) = LD64((R(3)+R(0)*8+0xfffffffffffffff8ull));
    { uint64_t a_ = LD64((R(15)+0x28ull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f04292; }
    goto L_f04285;
L_f04285:
    R(1) = LD64((R(15)+0x28ull));
    R(0) = LD64((R(15)+0x18ull));
    R(12) = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull));
    goto L_f04292;
L_f04292:
    { uint64_t a_ = R(12), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0429f; }
    goto L_f04297;
L_f04297:
    { uint64_t a_ = LD8((R(15)+0x2baull)), b_ = 0x20ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(15)+0x2baull), r_);
    }
    goto L_f0429f;
L_f0429f:
    R(0) = LD64((R(15)+0x30ull));
    R(2) = (uint32_t)((R(6)+0xfull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x10ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f042c6; }
    goto L_f042b4;
L_f042b4:
    R(9) = (uint32_t)(0x8ull);
    R(1) = (R(15)+0x18ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0xf042c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_f042c6;
L_f042c6:
    x0_ = XLDS((R(4)+0x60ull), 8);
    R(8) = (R(3)+R(14)*8);
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    R(1) = (R(15)+0x18ull);
    XST((R(15)+0xcull), x0_, 8);
    R(2) = R(3);
    ST32((R(15)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xf042eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7424e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LD8((R(5)+0x4b8ull)));
    R(9) = (R(4)+0x60ull);
    ST8((R(15)+0x38ull), 0x1ull);
    R(2) = (R(15)+0xcull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(1) = R(7);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(15)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(15)+0x28ull));
    R(8) = LD64((R(15)+0x18ull));
    R(8) = LD64((R(8)+R(0)*8+0xfffffffffffffff8ull));
    R(4) -= 8; STS64(R(4), 0xf0431cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f170b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0xf04325ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf04327ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f03b4f;
}

void F_f04330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_f04330:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(1);
    ST32((R(1)+0x290ull), (uint64_t)(uint32_t)R(6));
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    x0_ = XLD((R(1)+0xcull), 8);
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x18ull));
    R(8) = LD64((R(1)+0x28ull));
    R(2) = R(0);
    R(0) = LD64((R(0)+R(8)*8+0xfffffffffffffff8ull));
    ST64((R(2)), R(0));
    R(0) = LD64((R(1)+0x30ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f0438b; }
    goto L_f0437a;
L_f0437a:
    R(2) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0xf0438bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_61b3f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_f0438b;
L_f0438b:
    ST64((R(3)+0x28ull), 0x1ull);
    x0_ = XLD((R(3)), 8);
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = LD8((R(3)+0x2baull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(3)+0x2baull), r_);
    }
    XST((R(3)+0x240ull), x0_, 8);
    ST32((R(3)+0x248ull), (uint64_t)(uint32_t)R(0));
    ST64((R(3)+0x264ull), R(6));
    ST32((R(3)+0x26cull), (uint64_t)(uint32_t)R(6));
    ST64((R(3)+0x58ull), R(6));
    ST32((R(3)+0x60ull), (uint64_t)(uint32_t)R(6));
    ST32((R(3)+0x144ull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0x48ull), 0x7f7fffffull);
    ST32((R(3)+0x4cull), 0x7f7fffffull);
    ST32((R(3)+0x50ull), 0x7f7fffffull);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_f043f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_f043f0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x23cull)));
    XSTS((R(4)+0x20ull), x6_, 16);
    x6_ = x1_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f04444; }
    goto L_f04407;
L_f04407:
    x2_ = XLD((R(1)+0xcull), 4);
    x_SUBSS(&x2_, XLD((R(1)+0x240ull), 4));
    x0_ = XLD((R(1)+0x10ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+0x244ull), 4));
    x1_ = XLD((R(1)+0x14ull), 4);
    x_SUBSS(&x1_, XLD((R(1)+0x248ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    goto L_f04499;
L_f04444:
    { uint64_t a_ = LD8((R(0)+R(1)+0x237ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f044c5; }
    goto L_f0444e;
L_f0444e:
    R(0) = (R(0)+R(0)*2);
    x1_ = XLD((R(1)+R(0)*4+0x1fcull), 4);
    x2_ = XLD((R(1)+R(0)*4+0x200ull), 4);
    x_SUBSS(&x2_, XLD((R(1)+0x244ull), 4));
    x_SUBSS(&x1_, XLD((R(1)+0x240ull), 4));
    x0_ = XLD((R(1)+R(0)*4+0x204ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+0x248ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    goto L_f04499;
L_f04499:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f044b9; }
    goto L_f044a1;
L_f044a1:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x_MINSS(&x6_, x0_);
    x0_ = x6_;
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
L_f044b9:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf044c1ull); c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x_MINSS(&x6_, x0_);
    goto L_f044c5;
L_f044c5:
    x0_ = x6_;
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_f044e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_f044e0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(8)+0x4ull), 4);
    R(3) = R(1);
    x5_ = XLD((R(8)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = x3_;
    x3_ = XLD((R(8)), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = x3_;
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = x4_;
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = x5_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(2)), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x_SUBSS(&x7_, x10_);
    x11_ = XLD((R(2)+0x4ull), 4);
    x_SUBSS(&x8_, x11_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x9_, x12_);
    x2_ = x7_;
    x_MULSS(&x2_, x7_);
    x0_ = x8_;
    x_MULSS(&x0_, x8_);
    x1_ = x9_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_f0458b; }
    goto L_f0457b;
L_f0457b:
    XST((R(1)), x3_, 4);
    XST((R(1)+0x4ull), x4_, 4);
    XST((R(1)+0x8ull), x5_, 4);
    goto L_f045d6;
L_f0458b:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f0459c; }
    goto L_f04593;
L_f04593:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_f045a4;
L_f0459c:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf045a4ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f045a4;
L_f045a4:
    x_DIVSS(&x6_, x0_);
    x_MULSS(&x7_, x6_);
    x_MULSS(&x8_, x6_);
    x_MULSS(&x9_, x6_);
    x_ADDSS(&x10_, x7_);
    x_ADDSS(&x11_, x8_);
    x_ADDSS(&x12_, x9_);
    XST((R(3)), x10_, 4);
    XST((R(3)+0x4ull), x11_, 4);
    XST((R(3)+0x8ull), x12_, 4);
    goto L_f045d6;
L_f045d6:
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x90ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(0) = R(3);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_f04610(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_f04610:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x40ull), x6_, 16);
    R(3) = R(1);
    x6_ = XLD((R(8)), 4);
    x_SUBSS(&x6_, XLD((R(2)), 4));
    XSTS((R(4)+0x30ull), x7_, 16);
    x7_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x7_, XLD((R(2)+0x4ull), 4));
    XSTS((R(4)+0x20ull), x8_, 16);
    x8_ = XLD((R(8)+0x8ull), 4);
    x2_ = x6_;
    x_SUBSS(&x8_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x2_, x6_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_f04683; }
    goto L_f04670;
L_f04670:
    if (CC_NE(&F)) { goto L_f04683; }
    goto L_f04672;
L_f04672:
    XST((R(1)), x6_, 4);
    XST((R(1)+0x4ull), x7_, 4);
    XST((R(1)+0x8ull), x8_, 4);
    goto L_f046c1;
L_f04683:
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f04691; }
    goto L_f04688;
L_f04688:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_f04699;
L_f04691:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf04699ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_f04699;
L_f04699:
    x1_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x7_, x1_);
    x_MULSS(&x8_, x1_);
    XST((R(3)), x6_, 4);
    XST((R(3)+0x4ull), x7_, 4);
    XST((R(3)+0x8ull), x8_, 4);
    goto L_f046c1;
L_f046c1:
    x6_ = XLDS((R(4)+0x40ull), 16);
    R(0) = R(3);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x8_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_f046e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_f046e0:
    R(0) = R(4);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x18ull)));
    R(12) = R(8);
    R(14) = R(2);
    R(6) = R(1);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0497b; }
    goto L_f04704;
L_f04704:
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0xffffffffffffffd8ull), R(13));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(13));
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    goto L_f04730;
L_f04730:
    R(0) = LD64((R(6)+0x10ull));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(3)*4)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD8((R(0)+0x2b9ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f04761; }
    goto L_f0474b;
L_f0474b:
    { uint64_t a_ = LD8((R(0)+0x15dull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f04761; }
    goto L_f04754;
L_f04754:
    R(2) = R(14);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0xf0475full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f03340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_f04768;
L_f04761:
    ST32((R(0)+0x1e0ull), (uint64_t)(uint32_t)R(13));
    goto L_f04768;
L_f04768:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf0476eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f04730; }
    goto L_f04770;
L_f04770:
    x7_ = XLDS(0x1f6da9cull, 4);
    R(7) = R(13);
    x8_ = XLDS(0x1f6da20ull, 4);
    XSTS((R(4)+0x60ull), x6_, 16);
    goto L_f04790;
L_f04790:
    R(0) = LD64((R(6)+0x10ull));
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(7)*4)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(5), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(3)+0x2b9ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f04942; }
    goto L_f047af;
L_f047af:
    { uint64_t a_ = LD8((R(3)+0x15dull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f04942; }
    goto L_f047bc;
L_f047bc:
    x6_ = XLD((R(3)+0x154ull), 4);
    x_MULSS(&x6_, XLD((R(14)+0x48ull), 4));
    x_MULSS(&x6_, x7_);
    x_ADDSS(&x6_, XLD((R(3)+0x148ull), 4));
    { uint64_t a_ = LD32((R(3)+0x23cull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0481d; }
    goto L_f047df;
L_f047df:
    { uint64_t a_ = LD8((R(3)+0x238ull)), b_ = 0x6ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x0_ = XLD((R(3)+0x208ull), 8);
    R(0) = (uint32_t)(LD32((R(3)+0x210ull)));
    XSTS((R(4)+0x30ull), x0_, 8);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    if (CC_NE(&F)) { goto L_f0482f; }
    goto L_f04800;
L_f04800:
    R(2) = LD64((R(3)+0x28ull));
    x3_ = x6_;
    x_MULSS(&x3_, x8_);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f048b8; }
    goto L_f04815;
L_f04815:
    R(0) = R(13);
    goto L_f048bf;
L_f0481d:
    x0_ = XLD((R(3)+0xcull), 8);
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    XSTS((R(4)+0x30ull), x0_, 8);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    goto L_f0482f;
L_f0482f:
    x0_ = XLDS((R(4)+0x34ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x244ull), 4));
    x2_ = XLDS((R(4)+0x30ull), 4);
    x_SUBSS(&x2_, XLD((R(3)+0x240ull), 4));
    x1_ = XLDS((R(4)+0x38ull), 4);
    x_SUBSS(&x1_, XLD((R(3)+0x248ull), 4));
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f0487e; }
    goto L_f04875;
L_f04875:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_f04886;
L_f0487e:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf04886ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_f04886;
L_f04886:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf04889ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f04800; }
    goto L_f0488f;
L_f0488f:
    ST32((R(3)+0x48ull), 0x7f7fffffull);
    ST32((R(3)+0x4cull), 0x7f7fffffull);
    ST32((R(3)+0x50ull), 0x7f7fffffull);
    ST64((R(3)+0x58ull), R(13));
    ST32((R(3)+0x60ull), (uint64_t)(uint32_t)R(13));
    ST32((R(3)+0x144ull), (uint64_t)(uint32_t)R(13));
    goto L_f04942;
L_f048b8:
    R(0) = LD64((R(3)+0x18ull));
    R(0) = LD64((R(0)));
    goto L_f048bf;
L_f048bf:
    { uint64_t a_ = LD64((R(3)+0x58ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f04909; }
    goto L_f048c5;
L_f048c5:
    x2_ = XLD((R(3)+0x48ull), 4);
    x_SUBSS(&x2_, XLD((R(3)+0x240ull), 4));
    x0_ = XLD((R(3)+0x4cull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x244ull), 4));
    x1_ = XLD((R(3)+0x50ull), 4);
    x_SUBSS(&x1_, XLD((R(3)+0x248ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_f04942; }
    goto L_f04909;
L_f04909:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(5), (int64_t)0x88ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0491e; }
    goto L_f04919;
L_f04919:
    R(2) = R(13);
    goto L_f04925;
L_f0491e:
    R(0) = LD64((R(3)+0x18ull));
    R(2) = LD64((R(0)));
    goto L_f04925;
L_f04925:
    STS64((R(4)+0x28ull), R(1));
    R(8) = (R(3)+0x240ull);
    R(1) = (R(3)+0x48ull);
    STS64((R(4)+0x20ull), R(12));
    x3_ = x6_;
    R(4) -= 8; STS64(R(4), 0xf04942ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f09190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_f04942;
L_f04942:
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf04948ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f04790; }
    goto L_f0494e;
L_f0494e:
    x8_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(13) = LDS64((R(4)+0x70ull));
    R(7) = LDS64((R(4)+0xb0ull));
    R(5) = LDS64((R(4)+0xa8ull));
    R(3) = LDS64((R(4)+0xa0ull));
    goto L_f0497b;
L_f0497b:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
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
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_f04990(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_f04990:
    R(11) = R(4);
    ST64((R(11)+0x10ull), R(2));
    ST64((R(11)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xfffffffffffffed8ull);
    { uint64_t a_ = R(4), b_ = 0x218ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x18ull)));
    R(15) = R(8);
    STS64((R(4)+0x60ull), R(0));
    R(8) = R(2);
    R(2) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f04d8b; }
    goto L_f049c7;
L_f049c7:
    ST64((R(11)+0x18ull), R(3));
    ST64((R(11)+0xffffffffffffffd8ull), R(12));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(11)+0xffffffffffffff98ull), x8_, 16);
    x8_ = XLDS(0x1f6db68ull, 4);
    XST((R(11)+0xffffffffffffff88ull), x9_, 16);
    x9_ = XLDS(0x1f6db88ull, 4);
    XST((R(11)+0xffffffffffffff78ull), x10_, 16);
    x10_ = XLDS(0x1f6d8f0ull, 4);
    ST64((R(11)+0xffffffffffffffe8ull), R(6));
    ST64((R(11)+0xffffffffffffffe0ull), R(7));
    ST64((R(11)+0xffffffffffffffd0ull), R(13));
    ST64((R(11)+0xffffffffffffffc8ull), R(14));
    XST((R(11)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x7_, 16);
    goto L_f04a20;
L_f04a20:
    R(0) = LD64((R(2)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(12)*4)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = LD64((R(2))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(3)+0x2b9ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f04d22; }
    goto L_f04a3f;
L_f04a3f:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x88ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(14) = r_;
    }
    R(13) = (R(3)+0x208ull);
    STS64((R(4)+0x30ull), R(15));
    { uint64_t a_ = R(14), b_ = LD64((R(8)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(6) = (R(3)+0x23cull);
    R(8) = (R(3)+0x238ull);
    STS64((R(4)+0x20ull), R(6));
    R(9) = (R(3)+0x1e8ull);
    R(2) = R(13);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf04a7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_f0c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f04ae0; }
    goto L_f04a86;
L_f04a86:
    { uint64_t a_ = LD8((R(3)+0x38ull)), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(3)+0x38ull), r_);
    }
    R(0) = (R(5)+0xffffffffffffff90ull);
    R(9) = (R(5)+0x148ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = R(14);
    ST64((R(5)+0x148ull), 0x0ull);
    R(2) = R(3);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xf04ab3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_f03890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f04ae0; }
    goto L_f04ab7;
L_f04ab7:
    STS64((R(4)+0x30ull), R(15));
    R(9) = (R(3)+0x1e8ull);
    R(8) = (R(3)+0x238ull);
    STS64((R(4)+0x20ull), R(6));
    R(2) = R(13);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf04adaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_f0c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD8((R(3)+0x38ull)), b_ = 0xfbull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(3)+0x38ull), r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_f04ae0;
L_f04ae0:
    R(6) = (uint32_t)(LD32((R(6))));
    R(1) = (R(3)+0x240ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x20ull), R(3));
    R(9) = R(13);
    R(8) = (R(3)+0x238ull);
    R(4) -= 8; STS64(R(4), 0xf04affull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_f08130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    XST((R(3)+0x288ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f04d14; }
    goto L_f04b0f;
L_f04b0f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f04b86; }
    goto L_f04b14;
L_f04b14:
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f04b25; }
    goto L_f04b1c;
L_f04b1c:
    { uint64_t a_ = LD8((R(3)+0x38ull)), b_ = 0xfeull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(3)+0x38ull), r_);
    }
    goto L_f04d14;
L_f04b25:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f04b86; }
    goto L_f04b2a;
L_f04b2a:
    x1_ = XLD((R(13)), 8);
    x2_ = XLD((R(3)), 4);
    x0_ = x1_;
    x3_ = XLD((R(3)+0x4ull), 4);
    x_SUBSS(&x2_, x1_);
    R(0) = (uint32_t)(LD32((R(13)+0x8ull)));
    XSTS((R(4)+0x50ull), x1_, 8);
    x1_ = XLD((R(3)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 85);
    x_SUBSS(&x3_, x0_);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    x_SUBSS(&x1_, XLDS((R(4)+0x58ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x10_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_f04d14; }
    goto L_f04b7f;
L_f04b7f:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f04ca5;
L_f04b86:
    x1_ = XLD((R(3)+0x214ull), 8);
    x2_ = XLD((R(3)), 4);
    x0_ = x1_;
    x3_ = XLD((R(3)+0x4ull), 4);
    x_SUBSS(&x2_, x1_);
    R(0) = (uint32_t)(LD32((R(3)+0x21cull)));
    XSTS((R(4)+0x50ull), x1_, 8);
    x1_ = XLD((R(3)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 85);
    x_SUBSS(&x3_, x0_);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    x_SUBSS(&x1_, XLDS((R(4)+0x58ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x10_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_f04d14; }
    goto L_f04bdf;
L_f04bdf:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64((R(3)+0x28ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f04beb; }
    goto L_f04be7;
L_f04be7:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_f04bf2;
L_f04beb:
    R(0) = LD64((R(3)+0x18ull));
    R(7) = LD64((R(0)));
    goto L_f04bf2;
L_f04bf2:
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(6));
    R(0) = (R(4)+0x68ull);
    STS64((R(4)+0x38ull), R(6));
    R(9) = (R(4)+0x50ull);
    STS64((R(4)+0x30ull), R(6));
    R(8) = R(3);
    STS64((R(4)+0x28ull), R(0));
    R(2) = R(7);
    R(1) = R(15);
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0xf04c22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_f1a420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x7_ = XLDS((R(4)+0x78ull), 4);
    rt_ucomi(&F, x9_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_f04d14; }
    goto L_f04c32;
L_f04c32:
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(6));
    R(0) = (R(4)+0x68ull);
    STS64((R(4)+0x38ull), R(6));
    R(9) = R(13);
    STS64((R(4)+0x30ull), R(6));
    R(8) = R(3);
    STS64((R(4)+0x28ull), R(0));
    R(2) = R(7);
    R(1) = R(15);
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0xf04c60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_f1a420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = LD64((R(3)+0x1e8ull));
    R(0) = (R(4)+0x68ull);
    x6_ = XLDS((R(4)+0x78ull), 4);
    R(9) = (R(4)+0x50ull);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(6));
    R(8) = R(13);
    STS64((R(4)+0x38ull), R(6));
    R(1) = R(15);
    STS64((R(4)+0x30ull), R(6));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0xf04c9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_f1a420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_ADDSS(&x6_, XLDS((R(4)+0x78ull), 4));
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_f04d14; }
    goto L_f04ca5;
L_f04ca5:
    R(2) = LD64((R(3)+0x18ull));
    R(0) = (R(5)+0x148ull);
    STS32((R(4)+0x40ull), 0x20ull);
    R(9) = (R(4)+0x50ull);
    STS64((R(4)+0x38ull), R(0));
    R(8) = R(3);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    ST32((R(5)+0x148ull), (uint64_t)(uint32_t)R(6));
    R(2) = LD64((R(2)));
    R(1) = R(15);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0x68ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0xf04ceeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_f1a420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = (uint32_t)(LD32((R(5)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f04d14; }
    goto L_f04cfb;
L_f04cfb:
    x0_ = XLDS((R(4)+0x68ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_f04d14; }
    goto L_f04d07;
L_f04d07:
    R(2) = (R(5)+0xffffffffffffffa0ull);
    R(1) = (R(3)+0x18ull);
    R(4) -= 8; STS64(R(4), 0xf04d14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_eea600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_f04d14;
L_f04d14:
    R(2) = LD64((R(5)+0x130ull));
    R(8) = LD64((R(5)+0x138ull));
    goto L_f04d22;
L_f04d22:
    { uint64_t a_ = R(12), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(12), b_ = LDS64((R(4)+0x60ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xf04d2aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_f04a20; }
    goto L_f04d30;
L_f04d30:
    x10_ = XLDS((R(4)+0x1a0ull), 16);
    x9_ = XLDS((R(4)+0x1b0ull), 16);
    x8_ = XLDS((R(4)+0x1c0ull), 16);
    x7_ = XLDS((R(4)+0x1d0ull), 16);
    x6_ = XLDS((R(4)+0x1e0ull), 16);
    R(14) = LDS64((R(4)+0x1f0ull));
    R(13) = LDS64((R(4)+0x1f8ull));
    R(12) = LDS64((R(4)+0x200ull));
    R(7) = LDS64((R(4)+0x208ull));
    R(6) = LDS64((R(4)+0x210ull));
    R(3) = LDS64((R(4)+0x240ull));
    goto L_f04d8b;
L_f04d8b:
    { uint64_t a_ = R(4), b_ = 0x218ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_f04da0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_f04da0:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(8));
    ST64((R(11)+0x10ull), R(2));
    ST64((R(11)+0x8ull), R(1));
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x18ull)));
    R(10) = R(8);
    XST((R(11)+0xffffffffffffffb8ull), x6_, 16);
    x6_ = x3_;
    STS64((R(4)+0x50ull), R(0));
    R(9) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0524e; }
    goto L_f04dd6;
L_f04dd6:
    ST64((R(11)+0xfffffffffffffff8ull), R(5));
    ST64((R(11)+0xfffffffffffffff0ull), R(6));
    ST64((R(11)+0xffffffffffffffe0ull), R(12));
    ST64((R(11)+0xffffffffffffffd0ull), R(14));
    ST64((R(11)+0xffffffffffffffc8ull), R(15));
    XST((R(11)+0xffffffffffffffa8ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(11)+0xffffffffffffff98ull), x8_, 16);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x8_ = XLDS(0x1f6dcecull, 4);
    STS64((R(4)+0x108ull), R(3));
    STS64((R(4)+0xd0ull), R(7));
    STS64((R(4)+0xf8ull), R(11));
    STS64((R(4)+0xc0ull), R(13));
    goto L_f04e30;
L_f04e30:
    R(8) = LD64((R(9)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(11)*4)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = LD64((R(9))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(2) = (uint32_t)(LD8((R(6)+0x2b9ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f051e7; }
    goto L_f04e52;
L_f04e52:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x23cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f04f15; }
    goto L_f04e61;
L_f04e61:
    { uint64_t a_ = LD8((R(1)+R(6)+0x237ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f04f15; }
    goto L_f04e6f;
L_f04e6f:
    x2_ = XLD((R(6)+0x148ull), 4);
    R(0) = (R(1)+R(1)*2);
    x3_ = XLD((R(6)+R(0)*4+0x1fcull), 4);
    x_SUBSS(&x3_, XLD((R(6)+0x240ull), 4));
    x0_ = XLD((R(6)+R(0)*4+0x200ull), 4);
    x_SUBSS(&x0_, XLD((R(6)+0x244ull), 4));
    x1_ = XLD((R(6)+R(0)*4+0x204ull), 4);
    x_SUBSS(&x1_, XLD((R(6)+0x248ull), 4));
    x_MULSS(&x3_, x3_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x2_, x8_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_f04f0c; }
    goto L_f04ed0;
L_f04ed0:
    x0_ = XLD((R(6)+0x268ull), 4);
    x2_ = XLD((R(6)+0x264ull), 4);
    x1_ = XLD((R(6)+0x26cull), 4);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_f04f15; }
    goto L_f04f0c;
L_f04f0c:
    ST8((R(6)+0x2b9ull), 0x3ull);
    goto L_f04f21;
L_f04f15:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f04f21; }
    goto L_f04f1a;
L_f04f1a:
    ST8((R(6)+0x2b9ull), 0x1ull);
    goto L_f04f21;
L_f04f21:
    { uint64_t a_ = LD8((R(6)+0x2b9ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f051e7; }
    goto L_f04f2e;
L_f04f2e:
    R(14) = LD64((R(6)+R(1)*8+0x1e0ull));
    R(1) = LD64((R(10)+0x338ull));
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f04f5f; }
    goto L_f04f47;
L_f04f47:
    { uint64_t a_ = LD64((R(0)+0x20ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f04f53; }
    goto L_f04f4d;
L_f04f4d:
    R(0) = LD64((R(0)+0x10ull));
    goto L_f04f59;
L_f04f53:
    R(1) = R(0);
    R(0) = LD64((R(0)));
    goto L_f04f59;
L_f04f59:
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf04f5dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f04f47; }
    goto L_f04f5f;
L_f04f5f:
    { uint64_t a_ = LD8((R(1)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f04f78; }
    goto L_f04f65;
L_f04f65:
    { uint64_t a_ = R(14), b_ = LD64((R(1)+0x20ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f04f78; }
    goto L_f04f6b;
L_f04f6b:
    { uint64_t a_ = R(1), b_ = LD64((R(10)+0x338ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f051e7; }
    goto L_f04f78;
L_f04f78:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(11)*4)));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(13) = r_;
    }
    R(0) = LD64((R(10)+0x360ull));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(13), b_ = LD64((R(9)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x28ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(6)+0x18ull));
    R(5) = LD64((R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f04fd5; }
    goto L_f04fab;
L_f04fab:
    R(1) = (uint32_t)((R(2)+0x1ull));
    goto L_f04fb0;
L_f04fb0:
    { uint64_t a_ = R(5), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f04fd5; }
    goto L_f04fb5;
L_f04fb5:
    R(15) = R(5);
    R(5) = LD64((R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f04fc4; }
    goto L_f04fc0;
L_f04fc0:
    R(12) = LD64((R(0)+0x8ull));
    goto L_f04fc4;
L_f04fc4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf04fd3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f04fb0; }
    goto L_f04fd5;
L_f04fd5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f051d3; }
    goto L_f04fde;
L_f04fde:
    R(3) = LD64((R(6)+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(1) = R(3);
    R(8) = LD64((R(6)+0x28ull));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(7) = (R(3)+R(0)*8);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = R(7);
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xf05006ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(10) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(0) = R(5);
    { uint64_t a_ = LD64((R(6)+0x28ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(6)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(10) = LD64((R(10)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f051cb; }
    goto L_f0502a;
L_f0502a:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f051cb; }
    goto L_f0503a;
L_f0503a:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = R(5);
    { uint64_t a_ = R(2), b_ = LD64((R(10)+0x88ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0xc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f051cb; }
    goto L_f0505b;
L_f0505b:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f051cb; }
    goto L_f05064;
L_f05064:
    x0_ = XLD((R(2)+0xa4ull), 4);
    R(8) = R(5);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    R(2) = R(15);
    if (CC_BE(&F)) { goto L_f050a4; }
    goto L_f05077;
L_f05077:
    R(1) = (R(4)+0x58ull);
    R(9) = R(12);
    STS64((R(4)+0x30ull), R(1));
    R(0) = (R(6)+0x240ull);
    R(1) = (R(4)+0x40ull);
    STS64((R(4)+0x28ull), R(1));
    R(1) = R(10);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xf050a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f13460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_f050bb;
L_f050a4:
    R(0) = (R(4)+0x58ull);
    R(1) = R(10);
    R(9) = (R(4)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xf050bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f13360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_f050bb;
L_f050bb:
    { unsigned n_ = (unsigned)(0x1eull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f051cb; }
    goto L_f050c6;
L_f050c6:
    x1_ = XLDS((R(4)+0x58ull), 8);
    R(8) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(1) = LDS64((R(4)+0x100ull));
    XST((R(6)), x1_, 8);
    { uint64_t a_ = R(1), b_ = 0x338ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(8));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x23cull)));
    STS64((R(4)+0x40ull), R(14));
    R(2) = (R(0)+R(0)*2);
    x0_ = XLD((R(6)+R(2)*4+0x1fcull), 8);
    XST((R(13)+0xcull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(6)+R(2)*4+0x204ull)));
    R(2) = (R(4)+0x68ull);
    XST((R(13)+0x18ull), x1_, 8);
    ST32((R(13)+0x20ull), (uint64_t)(uint32_t)R(8));
    R(8) = (R(4)+0x40ull);
    ST32((R(13)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xf0512bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f0dcc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLD((R(6)+0x240ull), 8);
    XST((R(13)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(6)+0x248ull)));
    ST32((R(13)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(13)+0x28ull), R(14));
    ST32((R(13)+0x30ull), 0x0ull);
    x0_ = XLD((R(13)+0x1cull), 4);
    x_SUBSS(&x0_, XLD((R(13)+0x10ull), 4));
    x2_ = XLD((R(13)+0x18ull), 4);
    x_SUBSS(&x2_, XLD((R(13)+0xcull), 4));
    x1_ = XLD((R(13)+0x20ull), 4);
    x_SUBSS(&x1_, XLD((R(13)+0x14ull), 4));
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f05198; }
    goto L_f0518f;
L_f0518f:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_f051a0;
L_f05198:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf051a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_f051a0;
L_f051a0:
    R(11) = LDS64((R(4)+0xf8ull));
    XST((R(13)+0x34ull), x0_, 4);
    ST8((R(6)+0x2b9ull), 0x2ull);
    ST32((R(6)+0x23cull), 0x0ull);
    ST32((R(6)+0x1e0ull), 0x0ull);
    goto L_f051d7;
L_f051cb:
    R(11) = LDS64((R(4)+0xf8ull));
    goto L_f051d3;
L_f051d3:
    { uint64_t a_ = LD8((R(6)+0x38ull)), b_ = 0xfeull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(6)+0x38ull), r_);
    }
    goto L_f051d7;
L_f051d7:
    R(10) = LDS64((R(4)+0x100ull));
    R(9) = LDS64((R(4)+0xf0ull));
    goto L_f051e7;
L_f051e7:
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    STS64((R(4)+0xf8ull), R(11));
    { uint64_t a_ = R(11), b_ = LDS64((R(4)+0x50ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf051f7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f04e30; }
    goto L_f051fd;
L_f051fd:
    x8_ = XLDS((R(4)+0x80ull), 16);
    x7_ = XLDS((R(4)+0x90ull), 16);
    R(15) = LDS64((R(4)+0xb0ull));
    R(14) = LDS64((R(4)+0xb8ull));
    R(13) = LDS64((R(4)+0xc0ull));
    R(12) = LDS64((R(4)+0xc8ull));
    R(7) = LDS64((R(4)+0xd0ull));
    R(6) = LDS64((R(4)+0xd8ull));
    R(5) = LDS64((R(4)+0xe0ull));
    R(3) = LDS64((R(4)+0x108ull));
    goto L_f0524e;
L_f0524e:
    x6_ = XLDS((R(4)+0xa0ull), 16);
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_f05260(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f05260:
    R(0) = R(4);
    XST((R(0)+0x18ull), x2_, 4);
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x18ull)));
    R(12) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    x7_ = x2_;
    STS64((R(4)+0x30ull), R(7));
    R(8) = R(1);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f05d86; }
    goto L_f05295;
L_f05295:
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0xffffffffffffffe8ull), R(5));
    ST64((R(0)+0xffffffffffffffe0ull), R(6));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffd8ull), R(13));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(6));
    ST64((R(0)+0xffffffffffffffd0ull), R(14));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    x11_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XSTS((R(4)+0x70ull), x13_, 16);
    x13_ = XLDS(0x1f6da9cull, 4);
    XSTS((R(4)+0x60ull), x14_, 16);
    XSTS((R(4)+0x50ull), x15_, 16);
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    goto L_f05300;
L_f05300:
    R(0) = LD64((R(8)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(13)*4)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = LD64((R(8))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(3)+0x2baull)), b_ = 0xfdull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(3)+0x2baull), r_);
    }
    { uint64_t a_ = LD8((R(3)+0x2b9ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0533e; }
    goto L_f05322;
L_f05322:
    ST32((R(3)+0x290ull), (uint64_t)(uint32_t)R(6));
    ST64((R(3)+0x258ull), 0x0ull);
    ST32((R(3)+0x260ull), (uint64_t)(uint32_t)R(6));
    goto L_f05d03;
L_f0533e:
    { uint64_t a_ = LD32((R(3)+0x23cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0537b; }
    goto L_f05347;
L_f05347:
    R(8) = (R(3)+0x208ull);
    goto L_f0534e;
L_f0534e:
    R(2) = (R(3)+0x240ull);
    R(1) = (R(4)+0x38ull);
    R(4) -= 8; STS64(R(4), 0xf0535full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f04610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x40ull), 4);
    x15_ = XLDS((R(4)+0x3cull), 4);
    x14_ = XLDS((R(4)+0x38ull), 4);
    XSTS((R(4)+0x24ull), x0_, 4);
    goto L_f05396;
L_f0537b:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f05387; }
    goto L_f05381;
L_f05381:
    R(8) = (R(3)+0xcull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf05385ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f0534e;
L_f05387:
    XSTS((R(4)+0x24ull), x12_, 4);
    x14_ = x12_;
    x15_ = x12_;
    goto L_f05396;
L_f05396:
    { uint64_t a_ = LD8((R(3)+0x2baull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f053a9; }
    goto L_f0539f;
L_f0539f:
    x0_ = XLD((R(3)+0x154ull), 4);
    goto L_f053ad;
L_f053a9:
    x0_ = x12_;
    goto L_f053ad;
L_f053ad:
    XST((R(3)+0x290ull), x0_, 4);
    x0_ = XLD((R(3)+0x158ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x288ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_f053db; }
    goto L_f053c6;
L_f053c6:
    { uint64_t a_ = LD32((R(3)+0x23cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_f053d5; }
    goto L_f053cf;
L_f053cf:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f053db; }
    goto L_f053d5;
L_f053d5:
    ST32((R(3)+0x290ull), (uint64_t)(uint32_t)R(6));
    goto L_f053db;
L_f053db:
    x0_ = XLD((R(3)+0x268ull), 4);
    x6_ = XLD((R(3)+0x264ull), 4);
    x1_ = XLD((R(3)+0x26cull), 4);
    x_MULSS(&x6_, x6_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x6_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x6_, x1_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_f0541a; }
    goto L_f0540f;
L_f0540f:
    x_XORPS(&x10_, x10_);
    x_SQRTSS(&x10_, x6_);
    goto L_f05426;
L_f0541a:
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0xf05422ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = x0_;
    goto L_f05426;
L_f05426:
    { uint64_t a_ = LD8((R(3)+0x15dull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x8_ = x10_;
    x_MULSS(&x8_, x7_);
    R(1) = R(3);
    if (CC_E(&F)) { goto L_f054f3; }
    goto L_f0543f;
L_f0543f:
    x7_ = XLD((R(3)+0x148ull), 4);
    x_ADDSS(&x7_, x7_);
    x1_ = x7_;
    R(4) -= 8; STS64(R(4), 0xf05453ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f043f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x8_;
    x9_ = x0_;
    x_ADDSS(&x1_, XLDS(0x1f6d8f0ull, 4));
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_f05473; }
    goto L_f05469;
L_f05469:
    rt_ucomi(&F, x7_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_f05502; }
    goto L_f05473;
L_f05473:
    rt_ucomi(&F, x8_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_f0548b; }
    goto L_f05479;
L_f05479:
    x1_ = x8_;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf05485ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f043f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f05502; }
    goto L_f0548b;
L_f0548b:
    rt_ucomi(&F, x7_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_f0550a; }
    goto L_f05491;
L_f05491:
    x0_ = x9_;
    x_MULSS(&x7_, x10_);
    x_MULSS(&x0_, XLD((R(3)+0x154ull), 4));
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f0550a; }
    goto L_f054a7;
L_f054a7:
    x_MULSS(&x6_, XLDS((R(4)+0x140ull), 4));
    x_ADDSS(&x9_, x9_);
    { uint64_t a_ = LD8((R(3)+0x2baull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(3)+0x2baull), r_);
    }
    x_DIVSS(&x6_, x9_);
    x_SUBSS(&x10_, x6_);
    XST((R(3)+0x290ull), x10_, 4);
    ST32((R(3)+0x48ull), 0x7f7fffffull);
    ST32((R(3)+0x4cull), 0x7f7fffffull);
    ST32((R(3)+0x50ull), 0x7f7fffffull);
    ST64((R(3)+0x58ull), R(6));
    ST32((R(3)+0x60ull), (uint64_t)(uint32_t)R(6));
    ST32((R(3)+0x144ull), (uint64_t)(uint32_t)R(6));
    goto L_f0550a;
L_f054f3:
    x1_ = x8_;
    R(4) -= 8; STS64(R(4), 0xf054fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f043f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f0550a; }
    goto L_f05502;
L_f05502:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf0550aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f04330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f0550a;
L_f0550a:
    x0_ = XLD((R(3)+0x290ull), 4);
    x10_ = x11_;
    x1_ = XLDS((R(4)+0x24ull), 4);
    x4_ = x12_;
    x9_ = XLD((R(3)+0x148ull), 4);
    x5_ = x12_;
    x_MULSS(&x9_, XLDS(0x1f6dd30ull, 4));
    R(15) = R(6);
    R(14) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x1e0ull)));
    x_MULSS(&x14_, x0_);
    x_MULSS(&x15_, x0_);
    x_MULSS(&x1_, x0_);
    XSTS((R(4)+0x28ull), x14_, 4);
    XSTS((R(4)+0x2cull), x15_, 4);
    XSTS((R(4)+0x38ull), x14_, 4);
    x14_ = x12_;
    XSTS((R(4)+0x3cull), x15_, 4);
    x15_ = x12_;
    XSTS((R(4)+0x24ull), x1_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x148ull), x4_, 4);
    XSTS((R(4)+0x20ull), x5_, 4);
    x_DIVSS(&x10_, x9_);
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f05adb; }
    goto L_f0559c;
L_f0559c:
    R(5) = (R(14)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(5) = r_;
    } }
    R(6) = (R(3)+0x170ull);
    { uint64_t a_ = R(5), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(5) = r_;
    }
    R(15) = (R(5)*4);
    goto L_f055c0;
L_f055c0:
    R(1) = LD64((R(6)+0xfffffffffffffff0ull));
    x3_ = XLDS(0x1f6d8c8ull, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0570d; }
    goto L_f055d8;
L_f055d8:
    x6_ = XLD((R(3)+0x240ull), 4);
    x7_ = XLD((R(3)+0x244ull), 4);
    x8_ = XLD((R(3)+0x248ull), 4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(12)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_SUBSS(&x6_, XLD((R(7)+0x240ull), 4));
    x_SUBSS(&x7_, XLD((R(7)+0x244ull), 4));
    x_SUBSS(&x8_, XLD((R(7)+0x248ull), 4));
    x0_ = x6_;
    x2_ = x7_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x7_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f0570d; }
    goto L_f05645;
L_f05645:
    x0_ = x9_;
    x_MULSS(&x0_, x9_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f0570d; }
    goto L_f05657;
L_f05657:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f05668; }
    goto L_f0565f;
L_f0565f:
    x_XORPS(&x3_, x3_);
    x_SQRTSS(&x3_, x2_);
    goto L_f05682;
L_f05668:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf05670ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLDS((R(4)+0x148ull), 4);
    x3_ = x0_;
    x5_ = XLDS((R(4)+0x20ull), 4);
    goto L_f05682;
L_f05682:
    R(0) = (uint32_t)(LD8((R(7)+0x15cull)));
    x1_ = x3_;
    x2_ = x11_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x1_, x1_);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x2_, XLDS(0x1f6daf0ull, 4));
    { uint64_t a_ = LD8((R(3)+0x15cull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f056b3; }
    goto L_f056ad;
L_f056ad:
    x0_ = x13_;
    goto L_f056bf;
L_f056b3:
    if (CC_AE(&F)) { goto L_f056bb; }
    goto L_f056b5;
L_f056b5:
    x0_ = x11_;
    goto L_f056bf;
L_f056bb:
    x0_ = x12_;
    goto L_f056bf;
L_f056bf:
    x_ADDSS(&x0_, x0_);
    x_ADDSS(&x14_, x11_);
    x_MULSS(&x0_, x2_);
    x_DIVSS(&x0_, x3_);
    x3_ = XLDS(0x1f6d8c8ull, 4);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x8_, x5_);
    x_ADDSS(&x6_, x15_);
    x_ADDSS(&x7_, x4_);
    x5_ = x8_;
    XSTS((R(4)+0x20ull), x5_, 4);
    x15_ = x6_;
    XSTS((R(4)+0x148ull), x7_, 4);
    x4_ = x7_;
    goto L_f0570d;
L_f0570d:
    R(1) = LD64((R(6)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f05841; }
    goto L_f0571c;
L_f0571c:
    x6_ = XLD((R(3)+0x240ull), 4);
    x7_ = XLD((R(3)+0x244ull), 4);
    x8_ = XLD((R(3)+0x248ull), 4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(12)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_SUBSS(&x6_, XLD((R(7)+0x240ull), 4));
    x_SUBSS(&x7_, XLD((R(7)+0x244ull), 4));
    x_SUBSS(&x8_, XLD((R(7)+0x248ull), 4));
    x0_ = x6_;
    x2_ = x7_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x7_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f05841; }
    goto L_f05789;
L_f05789:
    x0_ = x9_;
    x_MULSS(&x0_, x9_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f05841; }
    goto L_f0579b;
L_f0579b:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f057ac; }
    goto L_f057a3;
L_f057a3:
    x_XORPS(&x3_, x3_);
    x_SQRTSS(&x3_, x2_);
    goto L_f057b7;
L_f057ac:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf057b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = x0_;
    goto L_f057b7;
L_f057b7:
    R(0) = (uint32_t)(LD8((R(7)+0x15cull)));
    x1_ = x3_;
    x2_ = x11_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x1_, x1_);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x2_, XLDS(0x1f6daf0ull, 4));
    { uint64_t a_ = LD8((R(3)+0x15cull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f057e8; }
    goto L_f057e2;
L_f057e2:
    x0_ = x13_;
    goto L_f057f4;
L_f057e8:
    if (CC_AE(&F)) { goto L_f057f0; }
    goto L_f057ea;
L_f057ea:
    x0_ = x11_;
    goto L_f057f4;
L_f057f0:
    x0_ = x12_;
    goto L_f057f4;
L_f057f4:
    x_ADDSS(&x0_, x0_);
    x_ADDSS(&x14_, x11_);
    x_MULSS(&x0_, x2_);
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x6_, x0_);
    x_ADDSS(&x8_, XLDS((R(4)+0x20ull), 4));
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x6_, x15_);
    x_ADDSS(&x7_, XLDS((R(4)+0x148ull), 4));
    x5_ = x8_;
    XSTS((R(4)+0x20ull), x5_, 4);
    x15_ = x6_;
    XSTS((R(4)+0x148ull), x7_, 4);
    x4_ = x7_;
    goto L_f05841;
L_f05841:
    R(1) = LD64((R(6)+0x10ull));
    x3_ = XLDS(0x1f6d8c8ull, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0598e; }
    goto L_f05859;
L_f05859:
    x6_ = XLD((R(3)+0x240ull), 4);
    x7_ = XLD((R(3)+0x244ull), 4);
    x8_ = XLD((R(3)+0x248ull), 4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(12)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_SUBSS(&x6_, XLD((R(7)+0x240ull), 4));
    x_SUBSS(&x7_, XLD((R(7)+0x244ull), 4));
    x_SUBSS(&x8_, XLD((R(7)+0x248ull), 4));
    x0_ = x6_;
    x2_ = x7_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x7_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f0598e; }
    goto L_f058c6;
L_f058c6:
    x0_ = x9_;
    x_MULSS(&x0_, x9_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f0598e; }
    goto L_f058d8;
L_f058d8:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f058e9; }
    goto L_f058e0;
L_f058e0:
    x_XORPS(&x3_, x3_);
    x_SQRTSS(&x3_, x2_);
    goto L_f05903;
L_f058e9:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf058f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLDS((R(4)+0x148ull), 4);
    x3_ = x0_;
    x5_ = XLDS((R(4)+0x20ull), 4);
    goto L_f05903;
L_f05903:
    R(0) = (uint32_t)(LD8((R(7)+0x15cull)));
    x1_ = x3_;
    x2_ = x11_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x1_, x1_);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x2_, XLDS(0x1f6daf0ull, 4));
    { uint64_t a_ = LD8((R(3)+0x15cull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f05934; }
    goto L_f0592e;
L_f0592e:
    x0_ = x13_;
    goto L_f05940;
L_f05934:
    if (CC_AE(&F)) { goto L_f0593c; }
    goto L_f05936;
L_f05936:
    x0_ = x11_;
    goto L_f05940;
L_f0593c:
    x0_ = x12_;
    goto L_f05940;
L_f05940:
    x_ADDSS(&x0_, x0_);
    x_ADDSS(&x14_, x11_);
    x_MULSS(&x0_, x2_);
    x_DIVSS(&x0_, x3_);
    x3_ = XLDS(0x1f6d8c8ull, 4);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x8_, x5_);
    x_ADDSS(&x6_, x15_);
    x_ADDSS(&x7_, x4_);
    x5_ = x8_;
    XSTS((R(4)+0x20ull), x5_, 4);
    x15_ = x6_;
    XSTS((R(4)+0x148ull), x7_, 4);
    x4_ = x7_;
    goto L_f0598e;
L_f0598e:
    R(1) = LD64((R(6)+0x20ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f05ac3; }
    goto L_f0599e;
L_f0599e:
    x6_ = XLD((R(3)+0x240ull), 4);
    x7_ = XLD((R(3)+0x244ull), 4);
    x8_ = XLD((R(3)+0x248ull), 4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(12)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_SUBSS(&x6_, XLD((R(7)+0x240ull), 4));
    x_SUBSS(&x7_, XLD((R(7)+0x244ull), 4));
    x_SUBSS(&x8_, XLD((R(7)+0x248ull), 4));
    x0_ = x6_;
    x2_ = x7_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x7_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f05ac3; }
    goto L_f05a0b;
L_f05a0b:
    x0_ = x9_;
    x_MULSS(&x0_, x9_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f05ac3; }
    goto L_f05a1d;
L_f05a1d:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f05a2e; }
    goto L_f05a25;
L_f05a25:
    x_XORPS(&x3_, x3_);
    x_SQRTSS(&x3_, x2_);
    goto L_f05a39;
L_f05a2e:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf05a36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = x0_;
    goto L_f05a39;
L_f05a39:
    R(0) = (uint32_t)(LD8((R(7)+0x15cull)));
    x1_ = x3_;
    x2_ = x11_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x1_, x1_);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x2_, XLDS(0x1f6daf0ull, 4));
    { uint64_t a_ = LD8((R(3)+0x15cull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f05a6a; }
    goto L_f05a64;
L_f05a64:
    x0_ = x13_;
    goto L_f05a76;
L_f05a6a:
    if (CC_AE(&F)) { goto L_f05a72; }
    goto L_f05a6c;
L_f05a6c:
    x0_ = x11_;
    goto L_f05a76;
L_f05a72:
    x0_ = x12_;
    goto L_f05a76;
L_f05a76:
    x_ADDSS(&x0_, x0_);
    x_ADDSS(&x14_, x11_);
    x_MULSS(&x0_, x2_);
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x6_, x0_);
    x_ADDSS(&x8_, XLDS((R(4)+0x20ull), 4));
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x6_, x15_);
    x_ADDSS(&x7_, XLDS((R(4)+0x148ull), 4));
    x5_ = x8_;
    XSTS((R(4)+0x20ull), x5_, 4);
    x15_ = x6_;
    XSTS((R(4)+0x148ull), x7_, 4);
    x4_ = x7_;
    goto L_f05ac3;
L_f05ac3:
    { uint64_t a_ = R(6), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf05acbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f055c0; }
    goto L_f05ad1;
L_f05ad1:
    { uint64_t a_ = R(15), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f05ae4; }
    goto L_f05ad6;
L_f05ad6:
    goto L_f05c3c;
L_f05adb:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f05cda; }
    goto L_f05ae4;
L_f05ae4:
    R(6) = (R(15)+0x16ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_f05af2;
L_f05af2:
    R(1) = LD64((R(6)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f05c2e; }
    goto L_f05b01;
L_f05b01:
    x6_ = XLD((R(3)+0x240ull), 4);
    x7_ = XLD((R(3)+0x244ull), 4);
    x8_ = XLD((R(3)+0x248ull), 4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(12)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_SUBSS(&x6_, XLD((R(7)+0x240ull), 4));
    x_SUBSS(&x7_, XLD((R(7)+0x244ull), 4));
    x_SUBSS(&x8_, XLD((R(7)+0x248ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x2_ = x7_;
    x_MULSS(&x2_, x7_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS(0x1f6d8c8ull, 4);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f05c2e; }
    goto L_f05b76;
L_f05b76:
    x0_ = x9_;
    x_MULSS(&x0_, x9_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f05c2e; }
    goto L_f05b88;
L_f05b88:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f05b99; }
    goto L_f05b90;
L_f05b90:
    x_XORPS(&x3_, x3_);
    x_SQRTSS(&x3_, x2_);
    goto L_f05ba4;
L_f05b99:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf05ba1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = x0_;
    goto L_f05ba4;
L_f05ba4:
    R(0) = (uint32_t)(LD8((R(7)+0x15cull)));
    x1_ = x3_;
    x2_ = x11_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x1_, x1_);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x2_, XLDS(0x1f6daf0ull, 4));
    { uint64_t a_ = LD8((R(3)+0x15cull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f05bd5; }
    goto L_f05bcf;
L_f05bcf:
    x0_ = x13_;
    goto L_f05be1;
L_f05bd5:
    if (CC_AE(&F)) { goto L_f05bdd; }
    goto L_f05bd7;
L_f05bd7:
    x0_ = x11_;
    goto L_f05be1;
L_f05bdd:
    x0_ = x12_;
    goto L_f05be1;
L_f05be1:
    x_ADDSS(&x0_, x0_);
    x_ADDSS(&x14_, x11_);
    x_MULSS(&x0_, x2_);
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x6_, x0_);
    x_ADDSS(&x8_, XLDS((R(4)+0x20ull), 4));
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x6_, x15_);
    x_ADDSS(&x7_, XLDS((R(4)+0x148ull), 4));
    x5_ = x8_;
    XSTS((R(4)+0x20ull), x5_, 4);
    x15_ = x6_;
    XSTS((R(4)+0x148ull), x7_, 4);
    x4_ = x7_;
    goto L_f05c2e;
L_f05c2e:
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf05c36ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f05af2; }
    goto L_f05c3c;
L_f05c3c:
    R(7) = LDS64((R(4)+0x30ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x14_.f[0], (XLDS(0x1f6d8f0ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_f05cda; }
    goto L_f05c51;
L_f05c51:
    x_DIVSS(&x15_, x14_);
    x_DIVSS(&x4_, x14_);
    x_ADDSS(&x15_, XLDS((R(4)+0x28ull), 4));
    x_ADDSS(&x4_, XLDS((R(4)+0x2cull), 4));
    x_DIVSS(&x5_, x14_);
    x0_ = x15_;
    XSTS((R(4)+0x38ull), x15_, 4);
    x_ADDSS(&x5_, XLDS((R(4)+0x24ull), 4));
    x_MULSS(&x0_, x15_);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    x1_ = x5_;
    XSTS((R(4)+0x3cull), x4_, 4);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x40ull), x5_, 4);
    x0_ = XLD((R(3)+0x290ull), 4);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f05cda; }
    goto L_f05cb6;
L_f05cb6:
    x_DIVSS(&x0_, x2_);
    x_MULSS(&x15_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    XSTS((R(4)+0x38ull), x15_, 4);
    XSTS((R(4)+0x3cull), x4_, 4);
    XSTS((R(4)+0x40ull), x5_, 4);
    goto L_f05cda;
L_f05cda:
    x0_ = XLDS((R(4)+0x38ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    x7_ = XLDS((R(4)+0x140ull), 4);
    R(8) = LDS64((R(4)+0x130ull));
    XST((R(3)+0x258ull), x0_, 8);
    ST32((R(3)+0x260ull), (uint64_t)(uint32_t)R(0));
    goto L_f05d03;
L_f05d03:
    { uint64_t a_ = R(13), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(13), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf05d09ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f05300; }
    goto L_f05d0f;
L_f05d0f:
    x15_ = XLDS((R(4)+0x50ull), 16);
    x14_ = XLDS((R(4)+0x60ull), 16);
    x13_ = XLDS((R(4)+0x70ull), 16);
    x12_ = XLDS((R(4)+0x80ull), 16);
    x11_ = XLDS((R(4)+0x90ull), 16);
    x10_ = XLDS((R(4)+0xa0ull), 16);
    x9_ = XLDS((R(4)+0xb0ull), 16);
    x8_ = XLDS((R(4)+0xc0ull), 16);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    R(15) = LDS64((R(4)+0xf0ull));
    R(14) = LDS64((R(4)+0xf8ull));
    R(13) = LDS64((R(4)+0x100ull));
    R(6) = LDS64((R(4)+0x108ull));
    R(5) = LDS64((R(4)+0x110ull));
    R(3) = LDS64((R(4)+0x138ull));
    goto L_f05d86;
L_f05d86:
    x7_ = XLDS((R(4)+0xd0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_f05da0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f05da0:
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff50ull);
    { uint64_t a_ = R(4), b_ = 0x1b0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(1);
    R(13) = R(9);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x18ull)));
    R(7) = R(8);
    STS64((R(5)+0xffffffffffffff98ull), R(1));
    R(11) = R(2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0645d; }
    goto L_f05dda;
L_f05dda:
    STS64((R(4)+0x1e0ull), R(3));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x1a8ull), R(6));
    R(9) = 0x2e8ba2e8ba2e8ba3ull;
    STS64((R(4)+0x1a0ull), R(12));
    STS64((R(4)+0x198ull), R(14));
    STS64((R(4)+0x190ull), R(15));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(4)+0x180ull), x6_, 16);
    XSTS((R(4)+0x170ull), x7_, 16);
    XSTS((R(4)+0x160ull), x8_, 16);
    XSTS((R(4)+0x150ull), x9_, 16);
    XSTS((R(4)+0x140ull), x10_, 16);
    XSTS((R(4)+0x130ull), x11_, 16);
    XSTS((R(4)+0x120ull), x12_, 16);
    XSTS((R(4)+0x110ull), x13_, 16);
    x13_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x100ull), x14_, 16);
    XSTS((R(4)+0xf0ull), x15_, 16);
    x_XORPS(&x15_, x15_);
    STS64((R(4)+0x60ull), R(8));
    goto L_f05e80;
L_f05e80:
    R(2) = LD64((R(0)));
    R(0) = LD64((R(0)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(15)*4)));
    R(0) = R(9);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = R(3);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(0) = (uint32_t)(LD32((R(3)+0x2bcull)));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(6) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = LD8((R(3)+0x2b9ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f063c4; }
    goto L_f05ed3;
L_f05ed3:
    { uint64_t a_ = LD8((R(3)+0x15dull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f05eef; }
    goto L_f05edc;
L_f05edc:
    x0_ = XLD((R(3)+0x258ull), 8);
    R(0) = (uint32_t)(LD32((R(3)+0x260ull)));
    goto L_f063b6;
L_f05eef:
    { uint64_t a_ = LD64((R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f05f35; }
    goto L_f05ef6;
L_f05ef6:
    R(0) = LD64((R(3)+0x18ull));
    R(2) = LD64((R(0)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f05f35; }
    goto L_f05f02;
L_f05f02:
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(13)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f05f35; }
    goto L_f05f14;
L_f05f14:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(13)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f05f35; }
    goto L_f05f27;
L_f05f27:
    x0_ = XLD((R(1)+0x5cull), 16);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    goto L_f05f44;
L_f05f35:
    x0_ = XLDS(0x1f6f840ull, 16);
    R(0) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    goto L_f05f44;
L_f05f44:
    x1_ = XLD((R(3)+0x14cull), 4);
    R(10) = (R(3)+0x240ull);
    x0_ = XLD((R(0)), 16);
    R(14) = (R(7)+0x2714ull);
    R(2) = R(10);
    R(1) = R(14);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(3)+0x148ull), 4);
    ST32((R(7)+0x2770ull), (uint64_t)(uint32_t)R(8));
    R(8) = (R(4)+0x50ull);
    XST((R(7)+0x2754ull), x0_, 4);
    XST((R(7)+0x2758ull), x1_, 4);
    ST64((R(7)+0x2768ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0xf05f9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a33390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x1e0ull)));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f0630b; }
    goto L_f05fac;
L_f05fac:
    x4_ = XLDS((R(4)+0x5cull), 4);
    R(15) = (R(3)+0x160ull);
    x5_ = XLDS((R(4)+0x58ull), 4);
    x6_ = XLDS((R(4)+0x54ull), 4);
    x7_ = XLDS((R(4)+0x50ull), 4);
    goto L_f05fd0;
L_f05fd0:
    R(0) = LD64((R(15)));
    R(1) = R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f066f1; }
    goto L_f05fe6;
L_f05fe6:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(11)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(2)+0x15cull)));
    { uint64_t a_ = LD8((R(3)+0x15cull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0600e; }
    goto L_f06003;
L_f06003:
    x14_ = XLDS(0x1f6da9cull, 4);
    goto L_f0601a;
L_f0600e:
    if (CC_AE(&F)) { goto L_f06016; }
    goto L_f06010;
L_f06010:
    x14_ = x13_;
    goto L_f0601a;
L_f06016:
    x14_ = x15_;
    goto L_f0601a;
L_f0601a:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x1e0ull)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f06041; }
    goto L_f06028;
L_f06028:
    R(0) = (R(2)+0x160ull);
    goto L_f06030;
L_f06030:
    { uint64_t a_ = LD64((R(0))), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f06045; }
    goto L_f06035;
L_f06035:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0603full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f06030; }
    goto L_f06041;
L_f06041:
    x14_ = x13_;
    goto L_f06045;
L_f06045:
    { uint64_t a_ = LD64((R(2)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0608c; }
    goto L_f0604c;
L_f0604c:
    R(0) = LD64((R(2)+0x18ull));
    R(8) = LD64((R(0)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0608c; }
    goto L_f06058;
L_f06058:
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(13)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f0608c; }
    goto L_f0606a;
L_f0606a:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(13)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0608c; }
    goto L_f0607e;
L_f0607e:
    x0_ = XLD((R(1)+0x5cull), 16);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    goto L_f0609b;
L_f0608c:
    x0_ = XLDS(0x1f6f840ull, 16);
    R(0) = (R(5)+0xffffffffffffffe0ull);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 16);
    goto L_f0609b;
L_f0609b:
    x9_ = XLD((R(0)), 16);
    x8_ = XLDS(0x1f6d870ull, 4);
    x2_ = x7_;
    x12_ = x9_;
    x_SUBSS(&x2_, x9_);
    x_SHUFPS(&x12_, x9_, 85);
    x3_ = x6_;
    x_SUBSS(&x3_, x12_);
    x11_ = x9_;
    x1_ = x5_;
    x_SHUFPS(&x11_, x9_, 170);
    x_SUBSS(&x1_, x11_);
    x10_ = x9_;
    x_MULSS(&x2_, x2_);
    x0_ = x4_;
    x_MULSS(&x3_, x3_);
    x_SHUFPS(&x10_, x9_, 255);
    x_SUBSS(&x0_, x10_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x2_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x8_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_f06469; }
    goto L_f06109;
L_f06109:
    x2_ = x7_;
    x3_ = x6_;
    x_ADDSS(&x3_, x12_);
    x0_ = x5_;
    x_ADDSS(&x2_, x9_);
    x1_ = x4_;
    x_ADDSS(&x0_, x11_);
    x_ADDSS(&x1_, x10_);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x3_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x8_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_f06469; }
    goto L_f0614f;
L_f0614f:
    x14_ = XLDS(0x1f6dca8ull, 4);
    R(0) = (R(2)+0x264ull);
    x8_ = XLD((R(2)+0x14cull), 4);
    R(9) = (R(4)+0x68ull);
    x_MULSS(&x8_, XLDS(0x1f6da9cull, 4));
    R(8) = (R(4)+0x78ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = R(7);
    x0_ = x9_;
    x3_ = x9_;
    x_MULSS(&x0_, x14_);
    x7_ = x9_;
    x4_ = x10_;
    XSTS((R(4)+0x7cull), x8_, 4);
    x2_ = x11_;
    x5_ = x10_;
    x_MULSS(&x7_, x0_);
    x1_ = x12_;
    x_MULSS(&x1_, x14_);
    x6_ = x12_;
    x_MULSS(&x5_, x0_);
    x_MULSS(&x2_, x14_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x9_, x2_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x10_, x2_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x11_, x2_);
    x_MULSS(&x12_, x2_);
    x1_ = x4_;
    x_ADDSS(&x1_, x9_);
    x2_ = x13_;
    x_SUBSS(&x9_, x4_);
    x0_ = x11_;
    x_ADDSS(&x0_, x6_);
    x_ADDSS(&x11_, x7_);
    x_ADDSS(&x6_, x7_);
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x9_, x15_);
    x0_ = x3_;
    x_SUBSS(&x0_, x10_);
    x_ADDSS(&x10_, x3_);
    x_MULSS(&x2_, x15_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x10_, x15_);
    x0_ = x12_;
    x_SUBSS(&x0_, x5_);
    x_ADDSS(&x5_, x12_);
    x_ADDSS(&x2_, x1_);
    x1_ = x13_;
    x_SUBSS(&x1_, x11_);
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x9_, x5_);
    XSTS((R(4)+0x68ull), x2_, 4);
    x_ADDSS(&x1_, x10_);
    x_MULSS(&x2_, x8_);
    x_ADDSS(&x2_, XLD((R(2)+0x240ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = x13_;
    x_SUBSS(&x0_, x6_);
    XSTS((R(5)+0xffffffffffffff88ull), x2_, 4);
    XSTS((R(4)+0x6cull), x1_, 4);
    x_MULSS(&x0_, x15_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x9_, x0_);
    x0_ = XLD((R(2)+0x148ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x_ADDSS(&x1_, XLD((R(2)+0x244ull), 4));
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    XSTS((R(4)+0x70ull), x9_, 4);
    x_MULSS(&x9_, x8_);
    XSTS((R(5)+0xffffffffffffff8cull), x1_, 4);
    x_ADDSS(&x9_, XLD((R(2)+0x248ull), 4));
    R(2) = (R(5)+0xffffffffffffff88ull);
    XSTS((R(5)+0xffffffffffffff90ull), x9_, 4);
    R(4) -= 8; STS64(R(4), 0xf062d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f09ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLDS((R(4)+0x5cull), 4);
    x5_ = XLDS((R(4)+0x58ull), 4);
    x6_ = XLDS((R(4)+0x54ull), 4);
    x7_ = XLDS((R(4)+0x50ull), 4);
    goto L_f062ea;
L_f062ea:
    R(11) = LDS64((R(5)+0xd8ull));
    goto L_f062f1;
L_f062f1:
    R(10) = (R(3)+0x240ull);
    goto L_f062f8;
L_f062f8:
    { uint64_t a_ = R(15), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf06300ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f05fd0; }
    goto L_f06306;
L_f06306:
    R(15) = LDS64((R(4)+0x60ull));
    goto L_f0630b;
L_f0630b:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(3)+0x144ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f06347; }
    goto L_f06315;
L_f06315:
    goto L_f06320;
L_f06320:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    R(8) = (R(3)+0x70ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (R(1)+0x64ull);
    R(1) = R(7);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xf0633dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f09ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0x144ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf06345ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f06320; }
    goto L_f06347;
L_f06347:
    R(0) = (uint32_t)(LD8((R(3)+0x15eull)));
    R(9) = (R(3)+0x258ull);
    R(10) = LDS64((R(5)+0xd8ull));
    R(8) = (R(3)+0x264ull);
    x1_ = XLD((R(3)+0x290ull), 4);
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(10)+0x8ull));
    x0_ = XLD((R(10)+0x48ull), 4);
    R(2) = (R(0)+R(1)*4);
    R(1) = R(7);
    STS64((R(4)+0x40ull), R(2));
    R(2) = (R(5)+0xffffffffffffffa0ull);
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0xf0639aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f0bf90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 8);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa8ull)));
    R(9) = 0x2e8ba2e8ba2e8ba3ull;
    R(11) = LDS64((R(5)+0xd8ull));
    goto L_f063b6;
L_f063b6:
    XST((R(3)+0x270ull), x0_, 8);
    ST32((R(3)+0x278ull), (uint64_t)(uint32_t)R(0));
    goto L_f063c4;
L_f063c4:
    R(0) = LDS64((R(5)+0xd0ull));
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    STS64((R(4)+0x60ull), R(15));
    { uint64_t a_ = R(15), b_ = LDS64((R(5)+0xffffffffffffff98ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf063d7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f05e80; }
    goto L_f063dd;
L_f063dd:
    x15_ = XLDS((R(4)+0xf0ull), 16);
    x14_ = XLDS((R(4)+0x100ull), 16);
    x13_ = XLDS((R(4)+0x110ull), 16);
    x12_ = XLDS((R(4)+0x120ull), 16);
    x11_ = XLDS((R(4)+0x130ull), 16);
    x10_ = XLDS((R(4)+0x140ull), 16);
    x9_ = XLDS((R(4)+0x150ull), 16);
    x8_ = XLDS((R(4)+0x160ull), 16);
    x7_ = XLDS((R(4)+0x170ull), 16);
    x6_ = XLDS((R(4)+0x180ull), 16);
    R(15) = LDS64((R(4)+0x190ull));
    R(14) = LDS64((R(4)+0x198ull));
    R(12) = LDS64((R(4)+0x1a0ull));
    R(6) = LDS64((R(4)+0x1a8ull));
    R(3) = LDS64((R(4)+0x1e0ull));
    goto L_f0645d;
L_f0645d:
    { uint64_t a_ = R(4), b_ = 0x1b0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_f06469:
    x3_ = XLDS(0x1f6dca8ull, 4);
    x0_ = x9_;
    x_MULSS(&x0_, x3_);
    x8_ = x9_;
    x4_ = x10_;
    x2_ = x11_;
    x_MULSS(&x2_, x3_);
    x5_ = x10_;
    x_MULSS(&x8_, x0_);
    x1_ = x12_;
    x_MULSS(&x1_, x3_);
    x7_ = x12_;
    x_MULSS(&x5_, x0_);
    x3_ = x9_;
    x_MULSS(&x9_, x2_);
    x6_ = x13_;
    x_MULSS(&x3_, x1_);
    x_MULSS(&x7_, x1_);
    x_MULSS(&x10_, x2_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x11_, x2_);
    x_MULSS(&x12_, x2_);
    x1_ = x4_;
    x_ADDSS(&x1_, x9_);
    x2_ = x13_;
    x0_ = x11_;
    x_SUBSS(&x9_, x4_);
    x_ADDSS(&x0_, x7_);
    x_ADDSS(&x11_, x8_);
    x_ADDSS(&x8_, x7_);
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x9_, x15_);
    x0_ = x3_;
    x_SUBSS(&x2_, x11_);
    x_SUBSS(&x0_, x10_);
    x_ADDSS(&x10_, x3_);
    x3_ = XLD((R(2)+0x244ull), 4);
    x_SUBSS(&x3_, XLD((R(10)+0x4ull), 4));
    x_MULSS(&x6_, x15_);
    x_MULSS(&x10_, x15_);
    x_ADDSS(&x6_, x0_);
    x0_ = x12_;
    x_SUBSS(&x0_, x5_);
    x_ADDSS(&x2_, x10_);
    x_ADDSS(&x5_, x12_);
    x_ADDSS(&x6_, x1_);
    x1_ = XLD((R(2)+0x240ull), 4);
    x_SUBSS(&x1_, XLD((R(10)), 4));
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x9_, x5_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x6_);
    x0_ = x13_;
    x_SUBSS(&x0_, x8_);
    x_MULSS(&x3_, x2_);
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x9_, x0_);
    x0_ = XLD((R(2)+0x248ull), 4);
    x_SUBSS(&x0_, XLD((R(10)+0x8ull), 4));
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (XLD((R(3)+0x14cull), 4)).f[0]);
    if (CC_A(&F)) { goto L_f066d4; }
    goto L_f0659d;
L_f0659d:
    x0_ = XLD((R(2)+0x14cull), 4);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_f066d4; }
    goto L_f065b5;
L_f065b5:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x2768ull)));
    x15_ = XLD((R(2)+0x148ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x68ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f066d0; }
    goto L_f065cf;
L_f065cf:
    R(1) = (R(8)+R(8)*2);
    R(0) = (uint32_t)((R(8)+0x1ull));
    ST32((R(7)+0x2768ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(2)+0x244ull), 4);
    x13_ = XLD((R(2)+0x240ull), 4);
    x0_ = x2_;
    x_MULSS(&x2_, XLD((R(14)+0x18ull), 4));
    x12_ = x13_;
    x_MULSS(&x13_, XLD((R(14)+0x8ull), 4));
    x_MULSS(&x12_, XLD((R(14)), 4));
    x_MULSS(&x0_, XLD((R(14)+0x10ull), 4));
    x_ADDSS(&x13_, x2_);
    x3_ = XLD((R(2)+0x248ull), 4);
    x2_ = XLD((R(2)+0x268ull), 4);
    x1_ = x3_;
    x_MULSS(&x3_, XLD((R(14)+0x28ull), 4));
    x_ADDSS(&x12_, x0_);
    x_MULSS(&x1_, XLD((R(14)+0x20ull), 4));
    x0_ = x2_;
    x5_ = XLD((R(2)+0x264ull), 4);
    x_ADDSS(&x13_, x3_);
    x3_ = XLD((R(2)+0x26cull), 4);
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(14)), 4));
    x_ADDSS(&x12_, x1_);
    x_MULSS(&x5_, XLD((R(14)+0x8ull), 4));
    x1_ = x3_;
    x_MULSS(&x0_, XLD((R(14)+0x10ull), 4));
    x_MULSS(&x2_, XLD((R(14)+0x18ull), 4));
    x_MULSS(&x1_, XLD((R(14)+0x20ull), 4));
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x3_, XLD((R(14)+0x28ull), 4));
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x13_, XLD((R(14)+0x38ull), 4));
    x_ADDSS(&x12_, XLD((R(14)+0x30ull), 4));
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x5_, x3_);
    XST((R(7)+R(1)*8+0x4ull), x13_, 4);
    x13_ = XLDS(0x1f6db88ull, 4);
    XST((R(7)+R(1)*8+0x8ull), x4_, 4);
    XST((R(7)+R(1)*8), x12_, 4);
    XST((R(7)+R(1)*8+0xcull), x5_, 4);
    x_ADDSS(&x15_, XLD((R(7)+0x2754ull), 4));
    XST((R(7)+R(1)*8+0x14ull), x14_, 4);
    XST((R(7)+R(1)*8+0x10ull), x15_, 4);
    goto L_f066d0;
L_f066d0:
    x_XORPS(&x15_, x15_);
    goto L_f066d4;
L_f066d4:
    x4_ = XLDS((R(4)+0x5cull), 4);
    x5_ = XLDS((R(4)+0x58ull), 4);
    x6_ = XLDS((R(4)+0x54ull), 4);
    x7_ = XLDS((R(4)+0x50ull), 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf066ecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f062f8;
L_f066f1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf066f4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f062f8; }
    goto L_f066fa;
L_f066fa:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(10) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = LD64((R(11)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)(LD32((R(10)+0x54ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f0673f; }
    goto L_f06712;
L_f06712:
    R(0) = (R(10)+0xcull);
    R(2) = R(10);
    R(9) = (R(10)+0x3cull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(10)+0x18ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xf0672eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f09ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLDS((R(4)+0x5cull), 4);
    x5_ = XLDS((R(4)+0x58ull), 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0673aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f062ea;
L_f0673f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf06742ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f062f1; }
    goto L_f06748;
L_f06748:
    R(1) = (R(10)+0x48ull);
    R(2) = (R(10)+0x3cull);
    R(0) = (R(10)+0xcull);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(10)+0x30ull);
    STS64((R(4)+0x28ull), R(1));
    R(8) = (R(10)+0x18ull);
    STS64((R(4)+0x20ull), R(2));
    R(1) = R(7);
    R(2) = R(10);
    R(4) -= 8; STS64(R(4), 0xf06776ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f0a320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLDS((R(4)+0x5cull), 4);
    x5_ = XLDS((R(4)+0x58ull), 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf06782ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f062ea;
}

void F_f06790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_f06790:
    R(0) = R(4);
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x18ull)));
    R(14) = R(1);
    XSTS((R(4)+0x50ull), x13_, 16);
    x13_ = x1_;
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f06a94; }
    goto L_f067b8;
L_f067b8:
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0xffffffffffffffe8ull), R(7));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XSTS((R(4)+0x60ull), x12_, 16);
    goto L_f067f0;
L_f067f0:
    R(0) = LD64((R(14)+0x10ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(5)*4)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(3)+0x2b9ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = XLD((R(3)+0x240ull), 8);
    R(0) = (uint32_t)(LD32((R(3)+0x248ull)));
    XST((R(3)+0x27cull), x0_, 8);
    ST32((R(3)+0x284ull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_f06a31; }
    goto L_f0682b;
L_f0682b:
    { uint64_t a_ = LD8((R(3)+0x2baull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(7) = (R(3)+0x264ull);
    x0_ = x13_;
    x2_ = x13_;
    x_MULSS(&x0_, XLD((R(7)+0x8ull), 4));
    x1_ = x13_;
    x_MULSS(&x2_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(3)+0x248ull), 4));
    x_MULSS(&x1_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x2_, XLD((R(3)+0x240ull), 4));
    x_ADDSS(&x1_, XLD((R(3)+0x244ull), 4));
    XSTS((R(4)+0x34ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x34ull)));
    x0_ = x2_;
    x_UNPCKLPS(&x0_, x1_);
    XST((R(3)+0x240ull), x0_, 8);
    ST32((R(3)+0x248ull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_f06941; }
    goto L_f0688f;
L_f0688f:
    x2_ = XLD((R(7)+0x4ull), 4);
    R(6) = (R(3)+0x258ull);
    x0_ = XLD((R(6)+0x4ull), 4);
    x5_ = XLD((R(6)), 4);
    x4_ = XLD((R(7)), 4);
    x1_ = XLD((R(6)+0x8ull), 4);
    x3_ = XLD((R(7)+0x8ull), 4);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x4_, x2_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x5_, x1_);
    x_ADDSS(&x4_, x3_);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_f06927; }
    goto L_f068df;
L_f068df:
    x3_ = x13_;
    R(1) = (R(4)+0x38ull);
    x_MULSS(&x3_, XLD((R(3)+0x150ull), 4));
    R(8) = R(6);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xf068fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_f044e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 8);
    XST((R(7)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(7)), 8);
    XST((R(6)), x0_, 8);
    XST((R(3)+0x270ull), x0_, 8);
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x278ull), (uint64_t)(uint32_t)R(0));
    goto L_f06a31;
L_f06927:
    x0_ = XLD((R(6)), 8);
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    XST((R(3)+0x270ull), x0_, 8);
    ST32((R(3)+0x278ull), (uint64_t)(uint32_t)R(0));
    goto L_f06a2a;
L_f06941:
    x3_ = XLD((R(3)+0x270ull), 4);
    x6_ = x13_;
    x_MULSS(&x6_, XLD((R(3)+0x150ull), 4));
    x7_ = x3_;
    x4_ = XLD((R(3)+0x274ull), 4);
    x10_ = XLD((R(7)), 4);
    x8_ = x4_;
    x11_ = XLD((R(7)+0x4ull), 4);
    x_SUBSS(&x7_, x10_);
    x5_ = XLD((R(3)+0x278ull), 4);
    x_SUBSS(&x8_, x11_);
    x12_ = XLD((R(7)+0x8ull), 4);
    x9_ = x5_;
    x_SUBSS(&x9_, x12_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x2_ = x8_;
    x_MULSS(&x2_, x8_);
    x1_ = x9_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_f069d1; }
    goto L_f069bd;
L_f069bd:
    XSTS((R(4)+0x20ull), x3_, 4);
    XSTS((R(4)+0x24ull), x4_, 4);
    XSTS((R(4)+0x28ull), x5_, 4);
    goto L_f06a20;
L_f069d1:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f069e2; }
    goto L_f069d9;
L_f069d9:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_f069ea;
L_f069e2:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf069eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f069ea;
L_f069ea:
    x_DIVSS(&x6_, x0_);
    x_MULSS(&x7_, x6_);
    x_MULSS(&x8_, x6_);
    x_MULSS(&x9_, x6_);
    x_ADDSS(&x10_, x7_);
    x_ADDSS(&x11_, x8_);
    x_ADDSS(&x12_, x9_);
    XSTS((R(4)+0x20ull), x10_, 4);
    XSTS((R(4)+0x24ull), x11_, 4);
    XSTS((R(4)+0x28ull), x12_, 4);
    goto L_f06a20;
L_f06a20:
    x0_ = XLDS((R(4)+0x20ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    goto L_f06a2a;
L_f06a2a:
    XST((R(7)), x0_, 8);
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_f06a31;
L_f06a31:
    { uint64_t a_ = R(5), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0xf06a37ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_f067f0; }
    goto L_f06a3d;
L_f06a3d:
    x12_ = XLDS((R(4)+0x60ull), 16);
    x11_ = XLDS((R(4)+0x70ull), 16);
    x10_ = XLDS((R(4)+0x80ull), 16);
    x9_ = XLDS((R(4)+0x90ull), 16);
    x8_ = XLDS((R(4)+0xa0ull), 16);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    x6_ = XLDS((R(4)+0xc0ull), 16);
    R(7) = LDS64((R(4)+0xd0ull));
    R(6) = LDS64((R(4)+0x100ull));
    R(5) = LDS64((R(4)+0xf8ull));
    R(3) = LDS64((R(4)+0xf0ull));
    goto L_f06a94;
L_f06a94:
    x13_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_f06ab0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f06ab0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe48ull);
    { uint64_t a_ = R(4), b_ = 0x280ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x18ull)));
    R(7) = (uint32_t)(0x4ull);
    x5_ = XLDS(0x1f6db88ull, 4);
    R(13) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(2) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    R(9) = 0x2e8ba2e8ba2e8ba3ull;
    x8_ = XLDS(0x1f6dca8ull, 4);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    x11_ = XLDS(0x1f70010ull, 4);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    ST64((R(5)+0xfffffffffffffff8ull), R(3));
    ST64((R(5)+0xffffffffffffffb0ull), R(7));
    goto L_f06b60;
L_f06b60:
    R(1) = R(10);
    ST64((R(5)+0xffffffffffffffa8ull), R(1));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f075b4; }
    goto L_f06b70;
L_f06b70:
    R(0) = LD64((R(2)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(1)*4)));
    R(0) = R(9);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = LD64((R(2))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = R(3);
    { uint64_t a_ = R(1), b_ = LD64((R(13)+0x20ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(12) = R(2);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(12) = r_;
    } }
    R(0) = R(12);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = LD8((R(3)+0x2b9ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f07591; }
    goto L_f06bad;
L_f06bad:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x1e0ull)));
    x_XORPS(&x3_, x3_);
    XST((R(5)+0x1d8ull), x3_, 4);
    x_XORPS(&x9_, x9_);
    ST64((R(3)+0x24cull), 0x0ull);
    ST32((R(3)+0x254ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f07591; }
    goto L_f06bdd;
L_f06bdd:
    { uint64_t a_ = LD64((R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f06c4d; }
    goto L_f06be4;
L_f06be4:
    R(0) = LD64((R(3)+0x18ull));
    R(1) = LD64((R(0)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f06c4d; }
    goto L_f06bf0;
L_f06bf0:
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f06c4d; }
    goto L_f06c02;
L_f06c02:
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(8)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f06c4d; }
    goto L_f06c13;
L_f06c13:
    x0_ = XLD((R(0)+0x5cull), 4);
    x1_ = XLD((R(0)+0x60ull), 4);
    x_XORPS(&x0_, x11_);
    XST((R(5)+0xffffffffffffffd8ull), x0_, 4);
    x_XORPS(&x1_, x11_);
    x0_ = XLD((R(0)+0x64ull), 4);
    x_XORPS(&x0_, x11_);
    XST((R(5)+0xffffffffffffffdcull), x1_, 4);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 4);
    x0_ = XLD((R(0)+0x68ull), 4);
    R(0) = (R(5)+0xffffffffffffffd8ull);
    XST((R(5)+0xffffffffffffffe4ull), x0_, 4);
    goto L_f06c5c;
L_f06c4d:
    x0_ = XLDS(0x1f6f840ull, 16);
    R(0) = (R(5)+0x68ull);
    XST((R(5)+0x68ull), x0_, 16);
    goto L_f06c5c;
L_f06c5c:
    R(15) = R(2);
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f07591; }
    goto L_f06c6f;
L_f06c6f:
    x4_ = XLDS((R(4)+0x4cull), 4);
    R(6) = (R(3)+0x160ull);
    x6_ = XLDS((R(4)+0x48ull), 4);
    x7_ = XLDS((R(4)+0x44ull), 4);
    goto L_f06c90;
L_f06c90:
    R(1) = LD64((R(6)));
    R(0) = (uint32_t)(LD32((R(6))));
    x2_ = XLDS((R(4)+0x40ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f06e52; }
    goto L_f06cab;
L_f06cab:
    x6_ = XLD((R(3)+0x240ull), 4);
    x8_ = XLD((R(3)+0x244ull), 4);
    x7_ = XLD((R(3)+0x248ull), 4);
    R(14) = LD64((R(13)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_SUBSS(&x6_, XLD((R(7)+0x240ull), 4));
    x_SUBSS(&x8_, XLD((R(7)+0x244ull), 4));
    x_SUBSS(&x7_, XLD((R(7)+0x248ull), 4));
    x10_ = XLD((R(7)+0x148ull), 4);
    x_ADDSS(&x10_, XLD((R(3)+0x148ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x2_ = x8_;
    x_MULSS(&x2_, x8_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f07509; }
    goto L_f06d31;
L_f06d31:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f06d42; }
    goto L_f06d39;
L_f06d39:
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    goto L_f06d67;
L_f06d42:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf06d4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS(0x1f6db88ull, 4);
    x1_ = x0_;
    x3_ = XLD((R(5)+0x1d8ull), 4);
    R(9) = 0x2e8ba2e8ba2e8ba3ull;
    goto L_f06d67;
L_f06d67:
    x2_ = XLDS(0x1f6d8f0ull, 4);
    x_SUBSS(&x10_, x1_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_f06dc9; }
    goto L_f06d79;
L_f06d79:
    x6_ = XLD((R(3)+0x260ull), 4);
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    x7_ = XLD((R(3)+0x258ull), 4);
    R(0) = R(9);
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(7), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f06db7; }
    goto L_f06da5;
L_f06da5:
    x0_ = XLDS(0x1f6d95cull, 4);
    x_XORPS(&x6_, x11_);
    x8_ = x9_;
    goto L_f06dfe;
L_f06db7:
    x0_ = XLDS(0x1f6d95cull, 4);
    x_XORPS(&x7_, x11_);
    x8_ = x9_;
    goto L_f06dfe;
L_f06dc9:
    R(0) = (uint32_t)(LD8((R(7)+0x15cull)));
    { uint64_t a_ = LD8((R(3)+0x15cull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f06de2; }
    goto L_f06dd8;
L_f06dd8:
    x0_ = XLDS(0x1f6da9cull, 4);
    goto L_f06ded;
L_f06de2:
    if (CC_AE(&F)) { goto L_f06de9; }
    goto L_f06de4;
L_f06de4:
    x0_ = x5_;
    goto L_f06ded;
L_f06de9:
    x0_ = x9_;
    goto L_f06ded;
L_f06ded:
    x_MULSS(&x0_, x10_);
    x_MULSS(&x0_, XLDS(0x1f6daf0ull, 4));
    x_DIVSS(&x0_, x1_);
    goto L_f06dfe;
L_f06dfe:
    x_MULSS(&x6_, x0_);
    x_ADDSS(&x3_, x5_);
    x_MULSS(&x8_, x0_);
    x_ADDSS(&x6_, XLD((R(3)+0x24cull), 4));
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x8_, XLD((R(3)+0x250ull), 4));
    XST((R(5)+0x1d8ull), x3_, 4);
    x_ADDSS(&x7_, XLD((R(3)+0x254ull), 4));
    x0_ = x6_;
    x_UNPCKLPS(&x0_, x8_);
    XST((R(3)+0x24cull), x0_, 8);
    XST((R(5)+0x28ull), x7_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x28ull)));
    ST32((R(3)+0x254ull), (uint64_t)(uint32_t)R(0));
    goto L_f07511;
L_f06e52:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f078b7; }
    goto L_f06e5b;
L_f06e5b:
    x1_ = x2_;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    x_MULSS(&x1_, x8_);
    x14_ = x2_;
    x11_ = x2_;
    x5_ = x6_;
    x15_ = x6_;
    R(8) = (R(0)+R(0)*2);
    x_MULSS(&x14_, x1_);
    x6_ = x2_;
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    x2_ = XLDS(0x1f6db88ull, 4);
    x0_ = x7_;
    { uint64_t a_ = R(8), b_ = LD64((R(13)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x13_ = x7_;
    x_MULSS(&x0_, x8_);
    x3_ = x4_;
    XSTS((R(4)+0x54ull), x1_, 4);
    x12_ = x4_;
    x10_ = XLD((R(8)+0x38ull), 4);
    x9_ = x7_;
    x7_ = XLD((R(8)+0x30ull), 4);
    x_MULSS(&x13_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x12_, x1_);
    XSTS((R(4)+0x50ull), x0_, 4);
    x_MULSS(&x15_, x8_);
    x8_ = x4_;
    x4_ = XLD((R(8)+0x34ull), 4);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x5_, x15_);
    x_MULSS(&x3_, x15_);
    x1_ = x8_;
    x0_ = x5_;
    x_MULSS(&x11_, x15_);
    x_ADDSS(&x0_, x13_);
    x_MULSS(&x9_, x15_);
    x_ADDSS(&x1_, x11_);
    x_ADDSS(&x5_, x14_);
    x_ADDSS(&x13_, x14_);
    x_SUBSS(&x2_, x0_);
    x0_ = x6_;
    x_SUBSS(&x0_, x3_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x3_, x6_);
    x_SUBSS(&x11_, x8_);
    x_MULSS(&x2_, x7_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x3_, x7_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x11_, x7_);
    x0_ = x9_;
    x_SUBSS(&x0_, x12_);
    x_ADDSS(&x12_, x9_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x12_, x4_);
    XST((R(5)+0xffffffffffffffc8ull), x2_, 4);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x12_, x11_);
    x1_ = x2_;
    x_SUBSS(&x1_, x5_);
    x5_ = XLDS((R(4)+0x48ull), 4);
    x_MULSS(&x5_, x15_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x1_, x3_);
    x3_ = XLDS((R(4)+0x44ull), 4);
    x_ADDSS(&x1_, x0_);
    x0_ = x2_;
    x_SUBSS(&x0_, x13_);
    x13_ = x3_;
    XST((R(5)+0xffffffffffffffccull), x1_, 4);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x12_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_MULSS(&x13_, x0_);
    XST((R(5)+0xffffffffffffffd0ull), x12_, 4);
    x12_ = XLDS((R(4)+0x40ull), 4);
    x14_ = x12_;
    x6_ = x12_;
    x_MULSS(&x14_, XLDS((R(4)+0x54ull), 4));
    x8_ = XLD((R(8)+0x40ull), 4);
    x10_ = x3_;
    x3_ = XLDS((R(4)+0x4cull), 4);
    x4_ = XLD((R(8)+0x3cull), 4);
    x7_ = x3_;
    x9_ = XLD((R(8)+0x44ull), 4);
    x11_ = x3_;
    x_MULSS(&x11_, XLDS((R(4)+0x54ull), 4));
    x_MULSS(&x7_, x0_);
    x_MULSS(&x6_, x0_);
    x0_ = x5_;
    x_ADDSS(&x0_, x13_);
    x_MULSS(&x12_, x15_);
    x_MULSS(&x3_, x15_);
    x_ADDSS(&x5_, x14_);
    x_ADDSS(&x13_, x14_);
    x_MULSS(&x10_, x15_);
    x_SUBSS(&x2_, x0_);
    x1_ = x7_;
    x_ADDSS(&x1_, x12_);
    x0_ = x6_;
    x_SUBSS(&x0_, x3_);
    x_ADDSS(&x3_, x6_);
    x_SUBSS(&x12_, x7_);
    x7_ = XLD((R(8)+0x48ull), 4);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, x4_);
    x_MULSS(&x12_, x4_);
    x0_ = x10_;
    x4_ = XLDS((R(4)+0x44ull), 4);
    x_SUBSS(&x0_, x11_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x11_, x10_);
    x10_ = XLD((R(8)+0x50ull), 4);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x11_, x8_);
    XSTS((R(4)+0x68ull), x2_, 4);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x12_, x11_);
    x1_ = x2_;
    x_SUBSS(&x1_, x5_);
    x5_ = XLDS((R(4)+0x48ull), 4);
    x_MULSS(&x5_, x15_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x3_);
    x3_ = XLDS((R(4)+0x40ull), 4);
    x6_ = x3_;
    x14_ = x3_;
    x_MULSS(&x14_, XLDS((R(4)+0x54ull), 4));
    x11_ = x3_;
    x3_ = XLDS((R(4)+0x4cull), 4);
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x11_, x15_);
    x0_ = x2_;
    x8_ = x3_;
    x_SUBSS(&x0_, x13_);
    x13_ = x4_;
    XSTS((R(4)+0x6cull), x1_, 4);
    x_MULSS(&x0_, x9_);
    x9_ = x4_;
    x4_ = XLD((R(8)+0x4cull), 4);
    x_MULSS(&x9_, x15_);
    x_ADDSS(&x12_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_MULSS(&x13_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x8_, x0_);
    x0_ = x5_;
    x_ADDSS(&x0_, x13_);
    XSTS((R(4)+0x70ull), x12_, 4);
    x12_ = x3_;
    x_MULSS(&x3_, x15_);
    x_MULSS(&x12_, XLDS((R(4)+0x54ull), 4));
    x_SUBSS(&x2_, x0_);
    x0_ = x6_;
    x_SUBSS(&x0_, x3_);
    x_MULSS(&x2_, x7_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x0_);
    x1_ = x8_;
    x_ADDSS(&x1_, x11_);
    x0_ = x9_;
    x_SUBSS(&x0_, x12_);
    x_ADDSS(&x5_, x14_);
    x_ADDSS(&x13_, x14_);
    x_ADDSS(&x12_, x9_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x3_, x6_);
    x6_ = XLDS((R(4)+0x44ull), 4);
    x_SUBSS(&x11_, x8_);
    x_MULSS(&x0_, x10_);
    x8_ = x6_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x12_, x4_);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x6_, x15_);
    XST((R(5)+0xffffffffffffffb8ull), x2_, 4);
    x2_ = XLDS(0x1f6db88ull, 4);
    x1_ = x2_;
    x_MULSS(&x11_, x7_);
    x_SUBSS(&x1_, x5_);
    x_ADDSS(&x12_, x11_);
    x11_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x11_, XLD((R(3)+0x244ull), 4));
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x1_, x3_);
    x3_ = XLDS((R(4)+0x48ull), 4);
    x_MULSS(&x3_, x15_);
    x_ADDSS(&x1_, x0_);
    x0_ = x2_;
    x2_ = XLDS((R(4)+0x40ull), 4);
    x_SUBSS(&x0_, x13_);
    x4_ = x2_;
    x9_ = x2_;
    x_MULSS(&x9_, XLDS((R(4)+0x54ull), 4));
    x13_ = x2_;
    x2_ = XLDS((R(4)+0x4cull), 4);
    x_MULSS(&x0_, x10_);
    x5_ = x2_;
    x10_ = XLD((R(8)), 4);
    x7_ = x2_;
    x_SUBSS(&x10_, XLD((R(3)+0x240ull), 4));
    x_MULSS(&x7_, XLDS((R(4)+0x54ull), 4));
    x_ADDSS(&x12_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x8_, x0_);
    x0_ = x3_;
    x_MULSS(&x2_, x15_);
    x_ADDSS(&x3_, x9_);
    x_ADDSS(&x0_, x8_);
    x_MULSS(&x13_, x15_);
    x15_ = XLDS(0x1f6db88ull, 4);
    x14_ = x15_;
    XST((R(5)+0xffffffffffffffbcull), x1_, 4);
    x_SUBSS(&x15_, x3_);
    XST((R(5)+0xffffffffffffffc0ull), x12_, 4);
    x12_ = XLD((R(8)+0x8ull), 4);
    x_SUBSS(&x14_, x0_);
    x_SUBSS(&x12_, XLD((R(3)+0x248ull), 4));
    x0_ = x4_;
    x1_ = x5_;
    x_SUBSS(&x0_, x2_);
    x_MULSS(&x15_, x11_);
    x_ADDSS(&x1_, x13_);
    x_MULSS(&x14_, x10_);
    x_ADDSS(&x2_, x4_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x14_, x0_);
    x_MULSS(&x2_, x10_);
    x0_ = x6_;
    x_SUBSS(&x0_, x7_);
    x_ADDSS(&x15_, x2_);
    x_ADDSS(&x14_, x1_);
    x_MULSS(&x0_, x12_);
    XSTS((R(4)+0x78ull), x14_, 4);
    x_ADDSS(&x15_, x0_);
    R(0) = (uint32_t)(LD32((R(8)+0x54ull)));
    x_SUBSS(&x13_, x5_);
    x5_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x7_, x6_);
    XSTS((R(4)+0x7cull), x15_, 4);
    x_ADDSS(&x8_, x9_);
    STS32((R(4)+0x50ull), 0x0ull);
    x0_ = x5_;
    x_MULSS(&x13_, x10_);
    x_MULSS(&x7_, x11_);
    x_SUBSS(&x0_, x8_);
    x_ADDSS(&x13_, x7_);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x13_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x13_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f07435; }
    goto L_f0733e;
L_f0733e:
    x0_ = XLD((R(3)+0x14cull), 4);
    R(9) = (R(8)+0x18ull);
    x7_ = XLD((R(3)+0x148ull), 4);
    R(0) = (R(4)+0x68ull);
    XSTS((R(4)+0x30ull), x0_, 4);
    R(8) = (R(4)+0x78ull);
    x_XORPS(&x9_, x9_);
    R(2) = (R(4)+0x64ull);
    XSTS((R(4)+0x28ull), x9_, 4);
    R(1) = (R(5)+0xffffffffffffffe8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xf07380ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f22f50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f074f0; }
    goto L_f07388;
L_f07388:
    x1_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    x2_ = XLD((R(5)+0xffffffffffffffecull), 4);
    XST((R(5)+0xffffffffffffff90ull), x1_, 4);
    XST((R(5)+0xffffffffffffff94ull), x2_, 4);
    ST64((R(5)+0xffffffffffffff98ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f073de; }
    goto L_f073a9;
L_f073a9:
    x_XORPS(&x0_, x0_);
    x_SUBSS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    x_SUBSS(&x1_, x2_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f073d4; }
    goto L_f073cb;
L_f073cb:
    x_XORPS(&x6_, x6_);
    x_SQRTSS(&x6_, x1_);
    goto L_f0740f;
L_f073d4:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0xf073dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f0740c;
L_f073de:
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    x1_ = XLD((R(5)+0xfffffffffffffff4ull), 4);
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    XST((R(5)+0xffffffffffffff8cull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f074f0; }
    goto L_f073fb;
L_f073fb:
    R(8) = (R(5)+0xffffffffffffff88ull);
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(4) -= 8; STS64(R(4), 0xf0740cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_8ffce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f0740c;
L_f0740c:
    x6_ = x0_;
    goto L_f0740f;
L_f0740f:
    x_SUBSS(&x6_, XLDS((R(4)+0x64ull), 4));
    x_SUBSS(&x6_, x7_);
    rt_ucomi(&F, x6_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_f074f0; }
    goto L_f07423;
L_f07423:
    x11_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x6_, x11_);
    goto L_f077b9;
L_f07435:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f078a5; }
    goto L_f0743e;
L_f0743e:
    R(0) = (R(5)+0xffffffffffffffb8ull);
    { uint64_t a_ = R(8), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffc8ull);
    R(0) = (R(4)+0x68ull);
    R(2) = (R(4)+0x78ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0xf0746aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f23480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LDS32(0x1dab30cull));
    R(1) = (R(5)+0x48ull);
    x6_ = XLD((R(3)+0x14cull), 4);
    R(2) = (uint32_t)(0xcull);
    x7_ = XLD((R(3)+0x148ull), 4);
    R(4) -= 8; STS64(R(4), 0xf0748full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_80d1f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LDS32(0x1dab30cull));
    R(1) = (R(5));
    R(2) = (uint32_t)(0xdull);
    R(4) -= 8; STS64(R(4), 0xf074a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_80d1f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = x6_;
    ST64((R(5)+0xffffffffffffffa0ull), 0x0ull);
    x_XORPS(&x2_, x2_);
    R(2) = (R(5)+0x80ull);
    R(1) = (R(5)+0x48ull);
    x_XORPS(&x9_, x9_);
    R(4) -= 8; STS64(R(4), 0xf074c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f22570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x48ull);
    R(1) = (R(5));
    R(4) -= 8; STS64(R(4), 0xf074d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f22940(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD64((R(5)+0x10ull)), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f07783; }
    goto L_f074de;
L_f074de:
    R(1) = (R(5));
    R(4) -= 8; STS64(R(4), 0xf074e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x48ull);
    R(4) -= 8; STS64(R(4), 0xf074f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f074f0;
L_f074f0:
    x11_ = XLDS(0x1f70010ull, 4);
    goto L_f074f9;
L_f074f9:
    x5_ = XLDS(0x1f6db88ull, 4);
    goto L_f07501;
L_f07501:
    x3_ = XLD((R(5)+0x1d8ull), 4);
    goto L_f07509;
L_f07509:
    x2_ = XLDS(0x1f6d8f0ull, 4);
    goto L_f07511;
L_f07511:
    x8_ = XLDS(0x1f6dca8ull, 4);
    x6_ = XLDS((R(4)+0x48ull), 4);
    x7_ = XLDS((R(4)+0x44ull), 4);
    goto L_f07526;
L_f07526:
    x4_ = XLDS((R(4)+0x4cull), 4);
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(9) = 0x2e8ba2e8ba2e8ba3ull;
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0753eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f06c90; }
    goto L_f07544;
L_f07544:
    R(8) = LD64((R(5)+0x1d0ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_f07591; }
    goto L_f07553;
L_f07553:
    x2_ = x5_;
    x_DIVSS(&x2_, x3_);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(3)+0x24cull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x250ull), 4));
    x_MULSS(&x2_, XLD((R(3)+0x254ull), 4));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(3)+0x24cull), x0_, 8);
    XST((R(5)+0x40ull), x2_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x40ull)));
    ST32((R(3)+0x254ull), (uint64_t)(uint32_t)R(0));
    goto L_f07591;
L_f07591:
    R(1) = LD64((R(5)+0xffffffffffffffa8ull));
    R(3) = LD64((R(5)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(5)+0x1c0ull));
    ST64((R(5)+0xffffffffffffffa8ull), R(1));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf075aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f06b70; }
    goto L_f075b0;
L_f075b0:
    R(7) = LD64((R(5)+0xffffffffffffffb0ull));
    goto L_f075b4;
L_f075b4:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f078c4; }
    goto L_f075be;
L_f075be:
    R(11) = LD64((R(2)+0x10ull));
    R(9) = (R(3)+0xfffffffffffffffcull);
    R(8) = LD64((R(2)));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(2) = (R(11)+0x8ull);
    R(10) = (R(9)*4);
    goto L_f075e0;
L_f075e0:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0xfffffffffffffff8ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2b9ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f07642; }
    goto L_f075f7;
L_f075f7:
    x1_ = XLD((R(1)+0x240ull), 4);
    x2_ = XLD((R(1)+0x244ull), 4);
    x0_ = XLD((R(1)+0x248ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x24cull), 4));
    x_ADDSS(&x2_, XLD((R(1)+0x250ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x254ull), 4));
    x_UNPCKLPS(&x1_, x2_);
    XSTS((R(4)+0x60ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    XST((R(1)+0x240ull), x1_, 8);
    ST32((R(1)+0x248ull), (uint64_t)(uint32_t)R(0));
    goto L_f07642;
L_f07642:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2b9ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f076a4; }
    goto L_f07659;
L_f07659:
    x1_ = XLD((R(1)+0x240ull), 4);
    x2_ = XLD((R(1)+0x244ull), 4);
    x0_ = XLD((R(1)+0x248ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x24cull), 4));
    x_ADDSS(&x2_, XLD((R(1)+0x250ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x254ull), 4));
    x_UNPCKLPS(&x1_, x2_);
    XSTS((R(4)+0x60ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    XST((R(1)+0x240ull), x1_, 8);
    ST32((R(1)+0x248ull), (uint64_t)(uint32_t)R(0));
    goto L_f076a4;
L_f076a4:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2b9ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f07705; }
    goto L_f076ba;
L_f076ba:
    x1_ = XLD((R(1)+0x240ull), 4);
    x2_ = XLD((R(1)+0x244ull), 4);
    x0_ = XLD((R(1)+0x248ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x24cull), 4));
    x_ADDSS(&x2_, XLD((R(1)+0x250ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x254ull), 4));
    x_UNPCKLPS(&x1_, x2_);
    XSTS((R(4)+0x60ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    XST((R(1)+0x240ull), x1_, 8);
    ST32((R(1)+0x248ull), (uint64_t)(uint32_t)R(0));
    goto L_f07705;
L_f07705:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x4ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2b9ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f07767; }
    goto L_f0771c;
L_f0771c:
    x1_ = XLD((R(1)+0x240ull), 4);
    x2_ = XLD((R(1)+0x244ull), 4);
    x0_ = XLD((R(1)+0x248ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x24cull), 4));
    x_ADDSS(&x2_, XLD((R(1)+0x250ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x254ull), 4));
    x_UNPCKLPS(&x1_, x2_);
    XSTS((R(4)+0x60ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    XST((R(1)+0x240ull), x1_, 8);
    ST32((R(1)+0x248ull), (uint64_t)(uint32_t)R(0));
    goto L_f07767;
L_f07767:
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0776full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f075e0; }
    goto L_f07775;
L_f07775:
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f078d0; }
    goto L_f0777e;
L_f0777e:
    goto L_f07945;
L_f07783:
    x3_ = x7_;
    R(8) = (R(5)+0xffffffffffffffa0ull);
    R(2) = (R(5));
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0xf07798ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f22b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5));
    R(4) -= 8; STS64(R(4), 0xf077a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x48ull);
    R(4) -= 8; STS64(R(4), 0xf077aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x50ull), 4);
    x11_ = XLDS(0x1f70010ull, 4);
    goto L_f077b9;
L_f077b9:
    rt_ucomi(&F, x6_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf077bdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f074f9; }
    goto L_f077c3;
L_f077c3:
    x_XORPS(&x14_, x11_);
    x_XORPS(&x15_, x11_);
    x0_ = x14_;
    x_XORPS(&x13_, x11_);
    x_MULSS(&x0_, x14_);
    x2_ = x15_;
    x_MULSS(&x2_, x15_);
    x1_ = x13_;
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f07803; }
    goto L_f077fa;
L_f077fa:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_f0780b;
L_f07803:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf0780bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f0780b;
L_f0780b:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8f0ull, 4)).f[0]);
    x5_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x4_, x4_);
    x3_ = x5_;
    x_XORPS(&x2_, x2_);
    if (CC_BE(&F)) { goto L_f07844; }
    goto L_f07825;
L_f07825:
    x1_ = x5_;
    x3_ = x14_;
    x_DIVSS(&x1_, x0_);
    x4_ = x15_;
    x2_ = x13_;
    x_MULSS(&x3_, x1_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x2_, x1_);
    goto L_f07844;
L_f07844:
    x_MULSS(&x6_, XLDS(0x1f6daf0ull, 4));
    x_MULSS(&x3_, x6_);
    x_MULSS(&x4_, x6_);
    x_ADDSS(&x3_, XLD((R(3)+0x24cull), 4));
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x4_, XLD((R(3)+0x250ull), 4));
    x_ADDSS(&x2_, XLD((R(3)+0x254ull), 4));
    x0_ = x3_;
    x3_ = XLD((R(5)+0x1d8ull), 4);
    x_ADDSS(&x3_, x5_);
    x_UNPCKLPS(&x0_, x4_);
    XST((R(3)+0x24cull), x0_, 8);
    XST((R(5)+0x34ull), x2_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x34ull)));
    XST((R(5)+0x1d8ull), x3_, 4);
    ST32((R(3)+0x254ull), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf078a0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f07509;
L_f078a5:
    x11_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x9_, x9_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf078b2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f07501;
L_f078b7:
    x2_ = XLDS(0x1f6d8f0ull, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf078bfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f07526;
L_f078c4:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f07945; }
    goto L_f078c9;
L_f078c9:
    R(11) = LD64((R(2)+0x10ull));
    R(8) = LD64((R(2)));
    goto L_f078d0;
L_f078d0:
    R(9) = R(3);
    R(2) = (R(11)+R(10)*4);
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_f078da;
L_f078da:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2b9ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f0793b; }
    goto L_f078f0;
L_f078f0:
    x1_ = XLD((R(1)+0x240ull), 4);
    x2_ = XLD((R(1)+0x244ull), 4);
    x0_ = XLD((R(1)+0x248ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x24cull), 4));
    x_ADDSS(&x2_, XLD((R(1)+0x250ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x254ull), 4));
    x_UNPCKLPS(&x1_, x2_);
    XSTS((R(4)+0x60ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    XST((R(1)+0x240ull), x1_, 8);
    ST32((R(1)+0x248ull), (uint64_t)(uint32_t)R(0));
    goto L_f0793b;
L_f0793b:
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf07943ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f078da; }
    goto L_f07945;
L_f07945:
    R(2) = LD64((R(5)+0x1c0ull));
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(8) = LD64((R(5)+0x1d0ull));
    R(9) = 0x2e8ba2e8ba2e8ba3ull;
    ST64((R(5)+0xffffffffffffffb0ull), R(7));
    R(10) = (uint32_t)(0x0ull);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf0796bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f06b60; }
    goto L_f07971;
L_f07971:
    R(11) = (R(4)+0x280ull);
    R(3) = LD64((R(11)+0x48ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_f079d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_f079d0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x18ull)));
    R(13) = R(8);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    x10_ = x3_;
    STS64((R(4)+0x130ull), R(7));
    R(15) = R(1);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f07db3; }
    goto L_f07a0a;
L_f07a0a:
    ST64((R(0)+0xffffffffffffffe0ull), R(5));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffd8ull), R(6));
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x_XORPS(&x8_, x8_);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x9_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    x11_ = XLDS(0x1f6d9ecull, 4);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    x12_ = XLDS(0x1f6dcecull, 4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0xffffffffffffffd0ull), R(12));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    goto L_f07a61;
L_f07a61:
    R(1) = LD64((R(15)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(5)*4)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = LD64((R(15))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = LD8((R(6)+0x2baull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f07d4b; }
    goto L_f07a80;
L_f07a80:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = LD64((R(15)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD64((R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f07d4b; }
    goto L_f07a93;
L_f07a93:
    { uint64_t a_ = LD8((R(6)+0x15dull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f07d4b; }
    goto L_f07aa0;
L_f07aa0:
    x5_ = XLD((R(6)+0x154ull), 4);
    x1_ = XLD((R(3)+0x34ull), 4);
    x_ADDSS(&x5_, x5_);
    x6_ = x1_;
    x_MULSS(&x6_, x11_);
    x_MULSS(&x5_, x10_);
    x_ADDSS(&x5_, XLD((R(3)+0x30ull), 4));
    XST((R(3)+0x30ull), x5_, 4);
    x0_ = XLD((R(6)+0x148ull), 4);
    x_MULSS(&x0_, x12_);
    x_MINSS(&x6_, x0_);
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_f07b71; }
    goto L_f07ae2;
L_f07ae2:
    x_SUBSS(&x6_, x8_);
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_f07af5; }
    goto L_f07aed;
L_f07aed:
    if (CC_NE(&F)) { goto L_f07af5; }
    goto L_f07aef;
L_f07aef:
    x5_ = x9_;
    goto L_f07afe;
L_f07af5:
    x_SUBSS(&x5_, x8_);
    x_DIVSS(&x5_, x6_);
    goto L_f07afe;
L_f07afe:
    x4_ = x9_;
    R(8) = (R(3)+0xcull);
    x_SUBSS(&x4_, x5_);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(8)), 4));
    R(1) = (R(4)+0x54ull);
    R(2) = R(3);
    x1_ = x5_;
    x_MULSS(&x5_, XLD((R(8)+0x8ull), 4));
    x_MULSS(&x1_, XLD((R(8)+0x4ull), 4));
    x3_ = x4_;
    x_MULSS(&x3_, XLD((R(3)), 4));
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(3)+0x4ull), 4));
    x_MULSS(&x4_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x4_, x5_);
    x0_ = x3_;
    x_UNPCKLPS(&x0_, x2_);
    XST((R(6)+0x240ull), x0_, 8);
    XSTS((R(4)+0x38ull), x4_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    ST32((R(6)+0x248ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xf07b6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_f04610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f07ce0;
L_f07b71:
    rt_ucomi(&F, x1_.f[0], (x5_).f[0]);
    x7_ = x1_;
    x_SUBSS(&x7_, x6_);
    if (CC_BE(&F)) { goto L_f07c0b; }
    goto L_f07b81;
L_f07b81:
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_f07b8f; }
    goto L_f07b87;
L_f07b87:
    if (CC_NE(&F)) { goto L_f07b8f; }
    goto L_f07b89;
L_f07b89:
    x5_ = x9_;
    goto L_f07b97;
L_f07b8f:
    x_SUBSS(&x5_, x6_);
    x_DIVSS(&x5_, x7_);
    goto L_f07b97;
L_f07b97:
    x0_ = x5_;
    R(8) = (R(3)+0x18ull);
    x_MULSS(&x0_, XLD((R(8)), 4));
    R(2) = (R(3)+0xcull);
    R(1) = (R(4)+0x60ull);
    x3_ = x9_;
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(8)+0x4ull), 4));
    x_SUBSS(&x3_, x5_);
    x_MULSS(&x5_, XLD((R(8)+0x8ull), 4));
    x4_ = x3_;
    x2_ = x3_;
    x_MULSS(&x4_, XLD((R(2)), 4));
    x_MULSS(&x2_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x3_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x5_, x3_);
    x0_ = x4_;
    x_UNPCKLPS(&x0_, x2_);
    XST((R(6)+0x240ull), x0_, 8);
    XSTS((R(4)+0x44ull), x5_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x44ull)));
    ST32((R(6)+0x248ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xf07c06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_f04610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f07ce0;
L_f07c0b:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(5)*4)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = LD64((R(13)+0x360ull));
    R(1) = R(13);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x88ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = LD64((R(2)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0xf07c2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_f00da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_f07c3d; }
    goto L_f07c35;
L_f07c35:
    if (CC_NE(&F)) { goto L_f07c3d; }
    goto L_f07c37;
L_f07c37:
    x5_ = x9_;
    goto L_f07c4a;
L_f07c3d:
    x5_ = XLD((R(3)+0x30ull), 4);
    x_SUBSS(&x5_, x6_);
    x_DIVSS(&x5_, x7_);
    goto L_f07c4a;
L_f07c4a:
    x3_ = x5_;
    R(7) = (R(3)+0x18ull);
    x_MULSS(&x3_, XLD((R(7)), 4));
    x4_ = x9_;
    R(9) = R(14);
    R(8) = R(12);
    x_SUBSS(&x4_, x5_);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(7)+0x4ull), 4));
    R(1) = R(6);
    x_MULSS(&x5_, XLD((R(7)+0x8ull), 4));
    x0_ = x4_;
    x2_ = x4_;
    x_MULSS(&x0_, XLD((R(3)+0xcull), 4));
    x_MULSS(&x2_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x4_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    R(3) = (R(6)+0x240ull);
    x_ADDSS(&x1_, x2_);
    R(2) = R(3);
    x_ADDSS(&x5_, x4_);
    x0_ = x3_;
    x_UNPCKLPS(&x0_, x1_);
    XST((R(3)), x0_, 8);
    XSTS((R(4)+0x50ull), x5_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x50ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xf07cbaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_f0cbd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(6)), 8);
    R(1) = (R(4)+0x6cull);
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(8) = R(3);
    XST((R(3)), x0_, 8);
    R(2) = R(7);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xf07cd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_f04610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = LDS64((R(4)+0x130ull));
    goto L_f07ce0;
L_f07ce0:
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    x1_ = XLD((R(6)+0x154ull), 4);
    R(2) = LDS64((R(4)+0x138ull));
    XSTS((R(4)+0x20ull), x0_, 8);
    x3_ = XLDS((R(4)+0x20ull), 4);
    x2_ = XLDS((R(4)+0x24ull), 4);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x2_, x1_);
    x1_ = x3_;
    XSTS((R(4)+0x28ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(6)+0x264ull), x1_, 8);
    XST((R(6)+0x270ull), x1_, 8);
    ST32((R(6)+0x26cull), (uint64_t)(uint32_t)R(0));
    ST32((R(6)+0x278ull), (uint64_t)(uint32_t)R(0));
    goto L_f07d4b;
L_f07d4b:
    { uint64_t a_ = R(5), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0xf07d51ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_f07a61; }
    goto L_f07d57;
L_f07d57:
    x12_ = XLDS((R(4)+0x80ull), 16);
    x11_ = XLDS((R(4)+0x90ull), 16);
    x9_ = XLDS((R(4)+0xb0ull), 16);
    x8_ = XLDS((R(4)+0xc0ull), 16);
    x7_ = XLDS((R(4)+0xd0ull), 16);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    R(14) = LDS64((R(4)+0xf0ull));
    R(12) = LDS64((R(4)+0xf8ull));
    R(6) = LDS64((R(4)+0x100ull));
    R(5) = LDS64((R(4)+0x108ull));
    R(3) = LDS64((R(4)+0x140ull));
    goto L_f07db3;
L_f07db3:
    x10_ = XLDS((R(4)+0xa0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_f07dd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_f07dd0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x18ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x3_ = XLDS(0x1f6db88ull, 4);
    R(9) = R(1);
    x_DIVSS(&x3_, x1_);
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f08074; }
    goto L_f07df4;
L_f07df4:
    R(11) = (R(10)+0xfffffffffffffffdull);
    goto L_f07e00;
L_f07e00:
    R(0) = LD64((R(9)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(8)*4)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(9))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x1_ = XLD((R(2)+0x240ull), 4);
    x_SUBSS(&x1_, XLD((R(2)+0x27cull), 4));
    x2_ = XLD((R(2)+0x244ull), 4);
    x_SUBSS(&x2_, XLD((R(2)+0x280ull), 4));
    x0_ = XLD((R(2)+0x248ull), 4);
    x_SUBSS(&x0_, XLD((R(2)+0x284ull), 4));
    x_UNPCKLPS(&x1_, x2_);
    x2_ = x3_;
    XST((R(2)+0x27cull), x1_, 8);
    x1_ = x3_;
    XSTS((R(4)+0x8ull), x0_, 4);
    x0_ = x3_;
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(2)+0x284ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x1_, XLD((R(2)+0x27cull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x280ull), 4));
    x_MULSS(&x0_, XLD((R(2)+0x284ull), 4));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(2)+0x27cull), x1_, 8);
    XSTS((R(4)+0x14ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x14ull)));
    ST32((R(2)+0x284ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(9)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(8)*4+0x4ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(9))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x1_ = XLD((R(2)+0x240ull), 4);
    x_SUBSS(&x1_, XLD((R(2)+0x27cull), 4));
    x2_ = XLD((R(2)+0x244ull), 4);
    x_SUBSS(&x2_, XLD((R(2)+0x280ull), 4));
    x0_ = XLD((R(2)+0x248ull), 4);
    x_SUBSS(&x0_, XLD((R(2)+0x284ull), 4));
    x_UNPCKLPS(&x1_, x2_);
    x2_ = x3_;
    XST((R(2)+0x27cull), x1_, 8);
    x1_ = x3_;
    XSTS((R(4)+0x8ull), x0_, 4);
    x0_ = x3_;
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(2)+0x284ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x1_, XLD((R(2)+0x27cull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x280ull), 4));
    x_MULSS(&x0_, XLD((R(2)+0x284ull), 4));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(2)+0x27cull), x1_, 8);
    XSTS((R(4)+0x14ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x14ull)));
    ST32((R(2)+0x284ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(9)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(8)*4+0x8ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(9))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x1_ = XLD((R(2)+0x240ull), 4);
    x_SUBSS(&x1_, XLD((R(2)+0x27cull), 4));
    x2_ = XLD((R(2)+0x244ull), 4);
    x_SUBSS(&x2_, XLD((R(2)+0x280ull), 4));
    x0_ = XLD((R(2)+0x248ull), 4);
    x_SUBSS(&x0_, XLD((R(2)+0x284ull), 4));
    x_UNPCKLPS(&x1_, x2_);
    x2_ = x3_;
    XST((R(2)+0x27cull), x1_, 8);
    x1_ = x3_;
    XSTS((R(4)+0x8ull), x0_, 4);
    x0_ = x3_;
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(2)+0x284ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x1_, XLD((R(2)+0x27cull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x280ull), 4));
    x_MULSS(&x0_, XLD((R(2)+0x284ull), 4));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(2)+0x27cull), x1_, 8);
    XSTS((R(4)+0x14ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x14ull)));
    ST32((R(2)+0x284ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(9)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(8)*4+0xcull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(9))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x1_ = XLD((R(2)+0x240ull), 4);
    x2_ = XLD((R(2)+0x244ull), 4);
    x0_ = XLD((R(2)+0x248ull), 4);
    x_SUBSS(&x1_, XLD((R(2)+0x27cull), 4));
    x_SUBSS(&x2_, XLD((R(2)+0x280ull), 4));
    x_SUBSS(&x0_, XLD((R(2)+0x284ull), 4));
    x_UNPCKLPS(&x1_, x2_);
    x2_ = x3_;
    XST((R(2)+0x27cull), x1_, 8);
    x1_ = x3_;
    XSTS((R(4)+0x8ull), x0_, 4);
    x0_ = x3_;
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(2)+0x284ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x1_, XLD((R(2)+0x27cull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x280ull), 4));
    x_MULSS(&x0_, XLD((R(2)+0x284ull), 4));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(2)+0x27cull), x1_, 8);
    XSTS((R(4)+0x14ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x14ull)));
    ST32((R(2)+0x284ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xf0806eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_f07e00; }
    goto L_f08074;
L_f08074:
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f08122; }
    goto L_f0807d;
L_f0807d:
    R(0) = LD64((R(9)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(8)*4)));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2c0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(9))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x1_ = XLD((R(2)+0x240ull), 4);
    x2_ = XLD((R(2)+0x244ull), 4);
    x0_ = XLD((R(2)+0x248ull), 4);
    x_SUBSS(&x1_, XLD((R(2)+0x27cull), 4));
    x_SUBSS(&x2_, XLD((R(2)+0x280ull), 4));
    x_SUBSS(&x0_, XLD((R(2)+0x284ull), 4));
    x_UNPCKLPS(&x1_, x2_);
    x2_ = x3_;
    XST((R(2)+0x27cull), x1_, 8);
    x1_ = x3_;
    XSTS((R(4)+0x8ull), x0_, 4);
    x0_ = x3_;
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(2)+0x284ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x1_, XLD((R(2)+0x27cull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x280ull), 4));
    x_MULSS(&x0_, XLD((R(2)+0x284ull), 4));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(2)+0x27cull), x1_, 8);
    XSTS((R(4)+0x14ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x14ull)));
    ST32((R(2)+0x284ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xf0811cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_f0807d; }
    goto L_f08122;
L_f08122:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}
