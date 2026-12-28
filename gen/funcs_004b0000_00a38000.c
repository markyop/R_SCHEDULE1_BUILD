#define LIFTED 1
#include "rt.h"
void F_1cb9390(CPU* __restrict);
void F_1cfd03c(CPU* __restrict);
void F_600d60(CPU* __restrict);
void F_601c50(CPU* __restrict);
void F_879b50(CPU* __restrict);
void F_8e6300(CPU* __restrict);
void F_8e6400(CPU* __restrict);
void F_9ed5e0(CPU* __restrict);
void F_a302a0(CPU* __restrict);
void F_a30330(CPU* __restrict);
void F_a303e0(CPU* __restrict);
void F_a30580(CPU* __restrict);
void F_a306e0(CPU* __restrict);
void F_a36c70(CPU* __restrict);
void F_a36e40(CPU* __restrict);
void F_a37540(CPU* __restrict);
void F_a37690(CPU* __restrict);
void F_a378c0(CPU* __restrict);
void F_a37b40(CPU* __restrict);
void F_a38060(CPU* __restrict);
void F_a38450(CPU* __restrict);
void F_a385c0(CPU* __restrict);
void F_a38a00(CPU* __restrict);
void F_a38bb0(CPU* __restrict);
void F_a390b0(CPU* __restrict);
void F_a39460(CPU* __restrict);
void F_a39600(CPU* __restrict);
void F_a39940(CPU* __restrict);
void F_a39a50(CPU* __restrict);
void F_a39cd0(CPU* __restrict);
void F_a39fa0(CPU* __restrict);
void F_a3a170(CPU* __restrict);
void F_a3a570(CPU* __restrict);
void F_a3aa30(CPU* __restrict);
void F_a3b2e0(CPU* __restrict);
void F_a3bab0(CPU* __restrict);
void F_a3ca50(CPU* __restrict);
void F_a3d7d0(CPU* __restrict);
void F_a3dbb0(CPU* __restrict);
void F_a3e010(CPU* __restrict);
void F_a3e570(CPU* __restrict);
void F_a3ede0(CPU* __restrict);
void F_a3f3d0(CPU* __restrict);
void F_a3f460(CPU* __restrict);
void F_a3f520(CPU* __restrict);
void F_a3f580(CPU* __restrict);
void F_a3f5f0(CPU* __restrict);
void F_a3f640(CPU* __restrict);
void F_a3f6b0(CPU* __restrict);
void F_a3f7b0(CPU* __restrict);
void F_a3f7d0(CPU* __restrict);
void F_a3f8e0(CPU* __restrict);
void F_a3f9f0(CPU* __restrict);
void F_a3fb00(CPU* __restrict);
void F_a3fba0(CPU* __restrict);
void F_a3fc60(CPU* __restrict);
void F_a3fd20(CPU* __restrict);
void F_a3fe70(CPU* __restrict);
void F_a40110(CPU* __restrict);
void F_a401e0(CPU* __restrict);
void F_a40490(CPU* __restrict);
void F_a40710(CPU* __restrict);
void F_a407f0(CPU* __restrict);
void F_a40c90(CPU* __restrict);
void F_a412d0(CPU* __restrict);
void F_a413a0(CPU* __restrict);
void F_a417f0(CPU* __restrict);
void F_a41d90(CPU* __restrict);
void F_a41da0(CPU* __restrict);

void F_a38060(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_a38060:
    STS64((R(4)+0x20ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint32_t)(LD32((R(1)+0xa8ull)));
    R(5) = R(2);
    XSTS((R(4)+0x40ull), x6_, 16);
    x6_ = x2_;
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a380a6; }
    goto L_a38085;
L_a38085:
    R(0) = LD64((R(1)+0x98ull));
    x0_ = XLD((R(0)+0x4ull), 16);
    R(0) = R(2);
    XST((R(2)), x0_, 16);
    R(5) = LDS64((R(4)+0x78ull));
    x6_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
L_a380a6:
    x1_ = XLD((R(1)+0x50ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    STS64((R(4)+0x68ull), R(7));
    if (CC_B(&F)) { goto L_a38188; }
    goto L_a380b9;
L_a380b9:
    x0_ = XLD((R(1)+0x54ull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_a38188; }
    goto L_a380c7;
L_a380c7:
    x3_ = XLD((R(1)+0x58ull), 16);
    x_SUBSS(&x6_, x1_);
    XSTS((R(4)+0x30ull), x3_, 16);
    x0_ = XLDS((R(4)+0x34ull), 4);
    x1_ = XLDS((R(4)+0x38ull), 4);
    x2_ = XLDS((R(4)+0x3cull), 4);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x3_, XLD((R(1)+0x68ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x0_, XLD((R(1)+0x6cull), 4));
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x1_, XLD((R(1)+0x70ull), 4));
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x2_, XLD((R(1)+0x74ull), 4));
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x3_, XLD((R(1)+0x78ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x0_, XLD((R(1)+0x7cull), 4));
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x1_, XLD((R(1)+0x80ull), 4));
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x2_, XLD((R(1)+0x84ull), 4));
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x3_, XLD((R(1)+0x88ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x0_, XLD((R(1)+0x8cull), 4));
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x1_, XLD((R(1)+0x90ull), 4));
    x_SHUFPS(&x3_, x3_, 225);
    x_ADDSS(&x2_, XLD((R(1)+0x94ull), 4));
    memcpy(&x3_, &x0_, 4);
    x_SHUFPS(&x3_, x3_, 198);
    memcpy(&x3_, &x1_, 4);
    x_SHUFPS(&x3_, x3_, 39);
    memcpy(&x3_, &x2_, 4);
    x_SHUFPS(&x3_, x3_, 57);
    XST((R(2)), x3_, 16);
    goto L_a3842e;
L_a38188:
    STS64((R(4)+0x60ull), R(3));
    STS64((R(4)+0x70ull), R(14));
    R(14) = LD64((R(1)+0x98ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(1)+0xa8ull)), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(14)), 4);
    x0_ = XLD((R(1)+R(14)+0xffffffffffffffa8ull), 4);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_a381f4; }
    goto L_a381b2;
L_a381b2:
    XST((R(6)+0x50ull), x0_, 4);
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    ST32((R(6)+0x4cull), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x0_, x0_);
    ST32((R(6)+0x54ull), 0x7f800000ull);
    XST((R(6)+0x78ull), x0_, 16);
    XST((R(6)+0x68ull), x0_, 16);
    XST((R(6)+0x58ull), x0_, 16);
    R(0) = LD64((R(6)+0x98ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(6)+0xa8ull)), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)+R(0)+0xffffffffffffffacull), 16);
    XST((R(6)+0x88ull), x0_, 16);
    goto L_a38346;
L_a381f4:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_a3823b; }
    goto L_a381fc;
L_a381fc:
    XST((R(6)+0x54ull), x1_, 4);
    x0_ = x6_;
    x_SUBSS(&x0_, XLDS(0x1f6e018ull, 4));
    ST32((R(6)+0x4cull), (uint64_t)(uint32_t)R(9));
    x_XORPS(&x1_, x1_);
    XST((R(6)+0x50ull), x0_, 4);
    XST((R(6)+0x78ull), x1_, 16);
    XST((R(6)+0x68ull), x1_, 16);
    XST((R(6)+0x58ull), x1_, 16);
    R(0) = LD64((R(6)+0x98ull));
    x0_ = XLD((R(0)+0x4ull), 16);
    XST((R(6)+0x88ull), x0_, 16);
    goto L_a38346;
L_a3823b:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a382ac; }
    goto L_a38244;
L_a38244:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(1) = R(3);
    rt_ucomi(&F, x6_.f[0], (XLD((R(14)+R(0)), 4)).f[0]);
    R(2) = (R(14)+R(0));
    R(0) = R(9);
    if (CC_BE(&F)) { goto L_a38290; }
    goto L_a38259;
L_a38259:
    { uint64_t a_ = R(2), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_a38260;
L_a38260:
    R(1) = (uint32_t)((R(3)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a38271; }
    goto L_a38268;
L_a38268:
    x0_ = XLD((R(2)), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_a38282; }
    goto L_a38271;
L_a38271:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0xa3827eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_a38260; }
    goto L_a38280;
L_a38280:
    goto L_a382ac;
L_a38282:
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    R(1) = (uint32_t)((R(3)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    goto L_a38302;
L_a38290:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_a3829a; }
    goto L_a38295;
L_a38295:
    rt_ucomi(&F, x6_.f[0], (XLD((R(2)), 4)).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0xa38298ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_a38282; }
    goto L_a3829a;
L_a3829a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0xa382aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_a38290; }
    goto L_a382ac;
L_a382ac:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a382f3; }
    goto L_a382b4;
L_a382b4:
    goto L_a382c0;
L_a382c0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(10) = (uint32_t)((R(2)+R(9)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)+R(14)), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_a382e0; }
    goto L_a382db;
L_a382db:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_a382ee;
L_a382e0:
    R(0) = (uint32_t)(0xffffffffull);
    R(9) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_a382ee;
L_a382ee:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0xa382f1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_a382c0; }
    goto L_a382f3;
L_a382f3:
    R(1) = (uint32_t)((R(11)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = (uint32_t)((R(9)+0xffffffffffffffffull));
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    goto L_a38302;
L_a38302:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(2)+0x34ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a38406; }
    goto L_a38320;
L_a38320:
    { uint64_t a_ = LD8((R(8)+0x34ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a38406; }
    goto L_a3832b;
L_a3832b:
    x_XORPS(&x0_, x0_);
    R(2) = (R(6)+0x4cull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(1) = R(6);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0xa38346ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_a385c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_a38346;
L_a38346:
    x_SUBSS(&x6_, XLD((R(6)+0x50ull), 4));
    x3_ = XLD((R(6)+0x58ull), 16);
    XSTS((R(4)+0x30ull), x3_, 16);
    x0_ = XLDS((R(4)+0x34ull), 4);
    x1_ = XLDS((R(4)+0x38ull), 4);
    x2_ = XLDS((R(4)+0x3cull), 4);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x3_, XLD((R(6)+0x68ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x0_, XLD((R(6)+0x6cull), 4));
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x1_, XLD((R(6)+0x70ull), 4));
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x2_, XLD((R(6)+0x74ull), 4));
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x3_, XLD((R(6)+0x78ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x0_, XLD((R(6)+0x7cull), 4));
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x1_, XLD((R(6)+0x80ull), 4));
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x2_, XLD((R(6)+0x84ull), 4));
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x3_, XLD((R(6)+0x88ull), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x0_, XLD((R(6)+0x8cull), 4));
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x1_, XLD((R(6)+0x90ull), 4));
    x_SHUFPS(&x3_, x3_, 225);
    x_ADDSS(&x2_, XLD((R(6)+0x94ull), 4));
    memcpy(&x3_, &x0_, 4);
    x_SHUFPS(&x3_, x3_, 198);
    memcpy(&x3_, &x1_, 4);
    x_SHUFPS(&x3_, x3_, 39);
    memcpy(&x3_, &x2_, 4);
    x_SHUFPS(&x3_, x3_, 57);
    XST((R(5)), x3_, 16);
    goto L_a38424;
L_a38406:
    x3_ = x6_;
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0xa38413ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_a378c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLD((R(0)), 16);
    ST32((R(6)+0x4cull), (uint64_t)(uint32_t)R(3));
    ST32((R(6)+0x50ull), 0x7f800000ull);
    XST((R(5)), x0_, 16);
    goto L_a38424;
L_a38424:
    R(3) = LDS64((R(4)+0x60ull));
    R(14) = LDS64((R(4)+0x70ull));
    goto L_a3842e;
L_a3842e:
    R(7) = LDS64((R(4)+0x68ull));
    R(0) = R(5);
    R(5) = LDS64((R(4)+0x78ull));
    x6_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_a38450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_a38450:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (R(1)+0x98ull);
    ST32((R(1)+0x4ull), 0x7f800000ull);
    ST32((R(1)+0x50ull), 0x7f800000ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(15) = 0x2e8ba2e8ba2e8ba3ull;
    ST32((R(1)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(6) = R(2);
    R(8) = LD64((R(7)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(7)+0x10ull)), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(3) = R(8);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a384de; }
    goto L_a384a4;
L_a384a4:
    x0_ = XLD((R(2)), 4);
    goto L_a384b0;
L_a384b0:
    R(2) = R(1);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+R(3)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a384d6; }
    goto L_a384c0;
L_a384c0:
    { uint64_t a_ = R(0), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = 0xffffffffffffffffull;
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a384d9;
L_a384d6:
    R(1) = R(2);
    goto L_a384d9;
L_a384d9:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xa384dcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_a384b0; }
    goto L_a384de;
L_a384de:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(7)+0x10ull)), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a38507; }
    goto L_a384eb;
L_a384eb:
    x0_ = XLD((R(3)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)), 4)).f[0]);
    if (CC_A(&F)) { goto L_a38507; }
    goto L_a384f4;
L_a384f4:
    R(0) = (uint32_t)(0xffffffffull);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
L_a38507:
    R(0) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(3), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x40ull), R(5));
    R(5) = (R(0)+0x1ull);
    STS64((R(4)+0x48ull), R(14));
    R(14) = R(0);
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(14), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a38544; }
    goto L_a38536;
L_a38536:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(5);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xa38544ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_9ed5e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_a38544;
L_a38544:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(3), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(2) = R(3);
    ST64((R(7)+0x10ull), R(5));
    R(1) = (R(3)+0x58ull);
    R(4) -= 8; STS64(R(4), 0xa3855full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3859e; }
    goto L_a3856e;
L_a3856e:
    x0_ = XLD((R(6)), 16);
    XST((R(3)), x0_, 16);
    x1_ = XLD((R(6)+0x10ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(3)+0x30ull), x1_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(3)+0x40ull), x0_, 16);
    x1_ = XLD((R(6)+0x50ull), 8);
    XST((R(3)+0x50ull), x1_, 8);
    goto L_a3859e;
L_a3859e:
    { uint64_t a_ = R(3), b_ = LD64((R(7))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_a385c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_a385c0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS((R(4)+0x100ull), 4);
    x4_ = XLDS(0x1f6db88ull, 4);
    x0_ = x1_;
    ST32((R(2)), (uint64_t)(uint32_t)R(8));
    R(10) = LD64((R(1)+0x98ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(11) = r_;
    }
    XSTS((R(4)+0x50ull), x13_, 16);
    XSTS((R(4)+0x40ull), x14_, 16);
    XSTS((R(4)+0x30ull), x15_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    x_ADDSS(&x0_, XLD((R(11)), 4));
    XST((R(2)+0x4ull), x0_, 4);
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_ADDSS(&x1_, XLD((R(8)), 4));
    XST((R(2)+0x8ull), x1_, 4);
    x2_ = XLD((R(8)+0x14ull), 16);
    x0_ = XLD((R(8)), 4);
    x_SUBSS(&x0_, XLD((R(11)), 4));
    x1_ = XLDS(0x1f6d8f0ull, 4);
    x6_ = x2_;
    x15_ = XLD((R(8)+0x4ull), 16);
    x7_ = x2_;
    x5_ = x2_;
    x_MAXSS(&x1_, x0_);
    x_SHUFPS(&x7_, x2_, 85);
    x_SHUFPS(&x5_, x2_, 170);
    x_SHUFPS(&x2_, x2_, 255);
    XSTS((R(4)), x15_, 16);
    x_SUBSS(&x15_, XLD((R(11)+0x4ull), 4));
    x12_ = XLDS((R(4)+0x4ull), 4);
    x_SUBSS(&x12_, XLD((R(11)+0x8ull), 4));
    x13_ = XLDS((R(4)+0x8ull), 4);
    x_SUBSS(&x13_, XLD((R(11)+0xcull), 4));
    x14_ = XLDS((R(4)+0xcull), 4);
    x_SUBSS(&x14_, XLD((R(11)+0x10ull), 4));
    x_DIVSS(&x4_, x1_);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x6_, x1_);
    x0_ = x4_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x7_, x1_);
    x3_ = x6_;
    XSTS((R(4)+0x100ull), x0_, 4);
    x0_ = XLD((R(11)+0x24ull), 16);
    x_MULSS(&x5_, x1_);
    x11_ = x0_;
    x9_ = x0_;
    x_SHUFPS(&x11_, x0_, 85);
    x10_ = x0_;
    x_SHUFPS(&x9_, x0_, 170);
    x8_ = x0_;
    x_MULSS(&x11_, x1_);
    x_MULSS(&x10_, x1_);
    x_SHUFPS(&x8_, x0_, 255);
    x_MULSS(&x8_, x1_);
    x_MULSS(&x9_, x1_);
    x_ADDSS(&x3_, x10_);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x10ull), x2_, 16);
    x0_ = x7_;
    x_ADDSS(&x2_, x8_);
    x_ADDSS(&x0_, x11_);
    x1_ = x5_;
    x_ADDSS(&x1_, x9_);
    x_SUBSS(&x3_, x15_);
    x_SUBSS(&x2_, x14_);
    x_SUBSS(&x0_, x12_);
    x_SUBSS(&x1_, x13_);
    x_SUBSS(&x3_, x15_);
    x_SUBSS(&x0_, x12_);
    x_SUBSS(&x1_, x13_);
    x_MULSS(&x0_, XLDS((R(4)+0x100ull), 4));
    x_SUBSS(&x2_, x14_);
    x_MULSS(&x3_, XLDS((R(4)+0x100ull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0x100ull), 4));
    x_MULSS(&x2_, XLDS((R(4)+0x100ull), 4));
    x_MULSS(&x0_, x4_);
    x_MULSS(&x3_, x4_);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x1_, x4_);
    x4_ = x15_;
    x_ADDSS(&x4_, x15_);
    x_SHUFPS(&x3_, x3_, 225);
    memcpy(&x3_, &x0_, 4);
    x0_ = x12_;
    x_ADDSS(&x0_, x12_);
    x_SHUFPS(&x3_, x3_, 198);
    memcpy(&x3_, &x1_, 4);
    x1_ = x13_;
    x_ADDSS(&x1_, x13_);
    x_SHUFPS(&x3_, x3_, 39);
    x_ADDSS(&x4_, x15_);
    memcpy(&x3_, &x2_, 4);
    x_SHUFPS(&x3_, x3_, 57);
    x2_ = x14_;
    x_ADDSS(&x0_, x12_);
    x_ADDSS(&x2_, x14_);
    x_ADDSS(&x1_, x13_);
    x_SUBSS(&x4_, x10_);
    XST((R(2)+0xcull), x3_, 16);
    x3_ = XLDS((R(4)+0x100ull), 4);
    x_SUBSS(&x0_, x11_);
    x_ADDSS(&x2_, x14_);
    x_SUBSS(&x4_, x10_);
    x_SUBSS(&x1_, x9_);
    x_SUBSS(&x0_, x11_);
    x_SUBSS(&x2_, x8_);
    x_SUBSS(&x4_, x6_);
    x_SUBSS(&x1_, x9_);
    x_SUBSS(&x0_, x7_);
    x_SUBSS(&x2_, x8_);
    x_MULSS(&x4_, x3_);
    x_SUBSS(&x1_, x5_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x2_, XLDS((R(4)+0x10ull), 4));
    x_SHUFPS(&x4_, x4_, 225);
    memcpy(&x4_, &x0_, 4);
    x_MULSS(&x1_, x3_);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x4_, &x1_, 4);
    x_MULSS(&x2_, x3_);
    XST((R(2)+0x2cull), x0_, 16);
    x_SHUFPS(&x4_, x4_, 39);
    memcpy(&x4_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XST((R(2)+0x1cull), x4_, 16);
    x0_ = XLD((R(11)+0x4ull), 16);
    XST((R(2)+0x3cull), x0_, 16);
    x8_ = XLD((R(11)+0x24ull), 4);
    x0_ = XLDS(0x1f6e0e8ull, 4);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a3887c; }
    goto L_a3887a;
L_a3887a:
    if (CC_E(&F)) { goto L_a388e0; }
    goto L_a3887c;
L_a3887c:
    x3_ = XLD((R(8)+0x14ull), 4);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a38889; }
    goto L_a38887;
L_a38887:
    if (CC_E(&F)) { goto L_a388e0; }
    goto L_a38889;
L_a38889:
    x1_ = XLD((R(11)+0x28ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a38896; }
    goto L_a38894;
L_a38894:
    if (CC_E(&F)) { goto L_a388e0; }
    goto L_a38896;
L_a38896:
    x4_ = XLD((R(8)+0x18ull), 4);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a388a3; }
    goto L_a388a1;
L_a388a1:
    if (CC_E(&F)) { goto L_a388e0; }
    goto L_a388a3;
L_a388a3:
    x6_ = XLD((R(11)+0x2cull), 4);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a388b0; }
    goto L_a388ae;
L_a388ae:
    if (CC_E(&F)) { goto L_a388e0; }
    goto L_a388b0;
L_a388b0:
    x7_ = XLD((R(8)+0x1cull), 4);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a388bd; }
    goto L_a388bb;
L_a388bb:
    if (CC_E(&F)) { goto L_a388e0; }
    goto L_a388bd;
L_a388bd:
    x5_ = XLD((R(11)+0x30ull), 4);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a388ca; }
    goto L_a388c8;
L_a388c8:
    if (CC_E(&F)) { goto L_a388e0; }
    goto L_a388ca;
L_a388ca:
    x2_ = XLD((R(8)+0x20ull), 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a38924; }
    goto L_a388d5;
L_a388d5:
    if (CC_NE(&F)) { goto L_a38924; }
    goto L_a388d7;
L_a388d7:
    goto L_a388e0;
L_a388e0:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x2cull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(11)+0x4ull)));
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(11)+0x8ull)));
    ST32((R(2)+0x40ull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(11)+0xcull)));
    ST32((R(2)+0x44ull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(11)+0x10ull)));
    goto L_a389af;
L_a38924:
    x0_ = XLDS(0x1f6e290ull, 4);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a38934; }
    goto L_a38932;
L_a38932:
    if (CC_E(&F)) { goto L_a38970; }
    goto L_a38934;
L_a38934:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a3893b; }
    goto L_a38939;
L_a38939:
    if (CC_E(&F)) { goto L_a38970; }
    goto L_a3893b;
L_a3893b:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a38942; }
    goto L_a38940;
L_a38940:
    if (CC_E(&F)) { goto L_a38970; }
    goto L_a38942;
L_a38942:
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a38949; }
    goto L_a38947;
L_a38947:
    if (CC_E(&F)) { goto L_a38970; }
    goto L_a38949;
L_a38949:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a38950; }
    goto L_a3894e;
L_a3894e:
    if (CC_E(&F)) { goto L_a38970; }
    goto L_a38950;
L_a38950:
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a38957; }
    goto L_a38955;
L_a38955:
    if (CC_E(&F)) { goto L_a38970; }
    goto L_a38957;
L_a38957:
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a3895e; }
    goto L_a3895c;
L_a3895c:
    if (CC_E(&F)) { goto L_a38970; }
    goto L_a3895e;
L_a3895e:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a389b2; }
    goto L_a38963;
L_a38963:
    if (CC_NE(&F)) { goto L_a389b2; }
    goto L_a38965;
L_a38965:
    goto L_a38970;
L_a38970:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x2cull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(2)+0x40ull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    ST32((R(2)+0x44ull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    goto L_a389af;
L_a389af:
    ST32((R(2)+0x48ull), (uint64_t)(uint32_t)R(0));
    goto L_a389b2;
L_a389b2:
    x13_ = XLDS((R(4)+0x50ull), 16);
    R(11) = (R(4)+0xd8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x14_ = XLDS((R(4)+0x40ull), 16);
    x15_ = XLDS((R(4)+0x30ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_a38a00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_a38a00:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(2)+0x28ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x1_ = x3_;
    R(3) = R(8);
    R(7) = R(2);
    R(6) = R(1);
    if (CC_NE(&F)) { goto L_a38b67; }
    goto L_a38a29;
L_a38a29:
    { uint64_t a_ = LD8((R(8)+0x28ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a38b67; }
    goto L_a38a34;
L_a38a34:
    x0_ = XLD((R(2)), 4);
    x_XORPS(&x3_, x3_);
    x2_ = XLD((R(8)), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_SUBSS(&x2_, x0_);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_P(&F)) { goto L_a38a6d; }
    goto L_a38a56;
L_a38a56:
    if (CC_NE(&F)) { goto L_a38a6d; }
    goto L_a38a58;
L_a38a58:
    x_XORPS(&x4_, x4_);
    x_XORPS(&x5_, x5_);
    x_XORPS(&x6_, x6_);
    x_XORPS(&x7_, x7_);
    x_XORPS(&x8_, x8_);
    x_XORPS(&x2_, x2_);
    goto L_a38aa9;
L_a38a6d:
    x4_ = x2_;
    x5_ = x2_;
    x_MULSS(&x4_, XLD((R(2)+0x1cull), 4));
    x6_ = x2_;
    x_MULSS(&x5_, XLD((R(2)+0x20ull), 4));
    x7_ = x2_;
    x_MULSS(&x6_, XLD((R(2)+0x24ull), 4));
    x8_ = x2_;
    x_MULSS(&x7_, XLD((R(8)+0x10ull), 4));
    x3_ = x1_;
    x_MULSS(&x8_, XLD((R(8)+0x14ull), 4));
    x_SUBSS(&x3_, x0_);
    x_DIVSS(&x3_, x2_);
    x_MULSS(&x2_, XLD((R(8)+0x18ull), 4));
    goto L_a38aa9;
L_a38aa9:
    x0_ = XLD((R(8)+0x4ull), 4);
    R(0) = (R(4)+0x30ull);
    x1_ = XLD((R(8)+0x8ull), 4);
    R(9) = (R(4)+0x50ull);
    XSTS((R(4)+0x30ull), x0_, 4);
    R(1) = (R(4)+0x70ull);
    x0_ = XLD((R(8)+0xcull), 4);
    R(8) = (R(4)+0x60ull);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLD((R(2)+0x4ull), 4);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x40ull);
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = XLD((R(2)+0xcull), 4);
    XSTS((R(4)+0x48ull), x2_, 4);
    x2_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    x1_ = x3_;
    XSTS((R(4)+0x68ull), x0_, 4);
    XSTS((R(4)+0x40ull), x7_, 4);
    XSTS((R(4)+0x44ull), x8_, 4);
    XSTS((R(4)+0x50ull), x4_, 4);
    XSTS((R(4)+0x54ull), x5_, 4);
    XSTS((R(4)+0x58ull), x6_, 4);
    XSTS((R(4)+0x64ull), x2_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xa38b3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a3fd20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x70ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x78ull)));
    x8_ = XLDS((R(4)+0x80ull), 16);
    x7_ = XLDS((R(4)+0x90ull), 16);
    x6_ = XLDS((R(4)+0xa0ull), 16);
    XST((R(6)), x0_, 8);
    goto L_a38b82;
L_a38b67:
    R(9) = R(3);
    R(1) = (R(4)+0x70ull);
    R(8) = R(7);
    R(4) -= 8; STS64(R(4), 0xa38b77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a39a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 8);
    XST((R(6)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    goto L_a38b82;
L_a38b82:
    R(8) = R(6);
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xa38b93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a30330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0xb0ull);
    R(0) = R(6);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_a38bb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_a38bb0:
    STS64((R(4)+0x20ull), R(9));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb9ull);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    XSTS((R(4)+0x70ull), x7_, 16);
    R(2) = (uint32_t)(LD32((R(1)+0x88ull)));
    x7_ = x2_;
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a38bf7; }
    goto L_a38bdd;
L_a38bdd:
    R(1) = LD64((R(1)+0x78ull));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(7)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_a39051;
L_a38bf7:
    x1_ = XLD((R(1)+0x4ull), 4);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_a38c7f; }
    goto L_a38c01;
L_a38c01:
    x0_ = XLD((R(1)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_a38c7f; }
    goto L_a38c0b;
L_a38c0b:
    x_SUBSS(&x7_, x1_);
    x2_ = x7_;
    x1_ = x7_;
    x_MULSS(&x2_, XLD((R(1)+0xcull), 4));
    x0_ = x7_;
    x_MULSS(&x1_, XLD((R(1)+0x10ull), 4));
    x_MULSS(&x0_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x2_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x1_, XLD((R(1)+0x1cull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x20ull), 4));
    x_MULSS(&x2_, x7_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, XLD((R(1)+0x24ull), 4));
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x1_, XLD((R(1)+0x28ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x2cull), 4));
    x_MULSS(&x2_, x7_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, XLD((R(1)+0x30ull), 4));
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x1_, XLD((R(1)+0x34ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x38ull), 4));
    XST((R(7)), x2_, 4);
    XST((R(7)+0x4ull), x1_, 4);
    XST((R(7)+0x8ull), x0_, 4);
    goto L_a39051;
L_a38c7f:
    R(4) -= 8; STS64(R(4), 0xa38c84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a3f520(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a390a0; }
    goto L_a38c8c;
L_a38c8c:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(3)+0x88ull)), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    STS64((R(4)+0xb8ull), R(6));
    R(6) = LD64((R(3)+0x78ull));
    STS64((R(4)+0xc0ull), R(14));
    R(0) = R(6);
    XSTS((R(4)+0x80ull), x6_, 16);
    XSTS((R(4)+0x60ull), x8_, 16);
    XSTS((R(4)+0x50ull), x9_, 16);
    x8_ = XLD((R(1)+R(0)+0xffffffffffffffbcull), 4);
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    x9_ = XLD((R(6)), 4);
    XSTS((R(4)+0x40ull), x10_, 16);
    if (CC_B(&F)) { goto L_a38e62; }
    goto L_a38cdb;
L_a38cdb:
    R(0) = (uint32_t)(LD32((R(3)+0x9cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a38d46; }
    goto L_a38ce6;
L_a38ce6:
    XST((R(3)+0x4ull), x8_, 4);
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x0_, x0_);
    ST32((R(3)+0x8ull), 0x7f800000ull);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x1_, x0_);
    XST((R(3)+0x24ull), x1_, 8);
    XST((R(3)+0x18ull), x1_, 8);
    XST((R(3)+0xcull), x1_, 8);
    STS32((R(5)+0xffffffffffffffefull), 0x0ull);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffefull)));
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(3)+0x88ull)), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(3)+0x78ull));
    x0_ = XLD((R(1)+R(0)+0xffffffffffffffc0ull), 8);
    XST((R(3)+0x30ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+R(0)+0xffffffffffffffc8ull)));
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(0));
    goto L_a38fa8;
L_a38d46:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a38ddb; }
    goto L_a38d4f;
L_a38d4f:
    x10_ = x7_;
    x6_ = x8_;
    x_SUBSS(&x10_, x9_);
    x_SUBSS(&x6_, x9_);
    x0_ = x10_;
    x_DIVSS(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0xa38d6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cfd03c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, x6_);
    R(0) = (R(5)+0x67ull);
    R(9) = (R(5)+0x7full);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(3);
    R(1) = R(3);
    x_SUBSS(&x10_, x0_);
    x_ADDSS(&x10_, x9_);
    x_MAXSS(&x10_, x9_);
    x_MINSS(&x10_, x8_);
    x2_ = x10_;
    R(4) -= 8; STS64(R(4), 0xa38da2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a3f9f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x7full)));
    R(9) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x67ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(2)+0x28ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a38dd2; }
    goto L_a38dbe;
L_a38dbe:
    { uint64_t a_ = LD8((R(8)+0x28ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a38dd2; }
    goto L_a38dc5;
L_a38dc5:
    x0_ = x7_;
    x_SUBSS(&x0_, x10_);
    goto L_a38f94;
L_a38dd2:
    x3_ = x10_;
    goto L_a39067;
L_a38ddb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a38df4; }
    goto L_a38ddf;
L_a38ddf:
    x2_ = x8_;
    x1_ = x9_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0xa38defull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a302a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    goto L_a38e19;
L_a38df4:
    x_SUBSS(&x7_, x9_);
    x_SUBSS(&x8_, x9_);
    x0_ = x7_;
    x_DIVSS(&x0_, x8_);
    R(4) -= 8; STS64(R(4), 0xa38e0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cfd03c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x7_, x0_);
    x_ADDSS(&x7_, x9_);
    goto L_a38e19;
L_a38e19:
    R(0) = (R(5)+0x67ull);
    x2_ = x7_;
    R(9) = (R(5)+0x7full);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(3);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xa38e34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a3f9f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x7full)));
    R(1) = (R(5)+0xffffffffffffffe7ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    x3_ = x7_;
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x67ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xa38e56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a38a00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    goto L_a39081;
L_a38e62:
    rt_ucomi(&F, x9_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_a38f4e; }
    goto L_a38e6c;
L_a38e6c:
    R(0) = (uint32_t)(LD32((R(3)+0x98ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a38ece; }
    goto L_a38e77;
L_a38e77:
    XST((R(3)+0x8ull), x9_, 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    x0_ = x7_;
    x_SUBSS(&x0_, XLDS(0x1f6e018ull, 4));
    STS32((R(5)+0xffffffffffffffefull), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x1_, x1_);
    x_XORPS(&x2_, x2_);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(3)+0x4ull), x0_, 4);
    XST((R(3)+0x24ull), x2_, 8);
    XST((R(3)+0x18ull), x2_, 8);
    XST((R(3)+0xcull), x2_, 8);
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x78ull));
    x0_ = XLD((R(0)+0x4ull), 8);
    XST((R(3)+0x30ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+0xcull)));
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(0));
    goto L_a38fa8;
L_a38ece:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xa38ed1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_a38ddb; }
    goto L_a38ed7;
L_a38ed7:
    x6_ = x7_;
    x_SUBSS(&x8_, x9_);
    x_SUBSS(&x6_, x9_);
    x0_ = x6_;
    x_DIVSS(&x0_, x8_);
    R(4) -= 8; STS64(R(4), 0xa38ef1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cfd03c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, x8_);
    R(0) = (R(5)+0x67ull);
    R(9) = (R(5)+0x7full);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(3);
    R(1) = R(3);
    x_SUBSS(&x6_, x0_);
    x_ADDSS(&x6_, x9_);
    x2_ = x6_;
    R(4) -= 8; STS64(R(4), 0xa38f1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a3f9f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x7full)));
    R(9) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x67ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(2)+0x28ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a38f46; }
    goto L_a38f36;
L_a38f36:
    { uint64_t a_ = LD8((R(8)+0x28ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a38f46; }
    goto L_a38f3d;
L_a38f3d:
    x0_ = x7_;
    x_SUBSS(&x0_, x6_);
    goto L_a38f94;
L_a38f46:
    x3_ = x6_;
    goto L_a39067;
L_a38f4e:
    R(0) = (R(5)+0x67ull);
    R(2) = R(3);
    R(9) = (R(5)+0x7full);
    STS64((R(4)+0x20ull), R(0));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xa38f66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a3f9f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x7full)));
    R(9) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x67ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(2)+0x28ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a39064; }
    goto L_a38f86;
L_a38f86:
    { uint64_t a_ = LD8((R(8)+0x28ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a39064; }
    goto L_a38f91;
L_a38f91:
    x_XORPS(&x0_, x0_);
    goto L_a38f94;
L_a38f94:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(2) = R(3);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xa38fa8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a39600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_a38fa8;
L_a38fa8:
    x_SUBSS(&x7_, XLD((R(3)+0x4ull), 4));
    x0_ = x7_;
    x1_ = x7_;
    x_MULSS(&x0_, XLD((R(3)+0xcull), 4));
    x2_ = x7_;
    x_MULSS(&x1_, XLD((R(3)+0x10ull), 4));
    x3_ = x7_;
    x_MULSS(&x2_, XLD((R(3)+0x14ull), 4));
    x4_ = x7_;
    x_ADDSS(&x0_, XLD((R(3)+0x18ull), 4));
    x_ADDSS(&x1_, XLD((R(3)+0x1cull), 4));
    x_ADDSS(&x2_, XLD((R(3)+0x20ull), 4));
    x5_ = x7_;
    x_MULSS(&x3_, x0_);
    x0_ = x7_;
    x_MULSS(&x4_, x1_);
    x1_ = x7_;
    x_ADDSS(&x3_, XLD((R(3)+0x24ull), 4));
    x_MULSS(&x5_, x2_);
    x_ADDSS(&x4_, XLD((R(3)+0x28ull), 4));
    x_ADDSS(&x5_, XLD((R(3)+0x2cull), 4));
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x1_, XLD((R(3)+0x30ull), 4));
    x_MULSS(&x7_, x5_);
    x_ADDSS(&x0_, XLD((R(3)+0x34ull), 4));
    x_ADDSS(&x7_, XLD((R(3)+0x38ull), 4));
    XST((R(7)), x1_, 4);
    XST((R(7)+0x4ull), x0_, 4);
    XST((R(7)+0x8ull), x7_, 4);
    goto L_a39027;
L_a39027:
    x9_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLDS((R(4)+0x60ull), 16);
    x6_ = XLDS((R(4)+0x80ull), 16);
    R(14) = LDS64((R(4)+0xc0ull));
    R(6) = LDS64((R(4)+0xb8ull));
    x10_ = XLDS((R(4)+0x40ull), 16);
    goto L_a39051;
L_a39051:
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(0) = R(7);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
L_a39064:
    x3_ = x7_;
    goto L_a39067;
L_a39067:
    R(1) = (R(5)+0xffffffffffffffe7ull);
    R(4) -= 8; STS64(R(4), 0xa39070ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a38a00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(3)), (uint64_t)(uint32_t)R(14));
    ST32((R(3)+0x4ull), 0x7f800000ull);
    goto L_a39081;
L_a39081:
    x0_ = x1_;
    STS32((R(5)+0xffffffffffffffefull), (uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x0_, x0_, 85);
    XST((R(7)+0x4ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffefull), 4);
    XST((R(7)+0x8ull), x0_, 4);
    XST((R(7)), x1_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xa3909eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_a39027;
L_a390a0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(7)), R(0));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xa390a8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_a39051;
}

void F_a390b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_a390b0:
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint32_t)(LD32((R(1)+0x88ull)));
    R(15) = R(2);
    XSTS((R(4)+0x40ull), x6_, 16);
    x6_ = x2_;
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a390ff; }
    goto L_a390d6;
L_a390d6:
    R(1) = LD64((R(1)+0x78ull));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(2);
    R(6) = LDS64((R(4)+0x78ull));
    x6_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
L_a390ff:
    x1_ = XLD((R(1)+0x40ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    STS64((R(4)+0x68ull), R(7));
    if (CC_B(&F)) { goto L_a3918c; }
    goto L_a3910e;
L_a3910e:
    x0_ = XLD((R(1)+0x44ull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_a3918c; }
    goto L_a39118;
L_a39118:
    x_SUBSS(&x6_, x1_);
    x2_ = x6_;
    x1_ = x6_;
    x_MULSS(&x2_, XLD((R(1)+0x48ull), 4));
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(1)+0x4cull), 4));
    x_MULSS(&x0_, XLD((R(1)+0x50ull), 4));
    x_ADDSS(&x2_, XLD((R(1)+0x54ull), 4));
    x_ADDSS(&x1_, XLD((R(1)+0x58ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x5cull), 4));
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, XLD((R(1)+0x60ull), 4));
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x1_, XLD((R(1)+0x64ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x68ull), 4));
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, XLD((R(1)+0x6cull), 4));
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x1_, XLD((R(1)+0x70ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x74ull), 4));
    XST((R(2)), x2_, 4);
    XST((R(2)+0x4ull), x1_, 4);
    XST((R(2)+0x8ull), x0_, 4);
    goto L_a3943c;
L_a3918c:
    STS64((R(4)+0x60ull), R(3));
    STS64((R(4)+0x70ull), R(14));
    R(14) = LD64((R(1)+0x78ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(1)+0x88ull)), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(14)), 4);
    x0_ = XLD((R(1)+R(14)+0xffffffffffffffbcull), 4);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_a39216; }
    goto L_a391b3;
L_a391b3:
    XST((R(6)+0x40ull), x0_, 4);
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    ST32((R(6)+0x3cull), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x0_, x0_);
    ST32((R(6)+0x44ull), 0x7f800000ull);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x1_, x0_);
    XST((R(6)+0x60ull), x1_, 8);
    XST((R(6)+0x54ull), x1_, 8);
    XST((R(6)+0x48ull), x1_, 8);
    STS32((R(4)+0x38ull), 0x0ull);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    ST32((R(6)+0x68ull), (uint64_t)(uint32_t)R(0));
    ST32((R(6)+0x5cull), (uint64_t)(uint32_t)R(0));
    ST32((R(6)+0x50ull), (uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(6)+0x88ull)), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(6)+0x78ull));
    x0_ = XLD((R(1)+R(0)+0xffffffffffffffc0ull), 8);
    XST((R(6)+0x6cull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+R(0)+0xffffffffffffffc8ull)));
    ST32((R(6)+0x74ull), (uint64_t)(uint32_t)R(0));
    goto L_a39383;
L_a39216:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_a39279; }
    goto L_a3921e;
L_a3921e:
    XST((R(6)+0x44ull), x1_, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    ST32((R(6)+0x3cull), (uint64_t)(uint32_t)R(10));
    x0_ = x6_;
    x_SUBSS(&x0_, XLDS(0x1f6e018ull, 4));
    x_XORPS(&x1_, x1_);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(10));
    x_XORPS(&x2_, x2_);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(6)+0x40ull), x0_, 4);
    XST((R(6)+0x60ull), x2_, 8);
    XST((R(6)+0x54ull), x2_, 8);
    XST((R(6)+0x48ull), x2_, 8);
    ST32((R(6)+0x68ull), (uint64_t)(uint32_t)R(0));
    ST32((R(6)+0x5cull), (uint64_t)(uint32_t)R(0));
    ST32((R(6)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x78ull));
    x0_ = XLD((R(0)+0x4ull), 8);
    XST((R(6)+0x6cull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+0xcull)));
    ST32((R(6)+0x74ull), (uint64_t)(uint32_t)R(0));
    goto L_a39383;
L_a39279:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a392ef; }
    goto L_a39282;
L_a39282:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(1) = R(3);
    rt_ucomi(&F, x6_.f[0], (XLD((R(0)+R(14)), 4)).f[0]);
    R(2) = (R(14)+R(0));
    R(0) = R(10);
    if (CC_BE(&F)) { goto L_a392d3; }
    goto L_a39297;
L_a39297:
    { uint64_t a_ = R(2), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_a392a0;
L_a392a0:
    R(1) = (uint32_t)((R(3)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a392b1; }
    goto L_a392a8;
L_a392a8:
    x0_ = XLD((R(2)), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_a392c2; }
    goto L_a392b1;
L_a392b1:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0xa392beull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_a392a0; }
    goto L_a392c0;
L_a392c0:
    goto L_a392ef;
L_a392c2:
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    R(9) = (uint32_t)((R(3)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    goto L_a39342;
L_a392d3:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_a392dd; }
    goto L_a392d8;
L_a392d8:
    rt_ucomi(&F, x6_.f[0], (XLD((R(2)), 4)).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0xa392dbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_a392c2; }
    goto L_a392dd;
L_a392dd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x44ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0xa392edull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_a392d3; }
    goto L_a392ef;
L_a392ef:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a39333; }
    goto L_a392f7;
L_a392f7:
    goto L_a39300;
L_a39300:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(9) = (uint32_t)((R(2)+R(10)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)+R(14)), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_a39320; }
    goto L_a3931b;
L_a3931b:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_a3932e;
L_a39320:
    R(0) = (uint32_t)(0xffffffffull);
    R(10) = (uint32_t)((R(9)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_a3932e;
L_a3932e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0xa39331ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_a39300; }
    goto L_a39333;
L_a39333:
    R(9) = (uint32_t)((R(11)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = (uint32_t)((R(10)+0xffffffffffffffffull));
    if (CC_L(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(9) = (uint32_t)R(9); }
    goto L_a39342;
L_a39342:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(2)+0x28ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a393f2; }
    goto L_a39360;
L_a39360:
    { uint64_t a_ = LD8((R(8)+0x28ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a393f2; }
    goto L_a3936b;
L_a3936b:
    x_XORPS(&x0_, x0_);
    R(2) = (R(6)+0x3cull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xa39383ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_a39600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_a39383;
L_a39383:
    x_SUBSS(&x6_, XLD((R(6)+0x40ull), 4));
    x2_ = x6_;
    x1_ = x6_;
    x_MULSS(&x2_, XLD((R(6)+0x48ull), 4));
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(6)+0x4cull), 4));
    x_MULSS(&x0_, XLD((R(6)+0x50ull), 4));
    x_ADDSS(&x2_, XLD((R(6)+0x54ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x58ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x5cull), 4));
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, XLD((R(6)+0x60ull), 4));
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x1_, XLD((R(6)+0x64ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x68ull), 4));
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, XLD((R(6)+0x6cull), 4));
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x1_, XLD((R(6)+0x70ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x74ull), 4));
    XST((R(15)), x2_, 4);
    XST((R(15)+0x4ull), x1_, 4);
    goto L_a3942c;
L_a393f2:
    x3_ = x6_;
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0xa393ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_a38a00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    x0_ = x1_;
    x_SHUFPS(&x0_, x0_, 85);
    XST((R(15)+0x4ull), x0_, 4);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x38ull), 4);
    XST((R(15)), x1_, 4);
    ST32((R(6)+0x3cull), (uint64_t)(uint32_t)R(3));
    ST32((R(6)+0x40ull), 0x7f800000ull);
    goto L_a3942c;
L_a3942c:
    R(3) = LDS64((R(4)+0x60ull));
    R(14) = LDS64((R(4)+0x70ull));
    XST((R(15)+0x8ull), x0_, 4);
    goto L_a3943c;
L_a3943c:
    R(7) = LDS64((R(4)+0x68ull));
    R(0) = R(15);
    R(6) = LDS64((R(4)+0x78ull));
    x6_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_a39460(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_a39460:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (R(1)+0x78ull);
    ST32((R(1)+0x4ull), 0x7f800000ull);
    ST32((R(1)+0x40ull), 0x7f800000ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(15) = 0xf0f0f0f0f0f0f0f1ull;
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(6) = R(2);
    R(8) = LD64((R(7)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(7)+0x10ull)), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(3) = R(8);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a394ee; }
    goto L_a394b1;
L_a394b1:
    x0_ = XLD((R(2)), 4);
    goto L_a394c0;
L_a394c0:
    R(2) = R(1);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+R(3)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a394e6; }
    goto L_a394d0;
L_a394d0:
    { uint64_t a_ = R(0), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = 0xffffffffffffffffull;
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a394e9;
L_a394e6:
    R(1) = R(2);
    goto L_a394e9;
L_a394e9:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xa394ecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_a394c0; }
    goto L_a394ee;
L_a394ee:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(7)+0x10ull)), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a39517; }
    goto L_a394fb;
L_a394fb:
    x0_ = XLD((R(3)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)), 4)).f[0]);
    if (CC_A(&F)) { goto L_a39517; }
    goto L_a39504;
L_a39504:
    R(0) = (uint32_t)(0xffffffffull);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
L_a39517:
    R(0) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(3), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x40ull), R(5));
    R(5) = (R(0)+0x1ull);
    STS64((R(4)+0x48ull), R(14));
    R(14) = R(0);
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(14), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a39554; }
    goto L_a39546;
L_a39546:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(5);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xa39554ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_a3f7b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    goto L_a39554;
L_a39554:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(3), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(2) = R(3);
    ST64((R(7)+0x10ull), R(5));
    R(1) = (R(3)+0x44ull);
    R(4) -= 8; STS64(R(4), 0xa3956full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(14) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a395e2; }
    goto L_a3957e;
L_a3957e:
    R(0) = (uint32_t)(LD32((R(6))));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x4ull)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0xcull)));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x10ull)));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x14ull)));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x18ull)));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x1cull)));
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x20ull)));
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x24ull)));
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x28ull)));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x2cull)));
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x30ull)));
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x34ull)));
    ST32((R(3)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD32((R(6)+0x38ull)));
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(6)+0x3cull)));
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(6)+0x40ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(1));
    goto L_a395e2;
L_a395e2:
    { uint64_t a_ = R(3), b_ = LD64((R(7))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_a39600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_a39600:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS((R(4)+0xe0ull), 4);
    x3_ = XLDS(0x1f6db88ull, 4);
    x0_ = x1_;
    ST32((R(2)), (uint64_t)(uint32_t)R(8));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(11) = r_;
    }
    XSTS((R(4)+0x30ull), x13_, 16);
    XSTS((R(4)+0x20ull), x14_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(11), b_ = LD64((R(1)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    x_ADDSS(&x0_, XLD((R(11)), 4));
    { uint64_t a_ = R(8), b_ = LD64((R(1)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XST((R(2)+0x4ull), x0_, 4);
    x_ADDSS(&x1_, XLD((R(8)), 4));
    XST((R(2)+0x8ull), x1_, 4);
    x0_ = XLD((R(8)), 4);
    x_SUBSS(&x0_, XLD((R(11)), 4));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    x14_ = XLD((R(11)+0x1cull), 8);
    x6_ = XLD((R(8)+0x10ull), 8);
    x8_ = x14_;
    x7_ = XLD((R(8)+0x10ull), 8);
    x9_ = x14_;
    x10_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x10_, XLD((R(11)+0x4ull), 4));
    R(1) = (uint32_t)(LD32((R(11)+0x24ull)));
    x12_ = XLD((R(8)+0xcull), 4);
    x_SUBSS(&x12_, XLD((R(11)+0xcull), 4));
    x1_ = XLDS(0x1f6d8f0ull, 4);
    x11_ = XLD((R(8)+0x8ull), 4);
    x_MAXSS(&x1_, x0_);
    x_SUBSS(&x11_, XLD((R(11)+0x8ull), 4));
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(0));
    x4_ = XLDS((R(4)+0x18ull), 4);
    x_SHUFPS(&x7_, x7_, 85);
    x_DIVSS(&x3_, x1_);
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(1));
    x5_ = XLDS((R(4)+0x8ull), 4);
    x_MULSS(&x4_, x1_);
    x13_ = x3_;
    x_MULSS(&x6_, x1_);
    x_MULSS(&x5_, x1_);
    x0_ = x4_;
    x_MULSS(&x8_, x1_);
    x2_ = x6_;
    x_MULSS(&x7_, x1_);
    x_ADDSS(&x0_, x5_);
    x_ADDSS(&x2_, x8_);
    x_MULSS(&x13_, x3_);
    x_SHUFPS(&x9_, x9_, 85);
    x_MULSS(&x9_, x1_);
    x_SUBSS(&x0_, x12_);
    x_SUBSS(&x2_, x10_);
    x1_ = x7_;
    x_ADDSS(&x1_, x9_);
    x_SUBSS(&x0_, x12_);
    x_SUBSS(&x2_, x10_);
    x_SUBSS(&x1_, x11_);
    x_MULSS(&x0_, x13_);
    x_MULSS(&x2_, x13_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x1_, x11_);
    x_MULSS(&x2_, x3_);
    XSTS((R(4)+0x18ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x18ull)));
    x0_ = x2_;
    x_MULSS(&x1_, x13_);
    x2_ = x10_;
    x_ADDSS(&x2_, x10_);
    x_MULSS(&x1_, x3_);
    x_UNPCKLPS(&x0_, x1_);
    XST((R(2)+0xcull), x0_, 8);
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x2_, x10_);
    XST((R(2)+0x24ull), x14_, 8);
    ST32((R(2)+0x2cull), (uint64_t)(uint32_t)R(1));
    x0_ = x12_;
    x_ADDSS(&x0_, x12_);
    x1_ = x11_;
    x_ADDSS(&x1_, x11_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SUBSS(&x2_, x8_);
    x_ADDSS(&x0_, x12_);
    x_ADDSS(&x1_, x11_);
    x_SUBSS(&x2_, x8_);
    x_SUBSS(&x0_, x5_);
    x_SUBSS(&x1_, x9_);
    x_SUBSS(&x2_, x6_);
    x_SUBSS(&x0_, x5_);
    x_SUBSS(&x1_, x9_);
    x_MULSS(&x2_, x13_);
    x_SUBSS(&x0_, x4_);
    x_SUBSS(&x1_, x7_);
    x_MULSS(&x0_, x13_);
    x_MULSS(&x1_, x13_);
    XSTS((R(4)+0x18ull), x0_, 4);
    x0_ = x2_;
    R(0) = (uint32_t)(LDS32((R(4)+0x18ull)));
    x_UNPCKLPS(&x0_, x1_);
    x1_ = XLDS(0x1f6e0e8ull, 4);
    XST((R(2)+0x18ull), x0_, 8);
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(11)+0x4ull), 8);
    XST((R(2)+0x30ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(11)+0xcull)));
    x0_ = XLDS(0x1f6e290ull, 4);
    ST32((R(2)+0x38ull), (uint64_t)(uint32_t)R(0));
    x3_ = XLD((R(11)+0x1cull), 4);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a39833; }
    goto L_a39831;
L_a39831:
    if (CC_E(&F)) { goto L_a39840; }
    goto L_a39833;
L_a39833:
    x2_ = XLD((R(8)+0x10ull), 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a3984f; }
    goto L_a3983e;
L_a3983e:
    if (CC_NE(&F)) { goto L_a3984f; }
    goto L_a39840;
L_a39840:
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(11)+0x4ull)));
    goto L_a3986a;
L_a3984f:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a39856; }
    goto L_a39854;
L_a39854:
    if (CC_E(&F)) { goto L_a3985d; }
    goto L_a39856;
L_a39856:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a3986d; }
    goto L_a3985b;
L_a3985b:
    if (CC_NE(&F)) { goto L_a3986d; }
    goto L_a3985d;
L_a3985d:
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    goto L_a3986a;
L_a3986a:
    ST32((R(2)+0x30ull), (uint64_t)(uint32_t)R(0));
    goto L_a3986d;
L_a3986d:
    x2_ = XLD((R(11)+0x20ull), 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a3987a; }
    goto L_a39878;
L_a39878:
    if (CC_E(&F)) { goto L_a39887; }
    goto L_a3987a;
L_a3987a:
    x3_ = XLD((R(8)+0x14ull), 4);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a39896; }
    goto L_a39885;
L_a39885:
    if (CC_NE(&F)) { goto L_a39896; }
    goto L_a39887;
L_a39887:
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(11)+0x8ull)));
    goto L_a398b1;
L_a39896:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a3989d; }
    goto L_a3989b;
L_a3989b:
    if (CC_E(&F)) { goto L_a398a4; }
    goto L_a3989d;
L_a3989d:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a398b4; }
    goto L_a398a2;
L_a398a2:
    if (CC_NE(&F)) { goto L_a398b4; }
    goto L_a398a4;
L_a398a4:
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    goto L_a398b1;
L_a398b1:
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(0));
    goto L_a398b4;
L_a398b4:
    x3_ = XLD((R(11)+0x24ull), 4);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a398c1; }
    goto L_a398bf;
L_a398bf:
    if (CC_E(&F)) { goto L_a398ce; }
    goto L_a398c1;
L_a398c1:
    x2_ = XLD((R(8)+0x18ull), 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_a398dd; }
    goto L_a398cc;
L_a398cc:
    if (CC_NE(&F)) { goto L_a398dd; }
    goto L_a398ce;
L_a398ce:
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x2cull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(11)+0xcull)));
    goto L_a398f8;
L_a398dd:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a398e4; }
    goto L_a398e2;
L_a398e2:
    if (CC_E(&F)) { goto L_a398eb; }
    goto L_a398e4;
L_a398e4:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a398fb; }
    goto L_a398e9;
L_a398e9:
    if (CC_NE(&F)) { goto L_a398fb; }
    goto L_a398eb;
L_a398eb:
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x2cull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    goto L_a398f8;
L_a398f8:
    ST32((R(2)+0x38ull), (uint64_t)(uint32_t)R(0));
    goto L_a398fb;
L_a398fb:
    x13_ = XLDS((R(4)+0x30ull), 16);
    R(11) = (R(4)+0xb8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x14_ = XLDS((R(4)+0x20ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_a39940(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5], x6_ = c->x[6], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_a39940:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x60ull), x6_, 16);
    x6_ = x3_;
    XSTS((R(4)+0x50ull), x8_, 16);
    x8_ = x1_;
    XSTS((R(4)+0x40ull), x9_, 16);
    x1_ = x3_;
    x9_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x30ull), x10_, 16);
    XSTS((R(4)+0x20ull), x11_, 16);
    x11_ = x2_;
    x2_ = x9_;
    x_SUBSS(&x2_, XLDS((R(4)+0xb0ull), 4));
    R(4) -= 8; STS64(R(4), 0xa3998aull); c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_a306e0(c); r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; 
    x3_ = XLDS((R(4)+0xa0ull), 4);
    x5_ = x0_;
    x_MULSS(&x11_, x6_);
    x_SUBSS(&x9_, x5_);
    x6_ = XLDS((R(4)+0x60ull), 16);
    x10_ = x0_;
    x1_ = x0_;
    x_MULSS(&x10_, x5_);
    x_MULSS(&x1_, XLDS(0x1f6dd90ull, 4));
    x_ADDSS(&x11_, x8_);
    x0_ = XLDS((R(4)+0xa8ull), 4);
    x2_ = x9_;
    x_MULSS(&x0_, XLDS((R(4)+0xb0ull), 4));
    x_MULSS(&x2_, x9_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x11_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, XLDS(0x1f6dd90ull, 4));
    x_MULSS(&x2_, x8_);
    x8_ = XLDS((R(4)+0x50ull), 16);
    x_MULSS(&x1_, x9_);
    x9_ = XLDS((R(4)+0x40ull), 16);
    x_ADDSS(&x11_, x2_);
    x_MULSS(&x10_, x5_);
    x2_ = x3_;
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x10_, x3_);
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x11_, x2_);
    x_ADDSS(&x11_, x10_);
    x10_ = XLDS((R(4)+0x30ull), 16);
    x0_ = x11_;
    x11_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_a39a50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_a39a50:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(8)+0x28ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(6) = (R(4)+0x40ull);
    XSTS((R(4)+0x60ull), x14_, 16);
    R(3) = R(8);
    x14_ = x1_;
    R(7) = R(1);
    if (CC_E(&F)) { goto L_a39aa4; }
    goto L_a39a7e;
L_a39a7e:
    x0_ = XLD((R(8)+0x38ull), 4);
    x1_ = XLD((R(8)+0x3cull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(8)+0x40ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    goto L_a39abc;
L_a39aa4:
    STS32((R(4)+0x40ull), 0x3eaaaaabull);
    STS32((R(4)+0x44ull), 0x3eaaaaabull);
    STS32((R(4)+0x48ull), 0x3eaaaaabull);
    goto L_a39abc;
L_a39abc:
    { uint64_t a_ = LD8((R(9)+0x28ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(4)+0x4cull);
    if (CC_E(&F)) { goto L_a39aee; }
    goto L_a39ac8;
L_a39ac8:
    x0_ = XLD((R(9)+0x2cull), 4);
    x1_ = XLD((R(9)+0x30ull), 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    x0_ = XLD((R(9)+0x34ull), 4);
    XSTS((R(4)+0x54ull), x0_, 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    goto L_a39b06;
L_a39aee:
    STS32((R(4)+0x4cull), 0x3eaaaaabull);
    STS32((R(4)+0x50ull), 0x3eaaaaabull);
    STS32((R(4)+0x54ull), 0x3eaaaaabull);
    goto L_a39b06;
L_a39b06:
    x5_ = XLD((R(8)), 4);
    x_XORPS(&x0_, x0_);
    x3_ = XLD((R(9)), 4);
    x_SUBSS(&x3_, x5_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_a39b37; }
    goto L_a39b1c;
L_a39b1c:
    if (CC_NE(&F)) { goto L_a39b37; }
    goto L_a39b1e;
L_a39b1e:
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_a39cab;
L_a39b37:
    x0_ = XLD((R(9)+0x4ull), 4);
    x_SUBSS(&x14_, x5_);
    x4_ = XLD((R(0)), 4);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(9)+0x10ull), 4));
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(8)+0x1cull), 4));
    XSTS((R(4)+0xe0ull), x6_, 16);
    x6_ = x3_;
    x_MULSS(&x6_, XLD((R(8)+0x20ull), 4));
    XSTS((R(4)+0xd0ull), x7_, 16);
    x7_ = XLD((R(9)+0x8ull), 4);
    XSTS((R(4)+0xc0ull), x8_, 16);
    x8_ = x3_;
    x_MULSS(&x8_, XLD((R(8)+0x24ull), 4));
    XSTS((R(4)+0xb0ull), x9_, 16);
    x9_ = x3_;
    x_MULSS(&x9_, XLD((R(9)+0x14ull), 4));
    XSTS((R(4)+0xa0ull), x10_, 16);
    x10_ = XLD((R(9)+0xcull), 4);
    x_DIVSS(&x14_, x3_);
    XSTS((R(4)+0x30ull), x4_, 4);
    XSTS((R(4)+0x90ull), x11_, 16);
    x11_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    x1_ = XLD((R(8)+0x4ull), 4);
    XSTS((R(4)+0x80ull), x12_, 16);
    x12_ = x3_;
    x3_ = XLD((R(6)), 4);
    x_MULSS(&x12_, XLD((R(9)+0x18ull), 4));
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = x14_;
    XSTS((R(4)+0x70ull), x13_, 16);
    x13_ = XLD((R(0)+0x8ull), 4);
    R(4) -= 8; STS64(R(4), 0xa39c04ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_a39940(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(6)+0x4ull), 4);
    x2_ = x6_;
    x1_ = XLD((R(3)+0x8ull), 4);
    XST((R(7)), x0_, 4);
    x0_ = x14_;
    XSTS((R(4)+0x30ull), x11_, 4);
    XSTS((R(4)+0x28ull), x9_, 4);
    XSTS((R(4)+0x20ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0xa39c32ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_a39940(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(6)+0x8ull), 4);
    x2_ = x8_;
    x1_ = XLD((R(3)+0xcull), 4);
    XST((R(7)+0x4ull), x0_, 4);
    x0_ = x14_;
    XSTS((R(4)+0x30ull), x13_, 4);
    XSTS((R(4)+0x28ull), x12_, 4);
    XSTS((R(4)+0x20ull), x10_, 4);
    R(4) -= 8; STS64(R(4), 0xa39c63ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_a39940(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x13_ = XLDS((R(4)+0x70ull), 16);
    x12_ = XLDS((R(4)+0x80ull), 16);
    x11_ = XLDS((R(4)+0x90ull), 16);
    x10_ = XLDS((R(4)+0xa0ull), 16);
    x9_ = XLDS((R(4)+0xb0ull), 16);
    x8_ = XLDS((R(4)+0xc0ull), 16);
    x7_ = XLDS((R(4)+0xd0ull), 16);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    XST((R(7)+0x8ull), x0_, 4);
    goto L_a39cab;
L_a39cab:
    x14_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0xf0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(0) = R(7);
    R(6) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_a39cd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_a39cd0:
    XSTS((R(4)+0x20ull), x3_, 4);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLDS(0x1f6e0e8ull, 4);
    XSTS((R(4)+0x70ull), x10_, 16);
    x10_ = x2_;
    rt_ucomi(&F, x10_.f[0], (x4_).f[0]);
    XSTS((R(4)+0x30ull), x14_, 16);
    x14_ = x1_;
    XSTS((R(4)+0x20ull), x15_, 16);
    x15_ = x0_;
    if (CC_P(&F)) { goto L_a39d0b; }
    goto L_a39d09;
L_a39d09:
    if (CC_E(&F)) { goto L_a39d1b; }
    goto L_a39d0b;
L_a39d0b:
    x2_ = XLDS((R(4)+0xe8ull), 4);
    rt_ucomi(&F, x2_.f[0], (x4_).f[0]);
    if (CC_P(&F)) { goto L_a39d63; }
    goto L_a39d19;
L_a39d19:
    if (CC_NE(&F)) { goto L_a39d63; }
    goto L_a39d1b;
L_a39d1b:
    R(0) = LDS64((R(4)+0x118ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(0) = LDS64((R(4)+0x120ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(0) = LDS64((R(4)+0x100ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(0) = LDS64((R(4)+0xf8ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(0) = LDS64((R(4)+0x108ull));
    XST((R(0)), x14_, 4);
    R(0) = LDS64((R(4)+0x110ull));
    XST((R(0)), x4_, 4);
    goto L_a39f7d;
L_a39d63:
    x_MULSS(&x2_, XLDS((R(4)+0xf0ull), 4));
    x1_ = x3_;
    XSTS((R(4)+0xa0ull), x6_, 16);
    x6_ = XLDS((R(4)+0xe0ull), 4);
    XSTS((R(4)+0x90ull), x8_, 16);
    x_SUBSS(&x6_, x2_);
    XSTS((R(4)+0x80ull), x9_, 16);
    XSTS((R(4)+0x60ull), x11_, 16);
    XSTS((R(4)+0x50ull), x12_, 16);
    x12_ = XLDS(0x1f6db88ull, 4);
    x8_ = x12_;
    x_MULSS(&x10_, x3_);
    x_SUBSS(&x8_, XLDS((R(4)+0xf0ull), 4));
    XSTS((R(4)+0x40ull), x13_, 16);
    x_ADDSS(&x10_, x14_);
    x2_ = x8_;
    R(4) -= 8; STS64(R(4), 0xa39dd2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a306e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0xf8ull));
    x9_ = x0_;
    x1_ = x0_;
    x11_ = x12_;
    x_SUBSS(&x11_, x9_);
    x_MULSS(&x1_, x6_);
    x4_ = x9_;
    x_MULSS(&x4_, XLDS((R(4)+0xd8ull), 4));
    x2_ = x11_;
    x13_ = x11_;
    x_MULSS(&x2_, x10_);
    x3_ = x11_;
    x_MULSS(&x13_, x14_);
    x5_ = x11_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x3_, x8_);
    x1_ = x0_;
    x_MULSS(&x1_, x10_);
    x10_ = x11_;
    x_MULSS(&x10_, x6_);
    x_ADDSS(&x3_, x9_);
    x_ADDSS(&x13_, x1_);
    x0_ = x2_;
    x_MULSS(&x0_, x9_);
    x6_ = x11_;
    x1_ = x11_;
    x_MULSS(&x13_, x11_);
    x_ADDSS(&x13_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLDS((R(4)+0xe0ull), 4));
    x_ADDSS(&x10_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x2_);
    x2_ = x8_;
    x_MULSS(&x2_, x9_);
    x_MULSS(&x10_, x9_);
    x_ADDSS(&x10_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x1_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, XLDS((R(4)+0xd8ull), 4));
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x11_, x13_);
    x_ADDSS(&x2_, x0_);
    x1_ = x12_;
    x_SUBSS(&x12_, x3_);
    x_SUBSS(&x1_, x15_);
    x_MULSS(&x6_, x4_);
    x0_ = x2_;
    x_MULSS(&x5_, x2_);
    x_MULSS(&x0_, x9_);
    x_DIVSS(&x4_, x15_);
    x_ADDSS(&x6_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x9_);
    XST((R(0)), x4_, 4);
    R(0) = LDS64((R(4)+0x100ull));
    x_ADDSS(&x5_, x0_);
    x0_ = x10_;
    x_DIVSS(&x12_, x1_);
    x_MULSS(&x0_, x9_);
    XST((R(0)), x12_, 4);
    R(0) = LDS64((R(4)+0x108ull));
    x_ADDSS(&x11_, x0_);
    XST((R(0)), x11_, 4);
    x_SUBSS(&x10_, x13_);
    R(0) = LDS64((R(4)+0x120ull));
    x0_ = x5_;
    x_SUBSS(&x5_, x6_);
    x_SUBSS(&x0_, x15_);
    x_DIVSS(&x10_, x5_);
    x_DIVSS(&x0_, x1_);
    x1_ = x15_;
    XST((R(0)), x0_, 4);
    x_SUBSS(&x1_, x6_);
    R(0) = LDS64((R(4)+0x118ull));
    x_DIVSS(&x1_, x15_);
    XST((R(0)), x1_, 4);
    R(0) = LDS64((R(4)+0x110ull));
    XST((R(0)), x10_, 4);
    x13_ = XLDS((R(4)+0x40ull), 16);
    x12_ = XLDS((R(4)+0x50ull), 16);
    x11_ = XLDS((R(4)+0x60ull), 16);
    x9_ = XLDS((R(4)+0x80ull), 16);
    x8_ = XLDS((R(4)+0x90ull), 16);
    x6_ = XLDS((R(4)+0xa0ull), 16);
    goto L_a39f7d;
L_a39f7d:
    x10_ = XLDS((R(4)+0x70ull), 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x15_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_a39fa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_a39fa0:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x48ull)));
    x5_ = x2_;
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(8) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_a3a162; }
    goto L_a39fb9;
L_a39fb9:
    R(9) = LD64((R(1)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3a013; }
    goto L_a39fc1;
L_a39fc1:
    x1_ = XLD((R(9)+0x1cull), 4);
    x_SUBSS(&x1_, XLD((R(9)), 4));
    x0_ = x1_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_a39ff1; }
    goto L_a39fdf;
L_a39fdf:
    x0_ = XLD((R(9)+0x20ull), 4);
    x_SUBSS(&x0_, XLD((R(9)+0x4ull), 4));
    x_DIVSS(&x0_, x1_);
    goto L_a39ff4;
L_a39ff1:
    x_XORPS(&x0_, x0_);
    goto L_a39ff4;
L_a39ff4:
    XST((R(9)+0x8ull), x0_, 4);
    R(0) = LD64((R(1)+0x38ull));
    XST((R(0)+0xcull), x0_, 4);
    R(0) = LD64((R(1)+0x38ull));
    ST32((R(0)+0x18ull), 0x3eaaaaabull);
    goto L_a3a149;
L_a3a013:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(11) = r_;
    }
    x1_ = XLD((R(2)+R(9)), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_ = XLD((R(11)+R(9)+0xffffffffffffffe4ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3a07f; }
    goto L_a3a02f;
L_a3a02f:
    x_SUBSS(&x1_, x0_);
    x0_ = x1_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_a3a05a; }
    goto L_a3a046;
L_a3a046:
    x0_ = XLD((R(2)+R(9)+0x4ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+R(9)+0xffffffffffffffe8ull), 4));
    x_DIVSS(&x0_, x1_);
    goto L_a3a05d;
L_a3a05a:
    x_XORPS(&x0_, x0_);
    goto L_a3a05d;
L_a3a05d:
    XST((R(2)+R(9)+0x8ull), x0_, 4);
    R(0) = LD64((R(1)+0x38ull));
    XST((R(2)+R(0)+0xcull), x0_, 4);
    R(0) = LD64((R(1)+0x38ull));
    ST32((R(2)+R(0)+0x14ull), 0x3eaaaaabull);
    goto L_a3a149;
L_a3a07f:
    x3_ = XLD((R(2)+R(9)+0x4ull), 4);
    R(0) = (R(10)+0x1ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    XSTS((R(4)), x6_, 16);
    x6_ = x1_;
    x_SUBSS(&x6_, x0_);
    x0_ = x6_;
    x2_ = XLD((R(1)+R(9)), 4);
    x4_ = XLD((R(1)+R(9)+0x4ull), 4);
    x_SUBSS(&x2_, x1_);
    x1_ = XLDS(0x1f6ffe0ull, 4);
    x_SUBSS(&x4_, x3_);
    x_ANDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_a3a0d2; }
    goto L_a3a0c5;
L_a3a0c5:
    x_SUBSS(&x3_, XLD((R(11)+R(9)+0xffffffffffffffe8ull), 4));
    x_DIVSS(&x3_, x6_);
    goto L_a3a0d5;
L_a3a0d2:
    x_XORPS(&x3_, x3_);
    goto L_a3a0d5;
L_a3a0d5:
    x6_ = XLDS((R(4)), 16);
    x0_ = x2_;
    x_ANDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_a3a0ee; }
    goto L_a3a0e8;
L_a3a0e8:
    x_DIVSS(&x4_, x2_);
    goto L_a3a0f1;
L_a3a0ee:
    x_XORPS(&x4_, x4_);
    goto L_a3a0f1;
L_a3a0f1:
    x1_ = XLDS(0x1f6db88ull, 4);
    x2_ = x1_;
    x_SUBSS(&x2_, x5_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x2_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x5_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x2_, x4_);
    x_MULSS(&x5_, x3_);
    x_ADDSS(&x2_, x5_);
    XST((R(2)+R(9)+0x8ull), x2_, 4);
    R(0) = LD64((R(8)+0x38ull));
    XST((R(2)+R(0)+0xcull), x2_, 4);
    R(0) = LD64((R(8)+0x38ull));
    ST32((R(2)+R(0)+0x14ull), 0x3eaaaaabull);
    R(0) = LD64((R(8)+0x38ull));
    ST32((R(2)+R(0)+0x18ull), 0x3eaaaaabull);
    goto L_a3a149;
L_a3a149:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(8)+0x4ull), 0x7f800000ull);
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    ST32((R(8)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST32((R(8)+0x20ull), 0x7f800000ull);
    goto L_a3a162;
L_a3a162:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_a3a170(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x13_ = c->x[13];
L_a3a170:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xa8ull)));
    R(9) = R(1);
    XSTS((R(4)+0x10ull), x13_, 16);
    x13_ = x2_;
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_a3a55f; }
    goto L_a3a19b;
L_a3a19b:
    R(8) = LD64((R(1)+0x98ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3a257; }
    goto L_a3a1aa;
L_a3a1aa:
    x2_ = XLD((R(8)+0x58ull), 4);
    x1_ = XLD((R(8)+0x5cull), 16);
    x_SUBSS(&x2_, XLD((R(8)), 4));
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 16);
    x3_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x4_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x5_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    x0_ = x2_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    x_SUBSS(&x1_, XLD((R(8)+0x4ull), 4));
    x_SUBSS(&x3_, XLD((R(8)+0x8ull), 4));
    x_SUBSS(&x4_, XLD((R(8)+0xcull), 4));
    x_SUBSS(&x5_, XLD((R(8)+0x10ull), 4));
    if (CC_BE(&F)) { goto L_a3a226; }
    goto L_a3a1f8;
L_a3a1f8:
    x_DIVSS(&x1_, x2_);
    x_DIVSS(&x3_, x2_);
    x_SHUFPS(&x1_, x1_, 225);
    memcpy(&x1_, &x3_, 4);
    x_SHUFPS(&x1_, x1_, 198);
    x_DIVSS(&x4_, x2_);
    x_DIVSS(&x5_, x2_);
    memcpy(&x1_, &x4_, 4);
    x_SHUFPS(&x1_, x1_, 39);
    memcpy(&x1_, &x5_, 4);
    x_SHUFPS(&x1_, x1_, 57);
    goto L_a3a230;
L_a3a226:
    x_XORPS(&x1_, x1_);
    goto L_a3a230;
L_a3a230:
    x0_ = XLDS(0x1f6f5c0ull, 16);
    XST((R(8)+0x14ull), x1_, 16);
    R(0) = LD64((R(1)+0x98ull));
    XST((R(0)+0x24ull), x1_, 16);
    R(0) = LD64((R(1)+0x98ull));
    XST((R(0)+0x48ull), x0_, 16);
    goto L_a3a546;
L_a3a257:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(8)+R(2)), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_ = XLD((R(1)+R(8)+0xffffffffffffffa8ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3a32a; }
    goto L_a3a277;
L_a3a277:
    x1_ = XLD((R(8)+R(2)+0x4ull), 16);
    x_SUBSS(&x2_, x0_);
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 16);
    x3_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x4_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x5_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    x0_ = x2_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    x_SUBSS(&x1_, XLD((R(1)+R(8)+0xffffffffffffffacull), 4));
    x_SUBSS(&x3_, XLD((R(1)+R(8)+0xffffffffffffffb0ull), 4));
    x_SUBSS(&x4_, XLD((R(1)+R(8)+0xffffffffffffffb4ull), 4));
    x_SUBSS(&x5_, XLD((R(1)+R(8)+0xffffffffffffffb8ull), 4));
    if (CC_BE(&F)) { goto L_a3a2f1; }
    goto L_a3a2c3;
L_a3a2c3:
    x_DIVSS(&x1_, x2_);
    x_DIVSS(&x3_, x2_);
    x_SHUFPS(&x1_, x1_, 225);
    memcpy(&x1_, &x3_, 4);
    x_SHUFPS(&x1_, x1_, 198);
    x_DIVSS(&x4_, x2_);
    x_DIVSS(&x5_, x2_);
    memcpy(&x1_, &x4_, 4);
    x_SHUFPS(&x1_, x1_, 39);
    memcpy(&x1_, &x5_, 4);
    x_SHUFPS(&x1_, x1_, 57);
    goto L_a3a300;
L_a3a2f1:
    x_XORPS(&x1_, x1_);
    goto L_a3a300;
L_a3a300:
    x0_ = XLDS(0x1f6f5c0ull, 16);
    XST((R(8)+R(2)+0x14ull), x1_, 16);
    R(0) = LD64((R(9)+0x98ull));
    XST((R(2)+R(0)+0x24ull), x1_, 16);
    R(0) = LD64((R(9)+0x98ull));
    XST((R(2)+R(0)+0x38ull), x0_, 16);
    goto L_a3a546;
L_a3a32a:
    x3_ = XLD((R(8)+R(2)+0x4ull), 16);
    R(0) = (R(10)+0x1ull);
    XSTS((R(4)+0x70ull), x6_, 16);
    x4_ = x2_;
    XSTS((R(4)+0x60ull), x7_, 16);
    x_SUBSS(&x4_, x0_);
    XSTS((R(4)+0x50ull), x8_, 16);
    XSTS((R(5)+0xffffffffffffff80ull), x3_, 16);
    x_SUBSS(&x3_, XLD((R(1)+R(8)+0xffffffffffffffacull), 4));
    XSTS((R(4)+0x40ull), x9_, 16);
    x0_ = x4_;
    x9_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x_SUBSS(&x9_, XLD((R(1)+R(8)+0xffffffffffffffb0ull), 4));
    XSTS((R(4)+0x30ull), x10_, 16);
    x10_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x_SUBSS(&x10_, XLD((R(1)+R(8)+0xffffffffffffffb4ull), 4));
    XSTS((R(4)+0x20ull), x11_, 16);
    x11_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    x_SUBSS(&x11_, XLD((R(1)+R(8)+0xffffffffffffffb8ull), 4));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x5_ = XLD((R(1)+R(8)+0x4ull), 16);
    x1_ = XLD((R(1)+R(8)), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x5_, 16);
    x6_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x_SUBSS(&x1_, x2_);
    x2_ = XLDS(0x1f6ffe0ull, 4);
    x7_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    x8_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    x_SUBSS(&x5_, XLD((R(8)+R(2)+0x4ull), 4));
    x_SUBSS(&x6_, XLD((R(8)+R(2)+0x8ull), 4));
    x_SUBSS(&x7_, XLD((R(8)+R(2)+0xcull), 4));
    x_SUBSS(&x8_, XLD((R(8)+R(2)+0x10ull), 4));
    if (CC_BE(&F)) { goto L_a3a3ff; }
    goto L_a3a3ea;
L_a3a3ea:
    x_DIVSS(&x3_, x4_);
    x_DIVSS(&x9_, x4_);
    x_DIVSS(&x10_, x4_);
    x_DIVSS(&x11_, x4_);
    goto L_a3a410;
L_a3a3ff:
    x_XORPS(&x3_, x3_);
    x_XORPS(&x9_, x9_);
    x_XORPS(&x10_, x10_);
    x_XORPS(&x11_, x11_);
    goto L_a3a410;
L_a3a410:
    x0_ = x1_;
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_a3a432; }
    goto L_a3a41f;
L_a3a41f:
    x_DIVSS(&x5_, x1_);
    x_DIVSS(&x6_, x1_);
    x_DIVSS(&x7_, x1_);
    x_DIVSS(&x8_, x1_);
    goto L_a3a43f;
L_a3a432:
    x_XORPS(&x5_, x5_);
    x_XORPS(&x6_, x6_);
    x_XORPS(&x7_, x7_);
    x_XORPS(&x8_, x8_);
    goto L_a3a43f;
L_a3a43f:
    x2_ = XLDS(0x1f6db88ull, 4);
    x0_ = x2_;
    x_SUBSS(&x0_, x13_);
    x_ADDSS(&x13_, x2_);
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x13_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x3_, x13_);
    x_MULSS(&x9_, x13_);
    x0_ = x3_;
    x_MULSS(&x10_, x13_);
    x_SHUFPS(&x0_, x0_, 225);
    x_ADDSS(&x3_, x5_);
    memcpy(&x0_, &x9_, 4);
    x_MULSS(&x11_, x13_);
    x9_ = XLDS((R(4)+0x40ull), 16);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x10_, 4);
    x_SHUFPS(&x3_, x3_, 225);
    x10_ = XLDS((R(4)+0x30ull), 16);
    x_SHUFPS(&x0_, x0_, 39);
    memcpy(&x0_, &x11_, 4);
    x11_ = XLDS((R(4)+0x20ull), 16);
    x_SHUFPS(&x0_, x0_, 57);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x_ADDSS(&x0_, x6_);
    x2_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    x_ADDSS(&x1_, x7_);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x_ADDSS(&x2_, x8_);
    x8_ = XLDS((R(4)+0x50ull), 16);
    x6_ = XLDS((R(4)+0x70ull), 16);
    memcpy(&x3_, &x0_, 4);
    x0_ = XLDS(0x1f6f5c0ull, 16);
    x_SHUFPS(&x3_, x3_, 198);
    memcpy(&x3_, &x1_, 4);
    x1_ = x0_;
    x_SHUFPS(&x3_, x3_, 39);
    memcpy(&x3_, &x2_, 4);
    x_SHUFPS(&x3_, x3_, 57);
    XST((R(8)+R(2)+0x14ull), x3_, 16);
    R(0) = LD64((R(9)+0x98ull));
    XST((R(2)+R(0)+0x24ull), x3_, 16);
    R(0) = LD64((R(9)+0x98ull));
    XST((R(2)+R(0)+0x38ull), x0_, 16);
    R(0) = LD64((R(9)+0x98ull));
    XST((R(2)+R(0)+0x48ull), x0_, 16);
    goto L_a3a546;
L_a3a546:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(9)+0x4ull), 0x7f800000ull);
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    ST32((R(9)+0x4cull), (uint64_t)(uint32_t)R(0));
    ST32((R(9)+0x50ull), 0x7f800000ull);
    goto L_a3a55f;
L_a3a55f:
    x13_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[13] = x13_; return;
}

void F_a3a570(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_a3a570:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    if (CC_E(&F)) { goto L_a3aa03; }
    goto L_a3a5a0;
L_a3a5a0:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(1)+0x48ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(7) = LD64((R(1)+0x38ull));
    x6_ = XLD((R(7)), 4);
    x0_ = XLD((R(8)+R(7)+0xffffffffffffffe4ull), 4);
    XST((R(5)+0x67ull), x6_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x67ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3aa03; }
    goto L_a3a5cc;
L_a3a5cc:
    XST((R(5)+0x67ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x67ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3aa03; }
    goto L_a3a5e4;
L_a3a5e4:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(1)+0x48ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    x0_ = XLD((R(1)+R(7)+0xffffffffffffffe4ull), 4);
    x8_ = x2_;
    x_XORPS(&x8_, XLDS(0x1f70010ull, 16));
    if (CC_BE(&F)) { goto L_a3a605; }
    goto L_a3a600;
L_a3a600:
    x7_ = x6_;
    goto L_a3a60c;
L_a3a605:
    x7_ = x0_;
    x_MINSS(&x7_, x2_);
    goto L_a3a60c;
L_a3a60c:
    rt_ucomi(&F, x6_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_a3a618; }
    goto L_a3a611;
L_a3a611:
    x6_ = x0_;
    x_MINSS(&x6_, x3_);
    goto L_a3a618;
L_a3a618:
    x4_ = XLDS(0x1f6ffe0ull, 4);
    x0_ = x7_;
    x3_ = XLDS(0x1f6d91cull, 4);
    x_SUBSS(&x0_, x6_);
    x_ANDPS(&x0_, x4_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_a3aa03; }
    goto L_a3a63b;
L_a3a63b:
    STS64((R(4)+0xf8ull), R(12));
    x1_ = x7_;
    STS64((R(4)+0x100ull), R(13));
    R(1) = R(6);
    STS64((R(4)+0x108ull), R(14));
    STS64((R(4)+0xc0ull), R(15));
    R(4) -= 8; STS64(R(4), 0xa3a666ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a40110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = R(6);
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0xa3a674ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a40110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    x0_ = x7_;
    x2_ = x6_;
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(2)+R(7)), 4);
    x_SUBSS(&x0_, x1_);
    x_ANDPS(&x0_, x4_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    x_SUBSS(&x2_, XLD((R(2)+R(7)), 4));
    x0_ = x2_;
    x_ANDPS(&x0_, x4_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a3a6bb; }
    goto L_a3a6af;
L_a3a6af:
    x_SUBSS(&x1_, x7_);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_a3a6bb; }
    goto L_a3a6b8;
L_a3a6b8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    goto L_a3a6bb;
L_a3a6bb:
    R(0) = (uint32_t)(LD32((R(6)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a3a6cd; }
    goto L_a3a6c5;
L_a3a6c5:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_a3a6cd; }
    goto L_a3a6ca;
L_a3a6ca:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    goto L_a3a6cd;
L_a3a6cd:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (uint32_t)(0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_S(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x50ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a3a6fe; }
    goto L_a3a6ed;
L_a3a6ed:
    R(9) = (uint32_t)((R(1)+0x4ull));
    R(8) = (uint32_t)((R(1)+0x1cull));
    R(1) = (R(3)+0x38ull);
    R(4) -= 8; STS64(R(4), 0xa3a6feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_a3a6fe;
L_a3a6fe:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (R(3)+0x38ull);
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(8), b_ = LD64((R(6)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(6)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xa3a720ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_601c50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xa3a728ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a37690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(3)+0x4ull), 0x7f800000ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    ST32((R(3)), (uint64_t)(uint32_t)R(15));
    R(13) = LDS64((R(4)+0x100ull));
    ST32((R(3)+0x20ull), 0x7f800000ull);
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(15));
    if (CC_NE(&F)) { goto L_a3a84c; }
    goto L_a3a751;
L_a3a751:
    R(6) = LD64((R(3)+0x38ull));
    { uint64_t a_ = LD8((R(6)+0x10ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3a7aa; }
    goto L_a3a75b;
L_a3a75b:
    { uint64_t a_ = LD8((R(6)+0x2cull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3a7aa; }
    goto L_a3a761;
L_a3a761:
    R(9) = (R(5)+0xffffffffffffffa7ull);
    ST64((R(5)+0xffffffffffffffabull), R(15));
    x2_ = x7_;
    ST64((R(5)+0xffffffffffffffb3ull), R(15));
    R(2) = (R(6)+0x1cull);
    ST32((R(5)+0xffffffffffffffa7ull), (uint64_t)(uint32_t)R(15));
    R(1) = R(6);
    ST32((R(5)+0xffffffffffffffbbull), 0x3eaaaaabull);
    ST32((R(5)+0xffffffffffffffbfull), 0x3eaaaaabull);
    R(4) -= 8; STS64(R(4), 0xa3a78eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a40490(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLD((R(5)+0xffffffffffffffa7ull), 16);
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffbfull)));
    x1_ = XLD((R(5)+0xffffffffffffffb7ull), 8);
    XST((R(6)), x0_, 16);
    XST((R(6)+0x10ull), x1_, 8);
    ST32((R(6)+0x18ull), (uint64_t)(uint32_t)R(0));
    goto L_a3a84c;
L_a3a7aa:
    R(0) = (R(5)+0xffffffffffffffc7ull);
    ST64((R(5)+0xffffffffffffffabull), R(15));
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffa7ull);
    R(0) = (R(5)+0xffffffffffffffe7ull);
    ST64((R(5)+0xffffffffffffffb3ull), R(15));
    x2_ = x7_;
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(6)+0x1cull);
    ST32((R(5)+0xffffffffffffffa7ull), (uint64_t)(uint32_t)R(15));
    R(1) = R(6);
    ST32((R(5)+0xffffffffffffffbbull), 0x3eaaaaabull);
    ST32((R(5)+0xffffffffffffffbfull), 0x3eaaaaabull);
    ST64((R(5)+0xffffffffffffffebull), R(15));
    ST64((R(5)+0xfffffffffffffff3ull), R(15));
    ST32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(15));
    ST32((R(5)+0xfffffffffffffffbull), 0x3eaaaaabull);
    ST32((R(5)+0xffffffffffffffffull), 0x3eaaaaabull);
    ST64((R(5)+0xffffffffffffffcbull), R(15));
    ST64((R(5)+0xffffffffffffffd3ull), R(15));
    ST32((R(5)+0xffffffffffffffc7ull), (uint64_t)(uint32_t)R(15));
    ST32((R(5)+0xffffffffffffffdbull), 0x3eaaaaabull);
    ST32((R(5)+0xffffffffffffffdfull), 0x3eaaaaabull);
    R(4) -= 8; STS64(R(4), 0xa3a81dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a401e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLD((R(5)+0xffffffffffffffa7ull), 16);
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffbfull)));
    x1_ = XLD((R(5)+0xffffffffffffffb7ull), 8);
    XST((R(6)), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc7ull), 16);
    XST((R(6)+0x10ull), x1_, 8);
    x1_ = XLD((R(5)+0xffffffffffffffd7ull), 8);
    ST32((R(6)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffdfull)));
    XST((R(6)+0x1cull), x0_, 16);
    XST((R(6)+0x2cull), x1_, 8);
    ST32((R(6)+0x34ull), (uint64_t)(uint32_t)R(0));
    goto L_a3a84c;
L_a3a84c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(12) = LDS64((R(4)+0xf8ull));
    if (CC_NE(&F)) { goto L_a3a965; }
    goto L_a3a85d;
L_a3a85d:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x48ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    R(0) = (R(1)+0xfffffffffffffffeull);
    { uint64_t a_ = R(6), b_ = LD64((R(3)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = LD64((R(3)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = LD8((R(14)+0x10ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3a8c0; }
    goto L_a3a87c;
L_a3a87c:
    { uint64_t a_ = LD8((R(6)+0xfffffffffffffff4ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3a8c0; }
    goto L_a3a882;
L_a3a882:
    R(9) = (R(5)+0xffffffffffffffc7ull);
    ST64((R(5)+0xffffffffffffffcbull), R(15));
    x2_ = x6_;
    ST64((R(5)+0xffffffffffffffd3ull), R(15));
    R(2) = (R(6)+0xffffffffffffffe4ull);
    ST32((R(5)+0xffffffffffffffc7ull), (uint64_t)(uint32_t)R(15));
    R(1) = R(14);
    ST32((R(5)+0xffffffffffffffdbull), 0x3eaaaaabull);
    ST32((R(5)+0xffffffffffffffdfull), 0x3eaaaaabull);
    R(4) -= 8; STS64(R(4), 0xa3a8afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a40490(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLD((R(5)+0xffffffffffffffc7ull), 16);
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffdfull)));
    x1_ = XLD((R(5)+0xffffffffffffffd7ull), 8);
    goto L_a3a959;
L_a3a8c0:
    R(0) = (R(5)+0xffffffffffffffe7ull);
    ST64((R(5)+0xffffffffffffffabull), R(15));
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffa7ull);
    R(0) = (R(5)+0xffffffffffffffc7ull);
    ST64((R(5)+0xffffffffffffffb3ull), R(15));
    x2_ = x6_;
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(6)+0xffffffffffffffe4ull);
    ST32((R(5)+0xffffffffffffffa7ull), (uint64_t)(uint32_t)R(15));
    R(1) = R(14);
    ST32((R(5)+0xffffffffffffffbbull), 0x3eaaaaabull);
    ST32((R(5)+0xffffffffffffffbfull), 0x3eaaaaabull);
    ST64((R(5)+0xffffffffffffffcbull), R(15));
    ST64((R(5)+0xffffffffffffffd3ull), R(15));
    ST32((R(5)+0xffffffffffffffc7ull), (uint64_t)(uint32_t)R(15));
    ST32((R(5)+0xffffffffffffffdbull), 0x3eaaaaabull);
    ST32((R(5)+0xffffffffffffffdfull), 0x3eaaaaabull);
    ST64((R(5)+0xffffffffffffffebull), R(15));
    ST64((R(5)+0xfffffffffffffff3ull), R(15));
    ST32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(15));
    ST32((R(5)+0xfffffffffffffffbull), 0x3eaaaaabull);
    ST32((R(5)+0xffffffffffffffffull), 0x3eaaaaabull);
    R(4) -= 8; STS64(R(4), 0xa3a933ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a401e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLD((R(5)+0xffffffffffffffc7ull), 16);
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffdfull)));
    x1_ = XLD((R(5)+0xffffffffffffffd7ull), 8);
    XST((R(14)), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffa7ull), 16);
    XST((R(14)+0x10ull), x1_, 8);
    x1_ = XLD((R(5)+0xffffffffffffffb7ull), 8);
    ST32((R(14)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffbfull)));
    goto L_a3a959;
L_a3a959:
    XST((R(6)+0xffffffffffffffe4ull), x0_, 16);
    XST((R(6)+0xfffffffffffffff4ull), x1_, 8);
    ST32((R(6)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    goto L_a3a965;
L_a3a965:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(14) = LDS64((R(4)+0x108ull));
    { uint64_t a_ = LD32((R(3)+0x48ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a3a9a0; }
    goto L_a3a976;
L_a3a976:
    goto L_a3a980;
L_a3a980:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    x0_ = x8_;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(3)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x_ADDSS(&x0_, XLD((R(1)+R(0)), 4));
    XST((R(1)+R(0)), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+0x48ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa3a99eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a3a980; }
    goto L_a3a9a0;
L_a3a9a0:
    ST32((R(3)), (uint64_t)(uint32_t)R(15));
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(15));
    R(15) = LDS64((R(4)+0xc0ull));
    ST32((R(3)+0x4ull), 0x7f800000ull);
    ST32((R(3)+0x20ull), 0x7f800000ull);
    { uint64_t a_ = LD64((R(3)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3aa03; }
    goto L_a3a9c4;
L_a3a9c4:
    R(0) = LD64((R(3)+0x38ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(3)+0x48ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 4);
    XST((R(5)+0x67ull), x0_, 4);
    x1_ = XLD((R(1)+R(0)+0xffffffffffffffe4ull), 4);
    R(0) = (uint32_t)(LD32((R(5)+0x67ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3aa03; }
    goto L_a3a9eb;
L_a3a9eb:
    XST((R(5)+0x67ull), x1_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x67ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3aa03; }
    goto L_a3a9ff;
L_a3a9ff:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_a3aa05;
L_a3aa03:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_a3aa05;
L_a3aa05:
    R(11) = (R(4)+0xc8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    R(4) = R(11);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_a3aa30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_a3aa30:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff38ull);
    { uint64_t a_ = R(4), b_ = 0x1a8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0xa8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(14) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    if (CC_E(&F)) { goto L_a3b2b6; }
    goto L_a3aa67;
L_a3aa67:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(1)+0xa8ull)), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(6) = LD64((R(1)+0x98ull));
    x6_ = XLD((R(6)), 4);
    x0_ = XLD((R(8)+R(6)+0xffffffffffffffa8ull), 4);
    XST((R(5)+0xd0ull), x6_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0xd0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3b2b6; }
    goto L_a3aa9f;
L_a3aa9f:
    XST((R(5)+0xd0ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0xd0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3b2b6; }
    goto L_a3aabd;
L_a3aabd:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(1)+0xa8ull)), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    x0_ = XLD((R(1)+R(6)+0xffffffffffffffa8ull), 4);
    x8_ = x2_;
    x_XORPS(&x8_, XLDS(0x1f70010ull, 16));
    if (CC_BE(&F)) { goto L_a3aae1; }
    goto L_a3aadc;
L_a3aadc:
    x7_ = x6_;
    goto L_a3aae8;
L_a3aae1:
    x7_ = x0_;
    x_MINSS(&x7_, x2_);
    goto L_a3aae8;
L_a3aae8:
    rt_ucomi(&F, x6_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_a3aaf4; }
    goto L_a3aaed;
L_a3aaed:
    x6_ = x0_;
    x_MINSS(&x6_, x3_);
    goto L_a3aaf4;
L_a3aaf4:
    x4_ = XLDS(0x1f6ffe0ull, 4);
    x0_ = x7_;
    x3_ = XLDS(0x1f6d91cull, 4);
    x_SUBSS(&x0_, x6_);
    x_ANDPS(&x0_, x4_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_a3b2b6; }
    goto L_a3ab17;
L_a3ab17:
    STS64((R(4)+0x1d8ull), R(7));
    x1_ = x7_;
    STS64((R(4)+0x1e0ull), R(12));
    R(1) = R(3);
    STS64((R(4)+0x1e8ull), R(13));
    STS64((R(4)+0x1a0ull), R(15));
    R(4) -= 8; STS64(R(4), 0xa3ab42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a40710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x1_ = x6_;
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xa3ab50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a40710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    x0_ = x7_;
    x2_ = x6_;
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(2)+R(6)), 4);
    x_SUBSS(&x0_, x1_);
    x_ANDPS(&x0_, x4_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    ST8((R(5)+0xd0ull), (uint64_t)(uint8_t)R(12));
    x_SUBSS(&x2_, XLD((R(2)+R(6)), 4));
    x0_ = x2_;
    x_ANDPS(&x0_, x4_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a3aba3; }
    goto L_a3ab97;
L_a3ab97:
    x_SUBSS(&x1_, x7_);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_a3aba3; }
    goto L_a3aba0;
L_a3aba0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    goto L_a3aba3;
L_a3aba3:
    R(0) = (uint32_t)(LD32((R(3)+0xa8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a3abb6; }
    goto L_a3abaf;
L_a3abaf:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_a3abb6; }
    goto L_a3abb4;
L_a3abb4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_a3abb6;
L_a3abb6:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(6) = (R(14)+0x98ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(0x0ull);
    if (CC_S(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a3abec; }
    goto L_a3abdc;
L_a3abdc:
    R(9) = (uint32_t)((R(1)+0x4ull));
    R(8) = (uint32_t)((R(1)+0x58ull));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xa3abecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_a3abec;
L_a3abec:
    R(1) = LD64((R(3)+0x98ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xa3ac12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a3f640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(6)+0x10ull)), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    R(7) = LD64((R(6)));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3ad2f; }
    goto L_a3ac29;
L_a3ac29:
    R(13) = 0x2e8ba2e8ba2e8ba3ull;
    R(12) = 0xd1745d1745d1745dull;
    goto L_a3ac40;
L_a3ac40:
    x1_ = XLD((R(7)+0x8ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x0_ = XLD((R(7)+0x4ull), 4);
    XST((R(5)), x1_, 4);
    x1_ = XLD((R(7)+0x10ull), 4);
    R(8) = (uint32_t)(LD32((R(5))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x34ull), x0_, 4);
    x0_ = XLD((R(7)+0xcull), 4);
    XST((R(5)+0x4ull), x1_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(5)+0x8ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(5)+0x8ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    if (CC_NE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)(LDS32((R(4)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3acdb; }
    goto L_a3acbb;
L_a3acbb:
    x0_ = XLD((R(7)), 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3acdb; }
    goto L_a3acd5;
L_a3acd5:
    { uint64_t a_ = R(7), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_a3ad18;
L_a3acdb:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(6)+0x10ull)), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(3) = (R(7)+0x58ull);
    R(1) = R(7);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = R(3);
    { uint64_t a_ = R(0), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xa3ad01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)R(12), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD64((R(6)+0x10ull)), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)+0x10ull), r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(6)+0x10ull)), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_a3ad18;
L_a3ad18:
    { uint64_t a_ = R(7), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa3ad1bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a3ac40; }
    goto L_a3ad21;
L_a3ad21:
    R(12) = (uint32_t)(LD8((R(5)+0xd0ull)));
    R(13) = (uint32_t)(LDS8((R(4)+0x30ull)));
    goto L_a3ad2f;
L_a3ad2f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    ST32((R(14)+0x4ull), 0x7f800000ull);
    R(12) = LDS64((R(4)+0x1e0ull));
    ST32((R(14)), (uint64_t)(uint32_t)R(15));
    ST32((R(14)+0x50ull), 0x7f800000ull);
    ST32((R(14)+0x4cull), (uint64_t)(uint32_t)R(15));
    if (CC_NE(&F)) { goto L_a3afab; }
    goto L_a3ad57;
L_a3ad57:
    R(3) = LD64((R(6)));
    { uint64_t a_ = LD8((R(3)+0x34ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3ae1a; }
    goto L_a3ad64;
L_a3ad64:
    { uint64_t a_ = LD8((R(3)+0x8cull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3ae1a; }
    goto L_a3ad71;
L_a3ad71:
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x44ull), 0x0ull);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(9) = (R(4)+0x40ull);
    x0_ = XLDS(0x1f6f5c0ull, 16);
    R(2) = (R(3)+0x58ull);
    x_XORPS(&x1_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x2_ = x7_;
    STS32((R(4)+0x4cull), 0x0ull);
    R(1) = R(3);
    XSTS((R(4)+0x60ull), x1_, 16);
    STS64((R(4)+0x70ull), 0x0ull);
    STS32((R(4)+0x40ull), 0x0ull);
    STS32((R(4)+0x78ull), 0x3eaaaaabull);
    STS32((R(4)+0x7cull), 0x3eaaaaabull);
    ST32((R(5)+0xffffffffffffff90ull), 0x3eaaaaabull);
    ST32((R(5)+0xffffffffffffff94ull), 0x3eaaaaabull);
    R(4) -= 8; STS64(R(4), 0xa3ade0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a40c90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x40ull), 16);
    x1_ = XLDS((R(4)+0x50ull), 16);
    XST((R(3)), x0_, 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(3)+0x30ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffff90ull), 8);
    XST((R(3)+0x40ull), x0_, 16);
    XST((R(3)+0x50ull), x1_, 8);
    goto L_a3afab;
L_a3ae1a:
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x44ull), 0x0ull);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLDS(0x1f6f5c0ull, 16);
    R(9) = (R(4)+0x40ull);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    R(2) = (R(3)+0x58ull);
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x28ull), R(0));
    XST((R(5)+0x20ull), x0_, 16);
    R(0) = (R(5)+0x10ull);
    x0_ = XLDS(0x1f6f5c0ull, 16);
    x_XORPS(&x1_, x1_);
    XST((R(5)+0x50ull), x0_, 16);
    x2_ = x7_;
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x4cull), 0x0ull);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(1) = R(3);
    x0_ = XLDS(0x1f6f5c0ull, 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    STS64((R(4)+0x70ull), 0x0ull);
    STS32((R(4)+0x40ull), 0x0ull);
    STS32((R(4)+0x78ull), 0x3eaaaaabull);
    STS32((R(4)+0x7cull), 0x3eaaaaabull);
    ST32((R(5)+0xffffffffffffff90ull), 0x3eaaaaabull);
    ST32((R(5)+0xffffffffffffff94ull), 0x3eaaaaabull);
    ST64((R(5)+0x14ull), 0x0ull);
    ST32((R(5)+0x1cull), 0x0ull);
    XST((R(5)+0x30ull), x1_, 16);
    ST64((R(5)+0x40ull), 0x0ull);
    ST32((R(5)+0x10ull), 0x0ull);
    ST32((R(5)+0x48ull), 0x3eaaaaabull);
    ST32((R(5)+0x4cull), 0x3eaaaaabull);
    ST32((R(5)+0x60ull), 0x3eaaaaabull);
    ST32((R(5)+0x64ull), 0x3eaaaaabull);
    ST64((R(5)+0xffffffffffffffa4ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffacull), 0x0ull);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    ST64((R(5)+0xffffffffffffffd0ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffa0ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffd8ull), 0x3eaaaaabull);
    ST32((R(5)+0xffffffffffffffdcull), 0x3eaaaaabull);
    ST32((R(5)+0xfffffffffffffff0ull), 0x3eaaaaabull);
    ST32((R(5)+0xfffffffffffffff4ull), 0x3eaaaaabull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xa3af3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a407f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x40ull), 16);
    x1_ = XLDS((R(4)+0x50ull), 16);
    XST((R(3)), x0_, 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(3)+0x30ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffff90ull), 8);
    XST((R(3)+0x40ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    XST((R(3)+0x50ull), x1_, 8);
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(3)+0x58ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(3)+0x68ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    XST((R(3)+0x78ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(3)+0x88ull), x1_, 16);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(3)+0x98ull), x0_, 16);
    XST((R(3)+0xa8ull), x1_, 8);
    goto L_a3afab;
L_a3afab:
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(13) = LDS64((R(4)+0x1e8ull));
    if (CC_NE(&F)) { goto L_a3b205; }
    goto L_a3afbc;
L_a3afbc:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0xa8ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    R(0) = (R(1)+0xfffffffffffffffeull);
    { uint64_t a_ = R(3), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LD8((R(7)+0x34ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3b07d; }
    goto L_a3afdf;
L_a3afdf:
    { uint64_t a_ = LD8((R(3)+0xffffffffffffffdcull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3b07d; }
    goto L_a3afe9;
L_a3afe9:
    x_XORPS(&x0_, x0_);
    ST64((R(5)+0xffffffffffffffa4ull), 0x0ull);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(9) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLDS(0x1f6f5c0ull, 16);
    R(2) = (R(3)+0xffffffffffffffa8ull);
    x_XORPS(&x1_, x1_);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x2_ = x6_;
    ST32((R(5)+0xffffffffffffffacull), 0x0ull);
    R(1) = R(7);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    ST64((R(5)+0xffffffffffffffd0ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffa0ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffd8ull), 0x3eaaaaabull);
    ST32((R(5)+0xffffffffffffffdcull), 0x3eaaaaabull);
    ST32((R(5)+0xfffffffffffffff0ull), 0x3eaaaaabull);
    ST32((R(5)+0xfffffffffffffff4ull), 0x3eaaaaabull);
    R(4) -= 8; STS64(R(4), 0xa3b04full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a40c90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(3)+0xffffffffffffffa8ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(3)+0xffffffffffffffb8ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    XST((R(3)+0xffffffffffffffc8ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(3)+0xffffffffffffffd8ull), x1_, 16);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 8);
    goto L_a3b1fc;
L_a3b07d:
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x44ull), 0x0ull);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(0) = (R(5)+0x10ull);
    x0_ = XLDS(0x1f6f5c0ull, 16);
    R(9) = (R(4)+0x40ull);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    R(2) = (R(3)+0xffffffffffffffa8ull);
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x28ull), R(0));
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLDS(0x1f6f5c0ull, 16);
    x_XORPS(&x1_, x1_);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x2_ = x6_;
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x4cull), 0x0ull);
    XST((R(5)+0x20ull), x0_, 16);
    R(1) = R(7);
    x0_ = XLDS(0x1f6f5c0ull, 16);
    XST((R(5)+0x50ull), x0_, 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    STS64((R(4)+0x70ull), 0x0ull);
    STS32((R(4)+0x40ull), 0x0ull);
    STS32((R(4)+0x78ull), 0x3eaaaaabull);
    STS32((R(4)+0x7cull), 0x3eaaaaabull);
    ST32((R(5)+0xffffffffffffff90ull), 0x3eaaaaabull);
    ST32((R(5)+0xffffffffffffff94ull), 0x3eaaaaabull);
    ST64((R(5)+0xffffffffffffffa4ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffacull), 0x0ull);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    ST64((R(5)+0xffffffffffffffd0ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffa0ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffd8ull), 0x3eaaaaabull);
    ST32((R(5)+0xffffffffffffffdcull), 0x3eaaaaabull);
    ST32((R(5)+0xfffffffffffffff0ull), 0x3eaaaaabull);
    ST32((R(5)+0xfffffffffffffff4ull), 0x3eaaaaabull);
    ST64((R(5)+0x14ull), 0x0ull);
    ST32((R(5)+0x1cull), 0x0ull);
    XST((R(5)+0x30ull), x1_, 16);
    ST64((R(5)+0x40ull), 0x0ull);
    ST32((R(5)+0x10ull), 0x0ull);
    ST32((R(5)+0x48ull), 0x3eaaaaabull);
    ST32((R(5)+0x4cull), 0x3eaaaaabull);
    ST32((R(5)+0x60ull), 0x3eaaaaabull);
    ST32((R(5)+0x64ull), 0x3eaaaaabull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xa3b19eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a407f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(7)), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(7)+0x10ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    XST((R(7)+0x20ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(7)+0x30ull), x1_, 16);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(7)+0x40ull), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XST((R(7)+0x50ull), x1_, 8);
    x1_ = XLDS((R(4)+0x50ull), 16);
    XST((R(3)+0xffffffffffffffa8ull), x0_, 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(3)+0xffffffffffffffb8ull), x1_, 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    XST((R(3)+0xffffffffffffffc8ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(3)+0xffffffffffffffd8ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffff90ull), 8);
    goto L_a3b1fc;
L_a3b1fc:
    XST((R(3)+0xffffffffffffffe8ull), x0_, 16);
    XST((R(3)+0xfffffffffffffff8ull), x1_, 8);
    goto L_a3b205;
L_a3b205:
    { uint64_t a_ = LD32((R(14)+0xa8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(7) = LDS64((R(4)+0x1d8ull));
    if (CC_BE(&F)) { goto L_a3b243; }
    goto L_a3b21a;
L_a3b21a:
    goto L_a3b220;
L_a3b220:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    x0_ = x8_;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x_ADDSS(&x0_, XLD((R(1)+R(0)), 4));
    XST((R(1)+R(0)), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(14)+0xa8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa3b241ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a3b220; }
    goto L_a3b243;
L_a3b243:
    ST32((R(14)), (uint64_t)(uint32_t)R(15));
    ST32((R(14)+0x4cull), (uint64_t)(uint32_t)R(15));
    R(15) = LDS64((R(4)+0x1a0ull));
    ST32((R(14)+0x4ull), 0x7f800000ull);
    ST32((R(14)+0x50ull), 0x7f800000ull);
    { uint64_t a_ = LD64((R(14)+0xa8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3b2b6; }
    goto L_a3b26c;
L_a3b26c:
    R(0) = LD64((R(6)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(6)+0x10ull)), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 4);
    XST((R(5)+0xd0ull), x0_, 4);
    x1_ = XLD((R(1)+R(0)+0xffffffffffffffa8ull), 4);
    R(0) = (uint32_t)(LD32((R(5)+0xd0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3b2b6; }
    goto L_a3b298;
L_a3b298:
    XST((R(5)+0xd0ull), x1_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0xd0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3b2b6; }
    goto L_a3b2b2;
L_a3b2b2:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_a3b2b8;
L_a3b2b6:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_a3b2b8;
L_a3b2b8:
    R(11) = (R(4)+0x1a8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_a3b2e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_a3b2e0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff88ull);
    { uint64_t a_ = R(4), b_ = 0x178ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x88ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(14) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    if (CC_E(&F)) { goto L_a3ba8b; }
    goto L_a3b315;
L_a3b315:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(1)+0x88ull)), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(6) = LD64((R(1)+0x78ull));
    x6_ = XLD((R(6)), 4);
    x0_ = XLD((R(8)+R(6)+0xffffffffffffffbcull), 4);
    XSTS((R(5)+0xa0ull), x6_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xa0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3ba8b; }
    goto L_a3b34a;
L_a3b34a:
    XSTS((R(5)+0xa0ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xa0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3ba8b; }
    goto L_a3b368;
L_a3b368:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(1)+0x88ull)), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    x0_ = XLD((R(1)+R(6)+0xffffffffffffffbcull), 4);
    x8_ = x2_;
    x_XORPS(&x8_, XLDS(0x1f70010ull, 16));
    if (CC_BE(&F)) { goto L_a3b38c; }
    goto L_a3b387;
L_a3b387:
    x7_ = x6_;
    goto L_a3b393;
L_a3b38c:
    x7_ = x0_;
    x_MINSS(&x7_, x2_);
    goto L_a3b393;
L_a3b393:
    rt_ucomi(&F, x6_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_a3b39f; }
    goto L_a3b398;
L_a3b398:
    x6_ = x0_;
    x_MINSS(&x6_, x3_);
    goto L_a3b39f;
L_a3b39f:
    x4_ = XLDS(0x1f6ffe0ull, 4);
    x0_ = x7_;
    x3_ = XLDS(0x1f6d91cull, 4);
    x_SUBSS(&x0_, x6_);
    x_ANDPS(&x0_, x4_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_a3ba8b; }
    goto L_a3b3c2;
L_a3b3c2:
    STS64((R(4)+0x1a8ull), R(7));
    x1_ = x7_;
    STS64((R(4)+0x1b0ull), R(12));
    R(1) = R(3);
    STS64((R(4)+0x1b8ull), R(13));
    STS64((R(4)+0x170ull), R(15));
    R(4) -= 8; STS64(R(4), 0xa3b3edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a412d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x1_ = x6_;
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xa3b3fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a412d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    x0_ = x7_;
    x2_ = x6_;
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(2)+R(6)), 4);
    x_SUBSS(&x0_, x1_);
    x_ANDPS(&x0_, x4_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    STS8((R(5)+0xa0ull), (uint64_t)(uint8_t)R(12));
    x_SUBSS(&x2_, XLD((R(2)+R(6)), 4));
    x0_ = x2_;
    x_ANDPS(&x0_, x4_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a3b44e; }
    goto L_a3b442;
L_a3b442:
    x_SUBSS(&x1_, x7_);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_a3b44e; }
    goto L_a3b44b;
L_a3b44b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    goto L_a3b44e;
L_a3b44e:
    R(0) = (uint32_t)(LD32((R(3)+0x88ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a3b461; }
    goto L_a3b45a;
L_a3b45a:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_a3b461; }
    goto L_a3b45f;
L_a3b45f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_a3b461;
L_a3b461:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (uint32_t)(0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_S(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x90ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a3b494; }
    goto L_a3b483;
L_a3b483:
    R(9) = (uint32_t)((R(1)+0x4ull));
    R(8) = (uint32_t)((R(1)+0x44ull));
    R(1) = (R(14)+0x78ull);
    R(4) -= 8; STS64(R(4), 0xa3b494ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_a3b494;
L_a3b494:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(14)+0x78ull);
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xa3b4b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a3f6b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(14)+0x88ull)), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    R(7) = LD64((R(14)+0x78ull));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3b5d0; }
    goto L_a3b4d1;
L_a3b4d1:
    R(13) = 0xf0f0f0f0f0f0f0f1ull;
    R(12) = 0xf0f0f0f0f0f0f0full;
    goto L_a3b4f0;
L_a3b4f0:
    x0_ = XLD((R(7)+0x4ull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x1_ = XLD((R(7)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 4);
    x0_ = XLD((R(7)+0xcull), 4);
    R(8) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffe4ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x34ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3b571; }
    goto L_a3b551;
L_a3b551:
    x0_ = XLD((R(7)), 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3b571; }
    goto L_a3b56b;
L_a3b56b:
    { uint64_t a_ = R(7), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_a3b5b9;
L_a3b571:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(14)+0x88ull)), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(3) = (R(7)+0x44ull);
    R(1) = R(7);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = R(3);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xa3b59bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)R(12), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD64((R(14)+0x88ull)), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(14)+0x88ull), r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(14)+0x88ull)), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = LD64((R(14)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_a3b5b9;
L_a3b5b9:
    { uint64_t a_ = R(7), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa3b5bcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a3b4f0; }
    goto L_a3b5c2;
L_a3b5c2:
    R(12) = (uint32_t)(LDS8((R(5)+0xa0ull)));
    R(13) = (uint32_t)(LDS8((R(4)+0x30ull)));
    goto L_a3b5d0;
L_a3b5d0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    ST32((R(14)+0x4ull), 0x7f800000ull);
    R(12) = LDS64((R(4)+0x1b0ull));
    ST32((R(14)), (uint64_t)(uint32_t)R(15));
    ST32((R(14)+0x40ull), 0x7f800000ull);
    ST32((R(14)+0x3cull), (uint64_t)(uint32_t)R(15));
    if (CC_NE(&F)) { goto L_a3b7e2; }
    goto L_a3b5f8;
L_a3b5f8:
    R(3) = LD64((R(14)+0x78ull));
    { uint64_t a_ = LD8((R(3)+0x28ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3b69c; }
    goto L_a3b606;
L_a3b606:
    { uint64_t a_ = LD8((R(3)+0x6cull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3b69c; }
    goto L_a3b610;
L_a3b610:
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x44ull), 0x0ull);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(9) = (R(4)+0x40ull);
    x0_ = XLDS(0x1f6f5c0ull, 16);
    R(2) = (R(3)+0x44ull);
    x2_ = x7_;
    XSTS((R(4)+0x70ull), x0_, 16);
    R(1) = R(3);
    STS32((R(4)+0x4cull), 0x0ull);
    STS64((R(4)+0x60ull), 0x0ull);
    STS32((R(4)+0x40ull), 0x0ull);
    STS32((R(4)+0x6cull), 0x3eaaaaabull);
    STS32((R(5)+0xffffffffffffff80ull), 0x3eaaaaabull);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0xa3b66eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a417f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x40ull), 16);
    x1_ = XLDS((R(4)+0x50ull), 16);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff80ull)));
    XST((R(3)), x0_, 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    XST((R(3)+0x30ull), x1_, 16);
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_a3b7e2;
L_a3b69c:
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x44ull), 0x0ull);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(0) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLDS(0x1f6f5c0ull, 16);
    R(9) = (R(4)+0x40ull);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(2) = (R(3)+0x44ull);
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x28ull), R(0));
    XSTS((R(5)), x0_, 16);
    R(0) = (R(5)+0xfffffffffffffff0ull);
    x0_ = XLDS(0x1f6f5c0ull, 16);
    x2_ = x7_;
    XSTS((R(5)+0x20ull), x0_, 16);
    R(1) = R(3);
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x4cull), 0x0ull);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLDS(0x1f6f5c0ull, 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    STS64((R(4)+0x60ull), 0x0ull);
    STS32((R(4)+0x40ull), 0x0ull);
    STS32((R(4)+0x6cull), 0x3eaaaaabull);
    STS32((R(5)+0xffffffffffffff80ull), 0x3eaaaaabull);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xfffffffffffffff4ull), 0x0ull);
    STS32((R(5)+0xfffffffffffffffcull), 0x0ull);
    STS64((R(5)+0x10ull), 0x0ull);
    STS32((R(5)+0xfffffffffffffff0ull), 0x0ull);
    STS32((R(5)+0x1cull), 0x3eaaaaabull);
    STS32((R(5)+0x30ull), 0x3eaaaaabull);
    STS32((R(5)+0x18ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffff94ull), 0x0ull);
    STS32((R(5)+0xffffffffffffff9cull), 0x0ull);
    STS64((R(5)+0xffffffffffffffb0ull), 0x0ull);
    STS32((R(5)+0xffffffffffffff90ull), 0x0ull);
    STS32((R(5)+0xffffffffffffffbcull), 0x3eaaaaabull);
    STS32((R(5)+0xffffffffffffffd0ull), 0x3eaaaaabull);
    STS32((R(5)+0xffffffffffffffb8ull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xa3b790ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a413a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x40ull), 16);
    x1_ = XLDS((R(4)+0x50ull), 16);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff80ull)));
    XST((R(3)), x0_, 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    XST((R(3)+0x30ull), x1_, 16);
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd0ull)));
    XST((R(3)+0x44ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(3)+0x54ull), x1_, 16);
    x1_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(3)+0x64ull), x0_, 16);
    XST((R(3)+0x74ull), x1_, 16);
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    goto L_a3b7e2;
L_a3b7e2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(13) = LDS64((R(4)+0x1b8ull));
    if (CC_NE(&F)) { goto L_a3b9d2; }
    goto L_a3b7f3;
L_a3b7f3:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x88ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    R(0) = (R(1)+0xfffffffffffffffeull);
    { uint64_t a_ = R(3), b_ = LD64((R(14)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(14)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LD8((R(7)+0x28ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3b88f; }
    goto L_a3b814;
L_a3b814:
    { uint64_t a_ = LD8((R(3)+0xffffffffffffffe4ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3b88f; }
    goto L_a3b81a;
L_a3b81a:
    x_XORPS(&x0_, x0_);
    STS64((R(5)+0xffffffffffffff94ull), 0x0ull);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(9) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLDS(0x1f6f5c0ull, 16);
    R(2) = (R(3)+0xffffffffffffffbcull);
    x2_ = x6_;
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(1) = R(7);
    STS32((R(5)+0xffffffffffffff9cull), 0x0ull);
    STS64((R(5)+0xffffffffffffffb0ull), 0x0ull);
    STS32((R(5)+0xffffffffffffff90ull), 0x0ull);
    STS32((R(5)+0xffffffffffffffbcull), 0x3eaaaaabull);
    STS32((R(5)+0xffffffffffffffd0ull), 0x3eaaaaabull);
    STS32((R(5)+0xffffffffffffffb8ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0xa3b86full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a417f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd0ull)));
    XST((R(3)+0xffffffffffffffbcull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(3)+0xffffffffffffffccull), x1_, 16);
    x1_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    goto L_a3b9c7;
L_a3b88f:
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x44ull), 0x0ull);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(0) = (R(5)+0xfffffffffffffff0ull);
    x0_ = XLDS(0x1f6f5c0ull, 16);
    R(9) = (R(4)+0x40ull);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(2) = (R(3)+0xffffffffffffffbcull);
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x28ull), R(0));
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(0) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLDS(0x1f6f5c0ull, 16);
    x2_ = x6_;
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(1) = R(7);
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x4cull), 0x0ull);
    XSTS((R(5)), x0_, 16);
    x0_ = XLDS(0x1f6f5c0ull, 16);
    XSTS((R(5)+0x20ull), x0_, 16);
    STS64((R(4)+0x60ull), 0x0ull);
    STS32((R(4)+0x40ull), 0x0ull);
    STS32((R(4)+0x6cull), 0x3eaaaaabull);
    STS32((R(5)+0xffffffffffffff80ull), 0x3eaaaaabull);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffff94ull), 0x0ull);
    STS32((R(5)+0xffffffffffffff9cull), 0x0ull);
    STS64((R(5)+0xffffffffffffffb0ull), 0x0ull);
    STS32((R(5)+0xffffffffffffff90ull), 0x0ull);
    STS32((R(5)+0xffffffffffffffbcull), 0x3eaaaaabull);
    STS32((R(5)+0xffffffffffffffd0ull), 0x3eaaaaabull);
    STS32((R(5)+0xffffffffffffffb8ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xfffffffffffffff4ull), 0x0ull);
    STS32((R(5)+0xfffffffffffffffcull), 0x0ull);
    STS64((R(5)+0x10ull), 0x0ull);
    STS32((R(5)+0xfffffffffffffff0ull), 0x0ull);
    STS32((R(5)+0x1cull), 0x3eaaaaabull);
    STS32((R(5)+0x30ull), 0x3eaaaaabull);
    STS32((R(5)+0x18ull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xa3b983ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a413a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd0ull)));
    XST((R(7)), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(7)+0x10ull), x1_, 16);
    x1_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(7)+0x20ull), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XST((R(7)+0x30ull), x1_, 16);
    ST32((R(7)+0x40ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(4)+0x50ull), 16);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff80ull)));
    XST((R(3)+0xffffffffffffffbcull), x0_, 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(3)+0xffffffffffffffccull), x1_, 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    goto L_a3b9c7;
L_a3b9c7:
    XST((R(3)+0xffffffffffffffdcull), x0_, 16);
    XST((R(3)+0xffffffffffffffecull), x1_, 16);
    ST32((R(3)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    goto L_a3b9d2;
L_a3b9d2:
    { uint64_t a_ = LD32((R(14)+0x88ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(7) = LDS64((R(4)+0x1a8ull));
    if (CC_BE(&F)) { goto L_a3ba14; }
    goto L_a3b9e7;
L_a3b9e7:
    goto L_a3b9f0;
L_a3b9f0:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    x0_ = x8_;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(14)+0x78ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x_ADDSS(&x0_, XLD((R(1)+R(0)), 4));
    XST((R(1)+R(0)), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(14)+0x88ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa3ba12ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a3b9f0; }
    goto L_a3ba14;
L_a3ba14:
    ST32((R(14)), (uint64_t)(uint32_t)R(15));
    ST32((R(14)+0x3cull), (uint64_t)(uint32_t)R(15));
    R(15) = LDS64((R(4)+0x170ull));
    ST32((R(14)+0x4ull), 0x7f800000ull);
    ST32((R(14)+0x40ull), 0x7f800000ull);
    { uint64_t a_ = LD64((R(14)+0x88ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3ba8b; }
    goto L_a3ba3d;
L_a3ba3d:
    R(0) = LD64((R(14)+0x78ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(14)+0x88ull)), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 4);
    XSTS((R(5)+0xa0ull), x0_, 4);
    x1_ = XLD((R(1)+R(0)+0xffffffffffffffbcull), 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xa0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3ba8b; }
    goto L_a3ba6d;
L_a3ba6d:
    XSTS((R(5)+0xa0ull), x1_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xa0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3ba8b; }
    goto L_a3ba87;
L_a3ba87:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_a3ba8d;
L_a3ba8b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_a3ba8d;
L_a3ba8d:
    R(11) = (R(4)+0x178ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_a3bab0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_a3bab0:
    STS64((R(4)+0x18ull), R(8));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff40ull);
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(9);
    R(3) = R(8);
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3bb4a; }
    goto L_a3bae1;
L_a3bae1:
    R(1) = (uint32_t)(LD32((R(1)+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3baed; }
    goto L_a3bae9;
L_a3bae9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_a3bafd;
L_a3baed:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3bafd; }
    goto L_a3baf4;
L_a3baf4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_a3bafd;
L_a3bafd:
    ST32((R(8)+0x98ull), (uint64_t)(uint32_t)R(0));
    ST32((R(8)+0x4ull), 0x7f800000ull);
    ST32((R(8)), (uint64_t)(uint32_t)R(11));
    ST32((R(8)+0x40ull), 0x7f800000ull);
    ST32((R(8)+0x3cull), (uint64_t)(uint32_t)R(11));
    R(1) = (uint32_t)(LD32((R(7)+0x5cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3bb27; }
    goto L_a3bb23;
L_a3bb23:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_a3bb37;
L_a3bb27:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3bb37; }
    goto L_a3bb2e;
L_a3bb2e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_a3bb37;
L_a3bb37:
    ST32((R(8)+0x9cull), (uint64_t)(uint32_t)R(0));
    ST32((R(8)+0x40ull), 0x7f800000ull);
    ST32((R(8)+0x3cull), (uint64_t)(uint32_t)R(11));
    goto L_a3bb4a;
L_a3bb4a:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x88ull)));
    STS64((R(4)+0x1f0ull), R(12));
    STS64((R(4)+0x1b8ull), R(14));
    STS64((R(4)+0x1b0ull), R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3bfcd; }
    goto L_a3bb71;
L_a3bb71:
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x48ull)));
    R(14) = (R(8)+0x78ull);
    R(0) = LD64((R(14)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a3bb97; }
    goto L_a3bb85;
L_a3bb85:
    R(8) = (uint32_t)((R(1)+0x1ull));
    R(2) = R(15);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xa3bb94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a3f7b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_a3bb97;
L_a3bb97:
    ST64((R(14)+0x10ull), R(15));
    R(15) = R(11);
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x88ull)));
    STS64((R(5)+0x30ull), R(10));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_a3be80; }
    goto L_a3bbb3;
L_a3bbb3:
    R(8) = (R(10)+0xfffffffffffffffcull);
    STS64((R(4)+0x48ull), 0x0ull);
    x1_ = XLDS((R(4)+0x48ull), 8);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    STS32((R(4)+0x50ull), 0x0ull);
    STS64((R(4)+0x54ull), 0x0ull);
    R(11) = R(13);
    R(13) = (uint32_t)(LDS32((R(4)+0x50ull)));
    x2_ = XLDS((R(4)+0x54ull), 8);
    R(15) = (R(8)*4);
    STS32((R(4)+0x5cull), 0x0ull);
    R(3) = (uint32_t)(LDS32((R(4)+0x5cull)));
    STS64((R(5)+0x38ull), R(15));
    STS32((R(4)+0x3cull), 0x3eaaaaabull);
    STS32((R(4)+0x40ull), 0x3eaaaaabull);
    x3_ = XLDS((R(4)+0x3cull), 8);
    STS32((R(4)+0x44ull), 0x3eaaaaabull);
    R(10) = (uint32_t)(LDS32((R(4)+0x44ull)));
    STS32((R(4)+0x30ull), 0x3eaaaaabull);
    STS32((R(4)+0x34ull), 0x3eaaaaabull);
    x4_ = XLDS((R(4)+0x30ull), 8);
    STS32((R(4)+0x38ull), 0x3eaaaaabull);
    R(15) = (uint32_t)(LDS32((R(4)+0x38ull)));
    goto L_a3bc50;
L_a3bc50:
    R(2) = LD64((R(7)+0x38ull));
    R(1) = LD64((R(14)));
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(9)+R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)), 8);
    XST((R(1)+0x4ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x10ull), x1_, 8);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(13));
    XST((R(1)+0x1cull), x2_, 8);
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(3));
    XST((R(1)+0x2cull), x3_, 8);
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(10));
    XST((R(1)+0x38ull), x4_, 8);
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0x4ull)));
    ST32((R(1)+R(11)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0x8ull)));
    ST32((R(1)+R(11)*4+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0xcull)));
    ST32((R(1)+R(11)*4+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0x14ull)));
    ST32((R(1)+R(11)*4+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0x18ull)));
    ST32((R(1)+R(11)*4+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0x10ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(7)+0x38ull));
    R(1) = LD64((R(14)));
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0x1cull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)), 8);
    XST((R(1)+0x48ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    ST32((R(1)+0x50ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x54ull), x1_, 8);
    ST32((R(1)+0x5cull), (uint64_t)(uint32_t)R(13));
    XST((R(1)+0x60ull), x2_, 8);
    ST32((R(1)+0x68ull), (uint64_t)(uint32_t)R(3));
    XST((R(1)+0x70ull), x3_, 8);
    ST32((R(1)+0x78ull), (uint64_t)(uint32_t)R(10));
    XST((R(1)+0x7cull), x4_, 8);
    ST32((R(1)+0x84ull), (uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0x20ull)));
    ST32((R(1)+R(11)*4+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0x24ull)));
    ST32((R(1)+R(11)*4+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0x28ull)));
    ST32((R(1)+R(11)*4+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0x30ull)));
    ST32((R(1)+R(11)*4+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0x34ull)));
    ST32((R(1)+R(11)*4+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0x2cull)));
    ST32((R(1)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(7)+0x38ull));
    R(1) = LD64((R(14)));
    { uint64_t a_ = R(1), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0x38ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)), 8);
    XST((R(1)+0x4ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x10ull), x1_, 8);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(13));
    XST((R(1)+0x1cull), x2_, 8);
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(3));
    XST((R(1)+0x2cull), x3_, 8);
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(10));
    XST((R(1)+0x38ull), x4_, 8);
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0x3cull)));
    ST32((R(1)+R(11)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0x40ull)));
    ST32((R(1)+R(11)*4+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0x44ull)));
    ST32((R(1)+R(11)*4+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0x4cull)));
    R(9) = (R(9)+0x70ull);
    ST32((R(1)+R(11)*4+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0xffffffffffffffe0ull)));
    ST32((R(1)+R(11)*4+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0xffffffffffffffd8ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(7)+0x38ull));
    R(1) = LD64((R(14)));
    { uint64_t a_ = R(1), b_ = 0xccull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x110ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0xffffffffffffffe4ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)), 8);
    XST((R(1)+0x4ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x10ull), x1_, 8);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(13));
    XST((R(1)+0x1cull), x2_, 8);
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(3));
    XST((R(1)+0x2cull), x3_, 8);
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(10));
    XST((R(1)+0x38ull), x4_, 8);
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0xffffffffffffffe8ull)));
    ST32((R(1)+R(11)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0xffffffffffffffecull)));
    ST32((R(1)+R(11)*4+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0xfffffffffffffff0ull)));
    ST32((R(1)+R(11)*4+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0xfffffffffffffff8ull)));
    ST32((R(1)+R(11)*4+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0xfffffffffffffffcull)));
    ST32((R(1)+R(11)*4+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0xfffffffffffffff4ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa3be64ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a3bc50; }
    goto L_a3be6a;
L_a3be6a:
    R(3) = LDS64((R(5)+0x100ull));
    R(10) = LDS64((R(5)+0x30ull));
    R(15) = LDS64((R(5)+0x38ull));
    R(13) = (uint32_t)(LDS32((R(5)+0xf8ull)));
    goto L_a3be80;
L_a3be80:
    { uint64_t a_ = R(15), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a3bfaa; }
    goto L_a3be89;
L_a3be89:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(11) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(4)+0x48ull), 0x0ull);
    x1_ = XLDS((R(4)+0x48ull), 8);
    STS32((R(4)+0x50ull), 0x0ull);
    R(15) = (uint32_t)(LDS32((R(4)+0x50ull)));
    STS64((R(4)+0x54ull), 0x0ull);
    x2_ = XLDS((R(4)+0x54ull), 8);
    STS32((R(4)+0x5cull), 0x0ull);
    R(12) = (uint32_t)(LDS32((R(4)+0x5cull)));
    STS32((R(4)+0x3cull), 0x3eaaaaabull);
    STS32((R(4)+0x40ull), 0x3eaaaaabull);
    x3_ = XLDS((R(4)+0x3cull), 8);
    STS32((R(4)+0x44ull), 0x3eaaaaabull);
    STS32((R(4)+0x30ull), 0x3eaaaaabull);
    STS32((R(4)+0x34ull), 0x3eaaaaabull);
    x4_ = XLDS((R(4)+0x30ull), 8);
    STS32((R(4)+0x38ull), 0x3eaaaaabull);
    R(3) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    R(13) = (uint32_t)(LDS32((R(4)+0x44ull)));
    goto L_a3bf14;
L_a3bf14:
    R(2) = LD64((R(7)+0x38ull));
    R(8) = (R(8)+0x1cull);
    R(1) = LD64((R(14)));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0xffffffffffffffe4ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)), 8);
    XST((R(1)+0x4ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    XST((R(1)+0x10ull), x1_, 8);
    XST((R(1)+0x1cull), x2_, 8);
    XST((R(1)+0x2cull), x3_, 8);
    XST((R(1)+0x38ull), x4_, 8);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(15));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(12));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(13));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0xffffffffffffffe8ull)));
    ST32((R(1)+R(9)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0xffffffffffffffecull)));
    ST32((R(1)+R(9)*4+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0xfffffffffffffff0ull)));
    ST32((R(1)+R(9)*4+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0xfffffffffffffff8ull)));
    ST32((R(1)+R(9)*4+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0xfffffffffffffffcull)));
    ST32((R(1)+R(9)*4+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0xfffffffffffffff4ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa3bf9dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a3bf14; }
    goto L_a3bfa3;
L_a3bfa3:
    R(3) = LDS64((R(5)+0x100ull));
    goto L_a3bfaa;
L_a3bfaa:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(3)+0x4ull), 0x7f800000ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x40ull), 0x7f800000ull);
    R(0) = (uint32_t)(LD32((R(7)+0x60ull)));
    ST32((R(3)+0xa0ull), (uint64_t)(uint32_t)R(0));
    goto L_a3ca1c;
L_a3bfcd:
    R(12) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x48ull)));
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x1a0ull), x6_, 16);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS32((R(5)+0x44ull), 0x7f800000ull);
    x_XORPS(&x6_, x6_);
    STS32((R(5)+0x40ull), (uint64_t)(uint32_t)R(11));
    STS32((R(5)+0x48ull), (uint64_t)(uint32_t)R(11));
    XSTS((R(5)+0xffffffffffffff8cull), x0_, 16);
    XSTS((R(5)+0x4cull), x0_, 16);
    XSTS((R(5)+0x5cull), x0_, 16);
    XSTS((R(5)+0x6cull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a3c069; }
    goto L_a3c006;
L_a3c006:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a3c069; }
    goto L_a3c00a;
L_a3c00a:
    R(2) = LD64((R(8)+0x78ull));
    R(0) = LD64((R(7)+0x38ull));
    x0_ = XLD((R(2)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a3c031; }
    goto L_a3c01b;
L_a3c01b:
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(11));
    x_UNPCKLPS(&x0_, x6_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    XST((R(2)+0x10ull), x0_, 8);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    goto L_a3c031;
L_a3c031:
    R(0) = LD64((R(7)+0x38ull));
    R(8) = LD64((R(8)+0x78ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)+R(0)+0xffffffffffffffe4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+R(8)+0xffffffffffffffbcull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a3c069; }
    goto L_a3c04f;
L_a3c04f:
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(11));
    x_UNPCKLPS(&x0_, x6_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    XST((R(2)+R(8)+0xffffffffffffffd8ull), x0_, 8);
    ST32((R(2)+R(8)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    goto L_a3c069;
L_a3c069:
    R(15) = R(12);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a3c121; }
    goto L_a3c075;
L_a3c075:
    R(6) = R(11);
    goto L_a3c080;
L_a3c080:
    R(2) = LD64((R(7)+0x38ull));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xa3c08cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a3f520(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3c0af; }
    goto L_a3c090;
L_a3c090:
    { uint64_t a_ = LD32((R(3)+0x88ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a3c0af; }
    goto L_a3c099;
L_a3c099:
    x1_ = XLD((R(6)+R(2)), 4);
    R(8) = (R(5)+0x40ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xa3c0aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a3d7d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_a3c113;
L_a3c0af:
    R(1) = LD64((R(3)+0x78ull));
    x0_ = XLD((R(1)+0x4ull), 16);
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    x1_ = XLD((R(1)+0x40ull), 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x0_, 16);
    STS32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+0x14ull), 16);
    XSTS((R(5)+0xffffffffffffffe0ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffb4ull), x0_, 16);
    x0_ = XLD((R(1)+0x24ull), 4);
    XSTS((R(5)+0xffffffffffffffc4ull), x0_, 4);
    x0_ = XLD((R(1)+0x2cull), 16);
    XSTS((R(5)+0xffffffffffffffccull), x0_, 16);
    x0_ = XLD((R(1)+0x3cull), 4);
    R(1) = R(3);
    XSTS((R(5)+0xffffffffffffffdcull), x0_, 4);
    x0_ = XLD((R(6)+R(2)), 4);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0xa3c105ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a39460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0x44ull), 0x7f800000ull);
    STS32((R(5)+0x40ull), (uint64_t)(uint32_t)R(11));
    goto L_a3c113;
L_a3c113:
    { uint64_t a_ = R(6), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa3c11bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a3c080; }
    goto L_a3c121;
L_a3c121:
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x88ull)));
    { uint64_t a_ = LD64((R(7)+0x48ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3c91d; }
    goto L_a3c132;
L_a3c132:
    R(0) = LD64((R(7)+0x38ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(7)+0x48ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 4);
    XSTS((R(5)+0x100ull), x0_, 4);
    x1_ = XLD((R(1)+R(0)+0xffffffffffffffe4ull), 4);
    R(0) = (uint32_t)(LDS32((R(5)+0x100ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3c91d; }
    goto L_a3c163;
L_a3c163:
    XSTS((R(5)+0x100ull), x1_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0x100ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3c91d; }
    goto L_a3c181;
L_a3c181:
    { uint64_t a_ = LD32((R(7)+0x48ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(15) = R(6);
    if (CC_LE(&F)) { goto L_a3c924; }
    goto L_a3c18e;
L_a3c18e:
    x0_ = XLD((R(7)), 16);
    R(1) = (R(5)+0xffffffffffffffd8ull);
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    x1_ = XLD((R(7)+0x10ull), 8);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(7)+0x48ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(7)+0x1cull), 16);
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 8);
    R(2) = LD64((R(7)+0x38ull));
    x1_ = XLD((R(7)+0x2cull), 8);
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS32((R(5)+0xffffffffffffffb8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x34ull)));
    STS32((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x40ull)));
    XSTS((R(5)+0xffffffffffffffbcull), x0_, 16);
    STS64((R(5)+0xffffffffffffffd8ull), R(11));
    XSTS((R(5)+0xffffffffffffffccull), x1_, 8);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0xffffffffffffffe8ull), R(11));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0xa3c1e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_601c50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)(LD32((R(7)+0x58ull)));
    R(9) = LDS64((R(5)+0xffffffffffffffd8ull));
    STS32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x5cull)));
    STS32((R(5)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x60ull)));
    x0_ = XLD((R(9)), 4);
    STS32((R(5)), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x78ull));
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a3c210; }
    goto L_a3c20c;
L_a3c20c:
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(14));
    goto L_a3c210;
L_a3c210:
    R(0) = LD64((R(3)+0x78ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(1)+R(0)+0xffffffffffffffbcull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+R(9)+0xffffffffffffffe4ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a3c22f; }
    goto L_a3c22a;
L_a3c22a:
    ST32((R(2)+R(9)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(14));
    goto L_a3c22f;
L_a3c22f:
    R(0) = LDS64((R(5)+0xfffffffffffffff0ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a3c255; }
    goto L_a3c23b;
L_a3c23b:
    R(9) = (uint32_t)(0x4ull);
    R(1) = (R(5)+0xffffffffffffffd8ull);
    R(2) = R(15);
    R(8) = (uint32_t)((R(9)+0x18ull));
    R(4) -= 8; STS64(R(4), 0xa3c251ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(9) = LDS64((R(5)+0xffffffffffffffd8ull));
    goto L_a3c255;
L_a3c255:
    x6_ = XLDS(0x1f6da40ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a3c575; }
    goto L_a3c265;
L_a3c265:
    XSTS((R(4)+0x190ull), x7_, 16);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x7_ = XLDS(0x1f6ffe0ull, 4);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(10));
    XSTS((R(4)+0x180ull), x8_, 16);
    R(13) = R(15);
    x8_ = XLDS(0x1f6d8acull, 4);
    R(11) = 0x6db6db6db6db6db7ull;
    goto L_a3c2a0;
L_a3c2a0:
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffe8ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LD64((R(3)+0x78ull));
    x2_ = XLD((R(12)+R(0)), 4);
    if (CC_GE(&F)) { goto L_a3c2df; }
    goto L_a3c2b0;
L_a3c2b0:
    x0_ = XLD((R(9)+0x4ull), 4);
    XSTS((R(5)+0xffffffffffffff84ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff80ull), x2_, 4);
    STS64((R(5)+0xffffffffffffff88ull), 0x0ull);
    STS32((R(5)+0xffffffffffffff94ull), 0x3eaaaaabull);
    STS32((R(5)+0xffffffffffffff98ull), 0x3eaaaaabull);
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(10));
    goto L_a3c52e;
L_a3c2df:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3c328; }
    goto L_a3c2e5;
L_a3c2e5:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    rt_ucomi(&F, x2_.f[0], (XLD((R(9)+R(8)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a3c36d; }
    goto L_a3c2f3;
L_a3c2f3:
    R(0) = (uint32_t)((R(14)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(5)+0xffffffffffffffe8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a3c328; }
    goto L_a3c2fc;
L_a3c2fc:
    R(0) = (R(8)+0x1cull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(10);
    goto L_a3c310;
L_a3c310:
    x0_ = XLD((R(0)), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_a3c367; }
    goto L_a3c319;
L_a3c319:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa3c326ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a3c310; }
    goto L_a3c328;
L_a3c328:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LDS64((R(5)+0xffffffffffffffe8ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(8) = R(9);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(11), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a3c3a9; }
    goto L_a3c33d;
L_a3c33d:
    goto L_a3c340;
L_a3c340:
    R(2) = R(1);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    rt_ucomi(&F, x2_.f[0], (XLD((R(0)+R(8)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a3c3a1; }
    goto L_a3c351;
L_a3c351:
    { uint64_t a_ = R(0), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = 0xffffffffffffffffull;
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a3c3a4;
L_a3c367:
    R(1) = (uint32_t)((R(14)+R(2)));
    goto L_a3c3cc;
L_a3c36d:
    R(0) = (uint32_t)((R(14)+0xfffffffffffffffdull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa3c373ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a3c328; }
    goto L_a3c375;
L_a3c375:
    R(0) = (R(8)+0xffffffffffffffe4ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(10);
    goto L_a3c382;
L_a3c382:
    rt_ucomi(&F, x2_.f[0], (XLD((R(0)), 4)).f[0]);
    if (CC_A(&F)) { goto L_a3c398; }
    goto L_a3c387;
L_a3c387:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa3c394ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a3c382; }
    goto L_a3c396;
L_a3c396:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa3c396ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a3c328;
L_a3c398:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_a3c3cc;
L_a3c3a1:
    R(1) = R(2);
    goto L_a3c3a4;
L_a3c3a4:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa3c3a7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a3c340; }
    goto L_a3c3a9;
L_a3c3a9:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe8ull)));
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffeull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(11), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    goto L_a3c3cc;
L_a3c3cc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3c54f; }
    goto L_a3c3d5;
L_a3c3d5:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    x0_ = x2_;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    x_SUBSS(&x0_, XLD((R(6)), 4));
    x_ANDPS(&x0_, x7_);
    { uint64_t a_ = R(7), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_a3c54f; }
    goto L_a3c403;
L_a3c403:
    x0_ = x2_;
    x_SUBSS(&x0_, XLD((R(7)), 4));
    x_ANDPS(&x0_, x7_);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_a3c54f; }
    goto L_a3c417;
L_a3c417:
    { uint64_t a_ = LD8((R(6)+0x10ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3c467; }
    goto L_a3c41d;
L_a3c41d:
    { uint64_t a_ = LD8((R(7)+0x10ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3c467; }
    goto L_a3c423;
L_a3c423:
    R(9) = (R(4)+0x60ull);
    STS64((R(4)+0x64ull), 0x0ull);
    R(2) = R(7);
    STS64((R(4)+0x6cull), 0x0ull);
    R(1) = R(6);
    STS32((R(4)+0x60ull), 0x0ull);
    STS32((R(4)+0x74ull), 0x3eaaaaabull);
    STS32((R(4)+0x78ull), 0x3eaaaaabull);
    R(4) -= 8; STS64(R(4), 0xa3c45dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a40490(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = (R(4)+0x60ull);
    goto L_a3c532;
L_a3c467:
    R(0) = (R(4)+0x60ull);
    STS64((R(5)+0xffffffffffffff84ull), 0x0ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(0) = (R(5)+0x10ull);
    STS64((R(5)+0xffffffffffffff8cull), 0x0ull);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(0));
    R(1) = R(6);
    STS32((R(5)+0xffffffffffffff80ull), 0x0ull);
    STS32((R(5)+0xffffffffffffff94ull), 0x3eaaaaabull);
    STS32((R(5)+0xffffffffffffff98ull), 0x3eaaaaabull);
    STS64((R(5)+0x14ull), 0x0ull);
    STS64((R(5)+0x1cull), 0x0ull);
    STS32((R(5)+0x10ull), 0x0ull);
    STS32((R(5)+0x24ull), 0x3eaaaaabull);
    STS32((R(5)+0x28ull), 0x3eaaaaabull);
    STS64((R(4)+0x64ull), 0x0ull);
    STS64((R(4)+0x6cull), 0x0ull);
    STS32((R(4)+0x60ull), 0x0ull);
    STS32((R(4)+0x74ull), 0x3eaaaaabull);
    STS32((R(4)+0x78ull), 0x3eaaaaabull);
    R(4) -= 8; STS64(R(4), 0xa3c4fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a401e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(5)+0x10ull), 16);
    R(0) = (uint32_t)(LDS32((R(5)+0x28ull)));
    x1_ = XLDS((R(5)+0x20ull), 8);
    XST((R(6)), x0_, 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(6)+0x10ull), x1_, 8);
    x1_ = XLDS((R(4)+0x70ull), 8);
    ST32((R(6)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x78ull)));
    XST((R(7)), x0_, 16);
    XST((R(7)+0x10ull), x1_, 8);
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    goto L_a3c52e;
L_a3c52e:
    R(2) = (R(5)+0xffffffffffffff80ull);
    goto L_a3c532;
L_a3c532:
    R(1) = (R(5)+0xffffffffffffffa0ull);
    R(4) -= 8; STS64(R(4), 0xa3c53bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_a37540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(9) = LDS64((R(5)+0xffffffffffffffd8ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(11) = 0x6db6db6db6db6db7ull;
    goto L_a3c54f;
L_a3c54f:
    { uint64_t a_ = R(12), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa3c557ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a3c2a0; }
    goto L_a3c55d;
L_a3c55d:
    R(13) = (uint32_t)(LDS32((R(5)+0xf8ull)));
    x8_ = XLDS((R(4)+0x180ull), 16);
    x7_ = XLDS((R(4)+0x190ull), 16);
    goto L_a3c575;
L_a3c575:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_a3c843; }
    goto L_a3c581;
L_a3c581:
    R(7) = (R(15)+0xfffffffffffffffcull);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(1) = (R(9)+0x24ull);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(6) = (R(7)*4);
    goto L_a3c5a0;
L_a3c5a0:
    R(8) = LD64((R(3)+0x78ull));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffe0ull)));
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(8)+R(2)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffe4ull)));
    ST32((R(8)+R(2)*4+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffe8ull)));
    ST32((R(8)+R(2)*4+0x1cull), (uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)(LD32((R(1)+0xffffffffffffffecull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3c62a; }
    goto L_a3c5c8;
L_a3c5c8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3c5f6; }
    goto L_a3c5ce;
L_a3c5ce:
    { uint64_t a_ = LD8((R(8)+0x28ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3c5f6; }
    goto L_a3c5d5;
L_a3c5d5:
    x0_ = x6_;
    STS32((R(4)+0x38ull), 0x3eaaaaabull);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    x_UNPCKLPS(&x0_, x6_);
    XST((R(8)+0x2cull), x0_, 8);
    ST32((R(8)+0x34ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)+0x28ull), r_);
    }
    goto L_a3c5f6;
L_a3c5f6:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3c62a; }
    goto L_a3c5ff;
L_a3c5ff:
    R(0) = (uint32_t)(LD32((R(8)+0x28ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3c62a; }
    goto L_a3c609;
L_a3c609:
    x0_ = x6_;
    STS32((R(4)+0x44ull), 0x3eaaaaabull);
    R(0) = (uint32_t)(LDS32((R(4)+0x44ull)));
    x_UNPCKLPS(&x0_, x6_);
    XST((R(8)+0x38ull), x0_, 8);
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)+0x28ull), r_);
    }
    goto L_a3c62a;
L_a3c62a:
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff0ull)));
    ST32((R(8)+R(2)*4+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff4ull)));
    ST32((R(8)+R(2)*4+0x38ull), (uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(3)+0x78ull));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffffcull)));
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(8)+R(2)*4+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(8)+R(2)*4+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(8)+R(2)*4+0x60ull), (uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3c6c6; }
    goto L_a3c661;
L_a3c661:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3c68f; }
    goto L_a3c667;
L_a3c667:
    { uint64_t a_ = LD8((R(8)+0x6cull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3c68f; }
    goto L_a3c66e;
L_a3c66e:
    x0_ = x6_;
    STS32((R(4)+0x38ull), 0x3eaaaaabull);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    x_UNPCKLPS(&x0_, x6_);
    XST((R(8)+0x70ull), x0_, 8);
    ST32((R(8)+0x78ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(8)+0x6cull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)+0x6cull), r_);
    }
    goto L_a3c68f;
L_a3c68f:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3c6c6; }
    goto L_a3c698;
L_a3c698:
    R(0) = (uint32_t)(LD32((R(8)+0x6cull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3c6c6; }
    goto L_a3c6a2;
L_a3c6a2:
    x0_ = x6_;
    STS32((R(4)+0x44ull), 0x3eaaaaabull);
    R(0) = (uint32_t)(LDS32((R(4)+0x44ull)));
    x_UNPCKLPS(&x0_, x6_);
    XST((R(8)+0x7cull), x0_, 8);
    ST32((R(8)+0x84ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(8)+0x6cull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)+0x6cull), r_);
    }
    goto L_a3c6c6;
L_a3c6c6:
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(8)+R(2)*4+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(8)+R(2)*4+0x7cull), (uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(3)+0x78ull));
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    { uint64_t a_ = R(8), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(8)+R(2)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    ST32((R(8)+R(2)*4+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    ST32((R(8)+R(2)*4+0x1cull), (uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)(LD32((R(1)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3c767; }
    goto L_a3c705;
L_a3c705:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3c733; }
    goto L_a3c70b;
L_a3c70b:
    { uint64_t a_ = LD8((R(8)+0x28ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3c733; }
    goto L_a3c712;
L_a3c712:
    x0_ = x6_;
    STS32((R(4)+0x38ull), 0x3eaaaaabull);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    x_UNPCKLPS(&x0_, x6_);
    XST((R(8)+0x2cull), x0_, 8);
    ST32((R(8)+0x34ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)+0x28ull), r_);
    }
    goto L_a3c733;
L_a3c733:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3c767; }
    goto L_a3c73c;
L_a3c73c:
    R(0) = (uint32_t)(LD32((R(8)+0x28ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3c767; }
    goto L_a3c746;
L_a3c746:
    x0_ = x6_;
    STS32((R(4)+0x44ull), 0x3eaaaaabull);
    R(0) = (uint32_t)(LDS32((R(4)+0x44ull)));
    x_UNPCKLPS(&x0_, x6_);
    XST((R(8)+0x38ull), x0_, 8);
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)+0x28ull), r_);
    }
    goto L_a3c767;
L_a3c767:
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(8)+R(2)*4+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    ST32((R(8)+R(2)*4+0x38ull), (uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(3)+0x78ull));
    R(0) = (uint32_t)(LD32((R(1)+0x34ull)));
    { uint64_t a_ = R(8), b_ = 0xccull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(8)+R(2)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    ST32((R(8)+R(2)*4+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x3cull)));
    ST32((R(8)+R(2)*4+0x1cull), (uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)(LD32((R(1)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3c808; }
    goto L_a3c7a6;
L_a3c7a6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3c7d4; }
    goto L_a3c7ac;
L_a3c7ac:
    { uint64_t a_ = LD8((R(8)+0x28ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3c7d4; }
    goto L_a3c7b3;
L_a3c7b3:
    x0_ = x6_;
    STS32((R(4)+0x38ull), 0x3eaaaaabull);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    x_UNPCKLPS(&x0_, x6_);
    XST((R(8)+0x2cull), x0_, 8);
    ST32((R(8)+0x34ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)+0x28ull), r_);
    }
    goto L_a3c7d4;
L_a3c7d4:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3c808; }
    goto L_a3c7dd;
L_a3c7dd:
    R(0) = (uint32_t)(LD32((R(8)+0x28ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3c808; }
    goto L_a3c7e7;
L_a3c7e7:
    x0_ = x6_;
    STS32((R(4)+0x44ull), 0x3eaaaaabull);
    R(0) = (uint32_t)(LDS32((R(4)+0x44ull)));
    x_UNPCKLPS(&x0_, x6_);
    XST((R(8)+0x38ull), x0_, 8);
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)+0x28ull), r_);
    }
    goto L_a3c808;
L_a3c808:
    R(0) = (uint32_t)(LD32((R(1)+0x44ull)));
    { uint64_t a_ = R(11), b_ = 0x110ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    ST32((R(8)+R(2)*4+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x48ull)));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(8)+R(2)*4+0x38ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa3c827ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a3c5a0; }
    goto L_a3c82d;
L_a3c82d:
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_a3c84c; }
    goto L_a3c832;
L_a3c832:
    R(1) = (R(5)+0xffffffffffffffd8ull);
    R(4) -= 8; STS64(R(4), 0xa3c83bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_a3c9ff;
L_a3c843:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a3c90c; }
    goto L_a3c84c;
L_a3c84c:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(11) = r_;
    }
    R(2) = (R(9)+0x8ull);
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_a3c861;
L_a3c861:
    R(1) = LD64((R(3)+0x78ull));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(1)+R(10)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)+R(10)*4+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+R(10)*4+0x1cull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)(LD32((R(2)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3c8ea; }
    goto L_a3c888;
L_a3c888:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3c8b2; }
    goto L_a3c88e;
L_a3c88e:
    { uint64_t a_ = LD8((R(1)+0x28ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3c8b2; }
    goto L_a3c894;
L_a3c894:
    { uint64_t a_ = LD32((R(1)+0x28ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x28ull), r_);
    }
    x0_ = x6_;
    x_UNPCKLPS(&x0_, x6_);
    STS32((R(4)+0x38ull), 0x3eaaaaabull);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    XST((R(1)+0x2cull), x0_, 8);
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    goto L_a3c8b2;
L_a3c8b2:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3c8ea; }
    goto L_a3c8bb;
L_a3c8bb:
    R(8) = (uint32_t)(LD32((R(1)+0x28ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3c8ea; }
    goto L_a3c8c8;
L_a3c8c8:
    x0_ = x6_;
    STS32((R(4)+0x44ull), 0x3eaaaaabull);
    R(0) = (uint32_t)(LDS32((R(4)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x_UNPCKLPS(&x0_, x6_);
    XST((R(1)+0x38ull), x0_, 8);
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(8));
    goto L_a3c8ea;
L_a3c8ea:
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    { uint64_t a_ = R(11), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    ST32((R(1)+R(10)*4+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(1)+R(10)*4+0x38ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa3c906ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a3c861; }
    goto L_a3c90c;
L_a3c90c:
    R(1) = (R(5)+0xffffffffffffffd8ull);
    R(4) -= 8; STS64(R(4), 0xa3c915ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_a3c9ff;
L_a3c91d:
    { uint64_t a_ = LD32((R(7)+0x48ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(15) = R(6);
    goto L_a3c924;
L_a3c924:
    if (CC_NE(&F)) { goto L_a3c92f; }
    goto L_a3c926;
L_a3c926:
    R(0) = LD64((R(7)+0x38ull));
    x6_ = XLD((R(0)+0x4ull), 4);
    goto L_a3c92f;
L_a3c92f:
    R(10) = R(11);
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_a3c9d1; }
    goto L_a3c93c;
L_a3c93c:
    R(9) = (R(15)+0xfffffffffffffffcull);
    R(8) = R(11);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(10) = (R(9)*4);
    goto L_a3c952;
L_a3c952:
    R(1) = LD64((R(3)+0x78ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)+R(13)*4+0x4ull), x6_, 4);
    ST32((R(1)+R(13)*4+0x1cull), (uint64_t)(uint32_t)R(11));
    ST32((R(1)+R(13)*4+0x10ull), (uint64_t)(uint32_t)R(11));
    R(1) = LD64((R(3)+0x78ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)+R(13)*4+0x48ull), x6_, 4);
    ST32((R(1)+R(13)*4+0x60ull), (uint64_t)(uint32_t)R(11));
    ST32((R(1)+R(13)*4+0x54ull), (uint64_t)(uint32_t)R(11));
    R(1) = LD64((R(3)+0x78ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)+R(13)*4+0x8cull), x6_, 4);
    ST32((R(1)+R(13)*4+0xa4ull), (uint64_t)(uint32_t)R(11));
    ST32((R(1)+R(13)*4+0x98ull), (uint64_t)(uint32_t)R(11));
    R(1) = LD64((R(3)+0x78ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x110ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XST((R(1)+R(13)*4+0xd0ull), x6_, 4);
    ST32((R(1)+R(13)*4+0xe8ull), (uint64_t)(uint32_t)R(11));
    ST32((R(1)+R(13)*4+0xdcull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa3c9cfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a3c952; }
    goto L_a3c9d1;
L_a3c9d1:
    { uint64_t a_ = R(10), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a3c9ff; }
    goto L_a3c9d6;
L_a3c9d6:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_a3c9dd;
L_a3c9dd:
    R(1) = LD64((R(3)+0x78ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XST((R(1)+R(13)*4+0x4ull), x6_, 4);
    ST32((R(1)+R(13)*4+0x1cull), (uint64_t)(uint32_t)R(11));
    ST32((R(1)+R(13)*4+0x10ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xa3c9fdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_a3c9dd; }
    goto L_a3c9ff;
L_a3c9ff:
    x6_ = XLDS((R(4)+0x1a0ull), 16);
    ST32((R(3)+0x4ull), 0x7f800000ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(11));
    ST32((R(3)+0x40ull), 0x7f800000ull);
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(11));
    goto L_a3ca1c;
L_a3ca1c:
    R(15) = LDS64((R(4)+0x1b0ull));
    R(14) = LDS64((R(4)+0x1b8ull));
    R(12) = LDS64((R(4)+0x1f0ull));
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_a3ca50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7];
L_a3ca50:
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff80ull);
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(15) = R(9);
    R(3) = R(8);
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3caea; }
    goto L_a3ca77;
L_a3ca77:
    R(1) = (uint32_t)(LD32((R(1)+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3ca83; }
    goto L_a3ca7f;
L_a3ca7f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_a3ca92;
L_a3ca83:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3ca92; }
    goto L_a3ca89;
L_a3ca89:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_a3ca92;
L_a3ca92:
    ST32((R(8)+0xb8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(8)+0x4ull), 0x7f800000ull);
    ST32((R(8)), 0x0ull);
    ST32((R(8)+0x50ull), 0x7f800000ull);
    ST32((R(8)+0x4cull), 0x0ull);
    R(1) = (uint32_t)(LD32((R(7)+0x5cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3cac4; }
    goto L_a3cac0;
L_a3cac0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_a3cad3;
L_a3cac4:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3cad3; }
    goto L_a3caca;
L_a3caca:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_a3cad3;
L_a3cad3:
    ST32((R(8)+0xbcull), (uint64_t)(uint32_t)R(0));
    ST32((R(8)+0x50ull), 0x7f800000ull);
    ST32((R(8)+0x4cull), 0x0ull);
    goto L_a3caea;
L_a3caea:
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0xa8ull)));
    STS64((R(4)+0x1b0ull), R(6));
    STS64((R(4)+0x178ull), R(12));
    STS64((R(4)+0x170ull), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3cdf6; }
    goto L_a3cb12;
L_a3cb12:
    R(14) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x48ull)));
    R(6) = (R(8)+0x98ull);
    R(0) = LD64((R(6)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a3cb38; }
    goto L_a3cb29;
L_a3cb29:
    R(8) = (uint32_t)((R(9)+0x1ull));
    R(2) = R(14);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xa3cb38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_9ed5e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_a3cb38;
L_a3cb38:
    ST64((R(6)+0x10ull), R(14));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0xa8ull)));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_a3cd3e; }
    goto L_a3cb50;
L_a3cb50:
    x3_ = XLDS(0x1f6f5c0ull, 16);
    R(9) = (R(10)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    x_XORPS(&x2_, x2_);
    x4_ = x3_;
    R(14) = (R(9)*4);
    goto L_a3cb80;
L_a3cb80:
    R(2) = LD64((R(7)+0x38ull));
    R(1) = LD64((R(6)));
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(15)), 16);
    XST((R(1)+0x4ull), x0_, 16);
    XST((R(1)+0x14ull), x1_, 16);
    XST((R(1)+0x24ull), x2_, 16);
    XST((R(1)+0x38ull), x3_, 16);
    XST((R(1)+0x48ull), x4_, 16);
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x4ull)));
    ST32((R(1)+R(13)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x8ull)));
    ST32((R(1)+R(13)*4+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0xcull)));
    ST32((R(1)+R(13)*4+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x14ull)));
    ST32((R(1)+R(13)*4+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x18ull)));
    ST32((R(1)+R(13)*4+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x10ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(7)+0x38ull));
    R(1) = LD64((R(6)));
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x1cull)));
    ST32((R(1)+0x58ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(15)), 16);
    XST((R(1)+0x5cull), x0_, 16);
    XST((R(1)+0x6cull), x1_, 16);
    XST((R(1)+0x7cull), x2_, 16);
    XST((R(1)+0x90ull), x3_, 16);
    XST((R(1)+0xa0ull), x4_, 16);
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x20ull)));
    ST32((R(1)+R(13)*4+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x24ull)));
    ST32((R(1)+R(13)*4+0x6cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x28ull)));
    ST32((R(1)+R(13)*4+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x30ull)));
    ST32((R(1)+R(13)*4+0x90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x34ull)));
    ST32((R(1)+R(13)*4+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x2cull)));
    ST32((R(1)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(7)+0x38ull));
    R(1) = LD64((R(6)));
    { uint64_t a_ = R(1), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x38ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(15)), 16);
    XST((R(1)+0x4ull), x0_, 16);
    XST((R(1)+0x14ull), x1_, 16);
    XST((R(1)+0x24ull), x2_, 16);
    XST((R(1)+0x38ull), x3_, 16);
    XST((R(1)+0x48ull), x4_, 16);
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x3cull)));
    ST32((R(1)+R(13)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x40ull)));
    ST32((R(1)+R(13)*4+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x44ull)));
    ST32((R(1)+R(13)*4+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x4cull)));
    ST32((R(1)+R(13)*4+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x50ull)));
    ST32((R(1)+R(13)*4+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x48ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(6)));
    R(2) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(1), b_ = 0x108ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x54ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(15)), 16);
    XST((R(1)+0x4ull), x0_, 16);
    XST((R(1)+0x14ull), x1_, 16);
    XST((R(1)+0x24ull), x2_, 16);
    XST((R(1)+0x38ull), x3_, 16);
    XST((R(1)+0x48ull), x4_, 16);
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0x58ull)));
    R(8) = (R(8)+0x70ull);
    ST32((R(1)+R(13)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(12), b_ = 0x160ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0xffffffffffffffecull)));
    ST32((R(1)+R(13)*4+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0xfffffffffffffff0ull)));
    ST32((R(1)+R(13)*4+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0xfffffffffffffff8ull)));
    ST32((R(1)+R(13)*4+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0xfffffffffffffffcull)));
    ST32((R(1)+R(13)*4+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0xfffffffffffffff4ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa3cd38ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a3cb80; }
    goto L_a3cd3e;
L_a3cd3e:
    { uint64_t a_ = R(14), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a3cdd3; }
    goto L_a3cd47;
L_a3cd47:
    x3_ = XLDS(0x1f6f5c0ull, 16);
    x_XORPS(&x1_, x1_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(11) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    x4_ = x3_;
    x_XORPS(&x2_, x2_);
    { uint64_t a_ = R(10), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_a3cd62;
L_a3cd62:
    R(2) = LD64((R(7)+0x38ull));
    R(8) = (R(8)+0x1cull);
    R(1) = LD64((R(6)));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0xffffffffffffffe4ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(15)), 16);
    XST((R(1)+0x14ull), x1_, 16);
    XST((R(1)+0x4ull), x0_, 16);
    XST((R(1)+0x24ull), x2_, 16);
    XST((R(1)+0x38ull), x3_, 16);
    XST((R(1)+0x48ull), x4_, 16);
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0xffffffffffffffe8ull)));
    ST32((R(1)+R(13)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0xffffffffffffffecull)));
    ST32((R(1)+R(13)*4+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0xfffffffffffffff0ull)));
    ST32((R(1)+R(13)*4+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0xfffffffffffffff8ull)));
    ST32((R(1)+R(13)*4+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0xfffffffffffffffcull)));
    ST32((R(1)+R(13)*4+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)+0xfffffffffffffff4ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa3cdd1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a3cd62; }
    goto L_a3cdd3;
L_a3cdd3:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(3)+0x4ull), 0x7f800000ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x4cull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x50ull), 0x7f800000ull);
    R(0) = (uint32_t)(LD32((R(7)+0x60ull)));
    ST32((R(3)+0xc0ull), (uint64_t)(uint32_t)R(0));
    goto L_a3d79c;
L_a3cdf6:
    R(12) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x48ull)));
    x_XORPS(&x0_, x0_);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x160ull), x6_, 16);
    STS32((R(5)+0x4ull), 0x7f800000ull);
    x_XORPS(&x6_, x6_);
    STS32((R(5)), (uint64_t)(uint32_t)R(14));
    STS32((R(5)+0x8ull), (uint64_t)(uint32_t)R(14));
    XSTS((R(4)+0x5cull), x0_, 16);
    XSTS((R(5)+0xcull), x0_, 16);
    XSTS((R(5)+0x1cull), x0_, 16);
    XSTS((R(5)+0x2cull), x0_, 16);
    XSTS((R(5)+0x3cull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a3ce83; }
    goto L_a3ce34;
L_a3ce34:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a3ce83; }
    goto L_a3ce39;
L_a3ce39:
    R(1) = LD64((R(8)+0x98ull));
    R(0) = LD64((R(7)+0x38ull));
    x0_ = XLD((R(1)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a3ce54; }
    goto L_a3ce4d;
L_a3ce4d:
    x_XORPS(&x0_, x0_);
    XST((R(1)+0x14ull), x0_, 16);
    goto L_a3ce54;
L_a3ce54:
    R(10) = LD64((R(8)+0x98ull));
    R(2) = LD64((R(7)+0x38ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(8)+R(2)+0xffffffffffffffe4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+R(10)+0xffffffffffffffa8ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a3ce83; }
    goto L_a3ce76;
L_a3ce76:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_XORPS(&x0_, x0_);
    XST((R(1)+R(10)+0xffffffffffffffccull), x0_, 16);
    goto L_a3ce83;
L_a3ce83:
    R(15) = R(12);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a3cf24; }
    goto L_a3ce8f;
L_a3ce8f:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_a3ce91;
L_a3ce91:
    R(2) = LD64((R(7)+0x38ull));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xa3ce9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_a36c70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3cebd; }
    goto L_a3cea1;
L_a3cea1:
    { uint64_t a_ = LD32((R(3)+0xa8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a3cebd; }
    goto L_a3ceaa;
L_a3ceaa:
    x1_ = XLD((R(6)+R(2)), 4);
    R(8) = (R(5));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xa3cebbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_a3dbb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_a3cf16;
L_a3cebd:
    R(0) = LD64((R(3)+0x98ull));
    R(1) = R(3);
    x0_ = XLD((R(0)), 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 8);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLD((R(6)+R(2)), 4);
    R(2) = (R(5)+0xffffffffffffff90ull);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffe0ull), x1_, 8);
    R(4) -= 8; STS64(R(4), 0xa3cf0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_a38450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    STS32((R(5)+0x4ull), 0x7f800000ull);
    STS32((R(5)), (uint64_t)(uint32_t)R(14));
    goto L_a3cf16;
L_a3cf16:
    { uint64_t a_ = R(6), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa3cf1eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a3ce91; }
    goto L_a3cf24;
L_a3cf24:
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0xa8ull)));
    { uint64_t a_ = LD64((R(7)+0x48ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3d68a; }
    goto L_a3cf35;
L_a3cf35:
    R(0) = LD64((R(7)+0x38ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(7)+0x48ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 4);
    XSTS((R(5)+0xc0ull), x0_, 4);
    x1_ = XLD((R(1)+R(0)+0xffffffffffffffe4ull), 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xc0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3d68a; }
    goto L_a3cf66;
L_a3cf66:
    XSTS((R(5)+0xc0ull), x1_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xc0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3d68a; }
    goto L_a3cf84;
L_a3cf84:
    { uint64_t a_ = LD32((R(7)+0x48ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(15) = R(6);
    if (CC_LE(&F)) { goto L_a3d691; }
    goto L_a3cf91;
L_a3cf91:
    x0_ = XLD((R(7)), 16);
    R(1) = (R(5)+0xffffffffffffffc8ull);
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    x1_ = XLD((R(7)+0x10ull), 8);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(7)+0x48ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLD((R(7)+0x1cull), 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x1_, 8);
    R(2) = LD64((R(7)+0x38ull));
    x1_ = XLD((R(7)+0x2cull), 8);
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x34ull)));
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x40ull)));
    XSTS((R(5)+0xffffffffffffffacull), x0_, 16);
    STS64((R(5)+0xffffffffffffffc8ull), R(14));
    XSTS((R(5)+0xffffffffffffffbcull), x1_, 8);
    STS32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0xffffffffffffffd8ull), R(14));
    STS64((R(5)+0xffffffffffffffe0ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0xa3cfebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_601c50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)(LD32((R(7)+0x58ull)));
    R(9) = LDS64((R(5)+0xffffffffffffffc8ull));
    STS32((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x5cull)));
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x60ull)));
    x0_ = XLD((R(9)), 4);
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x98ull));
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a3d018; }
    goto L_a3d012;
L_a3d012:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_a3d018;
L_a3d018:
    R(0) = LD64((R(3)+0x98ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(1)+R(0)+0xffffffffffffffa8ull), 4);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+R(9)+0xffffffffffffffe4ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a3d03c; }
    goto L_a3d037;
L_a3d037:
    ST32((R(2)+R(9)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(6));
    goto L_a3d03c;
L_a3d03c:
    R(0) = LDS64((R(5)+0xffffffffffffffe0ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a3d062; }
    goto L_a3d048;
L_a3d048:
    R(9) = (uint32_t)(0x4ull);
    R(1) = (R(5)+0xffffffffffffffc8ull);
    R(2) = R(15);
    R(8) = (uint32_t)((R(9)+0x18ull));
    R(4) -= 8; STS64(R(4), 0xa3d05eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(9) = LDS64((R(5)+0xffffffffffffffc8ull));
    goto L_a3d062;
L_a3d062:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a3d381; }
    goto L_a3d06b;
L_a3d06b:
    x6_ = XLDS(0x1f6ffe0ull, 4);
    R(12) = R(6);
    XSTS((R(4)+0x150ull), x7_, 16);
    R(13) = R(15);
    x7_ = XLDS(0x1f6d8acull, 4);
    R(10) = 0x6db6db6db6db6db7ull;
    goto L_a3d093;
L_a3d093:
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffd8ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LD64((R(3)+0x98ull));
    x2_ = XLD((R(12)+R(0)), 4);
    if (CC_GE(&F)) { goto L_a3d0f9; }
    goto L_a3d0a6;
L_a3d0a6:
    x0_ = XLD((R(9)+0x4ull), 4);
    R(2) = (R(4)+0x50ull);
    R(1) = (R(5)+0xffffffffffffff90ull);
    XSTS((R(4)+0x54ull), x0_, 4);
    XSTS((R(4)+0x50ull), x2_, 4);
    STS64((R(4)+0x58ull), 0x0ull);
    STS32((R(4)+0x64ull), 0x3eaaaaabull);
    STS32((R(4)+0x68ull), 0x3eaaaaabull);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0xa3d0e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_a37540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_a3d0e3;
L_a3d0e3:
    R(9) = LDS64((R(5)+0xffffffffffffffc8ull));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(10) = 0x6db6db6db6db6db7ull;
    goto L_a3d364;
L_a3d0f9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3d13a; }
    goto L_a3d0ff;
L_a3d0ff:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    rt_ucomi(&F, x2_.f[0], (XLD((R(9)+R(8)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a3d17d; }
    goto L_a3d10d;
L_a3d10d:
    R(0) = (uint32_t)((R(14)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(5)+0xffffffffffffffd8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a3d13a; }
    goto L_a3d116;
L_a3d116:
    R(0) = (R(8)+0x1cull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(6);
    goto L_a3d122;
L_a3d122:
    x0_ = XLD((R(0)), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_a3d177; }
    goto L_a3d12b;
L_a3d12b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa3d138ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a3d122; }
    goto L_a3d13a;
L_a3d13a:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LDS64((R(5)+0xffffffffffffffd8ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(8) = R(9);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(10), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a3d1b8; }
    goto L_a3d14f;
L_a3d14f:
    goto L_a3d150;
L_a3d150:
    R(2) = R(1);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    rt_ucomi(&F, x2_.f[0], (XLD((R(0)+R(8)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a3d1b0; }
    goto L_a3d161;
L_a3d161:
    { uint64_t a_ = R(0), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = 0xffffffffffffffffull;
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a3d1b3;
L_a3d177:
    R(1) = (uint32_t)((R(14)+R(2)));
    goto L_a3d1da;
L_a3d17d:
    R(0) = (uint32_t)((R(14)+0xfffffffffffffffdull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa3d183ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a3d13a; }
    goto L_a3d185;
L_a3d185:
    R(0) = (R(8)+0xffffffffffffffe4ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(6);
    goto L_a3d191;
L_a3d191:
    rt_ucomi(&F, x2_.f[0], (XLD((R(0)), 4)).f[0]);
    if (CC_A(&F)) { goto L_a3d1a7; }
    goto L_a3d196;
L_a3d196:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa3d1a3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a3d191; }
    goto L_a3d1a5;
L_a3d1a5:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa3d1a5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a3d13a;
L_a3d1a7:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_a3d1da;
L_a3d1b0:
    R(1) = R(2);
    goto L_a3d1b3;
L_a3d1b3:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa3d1b6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a3d150; }
    goto L_a3d1b8;
L_a3d1b8:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd8ull)));
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffeull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(10), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    goto L_a3d1da;
L_a3d1da:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3d364; }
    goto L_a3d1e3;
L_a3d1e3:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    x0_ = x2_;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(6), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    x_SUBSS(&x0_, XLD((R(6)), 4));
    { uint64_t a_ = R(7), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_a3d362; }
    goto L_a3d20d;
L_a3d20d:
    x0_ = x2_;
    x_SUBSS(&x0_, XLD((R(7)), 4));
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_a3d362; }
    goto L_a3d220;
L_a3d220:
    { uint64_t a_ = LD8((R(6)+0x10ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3d27b; }
    goto L_a3d226;
L_a3d226:
    { uint64_t a_ = LD8((R(7)+0x10ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3d27b; }
    goto L_a3d22c;
L_a3d22c:
    R(9) = (R(4)+0x30ull);
    STS64((R(4)+0x34ull), 0x0ull);
    R(2) = R(7);
    STS64((R(4)+0x3cull), 0x0ull);
    R(1) = R(6);
    STS32((R(4)+0x30ull), 0x0ull);
    STS32((R(4)+0x44ull), 0x3eaaaaabull);
    STS32((R(4)+0x48ull), 0x3eaaaaabull);
    R(4) -= 8; STS64(R(4), 0xa3d266ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_a40490(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = (R(4)+0x30ull);
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(4) -= 8; STS64(R(4), 0xa3d274ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_a37540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa3d276ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a3d0e3;
L_a3d27b:
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x54ull), 0x0ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x50ull);
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x5cull), 0x0ull);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(0));
    R(1) = R(6);
    STS32((R(4)+0x50ull), 0x0ull);
    STS32((R(4)+0x64ull), 0x3eaaaaabull);
    STS32((R(4)+0x68ull), 0x3eaaaaabull);
    STS64((R(4)+0x74ull), 0x0ull);
    STS64((R(4)+0x7cull), 0x0ull);
    STS32((R(4)+0x70ull), 0x0ull);
    STS32((R(5)+0xffffffffffffff84ull), 0x3eaaaaabull);
    STS32((R(5)+0xffffffffffffff88ull), 0x3eaaaaabull);
    STS64((R(4)+0x34ull), 0x0ull);
    STS64((R(4)+0x3cull), 0x0ull);
    STS32((R(4)+0x30ull), 0x0ull);
    STS32((R(4)+0x44ull), 0x3eaaaaabull);
    STS32((R(4)+0x48ull), 0x3eaaaaabull);
    R(4) -= 8; STS64(R(4), 0xa3d31bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_a401e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x70ull), 16);
    R(2) = (R(4)+0x50ull);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff88ull)));
    x1_ = XLDS((R(5)+0xffffffffffffff80ull), 8);
    R(1) = (R(5)+0xffffffffffffff90ull);
    XST((R(6)), x0_, 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(6)+0x10ull), x1_, 8);
    x1_ = XLDS((R(4)+0x40ull), 8);
    ST32((R(6)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    XST((R(7)), x0_, 16);
    XST((R(7)+0x10ull), x1_, 8);
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xa3d35bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_a37540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa3d35dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a3d0e3;
L_a3d362:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_a3d364;
L_a3d364:
    { uint64_t a_ = R(12), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa3d36cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a3d093; }
    goto L_a3d372;
L_a3d372:
    R(13) = (uint32_t)(LDS32((R(5)+0xb8ull)));
    x7_ = XLDS((R(4)+0x150ull), 16);
    goto L_a3d381;
L_a3d381:
    R(7) = R(6);
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_a3d5d5; }
    goto L_a3d38e;
L_a3d38e:
    R(11) = (R(15)+0xfffffffffffffffcull);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(11) = r_;
    } }
    R(1) = (R(9)+0x40ull);
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    R(10) = R(6);
    R(7) = (R(11)*4);
    goto L_a3d3b0;
L_a3d3b0:
    R(8) = LD64((R(3)+0x98ull));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffc4ull)));
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(8)+R(2)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffc8ull)));
    ST32((R(8)+R(2)*4+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffccull)));
    ST32((R(8)+R(2)*4+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffd0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3d416; }
    goto L_a3d3d9;
L_a3d3d9:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3d3f5; }
    goto L_a3d3dd;
L_a3d3dd:
    { uint64_t a_ = LD8((R(8)+0x34ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3d3f5; }
    goto L_a3d3e4;
L_a3d3e4:
    x0_ = XLDS(0x1f6f5c0ull, 16);
    XST((R(8)+0x38ull), x0_, 16);
    { uint64_t a_ = LD32((R(8)+0x34ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)+0x34ull), r_);
    }
    goto L_a3d3f5;
L_a3d3f5:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3d416; }
    goto L_a3d3fb;
L_a3d3fb:
    R(0) = (uint32_t)(LD32((R(8)+0x34ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3d416; }
    goto L_a3d405;
L_a3d405:
    x0_ = XLDS(0x1f6f5c0ull, 16);
    XST((R(8)+0x48ull), x0_, 16);
    { uint64_t a_ = LD32((R(8)+0x34ull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)+0x34ull), r_);
    }
    goto L_a3d416;
L_a3d416:
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffd4ull)));
    ST32((R(8)+R(2)*4+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffd8ull)));
    ST32((R(8)+R(2)*4+0x48ull), (uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(3)+0x98ull));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffe0ull)));
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(8)+R(2)*4+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffe4ull)));
    ST32((R(8)+R(2)*4+0x6cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffe8ull)));
    ST32((R(8)+R(2)*4+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffecull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3d49e; }
    goto L_a3d44f;
L_a3d44f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3d474; }
    goto L_a3d453;
L_a3d453:
    { uint64_t a_ = LD8((R(8)+0x8cull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3d474; }
    goto L_a3d45d;
L_a3d45d:
    x0_ = XLDS(0x1f6f5c0ull, 16);
    XST((R(8)+0x90ull), x0_, 16);
    { uint64_t a_ = LD32((R(8)+0x8cull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)+0x8cull), r_);
    }
    goto L_a3d474;
L_a3d474:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3d49e; }
    goto L_a3d47a;
L_a3d47a:
    R(0) = (uint32_t)(LD32((R(8)+0x8cull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3d49e; }
    goto L_a3d487;
L_a3d487:
    x0_ = XLDS(0x1f6f5c0ull, 16);
    XST((R(8)+0xa0ull), x0_, 16);
    { uint64_t a_ = LD32((R(8)+0x8cull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)+0x8cull), r_);
    }
    goto L_a3d49e;
L_a3d49e:
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff0ull)));
    ST32((R(8)+R(2)*4+0x90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff4ull)));
    ST32((R(8)+R(2)*4+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(3)+0x98ull));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffffcull)));
    { uint64_t a_ = R(8), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(8)+R(2)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(8)+R(2)*4+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(8)+R(2)*4+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3d520; }
    goto L_a3d4e3;
L_a3d4e3:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3d4ff; }
    goto L_a3d4e7;
L_a3d4e7:
    { uint64_t a_ = LD8((R(8)+0x34ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3d4ff; }
    goto L_a3d4ee;
L_a3d4ee:
    x0_ = XLDS(0x1f6f5c0ull, 16);
    XST((R(8)+0x38ull), x0_, 16);
    { uint64_t a_ = LD32((R(8)+0x34ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)+0x34ull), r_);
    }
    goto L_a3d4ff;
L_a3d4ff:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3d520; }
    goto L_a3d505;
L_a3d505:
    R(0) = (uint32_t)(LD32((R(8)+0x34ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3d520; }
    goto L_a3d50f;
L_a3d50f:
    x0_ = XLDS(0x1f6f5c0ull, 16);
    XST((R(8)+0x48ull), x0_, 16);
    { uint64_t a_ = LD32((R(8)+0x34ull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)+0x34ull), r_);
    }
    goto L_a3d520;
L_a3d520:
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(8)+R(2)*4+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(8)+R(2)*4+0x48ull), (uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(3)+0x98ull));
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    { uint64_t a_ = R(8), b_ = 0x108ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(8)+R(2)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    ST32((R(8)+R(2)*4+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    ST32((R(8)+R(2)*4+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3d59d; }
    goto L_a3d560;
L_a3d560:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3d57c; }
    goto L_a3d564;
L_a3d564:
    { uint64_t a_ = LD8((R(8)+0x34ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3d57c; }
    goto L_a3d56b;
L_a3d56b:
    x0_ = XLDS(0x1f6f5c0ull, 16);
    XST((R(8)+0x38ull), x0_, 16);
    { uint64_t a_ = LD32((R(8)+0x34ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)+0x34ull), r_);
    }
    goto L_a3d57c;
L_a3d57c:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3d59d; }
    goto L_a3d582;
L_a3d582:
    R(0) = (uint32_t)(LD32((R(8)+0x34ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3d59d; }
    goto L_a3d58c;
L_a3d58c:
    x0_ = XLDS(0x1f6f5c0ull, 16);
    XST((R(8)+0x48ull), x0_, 16);
    { uint64_t a_ = LD32((R(8)+0x34ull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(8)+0x34ull), r_);
    }
    goto L_a3d59d;
L_a3d59d:
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    { uint64_t a_ = R(10), b_ = 0x160ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    ST32((R(8)+R(2)*4+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(8)+R(2)*4+0x48ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa3d5bcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a3d3b0; }
    goto L_a3d5c2;
L_a3d5c2:
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_a3d5de; }
    goto L_a3d5c7;
L_a3d5c7:
    R(1) = (R(5)+0xffffffffffffffc8ull);
    R(4) -= 8; STS64(R(4), 0xa3d5d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_a3d781;
L_a3d5d5:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a3d67c; }
    goto L_a3d5de;
L_a3d5de:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    R(2) = (R(9)+0x8ull);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_a3d5f3;
L_a3d5f3:
    R(1) = LD64((R(3)+0x98ull));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(1)+R(8)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)+R(8)*4+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+R(8)*4+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3d65a; }
    goto L_a3d61b;
L_a3d61b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3d634; }
    goto L_a3d61f;
L_a3d61f:
    { uint64_t a_ = LD8((R(1)+0x34ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3d634; }
    goto L_a3d625;
L_a3d625:
    x0_ = XLDS(0x1f6f5c0ull, 16);
    { uint64_t a_ = LD32((R(1)+0x34ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x34ull), r_);
    }
    XST((R(1)+0x38ull), x0_, 16);
    goto L_a3d634;
L_a3d634:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3d65a; }
    goto L_a3d63a;
L_a3d63a:
    R(9) = (uint32_t)(LD32((R(1)+0x34ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3d65a; }
    goto L_a3d647;
L_a3d647:
    x0_ = XLDS(0x1f6f5c0ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    XST((R(1)+0x48ull), x0_, 16);
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(9));
    goto L_a3d65a;
L_a3d65a:
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    { uint64_t a_ = R(10), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    ST32((R(1)+R(8)*4+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(1)+R(8)*4+0x48ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa3d676ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a3d5f3; }
    goto L_a3d67c;
L_a3d67c:
    R(1) = (R(5)+0xffffffffffffffc8ull);
    R(4) -= 8; STS64(R(4), 0xa3d685ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_a3d781;
L_a3d68a:
    { uint64_t a_ = LD32((R(7)+0x48ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(15) = R(6);
    goto L_a3d691;
L_a3d691:
    if (CC_NE(&F)) { goto L_a3d69c; }
    goto L_a3d693;
L_a3d693:
    R(0) = LD64((R(7)+0x38ull));
    x6_ = XLD((R(0)+0x4ull), 4);
    goto L_a3d69c;
L_a3d69c:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_a3d750; }
    goto L_a3d6ab;
L_a3d6ab:
    R(9) = (R(15)+0xfffffffffffffffcull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(10) = (R(9)*4);
    goto L_a3d6c1;
L_a3d6c1:
    R(1) = LD64((R(3)+0x98ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)+R(13)*4+0x4ull), x6_, 4);
    ST32((R(1)+R(13)*4+0x24ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+R(13)*4+0x14ull), (uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(3)+0x98ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)+R(13)*4+0x5cull), x6_, 4);
    ST32((R(1)+R(13)*4+0x7cull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+R(13)*4+0x6cull), (uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(3)+0x98ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)+R(13)*4+0xb4ull), x6_, 4);
    ST32((R(1)+R(13)*4+0xd4ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+R(13)*4+0xc4ull), (uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(3)+0x98ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x160ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XST((R(1)+R(13)*4+0x10cull), x6_, 4);
    ST32((R(1)+R(13)*4+0x12cull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+R(13)*4+0x11cull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa3d74aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a3d6c1; }
    goto L_a3d750;
L_a3d750:
    { uint64_t a_ = R(10), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a3d781; }
    goto L_a3d755;
L_a3d755:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_a3d75c;
L_a3d75c:
    R(1) = LD64((R(3)+0x98ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XST((R(1)+R(13)*4+0x4ull), x6_, 4);
    ST32((R(1)+R(13)*4+0x24ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+R(13)*4+0x14ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0xa3d77full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_a3d75c; }
    goto L_a3d781;
L_a3d781:
    x6_ = XLDS((R(4)+0x160ull), 16);
    ST32((R(3)+0x4ull), 0x7f800000ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(6));
    ST32((R(3)+0x50ull), 0x7f800000ull);
    ST32((R(3)+0x4cull), (uint64_t)(uint32_t)R(6));
    goto L_a3d79c;
L_a3d79c:
    R(14) = LDS64((R(4)+0x170ull));
    R(12) = LDS64((R(4)+0x178ull));
    R(6) = LDS64((R(4)+0x1b0ull));
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_a3d7d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_a3d7d0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa0ull);
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6e0e8ull, 4);
    R(3) = (R(5)+0x20ull);
    R(11) = (uint32_t)(LD32((R(1)+0x88ull)));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x2_, x2_);
    XSTS((R(5)+0x24ull), x0_, 4);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(15));
    x3_ = x1_;
    STS32((R(5)+0x28ull), (uint64_t)(uint32_t)R(15));
    if (CC_NE(&F)) {
    R(3) = R(8);
    }
    R(6) = R(1);
    XSTS((R(5)+0x2cull), x2_, 16);
    XSTS((R(5)+0x3cull), x2_, 16);
    XSTS((R(5)+0x4cull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a3d883; }
    goto L_a3d82a;
L_a3d82a:
    R(0) = LD64((R(1)+0x78ull));
    R(2) = (R(5)+0xffffffffffffff80ull);
    x1_ = XLDS(0x1f6f5c0ull, 16);
    XSTS((R(5)+0xffffffffffffff80ull), x3_, 4);
    STS64((R(5)+0xffffffffffffffa0ull), R(15));
    x0_ = XLD((R(0)+0x4ull), 8);
    R(0) = (uint32_t)(LD32((R(0)+0xcull)));
    XSTS((R(5)+0xffffffffffffff84ull), x0_, 8);
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    STS32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0xffffffffffffffacull), 0x3eaaaaabull);
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 16);
    STS32((R(5)+0xffffffffffffffc0ull), 0x3eaaaaabull);
    STS32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0xa3d874ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a39460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    ST32((R(3)+0x4ull), 0x7f800000ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(15));
    goto L_a3db92;
L_a3d883:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3d8cc; }
    goto L_a3d88b;
L_a3d88b:
    R(9) = LD64((R(1)+0x78ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    rt_ucomi(&F, x3_.f[0], (XLD((R(10)+R(9)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a3d92c; }
    goto L_a3d89e;
L_a3d89e:
    R(0) = (uint32_t)((R(2)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a3d8cc; }
    goto L_a3d8a6;
L_a3d8a6:
    R(0) = (R(9)+0x44ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(15);
    goto L_a3d8b3;
L_a3d8b3:
    x0_ = XLD((R(0)), 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_a3d927; }
    goto L_a3d8bc;
L_a3d8bc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xa3d8caull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_a3d8b3; }
    goto L_a3d8cc;
L_a3d8cc:
    R(9) = LD64((R(6)+0x78ull));
    R(10) = 0xf0f0f0f0f0f0f0f1ull;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(6)+0x88ull)), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(8) = R(9);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(10), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a3d969; }
    goto L_a3d8f8;
L_a3d8f8:
    goto L_a3d900;
L_a3d900:
    R(2) = R(1);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    rt_ucomi(&F, x3_.f[0], (XLD((R(0)+R(8)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a3d961; }
    goto L_a3d911;
L_a3d911:
    { uint64_t a_ = R(0), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = 0xffffffffffffffffull;
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a3d964;
L_a3d927:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_a3d98a;
L_a3d92c:
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffdull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xa3d931ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_a3d8cc; }
    goto L_a3d933;
L_a3d933:
    R(0) = (R(9)+0xffffffffffffffbcull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(15);
    goto L_a3d940;
L_a3d940:
    rt_ucomi(&F, x3_.f[0], (XLD((R(0)), 4)).f[0]);
    if (CC_A(&F)) { goto L_a3d95a; }
    goto L_a3d945;
L_a3d945:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x44ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xa3d953ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_a3d940; }
    goto L_a3d955;
L_a3d955:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xa3d955ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_a3d8cc;
L_a3d95a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_a3d98a;
L_a3d961:
    R(1) = R(2);
    goto L_a3d964;
L_a3d964:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xa3d967ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_a3d900; }
    goto L_a3d969;
L_a3d969:
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)((R(11)+0xfffffffffffffffeull));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(10), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    goto L_a3d98a;
L_a3d98a:
    STS64((R(4)+0x180ull), R(7));
    STS64((R(4)+0x188ull), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3db7d; }
    goto L_a3d9a3;
L_a3d9a3:
    x1_ = XLDS(0x1f6ffe0ull, 4);
    x0_ = x3_;
    x2_ = XLDS(0x1f6d8acull, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    ST32((R(3)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(7), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)(LD32((R(7))));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    x_SUBSS(&x0_, XLD((R(7)), 4));
    x_ANDPS(&x0_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_a3db7d; }
    goto L_a3d9d7;
L_a3d9d7:
    x0_ = x3_;
    x_SUBSS(&x0_, XLD((R(7)+0x44ull), 4));
    x_ANDPS(&x0_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_a3db7d; }
    goto L_a3d9eb;
L_a3d9eb:
    { uint64_t a_ = LD8((R(7)+0x28ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3da52; }
    goto L_a3d9f1;
L_a3d9f1:
    { uint64_t a_ = LD8((R(7)+0x6cull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3da52; }
    goto L_a3d9f7;
L_a3d9f7:
    x1_ = XLDS(0x1f6f5c0ull, 16);
    R(9) = (R(4)+0x30ull);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x60ull), x1_, 16);
    x2_ = x3_;
    XSTS((R(4)+0x40ull), x0_, 16);
    R(2) = (R(7)+0x44ull);
    STS64((R(4)+0x34ull), R(15));
    R(1) = R(7);
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x50ull), R(15));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x5cull), 0x3eaaaaabull);
    STS32((R(4)+0x70ull), 0x3eaaaaabull);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0xa3da48ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a417f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (R(4)+0x30ull);
    goto L_a3db69;
L_a3da52:
    x1_ = XLDS(0x1f6f5c0ull, 16);
    R(0) = (R(4)+0x30ull);
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x28ull), R(0));
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 16);
    R(9) = (R(5)+0xffffffffffffff80ull);
    x0_ = x1_;
    STS64((R(5)+0xffffffffffffff84ull), R(15));
    x_XORPS(&x0_, x0_);
    STS32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(15));
    XSTS((R(4)+0x40ull), x0_, 16);
    R(2) = (R(7)+0x44ull);
    x0_ = x1_;
    STS64((R(5)+0xffffffffffffffa0ull), R(15));
    x2_ = x3_;
    STS32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(15));
    R(1) = R(7);
    STS32((R(5)+0xffffffffffffffacull), 0x3eaaaaabull);
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 16);
    STS32((R(5)+0xffffffffffffffc0ull), 0x3eaaaaabull);
    STS32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd4ull), R(15));
    STS32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    STS32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(15));
    STS32((R(5)+0xfffffffffffffffcull), 0x3eaaaaabull);
    XSTS((R(5)), x1_, 16);
    STS32((R(5)+0x10ull), 0x3eaaaaabull);
    STS32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x34ull), R(15));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x50ull), R(15));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x5cull), 0x3eaaaaabull);
    XSTS((R(4)+0x60ull), x1_, 16);
    STS32((R(4)+0x70ull), 0x3eaaaaabull);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xa3db12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a413a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    R(2) = (R(5)+0xffffffffffffff80ull);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    R(0) = (uint32_t)(LDS32((R(5)+0x10ull)));
    XST((R(7)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    XST((R(7)+0x10ull), x1_, 16);
    x1_ = XLDS((R(5)), 16);
    XST((R(7)+0x20ull), x0_, 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(7)+0x30ull), x1_, 16);
    ST32((R(7)+0x40ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(4)+0x40ull), 16);
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    XST((R(7)+0x44ull), x0_, 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XST((R(7)+0x54ull), x1_, 16);
    x1_ = XLDS((R(4)+0x60ull), 16);
    XST((R(7)+0x64ull), x0_, 16);
    XST((R(7)+0x74ull), x1_, 16);
    ST32((R(7)+0x84ull), (uint64_t)(uint32_t)R(0));
    goto L_a3db69;
L_a3db69:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xa3db71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a39460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    ST32((R(3)+0x4ull), 0x7f800000ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(15));
    goto L_a3db82;
L_a3db7d:
    R(0) = (uint32_t)(0xffffffffull);
    goto L_a3db82;
L_a3db82:
    R(7) = LDS64((R(4)+0x180ull));
    R(14) = LDS64((R(4)+0x188ull));
    goto L_a3db92;
L_a3db92:
    R(3) = LDS64((R(4)+0x190ull));
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_a3dbb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_a3dbb0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff60ull);
    { uint64_t a_ = R(4), b_ = 0x1a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6e0e8ull, 4);
    R(3) = (R(5)+0x50ull);
    R(11) = (uint32_t)(LD32((R(1)+0xa8ull)));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x2_, x2_);
    XSTS((R(5)+0x54ull), x0_, 4);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS32((R(5)+0x50ull), (uint64_t)(uint32_t)R(15));
    x3_ = x1_;
    STS32((R(5)+0x58ull), (uint64_t)(uint32_t)R(15));
    if (CC_NE(&F)) {
    R(3) = R(8);
    }
    R(7) = R(1);
    XSTS((R(5)+0x5cull), x2_, 16);
    XSTS((R(5)+0x6cull), x2_, 16);
    XSTS((R(5)+0x7cull), x2_, 16);
    XSTS((R(5)+0x8cull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a3dc7a; }
    goto L_a3dc14;
L_a3dc14:
    R(0) = LD64((R(1)+0x98ull));
    R(2) = (R(5)+0xffffffffffffff90ull);
    x1_ = XLDS(0x1f6f5c0ull, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x3_, 4);
    STS64((R(5)+0xffffffffffffffa4ull), R(15));
    x0_ = XLD((R(0)+0x4ull), 16);
    STS32((R(5)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffc0ull), R(15));
    XSTS((R(5)+0xffffffffffffff94ull), x0_, 16);
    STS32((R(5)+0xffffffffffffffc8ull), 0x3eaaaaabull);
    x_XORPS(&x0_, x0_);
    STS32((R(5)+0xffffffffffffffccull), 0x3eaaaaabull);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffd0ull), x1_, 16);
    STS32((R(5)+0xffffffffffffffe0ull), 0x3eaaaaabull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x3eaaaaabull);
    R(4) -= 8; STS64(R(4), 0xa3dc6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a38450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    ST32((R(3)+0x4ull), 0x7f800000ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(15));
    goto L_a3dffc;
L_a3dc7a:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3dcc9; }
    goto L_a3dc82;
L_a3dc82:
    R(9) = LD64((R(1)+0x98ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    rt_ucomi(&F, x3_.f[0], (XLD((R(10)+R(9)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a3dd2c; }
    goto L_a3dc98;
L_a3dc98:
    R(0) = (uint32_t)((R(2)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a3dcc9; }
    goto L_a3dca0;
L_a3dca0:
    R(0) = (R(9)+0x58ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(15);
    goto L_a3dcb0;
L_a3dcb0:
    x0_ = XLD((R(0)), 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_a3dd27; }
    goto L_a3dcb9;
L_a3dcb9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xa3dcc7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_a3dcb0; }
    goto L_a3dcc9;
L_a3dcc9:
    R(9) = LD64((R(7)+0x98ull));
    R(10) = 0x2e8ba2e8ba2e8ba3ull;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(7)+0xa8ull)), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(8) = R(9);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(10), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a3dd69; }
    goto L_a3dcf8;
L_a3dcf8:
    goto L_a3dd00;
L_a3dd00:
    R(2) = R(1);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    rt_ucomi(&F, x3_.f[0], (XLD((R(0)+R(8)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_a3dd61; }
    goto L_a3dd11;
L_a3dd11:
    { uint64_t a_ = R(0), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = 0xffffffffffffffffull;
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_a3dd64;
L_a3dd27:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_a3dd8a;
L_a3dd2c:
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffdull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xa3dd31ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_a3dcc9; }
    goto L_a3dd33;
L_a3dd33:
    R(0) = (R(9)+0xffffffffffffffa8ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(15);
    goto L_a3dd40;
L_a3dd40:
    rt_ucomi(&F, x3_.f[0], (XLD((R(0)), 4)).f[0]);
    if (CC_A(&F)) { goto L_a3dd5a; }
    goto L_a3dd45;
L_a3dd45:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xa3dd53ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_a3dd40; }
    goto L_a3dd55;
L_a3dd55:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xa3dd55ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_a3dcc9;
L_a3dd5a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_a3dd8a;
L_a3dd61:
    R(1) = R(2);
    goto L_a3dd64;
L_a3dd64:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xa3dd67ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_a3dd00; }
    goto L_a3dd69;
L_a3dd69:
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)((R(11)+0xfffffffffffffffeull));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(10), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    goto L_a3dd8a;
L_a3dd8a:
    STS64((R(4)+0x1c0ull), R(6));
    STS64((R(4)+0x1c8ull), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3dfe7; }
    goto L_a3dda3;
L_a3dda3:
    x1_ = XLDS(0x1f6ffe0ull, 4);
    x0_ = x3_;
    x2_ = XLDS(0x1f6d8acull, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    ST32((R(3)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(6), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (uint32_t)(LD32((R(6))));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    x_SUBSS(&x0_, XLD((R(6)), 4));
    x_ANDPS(&x0_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_a3dfe7; }
    goto L_a3ddd7;
L_a3ddd7:
    x0_ = x3_;
    x_SUBSS(&x0_, XLD((R(6)+0x58ull), 4));
    x_ANDPS(&x0_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_a3dfe7; }
    goto L_a3ddeb;
L_a3ddeb:
    { uint64_t a_ = LD8((R(6)+0x34ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3de66; }
    goto L_a3ddf1;
L_a3ddf1:
    { uint64_t a_ = LD8((R(6)+0x8cull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3de66; }
    goto L_a3ddfa;
L_a3ddfa:
    x_XORPS(&x1_, x1_);
    STS64((R(4)+0x34ull), R(15));
    XSTS((R(4)+0x50ull), x1_, 16);
    R(9) = (R(4)+0x30ull);
    x1_ = XLDS(0x1f6f5c0ull, 16);
    R(2) = (R(6)+0x58ull);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x70ull), x1_, 16);
    x2_ = x3_;
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(15));
    R(1) = R(6);
    XSTS((R(4)+0x40ull), x0_, 16);
    STS64((R(4)+0x60ull), R(15));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x68ull), 0x3eaaaaabull);
    STS32((R(4)+0x6cull), 0x3eaaaaabull);
    STS32((R(5)+0xffffffffffffff80ull), 0x3eaaaaabull);
    STS32((R(5)+0xffffffffffffff84ull), 0x3eaaaaabull);
    R(4) -= 8; STS64(R(4), 0xa3de5cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a40c90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (R(4)+0x30ull);
    goto L_a3dfd3;
L_a3de66:
    x_XORPS(&x0_, x0_);
    STS64((R(5)+0xffffffffffffff94ull), R(15));
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(0) = (R(4)+0x30ull);
    XSTS((R(5)), x0_, 16);
    R(9) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLDS(0x1f6f5c0ull, 16);
    R(2) = (R(6)+0x58ull);
    x_XORPS(&x1_, x1_);
    XSTS((R(5)+0x30ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 16);
    x_XORPS(&x0_, x0_);
    x1_ = XLDS(0x1f6f5c0ull, 16);
    x2_ = x3_;
    STS64((R(4)+0x28ull), R(0));
    R(1) = R(6);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(0) = (R(5)+0xfffffffffffffff0ull);
    x0_ = XLDS(0x1f6f5c0ull, 16);
    XSTS((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_XORPS(&x1_, x1_);
    XSTS((R(4)+0x70ull), x0_, 16);
    STS32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffc0ull), R(15));
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(15));
    STS32((R(5)+0xffffffffffffffc8ull), 0x3eaaaaabull);
    STS32((R(5)+0xffffffffffffffccull), 0x3eaaaaabull);
    STS32((R(5)+0xffffffffffffffe0ull), 0x3eaaaaabull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x3eaaaaabull);
    STS64((R(5)+0xfffffffffffffff4ull), R(15));
    STS32((R(5)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(15));
    XSTS((R(5)+0x10ull), x1_, 16);
    STS64((R(5)+0x20ull), R(15));
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS32((R(5)+0x28ull), 0x3eaaaaabull);
    STS32((R(5)+0x2cull), 0x3eaaaaabull);
    STS32((R(5)+0x40ull), 0x3eaaaaabull);
    STS32((R(5)+0x44ull), 0x3eaaaaabull);
    STS64((R(4)+0x34ull), R(15));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(15));
    XSTS((R(4)+0x50ull), x1_, 16);
    STS64((R(4)+0x60ull), R(15));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x68ull), 0x3eaaaaabull);
    STS32((R(4)+0x6cull), 0x3eaaaaabull);
    STS32((R(5)+0xffffffffffffff80ull), 0x3eaaaaabull);
    STS32((R(5)+0xffffffffffffff84ull), 0x3eaaaaabull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xa3df5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a407f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    R(2) = (R(5)+0xffffffffffffff90ull);
    x1_ = XLDS((R(5)), 16);
    XST((R(6)), x0_, 16);
    x0_ = XLDS((R(5)+0x10ull), 16);
    XST((R(6)+0x10ull), x1_, 16);
    x1_ = XLDS((R(5)+0x20ull), 16);
    XST((R(6)+0x20ull), x0_, 16);
    x0_ = XLDS((R(5)+0x30ull), 16);
    XST((R(6)+0x30ull), x1_, 16);
    x1_ = XLDS((R(5)+0x40ull), 8);
    XST((R(6)+0x40ull), x0_, 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(6)+0x50ull), x1_, 8);
    x1_ = XLDS((R(4)+0x40ull), 16);
    XST((R(6)+0x58ull), x0_, 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XST((R(6)+0x68ull), x1_, 16);
    x1_ = XLDS((R(4)+0x60ull), 16);
    XST((R(6)+0x78ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    XST((R(6)+0x88ull), x1_, 16);
    x1_ = XLDS((R(5)+0xffffffffffffff80ull), 8);
    XST((R(6)+0x98ull), x0_, 16);
    XST((R(6)+0xa8ull), x1_, 8);
    goto L_a3dfd3;
L_a3dfd3:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xa3dfdbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a38450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    ST32((R(3)+0x4ull), 0x7f800000ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(15));
    goto L_a3dfec;
L_a3dfe7:
    R(0) = (uint32_t)(0xffffffffull);
    goto L_a3dfec;
L_a3dfec:
    R(6) = LDS64((R(4)+0x1c0ull));
    R(14) = LDS64((R(4)+0x1c8ull));
    goto L_a3dffc;
L_a3dffc:
    R(3) = LDS64((R(4)+0x1d0ull));
    { uint64_t a_ = R(4), b_ = 0x1a0ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_a3e010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_a3e010:
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x48ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = R(2);
    XSTS((R(4)+0x80ull), x10_, 16);
    R(2) = R(1);
    x10_ = x2_;
    if (CC_GE(&F)) { goto L_a3e054; }
    goto L_a3e040;
L_a3e040:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x10_ = XLDS((R(4)+0x80ull), 16);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
L_a3e054:
    STS64((R(4)+0x120ull), R(3));
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    STS64((R(4)+0xf0ull), R(7));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(1)+0x48ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    STS64((R(4)+0xe8ull), R(12));
    { uint64_t a_ = R(7), b_ = LD64((R(1)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(4)+0xd0ull), R(15));
    R(15) = LD64((R(1)+0x38ull));
    R(12) = R(15);
    STS64((R(4)+0x20ull), R(7));
    { uint64_t a_ = R(15), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3e533; }
    goto L_a3e098;
L_a3e098:
    STS64((R(4)+0xf8ull), R(6));
    STS64((R(4)+0xe0ull), R(13));
    STS64((R(4)+0xd8ull), R(14));
    XSTS((R(4)+0xc0ull), x6_, 16);
    XSTS((R(4)+0xb0ull), x7_, 16);
    x7_ = XLDS(0x1f6e290ull, 4);
    XSTS((R(4)+0xa0ull), x8_, 16);
    x8_ = XLDS(0x1f6e0e8ull, 4);
    XSTS((R(4)+0x90ull), x9_, 16);
    XSTS((R(4)+0x70ull), x11_, 16);
    x11_ = XLDS(0x1f6db84ull, 4);
    XSTS((R(4)+0x60ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XSTS((R(4)+0x50ull), x13_, 16);
    x13_ = XLDS(0x1f6da9cull, 4);
    goto L_a3e110;
L_a3e110:
    { uint64_t a_ = LD8((R(12)+0x10ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3e137; }
    goto L_a3e118;
L_a3e118:
    { uint64_t a_ = LD8((R(15)+0x10ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3e137; }
    goto L_a3e11f;
L_a3e11f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3e4d3; }
    goto L_a3e127;
L_a3e127:
    R(2) = R(15);
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0xa3e132ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_a3f580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_a3e4cf;
L_a3e137:
    STS64((R(5)+0xffffffffffffff8bull), 0x0ull);
    STS32((R(5)+0xffffffffffffff93ull), 0x3eaaaaabull);
    x9_ = XLDS((R(5)+0xffffffffffffff8full), 8);
    STS32((R(5)+0xffffffffffffff97ull), 0x3eaaaaabull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3e235; }
    goto L_a3e15b;
L_a3e15b:
    R(3) = LD64((R(2)+0x38ull));
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3e1c2; }
    goto L_a3e164;
L_a3e164:
    R(6) = (R(8)+0x38ull);
    goto L_a3e170;
L_a3e170:
    R(7) = LD64((R(6)+0x10ull));
    R(0) = LD64((R(6)+0x18ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a3e18b; }
    goto L_a3e183;
L_a3e183:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xa3e18bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_879b50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_a3e18b;
L_a3e18b:
    R(2) = LD64((R(6)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xffffffffffffffe4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(6)+0x10ull), R(7));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_a3e1b5; }
    goto L_a3e19f;
L_a3e19f:
    x0_ = XLD((R(3)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(3)+0x10ull), 8);
    XST((R(2)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    goto L_a3e1b5;
L_a3e1b5:
    { uint64_t a_ = R(3), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0xa3e1bcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_a3e170; }
    goto L_a3e1be;
L_a3e1be:
    R(8) = LDS64((R(5)+0x6full));
    goto L_a3e1c2;
L_a3e1c2:
    x0_ = XLD((R(12)), 4);
    R(3) = (R(8)+0x38ull);
    R(7) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    x1_ = XLD((R(12)+0x4ull), 4);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(12)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffff83ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff87ull), x0_, 4);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a3e209; }
    goto L_a3e1fd;
L_a3e1fd:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xa3e205ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_879b50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = LDS64((R(5)+0x6full));
    goto L_a3e209;
L_a3e209:
    R(2) = LD64((R(3)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xffffffffffffffe4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(3)+0x10ull), R(7));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_a3e231; }
    goto L_a3e21d;
L_a3e21d:
    x0_ = XLDS((R(4)+0x28ull), 16);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff97ull)));
    XST((R(2)), x0_, 16);
    XST((R(2)+0x10ull), x9_, 8);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    goto L_a3e231;
L_a3e231:
    R(2) = LDS64((R(5)+0x67ull));
    goto L_a3e235;
L_a3e235:
    R(1) = (uint32_t)(LD32((R(8)+0x48ull)));
    x0_ = x10_;
    x_MULSS(&x0_, XLD((R(12)), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x_ADDSS(&x0_, x13_);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_a3e255; }
    goto L_a3e250;
L_a3e250:
    x_SUBSS(&x0_, x11_);
    goto L_a3e255;
L_a3e255:
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(15)), 4));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x_ADDSS(&x1_, x13_);
    rt_ucomi(&F, x1_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_a3e272; }
    goto L_a3e26d;
L_a3e26d:
    x_SUBSS(&x1_, x11_);
    goto L_a3e272;
L_a3e272:
    R(13) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    R(14) = (uint32_t)((R(0)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a3e3c1; }
    goto L_a3e284;
L_a3e284:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(6) = (R(8)+0x38ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(5)+0x7full), (uint64_t)(uint32_t)R(1));
    goto L_a3e2a0;
L_a3e2a0:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(14) & 0xFFFFFFFFull; x6_ = t_; }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_CVTDQ2PS(&x6_, x6_);
    R(1) = R(2);
    x_DIVSS(&x6_, x10_);
    x1_ = x6_;
    XSTS((R(4)+0x28ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0xa3e2c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_a36e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(6)));
    XSTS((R(5)+0xffffffffffffff83ull), x0_, 4);
    x1_ = XLD((R(7)+R(0)+0x4ull), 4);
    x_SUBSS(&x1_, x0_);
    x0_ = XLD((R(7)+R(0)), 4);
    x_SUBSS(&x0_, x6_);
    x_DIVSS(&x1_, x0_);
    XST((R(7)+R(0)+0xcull), x1_, 4);
    x2_ = XLD((R(12)+0xcull), 4);
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    XSTS((R(5)+0xffffffffffffff87ull), x1_, 4);
    if (CC_P(&F)) { goto L_a3e2fa; }
    goto L_a3e2f8;
L_a3e2f8:
    if (CC_E(&F)) { goto L_a3e308; }
    goto L_a3e2fa;
L_a3e2fa:
    x0_ = XLD((R(15)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_a3e312; }
    goto L_a3e306;
L_a3e306:
    if (CC_NE(&F)) { goto L_a3e312; }
    goto L_a3e308;
L_a3e308:
    ST32((R(7)+R(0)+0xcull), 0x7f800000ull);
    goto L_a3e328;
L_a3e312:
    rt_ucomi(&F, x2_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_a3e319; }
    goto L_a3e317;
L_a3e317:
    if (CC_E(&F)) { goto L_a3e320; }
    goto L_a3e319;
L_a3e319:
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_a3e328; }
    goto L_a3e31e;
L_a3e31e:
    if (CC_NE(&F)) { goto L_a3e328; }
    goto L_a3e320;
L_a3e320:
    ST32((R(7)+R(0)+0xcull), 0xff800000ull);
    goto L_a3e328;
L_a3e328:
    x0_ = XLD((R(12)+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_a3e337; }
    goto L_a3e335;
L_a3e335:
    if (CC_E(&F)) { goto L_a3e345; }
    goto L_a3e337;
L_a3e337:
    x1_ = XLD((R(15)+0x8ull), 4);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_a3e34e; }
    goto L_a3e343;
L_a3e343:
    if (CC_NE(&F)) { goto L_a3e34e; }
    goto L_a3e345;
L_a3e345:
    STS32((R(5)+0xffffffffffffff87ull), 0x7f800000ull);
    goto L_a3e363;
L_a3e34e:
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_a3e355; }
    goto L_a3e353;
L_a3e353:
    if (CC_E(&F)) { goto L_a3e35c; }
    goto L_a3e355;
L_a3e355:
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_a3e363; }
    goto L_a3e35a;
L_a3e35a:
    if (CC_NE(&F)) { goto L_a3e363; }
    goto L_a3e35c;
L_a3e35c:
    STS32((R(5)+0xffffffffffffff87ull), 0xff800000ull);
    goto L_a3e363;
L_a3e363:
    R(3) = LD64((R(6)+0x10ull));
    R(0) = LD64((R(6)+0x18ull));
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
    if (CC_BE(&F)) { goto L_a3e37e; }
    goto L_a3e376;
L_a3e376:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xa3e37eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_879b50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_a3e37e;
L_a3e37e:
    R(2) = LD64((R(6)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xffffffffffffffe4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(6)+0x10ull), R(3));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_a3e3a6; }
    goto L_a3e392;
L_a3e392:
    x0_ = XLDS((R(4)+0x28ull), 16);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff97ull)));
    XST((R(2)), x0_, 16);
    XST((R(2)+0x10ull), x9_, 8);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    goto L_a3e3a6;
L_a3e3a6:
    R(2) = LDS64((R(5)+0x67ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0xa3e3b4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_a3e2a0; }
    goto L_a3e3ba;
L_a3e3ba:
    R(1) = (uint32_t)(LDS32((R(5)+0x7full)));
    R(8) = LDS64((R(5)+0x6full));
    goto L_a3e3c1;
L_a3e3c1:
    x0_ = XLD((R(15)+0xcull), 4);
    R(7) = (R(8)+0x38ull);
    x3_ = XLD((R(15)), 4);
    x2_ = XLD((R(15)+0x4ull), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    XSTS((R(5)+0xffffffffffffff8bull), x0_, 4);
    XSTS((R(4)+0x28ull), x3_, 4);
    XSTS((R(5)+0xffffffffffffff83ull), x2_, 4);
    { uint64_t a_ = R(1), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(1)+0x4ull), 4);
    x0_ = XLD((R(1)), 4);
    x_SUBSS(&x1_, x2_);
    x_SUBSS(&x0_, x3_);
    x_DIVSS(&x1_, x0_);
    XST((R(1)+0xcull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff87ull), x1_, 4);
    x1_ = XLD((R(12)+0xcull), 4);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_a3e41e; }
    goto L_a3e41c;
L_a3e41c:
    if (CC_E(&F)) { goto L_a3e42c; }
    goto L_a3e41e;
L_a3e41e:
    x0_ = XLD((R(15)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_a3e435; }
    goto L_a3e42a;
L_a3e42a:
    if (CC_NE(&F)) { goto L_a3e435; }
    goto L_a3e42c;
L_a3e42c:
    ST32((R(1)+0xcull), 0x7f800000ull);
    goto L_a3e44a;
L_a3e435:
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_a3e43c; }
    goto L_a3e43a;
L_a3e43a:
    if (CC_E(&F)) { goto L_a3e443; }
    goto L_a3e43c;
L_a3e43c:
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_a3e44a; }
    goto L_a3e441;
L_a3e441:
    if (CC_NE(&F)) { goto L_a3e44a; }
    goto L_a3e443;
L_a3e443:
    ST32((R(1)+0xcull), 0xff800000ull);
    goto L_a3e44a;
L_a3e44a:
    x1_ = XLD((R(12)+0xcull), 4);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_a3e459; }
    goto L_a3e457;
L_a3e457:
    if (CC_E(&F)) { goto L_a3e467; }
    goto L_a3e459;
L_a3e459:
    x0_ = XLD((R(15)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_a3e470; }
    goto L_a3e465;
L_a3e465:
    if (CC_NE(&F)) { goto L_a3e470; }
    goto L_a3e467;
L_a3e467:
    STS32((R(5)+0xffffffffffffff87ull), 0x7f800000ull);
    goto L_a3e485;
L_a3e470:
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_a3e477; }
    goto L_a3e475;
L_a3e475:
    if (CC_E(&F)) { goto L_a3e47e; }
    goto L_a3e477;
L_a3e477:
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_a3e485; }
    goto L_a3e47c;
L_a3e47c:
    if (CC_NE(&F)) { goto L_a3e485; }
    goto L_a3e47e;
L_a3e47e:
    STS32((R(5)+0xffffffffffffff87ull), 0xff800000ull);
    goto L_a3e485;
L_a3e485:
    R(3) = LD64((R(7)+0x10ull));
    R(0) = LD64((R(7)+0x18ull));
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
    if (CC_BE(&F)) { goto L_a3e4a0; }
    goto L_a3e498;
L_a3e498:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xa3e4a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_879b50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_a3e4a0;
L_a3e4a0:
    R(2) = LD64((R(7)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xffffffffffffffe4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(7)+0x10ull), R(3));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_a3e4c8; }
    goto L_a3e4b4;
L_a3e4b4:
    x0_ = XLDS((R(4)+0x28ull), 16);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff97ull)));
    XST((R(2)), x0_, 16);
    XST((R(2)+0x10ull), x9_, 8);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    goto L_a3e4c8;
L_a3e4c8:
    R(7) = LDS64((R(4)+0x20ull));
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_a3e4cf;
L_a3e4cf:
    R(2) = LDS64((R(5)+0x67ull));
    goto L_a3e4d3;
L_a3e4d3:
    R(8) = LDS64((R(5)+0x6full));
    R(12) = R(15);
    { uint64_t a_ = R(15), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0xa3e4e1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_a3e110; }
    goto L_a3e4e7;
L_a3e4e7:
    x13_ = XLDS((R(4)+0x50ull), 16);
    x12_ = XLDS((R(4)+0x60ull), 16);
    x11_ = XLDS((R(4)+0x70ull), 16);
    x9_ = XLDS((R(4)+0x90ull), 16);
    x8_ = XLDS((R(4)+0xa0ull), 16);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    x6_ = XLDS((R(4)+0xc0ull), 16);
    R(14) = LDS64((R(4)+0xd8ull));
    R(13) = LDS64((R(4)+0xe0ull));
    R(6) = LDS64((R(4)+0xf8ull));
    goto L_a3e533;
L_a3e533:
    R(15) = LDS64((R(4)+0xd0ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(3) = LDS64((R(4)+0x120ull));
    R(12) = LDS64((R(4)+0xe8ull));
    R(7) = LDS64((R(4)+0xf0ull));
    x10_ = XLDS((R(4)+0x80ull), 16);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_a3e570(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_a3e570:
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff70ull);
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x88ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = R(2);
    XSTS((R(4)+0xc0ull), x15_, 16);
    R(9) = R(1);
    x15_ = x2_;
    if (CC_GE(&F)) { goto L_a3e5ba; }
    goto L_a3e5a6;
L_a3e5a6:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x15_ = XLDS((R(4)+0xc0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_a3e5ba:
    STS64((R(4)+0x1b0ull), R(3));
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    STS64((R(4)+0x180ull), R(7));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(1)+0x88ull)), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x168ull), R(14));
    R(14) = LD64((R(1)+0x78ull));
    { uint64_t a_ = R(7), b_ = LD64((R(1)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x160ull), R(15));
    R(15) = R(14);
    { uint64_t a_ = R(14), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    STS64((R(5)+0xffffffffffffff80ull), R(7));
    STS64((R(4)+0x20ull), R(14));
    { uint64_t a_ = R(14), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3ed9e; }
    goto L_a3e605;
L_a3e605:
    x2_ = XLDS(0x1f6db84ull, 4);
    STS64((R(4)+0x188ull), R(6));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x178ull), R(12));
    STS64((R(4)+0x170ull), R(13));
    R(13) = (R(14)+0x4ull);
    XSTS((R(4)+0x150ull), x6_, 16);
    x6_ = XLDS(0x1f6e290ull, 4);
    XSTS((R(4)+0x140ull), x7_, 16);
    x7_ = XLDS(0x1f6e0e8ull, 4);
    XSTS((R(4)+0x130ull), x8_, 16);
    XSTS((R(4)+0x120ull), x9_, 16);
    x9_ = XLDS(0x1f6da9cull, 4);
    XSTS((R(4)+0x110ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XSTS((R(4)+0x100ull), x11_, 16);
    XSTS((R(4)+0xf0ull), x12_, 16);
    XSTS((R(4)+0xe0ull), x13_, 16);
    XSTS((R(4)+0xd0ull), x14_, 16);
    goto L_a3e697;
L_a3e697:
    { uint64_t a_ = LD8((R(15)+0x28ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3e6bd; }
    goto L_a3e69e;
L_a3e69e:
    { uint64_t a_ = LD8((R(13)+0x24ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3e6bd; }
    goto L_a3e6a5;
L_a3e6a5:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3ed1e; }
    goto L_a3e6ad;
L_a3e6ad:
    R(2) = R(14);
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0xa3e6b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a3f460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_a3ed08;
L_a3e6bd:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3e864; }
    goto L_a3e6c5;
L_a3e6c5:
    R(14) = LD64((R(9)+0x78ull));
    { uint64_t a_ = R(14), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3e78b; }
    goto L_a3e6d2;
L_a3e6d2:
    R(6) = (R(8)+0x78ull);
    R(3) = (R(14)+0xcull);
    goto L_a3e6e0;
L_a3e6e0:
    R(7) = LD64((R(6)+0x10ull));
    R(0) = LD64((R(6)+0x18ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a3e6fb; }
    goto L_a3e6f3;
L_a3e6f3:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xa3e6fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a41da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_a3e6fb;
L_a3e6fb:
    R(2) = LD64((R(6)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xffffffffffffffbcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(6)+0x10ull), R(7));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_a3e773; }
    goto L_a3e70f;
L_a3e70f:
    R(0) = (uint32_t)(LD32((R(14))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xfffffffffffffff8ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xfffffffffffffffcull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3))));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x1cull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x20ull)));
    ST32((R(2)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x24ull)));
    ST32((R(2)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x2cull)));
    ST32((R(2)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x30ull)));
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x34ull)));
    ST32((R(2)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_a3e773;
L_a3e773:
    { uint64_t a_ = R(14), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa3e77eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a3e6e0; }
    goto L_a3e784;
L_a3e784:
    R(8) = LDS64((R(5)+0xa8ull));
    goto L_a3e78b;
L_a3e78b:
    R(0) = (uint32_t)(LD32((R(15)+0xcull)));
    R(3) = (R(8)+0x78ull);
    x0_ = XLD((R(15)+0x4ull), 8);
    R(7) = LD64((R(3)+0x10ull));
    x8_ = XLD((R(15)), 4);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(15)+0x18ull)));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(4)+0x34ull), x0_, 8);
    x0_ = XLD((R(15)+0x10ull), 8);
    XSTS((R(4)+0x40ull), x0_, 8);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a3e7de; }
    goto L_a3e7cf;
L_a3e7cf:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xa3e7d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a41da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(8) = LDS64((R(5)+0xa8ull));
    goto L_a3e7de;
L_a3e7de:
    R(2) = LD64((R(3)));
    x2_ = XLDS(0x1f6db84ull, 4);
    { uint64_t a_ = R(2), b_ = 0xffffffffffffffbcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(14) = LDS64((R(4)+0x20ull));
    R(9) = LDS64((R(5)+0xa0ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x10ull), R(7));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_a3e864; }
    goto L_a3e806;
L_a3e806:
    x0_ = XLDS((R(4)+0x34ull), 16);
    ST64((R(2)+0x1cull), 0x0ull);
    x1_ = XLDS((R(4)+0x48ull), 4);
    XST((R(2)+0x4ull), x0_, 16);
    ST64((R(2)+0x24ull), 0x0ull);
    x0_ = XLDS((R(4)+0x44ull), 4);
    XST((R(2)+0x14ull), x0_, 4);
    XST((R(2)), x8_, 4);
    XST((R(2)+0x18ull), x1_, 4);
    ST32((R(2)+0x2cull), 0x3eaaaaabull);
    ST32((R(2)+0x30ull), 0x3eaaaaabull);
    ST32((R(2)+0x34ull), 0x3eaaaaabull);
    ST32((R(2)+0x38ull), 0x3eaaaaabull);
    ST32((R(2)+0x3cull), 0x3eaaaaabull);
    ST32((R(2)+0x40ull), 0x3eaaaaabull);
    goto L_a3e864;
L_a3e864:
    R(1) = (uint32_t)(LD32((R(8)+0x88ull)));
    x0_ = x15_;
    x_MULSS(&x0_, XLD((R(15)), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x_ADDSS(&x0_, x9_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_a3e885; }
    goto L_a3e881;
L_a3e881:
    x_SUBSS(&x0_, x2_);
    goto L_a3e885;
L_a3e885:
    x1_ = x15_;
    x_MULSS(&x1_, XLD((R(14)), 4));
    R(6) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x_ADDSS(&x1_, x9_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_a3e8a1; }
    goto L_a3e89d;
L_a3e89d:
    x_SUBSS(&x1_, x2_);
    goto L_a3e8a1;
L_a3e8a1:
    R(12) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a3eae7; }
    goto L_a3e8b1;
L_a3e8b1:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(7) = (R(8)+0x78ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(14) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(5)+0xb8ull), (uint64_t)(uint32_t)R(1));
    goto L_a3e8d0;
L_a3e8d0:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x11_ = t_; }
    R(2) = (R(5)+0xffffffffffffffa8ull);
    x_CVTDQ2PS(&x11_, x11_);
    R(1) = R(9);
    x_DIVSS(&x11_, x15_);
    x2_ = x11_;
    R(4) -= 8; STS64(R(4), 0xa3e8eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a38bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = LDS64((R(4)+0x20ull));
    R(1) = R(15);
    x12_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)));
    x14_ = XLDS((R(4)+0x3cull), 4);
    XSTS((R(4)+0x34ull), x12_, 8);
    x13_ = XLDS((R(4)+0x38ull), 4);
    x3_ = XLD((R(14)+R(0)+0x4ull), 4);
    R(8) = (R(0)+0x1cull);
    x2_ = XLD((R(14)+R(0)+0x8ull), 4);
    x_SUBSS(&x3_, x12_);
    x0_ = XLD((R(14)+R(0)+0xcull), 4);
    x_SUBSS(&x2_, x13_);
    x1_ = XLD((R(14)+R(0)), 4);
    x_SUBSS(&x0_, x14_);
    x_SUBSS(&x1_, x11_);
    { uint64_t a_ = R(8), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_DIVSS(&x0_, x1_);
    x_DIVSS(&x3_, x1_);
    x_DIVSS(&x2_, x1_);
    x1_ = x3_;
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(8)), x1_, 8);
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x40ull), x1_, 8);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xa3e982ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a303e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x4_ = XLD((R(15)+0x1cull), 4);
    rt_ucomi(&F, x4_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_a3e98f; }
    goto L_a3e98d;
L_a3e98d:
    if (CC_E(&F)) { goto L_a3e99c; }
    goto L_a3e98f;
L_a3e98f:
    x0_ = XLD((R(13)+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_a3e9a2; }
    goto L_a3e99a;
L_a3e99a:
    if (CC_NE(&F)) { goto L_a3e9a2; }
    goto L_a3e99c;
L_a3e99c:
    x10_ = x7_;
    goto L_a3e9bd;
L_a3e9a2:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_a3e9a9; }
    goto L_a3e9a7;
L_a3e9a7:
    if (CC_E(&F)) { goto L_a3e9b0; }
    goto L_a3e9a9;
L_a3e9a9:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_a3e9b6; }
    goto L_a3e9ae;
L_a3e9ae:
    if (CC_NE(&F)) { goto L_a3e9b6; }
    goto L_a3e9b0;
L_a3e9b0:
    x10_ = x6_;
    goto L_a3e9bd;
L_a3e9b6:
    x10_ = XLDS((R(4)+0x40ull), 4);
    goto L_a3e9bd;
L_a3e9bd:
    x0_ = XLD((R(15)+0x20ull), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_a3e9ca; }
    goto L_a3e9c8;
L_a3e9c8:
    if (CC_E(&F)) { goto L_a3e9d7; }
    goto L_a3e9ca;
L_a3e9ca:
    x1_ = XLD((R(13)+0x10ull), 4);
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_a3e9dd; }
    goto L_a3e9d5;
L_a3e9d5:
    if (CC_NE(&F)) { goto L_a3e9dd; }
    goto L_a3e9d7;
L_a3e9d7:
    x9_ = x7_;
    goto L_a3e9f8;
L_a3e9dd:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_a3e9e4; }
    goto L_a3e9e2;
L_a3e9e2:
    if (CC_E(&F)) { goto L_a3e9eb; }
    goto L_a3e9e4;
L_a3e9e4:
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_a3e9f1; }
    goto L_a3e9e9;
L_a3e9e9:
    if (CC_NE(&F)) { goto L_a3e9f1; }
    goto L_a3e9eb;
L_a3e9eb:
    x9_ = x6_;
    goto L_a3e9f8;
L_a3e9f1:
    x9_ = XLDS((R(4)+0x44ull), 4);
    goto L_a3e9f8;
L_a3e9f8:
    x0_ = XLD((R(15)+0x24ull), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_a3ea05; }
    goto L_a3ea03;
L_a3ea03:
    if (CC_E(&F)) { goto L_a3ea12; }
    goto L_a3ea05;
L_a3ea05:
    x1_ = XLD((R(13)+0x14ull), 4);
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_a3ea18; }
    goto L_a3ea10;
L_a3ea10:
    if (CC_NE(&F)) { goto L_a3ea18; }
    goto L_a3ea12;
L_a3ea12:
    x8_ = x7_;
    goto L_a3ea33;
L_a3ea18:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_a3ea1f; }
    goto L_a3ea1d;
L_a3ea1d:
    if (CC_E(&F)) { goto L_a3ea26; }
    goto L_a3ea1f;
L_a3ea1f:
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_a3ea2c; }
    goto L_a3ea24;
L_a3ea24:
    if (CC_NE(&F)) { goto L_a3ea2c; }
    goto L_a3ea26;
L_a3ea26:
    x8_ = x6_;
    goto L_a3ea33;
L_a3ea2c:
    x8_ = XLDS((R(4)+0x48ull), 4);
    goto L_a3ea33;
L_a3ea33:
    R(3) = LD64((R(7)+0x10ull));
    R(0) = LD64((R(7)+0x18ull));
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
    if (CC_BE(&F)) { goto L_a3ea4e; }
    goto L_a3ea46;
L_a3ea46:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xa3ea4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a41da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_a3ea4e;
L_a3ea4e:
    R(2) = LD64((R(7)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xffffffffffffffbcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(7)+0x10ull), R(3));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_a3eabf; }
    goto L_a3ea62;
L_a3ea62:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(2)), x11_, 4);
    ST64((R(2)+0x1cull), R(3));
    ST64((R(2)+0x24ull), R(3));
    XST((R(2)+0x4ull), x12_, 4);
    XST((R(2)+0x8ull), x13_, 4);
    XST((R(2)+0xcull), x14_, 4);
    XST((R(2)+0x10ull), x10_, 4);
    XST((R(2)+0x14ull), x9_, 4);
    XST((R(2)+0x18ull), x8_, 4);
    ST32((R(2)+0x2cull), 0x3eaaaaabull);
    ST32((R(2)+0x30ull), 0x3eaaaaabull);
    ST32((R(2)+0x34ull), 0x3eaaaaabull);
    ST32((R(2)+0x38ull), 0x3eaaaaabull);
    ST32((R(2)+0x3cull), 0x3eaaaaabull);
    ST32((R(2)+0x40ull), 0x3eaaaaabull);
    goto L_a3eabf;
L_a3eabf:
    R(9) = LDS64((R(5)+0xa0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa3eacfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a3e8d0; }
    goto L_a3ead5;
L_a3ead5:
    R(1) = (uint32_t)(LDS32((R(5)+0xb8ull)));
    R(14) = LDS64((R(4)+0x20ull));
    R(8) = LDS64((R(5)+0xa8ull));
    goto L_a3eae7;
L_a3eae7:
    R(0) = (uint32_t)(LD32((R(13)+0x8ull)));
    R(7) = (R(8)+0x78ull);
    x11_ = XLD((R(13)), 8);
    R(2) = R(14);
    x0_ = XLD((R(13)+0x18ull), 8);
    x12_ = XLD((R(14)), 4);
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(13)+0x20ull)));
    x14_ = XLDS((R(4)+0x3cull), 4);
    XSTS((R(4)+0x4cull), x0_, 8);
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(15);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    XSTS((R(4)+0x34ull), x11_, 8);
    x13_ = XLDS((R(4)+0x38ull), 4);
    { uint64_t a_ = R(8), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x3_ = XLD((R(8)+0x4ull), 4);
    x2_ = XLD((R(8)+0x8ull), 4);
    x_SUBSS(&x3_, x11_);
    x0_ = XLD((R(8)+0xcull), 4);
    x_SUBSS(&x2_, x13_);
    x1_ = XLD((R(8)), 4);
    x_SUBSS(&x0_, x14_);
    x_SUBSS(&x1_, x12_);
    { uint64_t a_ = R(8), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_DIVSS(&x0_, x1_);
    x_DIVSS(&x3_, x1_);
    x_DIVSS(&x2_, x1_);
    x1_ = x3_;
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa0ull)));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(8)), x1_, 8);
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x40ull), x1_, 8);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xa3eb98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a303e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x4_ = XLD((R(15)+0x1cull), 4);
    rt_ucomi(&F, x4_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_a3eba5; }
    goto L_a3eba3;
L_a3eba3:
    if (CC_E(&F)) { goto L_a3ebb2; }
    goto L_a3eba5;
L_a3eba5:
    x0_ = XLD((R(13)+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_a3ebb8; }
    goto L_a3ebb0;
L_a3ebb0:
    if (CC_NE(&F)) { goto L_a3ebb8; }
    goto L_a3ebb2;
L_a3ebb2:
    x10_ = x7_;
    goto L_a3ebd3;
L_a3ebb8:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_a3ebbf; }
    goto L_a3ebbd;
L_a3ebbd:
    if (CC_E(&F)) { goto L_a3ebc6; }
    goto L_a3ebbf;
L_a3ebbf:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_a3ebcc; }
    goto L_a3ebc4;
L_a3ebc4:
    if (CC_NE(&F)) { goto L_a3ebcc; }
    goto L_a3ebc6;
L_a3ebc6:
    x10_ = x6_;
    goto L_a3ebd3;
L_a3ebcc:
    x10_ = XLDS((R(4)+0x40ull), 4);
    goto L_a3ebd3;
L_a3ebd3:
    x0_ = XLD((R(15)+0x20ull), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_a3ebe0; }
    goto L_a3ebde;
L_a3ebde:
    if (CC_E(&F)) { goto L_a3ebed; }
    goto L_a3ebe0;
L_a3ebe0:
    x1_ = XLD((R(13)+0x10ull), 4);
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_a3ebf3; }
    goto L_a3ebeb;
L_a3ebeb:
    if (CC_NE(&F)) { goto L_a3ebf3; }
    goto L_a3ebed;
L_a3ebed:
    x9_ = x7_;
    goto L_a3ec0e;
L_a3ebf3:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_a3ebfa; }
    goto L_a3ebf8;
L_a3ebf8:
    if (CC_E(&F)) { goto L_a3ec01; }
    goto L_a3ebfa;
L_a3ebfa:
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_a3ec07; }
    goto L_a3ebff;
L_a3ebff:
    if (CC_NE(&F)) { goto L_a3ec07; }
    goto L_a3ec01;
L_a3ec01:
    x9_ = x6_;
    goto L_a3ec0e;
L_a3ec07:
    x9_ = XLDS((R(4)+0x44ull), 4);
    goto L_a3ec0e;
L_a3ec0e:
    x1_ = XLD((R(15)+0x24ull), 4);
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_a3ec1b; }
    goto L_a3ec19;
L_a3ec19:
    if (CC_E(&F)) { goto L_a3ec28; }
    goto L_a3ec1b;
L_a3ec1b:
    x0_ = XLD((R(13)+0x14ull), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_a3ec2e; }
    goto L_a3ec26;
L_a3ec26:
    if (CC_NE(&F)) { goto L_a3ec2e; }
    goto L_a3ec28;
L_a3ec28:
    x8_ = x7_;
    goto L_a3ec49;
L_a3ec2e:
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_a3ec35; }
    goto L_a3ec33;
L_a3ec33:
    if (CC_E(&F)) { goto L_a3ec3c; }
    goto L_a3ec35;
L_a3ec35:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_a3ec42; }
    goto L_a3ec3a;
L_a3ec3a:
    if (CC_NE(&F)) { goto L_a3ec42; }
    goto L_a3ec3c;
L_a3ec3c:
    x8_ = x6_;
    goto L_a3ec49;
L_a3ec42:
    x8_ = XLDS((R(4)+0x48ull), 4);
    goto L_a3ec49;
L_a3ec49:
    R(3) = LD64((R(7)+0x10ull));
    R(0) = LD64((R(7)+0x18ull));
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
    if (CC_BE(&F)) { goto L_a3ec64; }
    goto L_a3ec5c;
L_a3ec5c:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xa3ec64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a41da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_a3ec64;
L_a3ec64:
    R(2) = LD64((R(7)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xffffffffffffffbcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(7)+0x10ull), R(3));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_a3ecf3; }
    goto L_a3ec78;
L_a3ec78:
    x0_ = XLDS((R(4)+0x4cull), 4);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLDS((R(4)+0x50ull), 4);
    XST((R(2)+0x1cull), x0_, 4);
    x0_ = XLDS((R(4)+0x54ull), 4);
    XST((R(2)+0x24ull), x0_, 4);
    XST((R(2)), x12_, 4);
    XST((R(2)+0x4ull), x11_, 4);
    XST((R(2)+0x8ull), x13_, 4);
    XST((R(2)+0xcull), x14_, 4);
    XST((R(2)+0x10ull), x10_, 4);
    XST((R(2)+0x14ull), x9_, 4);
    XST((R(2)+0x18ull), x8_, 4);
    XST((R(2)+0x20ull), x1_, 4);
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(6));
    ST32((R(2)+0x2cull), 0x3eaaaaabull);
    ST32((R(2)+0x30ull), 0x3eaaaaabull);
    ST32((R(2)+0x34ull), 0x3eaaaaabull);
    ST32((R(2)+0x38ull), 0x3eaaaaabull);
    ST32((R(2)+0x3cull), 0x3eaaaaabull);
    ST32((R(2)+0x40ull), 0x3eaaaaabull);
    goto L_a3ecf5;
L_a3ecf3:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_a3ecf5;
L_a3ecf5:
    x9_ = XLDS(0x1f6da9cull, 4);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    R(7) = LDS64((R(5)+0xffffffffffffff80ull));
    x_XORPS(&x10_, x10_);
    goto L_a3ed08;
L_a3ed08:
    R(9) = LDS64((R(5)+0xa0ull));
    R(8) = LDS64((R(5)+0xa8ull));
    x2_ = XLDS(0x1f6db84ull, 4);
    goto L_a3ed1e;
L_a3ed1e:
    R(15) = R(14);
    { uint64_t a_ = R(13), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    STS64((R(4)+0x20ull), R(14));
    { uint64_t a_ = R(14), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xa3ed31ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_a3e697; }
    goto L_a3ed37;
L_a3ed37:
    x14_ = XLDS((R(4)+0xd0ull), 16);
    x13_ = XLDS((R(4)+0xe0ull), 16);
    x12_ = XLDS((R(4)+0xf0ull), 16);
    x11_ = XLDS((R(4)+0x100ull), 16);
    x10_ = XLDS((R(4)+0x110ull), 16);
    x9_ = XLDS((R(4)+0x120ull), 16);
    x8_ = XLDS((R(4)+0x130ull), 16);
    x7_ = XLDS((R(4)+0x140ull), 16);
    x6_ = XLDS((R(4)+0x150ull), 16);
    R(13) = LDS64((R(4)+0x170ull));
    R(12) = LDS64((R(4)+0x178ull));
    R(6) = LDS64((R(4)+0x188ull));
    goto L_a3ed9e;
L_a3ed9e:
    R(15) = LDS64((R(4)+0x160ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(3) = LDS64((R(4)+0x1b0ull));
    R(14) = LDS64((R(4)+0x168ull));
    R(7) = LDS64((R(4)+0x180ull));
    x15_ = XLDS((R(4)+0xc0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_a3ede0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_a3ede0:
    R(11) = R(4);
    ST64((R(11)+0x10ull), R(2));
    ST64((R(11)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffffb8ull);
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0xa8ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(15) = R(2);
    XST((R(11)+0xffffffffffffffa8ull), x7_, 16);
    R(8) = R(1);
    x7_ = x2_;
    if (CC_GE(&F)) { goto L_a3ee22; }
    goto L_a3ee10;
L_a3ee10:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x7_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
L_a3ee22:
    STS64((R(4)+0x160ull), R(3));
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    STS64((R(4)+0x128ull), R(7));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(1)+0xa8ull)), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x118ull), R(13));
    R(13) = LD64((R(1)+0x98ull));
    { uint64_t a_ = R(7), b_ = LD64((R(1)+0x98ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x110ull), R(14));
    R(14) = R(13);
    { uint64_t a_ = R(13), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    ST64((R(5)+0xffffffffffffffa0ull), R(7));
    { uint64_t a_ = R(13), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3f38d; }
    goto L_a3ee6e;
L_a3ee6e:
    STS64((R(4)+0x130ull), R(6));
    R(6) = (R(13)+0x4ull);
    STS64((R(4)+0x120ull), R(12));
    XSTS((R(4)+0x100ull), x6_, 16);
    XSTS((R(4)+0xe0ull), x8_, 16);
    x8_ = XLDS(0x1f6db84ull, 4);
    XSTS((R(4)+0xd0ull), x9_, 16);
    x9_ = XLDS(0x1f6da9cull, 4);
    XSTS((R(4)+0xc0ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    STS64((R(4)+0x30ull), R(6));
    goto L_a3eec0;
L_a3eec0:
    { uint64_t a_ = LD8((R(14)+0x34ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3eee5; }
    goto L_a3eec7;
L_a3eec7:
    { uint64_t a_ = LD8((R(6)+0x30ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3eee5; }
    goto L_a3eecd;
L_a3eecd:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3f341; }
    goto L_a3eed5;
L_a3eed5:
    R(2) = R(13);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xa3eee0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a3f3d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_a3f33d;
L_a3eee5:
    x6_ = XLDS(0x1f6f5c0ull, 16);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x6_, 16);
    STS32((R(4)+0x78ull), 0x3eaaaaabull);
    STS32((R(4)+0x7cull), 0x3eaaaaabull);
    ST32((R(5)+0xffffffffffffff90ull), 0x3eaaaaabull);
    ST32((R(5)+0xffffffffffffff94ull), 0x3eaaaaabull);
    STS32((R(4)+0x74ull), 0x0ull);
    XSTS((R(4)+0x64ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_a3f052; }
    goto L_a3ef26;
L_a3ef26:
    R(3) = LD64((R(8)+0x98ull));
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3efbe; }
    goto L_a3ef36;
L_a3ef36:
    goto L_a3ef40;
L_a3ef40:
    R(7) = LD64((R(15)+0xa8ull));
    R(0) = LD64((R(15)+0xb0ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a3ef65; }
    goto L_a3ef59;
L_a3ef59:
    R(1) = (R(15)+0x98ull);
    R(4) -= 8; STS64(R(4), 0xa3ef65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a41d90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_a3ef65;
L_a3ef65:
    R(2) = LD64((R(15)+0x98ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xffffffffffffffa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(15)+0xa8ull), R(7));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_a3efb0; }
    goto L_a3ef80;
L_a3ef80:
    x0_ = XLD((R(3)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(2)+0x20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XST((R(2)+0x30ull), x1_, 16);
    x0_ = XLD((R(3)+0x40ull), 16);
    XST((R(2)+0x40ull), x0_, 16);
    x1_ = XLD((R(3)+0x50ull), 8);
    XST((R(2)+0x50ull), x1_, 8);
    goto L_a3efb0;
L_a3efb0:
    { uint64_t a_ = R(3), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xa3efb7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_a3ef40; }
    goto L_a3efb9;
L_a3efb9:
    R(6) = LDS64((R(4)+0x30ull));
    goto L_a3efbe;
L_a3efbe:
    x0_ = XLD((R(14)), 4);
    R(7) = LD64((R(15)+0xa8ull));
    R(0) = LD64((R(15)+0xb0ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    x1_ = XLD((R(14)+0x4ull), 16);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(14)+0x14ull), 16);
    XSTS((R(4)+0x44ull), x1_, 16);
    XSTS((R(4)+0x54ull), x0_, 16);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a3f002; }
    goto L_a3eff6;
L_a3eff6:
    R(1) = (R(15)+0x98ull);
    R(4) -= 8; STS64(R(4), 0xa3f002ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a41d90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_a3f002;
L_a3f002:
    R(2) = LD64((R(15)+0x98ull));
    R(8) = LD64((R(5)+0x50ull));
    { uint64_t a_ = R(2), b_ = 0xffffffffffffffa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    ST64((R(15)+0xa8ull), R(7));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_a3f052; }
    goto L_a3f021;
L_a3f021:
    x0_ = XLDS((R(4)+0x40ull), 16);
    x1_ = XLDS((R(4)+0x50ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    XST((R(2)+0x20ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 8);
    XST((R(2)+0x30ull), x1_, 16);
    XST((R(2)+0x40ull), x6_, 16);
    XST((R(2)+0x50ull), x0_, 8);
    goto L_a3f052;
L_a3f052:
    R(1) = (uint32_t)(LD32((R(15)+0xa8ull)));
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(14)), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x_ADDSS(&x0_, x9_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_a3f073; }
    goto L_a3f06e;
L_a3f06e:
    x_SUBSS(&x0_, x8_);
    goto L_a3f073;
L_a3f073:
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(13)), 4));
    R(3) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x_ADDSS(&x1_, x9_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_a3f090; }
    goto L_a3f08b;
L_a3f08b:
    x_SUBSS(&x1_, x8_);
    goto L_a3f090;
L_a3f090:
    R(12) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a3f20b; }
    goto L_a3f0a0;
L_a3f0a0:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(7) = (R(15)+0x98ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(5)+0x68ull), (uint64_t)(uint32_t)R(1));
    goto L_a3f0c0;
L_a3f0c0:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x6_ = t_; }
    R(2) = (R(5)+0xffffffffffffffa8ull);
    x_CVTDQ2PS(&x6_, x6_);
    R(1) = R(8);
    x_DIVSS(&x6_, x7_);
    x2_ = x6_;
    XSTS((R(4)+0x40ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0xa3f0e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a37b40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(13);
    R(1) = R(14);
    x2_ = XLD((R(0)), 16);
    R(0) = LD64((R(7)));
    x0_ = x2_;
    x1_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x5_ = XLD((R(6)+R(0)), 4);
    R(8) = (R(0)+0x24ull);
    x_SUBSS(&x5_, x6_);
    x_SHUFPS(&x1_, x2_, 170);
    x6_ = XLD((R(6)+R(0)+0x4ull), 16);
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XSTS((R(4)+0x44ull), x2_, 16);
    XSTS((R(4)+0x20ull), x6_, 16);
    x3_ = XLDS((R(4)+0x24ull), 4);
    x_SUBSS(&x6_, x2_);
    x4_ = XLDS((R(4)+0x28ull), 4);
    x_SUBSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x2cull), 4);
    x_SUBSS(&x4_, x1_);
    x_SHUFPS(&x2_, x2_, 255);
    x_SUBSS(&x0_, x2_);
    x_DIVSS(&x6_, x5_);
    x_DIVSS(&x3_, x5_);
    x_SHUFPS(&x6_, x6_, 225);
    memcpy(&x6_, &x3_, 4);
    x_SHUFPS(&x6_, x6_, 198);
    x_DIVSS(&x0_, x5_);
    x_DIVSS(&x4_, x5_);
    memcpy(&x6_, &x4_, 4);
    x_SHUFPS(&x6_, x6_, 39);
    memcpy(&x6_, &x0_, 4);
    x_SHUFPS(&x6_, x6_, 57);
    XSTS((R(4)+0x20ull), x6_, 16);
    XST((R(8)), x6_, 16);
    XSTS((R(4)+0x54ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0xa3f17eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a30580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x54ull);
    R(4) -= 8; STS64(R(4), 0xa3f188ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a30580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = LD64((R(7)+0x10ull));
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a3f1a3; }
    goto L_a3f19b;
L_a3f19b:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xa3f1a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a41d90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_a3f1a3;
L_a3f1a3:
    R(2) = LD64((R(7)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xffffffffffffffa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(7)+0x10ull), R(15));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_a3f1ec; }
    goto L_a3f1b7;
L_a3f1b7:
    x0_ = XLDS((R(4)+0x40ull), 16);
    x1_ = XLDS((R(4)+0x50ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    XST((R(2)+0x20ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(2)+0x30ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffff90ull), 8);
    XST((R(2)+0x40ull), x0_, 16);
    XST((R(2)+0x50ull), x1_, 8);
    goto L_a3f1ec;
L_a3f1ec:
    R(8) = LD64((R(5)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xa3f1f9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_a3f0c0; }
    goto L_a3f1ff;
L_a3f1ff:
    R(1) = (uint32_t)(LD32((R(5)+0x68ull)));
    R(15) = LD64((R(5)+0x58ull));
    R(6) = LDS64((R(4)+0x30ull));
    goto L_a3f20b;
L_a3f20b:
    x4_ = XLD((R(6)), 16);
    R(3) = (R(15)+0x98ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    x1_ = XLD((R(13)), 4);
    R(2) = R(13);
    x0_ = XLD((R(6)+0x20ull), 16);
    R(1) = R(14);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x64ull), x0_, 16);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 85);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    XSTS((R(4)+0x44ull), x4_, 16);
    { uint64_t a_ = R(8), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x6_ = XLD((R(8)+0x4ull), 16);
    x5_ = XLD((R(8)), 4);
    { uint64_t a_ = R(8), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XSTS((R(4)+0x20ull), x6_, 16);
    x2_ = XLDS((R(4)+0x24ull), 4);
    x_SUBSS(&x6_, x4_);
    x3_ = XLDS((R(4)+0x28ull), 4);
    x_SUBSS(&x5_, x1_);
    x_SUBSS(&x2_, x0_);
    x1_ = x4_;
    x0_ = XLDS((R(4)+0x2cull), 4);
    x_SHUFPS(&x1_, x4_, 170);
    x_SUBSS(&x3_, x1_);
    x_SHUFPS(&x4_, x4_, 255);
    x_DIVSS(&x6_, x5_);
    x_DIVSS(&x2_, x5_);
    x_SHUFPS(&x6_, x6_, 225);
    x_SUBSS(&x0_, x4_);
    memcpy(&x6_, &x2_, 4);
    x_SHUFPS(&x6_, x6_, 198);
    x_DIVSS(&x3_, x5_);
    x_DIVSS(&x0_, x5_);
    memcpy(&x6_, &x3_, 4);
    x_SHUFPS(&x6_, x6_, 39);
    memcpy(&x6_, &x0_, 4);
    x_SHUFPS(&x6_, x6_, 57);
    XSTS((R(4)+0x20ull), x6_, 16);
    XST((R(8)), x6_, 16);
    XSTS((R(4)+0x54ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0xa3f2c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a30580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x54ull);
    R(4) -= 8; STS64(R(4), 0xa3f2d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a30580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a3f2ee; }
    goto L_a3f2e6;
L_a3f2e6:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xa3f2eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_a41d90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_a3f2ee;
L_a3f2ee:
    R(2) = LD64((R(3)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xffffffffffffffa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(3)+0x10ull), R(7));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_a3f337; }
    goto L_a3f302;
L_a3f302:
    x0_ = XLDS((R(4)+0x40ull), 16);
    x1_ = XLDS((R(4)+0x50ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    XST((R(2)+0x20ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(2)+0x30ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffff90ull), 8);
    XST((R(2)+0x40ull), x0_, 16);
    XST((R(2)+0x50ull), x1_, 8);
    goto L_a3f337;
L_a3f337:
    R(7) = LD64((R(5)+0xffffffffffffffa0ull));
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_a3f33d;
L_a3f33d:
    R(8) = LD64((R(5)+0x50ull));
    goto L_a3f341;
L_a3f341:
    { uint64_t a_ = R(6), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(14) = R(13);
    { uint64_t a_ = R(13), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS64((R(4)+0x30ull), R(6));
    { uint64_t a_ = R(13), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0xa3f354ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_a3eec0; }
    goto L_a3f35a;
L_a3f35a:
    x10_ = XLDS((R(4)+0xc0ull), 16);
    x9_ = XLDS((R(4)+0xd0ull), 16);
    x8_ = XLDS((R(4)+0xe0ull), 16);
    x6_ = XLDS((R(4)+0x100ull), 16);
    R(12) = LDS64((R(4)+0x120ull));
    R(6) = LDS64((R(4)+0x130ull));
    goto L_a3f38d;
L_a3f38d:
    R(14) = LDS64((R(4)+0x110ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(3) = LDS64((R(4)+0x160ull));
    R(13) = LDS64((R(4)+0x118ull));
    R(7) = LDS64((R(4)+0x128ull));
    x7_ = XLDS((R(4)+0xf0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_a3f3d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_a3f3d0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (R(1)+0x98ull);
    R(6) = R(2);
    R(7) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a3f404; }
    goto L_a3f3fc;
L_a3f3fc:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xa3f404ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_a41d90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_a3f404;
L_a3f404:
    R(2) = LD64((R(3)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xffffffffffffffa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(3)+0x10ull), R(7));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_a3f448; }
    goto L_a3f418;
L_a3f418:
    x0_ = XLD((R(6)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(6)+0x10ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(2)+0x20ull), x0_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(2)+0x30ull), x1_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(2)+0x40ull), x0_, 16);
    x1_ = XLD((R(6)+0x50ull), 8);
    XST((R(2)+0x50ull), x1_, 8);
    goto L_a3f448;
L_a3f448:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_a3f460(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7];
L_a3f460:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (R(1)+0x78ull);
    R(6) = R(2);
    R(7) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a3f491; }
    goto L_a3f489;
L_a3f489:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xa3f491ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_a41da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_a3f491;
L_a3f491:
    R(2) = LD64((R(3)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xffffffffffffffbcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(3)+0x10ull), R(7));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_a3f509; }
    goto L_a3f4a5;
L_a3f4a5:
    R(0) = (uint32_t)(LD32((R(6))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0xcull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x10ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x14ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x1cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x20ull)));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x24ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x28ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x2cull)));
    ST32((R(2)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x30ull)));
    ST32((R(2)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x34ull)));
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x38ull)));
    ST32((R(2)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x3cull)));
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x40ull)));
    ST32((R(2)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_a3f509;
L_a3f509:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_a3f520(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_a3f520:
    { uint64_t a_ = LD64((R(1)+0x88ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3f56f; }
    goto L_a3f52a;
L_a3f52a:
    R(0) = LD64((R(1)+0x78ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(1)+0x88ull)), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 4);
    XSTS((R(4)+0x8ull), x0_, 4);
    x1_ = XLD((R(1)+R(0)+0xffffffffffffffbcull), 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3f56f; }
    goto L_a3f556;
L_a3f556:
    XSTS((R(4)+0x8ull), x1_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3f56f; }
    goto L_a3f56c;
L_a3f56c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
L_a3f56f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_a3f580(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_a3f580:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x48ull));
    R(3) = (R(1)+0x38ull);
    R(0) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(6) = R(2);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a3f5b1; }
    goto L_a3f5a9;
L_a3f5a9:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xa3f5b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; F_879b50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_a3f5b1;
L_a3f5b1:
    R(2) = LD64((R(3)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xffffffffffffffe4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(3)+0x10ull), R(7));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_a3f5db; }
    goto L_a3f5c5;
L_a3f5c5:
    x0_ = XLD((R(6)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(6)+0x10ull), 8);
    XST((R(2)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(6)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    goto L_a3f5db;
L_a3f5db:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_a3f5f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_a3f5f0:
    { uint64_t a_ = LD64((R(1)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3f639; }
    goto L_a3f5f7;
L_a3f5f7:
    R(0) = LD64((R(1)+0x38ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(1)+0x48ull)), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 4);
    XSTS((R(4)+0x8ull), x0_, 4);
    x1_ = XLD((R(1)+R(0)+0xffffffffffffffe4ull), 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3f639; }
    goto L_a3f620;
L_a3f620:
    XSTS((R(4)+0x8ull), x1_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3f639; }
    goto L_a3f636;
L_a3f636:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
L_a3f639:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_a3f640(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_a3f640:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x2e8ba2e8ba2e8ba3ull;
    R(3) = R(8);
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(6) = R(2);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(7) = R(1);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    R(0) = LD64((R(1)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a3f687; }
    goto L_a3f679;
L_a3f679:
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xa3f687ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_9ed5e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_a3f687;
L_a3f687:
    R(1) = LD64((R(7)));
    R(2) = R(6);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    ST64((R(7)+0x10ull), R(3));
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; TAIL F_1cb9390(c); return;
}

void F_a3f6b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_a3f6b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0xf0f0f0f0f0f0f0f1ull;
    R(3) = R(8);
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(7) = R(2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(6) = R(1);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    R(0) = LD64((R(1)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_a3f6f7; }
    goto L_a3f6e9;
L_a3f6e9:
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xa3f6f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_a3f7b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_a3f6f7;
L_a3f6f7:
    R(0) = LD64((R(6)));
    ST64((R(6)+0x10ull), R(3));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3f79b; }
    goto L_a3f707;
L_a3f707:
    R(1) = (R(0)+0x8ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_a3f710;
L_a3f710:
    R(2) = (R(1)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3f78d; }
    goto L_a3f719;
L_a3f719:
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xfffffffffffffff8ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0xfffffffffffffffcull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(1)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(1)+0xcull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(1)+0x10ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0x14ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(1)+0x18ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0x1cull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0x20ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0x24ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0x28ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0x2cull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0x30ull)));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0x34ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0x38ull)));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    goto L_a3f78d;
L_a3f78d:
    { uint64_t a_ = R(1), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0xa3f795ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_a3f710; }
    goto L_a3f79b;
L_a3f79b:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_a3f7b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r9_ = c->r[9];
L_a3f7b0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(0x44ull);
    STS64((R(4)+0x20ull), 0x4ull);
    R(4) -= 8; STS64(R(4), 0xa3f7c8ull); c->r[4] = r4_; c->r[9] = r9_; F_8e6300(c); r4_ = c->r[4]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[4] = r4_; c->r[9] = r9_; return;
}

void F_a3f7d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x2_ = c->x[2];
L_a3f7d0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    R(11) = (uint32_t)(LD32((R(1)+0x48ull)));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LD64((R(1)+0x38ull));
    R(7) = R(9);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3f86c; }
    goto L_a3f7f0;
L_a3f7f0:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(8) = R(1);
    rt_ucomi(&F, x2_.f[0], (XLD((R(0)+R(3)), 4)).f[0]);
    R(2) = (R(0)+R(3));
    if (CC_BE(&F)) { goto L_a3f84a; }
    goto L_a3f801;
L_a3f801:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_a3f808;
L_a3f808:
    R(0) = (uint32_t)((R(1)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a3f819; }
    goto L_a3f810;
L_a3f810:
    x0_ = XLD((R(2)), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_a3f82a; }
    goto L_a3f819;
L_a3f819:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xa3f826ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2];  } goto L_a3f808; }
    goto L_a3f828;
L_a3f828:
    goto L_a3f86c;
L_a3f82a:
    ST32((R(9)), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = LDS64((R(4)+0x28ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x8ull));
    R(7) = LDS64((R(4)+0x10ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_a3f84a:
    R(0) = R(10);
    goto L_a3f850;
L_a3f850:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_a3f85a; }
    goto L_a3f855;
L_a3f855:
    rt_ucomi(&F, x2_.f[0], (XLD((R(2)), 4)).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xa3f858ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2];  } goto L_a3f82a; }
    goto L_a3f85a;
L_a3f85a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xa3f86aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2];  } goto L_a3f850; }
    goto L_a3f86c;
L_a3f86c:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a3f8b2; }
    goto L_a3f874;
L_a3f874:
    goto L_a3f880;
L_a3f880:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(9) = (uint32_t)((R(8)+R(10)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)+R(3)), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_a3f8a0; }
    goto L_a3f89b;
L_a3f89b:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_a3f8ae;
L_a3f8a0:
    R(0) = (uint32_t)(0xffffffffull);
    R(10) = (uint32_t)((R(9)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_a3f8ae;
L_a3f8ae:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xa3f8b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2];  } goto L_a3f880; }
    goto L_a3f8b2;
L_a3f8b2:
    R(0) = (uint32_t)((R(10)+0xffffffffffffffffull));
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(11)+0xffffffffffffffffull));
    R(0) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(1) = (uint32_t)R(1); }
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x8ull));
    R(7) = LDS64((R(4)+0x10ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_a3f8e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x2_ = c->x[2];
L_a3f8e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    R(11) = (uint32_t)(LD32((R(1)+0xa8ull)));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LD64((R(1)+0x98ull));
    R(7) = R(9);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3f981; }
    goto L_a3f906;
L_a3f906:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(8) = R(1);
    rt_ucomi(&F, x2_.f[0], (XLD((R(0)+R(3)), 4)).f[0]);
    R(2) = (R(0)+R(3));
    if (CC_BE(&F)) { goto L_a3f962; }
    goto L_a3f917;
L_a3f917:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(2), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_a3f920;
L_a3f920:
    R(0) = (uint32_t)((R(1)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a3f931; }
    goto L_a3f928;
L_a3f928:
    x0_ = XLD((R(2)), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_a3f942; }
    goto L_a3f931;
L_a3f931:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xa3f93eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2];  } goto L_a3f920; }
    goto L_a3f940;
L_a3f940:
    goto L_a3f981;
L_a3f942:
    ST32((R(9)), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = LDS64((R(4)+0x28ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x8ull));
    R(7) = LDS64((R(4)+0x10ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_a3f962:
    R(0) = R(10);
    goto L_a3f965;
L_a3f965:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_a3f96f; }
    goto L_a3f96a;
L_a3f96a:
    rt_ucomi(&F, x2_.f[0], (XLD((R(2)), 4)).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xa3f96dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2];  } goto L_a3f942; }
    goto L_a3f96f;
L_a3f96f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xa3f97full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2];  } goto L_a3f965; }
    goto L_a3f981;
L_a3f981:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a3f9c2; }
    goto L_a3f989;
L_a3f989:
    goto L_a3f990;
L_a3f990:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(9) = (uint32_t)((R(8)+R(10)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)+R(3)), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_a3f9b0; }
    goto L_a3f9ab;
L_a3f9ab:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_a3f9be;
L_a3f9b0:
    R(0) = (uint32_t)(0xffffffffull);
    R(10) = (uint32_t)((R(9)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_a3f9be;
L_a3f9be:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xa3f9c0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2];  } goto L_a3f990; }
    goto L_a3f9c2;
L_a3f9c2:
    R(0) = (uint32_t)((R(10)+0xffffffffffffffffull));
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(11)+0xffffffffffffffffull));
    R(0) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(1) = (uint32_t)R(1); }
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x8ull));
    R(7) = LDS64((R(4)+0x10ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_a3f9f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x2_ = c->x[2];
L_a3f9f0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    R(11) = (uint32_t)(LD32((R(1)+0x88ull)));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LD64((R(1)+0x78ull));
    R(7) = R(9);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_a3fa91; }
    goto L_a3fa13;
L_a3fa13:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(8) = R(1);
    rt_ucomi(&F, x2_.f[0], (XLD((R(0)+R(3)), 4)).f[0]);
    R(2) = (R(0)+R(3));
    if (CC_BE(&F)) { goto L_a3fa72; }
    goto L_a3fa24;
L_a3fa24:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(2), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_a3fa30;
L_a3fa30:
    R(0) = (uint32_t)((R(1)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_a3fa41; }
    goto L_a3fa38;
L_a3fa38:
    x0_ = XLD((R(2)), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_a3fa52; }
    goto L_a3fa41;
L_a3fa41:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xa3fa4eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2];  } goto L_a3fa30; }
    goto L_a3fa50;
L_a3fa50:
    goto L_a3fa91;
L_a3fa52:
    ST32((R(9)), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = LDS64((R(4)+0x28ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x8ull));
    R(7) = LDS64((R(4)+0x10ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_a3fa72:
    R(0) = R(10);
    goto L_a3fa75;
L_a3fa75:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_a3fa7f; }
    goto L_a3fa7a;
L_a3fa7a:
    rt_ucomi(&F, x2_.f[0], (XLD((R(2)), 4)).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xa3fa7dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2];  } goto L_a3fa52; }
    goto L_a3fa7f;
L_a3fa7f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x44ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xa3fa8full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2];  } goto L_a3fa75; }
    goto L_a3fa91;
L_a3fa91:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_a3fad2; }
    goto L_a3fa99;
L_a3fa99:
    goto L_a3faa0;
L_a3faa0:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(9) = (uint32_t)((R(8)+R(10)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x44ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)+R(3)), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_a3fac0; }
    goto L_a3fabb;
L_a3fabb:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_a3face;
L_a3fac0:
    R(0) = (uint32_t)(0xffffffffull);
    R(10) = (uint32_t)((R(9)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_a3face;
L_a3face:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xa3fad0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2];  } goto L_a3faa0; }
    goto L_a3fad2;
L_a3fad2:
    R(0) = (uint32_t)((R(10)+0xffffffffffffffffull));
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(11)+0xffffffffffffffffull));
    R(0) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(1) = (uint32_t)R(1); }
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x8ull));
    R(7) = LDS64((R(4)+0x10ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_a3fb00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_a3fb00:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x8ull), 0x0ull);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x0_, x1_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(1)+0x4ull), x0_, 8);
    x_XORPS(&x0_, x0_);
    x_UNPCKLPS(&x0_, x1_);
    XST((R(1)+0x10ull), x0_, 8);
    x_XORPS(&x0_, x0_);
    x_UNPCKLPS(&x0_, x1_);
    x1_ = XLDS(0x1f6da40ull, 4);
    XST((R(1)+0x1cull), x0_, 8);
    x0_ = x1_;
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(1)+0x2cull), x0_, 8);
    x0_ = x1_;
    STS32((R(4)+0x8ull), 0x0ull);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x8ull), 0x0ull);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x8ull), 0x3eaaaaabull);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    x_UNPCKLPS(&x0_, x1_);
    STS32((R(4)+0x8ull), 0x3eaaaaabull);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    XST((R(1)+0x38ull), x0_, 8);
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    ST32((R(1)), (uint64_t)(uint32_t)R(2));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_a3fba0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_a3fba0:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x_SUBSS(&x1_, XLD((R(1)+0x4ull), 4));
    x4_ = XLD((R(1)+0xcull), 16);
    XSTS((R(4)), x4_, 16);
    x0_ = XLDS((R(4)+0x4ull), 4);
    x2_ = XLDS((R(4)+0x8ull), 4);
    x3_ = XLDS((R(4)+0xcull), 4);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x4_, XLD((R(1)+0x1cull), 4));
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x0_, XLD((R(1)+0x20ull), 4));
    x_MULSS(&x3_, x1_);
    x_ADDSS(&x2_, XLD((R(1)+0x24ull), 4));
    x_MULSS(&x4_, x1_);
    x_ADDSS(&x3_, XLD((R(1)+0x28ull), 4));
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x4_, XLD((R(1)+0x2cull), 4));
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x0_, XLD((R(1)+0x30ull), 4));
    x_MULSS(&x3_, x1_);
    x_ADDSS(&x2_, XLD((R(1)+0x34ull), 4));
    x_MULSS(&x4_, x1_);
    x_ADDSS(&x3_, XLD((R(1)+0x38ull), 4));
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x4_, XLD((R(1)+0x3cull), 4));
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x0_, XLD((R(1)+0x40ull), 4));
    x_MULSS(&x3_, x1_);
    x_ADDSS(&x2_, XLD((R(1)+0x44ull), 4));
    x_SHUFPS(&x4_, x4_, 225);
    x_ADDSS(&x3_, XLD((R(1)+0x48ull), 4));
    memcpy(&x4_, &x0_, 4);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x4_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 39);
    memcpy(&x4_, &x3_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XST((R(8)), x4_, 16);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_a3fc60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_a3fc60:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x4_ = x0_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x6_ = x1_;
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = x0_;
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x_MULSS(&x8_, x4_);
    XSTS((R(4)), x10_, 16);
    x10_ = x3_;
    x9_ = x8_;
    x0_ = x8_;
    x_MULSS(&x9_, x4_);
    x_ADDSS(&x0_, x8_);
    x7_ = x8_;
    x_MULSS(&x7_, XLDS(0x1f6dd90ull, 4));
    x5_ = x9_;
    x3_ = x9_;
    x_SUBSS(&x3_, x0_);
    x_ADDSS(&x5_, x9_);
    x_SUBSS(&x9_, x8_);
    x8_ = XLD((R(0)+0xffffffffffffffc8ull), 16);
    x_ADDSS(&x3_, x4_);
    x1_ = x5_;
    x_SUBSS(&x1_, x7_);
    x_MULSS(&x9_, x10_);
    x10_ = XLDS((R(4)), 16);
    x_SUBSS(&x7_, x5_);
    x_MULSS(&x3_, x2_);
    x_ADDSS(&x1_, XLDS(0x1f6db88ull, 4));
    x_MULSS(&x7_, XLDS((R(4)+0x80ull), 4));
    x_MULSS(&x1_, x6_);
    x6_ = XLD((R(0)+0xffffffffffffffe8ull), 16);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x9_);
    x9_ = XLD((R(0)+0xffffffffffffffb8ull), 16);
    x_ADDSS(&x3_, x7_);
    x7_ = XLD((R(0)+0xffffffffffffffd8ull), 16);
    x0_ = x3_;
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_a3fd20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_a3fd20:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x98ull));
    x3_ = x1_;
    XSTS((R(4)+0x50ull), x6_, 16);
    XSTS((R(4)+0x40ull), x7_, 16);
    x_MULSS(&x3_, x1_);
    XSTS((R(4)+0x30ull), x8_, 16);
    XSTS((R(4)+0x20ull), x9_, 16);
    XSTS((R(4)+0x10ull), x10_, 16);
    x9_ = x3_;
    x_MULSS(&x9_, x1_);
    x0_ = x3_;
    XSTS((R(4)), x11_, 16);
    x_ADDSS(&x0_, x3_);
    x11_ = x3_;
    x_MULSS(&x11_, XLDS(0x1f6dd90ull, 4));
    x7_ = x9_;
    x2_ = x9_;
    x_ADDSS(&x2_, x9_);
    x_SUBSS(&x9_, x3_);
    x_SUBSS(&x7_, x0_);
    x10_ = x2_;
    x_SUBSS(&x10_, x11_);
    x5_ = x9_;
    x_SUBSS(&x11_, x2_);
    x4_ = x9_;
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x10_, XLDS(0x1f6db88ull, 4));
    x8_ = x11_;
    x6_ = x11_;
    x_MULSS(&x8_, XLD((R(0)), 4));
    x0_ = x7_;
    x_MULSS(&x6_, XLD((R(0)+0x4ull), 4));
    x1_ = x7_;
    x_MULSS(&x11_, XLD((R(0)+0x8ull), 4));
    x2_ = x10_;
    R(0) = LDS64((R(4)+0x90ull));
    x_MULSS(&x2_, XLD((R(8)), 4));
    x3_ = x10_;
    x_MULSS(&x10_, XLD((R(8)+0x8ull), 4));
    x_MULSS(&x3_, XLD((R(8)+0x4ull), 4));
    x_MULSS(&x9_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x7_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x5_, XLD((R(0)), 4));
    x_MULSS(&x4_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x10_, x7_);
    R(0) = R(1);
    x_MULSS(&x0_, XLD((R(9)), 4));
    x_MULSS(&x1_, XLD((R(9)+0x4ull), 4));
    x7_ = XLDS((R(4)+0x40ull), 16);
    x_ADDSS(&x10_, x9_);
    x9_ = XLDS((R(4)+0x20ull), 16);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x10_, x11_);
    x11_ = XLDS((R(4)), 16);
    x_ADDSS(&x2_, x5_);
    x_ADDSS(&x3_, x4_);
    XST((R(1)+0x8ull), x10_, 4);
    x10_ = XLDS((R(4)+0x10ull), 16);
    x_ADDSS(&x2_, x8_);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x_ADDSS(&x3_, x6_);
    x6_ = XLDS((R(4)+0x50ull), 16);
    XST((R(1)), x2_, 4);
    XST((R(1)+0x4ull), x3_, 4);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_a3fe70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_a3fe70:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffffb1ull);
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(5)+0x7full));
    x3_ = x1_;
    x_MULSS(&x3_, x1_);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(9)), 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x5_ = x3_;
    x4_ = x3_;
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x_MULSS(&x4_, XLDS(0x1f6dd90ull, 4));
    x0_ = x3_;
    x_ADDSS(&x0_, x3_);
    x_MULSS(&x5_, x1_);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x2_ = x5_;
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x_ADDSS(&x2_, x5_);
    XSTS((R(4)+0x30ull), x13_, 16);
    x8_ = x5_;
    XSTS((R(4)+0x20ull), x14_, 16);
    x_SUBSS(&x5_, x3_);
    XSTS((R(4)+0x10ull), x15_, 16);
    x15_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0x77ull));
    x_SUBSS(&x8_, x0_);
    x9_ = x2_;
    XST((R(5)+0xffffffffffffff97ull), x15_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff9full), 4);
    x_SUBSS(&x9_, x4_);
    x14_ = XLD((R(5)+0xffffffffffffff9bull), 4);
    x_SUBSS(&x4_, x2_);
    x13_ = XLD((R(0)), 16);
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x9_, XLDS(0x1f6db88ull, 4));
    x_MULSS(&x0_, x4_);
    x_MULSS(&x15_, x4_);
    XST((R(5)+0x5full), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffa3ull), 4);
    x_MULSS(&x0_, x4_);
    XST((R(5)+0xffffffffffffff97ull), x13_, 16);
    x10_ = XLD((R(5)+0xffffffffffffff9bull), 4);
    x11_ = XLD((R(5)+0xffffffffffffff9full), 4);
    x12_ = XLD((R(5)+0xffffffffffffffa3ull), 4);
    XST((R(5)+0xffffffffffffff97ull), x7_, 16);
    x6_ = XLD((R(5)+0xffffffffffffffa3ull), 4);
    XST((R(5)+0x7full), x0_, 4);
    x_MULSS(&x7_, x8_);
    x_MULSS(&x6_, x8_);
    x_MULSS(&x10_, x5_);
    x_MULSS(&x11_, x5_);
    x_MULSS(&x12_, x5_);
    x_MULSS(&x14_, x4_);
    x4_ = XLD((R(5)+0xffffffffffffff9bull), 4);
    x_MULSS(&x4_, x8_);
    x_MULSS(&x13_, x5_);
    x5_ = XLD((R(5)+0xffffffffffffff9full), 4);
    x_MULSS(&x5_, x8_);
    x8_ = XLD((R(8)), 16);
    XST((R(5)+0xffffffffffffff97ull), x8_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff9bull), 4);
    x1_ = XLD((R(5)+0xffffffffffffff9full), 4);
    x2_ = XLD((R(5)+0xffffffffffffffa3ull), 4);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x8_, x9_);
    x_MULSS(&x1_, x9_);
    x3_ = x8_;
    x_MULSS(&x2_, x9_);
    x_SHUFPS(&x3_, x3_, 225);
    x_ADDSS(&x8_, x7_);
    memcpy(&x3_, &x0_, 4);
    x_SHUFPS(&x3_, x3_, 198);
    memcpy(&x3_, &x1_, 4);
    x_SHUFPS(&x3_, x3_, 39);
    memcpy(&x3_, &x2_, 4);
    x_SHUFPS(&x3_, x3_, 57);
    XST((R(5)+0xffffffffffffff97ull), x3_, 16);
    XST((R(5)+0xffffffffffffff97ull), x3_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff9bull), 4);
    x_ADDSS(&x0_, x4_);
    x1_ = XLD((R(5)+0xffffffffffffff9full), 4);
    R(11) = (R(11)+0xfffffffffffffff8ull);
    x2_ = XLD((R(5)+0xffffffffffffffa3ull), 4);
    x_ADDSS(&x1_, x5_);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x_ADDSS(&x2_, x6_);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x3_ = x8_;
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x_ADDSS(&x8_, x13_);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    R(0) = R(1);
    x_SHUFPS(&x3_, x3_, 225);
    memcpy(&x3_, &x0_, 4);
    x_SHUFPS(&x3_, x3_, 198);
    memcpy(&x3_, &x1_, 4);
    x_SHUFPS(&x3_, x3_, 39);
    memcpy(&x3_, &x2_, 4);
    x_SHUFPS(&x3_, x3_, 57);
    XST((R(5)+0xffffffffffffff97ull), x3_, 16);
    XST((R(5)+0xffffffffffffff97ull), x3_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff9bull), 4);
    x3_ = x8_;
    x1_ = XLD((R(5)+0xffffffffffffff9full), 4);
    x_ADDSS(&x8_, x15_);
    x2_ = XLD((R(5)+0xffffffffffffffa3ull), 4);
    x_ADDSS(&x0_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x_ADDSS(&x1_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x_ADDSS(&x2_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x15_ = XLDS((R(4)+0x10ull), 16);
    x_SHUFPS(&x8_, x8_, 225);
    x_SHUFPS(&x3_, x3_, 225);
    memcpy(&x3_, &x0_, 4);
    x_SHUFPS(&x3_, x3_, 198);
    memcpy(&x3_, &x1_, 4);
    x_SHUFPS(&x3_, x3_, 39);
    memcpy(&x3_, &x2_, 4);
    x_SHUFPS(&x3_, x3_, 57);
    x2_ = x3_;
    x1_ = x3_;
    x_SHUFPS(&x2_, x2_, 85);
    x0_ = x3_;
    x_ADDSS(&x2_, x14_);
    x_SHUFPS(&x1_, x1_, 170);
    x_ADDSS(&x1_, XLD((R(5)+0x5full), 4));
    x14_ = XLDS((R(4)+0x20ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    x_ADDSS(&x0_, XLD((R(5)+0x7full), 4));
    memcpy(&x8_, &x2_, 4);
    x_SHUFPS(&x8_, x8_, 198);
    memcpy(&x8_, &x1_, 4);
    x_SHUFPS(&x8_, x8_, 39);
    memcpy(&x8_, &x0_, 4);
    x_SHUFPS(&x8_, x8_, 57);
    XST((R(1)), x8_, 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
