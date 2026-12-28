#define LIFTED 1
#include "rt.h"
void F_1a67370(CPU* __restrict);
void F_1a74c80(CPU* __restrict);
void F_1a849a0(CPU* __restrict);
void F_1aa2750(CPU* __restrict);
void F_1aa42a0(CPU* __restrict);
void F_1aaa3b0(CPU* __restrict);
void F_1aad790(CPU* __restrict);
void F_1aad8e0(CPU* __restrict);
void F_1aadcc0(CPU* __restrict);
void F_1aade90(CPU* __restrict);
void F_1ac0570(CPU* __restrict);
void F_1ac0990(CPU* __restrict);
void F_1ac2b30(CPU* __restrict);
void F_1ac3120(CPU* __restrict);
void F_1ac3990(CPU* __restrict);
void F_1ac3d60(CPU* __restrict);
void F_1ac4630(CPU* __restrict);
void F_1ac4af0(CPU* __restrict);
void F_1ac4da0(CPU* __restrict);
void F_1ac4f40(CPU* __restrict);
void F_1ac55e0(CPU* __restrict);
void F_1ac5830(CPU* __restrict);
void F_1ac62a0(CPU* __restrict);
void F_1ac6790(CPU* __restrict);
void F_1ac6b30(CPU* __restrict);
void F_1ac7260(CPU* __restrict);
void F_1ac77c0(CPU* __restrict);
void F_1ac7ab0(CPU* __restrict);
void F_1ac7c50(CPU* __restrict);
void F_1ac9cb0(CPU* __restrict);
void F_1acc560(CPU* __restrict);
void F_1acdb00(CPU* __restrict);
void F_1acf960(CPU* __restrict);
void F_1acfc90(CPU* __restrict);
void F_1ad08c0(CPU* __restrict);
void F_1b2d9b0(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_b67010(CPU* __restrict);

void F_1ac0570(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ac0570:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(7));
    XST((R(0)+0x10ull), x1_, 4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(10) = (R(8)+0x8ull);
    x6_ = XLDS(0x1f6e0e4ull, 4);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(7) = R(9);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(9) = R(8);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x0_ = x1_;
    XSTS((R(4)+0x70ull), x15_, 16);
    R(2) = R(1);
    x_XORPS(&x15_, x15_);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x7_ = x15_;
    x8_ = x15_;
    x9_ = x15_;
    goto L_1ac05d1;
L_1ac05d1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x2_ = x0_;
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(4)+0x38ull);
    R(1) = (R(8)+R(1)*4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ac05eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ac4da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac0981; }
    goto L_1ac05f6;
L_1ac05f6:
    x0_ = XLDS((R(4)+0x38ull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1ac0615; }
    goto L_1ac0601;
L_1ac0601:
    x7_ = XLD((R(10)+0xfffffffffffffff8ull), 4);
    x6_ = x0_;
    x8_ = XLD((R(10)+0xfffffffffffffffcull), 4);
    x9_ = XLD((R(10)), 4);
    goto L_1ac0615;
L_1ac0615:
    x0_ = XLD((R(5)+0x28ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac0625ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac05d1; }
    goto L_1ac0627;
L_1ac0627:
    x3_ = XLD((R(2)+0xcull), 4);
    R(0) = (R(4)+0x40ull);
    x4_ = XLD((R(2)+0x10ull), 4);
    x_SUBSS(&x3_, XLD((R(2)), 4));
    x_SUBSS(&x4_, XLD((R(2)+0x4ull), 4));
    x5_ = XLD((R(2)+0x14ull), 4);
    x_SUBSS(&x5_, XLD((R(2)+0x8ull), 4));
    XSTS((R(4)+0xc0ull), x10_, 16);
    XSTS((R(4)+0xb0ull), x11_, 16);
    x0_ = x3_;
    XSTS((R(4)+0xa0ull), x12_, 16);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x3_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x90ull), x13_, 16);
    XSTS((R(4)+0x80ull), x14_, 16);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x15_).f[0]);
    if (CC_BE(&F)) { goto L_1ac06d2; }
    goto L_1ac0699;
L_1ac0699:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x5_);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    XSTS((R(4)+0x48ull), x2_, 4);
    goto L_1ac06db;
L_1ac06d2:
    STS64((R(4)+0x40ull), R(3));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(3));
    goto L_1ac06db;
L_1ac06db:
    x10_ = XLD((R(0)), 4);
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x11_ = XLD((R(0)+0x4ull), 4);
    x12_ = XLD((R(0)+0x8ull), 4);
    x13_ = XLDS(0x1f6ffe0ull, 4);
    x14_ = XLDS(0x1f6d8a4ull, 4);
    XSTS((R(4)+0x30ull), x10_, 4);
    XSTS((R(4)+0x34ull), x11_, 4);
    XSTS((R(4)+0x38ull), x12_, 4);
    goto L_1ac0720;
L_1ac0720:
    x2_ = XLD((R(8)+0x4ull), 4);
    x3_ = XLD((R(8)), 4);
    x5_ = x2_;
    x1_ = XLD((R(8)+0xfffffffffffffffcull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, x12_);
    x4_ = x1_;
    x_MULSS(&x5_, x11_);
    x_MULSS(&x4_, x12_);
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x3_, x10_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x4_, x2_);
    x0_ = x5_;
    x_ANDPS(&x0_, x13_);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    x_SUBSS(&x3_, x1_);
    if (CC_A(&F)) { goto L_1ac078f; }
    goto L_1ac0771;
L_1ac0771:
    x0_ = x4_;
    x_ANDPS(&x0_, x13_);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_A(&F)) { goto L_1ac078f; }
    goto L_1ac077e;
L_1ac077e:
    x0_ = x3_;
    x_ANDPS(&x0_, x13_);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1ac087c; }
    goto L_1ac078f;
L_1ac078f:
    x2_ = x4_;
    x0_ = x5_;
    x_MULSS(&x2_, x4_);
    x1_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x15_).f[0]);
    if (CC_BE(&F)) { goto L_1ac07f0; }
    goto L_1ac07b2;
L_1ac07b2:
    x_XORPS(&x0_, x0_);
    R(0) = (R(4)+0x40ull);
    x_SQRTSS(&x0_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x3_);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    XSTS((R(4)+0x48ull), x2_, 4);
    goto L_1ac0806;
L_1ac07f0:
    STS64((R(4)+0x4cull), 0x0ull);
    R(0) = (R(4)+0x4cull);
    STS32((R(4)+0x54ull), 0x0ull);
    goto L_1ac0806;
L_1ac0806:
    x10_ = XLD((R(0)), 4);
    R(1) = (R(4)+0x58ull);
    x11_ = XLD((R(0)+0x4ull), 4);
    x12_ = XLD((R(0)+0x8ull), 4);
    R(0) = (R(4)+0x3cull);
    x2_ = XLD((R(5)+0x28ull), 4);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x58ull), x10_, 4);
    XSTS((R(4)+0x5cull), x11_, 4);
    XSTS((R(4)+0x60ull), x12_, 4);
    R(4) -= 8; STS64(R(4), 0x1ac0845ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ac4da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac097d; }
    goto L_1ac084d;
L_1ac084d:
    x0_ = XLDS((R(4)+0x3cull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1ac0867; }
    goto L_1ac0858;
L_1ac0858:
    x6_ = x0_;
    x7_ = x10_;
    x8_ = x11_;
    x9_ = x12_;
    goto L_1ac0867;
L_1ac0867:
    x12_ = XLDS((R(4)+0x38ull), 4);
    x11_ = XLDS((R(4)+0x34ull), 4);
    x10_ = XLDS((R(4)+0x30ull), 4);
    goto L_1ac087c;
L_1ac087c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac0885ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac0720; }
    goto L_1ac088b;
L_1ac088b:
    x0_ = XLDS(0x1f6da9cull, 4);
    x3_ = XLD((R(2)), 4);
    x_ADDSS(&x3_, XLD((R(2)+0xcull), 4));
    x1_ = XLD((R(2)+0x10ull), 4);
    x_ADDSS(&x1_, XLD((R(2)+0x4ull), 4));
    x2_ = XLD((R(2)+0x14ull), 4);
    x_ADDSS(&x2_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x3_, x0_);
    x_MULSS(&x1_, x0_);
    x_SUBSS(&x3_, XLD((R(9)+0x24ull), 4));
    x_MULSS(&x2_, x0_);
    x_SUBSS(&x1_, XLD((R(9)+0x28ull), 4));
    x_SUBSS(&x2_, XLD((R(9)+0x2cull), 4));
    x_MULSS(&x3_, x7_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x2_, x9_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x15_).f[0]);
    if (CC_AE(&F)) { goto L_1ac08fd; }
    goto L_1ac08ea;
L_1ac08ea:
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x7_, x0_);
    x_XORPS(&x8_, x0_);
    x_XORPS(&x9_, x0_);
    goto L_1ac08fd;
L_1ac08fd:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac0906; }
    goto L_1ac0902;
L_1ac0902:
    XST((R(7)), x6_, 4);
    goto L_1ac0906;
L_1ac0906:
    R(0) = LD64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac091f; }
    goto L_1ac090f;
L_1ac090f:
    XST((R(0)), x7_, 4);
    XST((R(0)+0x4ull), x8_, 4);
    XST((R(0)+0x8ull), x9_, 4);
    goto L_1ac091f;
L_1ac091f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ac0921;
L_1ac0921:
    x13_ = XLDS((R(4)+0x90ull), 16);
    x12_ = XLDS((R(4)+0xa0ull), 16);
    x11_ = XLDS((R(4)+0xb0ull), 16);
    x10_ = XLDS((R(4)+0xc0ull), 16);
    x14_ = XLDS((R(4)+0x80ull), 16);
    goto L_1ac094e;
L_1ac094e:
    x15_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x110ull);
    R(3) = LD64((R(11)+0x10ull));
    R(7) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1ac097d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac097full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac0921;
L_1ac0981:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac0983ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac094e;
}

void F_1ac0990(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ac0990:
    STS64((R(4)+0x20ull), R(9));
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
    { uint64_t a_ = R(4), b_ = 0x4a8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0xb0ull);
    R(6) = LDS64((R(5)+0x460ull));
    R(14) = R(2);
    R(7) = LDS64((R(5)+0x468ull));
    R(13) = R(1);
    XSTS((R(5)+0x3e0ull), x6_, 16);
    XSTS((R(5)+0x3d0ull), x7_, 16);
    x1_ = XLD((R(6)+0x8ull), 4);
    x0_ = XLD((R(6)+0x4ull), 4);
    x3_ = x1_;
    x7_ = XLD((R(6)), 4);
    x_ADDSS(&x3_, x1_);
    x2_ = XLD((R(6)+0xcull), 4);
    x6_ = x7_;
    XSTS((R(5)+0x3c0ull), x8_, 16);
    x_ADDSS(&x6_, x7_);
    XSTS((R(5)+0x3b0ull), x9_, 16);
    XSTS((R(5)+0x3a0ull), x10_, 16);
    XSTS((R(5)+0x390ull), x11_, 16);
    x4_ = x3_;
    XSTS((R(5)+0x380ull), x12_, 16);
    x12_ = x0_;
    x_ADDSS(&x12_, x0_);
    XSTS((R(5)+0x370ull), x13_, 16);
    XSTS((R(5)+0x360ull), x14_, 16);
    XSTS((R(5)+0x350ull), x15_, 16);
    x5_ = x6_;
    x_MULSS(&x4_, x1_);
    x10_ = x6_;
    x13_ = XLDS(0x1f6db88ull, 4);
    x11_ = x12_;
    x_MULSS(&x10_, x0_);
    x8_ = x12_;
    x_MULSS(&x8_, x0_);
    x9_ = x13_;
    x_MULSS(&x5_, x1_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x9_, x8_);
    x_MULSS(&x11_, x1_);
    x_MULSS(&x3_, x2_);
    x_MULSS(&x12_, x2_);
    x_SUBSS(&x9_, x4_);
    x_MULSS(&x7_, x6_);
    x14_ = x11_;
    x_SUBSS(&x11_, x0_);
    x1_ = x3_;
    x_ADDSS(&x1_, x10_);
    XSTS((R(5)+0x440ull), x9_, 4);
    x_ADDSS(&x14_, x0_);
    XSTS((R(5)+0x28ull), x9_, 4);
    x0_ = XLD((R(6)+0x10ull), 4);
    x_SUBSS(&x10_, x3_);
    XSTS((R(5)+0x4cull), x0_, 4);
    x2_ = x5_;
    x0_ = XLD((R(6)+0x14ull), 4);
    x_SUBSS(&x2_, x12_);
    XSTS((R(5)+0x18ull), x1_, 4);
    x_ADDSS(&x12_, x5_);
    XSTS((R(5)+0x2cull), x1_, 4);
    x1_ = x13_;
    x_SUBSS(&x1_, x7_);
    XSTS((R(5)+0x50ull), x0_, 4);
    x0_ = XLD((R(6)+0x18ull), 4);
    x7_ = XLD((R(7)), 4);
    XSTS((R(5)+0x54ull), x0_, 4);
    x0_ = XLD((R(7)+0x4ull), 4);
    x13_ = x1_;
    XSTS((R(5)+0x8ull), x2_, 4);
    x_SUBSS(&x1_, x8_);
    XSTS((R(5)+0x30ull), x2_, 4);
    x_SUBSS(&x13_, x4_);
    XSTS((R(5)+0xcull), x10_, 4);
    XSTS((R(5)+0x34ull), x10_, 4);
    XSTS((R(5)+0x3cull), x14_, 4);
    XSTS((R(5)), x12_, 4);
    XSTS((R(5)+0x4ull), x11_, 4);
    XSTS((R(5)+0x38ull), x13_, 4);
    XSTS((R(5)+0x1cull), x1_, 4);
    XSTS((R(5)+0x40ull), x12_, 4);
    XSTS((R(5)+0x44ull), x11_, 4);
    XSTS((R(5)+0x48ull), x1_, 4);
    x1_ = XLD((R(7)+0x8ull), 4);
    x9_ = x0_;
    x2_ = XLD((R(7)+0xcull), 4);
    x_ADDSS(&x9_, x0_);
    x3_ = x1_;
    x6_ = x7_;
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x6_, x7_);
    x8_ = x9_;
    x15_ = x9_;
    x_MULSS(&x15_, x1_);
    x_MULSS(&x8_, x0_);
    x4_ = x3_;
    x_MULSS(&x4_, x1_);
    x5_ = x6_;
    x_MULSS(&x5_, x1_);
    x12_ = x6_;
    x_MULSS(&x12_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x10_ = x5_;
    x_MULSS(&x9_, x2_);
    x_MULSS(&x3_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x6_, x7_);
    x11_ = x2_;
    XSTS((R(5)+0x20ull), x9_, 4);
    x_SUBSS(&x11_, x8_);
    x1_ = XLDS((R(5)+0x20ull), 4);
    x7_ = x2_;
    x2_ = XLD((R(7)+0x10ull), 4);
    x_SUBSS(&x10_, x1_);
    x_ADDSS(&x1_, x5_);
    XSTS((R(5)+0x9cull), x2_, 4);
    x5_ = XLD((R(7)+0x18ull), 4);
    x_SUBSS(&x7_, x6_);
    x_SUBSS(&x11_, x4_);
    XSTS((R(5)+0xa4ull), x5_, 4);
    x9_ = x3_;
    x_ADDSS(&x9_, x12_);
    XSTS((R(5)+0x14ull), x10_, 4);
    XSTS((R(5)+0x20ull), x1_, 4);
    x_SUBSS(&x12_, x3_);
    x3_ = XLD((R(7)+0x14ull), 4);
    x6_ = x7_;
    XSTS((R(5)+0x90ull), x1_, 4);
    x_SUBSS(&x6_, x4_);
    x1_ = XLDS((R(5)), 4);
    x_SUBSS(&x7_, x8_);
    x8_ = XLDS((R(5)+0x1cull), 4);
    x4_ = x15_;
    x_ADDSS(&x4_, x0_);
    XSTS((R(5)+0x78ull), x11_, 4);
    x_SUBSS(&x15_, x0_);
    XSTS((R(5)+0x7cull), x9_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x8_, x0_);
    XSTS((R(5)), x1_, 4);
    x1_ = XLDS((R(5)+0x4ull), 4);
    x_MULSS(&x1_, x0_);
    x0_ = XLDS((R(5)+0xcull), 4);
    XSTS((R(5)+0x80ull), x10_, 4);
    XSTS((R(5)+0x4ull), x1_, 4);
    x1_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x13_, x1_);
    x_MULSS(&x14_, x1_);
    x1_ = XLDS((R(5)+0x440ull), 4);
    XSTS((R(5)+0xcull), x0_, 4);
    x0_ = XLD((R(1)), 4);
    x_MULSS(&x1_, x0_);
    XSTS((R(5)+0x84ull), x12_, 4);
    XSTS((R(5)+0x88ull), x6_, 4);
    XSTS((R(5)+0x440ull), x1_, 4);
    x1_ = XLDS((R(5)+0x18ull), 4);
    x_MULSS(&x1_, x0_);
    XSTS((R(5)+0x8cull), x4_, 4);
    XSTS((R(5)+0x94ull), x15_, 4);
    XSTS((R(5)+0x98ull), x7_, 4);
    XSTS((R(5)+0xa0ull), x3_, 4);
    x10_ = XLDS((R(5)+0x8ull), 4);
    x_ADDSS(&x1_, x13_);
    x13_ = XLD((R(6)+0x10ull), 4);
    R(0) = (R(5)+0x440ull);
    R(3) = LDS64((R(5)+0x470ull));
    R(8) = (R(5)+0x28ull);
    R(15) = LDS64((R(5)+0x480ull));
    x_MULSS(&x10_, x0_);
    R(9) = R(15);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x1cull);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0x8ull), x10_, 4);
    x10_ = XLDS((R(5)+0x440ull), 4);
    x_ADDSS(&x10_, XLDS((R(5)+0xcull), 4));
    x0_ = XLDS((R(5)+0x8ull), 4);
    x_ADDSS(&x0_, x14_);
    x14_ = XLDS((R(5)), 4);
    x_ADDSS(&x14_, x10_);
    x10_ = XLDS((R(5)+0x4ull), 4);
    x_ADDSS(&x10_, x1_);
    x1_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x12_, x1_);
    x0_ = XLD((R(6)+0x18ull), 4);
    x_ADDSS(&x13_, x14_);
    x_MULSS(&x6_, x1_);
    x14_ = XLD((R(6)+0x14ull), 4);
    x_ADDSS(&x0_, x8_);
    x8_ = XLDS((R(5)+0x20ull), 4);
    x_ADDSS(&x14_, x10_);
    x10_ = XLDS((R(5)+0x14ull), 4);
    x_MULSS(&x4_, x1_);
    XSTS((R(5)+0x440ull), x0_, 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x15_, x0_);
    x0_ = XLD((R(2)), 4);
    R(2) = (R(5)+0x60ull);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x10_, x0_);
    x_ADDSS(&x11_, x12_);
    x_ADDSS(&x9_, x6_);
    x_ADDSS(&x10_, x4_);
    x_ADDSS(&x8_, x11_);
    x_ADDSS(&x15_, x9_);
    x_ADDSS(&x7_, x10_);
    x_ADDSS(&x2_, x8_);
    x_ADDSS(&x3_, x15_);
    x_ADDSS(&x5_, x7_);
    x7_ = XLD((R(3)), 4);
    x_SUBSS(&x2_, x13_);
    x_SUBSS(&x3_, x14_);
    x_SUBSS(&x5_, XLDS((R(5)+0x440ull), 4));
    XSTS((R(5)+0x60ull), x2_, 4);
    XSTS((R(5)+0x64ull), x3_, 4);
    XSTS((R(5)+0x68ull), x5_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(1)+0x58ull)); R(4) -= 8; STS64(R(4), 0x1ac0e31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(12) = LDS64((R(5)+0x488ull));
    R(0) = (R(5)+0x14ull);
    x6_ = XLDS((R(5)+0x440ull), 4);
    R(8) = (R(5)+0x78ull);
    x8_ = XLDS((R(5)+0x1cull), 4);
    R(2) = (R(5)+0x60ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = R(12);
    R(0) = (R(5)+0x18ull);
    R(1) = R(14);
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(14)+0x58ull)); R(4) -= 8; STS64(R(4), 0x1ac0e6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x2_ = XLDS((R(5)+0x18ull), 4);
    x0_ = x6_;
    x_ADDSS(&x0_, x7_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1ac2ac3; }
    goto L_1ac0e7f;
L_1ac0e7f:
    x1_ = XLDS((R(5)+0x14ull), 4);
    x0_ = x1_;
    x_ADDSS(&x0_, x7_);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1ac2ac3; }
    goto L_1ac0e95;
L_1ac0e95:
    x7_ = XLD((R(7)+0xcull), 4);
    x_SUBSS(&x1_, x8_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_SUBSS(&x6_, x2_);
    x11_ = XLD((R(7)), 4);
    R(2) = (R(5)+0xe0ull);
    x8_ = XLD((R(7)+0x4ull), 4);
    R(1) = (R(5)+0xb0ull);
    x9_ = XLD((R(7)+0x8ull), 4);
    x3_ = x7_;
    x12_ = XLDS(0x1f70010ull, 4);
    R(8) = R(6);
    x5_ = XLD((R(6)+0x10ull), 4);
    x_MINSS(&x6_, x1_);
    x4_ = XLD((R(6)+0x14ull), 4);
    x_XORPS(&x11_, x12_);
    x_SUBSS(&x5_, XLD((R(7)+0x10ull), 4));
    x_SUBSS(&x4_, XLD((R(7)+0x14ull), 4));
    x_XORPS(&x8_, x12_);
    XSTS((R(5)+0xb0ull), x11_, 4);
    x_XORPS(&x9_, x12_);
    x_MULSS(&x3_, x7_);
    x1_ = x9_;
    XSTS((R(5)+0x20ull), x6_, 4);
    x6_ = XLD((R(6)+0x18ull), 4);
    x2_ = x8_;
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_SUBSS(&x6_, XLD((R(7)+0x18ull), 4));
    x_MULSS(&x5_, x0_);
    x10_ = x8_;
    x_MULSS(&x4_, x0_);
    x_MULSS(&x6_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x10_, x6_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x2_, x4_);
    XSTS((R(5)+0xb4ull), x8_, 4);
    XSTS((R(5)+0xb8ull), x9_, 4);
    x_ADDSS(&x2_, x0_);
    XSTS((R(5)+0xbcull), x7_, 4);
    x0_ = x9_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    x1_ = x11_;
    x_SUBSS(&x10_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x10_, x7_);
    x_ADDSS(&x10_, x0_);
    x0_ = x11_;
    x_MULSS(&x11_, x4_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x10_, x1_);
    x1_ = x8_;
    x_MULSS(&x8_, x5_);
    x_MULSS(&x1_, x2_);
    XSTS((R(5)+0x1cull), x10_, 4);
    x_SUBSS(&x11_, x8_);
    x10_ = x9_;
    x_MULSS(&x9_, x2_);
    x_MULSS(&x10_, x5_);
    x_MULSS(&x11_, x7_);
    x_SUBSS(&x10_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x10_, x7_);
    x_ADDSS(&x11_, x3_);
    x_ADDSS(&x10_, x0_);
    x_ADDSS(&x11_, x9_);
    x_ADDSS(&x10_, x1_);
    XSTS((R(5)+0x14ull), x11_, 4);
    XSTS((R(5)+0x18ull), x10_, 4);
    R(4) -= 8; STS64(R(4), 0x1ac100dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(0)+0x8ull), 4);
    x14_ = XLD((R(0)), 4);
    x15_ = XLD((R(0)+0x4ull), 4);
    x13_ = XLD((R(0)+0xcull), 4);
    XSTS((R(5)+0x440ull), x3_, 4);
    x7_ = XLD((R(6)+0xcull), 4);
    R(2) = (R(5)+0xe0ull);
    x0_ = XLDS(0x1f6dca8ull, 4);
    R(1) = (R(5)+0xb0ull);
    x11_ = XLD((R(6)), 4);
    x3_ = x7_;
    x8_ = XLD((R(6)+0x4ull), 4);
    x_XORPS(&x11_, x12_);
    x9_ = XLD((R(6)+0x8ull), 4);
    x_XORPS(&x8_, x12_);
    x5_ = XLD((R(7)+0x10ull), 4);
    x_XORPS(&x9_, x12_);
    x4_ = XLD((R(7)+0x14ull), 4);
    x1_ = x9_;
    x_SUBSS(&x5_, XLD((R(6)+0x10ull), 4));
    x_SUBSS(&x4_, XLD((R(6)+0x14ull), 4));
    x6_ = XLD((R(7)+0x18ull), 4);
    x2_ = x8_;
    x_SUBSS(&x6_, XLD((R(6)+0x18ull), 4));
    XSTS((R(5)+0xb0ull), x11_, 4);
    x10_ = x8_;
    x_MULSS(&x5_, x0_);
    R(8) = R(7);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x6_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x10_, x6_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    XSTS((R(5)+0xb4ull), x8_, 4);
    x_ADDSS(&x2_, x0_);
    XSTS((R(5)+0xb8ull), x9_, 4);
    x0_ = x9_;
    XSTS((R(5)+0xbcull), x7_, 4);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    x1_ = x11_;
    x_SUBSS(&x10_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x10_, x7_);
    x_ADDSS(&x10_, x0_);
    x0_ = x11_;
    x_MULSS(&x11_, x4_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x10_, x1_);
    x1_ = x8_;
    x_MULSS(&x8_, x5_);
    x_MULSS(&x1_, x2_);
    XSTS((R(5)+0x74ull), x10_, 4);
    x_SUBSS(&x11_, x8_);
    x10_ = x9_;
    x_MULSS(&x9_, x2_);
    x_MULSS(&x10_, x5_);
    x_MULSS(&x11_, x7_);
    x_SUBSS(&x10_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x10_, x7_);
    x_ADDSS(&x11_, x3_);
    x_ADDSS(&x10_, x0_);
    x_ADDSS(&x11_, x9_);
    x_ADDSS(&x10_, x1_);
    XSTS((R(5)+0x10ull), x11_, 4);
    XSTS((R(5)+0x70ull), x10_, 4);
    R(4) -= 8; STS64(R(4), 0x1ac1188ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = (uint32_t)(0x7fffull);
    x7_ = x14_;
    STS32((R(5)+0x8ull), (uint64_t)(uint32_t)R(7));
    x_ADDSS(&x7_, x14_);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS32((R(5)+0xcull), (uint64_t)(uint32_t)R(7));
    x10_ = XLD((R(0)), 4);
    x11_ = XLD((R(0)+0x4ull), 4);
    x12_ = XLD((R(0)+0x8ull), 4);
    x9_ = XLD((R(0)+0xcull), 4);
    x2_ = XLDS((R(5)+0x440ull), 4);
    x0_ = x15_;
    x_ADDSS(&x0_, x15_);
    x_MULSS(&x14_, x7_);
    x5_ = x2_;
    x1_ = x2_;
    x_ADDSS(&x1_, x2_);
    x_MULSS(&x5_, x7_);
    x3_ = x2_;
    x8_ = x15_;
    x_MULSS(&x2_, x0_);
    x6_ = x13_;
    x_MULSS(&x8_, x0_);
    x4_ = x13_;
    x_MULSS(&x3_, x1_);
    x_MULSS(&x4_, x0_);
    x0_ = x5_;
    XSTS((R(5)+0x440ull), x2_, 4);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x0_, x4_);
    x_MULSS(&x13_, x1_);
    x_SUBSS(&x2_, x8_);
    x_MULSS(&x6_, x7_);
    x_MULSS(&x15_, x7_);
    x_ADDSS(&x4_, x5_);
    XSTS((R(5)+0x2b8ull), x0_, 4);
    x1_ = x13_;
    x_SUBSS(&x2_, x3_);
    x5_ = x12_;
    x_ADDSS(&x1_, x15_);
    x7_ = x10_;
    x_ADDSS(&x7_, x10_);
    XSTS((R(5)+0x2c8ull), x4_, 4);
    x4_ = x9_;
    x_SUBSS(&x15_, x13_);
    XSTS((R(5)+0x2b0ull), x2_, 4);
    x2_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(5)+0x2b4ull), x1_, 4);
    x_SUBSS(&x2_, x14_);
    x14_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x5_, x7_);
    XSTS((R(5)+0x2bcull), x15_, 4);
    x1_ = x2_;
    x_SUBSS(&x2_, x8_);
    x_SUBSS(&x1_, x3_);
    x8_ = x11_;
    x3_ = XLDS((R(5)+0x440ull), 4);
    x0_ = x3_;
    x_SUBSS(&x3_, x6_);
    x_ADDSS(&x0_, x6_);
    x6_ = x9_;
    XSTS((R(5)+0x2d0ull), x2_, 4);
    x2_ = x14_;
    XSTS((R(5)+0x2c0ull), x1_, 4);
    x1_ = XLDS((R(5)+0x14ull), 4);
    XSTS((R(5)+0x2dcull), x1_, 4);
    x1_ = x12_;
    XSTS((R(5)+0x2c4ull), x0_, 4);
    x_ADDSS(&x1_, x12_);
    x0_ = XLDS((R(5)+0x1cull), 4);
    XSTS((R(5)+0x2d4ull), x0_, 4);
    x0_ = XLDS((R(5)+0x18ull), 4);
    XSTS((R(5)+0x2d8ull), x0_, 4);
    x0_ = x11_;
    x_ADDSS(&x0_, x11_);
    XSTS((R(5)+0x2ccull), x3_, 4);
    x3_ = x12_;
    x_MULSS(&x9_, x1_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x8_, x0_);
    x1_ = x9_;
    x_MULSS(&x4_, x0_);
    x_MULSS(&x12_, x0_);
    x_SUBSS(&x2_, x8_);
    x_MULSS(&x11_, x7_);
    x0_ = x5_;
    x_MULSS(&x6_, x7_);
    x_SUBSS(&x0_, x4_);
    x_SUBSS(&x2_, x3_);
    x_ADDSS(&x1_, x11_);
    XSTS((R(5)+0x278ull), x2_, 4);
    XSTS((R(5)+0x280ull), x0_, 4);
    x_SUBSS(&x11_, x9_);
    x0_ = x12_;
    XSTS((R(5)+0x27cull), x1_, 4);
    x_ADDSS(&x0_, x6_);
    x_MULSS(&x10_, x7_);
    R(0) = (uint32_t)(0x1ull);
    x2_ = x14_;
    x_ADDSS(&x4_, x5_);
    x_SUBSS(&x12_, x6_);
    STS32((R(5)+0x1cull), (uint64_t)(uint32_t)R(0));
    x_SUBSS(&x2_, x10_);
    XSTS((R(5)+0x284ull), x11_, 4);
    XSTS((R(5)+0x28cull), x0_, 4);
    x0_ = XLDS((R(5)+0x74ull), 4);
    XSTS((R(5)+0x29cull), x0_, 4);
    x0_ = XLDS((R(5)+0x70ull), 4);
    x1_ = x2_;
    XSTS((R(5)+0x290ull), x4_, 4);
    x_SUBSS(&x1_, x3_);
    XSTS((R(5)+0x294ull), x12_, 4);
    x_SUBSS(&x2_, x8_);
    XSTS((R(5)+0x2a0ull), x0_, 4);
    XSTS((R(5)+0x288ull), x1_, 4);
    x1_ = XLDS((R(5)+0x10ull), 4);
    XSTS((R(5)+0x2a4ull), x1_, 4);
    XSTS((R(5)+0x298ull), x2_, 4);
    goto L_1ac13f7;
L_1ac13f7:
    x_XORPS(&x13_, x13_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac1716; }
    goto L_1ac1403;
L_1ac1403:
    x6_ = XLDS((R(5)+0x64ull), 4);
    R(0) = (R(5)+0x168ull);
    x4_ = XLDS((R(5)+0x60ull), 4);
    R(9) = (R(5)+0x78ull);
    x5_ = XLDS((R(5)+0x68ull), 4);
    R(8) = (R(5)+0x28ull);
    x2_ = XLDS((R(5)+0x2cull), 4);
    R(2) = R(14);
    x0_ = XLDS((R(5)+0x28ull), 4);
    R(1) = R(13);
    x1_ = XLDS((R(5)+0x30ull), 4);
    x12_ = XLDS(0x1f70010ull, 4);
    x8_ = XLD((R(3)+0x8ull), 4);
    x9_ = XLD((R(3)), 4);
    x3_ = XLDS((R(5)+0x44ull), 4);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0x70ull);
    XSTS((R(4)+0x68ull), x8_, 4);
    x_MULSS(&x2_, x6_);
    STS32((R(5)+0x440ull), 0x7f7fffffull);
    XSTS((R(4)+0x60ull), x9_, 4);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0x198ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x440ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x178ull);
    x_MULSS(&x0_, x4_);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x2e8ull);
    x_MULSS(&x1_, x5_);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x278ull);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, x6_);
    STS64((R(4)+0x30ull), R(0));
    x0_ = XLDS((R(5)+0x34ull), 4);
    x_MULSS(&x0_, x4_);
    STS64((R(4)+0x28ull), R(12));
    x_ADDSS(&x2_, x1_);
    STS32((R(5)+0x10ull), 0x7f7fffffull);
    x1_ = XLDS((R(5)+0x3cull), 4);
    x_MULSS(&x1_, x5_);
    STS64((R(4)+0x20ull), R(15));
    XSTS((R(5)+0x178ull), x2_, 4);
    x2_ = XLDS((R(5)+0x38ull), 4);
    x_MULSS(&x2_, x6_);
    x_XORPS(&x6_, x12_);
    XSTS((R(5)+0x16cull), x6_, 4);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(5)+0x40ull), 4);
    x_MULSS(&x0_, x4_);
    x_XORPS(&x4_, x12_);
    XSTS((R(5)+0x168ull), x4_, 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(5)+0x48ull), 4);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x3_, x0_);
    x_XORPS(&x5_, x12_);
    XSTS((R(5)+0x170ull), x5_, 4);
    XSTS((R(5)+0x17cull), x2_, 4);
    x_ADDSS(&x3_, x1_);
    XSTS((R(5)+0x180ull), x3_, 4);
    R(4) -= 8; STS64(R(4), 0x1ac1558ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ac4f40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac2ac3; }
    goto L_1ac1560;
L_1ac1560:
    x5_ = XLDS((R(5)+0x60ull), 4);
    R(0) = (R(5)+0x60ull);
    x4_ = XLDS((R(5)+0x64ull), 4);
    R(9) = (R(5)+0x28ull);
    x3_ = XLDS((R(5)+0x68ull), 4);
    R(8) = (R(5)+0x78ull);
    x0_ = XLDS((R(5)+0x7cull), 4);
    R(2) = R(13);
    x1_ = XLDS((R(5)+0x80ull), 4);
    R(1) = R(14);
    x7_ = XLDS((R(5)+0x78ull), 4);
    x6_ = XLDS((R(5)+0x88ull), 4);
    x2_ = XLDS((R(5)+0x90ull), 4);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0x74ull);
    XSTS((R(4)+0x68ull), x8_, 4);
    XSTS((R(4)+0x60ull), x9_, 4);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0x1a8ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x10ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x188ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x2e8ull);
    x_MULSS(&x0_, x4_);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x2b0ull);
    x_MULSS(&x1_, x3_);
    STS64((R(4)+0x30ull), R(0));
    x_MULSS(&x7_, x5_);
    STS64((R(4)+0x28ull), R(15));
    x_MULSS(&x6_, x4_);
    STS64((R(4)+0x20ull), R(12));
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x2_, x5_);
    x0_ = XLDS((R(5)+0x84ull), 4);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x7_, x1_);
    x1_ = XLDS((R(5)+0x8cull), 4);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x6_, x0_);
    x0_ = XLDS((R(5)+0x94ull), 4);
    x_MULSS(&x0_, x4_);
    x_XORPS(&x7_, x12_);
    XSTS((R(5)+0x188ull), x7_, 4);
    x_ADDSS(&x6_, x1_);
    x1_ = XLDS((R(5)+0x98ull), 4);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x3_);
    x_XORPS(&x6_, x12_);
    x_ADDSS(&x2_, x1_);
    XSTS((R(5)+0x18cull), x6_, 4);
    x_XORPS(&x2_, x12_);
    XSTS((R(5)+0x190ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x1ac1687ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ac4f40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac2ac3; }
    goto L_1ac168f;
L_1ac168f:
    x11_ = XLDS((R(5)+0x440ull), 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLDS((R(5)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    STS32((R(5)+0xc0ull), (uint64_t)(uint32_t)R(0));
    x8_ = XLDS((R(5)+0x198ull), 4);
    x9_ = XLDS((R(5)+0x19cull), 4);
    x10_ = XLDS((R(5)+0x1a0ull), 4);
    if (CC_AE(&F)) { goto L_1ac16f0; }
    goto L_1ac16c6;
L_1ac16c6:
    x8_ = XLDS((R(5)+0x1a8ull), 4);
    R(0) = (uint32_t)(0x1ull);
    x9_ = XLDS((R(5)+0x1acull), 4);
    x11_ = x0_;
    x10_ = XLDS((R(5)+0x1b0ull), 4);
    STS32((R(5)+0xc0ull), (uint64_t)(uint32_t)R(0));
    goto L_1ac16f0;
L_1ac16f0:
    XSTS((R(5)+0x20ull), x11_, 4);
    XSTS((R(5)+0xc8ull), x8_, 4);
    XSTS((R(5)+0xccull), x9_, 4);
    XSTS((R(5)+0xd0ull), x10_, 4);
    goto L_1ac17f2;
L_1ac1716:
    x0_ = XLD((R(3)+0x8ull), 4);
    R(0) = (R(5)+0xc0ull);
    x1_ = XLD((R(3)), 4);
    R(9) = R(14);
    R(2) = LDS64((R(5)+0x458ull));
    R(8) = R(13);
    R(1) = LDS64((R(5)+0x450ull));
    XSTS((R(4)+0x88ull), x0_, 4);
    XSTS((R(4)+0x80ull), x1_, 4);
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0xc8ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0x20ull);
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0x74ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0x70ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x278ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x2b0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x78ull);
    STS64((R(4)+0x38ull), R(12));
    STS64((R(4)+0x30ull), R(15));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x28ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ac17baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ac5830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac2ac3; }
    goto L_1ac17c2;
L_1ac17c2:
    x11_ = XLDS((R(5)+0x20ull), 4);
    x10_ = XLDS((R(5)+0xd0ull), 4);
    x9_ = XLDS((R(5)+0xccull), 4);
    x8_ = XLDS((R(5)+0xc8ull), 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xc0ull)));
    x12_ = XLDS(0x1f70010ull, 4);
    goto L_1ac17f2;
L_1ac17f2:
    x2_ = x9_;
    x0_ = x8_;
    x_MULSS(&x2_, XLDS((R(5)+0x64ull), 4));
    x1_ = x10_;
    x_MULSS(&x0_, XLDS((R(5)+0x60ull), 4));
    x_MULSS(&x1_, XLDS((R(5)+0x68ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x13_).f[0]);
    if (CC_AE(&F)) { goto L_1ac1842; }
    goto L_1ac181b;
L_1ac181b:
    x_XORPS(&x8_, x12_);
    x_XORPS(&x9_, x12_);
    x_XORPS(&x10_, x12_);
    XSTS((R(5)+0xc8ull), x8_, 4);
    XSTS((R(5)+0xccull), x9_, 4);
    XSTS((R(5)+0xd0ull), x10_, 4);
    goto L_1ac1842;
L_1ac1842:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ac190a; }
    goto L_1ac184a;
L_1ac184a:
    x2_ = XLDS((R(5)+0x78ull), 4);
    R(8) = (R(5)+0x1b8ull);
    x0_ = XLDS((R(5)+0x7cull), 4);
    x5_ = x8_;
    x1_ = XLDS((R(5)+0x80ull), 4);
    x_XORPS(&x5_, x12_);
    x3_ = XLDS((R(5)+0x88ull), 4);
    x4_ = x9_;
    R(7) = (uint32_t)(LDS32((R(5)+0x70ull)));
    x_XORPS(&x4_, x12_);
    x_MULSS(&x2_, x5_);
    x6_ = x10_;
    STS32((R(5)+0x8ull), (uint64_t)(uint32_t)R(7));
    x_MULSS(&x0_, x4_);
    x_XORPS(&x6_, x12_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, x4_);
    x0_ = XLDS((R(5)+0x84ull), 4);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(5)+0x8cull), 4);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x94ull), 4);
    x_MULSS(&x0_, x4_);
    XSTS((R(5)+0x1b8ull), x2_, 4);
    x2_ = XLDS((R(5)+0x90ull), 4);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x2_, x5_);
    x1_ = XLDS((R(5)+0x98ull), 4);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(5)+0x1bcull), x3_, 4);
    x_ADDSS(&x2_, x1_);
    XSTS((R(5)+0x1c0ull), x2_, 4);
    goto L_1ac1b1c;
L_1ac190a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ac19be; }
    goto L_1ac1913;
L_1ac1913:
    x2_ = XLDS((R(5)+0x2cull), 4);
    R(8) = (R(5)+0x1c4ull);
    x0_ = XLDS((R(5)+0x28ull), 4);
    R(2) = R(15);
    x1_ = XLDS((R(5)+0x30ull), 4);
    R(1) = R(13);
    x3_ = XLDS((R(5)+0x38ull), 4);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, x9_);
    x0_ = XLDS((R(5)+0x34ull), 4);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(5)+0x3cull), 4);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x40ull), 4);
    x_MULSS(&x0_, x8_);
    XSTS((R(5)+0x1c4ull), x2_, 4);
    x2_ = XLDS((R(5)+0x44ull), 4);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x2_, x9_);
    x1_ = XLDS((R(5)+0x48ull), 4);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(5)+0x1c8ull), x3_, 4);
    x_ADDSS(&x2_, x1_);
    XSTS((R(5)+0x1ccull), x2_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(13)+0x60ull)); R(4) -= 8; STS64(R(4), 0x1ac19aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(6) = (uint32_t)(LDS32((R(5)+0x74ull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x8ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0xcull), (uint64_t)(uint32_t)R(6));
    goto L_1ac1b2b;
L_1ac19be:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ac1b2b; }
    goto L_1ac19c7;
L_1ac19c7:
    x2_ = XLDS((R(5)+0x2cull), 4);
    R(8) = (R(5)+0x1d0ull);
    x0_ = XLDS((R(5)+0x28ull), 4);
    R(2) = R(15);
    x1_ = XLDS((R(5)+0x30ull), 4);
    R(1) = R(13);
    x3_ = XLDS((R(5)+0x38ull), 4);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, x9_);
    x0_ = XLDS((R(5)+0x34ull), 4);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(5)+0x3cull), 4);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x40ull), 4);
    x_MULSS(&x0_, x8_);
    XSTS((R(5)+0x1d0ull), x2_, 4);
    x2_ = XLDS((R(5)+0x44ull), 4);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x2_, x9_);
    x1_ = XLDS((R(5)+0x48ull), 4);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(5)+0x1d4ull), x3_, 4);
    x_ADDSS(&x2_, x1_);
    XSTS((R(5)+0x1d8ull), x2_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(13)+0x60ull)); R(4) -= 8; STS64(R(4), 0x1ac1a62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x2_ = XLDS((R(5)+0x78ull), 4);
    R(8) = (R(5)+0x1dcull);
    x0_ = XLDS((R(5)+0x7cull), 4);
    x5_ = x8_;
    x1_ = XLDS((R(5)+0x80ull), 4);
    x_XORPS(&x5_, x12_);
    x3_ = XLDS((R(5)+0x88ull), 4);
    x4_ = x9_;
    x_MULSS(&x2_, x5_);
    x_XORPS(&x4_, x12_);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x8ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x0_, x4_);
    x6_ = x10_;
    x_XORPS(&x6_, x12_);
    x_MULSS(&x3_, x4_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x6_);
    x0_ = XLDS((R(5)+0x84ull), 4);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(5)+0x8cull), 4);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x94ull), 4);
    x_MULSS(&x0_, x4_);
    XSTS((R(5)+0x1dcull), x2_, 4);
    x2_ = XLDS((R(5)+0x90ull), 4);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x2_, x5_);
    x1_ = XLDS((R(5)+0x98ull), 4);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(5)+0x1e0ull), x3_, 4);
    x_ADDSS(&x2_, x1_);
    XSTS((R(5)+0x1e4ull), x2_, 4);
    goto L_1ac1b1c;
L_1ac1b1c:
    R(2) = R(12);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(14)+0x60ull)); R(4) -= 8; STS64(R(4), 0x1ac1b26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS32((R(5)+0xcull), (uint64_t)(uint32_t)R(0));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1ac1b2b;
L_1ac1b2b:
    R(14) = LD64((R(14)+0x18ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(7) = LD64((R(13)+0x18ull));
    R(3) = (R(0)+R(0)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(6) = (R(0)+R(0)*4);
    rt_ucomi(&F, x11_.f[0], (x13_).f[0]);
    if (CC_B(&F)) { goto L_1ac1b54; }
    goto L_1ac1b4e;
L_1ac1b4e:
    x11_ = x13_;
    goto L_1ac1b58;
L_1ac1b54:
    x_XORPS(&x11_, x12_);
    goto L_1ac1b58;
L_1ac1b58:
    R(2) = (uint32_t)(LDS8((R(5)+0x490ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac1bf5; }
    goto L_1ac1b67;
L_1ac1b67:
    x1_ = XLD((R(7)+R(3)*4+0x8ull), 4);
    x0_ = XLD((R(7)+R(3)*4), 16);
    x14_ = XLDS((R(5)+0x40ull), 4);
    x13_ = XLDS((R(5)+0x44ull), 4);
    x15_ = XLDS((R(5)+0x48ull), 4);
    x6_ = XLDS((R(5)+0x34ull), 4);
    x5_ = XLDS((R(5)+0x38ull), 4);
    x3_ = XLDS((R(5)+0x28ull), 4);
    x2_ = XLDS((R(5)+0x2cull), 4);
    x4_ = XLDS((R(5)+0x3cull), 4);
    XSTS((R(5)+0xe0ull), x0_, 16);
    x0_ = XLD((R(7)+R(3)*4+0x4ull), 4);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = XLDS((R(5)+0x30ull), 4);
    x_MULSS(&x14_, x1_);
    x_MULSS(&x13_, x1_);
    x_MULSS(&x15_, x1_);
    x1_ = XLD((R(7)+R(3)*4), 4);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x3_, x6_);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x2_, x5_);
    x_ADDSS(&x0_, x4_);
    x_ADDSS(&x14_, x3_);
    x_ADDSS(&x13_, x2_);
    goto L_1ac1d31;
L_1ac1bf5:
    x4_ = XLD((R(7)+R(3)*4+0x4ull), 4);
    x2_ = XLD((R(7)+R(3)*4), 4);
    x7_ = x4_;
    x_MULSS(&x7_, XLD((R(15)+0x28ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(15)+0x24ull), 4));
    x6_ = x4_;
    x_MULSS(&x4_, XLD((R(15)+0x40ull), 4));
    x3_ = XLD((R(7)+R(3)*4+0x8ull), 4);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x6_, XLD((R(15)+0x34ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(15)+0x30ull), 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(15)+0x2cull), 4));
    x_MULSS(&x2_, XLD((R(15)+0x3cull), 4));
    x_ADDSS(&x6_, x0_);
    x13_ = XLDS((R(5)+0x44ull), 4);
    x_ADDSS(&x7_, x1_);
    x15_ = XLDS((R(5)+0x48ull), 4);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(15)+0x38ull), 4));
    x_ADDSS(&x4_, x2_);
    x_MULSS(&x3_, XLD((R(15)+0x44ull), 4));
    x5_ = XLDS((R(5)+0x34ull), 4);
    x_ADDSS(&x6_, x1_);
    x0_ = x7_;
    x_ADDSS(&x4_, x3_);
    x_MULSS(&x0_, x7_);
    x3_ = x14_;
    x14_ = XLDS((R(5)+0x40ull), 4);
    x2_ = x6_;
    x_MULSS(&x2_, x6_);
    x1_ = x4_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(5)+0x2cull), 4);
    x_SQRTSS(&x0_, x2_);
    x2_ = XLDS((R(5)+0x28ull), 4);
    x_DIVSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x30ull), 4);
    x_MULSS(&x4_, x3_);
    x_MULSS(&x7_, x3_);
    x_MULSS(&x6_, x3_);
    x_MULSS(&x3_, XLD((R(7)+R(3)*4+0xcull), 4));
    x_MULSS(&x14_, x4_);
    x_MULSS(&x13_, x4_);
    XSTS((R(5)+0xe8ull), x4_, 4);
    x_MULSS(&x15_, x4_);
    x4_ = XLDS((R(5)+0x38ull), 4);
    XSTS((R(5)+0xecull), x3_, 4);
    x3_ = XLDS((R(5)+0x3cull), 4);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x5_, x6_);
    x_MULSS(&x2_, x7_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x5_);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x0_, x7_);
    XSTS((R(5)+0xe0ull), x7_, 4);
    XSTS((R(5)+0xe4ull), x6_, 4);
    x_ADDSS(&x14_, x2_);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x13_, x1_);
    goto L_1ac1d31;
L_1ac1d31:
    { uint64_t a_ = LDS8((R(5)+0x498ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_ADDSS(&x15_, x0_);
    XSTS((R(5)+0x104ull), x13_, 4);
    XSTS((R(5)+0x100ull), x14_, 4);
    XSTS((R(5)+0x108ull), x15_, 4);
    if (CC_E(&F)) { goto L_1ac1e1b; }
    goto L_1ac1d5e;
L_1ac1d5e:
    x1_ = XLD((R(14)+R(6)*4+0x8ull), 4);
    x0_ = XLD((R(14)+R(6)*4), 16);
    x2_ = XLDS((R(5)+0x90ull), 4);
    x7_ = XLDS((R(5)+0x94ull), 4);
    x4_ = XLDS((R(5)+0x84ull), 4);
    x5_ = XLDS((R(5)+0x88ull), 4);
    x6_ = XLDS((R(5)+0x8cull), 4);
    x3_ = XLDS((R(5)+0x80ull), 4);
    XSTS((R(5)+0xb0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x98ull), 4);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x2_, x1_);
    XSTS((R(5)), x0_, 4);
    x0_ = XLD((R(14)+R(6)*4+0x4ull), 4);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = XLDS((R(5)+0x78ull), 4);
    x_MULSS(&x7_, x1_);
    x1_ = XLD((R(14)+R(6)*4), 4);
    x_MULSS(&x0_, x1_);
    XSTS((R(5)+0x440ull), x2_, 4);
    x2_ = XLDS((R(5)+0x7cull), 4);
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x0_, x4_);
    x_MULSS(&x3_, x1_);
    x1_ = XLDS((R(5)+0x440ull), 4);
    x_ADDSS(&x2_, x5_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(5)), 4);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x0_, x3_);
    goto L_1ac1f96;
L_1ac1e1b:
    x5_ = XLD((R(14)+R(6)*4+0x4ull), 4);
    x2_ = XLD((R(14)+R(6)*4), 4);
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(12)+0x34ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(12)+0x24ull), 4));
    x6_ = x5_;
    x_MULSS(&x5_, XLD((R(12)+0x40ull), 4));
    x_MULSS(&x6_, XLD((R(12)+0x28ull), 4));
    x3_ = XLD((R(14)+R(6)*4+0x8ull), 4);
    x7_ = XLDS((R(5)+0x94ull), 4);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(12)+0x2cull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = x2_;
    x_MULSS(&x2_, XLD((R(12)+0x3cull), 4));
    x_MULSS(&x0_, XLD((R(12)+0x30ull), 4));
    x_ADDSS(&x6_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(12)+0x38ull), 4));
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x3_, XLD((R(12)+0x44ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x5_, x3_);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(5)+0x88ull), 4);
    x_SQRTSS(&x0_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x3_ = x2_;
    x2_ = XLDS((R(5)+0x90ull), 4);
    x_DIVSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x98ull), 4);
    x_MULSS(&x5_, x3_);
    x_MULSS(&x4_, x3_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x6_, x3_);
    x_MULSS(&x3_, XLD((R(14)+R(6)*4+0xcull), 4));
    x_MULSS(&x2_, x5_);
    x_MULSS(&x1_, x4_);
    XSTS((R(5)), x0_, 4);
    x0_ = XLDS((R(5)+0x84ull), 4);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x7_, x5_);
    XSTS((R(5)+0x440ull), x2_, 4);
    x2_ = XLDS((R(5)+0x8cull), 4);
    x_MULSS(&x2_, x4_);
    XSTS((R(5)+0xb4ull), x4_, 4);
    x4_ = XLDS((R(5)+0x7cull), 4);
    XSTS((R(5)+0xb8ull), x5_, 4);
    x5_ = XLDS((R(5)+0x80ull), 4);
    XSTS((R(5)+0xbcull), x3_, 4);
    x3_ = XLDS((R(5)+0x78ull), 4);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x5_, x6_);
    x1_ = XLDS((R(5)+0x440ull), 4);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(5)), 4);
    x_ADDSS(&x5_, x2_);
    XSTS((R(5)+0xb0ull), x6_, 4);
    x_ADDSS(&x7_, x4_);
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x0_, x5_);
    goto L_1ac1f96;
L_1ac1f96:
    R(1) = LDS64((R(5)+0x460ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLDS((R(5)+0x54ull), 4);
    XSTS((R(5)+0xf8ull), x0_, 4);
    x_MULSS(&x0_, x10_);
    x3_ = XLD((R(1)+0xcull), 4);
    x4_ = XLD((R(1)+0x4ull), 4);
    x6_ = x3_;
    x5_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x13_, x9_);
    XSTS((R(5)+0xf4ull), x7_, 4);
    x_MULSS(&x7_, x9_);
    x_MULSS(&x14_, x8_);
    XSTS((R(5)+0xf0ull), x1_, 4);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x13_, x14_);
    x_MULSS(&x15_, x10_);
    x14_ = XLDS((R(5)+0x4cull), 4);
    x_ADDSS(&x7_, x1_);
    x1_ = x5_;
    x_ADDSS(&x13_, x15_);
    x15_ = XLDS((R(5)+0x50ull), 4);
    x_ADDSS(&x7_, x0_);
    x_ANDPS(&x13_, XLDS(0x1f6ffe0ull, 16));
    x_ANDPS(&x7_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x13_.f[0], (x7_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    STS32((R(5)+0x120ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x470ull));
    x_ADDSS(&x11_, XLD((R(0)+0x4ull), 4));
    R(0) = LDS64((R(5)+0x468ull));
    x0_ = x11_;
    XSTS((R(5)+0x18ull), x11_, 4);
    x11_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x0_, x12_);
    x_MULSS(&x8_, x0_);
    x7_ = x11_;
    x_MULSS(&x9_, x0_);
    x_XORPS(&x7_, x12_);
    x_MULSS(&x10_, x0_);
    x_SUBSS(&x14_, x8_);
    x0_ = XLDS((R(5)+0x28ull), 16);
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x15_, x9_);
    XSTS((R(5)+0x248ull), x0_, 16);
    x0_ = XLDS((R(5)+0x38ull), 16);
    x_SUBSS(&x2_, x10_);
    XSTS((R(5)+0x138ull), x8_, 4);
    XSTS((R(5)+0x258ull), x0_, 16);
    x0_ = XLDS((R(5)+0x48ull), 4);
    XSTS((R(5)+0x268ull), x0_, 4);
    x0_ = XLD((R(1)), 4);
    XSTS((R(5)+0x140ull), x10_, 4);
    x10_ = XLD((R(0)), 4);
    x13_ = x10_;
    XSTS((R(5)+0x13cull), x9_, 4);
    x9_ = XLD((R(0)+0xcull), 4);
    x_XORPS(&x13_, x12_);
    x12_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x6_, x13_);
    x8_ = x12_;
    x_XORPS(&x8_, XLDS(0x1f70010ull, 16));
    x_MULSS(&x0_, x9_);
    XSTS((R(5)+0x12cull), x2_, 4);
    XSTS((R(5)+0x26cull), x14_, 4);
    x_ADDSS(&x6_, x0_);
    XSTS((R(5)+0x270ull), x15_, 4);
    x0_ = x4_;
    XSTS((R(5)+0x274ull), x2_, 4);
    x_MULSS(&x0_, x8_);
    XSTS((R(5)), x13_, 4);
    x_ADDSS(&x6_, x1_);
    x1_ = XLD((R(1)), 4);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x6_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x7_);
    XSTS((R(5)+0x14ull), x6_, 4);
    x6_ = x4_;
    x_MULSS(&x6_, x9_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x6_, x1_);
    x0_ = x5_;
    x_MULSS(&x0_, x13_);
    x1_ = x4_;
    x_MULSS(&x1_, x13_);
    x_SUBSS(&x6_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x9_);
    XSTS((R(5)+0x440ull), x6_, 4);
    x6_ = x3_;
    x_MULSS(&x6_, x8_);
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x6_, x1_);
    x1_ = XLD((R(1)), 4);
    x0_ = x1_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x6_, x0_);
    x0_ = x1_;
    x_MULSS(&x0_, x13_);
    x1_ = x4_;
    x_MULSS(&x1_, x7_);
    x4_ = x15_;
    x_SUBSS(&x4_, XLD((R(0)+0x14ull), 4));
    x_SUBSS(&x3_, x0_);
    XSTS((R(5)+0x130ull), x6_, 4);
    x0_ = x5_;
    x6_ = x2_;
    x_SUBSS(&x6_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x0_, x8_);
    x2_ = x7_;
    x_SUBSS(&x3_, x1_);
    x5_ = x14_;
    x_SUBSS(&x5_, XLD((R(0)+0x10ull), 4));
    x1_ = x8_;
    x_SUBSS(&x3_, x0_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x5_);
    x13_ = x7_;
    x_MULSS(&x13_, x6_);
    x_MULSS(&x1_, x6_);
    XSTS((R(5)+0x110ull), x3_, 4);
    x3_ = x9_;
    x_MULSS(&x3_, x9_);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x13_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x13_, x9_);
    x_ADDSS(&x13_, x0_);
    x0_ = XLDS((R(5)), 4);
    x1_ = x0_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x13_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x7_, x5_);
    XSTS((R(5)+0x114ull), x13_, 4);
    x13_ = x8_;
    x_MULSS(&x13_, x5_);
    x_SUBSS(&x13_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x13_, x9_);
    x_ADDSS(&x13_, x0_);
    x0_ = XLDS((R(5)), 4);
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x0_, x7_);
    x_ADDSS(&x13_, x1_);
    x_MULSS(&x0_, x9_);
    XSTS((R(5)+0x118ull), x13_, 4);
    x4_ = XLD((R(1)), 4);
    x7_ = XLD((R(1)+0xcull), 4);
    x5_ = XLD((R(0)+0x10ull), 4);
    x13_ = x7_;
    x_MULSS(&x8_, x2_);
    x_SUBSS(&x5_, x14_);
    x_MULSS(&x3_, x6_);
    x2_ = x7_;
    x6_ = XLD((R(0)+0x18ull), 4);
    x_SUBSS(&x6_, XLDS((R(5)+0x12cull), 4));
    x_ADDSS(&x0_, x3_);
    x_MULSS(&x2_, x10_);
    x3_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x13_, x9_);
    x_ADDSS(&x0_, x8_);
    x8_ = XLD((R(1)+0x4ull), 4);
    XSTS((R(5)), x0_, 4);
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x4_, x0_);
    x_XORPS(&x3_, x0_);
    x_XORPS(&x8_, x0_);
    XSTS((R(5)+0x10ull), x4_, 4);
    x0_ = x4_;
    x1_ = x8_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x2_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x2_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x9_);
    XSTS((R(5)+0x11cull), x2_, 4);
    x2_ = x7_;
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x2_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x2_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x9_);
    x9_ = x3_;
    XSTS((R(5)+0x4ull), x2_, 4);
    x2_ = x7_;
    x_MULSS(&x2_, x12_);
    x_ADDSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x2_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x2_, x0_);
    x0_ = x4_;
    x4_ = XLD((R(0)+0x14ull), 4);
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x4_, x15_);
    x10_ = XLDS((R(5)+0x10ull), 4);
    XSTS((R(5)+0x124ull), x2_, 4);
    x2_ = x8_;
    x_SUBSS(&x13_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x12_);
    x3_ = x7_;
    x_MULSS(&x3_, x7_);
    x_SUBSS(&x13_, x1_);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_SUBSS(&x13_, x0_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x0_ = x10_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x0_);
    x15_ = XLDS((R(5)+0x130ull), 4);
    x0_ = x9_;
    x14_ = XLDS((R(5)+0x110ull), 4);
    x1_ = x9_;
    x_MULSS(&x0_, x4_);
    x11_ = x9_;
    x_MULSS(&x1_, x6_);
    x12_ = x8_;
    x_MULSS(&x11_, x5_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x12_, x6_);
    x1_ = x10_;
    x_SUBSS(&x12_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x9_, x2_);
    x_MULSS(&x12_, x7_);
    x_ADDSS(&x12_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x10_, x4_);
    x_SUBSS(&x11_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x12_, x1_);
    x_MULSS(&x3_, x6_);
    x1_ = x8_;
    x_MULSS(&x1_, x2_);
    x6_ = x15_;
    x_MULSS(&x8_, x5_);
    x_MULSS(&x11_, x7_);
    x_SUBSS(&x10_, x8_);
    x8_ = x14_;
    x_ADDSS(&x11_, x0_);
    x0_ = XLDS((R(5)+0x14ull), 4);
    x2_ = x0_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x10_, x7_);
    x7_ = x15_;
    x_ADDSS(&x11_, x1_);
    x1_ = x15_;
    x_ADDSS(&x1_, x15_);
    x_ADDSS(&x10_, x3_);
    x_MULSS(&x7_, x2_);
    x3_ = XLDS((R(5)+0x440ull), 4);
    x0_ = x3_;
    x_MULSS(&x8_, x2_);
    x_ADDSS(&x0_, x3_);
    x_MULSS(&x6_, x1_);
    x_ADDSS(&x10_, x9_);
    x9_ = x14_;
    x_MULSS(&x14_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x9_, x0_);
    x5_ = x1_;
    x_MULSS(&x15_, x0_);
    x4_ = x14_;
    XSTS((R(5)+0x10ull), x10_, 4);
    x10_ = x3_;
    x_MULSS(&x10_, x0_);
    x_MULSS(&x3_, x2_);
    x_SUBSS(&x5_, x10_);
    XSTS((R(5)+0x440ull), x3_, 4);
    x_ADDSS(&x4_, x3_);
    x0_ = XLDS((R(5)+0x440ull), 4);
    x3_ = x7_;
    x_SUBSS(&x0_, x14_);
    x_SUBSS(&x3_, x9_);
    x_SUBSS(&x5_, x6_);
    x_ADDSS(&x9_, x7_);
    XSTS((R(5)+0x440ull), x0_, 4);
    x0_ = XLDS((R(5)+0x14ull), 4);
    x_MULSS(&x0_, x2_);
    x2_ = x1_;
    x_SUBSS(&x2_, x0_);
    x0_ = x15_;
    x_ADDSS(&x0_, x8_);
    x_SUBSS(&x15_, x8_);
    x1_ = x2_;
    x_SUBSS(&x1_, x6_);
    x14_ = XLDS((R(5)+0x124ull), 4);
    x_SUBSS(&x2_, x10_);
    XSTS((R(5)+0x1fcull), x0_, 4);
    x7_ = x14_;
    x0_ = XLDS((R(5)+0x114ull), 4);
    x6_ = x14_;
    XSTS((R(5)+0x20cull), x0_, 4);
    x8_ = x13_;
    x0_ = XLDS((R(5)+0x118ull), 4);
    XSTS((R(5)+0x210ull), x0_, 4);
    x0_ = XLDS((R(5)), 4);
    XSTS((R(5)+0x1f8ull), x1_, 4);
    x1_ = x14_;
    XSTS((R(5)+0x214ull), x0_, 4);
    x_ADDSS(&x1_, x14_);
    XSTS((R(5)+0x208ull), x2_, 4);
    XSTS((R(5)+0x1e8ull), x5_, 4);
    x5_ = XLDS((R(5)+0x440ull), 4);
    XSTS((R(5)+0x1f0ull), x3_, 4);
    x3_ = XLDS((R(5)+0x4ull), 4);
    x_MULSS(&x6_, x1_);
    x0_ = x3_;
    XSTS((R(5)+0x1f4ull), x5_, 4);
    x_ADDSS(&x0_, x3_);
    XSTS((R(5)+0x200ull), x9_, 4);
    x10_ = x3_;
    XSTS((R(5)+0x204ull), x15_, 4);
    x9_ = x13_;
    x15_ = XLDS((R(5)+0x11cull), 4);
    x_MULSS(&x13_, x1_);
    x2_ = x15_;
    x1_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x2_, x15_);
    x_MULSS(&x10_, x0_);
    x5_ = x1_;
    x_MULSS(&x9_, x0_);
    x_MULSS(&x14_, x0_);
    x_SUBSS(&x5_, x10_);
    x_MULSS(&x3_, x2_);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x8_, x2_);
    x_SUBSS(&x5_, x6_);
    XSTS((R(5)+0x4ull), x3_, 4);
    x0_ = XLDS((R(5)+0x4ull), 4);
    x_MULSS(&x15_, x2_);
    x2_ = x1_;
    XSTS((R(5)+0x1ecull), x4_, 4);
    x_SUBSS(&x0_, x13_);
    XSTS((R(5)+0x218ull), x5_, 4);
    x4_ = x13_;
    XSTS((R(5)+0x23cull), x12_, 4);
    x_ADDSS(&x4_, x3_);
    XSTS((R(5)+0x240ull), x11_, 4);
    x_SUBSS(&x2_, x15_);
    x3_ = x7_;
    XSTS((R(5)+0x4ull), x0_, 4);
    x0_ = x14_;
    x5_ = XLDS((R(5)+0x4ull), 4);
    x_SUBSS(&x3_, x9_);
    XSTS((R(5)+0x21cull), x4_, 4);
    x_ADDSS(&x0_, x8_);
    XSTS((R(5)+0x224ull), x5_, 4);
    x1_ = x2_;
    x_SUBSS(&x1_, x6_);
    x_ADDSS(&x9_, x7_);
    XSTS((R(5)+0x220ull), x3_, 4);
    x_SUBSS(&x14_, x8_);
    XSTS((R(5)+0x22cull), x0_, 4);
    x_SUBSS(&x2_, x10_);
    XSTS((R(5)+0x228ull), x1_, 4);
    x1_ = XLDS((R(5)+0x10ull), 4);
    XSTS((R(5)+0x230ull), x9_, 4);
    XSTS((R(5)+0x234ull), x14_, 4);
    XSTS((R(5)+0x238ull), x2_, 4);
    XSTS((R(5)+0x244ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac276c; }
    goto L_1ac2764;
L_1ac2764:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1ac27c6;
L_1ac276c:
    R(1) = (uint32_t)(LD8((R(7)+R(3)*4+0x12ull)));
    R(8) = 0xffffffffffffff0ull;
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1ac2787; }
    goto L_1ac2784;
L_1ac2784:
    R(0) = R(8);
    goto L_1ac2787;
L_1ac2787:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1ac2790ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(9) = (R(4)+0xb0ull);
    R(1) = (R(0)+0xfull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1ac27af; }
    goto L_1ac27ac;
L_1ac27ac:
    R(1) = R(8);
    goto L_1ac27af;
L_1ac27af:
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(4) -= 8; STS64(R(4), 0x1ac27bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (R(4)+0xb0ull);
    goto L_1ac27c6;
L_1ac27c6:
    R(0) = (uint32_t)(LD8((R(7)+R(3)*4+0x12ull)));
    R(1) = (uint32_t)(LD16((R(7)+R(3)*4+0x10ull)));
    { uint64_t a_ = R(1), b_ = LD64((R(13)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x40ull), R(15));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(13)+0x20ull));
    STS64((R(4)+0x30ull), R(1));
    R(1) = (R(5)+0x160ull);
    STS64((R(4)+0x28ull), R(0));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(2));
    R(2) = (R(5)+0x148ull);
    R(4) -= 8; STS64(R(4), 0x1ac2802ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aade90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS8((R(5)+0x498ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac2813; }
    goto L_1ac280b;
L_1ac280b:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1ac286e;
L_1ac2813:
    R(1) = (uint32_t)(LD8((R(14)+R(6)*4+0x12ull)));
    R(2) = 0xffffffffffffff0ull;
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1ac282f; }
    goto L_1ac282c;
L_1ac282c:
    R(0) = R(2);
    goto L_1ac282f;
L_1ac282f:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1ac2838ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(9) = (R(4)+0xb0ull);
    R(1) = (R(0)+0xfull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1ac2857; }
    goto L_1ac2854;
L_1ac2854:
    R(1) = R(2);
    goto L_1ac2857;
L_1ac2857:
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(4) -= 8; STS64(R(4), 0x1ac2863ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (R(4)+0xb0ull);
    goto L_1ac286e;
L_1ac286e:
    R(2) = LDS64((R(5)+0x448ull));
    R(0) = (uint32_t)(LD8((R(14)+R(6)*4+0x12ull)));
    R(1) = (uint32_t)(LD16((R(14)+R(6)*4+0x10ull)));
    STS64((R(4)+0x40ull), R(12));
    { uint64_t a_ = R(1), b_ = LD64((R(2)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x20ull));
    R(2) = (R(5)+0x158ull);
    STS64((R(4)+0x30ull), R(1));
    R(1) = (R(5)+0x150ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0x498ull)));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1ac28baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aade90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0xe0ull);
    R(1) = (R(5)+0x2f8ull);
    R(4) -= 8; STS64(R(4), 0x1ac28cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1acdb00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0xb0ull);
    R(1) = (R(5)+0x320ull);
    R(4) -= 8; STS64(R(4), 0x1ac28e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1acdb00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS32((R(5)+0x120ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(5)+0x138ull);
    x0_ = XLDS((R(5)+0x18ull), 4);
    XSTS((R(4)+0xa0ull), x0_, 4);
    STS64((R(4)+0x98ull), R(0));
    R(0) = LDS64((R(5)+0x478ull));
    if (CC_E(&F)) { goto L_1ac29cd; }
    goto L_1ac2911;
L_1ac2911:
    R(2) = (uint32_t)(LD8((R(14)+R(6)*4+0x12ull)));
    R(9) = (R(5)+0x248ull);
    R(1) = (uint32_t)(LD8((R(7)+R(3)*4+0x12ull)));
    R(8) = LDS64((R(5)+0x148ull));
    STS8((R(4)+0x90ull), 0x1ull);
    STS64((R(4)+0x88ull), R(0));
    R(0) = (R(5)+0x218ull);
    STS32((R(4)+0x80ull), 0xffffffffull);
    STS32((R(4)+0x78ull), 0xffffffffull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0x1e8ull);
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0x100ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0x320ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x78ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LDS64((R(5)+0x158ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x150ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x2f8ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(2));
    R(2) = LDS64((R(5)+0x160ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xe0ull);
    goto L_1ac2a84;
L_1ac29cd:
    R(2) = (uint32_t)(LD8((R(7)+R(3)*4+0x12ull)));
    R(9) = (R(5)+0x78ull);
    R(1) = (uint32_t)(LD8((R(14)+R(6)*4+0x12ull)));
    R(8) = LDS64((R(5)+0x158ull));
    STS8((R(4)+0x90ull), 0x0ull);
    STS64((R(4)+0x88ull), R(0));
    R(0) = (R(5)+0x1e8ull);
    STS32((R(4)+0x80ull), 0xffffffffull);
    STS32((R(4)+0x78ull), 0xffffffffull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0x218ull);
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0xf0ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0x2f8ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xe0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x248ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LDS64((R(5)+0x148ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x160ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x320ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(2));
    R(2) = LDS64((R(5)+0x150ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xb0ull);
    goto L_1ac2a84;
L_1ac2a84:
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ac2a8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ac9cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ac2abf; }
    goto L_1ac2a92;
L_1ac2a92:
    R(0) = (uint32_t)(LDS32((R(5)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x1cull), (uint64_t)(uint32_t)R(0));
    if (CC_S(&F)) { goto L_1ac2ac3; }
    goto L_1ac2a9d;
L_1ac2a9d:
    x14_ = XLDS(0x1f6db88ull, 4);
    R(14) = LDS64((R(5)+0x448ull));
    R(3) = LDS64((R(5)+0x470ull));
    R(7) = (uint32_t)(LDS32((R(5)+0x8ull)));
    R(6) = (uint32_t)(LDS32((R(5)+0xcull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac2abaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac13f7;
L_1ac2abf:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ac2ac5;
L_1ac2ac3:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ac2ac5;
L_1ac2ac5:
    x6_ = XLDS((R(5)+0x3e0ull), 16);
    x7_ = XLDS((R(5)+0x3d0ull), 16);
    x8_ = XLDS((R(5)+0x3c0ull), 16);
    x9_ = XLDS((R(5)+0x3b0ull), 16);
    x10_ = XLDS((R(5)+0x3a0ull), 16);
    x11_ = XLDS((R(5)+0x390ull), 16);
    x12_ = XLDS((R(5)+0x380ull), 16);
    x13_ = XLDS((R(5)+0x370ull), 16);
    x14_ = XLDS((R(5)+0x360ull), 16);
    x15_ = XLDS((R(5)+0x350ull), 16);
    R(4) = (R(5)+0x3f8ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1ac2b30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ac2b30:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    XST((R(0)+0x18ull), x2_, 4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(3) = R(9);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0x1ac2b90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aa42a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = (R(3)+0x18ull);
    R(9) = R(3);
    R(11) = (R(3)+0xcull);
    STS64((R(4)+0x28ull), R(10));
    R(8) = (R(3)+0x30ull);
    STS64((R(4)+0x20ull), R(11));
    R(2) = (R(3)+0x24ull);
    R(5) = R(0);
    R(1) = (R(4)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x1ac2bbdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aa2750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(7)+0xcull), 4);
    x7_ = XLD((R(7)+0x10ull), 4);
    x3_ = x6_;
    x13_ = XLD((R(7)), 4);
    x4_ = x7_;
    x14_ = XLD((R(7)+0x4ull), 4);
    x_SUBSS(&x3_, x13_);
    x8_ = XLD((R(7)+0x14ull), 4);
    x_SUBSS(&x4_, x14_);
    x15_ = XLD((R(7)+0x8ull), 4);
    x5_ = x8_;
    x_SUBSS(&x5_, x15_);
    XSTS((R(4)+0x40ull), x13_, 4);
    XSTS((R(4)+0x44ull), x14_, 4);
    x0_ = x3_;
    XSTS((R(4)+0x48ull), x15_, 4);
    x_MULSS(&x0_, x3_);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x34ull), x6_, 4);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x30ull), x7_, 4);
    XSTS((R(4)+0x38ull), x8_, 4);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1ac2ca7; }
    goto L_1ac2c4b;
L_1ac2c4b:
    x0_ = XLDS(0x1f6d95cull, 4);
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_SUBSS(&x13_, x3_);
    x_SUBSS(&x14_, x4_);
    x_ADDSS(&x6_, x3_);
    x_SUBSS(&x15_, x5_);
    x_ADDSS(&x7_, x4_);
    XSTS((R(4)+0x40ull), x13_, 4);
    x_ADDSS(&x8_, x5_);
    XSTS((R(4)+0x44ull), x14_, 4);
    XSTS((R(4)+0x34ull), x6_, 4);
    XSTS((R(4)+0x48ull), x15_, 4);
    XSTS((R(4)+0x30ull), x7_, 4);
    XSTS((R(4)+0x38ull), x8_, 4);
    goto L_1ac2ca7;
L_1ac2ca7:
    R(8) = LDS64((R(4)+0x1c0ull));
    x5_ = x6_;
    x4_ = x7_;
    x_SUBSS(&x5_, x13_);
    x_SUBSS(&x4_, x14_);
    x3_ = x8_;
    x_SUBSS(&x3_, x15_);
    R(1) = (uint32_t)(0x1ull);
    x8_ = XLD((R(8)+0x4ull), 4);
    x2_ = XLD((R(8)+0x8ull), 4);
    x0_ = x8_;
    x1_ = XLD((R(8)), 4);
    x6_ = x2_;
    x_MULSS(&x6_, x4_);
    R(0) = (uint32_t)((R(1)+0x1ull));
    x7_ = x1_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x7_, x3_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x8_, x5_);
    XSTS((R(4)+0x54ull), x4_, 4);
    x_MULSS(&x2_, x5_);
    x_SUBSS(&x8_, x1_);
    XSTS((R(4)+0x58ull), x3_, 4);
    XSTS((R(4)+0x50ull), x5_, 4);
    x5_ = XLDS(0x1f70010ull, 4);
    x_SUBSS(&x7_, x2_);
    x_XORPS(&x6_, x5_);
    x0_ = x6_;
    XSTS((R(4)+0x1a8ull), x6_, 4);
    x_XORPS(&x8_, x5_);
    x_MULSS(&x0_, x13_);
    x1_ = x8_;
    XSTS((R(4)+0x1b8ull), x8_, 4);
    x_XORPS(&x7_, x5_);
    x_MULSS(&x1_, x15_);
    x4_ = x7_;
    XSTS((R(4)+0x1c0ull), x7_, 4);
    x_MULSS(&x4_, x14_);
    x3_ = x6_;
    x2_ = x7_;
    x_ADDSS(&x4_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 4);
    x_ANDPS(&x3_, x0_);
    x_ANDPS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    x_ADDSS(&x4_, x1_);
    x1_ = x8_;
    x_ANDPS(&x1_, x0_);
    x_XORPS(&x4_, x5_);
    XSTS((R(4)+0x3cull), x4_, 4);
    if (CC_BE(&F)) { goto L_1ac2da6; }
    goto L_1ac2d9b;
L_1ac2d9b:
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1ac2da6; }
    goto L_1ac2da0;
L_1ac2da0:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1ac2db4;
L_1ac2da6:
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1ac2db4; }
    goto L_1ac2dab;
L_1ac2dab:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x1ull);
    goto L_1ac2db4;
L_1ac2db4:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(9) = (uint32_t)(0xcull);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(4)+R(10)*4+0x50ull), 4);
    x_MULSS(&x0_, XLD((R(8)+R(11)*4), 4));
    x1_ = XLD((R(4)+R(11)*4+0x50ull), 4);
    x_MULSS(&x1_, XLD((R(8)+R(10)*4), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    XSTS((R(4)+0x60ull), x0_, 4);
    goto L_1ac2df0;
L_1ac2df0:
    R(0) = (uint32_t)(LD8((R(5))));
    x10_ = XLD((R(8)), 4);
    x11_ = XLD((R(8)+0x4ull), 4);
    x0_ = x10_;
    x12_ = XLD((R(8)+0x8ull), 4);
    x_XORPS(&x0_, x5_);
    XSTS((R(4)+0x64ull), x0_, 4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD8((R(5)+0x1ull)));
    x0_ = x11_;
    x6_ = XLD((R(4)+R(1)*4+0x84ull), 4);
    x_XORPS(&x0_, x5_);
    x7_ = XLD((R(4)+R(1)*4+0x88ull), 4);
    { uint64_t a_ = R(5), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    XSTS((R(4)+0x68ull), x0_, 4);
    x1_ = x7_;
    x_MULSS(&x1_, x8_);
    R(2) = (R(0)+R(0)*2);
    x3_ = XLD((R(4)+R(2)*4+0x80ull), 4);
    x0_ = x12_;
    x8_ = XLD((R(4)+R(2)*4+0x88ull), 4);
    x_XORPS(&x0_, x5_);
    x5_ = XLD((R(4)+R(1)*4+0x80ull), 4);
    x2_ = x3_;
    x_MULSS(&x2_, XLDS((R(4)+0x1a8ull), 4));
    x9_ = x5_;
    x_MULSS(&x9_, XLDS((R(4)+0x1a8ull), 4));
    XSTS((R(4)+0x6cull), x0_, 4);
    x0_ = x6_;
    x_MULSS(&x0_, XLDS((R(4)+0x1c0ull), 4));
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x9_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, XLDS((R(4)+0x1b8ull), 4));
    x_ADDSS(&x9_, x4_);
    x4_ = XLD((R(4)+R(2)*4+0x84ull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLDS((R(4)+0x1c0ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x2_, XLDS((R(4)+0x3cull), 4));
    x_MULSS(&x2_, x9_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1ac30a4; }
    goto L_1ac2ee8;
L_1ac2ee8:
    x_SUBSS(&x3_, x5_);
    x_SUBSS(&x4_, x6_);
    x_SUBSS(&x8_, x7_);
    x0_ = x3_;
    x_MULSS(&x0_, XLDS((R(4)+0x1a8ull), 4));
    x2_ = x4_;
    x_MULSS(&x2_, XLDS((R(4)+0x1c0ull), 4));
    x1_ = x8_;
    x_MULSS(&x1_, XLDS((R(4)+0x1b8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1ac30a4; }
    goto L_1ac2f2e;
L_1ac2f2e:
    x_DIVSS(&x9_, x2_);
    x_MULSS(&x4_, x9_);
    x_MULSS(&x3_, x9_);
    x_SUBSS(&x6_, x4_);
    x_MULSS(&x8_, x9_);
    x_SUBSS(&x5_, x3_);
    x_SUBSS(&x7_, x8_);
    XSTS((R(4)+0x74ull), x6_, 4);
    XSTS((R(4)+0x70ull), x5_, 4);
    XSTS((R(4)+0x78ull), x7_, 4);
    x4_ = XLD((R(4)+R(11)*4+0x70ull), 4);
    x_SUBSS(&x4_, XLD((R(4)+R(11)*4+0x40ull), 4));
    x0_ = XLD((R(4)+R(10)*4+0x70ull), 4);
    x_SUBSS(&x0_, XLD((R(4)+R(10)*4+0x40ull), 4));
    x_MULSS(&x4_, XLD((R(4)+R(10)*4+0x50ull), 4));
    x_MULSS(&x0_, XLD((R(4)+R(11)*4+0x50ull), 4));
    x_SUBSS(&x4_, x0_);
    x_MULSS(&x4_, XLDS((R(4)+0x60ull), 4));
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1ac30a4; }
    goto L_1ac2f9e;
L_1ac2f9e:
    x1_ = XLDS((R(4)+0x68ull), 4);
    x0_ = XLDS((R(4)+0x64ull), 4);
    x2_ = XLDS((R(4)+0x6cull), 4);
    x3_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x6_, x1_);
    x0_ = x14_;
    x1_ = x13_;
    x_SUBSS(&x7_, x2_);
    x2_ = XLDS((R(4)+0x38ull), 4);
    x_SUBSS(&x1_, x5_);
    x_SUBSS(&x0_, x6_);
    x_SUBSS(&x3_, x6_);
    x_SUBSS(&x2_, x7_);
    x_MULSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x34ull), 4);
    x_SUBSS(&x0_, x5_);
    x_MULSS(&x1_, x0_);
    x0_ = x15_;
    x_SUBSS(&x0_, x7_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1ac30a4; }
    goto L_1ac301e;
L_1ac301e:
    x1_ = XLDS((R(4)+0x1b0ull), 4);
    x0_ = x1_;
    x_ADDSS(&x0_, XLDS((R(4)+0x1c8ull), 4));
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1ac30a4; }
    goto L_1ac3038;
L_1ac3038:
    R(0) = (uint32_t)(LD32((R(6)+0x1000ull)));
    x_MULSS(&x10_, x4_);
    x_MULSS(&x11_, x4_);
    x_MULSS(&x12_, x4_);
    x_SUBSS(&x5_, x10_);
    x_SUBSS(&x6_, x11_);
    x_SUBSS(&x7_, x12_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ac30a4; }
    goto L_1ac3061;
L_1ac3061:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_SUBSS(&x4_, x1_);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(6)+0x1000ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x10ull), x5_, 4);
    XST((R(1)+0x14ull), x6_, 4);
    XST((R(1)+0x18ull), x7_, 4);
    XST((R(1)+0xcull), x4_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1ac30a4;
L_1ac30a4:
    x8_ = XLDS((R(4)+0x1b8ull), 4);
    x4_ = XLDS((R(4)+0x3cull), 4);
    x5_ = XLDS(0x1f70010ull, 4);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac30c0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac2df0; }
    goto L_1ac30c6;
L_1ac30c6:
    R(11) = (R(4)+0x180ull);
    R(3) = LD64((R(11)+0x20ull));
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1ac3120(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ac3120:
    R(0) = R(4);
    XST((R(0)+0x18ull), x2_, 4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LDS64((R(4)+0x1a0ull));
    R(8) = (R(0)+0xffffffffffffff20ull);
    R(15) = LDS64((R(4)+0x198ull));
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(2) = R(15);
    x6_ = XLD((R(7)+0x4ull), 4);
    R(5) = R(9);
    x4_ = XLD((R(7)), 4);
    x2_ = x6_;
    x5_ = XLD((R(7)+0x8ull), 4);
    x3_ = x6_;
    x_MULSS(&x2_, XLD((R(9)+0x4ull), 4));
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(9)), 4));
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x3_, XLD((R(9)+0x10ull), 4));
    x_ADDSS(&x2_, x0_);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x6_, XLD((R(9)+0x1cull), 4));
    x0_ = x4_;
    ST64((R(0)+0x8ull), R(14));
    x_MULSS(&x0_, XLD((R(9)+0xcull), 4));
    x1_ = x5_;
    R(14) = LDS64((R(4)+0x190ull));
    x_MULSS(&x4_, XLD((R(9)+0x18ull), 4));
    R(1) = R(14);
    x_MULSS(&x1_, XLD((R(9)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x5_, XLD((R(9)+0x20ull), 4));
    x_ADDSS(&x6_, x4_);
    XST((R(0)+0xffffffffffffff20ull), x2_, 4);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x6_, x5_);
    XST((R(0)+0xffffffffffffff24ull), x3_, 4);
    XST((R(0)+0xffffffffffffff28ull), x6_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(14)+0x60ull)); R(4) -= 8; STS64(R(4), 0x1ac320full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x8_ = XLD((R(3)), 4);
    x9_ = XLD((R(3)+0x4ull), 4);
    x10_ = XLD((R(3)+0x8ull), 4);
    x6_ = XLD((R(3)+0xcull), 4);
    x7_ = XLD((R(3)+0x10ull), 4);
    x3_ = x6_;
    x11_ = XLD((R(3)+0x14ull), 4);
    x_SUBSS(&x3_, x8_);
    x4_ = x7_;
    XSTS((R(4)+0x190ull), x8_, 4);
    x_SUBSS(&x4_, x9_);
    XSTS((R(4)+0x30ull), x8_, 4);
    x5_ = x11_;
    XSTS((R(4)+0x188ull), x9_, 4);
    x_SUBSS(&x5_, x10_);
    XSTS((R(4)+0x34ull), x9_, 4);
    x0_ = x3_;
    XSTS((R(4)+0x28ull), x10_, 4);
    x_MULSS(&x0_, x3_);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x2_ = x4_;
    XSTS((R(4)+0x38ull), x10_, 4);
    x_MULSS(&x2_, x4_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x1a0ull), x6_, 4);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x178ull), x7_, 4);
    XSTS((R(4)+0x24ull), x11_, 4);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1ac333e; }
    goto L_1ac32c1;
L_1ac32c1:
    x0_ = XLDS(0x1f6d95cull, 4);
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_SUBSS(&x8_, x3_);
    x_SUBSS(&x9_, x4_);
    x_ADDSS(&x6_, x3_);
    x_SUBSS(&x10_, x5_);
    x_ADDSS(&x7_, x4_);
    XSTS((R(4)+0x190ull), x8_, 4);
    x_ADDSS(&x11_, x5_);
    XSTS((R(4)+0x30ull), x8_, 4);
    XSTS((R(4)+0x188ull), x9_, 4);
    XSTS((R(4)+0x34ull), x9_, 4);
    XSTS((R(4)+0x28ull), x10_, 4);
    XSTS((R(4)+0x38ull), x10_, 4);
    XSTS((R(4)+0x1a0ull), x6_, 4);
    XSTS((R(4)+0x178ull), x7_, 4);
    XSTS((R(4)+0x24ull), x11_, 4);
    goto L_1ac333e;
L_1ac333e:
    x3_ = XLDS(0x1f70010ull, 4);
    x_SUBSS(&x6_, x8_);
    x4_ = x7_;
    x5_ = x11_;
    x_SUBSS(&x5_, x10_);
    R(1) = (uint32_t)(0x1ull);
    x_SUBSS(&x4_, x9_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x6_, 4);
    R(0) = (uint32_t)((R(1)+0x1ull));
    x0_ = x5_;
    XSTS((R(4)+0x48ull), x5_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x7_ = x4_;
    x_MULSS(&x7_, XLD((R(7)+0x8ull), 4));
    x_MULSS(&x5_, XLD((R(7)), 4));
    x_SUBSS(&x7_, x0_);
    XSTS((R(4)+0x44ull), x4_, 4);
    x_MULSS(&x4_, XLD((R(7)), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(7)+0x8ull), 4));
    x_MULSS(&x6_, XLD((R(7)+0x4ull), 4));
    x_XORPS(&x7_, x3_);
    x2_ = x7_;
    XSTS((R(4)+0x58ull), x7_, 4);
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x2_, x8_);
    x_SUBSS(&x6_, x4_);
    x_XORPS(&x5_, x3_);
    x0_ = x5_;
    XSTS((R(4)+0x54ull), x5_, 4);
    x_XORPS(&x6_, x3_);
    x_MULSS(&x0_, x9_);
    x1_ = x6_;
    XSTS((R(4)+0x5cull), x6_, 4);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 4);
    x_ANDPS(&x7_, x0_);
    x_ANDPS(&x5_, x0_);
    rt_ucomi(&F, x5_.f[0], (x7_).f[0]);
    x_ADDSS(&x2_, x1_);
    x_ANDPS(&x6_, x0_);
    x_XORPS(&x2_, x3_);
    XSTS((R(4)+0x60ull), x2_, 4);
    if (CC_BE(&F)) { goto L_1ac340e; }
    goto L_1ac3403;
L_1ac3403:
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1ac340e; }
    goto L_1ac3408;
L_1ac3408:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1ac341a;
L_1ac340e:
    rt_ucomi(&F, x6_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1ac341a; }
    goto L_1ac3413;
L_1ac3413:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(0x1ull);
    goto L_1ac341a;
L_1ac341a:
    R(3) = LD64((R(14)+0x20ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x18ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (R(10)+R(10)*4);
    x1_ = XLD((R(4)+R(9)*4+0x40ull), 4);
    R(11) = (uint32_t)(LD16((R(0)+R(1)*4+0x10ull)));
    x0_ = XLD((R(4)+R(8)*4+0x40ull), 4);
    x_MULSS(&x0_, XLD((R(7)+R(9)*4), 4));
    R(10) = (uint32_t)(LD8((R(0)+R(1)*4+0x12ull)));
    x_MULSS(&x1_, XLD((R(7)+R(8)*4), 4));
    { uint64_t a_ = R(11), b_ = LD64((R(14)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(14) = LDS64((R(4)+0x170ull));
    R(0) = (uint32_t)((R(10)+0xffffffffffffffffull));
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    XSTS((R(4)+0x64ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac395e; }
    goto L_1ac3481;
L_1ac3481:
    XSTS((R(4)+0xd0ull), x12_, 16);
    XSTS((R(4)+0xc0ull), x13_, 16);
    XSTS((R(4)+0xb0ull), x14_, 16);
    XSTS((R(4)+0xa0ull), x15_, 16);
    goto L_1ac34b0;
L_1ac34b0:
    R(1) = (uint32_t)(LD8((R(0)+R(11))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    x12_ = XLD((R(5)+0x4ull), 4);
    x11_ = XLD((R(5)+0x8ull), 4);
    x13_ = XLD((R(5)), 4);
    R(0) = (R(1)+R(1)*2);
    R(1) = (uint32_t)(LD8((R(2)+R(11))));
    x14_ = XLD((R(3)+R(0)*4+0x8ull), 4);
    x5_ = XLD((R(3)+R(0)*4+0x4ull), 4);
    x7_ = x14_;
    x_MULSS(&x7_, XLD((R(15)+0x1cull), 4));
    x3_ = x5_;
    x4_ = XLD((R(3)+R(0)*4), 4);
    x2_ = x5_;
    x_MULSS(&x5_, XLD((R(15)+0x14ull), 4));
    R(0) = (R(1)+R(1)*2);
    x_MULSS(&x2_, XLD((R(15)+0xcull), 4));
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(15)+0x4ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(15)), 4));
    x6_ = x14_;
    x_MULSS(&x4_, XLD((R(15)+0x8ull), 4));
    x_MULSS(&x14_, XLD((R(15)+0x20ull), 4));
    x_ADDSS(&x1_, x2_);
    x_MULSS(&x3_, XLD((R(15)+0x10ull), 4));
    x_ADDSS(&x4_, x5_);
    x_MULSS(&x6_, XLD((R(15)+0x18ull), 4));
    x2_ = x13_;
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x14_, x4_);
    x_ADDSS(&x6_, x1_);
    x1_ = x12_;
    x_ADDSS(&x7_, x0_);
    x0_ = x11_;
    x5_ = x14_;
    x15_ = x14_;
    x_MULSS(&x5_, XLD((R(5)+0x1cull), 4));
    x_MULSS(&x14_, XLD((R(5)+0x20ull), 4));
    x_MULSS(&x15_, XLD((R(5)+0x18ull), 4));
    x4_ = x7_;
    x_MULSS(&x4_, XLD((R(5)+0x10ull), 4));
    x3_ = x7_;
    x_MULSS(&x7_, XLD((R(5)+0x14ull), 4));
    x_MULSS(&x3_, XLD((R(5)+0xcull), 4));
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x0_, x7_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x1_, x4_);
    x4_ = XLD((R(3)+R(0)*4), 4);
    x_ADDSS(&x2_, x3_);
    x_ADDSS(&x14_, x0_);
    x0_ = XLD((R(3)+R(0)*4+0x8ull), 4);
    x6_ = x0_;
    x7_ = x0_;
    x_MULSS(&x0_, XLD((R(15)+0x20ull), 4));
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x6_, XLD((R(15)+0x18ull), 4));
    x_ADDSS(&x15_, x2_);
    x_MULSS(&x7_, XLD((R(15)+0x1cull), 4));
    x1_ = x4_;
    x_ADDSS(&x5_, XLD((R(5)+0x28ull), 4));
    x_MULSS(&x1_, XLD((R(15)+0x4ull), 4));
    x_ADDSS(&x15_, XLD((R(5)+0x24ull), 4));
    x_ADDSS(&x14_, XLD((R(5)+0x2cull), 4));
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(15)), 4));
    x_MULSS(&x4_, XLD((R(15)+0x8ull), 4));
    XSTS((R(4)+0x50ull), x5_, 4);
    x5_ = XLD((R(3)+R(0)*4+0x4ull), 4);
    x2_ = x5_;
    x3_ = x5_;
    x_MULSS(&x2_, XLD((R(15)+0xcull), 4));
    x_MULSS(&x3_, XLD((R(15)+0x10ull), 4));
    x_MULSS(&x5_, XLD((R(15)+0x14ull), 4));
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x6_, x0_);
    x3_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x7_, x1_);
    x9_ = XLDS((R(4)+0x5cull), 4);
    x_ADDSS(&x3_, x4_);
    x5_ = XLDS((R(4)+0x50ull), 4);
    x_XORPS(&x10_, x10_);
    x_MULSS(&x13_, x6_);
    x_MULSS(&x12_, x6_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(5)+0xcull), 4));
    x4_ = x3_;
    x_MULSS(&x4_, XLD((R(5)+0x18ull), 4));
    x8_ = x3_;
    x_MULSS(&x8_, XLD((R(5)+0x1cull), 4));
    x_ADDSS(&x13_, x0_);
    x0_ = XLD((R(7)+0x4ull), 4);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(5)+0x10ull), 4));
    x_MULSS(&x3_, XLD((R(5)+0x20ull), 4));
    x_ADDSS(&x4_, x13_);
    x_MULSS(&x7_, XLD((R(5)+0x14ull), 4));
    x_ADDSS(&x12_, x1_);
    x1_ = XLDS(0x1f70010ull, 4);
    x13_ = x0_;
    x_ADDSS(&x4_, XLD((R(5)+0x24ull), 4));
    x_MULSS(&x11_, x6_);
    x_XORPS(&x13_, x1_);
    XSTS((R(4)+0x6cull), x0_, 4);
    x_ADDSS(&x8_, x12_);
    x0_ = XLD((R(7)+0x8ull), 4);
    x6_ = x5_;
    x12_ = XLD((R(7)), 4);
    x_ADDSS(&x11_, x7_);
    x7_ = XLDS((R(4)+0x54ull), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x_XORPS(&x0_, x1_);
    x_ADDSS(&x8_, XLD((R(5)+0x28ull), 4));
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = x15_;
    x_ADDSS(&x3_, x11_);
    x_MULSS(&x6_, x7_);
    x11_ = XLDS((R(4)+0x58ull), 4);
    x_MULSS(&x0_, x11_);
    x2_ = x8_;
    x_ADDSS(&x3_, XLD((R(5)+0x2cull), 4));
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x6_, x0_);
    XSTS((R(4)+0x68ull), x12_, 4);
    x_XORPS(&x12_, x1_);
    x0_ = x4_;
    x1_ = x14_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x6_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x6_, XLDS((R(4)+0x60ull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLDS((R(4)+0x60ull), 4));
    x_MULSS(&x2_, x6_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1ac392d; }
    goto L_1ac375f;
L_1ac375f:
    x_SUBSS(&x4_, x15_);
    x_SUBSS(&x8_, x5_);
    x_SUBSS(&x3_, x14_);
    x0_ = x4_;
    x2_ = x8_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x2_, x7_);
    x1_ = x3_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_E(&F)) { goto L_1ac392d; }
    goto L_1ac3798;
L_1ac3798:
    x_DIVSS(&x6_, x2_);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x8_, x6_);
    x_SUBSS(&x15_, x4_);
    x_MULSS(&x3_, x6_);
    x_SUBSS(&x5_, x8_);
    x_SUBSS(&x14_, x3_);
    XSTS((R(4)+0x78ull), x15_, 4);
    XSTS((R(4)+0x7cull), x5_, 4);
    XSTS((R(4)+0x80ull), x14_, 4);
    x4_ = XLD((R(4)+R(9)*4+0x78ull), 4);
    x_SUBSS(&x4_, XLD((R(4)+R(9)*4+0x30ull), 4));
    x0_ = XLD((R(4)+R(8)*4+0x78ull), 4);
    x_SUBSS(&x0_, XLD((R(4)+R(8)*4+0x30ull), 4));
    x_MULSS(&x4_, XLD((R(4)+R(8)*4+0x40ull), 4));
    x_MULSS(&x0_, XLD((R(4)+R(9)*4+0x40ull), 4));
    x_SUBSS(&x4_, x0_);
    x_MULSS(&x4_, XLDS((R(4)+0x64ull), 4));
    rt_ucomi(&F, x4_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1ac392d; }
    goto L_1ac380d;
L_1ac380d:
    x0_ = XLDS((R(4)+0x20ull), 4);
    x3_ = XLDS((R(4)+0x1a0ull), 4);
    x1_ = XLDS((R(4)+0x178ull), 4);
    x2_ = XLDS((R(4)+0x24ull), 4);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x12_, x4_);
    x_SUBSS(&x14_, x0_);
    x_MULSS(&x13_, x4_);
    x0_ = XLDS((R(4)+0x190ull), 4);
    x_SUBSS(&x15_, x12_);
    x_SUBSS(&x5_, x13_);
    x_SUBSS(&x2_, x14_);
    x_SUBSS(&x0_, x15_);
    x_SUBSS(&x3_, x15_);
    x_SUBSS(&x1_, x5_);
    x_MULSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x188ull), 4);
    x_SUBSS(&x0_, x5_);
    x_MULSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SUBSS(&x0_, x14_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1ac392d; }
    goto L_1ac389a;
L_1ac389a:
    x3_ = XLDS((R(4)+0x180ull), 4);
    x0_ = x3_;
    x_ADDSS(&x0_, XLDS((R(4)+0x1a8ull), 4));
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1ac392d; }
    goto L_1ac38b4;
L_1ac38b4:
    x0_ = XLDS((R(4)+0x68ull), 4);
    x1_ = XLDS((R(4)+0x6cull), 4);
    x2_ = XLDS((R(4)+0x70ull), 4);
    R(0) = (uint32_t)(LD32((R(6)+0x1000ull)));
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x15_, x0_);
    x_SUBSS(&x5_, x1_);
    x_SUBSS(&x14_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ac392d; }
    goto L_1ac38eb;
L_1ac38eb:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_SUBSS(&x4_, x3_);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(6)+0x1000ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x10ull), x15_, 4);
    XST((R(1)+0x14ull), x5_, 4);
    XST((R(1)+0x18ull), x14_, 4);
    XST((R(1)+0xcull), x4_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1ac392d;
L_1ac392d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac3934ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac34b0; }
    goto L_1ac393a;
L_1ac393a:
    x15_ = XLDS((R(4)+0xa0ull), 16);
    x14_ = XLDS((R(4)+0xb0ull), 16);
    x13_ = XLDS((R(4)+0xc0ull), 16);
    x12_ = XLDS((R(4)+0xd0ull), 16);
    goto L_1ac395e;
L_1ac395e:
    R(11) = (R(4)+0x140ull);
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1ac3990(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1ac3990:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x20ull), R(12));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff80ull);
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(3) = R(9);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    R(15) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x12_ = x2_;
    R(4) -= 8; STS64(R(4), 0x1ac39eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1aa42a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = (R(3)+0x18ull);
    R(9) = R(3);
    R(11) = (R(3)+0xcull);
    STS64((R(4)+0x28ull), R(10));
    R(8) = (R(3)+0x30ull);
    STS64((R(4)+0x20ull), R(11));
    R(2) = (R(3)+0x24ull);
    R(6) = R(0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x1ac3a13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1aa2750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(7)+0xcull), 4);
    x7_ = XLD((R(7)+0x10ull), 4);
    x3_ = x6_;
    x9_ = XLD((R(7)), 4);
    x4_ = x7_;
    x10_ = XLD((R(7)+0x4ull), 4);
    x_SUBSS(&x3_, x9_);
    x8_ = XLD((R(7)+0x14ull), 4);
    x_SUBSS(&x4_, x10_);
    x11_ = XLD((R(7)+0x8ull), 4);
    x5_ = x8_;
    x_SUBSS(&x5_, x11_);
    XSTS((R(4)+0x70ull), x9_, 4);
    XSTS((R(4)+0x74ull), x10_, 4);
    x0_ = x3_;
    XSTS((R(4)+0x78ull), x11_, 4);
    x_MULSS(&x0_, x3_);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x60ull), x6_, 4);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x64ull), x7_, 4);
    XSTS((R(4)+0x68ull), x8_, 4);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1ac3afd; }
    goto L_1ac3aa1;
L_1ac3aa1:
    x0_ = XLDS(0x1f6d95cull, 4);
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_SUBSS(&x9_, x3_);
    x_SUBSS(&x10_, x4_);
    x_ADDSS(&x6_, x3_);
    x_SUBSS(&x11_, x5_);
    x_ADDSS(&x7_, x4_);
    XSTS((R(4)+0x70ull), x9_, 4);
    x_ADDSS(&x8_, x5_);
    XSTS((R(4)+0x74ull), x10_, 4);
    XSTS((R(4)+0x60ull), x6_, 4);
    XSTS((R(4)+0x78ull), x11_, 4);
    XSTS((R(4)+0x64ull), x7_, 4);
    XSTS((R(4)+0x68ull), x8_, 4);
    goto L_1ac3afd;
L_1ac3afd:
    R(3) = LDS64((R(5)+0xc0ull));
    x_SUBSS(&x7_, x10_);
    x_SUBSS(&x6_, x9_);
    R(12) = (uint32_t)(0x1ull);
    x_SUBSS(&x8_, x11_);
    x2_ = XLD((R(3)+0x8ull), 4);
    x3_ = XLD((R(3)+0x4ull), 4);
    R(14) = (uint32_t)((R(12)+0x1ull));
    x1_ = XLD((R(3)), 4);
    x4_ = x2_;
    x_MULSS(&x2_, x6_);
    x0_ = x3_;
    x5_ = x1_;
    x_MULSS(&x4_, x7_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x4_, x0_);
    x_MULSS(&x5_, x8_);
    x_MULSS(&x3_, x6_);
    x_SUBSS(&x5_, x2_);
    XSTS((R(5)+0xffffffffffffff84ull), x7_, 4);
    x7_ = XLDS(0x1f70010ull, 4);
    x0_ = x4_;
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x0_, x9_);
    XSTS((R(5)+0xffffffffffffffa0ull), x4_, 4);
    x2_ = x5_;
    XSTS((R(5)+0xffffffffffffffa4ull), x5_, 4);
    x_MULSS(&x2_, x10_);
    x1_ = x3_;
    XSTS((R(5)+0xffffffffffffffa8ull), x3_, 4);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(5)+0xffffffffffffff80ull), x6_, 4);
    x0_ = XLDS(0x1f6ffe0ull, 4);
    x_ANDPS(&x4_, x0_);
    XSTS((R(5)+0xffffffffffffff88ull), x8_, 4);
    x_ANDPS(&x5_, x0_);
    x_ANDPS(&x3_, x0_);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x2_, x7_);
    XSTS((R(5)+0xffffffffffffffacull), x2_, 4);
    if (CC_BE(&F)) { goto L_1ac3bcd; }
    goto L_1ac3bc0;
L_1ac3bc0:
    rt_ucomi(&F, x5_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1ac3bcd; }
    goto L_1ac3bc5;
L_1ac3bc5:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1ac3bde;
L_1ac3bcd:
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1ac3bde; }
    goto L_1ac3bd2;
L_1ac3bd2:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(14) = (uint32_t)(0x1ull);
    goto L_1ac3bde;
L_1ac3bde:
    x6_ = XLDS(0x1f6db88ull, 4);
    R(7) = (uint32_t)(0xcull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x1_ = XLD((R(5)+R(0)*4+0xffffffffffffff80ull), 4);
    x0_ = XLD((R(3)+R(0)*4), 4);
    x_MULSS(&x1_, XLD((R(3)+R(1)*4), 4));
    x_MULSS(&x0_, XLD((R(5)+R(1)*4+0xffffffffffffff80ull), 4));
    x_SUBSS(&x1_, x0_);
    x_DIVSS(&x6_, x1_);
    goto L_1ac3c10;
L_1ac3c10:
    R(0) = (uint32_t)(LD8((R(6))));
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(6) = (R(6)+0x2ull);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD8((R(6)+0xffffffffffffffffull)));
    R(2) = (R(2)+R(1)*4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    R(0) = (R(0)+R(1)*4);
    R(1) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x58ull), R(1));
    R(1) = (R(5)+0xc0ull);
    STS64((R(4)+0x50ull), R(1));
    R(1) = (R(4)+0x70ull);
    STS64((R(4)+0x48ull), R(0));
    STS64((R(4)+0x40ull), R(2));
    R(2) = (R(4)+0x60ull);
    STS64((R(4)+0x38ull), R(3));
    XSTS((R(4)+0x30ull), x6_, 4);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x1ac3c7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1acf960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac3d11; }
    goto L_1ac3c86;
L_1ac3c86:
    x3_ = XLDS((R(5)+0xc0ull), 4);
    x4_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(3)), 4));
    x1_ = x3_;
    R(0) = (uint32_t)(LD32((R(15)+0x1000ull)));
    x_MULSS(&x1_, XLD((R(3)+0x4ull), 4));
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(3)+0x8ull), 4));
    x_SUBSS(&x4_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    x5_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x_SUBSS(&x0_, x2_);
    x_SUBSS(&x5_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ac3d11; }
    goto L_1ac3ccc;
L_1ac3ccc:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_ADDSS(&x3_, x12_);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(15)+0x1000ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3))));
    x_XORPS(&x3_, x7_);
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x10ull), x4_, 4);
    XST((R(1)+0x14ull), x5_, 4);
    XST((R(1)+0x18ull), x0_, 4);
    XST((R(1)+0xcull), x3_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1ac3d11;
L_1ac3d11:
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1ac3d15ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1ac3c10; }
    goto L_1ac3d1b;
L_1ac3d1b:
    R(11) = (R(4)+0x180ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x30ull));
    R(12) = LD64((R(11)+0x38ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1ac3d60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ac3d60:
    STS64((R(4)+0x8ull), R(3));
    XSTS((R(4)+0x20ull), x3_, 4);
    XSTS((R(4)+0x18ull), x2_, 4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x2130ull);
    R(4) -= 8; STS64(R(4), 0x1ac3d7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LDS64((R(4)+0x2170ull));
    R(3) = R(2);
    XSTS((R(4)+0x2120ull), x6_, 16);
    R(2) = (R(4)+0x90ull);
    XSTS((R(4)+0x2110ull), x7_, 16);
    R(7) = R(1);
    XSTS((R(4)+0x2100ull), x8_, 16);
    R(1) = (uint32_t)(0x200ull);
    R(0) = LD64((R(6)+0x28ull));
    R(9) = LD64((R(6)+0x18ull));
    R(8) = (uint32_t)(LD32((R(6)+0x10ull)));
    XSTS((R(4)+0x20f0ull), x9_, 16);
    XSTS((R(4)+0x20e0ull), x10_, 16);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x20d0ull), x11_, 16);
    R(4) -= 8; STS64(R(4), 0x1ac3de6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aad790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLD((R(3)), 4);
    x8_ = XLD((R(3)+0x4ull), 4);
    x9_ = XLD((R(3)+0x8ull), 4);
    x6_ = XLD((R(3)+0xcull), 4);
    x10_ = XLD((R(3)+0x10ull), 4);
    x3_ = x6_;
    x11_ = XLD((R(3)+0x14ull), 4);
    x_SUBSS(&x3_, x7_);
    x4_ = x10_;
    XSTS((R(4)+0x2170ull), x7_, 4);
    x_SUBSS(&x4_, x8_);
    XSTS((R(4)+0x40ull), x7_, 4);
    x5_ = x11_;
    XSTS((R(4)+0x34ull), x8_, 4);
    x_SUBSS(&x5_, x9_);
    XSTS((R(4)+0x44ull), x8_, 4);
    x0_ = x3_;
    XSTS((R(4)+0x3cull), x9_, 4);
    x_MULSS(&x0_, x3_);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x2_ = x4_;
    XSTS((R(4)+0x48ull), x9_, 4);
    x_MULSS(&x2_, x4_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x2158ull), x6_, 4);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x30ull), x10_, 4);
    XSTS((R(4)+0x38ull), x11_, 4);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1ac3f07; }
    goto L_1ac3e91;
L_1ac3e91:
    x0_ = XLDS(0x1f6d95cull, 4);
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_SUBSS(&x7_, x3_);
    x_SUBSS(&x8_, x4_);
    x_ADDSS(&x6_, x3_);
    x_SUBSS(&x9_, x5_);
    x_ADDSS(&x10_, x4_);
    XSTS((R(4)+0x2170ull), x7_, 4);
    x_ADDSS(&x11_, x5_);
    XSTS((R(4)+0x40ull), x7_, 4);
    XSTS((R(4)+0x34ull), x8_, 4);
    XSTS((R(4)+0x44ull), x8_, 4);
    XSTS((R(4)+0x3cull), x9_, 4);
    XSTS((R(4)+0x48ull), x9_, 4);
    XSTS((R(4)+0x2158ull), x6_, 4);
    XSTS((R(4)+0x30ull), x10_, 4);
    XSTS((R(4)+0x38ull), x11_, 4);
    goto L_1ac3f07;
L_1ac3f07:
    R(2) = LDS64((R(4)+0x2188ull));
    x_SUBSS(&x6_, x7_);
    x4_ = x10_;
    x5_ = x11_;
    x_SUBSS(&x5_, x9_);
    R(1) = (uint32_t)(0x1ull);
    x_SUBSS(&x4_, x8_);
    XSTS((R(4)+0x50ull), x6_, 4);
    R(0) = (uint32_t)((R(1)+0x1ull));
    x0_ = x5_;
    XSTS((R(4)+0x58ull), x5_, 4);
    x_MULSS(&x0_, XLD((R(2)+0x4ull), 4));
    x10_ = x4_;
    x_MULSS(&x10_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x5_, XLD((R(2)), 4));
    x_SUBSS(&x10_, x0_);
    XSTS((R(4)+0x54ull), x4_, 4);
    x_MULSS(&x4_, XLD((R(2)), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x6_, XLD((R(2)+0x4ull), 4));
    x2_ = x10_;
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x2_, x7_);
    x_SUBSS(&x6_, x4_);
    XSTS((R(4)+0x6cull), x10_, 4);
    x0_ = x5_;
    XSTS((R(4)+0x64ull), x5_, 4);
    x_MULSS(&x0_, x8_);
    x1_ = x6_;
    XSTS((R(4)+0x70ull), x6_, 4);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 4);
    x_ANDPS(&x10_, x0_);
    x_ANDPS(&x5_, x0_);
    rt_ucomi(&F, x5_.f[0], (x10_).f[0]);
    x_ADDSS(&x2_, x1_);
    x_ANDPS(&x6_, x0_);
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    XSTS((R(4)+0x74ull), x2_, 4);
    if (CC_BE(&F)) { goto L_1ac3fd6; }
    goto L_1ac3fcb;
L_1ac3fcb:
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1ac3fd6; }
    goto L_1ac3fd0;
L_1ac3fd0:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1ac3fe5;
L_1ac3fd6:
    rt_ucomi(&F, x6_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_1ac3fe5; }
    goto L_1ac3fdc;
L_1ac3fdc:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x1ull);
    goto L_1ac3fe5;
L_1ac3fe5:
    R(5) = LD64((R(6)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x0_ = XLD((R(4)+R(8)*4+0x50ull), 4);
    x_MULSS(&x0_, XLD((R(2)+R(9)*4), 4));
    x1_ = XLD((R(4)+R(9)*4+0x50ull), 4);
    x_MULSS(&x1_, XLD((R(2)+R(8)*4), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    XSTS((R(4)+0x78ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac45f1; }
    goto L_1ac4028;
L_1ac4028:
    R(3) = LDS64((R(4)+0x2180ull));
    R(10) = (R(4)+0x91ull);
    R(6) = LDS64((R(4)+0x2178ull));
    XSTS((R(4)+0x20c0ull), x12_, 16);
    XSTS((R(4)+0x20b0ull), x13_, 16);
    x13_ = XLDS(0x1f6dca8ull, 4);
    XSTS((R(4)+0x20a0ull), x14_, 16);
    XSTS((R(4)+0x2090ull), x15_, 16);
    goto L_1ac4070;
L_1ac4070:
    x15_ = XLD((R(6)+0xcull), 4);
    x14_ = XLD((R(6)+0x8ull), 4);
    R(0) = (uint32_t)(LD8((R(10)+0xffffffffffffffffull)));
    x12_ = XLD((R(3)), 4);
    x11_ = XLD((R(3)+0x4ull), 4);
    x3_ = x12_;
    x10_ = XLD((R(3)+0x8ull), 4);
    x2_ = x11_;
    R(1) = (R(0)+R(0)*2);
    x1_ = x10_;
    x6_ = XLD((R(5)+R(1)*4+0x4ull), 4);
    x0_ = XLD((R(5)+R(1)*4), 4);
    x4_ = x6_;
    x_MULSS(&x4_, XLD((R(3)+0xcull), 4));
    x5_ = x6_;
    x_MULSS(&x5_, XLD((R(3)+0x10ull), 4));
    x9_ = XLD((R(5)+R(1)*4+0x8ull), 4);
    x_MULSS(&x6_, XLD((R(3)+0x14ull), 4));
    x7_ = x9_;
    x_MULSS(&x7_, XLD((R(3)+0x1cull), 4));
    x8_ = x9_;
    x_MULSS(&x8_, XLD((R(3)+0x18ull), 4));
    x_MULSS(&x9_, XLD((R(3)+0x20ull), 4));
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x1_, x6_);
    x6_ = XLD((R(6)), 4);
    x_ADDSS(&x2_, x5_);
    x5_ = x14_;
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x9_, x1_);
    x1_ = x14_;
    x_ADDSS(&x7_, x2_);
    x2_ = x6_;
    x_ADDSS(&x8_, x3_);
    x3_ = x15_;
    x_MULSS(&x9_, x13_);
    x_MULSS(&x7_, x13_);
    x_MULSS(&x8_, x13_);
    x13_ = XLD((R(6)+0x4ull), 4);
    x_MULSS(&x1_, x9_);
    x0_ = x13_;
    x_MULSS(&x0_, x7_);
    x4_ = x13_;
    x_MULSS(&x4_, x9_);
    x_MULSS(&x5_, x8_);
    x_MULSS(&x3_, x15_);
    x_MULSS(&x2_, x8_);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x7_);
    XSTS((R(4)+0x60ull), x3_, 4);
    x_SUBSS(&x4_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x2_, x1_);
    x1_ = x6_;
    x_MULSS(&x4_, x15_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x4_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x5_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x4_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x5_, x15_);
    x_ADDSS(&x5_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x7_);
    XSTS((R(4)+0x2188ull), x0_, 4);
    x_ADDSS(&x5_, x1_);
    x7_ = XLDS((R(4)+0x2188ull), 4);
    x0_ = x13_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x7_, x15_);
    x_ADDSS(&x4_, XLD((R(6)+0x10ull), 4));
    x_ADDSS(&x5_, XLD((R(6)+0x14ull), 4));
    x8_ = XLD((R(6)), 4);
    x0_ = x3_;
    R(0) = (uint32_t)(LD8((R(10))));
    x1_ = x14_;
    x_MULSS(&x0_, x9_);
    x9_ = x13_;
    x_MULSS(&x1_, x2_);
    R(1) = (R(0)+R(0)*2);
    x_ADDSS(&x7_, x0_);
    XSTS((R(4)+0x68ull), x4_, 4);
    x3_ = XLD((R(5)+R(1)*4+0x4ull), 4);
    x0_ = XLD((R(5)+R(1)*4), 4);
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(3)+0x10ull), 4));
    x6_ = XLD((R(5)+R(1)*4+0x8ull), 4);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x10_, x0_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(3)+0xcull), 4));
    x4_ = x6_;
    x_MULSS(&x3_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x4_, XLD((R(3)+0x1cull), 4));
    x_ADDSS(&x7_, XLD((R(6)+0x18ull), 4));
    x_MULSS(&x12_, x0_);
    x_ADDSS(&x10_, x3_);
    x3_ = XLDS((R(4)+0x60ull), 4);
    x_MULSS(&x11_, x0_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_ADDSS(&x12_, x1_);
    XSTS((R(4)+0x2188ull), x5_, 4);
    x1_ = x14_;
    x_ADDSS(&x11_, x2_);
    x5_ = x6_;
    x_MULSS(&x5_, XLD((R(3)+0x18ull), 4));
    x2_ = x8_;
    x_MULSS(&x6_, XLD((R(3)+0x20ull), 4));
    x_ADDSS(&x5_, x12_);
    x_ADDSS(&x4_, x11_);
    x_ADDSS(&x6_, x10_);
    x10_ = x14_;
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = x13_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x9_, x6_);
    x_MULSS(&x10_, x5_);
    x_MULSS(&x2_, x5_);
    x_ADDSS(&x2_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x9_, x0_);
    x0_ = x3_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x0_, x5_);
    x1_ = x8_;
    x_MULSS(&x9_, x15_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x14_, x2_);
    x0_ = x8_;
    x_MULSS(&x8_, x4_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x9_, x1_);
    x1_ = x13_;
    x_MULSS(&x13_, x5_);
    x_SUBSS(&x10_, x0_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x8_, x13_);
    x0_ = x3_;
    x_MULSS(&x3_, x6_);
    x_MULSS(&x10_, x15_);
    x_MULSS(&x8_, x15_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x8_, x3_);
    x_ADDSS(&x10_, x0_);
    x_ADDSS(&x8_, x14_);
    x_ADDSS(&x10_, x1_);
    x4_ = XLDS((R(4)+0x64ull), 4);
    x1_ = x7_;
    x12_ = XLDS((R(4)+0x6cull), 4);
    x_XORPS(&x13_, x13_);
    x11_ = XLDS((R(4)+0x70ull), 4);
    x6_ = XLDS((R(4)+0x2188ull), 4);
    x5_ = XLDS((R(4)+0x68ull), 4);
    x3_ = x6_;
    x_ADDSS(&x9_, XLD((R(6)+0x10ull), 4));
    x_ADDSS(&x10_, XLD((R(6)+0x14ull), 4));
    x_ADDSS(&x8_, XLD((R(6)+0x18ull), 4));
    x_MULSS(&x3_, x4_);
    x0_ = x5_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x11_);
    x2_ = x10_;
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x2_, x4_);
    x0_ = x9_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x3_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x3_, XLDS((R(4)+0x74ull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLDS((R(4)+0x74ull), 4));
    x_MULSS(&x2_, x3_);
    rt_ucomi(&F, x2_.f[0], (x13_).f[0]);
    if (CC_A(&F)) { goto L_1ac45b6; }
    goto L_1ac43f0;
L_1ac43f0:
    x_SUBSS(&x9_, x5_);
    x_SUBSS(&x10_, x6_);
    x_SUBSS(&x8_, x7_);
    x0_ = x9_;
    x2_ = x10_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x2_, x4_);
    x1_ = x8_;
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x13_).f[0]);
    if (CC_E(&F)) { goto L_1ac45b6; }
    goto L_1ac442b;
L_1ac442b:
    x12_ = XLDS((R(4)+0x2160ull), 4);
    x11_ = XLDS(0x1f70010ull, 4);
    x_DIVSS(&x3_, x2_);
    x_MULSS(&x9_, x3_);
    x_MULSS(&x10_, x3_);
    x_MULSS(&x8_, x3_);
    x_SUBSS(&x5_, x9_);
    x_SUBSS(&x6_, x10_);
    x_SUBSS(&x7_, x8_);
    XSTS((R(4)+0x80ull), x5_, 4);
    XSTS((R(4)+0x84ull), x6_, 4);
    XSTS((R(4)+0x88ull), x7_, 4);
    x0_ = XLD((R(4)+R(9)*4+0x80ull), 4);
    x_SUBSS(&x0_, XLD((R(4)+R(9)*4+0x40ull), 4));
    x4_ = XLD((R(4)+R(8)*4+0x80ull), 4);
    x_SUBSS(&x4_, XLD((R(4)+R(8)*4+0x40ull), 4));
    x_MULSS(&x0_, XLD((R(4)+R(8)*4+0x50ull), 4));
    x_MULSS(&x4_, XLD((R(4)+R(9)*4+0x50ull), 4));
    x_SUBSS(&x4_, x0_);
    x0_ = x12_;
    x_XORPS(&x0_, x11_);
    x_SUBSS(&x0_, XLDS((R(4)+0x2168ull), 4));
    x_MULSS(&x4_, XLDS((R(4)+0x78ull), 4));
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1ac45b6; }
    goto L_1ac44cf;
L_1ac44cf:
    x0_ = XLDS((R(4)+0x2158ull), 4);
    x8_ = x4_;
    x_MULSS(&x8_, XLD((R(2)), 4));
    x9_ = x4_;
    x_MULSS(&x9_, XLD((R(2)+0x4ull), 4));
    x10_ = x4_;
    x3_ = XLDS((R(4)+0x2170ull), 4);
    x_SUBSS(&x5_, x8_);
    x_MULSS(&x10_, XLD((R(2)+0x8ull), 4));
    x1_ = XLDS((R(4)+0x30ull), 4);
    x_SUBSS(&x6_, x9_);
    x2_ = XLDS((R(4)+0x38ull), 4);
    x_SUBSS(&x0_, x5_);
    x_SUBSS(&x3_, x5_);
    x_SUBSS(&x7_, x10_);
    x_SUBSS(&x1_, x6_);
    x_MULSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x34ull), 4);
    x_SUBSS(&x2_, x7_);
    x_SUBSS(&x0_, x6_);
    x_MULSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x3cull), 4);
    x_SUBSS(&x0_, x7_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x13_).f[0]);
    if (CC_AE(&F)) { goto L_1ac45b6; }
    goto L_1ac4557;
L_1ac4557:
    R(0) = (uint32_t)(LD32((R(7)+0x1000ull)));
    x_SUBSS(&x5_, x8_);
    x_SUBSS(&x6_, x9_);
    x_SUBSS(&x7_, x10_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ac45b6; }
    goto L_1ac4571;
L_1ac4571:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_ADDSS(&x4_, x12_);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(7)+0x1000ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    x_XORPS(&x4_, x11_);
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x10ull), x5_, 4);
    XST((R(1)+0x14ull), x6_, 4);
    XST((R(1)+0x18ull), x7_, 4);
    XST((R(1)+0xcull), x4_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1ac45b6;
L_1ac45b6:
    x13_ = XLDS(0x1f6dca8ull, 4);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac45c7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac4070; }
    goto L_1ac45cd;
L_1ac45cd:
    x15_ = XLDS((R(4)+0x2090ull), 16);
    x14_ = XLDS((R(4)+0x20a0ull), 16);
    x13_ = XLDS((R(4)+0x20b0ull), 16);
    x12_ = XLDS((R(4)+0x20c0ull), 16);
    goto L_1ac45f1;
L_1ac45f1:
    R(11) = (R(4)+0x2130ull);
    R(3) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1ac4630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ac4630:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff88ull);
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f70010ull, 4);
    R(15) = R(8);
    x5_ = XLD((R(2)+0x18ull), 4);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x_XORPS(&x5_, x0_);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x7_ = XLD((R(2)+0x10ull), 4);
    x_XORPS(&x7_, x0_);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = XLD((R(2)+0x14ull), 4);
    x_XORPS(&x8_, x0_);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLD((R(2)+0x4ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLD((R(2)), 4);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = XLD((R(2)+0x8ull), 4);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x12_ = XLD((R(2)+0xcull), 4);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x6_ = x12_;
    x_MULSS(&x6_, x12_);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x13_ = x11_;
    x_SUBSS(&x6_, XLDS(0x1f6da9cull, 4));
    x_XORPS(&x13_, x0_);
    XST((R(5)+0xffffffffffffff8cull), x12_, 4);
    x15_ = x10_;
    XST((R(5)+0xffffffffffffff88ull), x13_, 4);
    x_XORPS(&x15_, x0_);
    x14_ = x9_;
    x_XORPS(&x14_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x15_, 4);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x3_ = x6_;
    x_MULSS(&x8_, x0_);
    x2_ = x6_;
    x_MULSS(&x7_, x0_);
    x_MULSS(&x5_, x0_);
    x4_ = x8_;
    x_MULSS(&x4_, x9_);
    x0_ = x7_;
    x_MULSS(&x0_, x10_);
    x1_ = x5_;
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x2_, x8_);
    x0_ = x8_;
    x_MULSS(&x3_, x7_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x8_, x10_);
    x1_ = x5_;
    x_MULSS(&x6_, x5_);
    x_MULSS(&x1_, x9_);
    XST((R(5)+0xffffffffffffff84ull), x14_, 4);
    x_SUBSS(&x1_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x3_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x7_, x9_);
    x_ADDSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x8_, x7_);
    x_SUBSS(&x1_, x0_);
    XST((R(5)+0xffffffffffffff90ull), x3_, 4);
    x0_ = x4_;
    x_MULSS(&x4_, x11_);
    x_MULSS(&x8_, x12_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x6_, x8_);
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x2_, x1_);
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0xffffffffffffff94ull), x2_, 4);
    R(8) = (R(5)+0xffffffffffffff80ull);
    x2_ = XLDS(0x1f6db88ull, 4);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    x0_ = x2_;
    XST((R(5)+0xffffffffffffff98ull), x6_, 4);
    x_DIVSS(&x0_, XLD((R(9)+0x4ull), 4));
    R(1) = (R(4)+0x30ull);
    x1_ = x2_;
    x_DIVSS(&x1_, XLD((R(9)), 4));
    x_DIVSS(&x2_, XLD((R(9)+0x8ull), 4));
    XST((R(5)+0xffffffffffffffa4ull), x0_, 4);
    x0_ = XLD((R(9)+0xcull), 16);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 4);
    XST((R(5)+0xffffffffffffffacull), x0_, 16);
    XST((R(5)+0xffffffffffffffa8ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x1ac4818ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a67370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS(0x1f70010ull, 4);
    R(7) = LD64((R(5)+0xb8ull));
    x15_ = XLDS((R(4)+0x48ull), 4);
    x7_ = XLDS((R(4)+0x4cull), 4);
    x9_ = x15_;
    x6_ = XLDS((R(4)+0x50ull), 4);
    x1_ = XLD((R(7)+0x4ull), 4);
    x0_ = XLD((R(7)+0x8ull), 4);
    x_XORPS(&x1_, x2_);
    x8_ = XLD((R(7)), 4);
    x_XORPS(&x0_, x2_);
    x5_ = XLDS((R(4)+0x3cull), 4);
    x_XORPS(&x8_, x2_);
    x2_ = XLDS((R(4)+0x44ull), 4);
    x4_ = XLDS((R(4)+0x40ull), 4);
    x3_ = XLDS((R(4)+0x30ull), 4);
    x13_ = XLD((R(5)+0xb0ull), 4);
    R(1) = (uint32_t)(LD32((R(5)+0xa0ull)));
    x14_ = x13_;
    x_MULSS(&x2_, x1_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x6_, x0_);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_MULSS(&x4_, x1_);
    x1_ = XLDS((R(4)+0x34ull), 4);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x3_, x8_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x14_, XLD((R(5)+0xc0ull), 4));
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x3_, x9_);
    x_ADDSS(&x0_, x6_);
    XSTS((R(4)+0x64ull), x1_, 4);
    XSTS((R(4)+0x60ull), x3_, 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac4aa0; }
    goto L_1ac48f2;
L_1ac48f2:
    x10_ = XLDS((R(4)+0x5cull), 4);
    x11_ = XLDS((R(4)+0x58ull), 4);
    x12_ = XLDS((R(4)+0x54ull), 4);
    STS64((R(4)+0x180ull), R(3));
    R(3) = LD64((R(5)+0xa8ull));
    STS64((R(4)+0x188ull), R(14));
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1ac4925;
L_1ac4925:
    x0_ = XLD((R(3)), 4);
    R(0) = (R(5)+0xb0ull);
    x1_ = XLDS((R(4)+0x3cull), 4);
    R(8) = (R(4)+0x60ull);
    x3_ = XLDS((R(4)+0x44ull), 4);
    R(2) = (R(4)+0x70ull);
    x2_ = XLDS((R(4)+0x40ull), 4);
    x7_ = x15_;
    x4_ = XLDS((R(4)+0x30ull), 4);
    R(1) = R(15);
    x5_ = XLDS((R(4)+0x34ull), 4);
    x8_ = XLDS((R(4)+0x4cull), 4);
    x9_ = XLDS((R(4)+0x50ull), 4);
    x6_ = XLDS((R(4)+0x38ull), 4);
    x_MULSS(&x7_, x0_);
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    x0_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x2_, x0_);
    x0_ = XLD((R(3)+0xfffffffffffffff8ull), 4);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x_ADDSS(&x4_, x1_);
    x0_ = x12_;
    x_ADDSS(&x5_, x2_);
    x1_ = x11_;
    x_ADDSS(&x6_, x3_);
    x3_ = x14_;
    x_ADDSS(&x4_, x7_);
    x_ADDSS(&x5_, x8_);
    x_ADDSS(&x6_, x9_);
    x_ADDSS(&x0_, x4_);
    x_ADDSS(&x1_, x5_);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = x10_;
    x_ADDSS(&x0_, x6_);
    XSTS((R(4)+0x74ull), x1_, 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1ac49f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ad08c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac4a82; }
    goto L_1ac49fd;
L_1ac49fd:
    x3_ = XLD((R(5)+0xb0ull), 4);
    x4_ = XLD((R(3)+0xfffffffffffffff8ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x1_ = x3_;
    R(0) = (uint32_t)(LD32((R(6)+0x1000ull)));
    x_MULSS(&x1_, XLD((R(7)+0x4ull), 4));
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(7)+0x8ull), 4));
    x_SUBSS(&x4_, x0_);
    x0_ = XLD((R(3)), 4);
    x5_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    x_SUBSS(&x0_, x2_);
    x_SUBSS(&x5_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ac4a82; }
    goto L_1ac4a41;
L_1ac4a41:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_SUBSS(&x3_, x13_);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(6)+0x1000ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x10ull), x4_, 4);
    XST((R(1)+0x14ull), x5_, 4);
    XST((R(1)+0x18ull), x0_, 4);
    XST((R(1)+0xcull), x3_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1ac4a82;
L_1ac4a82:
    { uint64_t a_ = R(3), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac4a8aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac4925; }
    goto L_1ac4a90;
L_1ac4a90:
    R(14) = LDS64((R(4)+0x188ull));
    R(3) = LDS64((R(4)+0x180ull));
    goto L_1ac4aa0;
L_1ac4aa0:
    R(11) = (R(4)+0x160ull);
    R(6) = LD64((R(11)+0x30ull));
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1ac4af0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1ac4af0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LDS64((R(4)+0xe0ull));
    R(3) = (R(2)+0x8ull);
    x0_ = XLD((R(9)+0x30ull), 4);
    R(7) = R(9);
    x1_ = XLD((R(9)+0x34ull), 4);
    R(5) = R(1);
    XST((R(0)+0xffffffffffffff9cull), x1_, 4);
    R(14) = (uint32_t)(0x2ull);
    x3_ = XLD((R(6)), 4);
    x4_ = XLD((R(6)+0x8ull), 4);
    x1_ = XLD((R(9)+0x30ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x0_, 4);
    x0_ = XLD((R(9)+0x38ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x6_ = XLD((R(6)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffa0ull), x0_, 4);
    x5_ = x6_;
    x_MULSS(&x5_, XLD((R(9)+0x4ull), 4));
    x0_ = XLD((R(9)+0x34ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x7_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x1_, x7_);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x_XORPS(&x0_, x7_);
    XST((R(0)+0xffffffffffffffa8ull), x1_, 4);
    x1_ = XLD((R(9)+0x38ull), 4);
    x8_ = x2_;
    x_XORPS(&x1_, x7_);
    XST((R(0)+0xffffffffffffffacull), x0_, 4);
    x2_ = x6_;
    XST((R(0)+0xffffffffffffffb0ull), x1_, 4);
    x_MULSS(&x2_, XLD((R(9)+0x10ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(9)), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x6_, XLD((R(9)+0x1cull), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x3_;
    x_MULSS(&x3_, XLD((R(9)+0x18ull), 4));
    x_MULSS(&x0_, XLD((R(9)+0xcull), 4));
    x_ADDSS(&x5_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(9)+0x14ull), 4));
    x_ADDSS(&x6_, x3_);
    x_MULSS(&x4_, XLD((R(9)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x5_, x7_);
    XSTS((R(4)+0x30ull), x5_, 4);
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x6_, x7_);
    x_XORPS(&x2_, x7_);
    x7_ = XLDS((R(4)+0xe8ull), 4);
    XSTS((R(4)+0x34ull), x2_, 4);
    XST((R(0)+0xffffffffffffff80ull), x6_, 4);
    goto L_1ac4c12;
L_1ac4c12:
    x6_ = XLD((R(3)+0xfffffffffffffff8ull), 4);
    R(0) = (R(4)+0xc8ull);
    x_SUBSS(&x6_, XLD((R(7)+0x24ull), 4));
    x4_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    R(9) = (R(4)+0x30ull);
    x_SUBSS(&x4_, XLD((R(7)+0x28ull), 4));
    x5_ = XLD((R(3)), 4);
    R(8) = (R(4)+0x40ull);
    x_SUBSS(&x5_, XLD((R(7)+0x2cull), 4));
    x2_ = x6_;
    STS64((R(4)+0x28ull), R(0));
    x_MULSS(&x2_, XLD((R(7)), 4));
    R(0) = (R(4)+0xe0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(4)+0x50ull);
    x0_ = x4_;
    R(1) = (R(4)+0x60ull);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x3_ = x4_;
    x_MULSS(&x3_, XLD((R(7)+0x10ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x4_, XLD((R(7)+0x1cull), 4));
    x0_ = x6_;
    x_MULSS(&x6_, XLD((R(7)+0x18ull), 4));
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x5_;
    x_MULSS(&x5_, XLD((R(7)+0x20ull), 4));
    x_MULSS(&x1_, XLD((R(7)+0x14ull), 4));
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x3_, x0_);
    XSTS((R(4)+0x40ull), x2_, 4);
    x_ADDSS(&x6_, x5_);
    x_ADDSS(&x3_, x1_);
    XSTS((R(4)+0x48ull), x6_, 4);
    XSTS((R(4)+0x44ull), x3_, 4);
    R(4) -= 8; STS64(R(4), 0x1ac4ccaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a849a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac4d66; }
    goto L_1ac4cd3;
L_1ac4cd3:
    x3_ = XLDS((R(4)+0xe0ull), 4);
    x0_ = x8_;
    x_ADDSS(&x0_, x7_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1ac4d66; }
    goto L_1ac4ce9;
L_1ac4ce9:
    x4_ = XLD((R(3)+0xfffffffffffffff8ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(6)), 4));
    x1_ = x3_;
    R(0) = (uint32_t)(LD32((R(5)+0x1000ull)));
    x_MULSS(&x1_, XLD((R(6)+0x4ull), 4));
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(6)+0x8ull), 4));
    x_SUBSS(&x4_, x0_);
    x0_ = XLD((R(3)), 4);
    x_SUBSS(&x3_, x8_);
    x5_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    x_SUBSS(&x0_, x2_);
    x_SUBSS(&x5_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ac4d66; }
    goto L_1ac4d2a;
L_1ac4d2a:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x1000ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x10ull), x4_, 4);
    XST((R(1)+0x14ull), x5_, 4);
    XST((R(1)+0x18ull), x0_, 4);
    XST((R(1)+0xcull), x3_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1ac4d66;
L_1ac4d66:
    { uint64_t a_ = R(3), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1ac4d6eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1ac4c12; }
    goto L_1ac4d74;
L_1ac4d74:
    R(11) = (R(4)+0xa0ull);
    R(3) = LD64((R(11)+0x20ull));
    R(5) = LD64((R(11)+0x30ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1ac4da0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1ac4da0:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x40ull), x6_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    XSTS((R(4)+0x20ull), x8_, 16);
    x8_ = XLD((R(1)+0x4ull), 4);
    XSTS((R(4)+0x10ull), x9_, 16);
    x6_ = x8_;
    x9_ = XLD((R(1)), 4);
    x5_ = x8_;
    x_MULSS(&x6_, XLD((R(2)+0x4ull), 4));
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_MULSS(&x5_, XLD((R(2)+0x10ull), 4));
    x_ADDSS(&x6_, x0_);
    XSTS((R(4)), x10_, 16);
    x10_ = XLD((R(1)+0x8ull), 4);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x6_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x5_, x1_);
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_1ac4e23; }
    goto L_1ac4e1a;
L_1ac4e1a:
    x0_ = x6_;
    x6_ = x5_;
    x5_ = x0_;
    goto L_1ac4e23;
L_1ac4e23:
    x3_ = XLDS(0x1f6ffe0ull, 4);
    x_ADDSS(&x5_, x2_);
    x4_ = x8_;
    x_SUBSS(&x6_, x2_);
    x_MULSS(&x4_, XLD((R(9)+0x28ull), 4));
    x7_ = x8_;
    x_MULSS(&x7_, XLD((R(9)+0x10ull), 4));
    x2_ = x8_;
    x_MULSS(&x2_, XLD((R(9)+0x4ull), 4));
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(9)+0x24ull), 4));
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(9)+0x2cull), 4));
    x_MULSS(&x8_, XLD((R(9)+0x1cull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(9)+0xcull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(9)+0x14ull), 4));
    x_ADDSS(&x7_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(9)), 4));
    x_MULSS(&x9_, XLD((R(9)+0x18ull), 4));
    x_ADDSS(&x7_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x10_, XLD((R(9)+0x20ull), 4));
    x_ADDSS(&x8_, x9_);
    x_ANDPS(&x7_, x3_);
    x0_ = x4_;
    x_MULSS(&x7_, XLD((R(9)+0x34ull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x8_, x10_);
    x_ANDPS(&x2_, x3_);
    x_MULSS(&x2_, XLD((R(9)+0x30ull), 4));
    x_ANDPS(&x8_, x3_);
    x_MULSS(&x8_, XLD((R(9)+0x38ull), 4));
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x7_, x8_);
    x_SUBSS(&x0_, x7_);
    x_ADDSS(&x7_, x4_);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1ac4f16; }
    goto L_1ac4ef5;
L_1ac4ef5:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1ac4f16; }
    goto L_1ac4efa;
L_1ac4efa:
    R(0) = LDS64((R(4)+0x80ull));
    x_SUBSS(&x5_, x0_);
    x_SUBSS(&x7_, x6_);
    x_MINSS(&x5_, x7_);
    XST((R(0)), x5_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ac4f18;
L_1ac4f16:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ac4f18;
L_1ac4f18:
    x6_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x8_ = XLDS((R(4)+0x20ull), 16);
    x9_ = XLDS((R(4)+0x10ull), 16);
    x10_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1ac4f40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ac4f40:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff88ull);
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0xa0ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(13) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(0) = LD64((R(5)+0xd8ull));
    ST32((R(0)), 0xffffffffull);
    R(0) = LD64((R(5)+0xc0ull));
    R(7) = (uint32_t)(LD32((R(1)+0x10ull)));
    R(2) = LD64((R(1)+0x18ull));
    R(15) = LD64((R(1)+0x20ull));
    x2_ = XLD((R(0)+0x4ull), 4);
    x14_ = XLD((R(0)), 4);
    x0_ = x2_;
    x5_ = XLD((R(0)+0x8ull), 4);
    x15_ = x14_;
    x_MULSS(&x15_, XLD((R(3)+0x24ull), 4));
    x6_ = x14_;
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(7));
    x_MULSS(&x6_, XLD((R(3)+0x28ull), 4));
    x1_ = x2_;
    x_MULSS(&x14_, XLD((R(3)+0x2cull), 4));
    x3_ = x5_;
    x_MULSS(&x0_, XLD((R(3)+0x30ull), 4));
    x4_ = x5_;
    x_MULSS(&x1_, XLD((R(3)+0x34ull), 4));
    x_MULSS(&x3_, XLD((R(3)+0x3cull), 4));
    x_ADDSS(&x15_, x0_);
    x_MULSS(&x4_, XLD((R(3)+0x40ull), 4));
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x2_, XLD((R(3)+0x38ull), 4));
    x_MULSS(&x5_, XLD((R(3)+0x44ull), 4));
    x_ADDSS(&x15_, x3_);
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x14_, x2_);
    XSTS((R(4)+0x50ull), x15_, 4);
    XSTS((R(4)+0x38ull), x6_, 4);
    x_ADDSS(&x14_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac5586; }
    goto L_1ac505d;
L_1ac505d:
    R(14) = LD64((R(5)+0xd0ull));
    R(7) = (R(2)+0x4ull);
    R(12) = LD64((R(5)+0xc8ull));
    x_XORPS(&x3_, x3_);
    x9_ = XLDS(0x1f6db88ull, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x34ull)));
    goto L_1ac5080;
L_1ac5080:
    x10_ = XLD((R(7)), 4);
    x12_ = XLD((R(7)+0xfffffffffffffffcull), 4);
    x0_ = x10_;
    x11_ = XLD((R(7)+0x4ull), 4);
    x2_ = x12_;
    x_MULSS(&x2_, x15_);
    x1_ = x11_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_1ac5578; }
    goto L_1ac50bc;
L_1ac50bc:
    x0_ = x10_;
    x1_ = x10_;
    x_MULSS(&x0_, XLD((R(3)+0x30ull), 4));
    x8_ = x12_;
    x_MULSS(&x1_, XLD((R(3)+0x34ull), 4));
    x7_ = x12_;
    x_MULSS(&x8_, XLD((R(3)+0x24ull), 4));
    x2_ = x10_;
    x_MULSS(&x2_, XLD((R(3)+0x38ull), 4));
    x6_ = x12_;
    x_MULSS(&x7_, XLD((R(3)+0x28ull), 4));
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x6_, XLD((R(3)+0x2cull), 4));
    x3_ = x11_;
    x_MULSS(&x3_, XLD((R(3)+0x3cull), 4));
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x6_, x2_);
    x4_ = x11_;
    x_MULSS(&x4_, XLD((R(3)+0x40ull), 4));
    x5_ = x11_;
    x_MULSS(&x5_, XLD((R(3)+0x44ull), 4));
    x_ADDSS(&x8_, x3_);
    x_ADDSS(&x7_, x4_);
    x_XORPS(&x13_, x13_);
    x_ADDSS(&x6_, x5_);
    x0_ = x8_;
    XSTS((R(4)+0x40ull), x8_, 4);
    x_MULSS(&x0_, x8_);
    x2_ = x7_;
    XSTS((R(4)+0x44ull), x7_, 4);
    x_MULSS(&x2_, x7_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x48ull), x6_, 4);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x13_, x2_);
    rt_ucomi(&F, x13_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1ac5195; }
    goto L_1ac516c;
L_1ac516c:
    x0_ = x9_;
    x_DIVSS(&x0_, x13_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x6_, x0_);
    XSTS((R(4)+0x40ull), x8_, 4);
    XSTS((R(4)+0x44ull), x7_, 4);
    XSTS((R(4)+0x48ull), x6_, 4);
    goto L_1ac5195;
L_1ac5195:
    x3_ = XLD((R(8)), 4);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(8)+0xcull), 4));
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(8)+0x10ull), 4));
    x4_ = x6_;
    x_MULSS(&x4_, XLD((R(8)+0x18ull), 4));
    x5_ = x6_;
    x_MULSS(&x7_, XLD((R(8)+0x14ull), 4));
    x2_ = x3_;
    x_MULSS(&x6_, XLD((R(8)+0x20ull), 4));
    x_MULSS(&x5_, XLD((R(8)+0x1cull), 4));
    x9_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x2_, x8_);
    XSTS((R(4)+0x30ull), x2_, 4);
    x2_ = x9_;
    x_MULSS(&x2_, x8_);
    XST((R(5)+0xc0ull), x2_, 4);
    x2_ = XLD((R(8)+0x8ull), 4);
    x15_ = x2_;
    x_MULSS(&x15_, x8_);
    x8_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x8_, x0_);
    x0_ = XLD((R(5)+0xc0ull), 4);
    x_ADDSS(&x0_, x1_);
    x_ADDSS(&x8_, x4_);
    XST((R(5)+0xc0ull), x0_, 4);
    x0_ = x15_;
    x4_ = XLD((R(5)+0xc0ull), 4);
    x_ADDSS(&x0_, x7_);
    x_ADDSS(&x4_, x5_);
    x_MULSS(&x3_, x8_);
    x5_ = x0_;
    XSTS((R(4)+0x30ull), x8_, 4);
    x_ADDSS(&x5_, x6_);
    x_MULSS(&x9_, x4_);
    x8_ = x4_;
    XST((R(5)+0xc0ull), x4_, 4);
    x_MULSS(&x8_, XLD((R(8)+0x10ull), 4));
    x7_ = x4_;
    x_MULSS(&x7_, XLD((R(8)+0x1cull), 4));
    x_ADDSS(&x9_, x3_);
    x3_ = XLDS((R(4)+0x30ull), 4);
    x6_ = x4_;
    x_MULSS(&x6_, XLD((R(9)+0x4ull), 4));
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(8)+0x14ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(8)+0xcull), 4));
    x_MULSS(&x4_, XLD((R(9)+0x10ull), 4));
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x2_, x5_);
    x0_ = x3_;
    XST((R(5)+0xa0ull), x5_, 4);
    x_MULSS(&x0_, XLD((R(8)+0x18ull), 4));
    x_ADDSS(&x8_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(8)+0x20ull), 4));
    x_ADDSS(&x9_, x2_);
    x_ADDSS(&x7_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(9)), 4));
    XSTS((R(4)+0x60ull), x9_, 4);
    XSTS((R(4)+0x64ull), x8_, 4);
    x_ADDSS(&x7_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(9)+0xcull), 4));
    x_ADDSS(&x6_, x1_);
    XSTS((R(4)+0x68ull), x7_, 4);
    x1_ = x5_;
    x5_ = XLD((R(5)+0xc0ull), 4);
    x_MULSS(&x1_, XLD((R(9)+0x14ull), 4));
    x_ADDSS(&x4_, x0_);
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(9)+0x1cull), 4));
    x_ADDSS(&x4_, x1_);
    XSTS((R(4)+0x70ull), x6_, 4);
    XSTS((R(4)+0x74ull), x4_, 4);
    R(0) = LD64((R(5)+0xf0ull));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(9)+0x18ull), 4));
    x1_ = XLD((R(5)+0xa0ull), 4);
    x_MULSS(&x5_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(9)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x15_ = XLDS((R(4)+0x50ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(5)+0xa0ull), 4);
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_ADDSS(&x5_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x44ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x78ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x48ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_ADDSS(&x5_, x1_);
    ST32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x4cull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(13)+0x44ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x74ull)));
    x_MULSS(&x0_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(13)+0x48ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    x3_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x78ull)));
    x_MULSS(&x3_, x4_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(13)+0x4cull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x1_, x2_);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x2_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x_MULSS(&x0_, x9_);
    x9_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x_MULSS(&x2_, x8_);
    x_MULSS(&x1_, x7_);
    x_MAXSS(&x3_, XLD((R(13)+0x40ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_MAXSS(&x2_, XLD((R(1)+0x40ull), 4));
    x_ADDSS(&x3_, x2_);
    x0_ = x3_;
    x_ADDSS(&x3_, x5_);
    x_SUBSS(&x0_, x5_);
    x_MINSS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(12)), 4)).f[0]);
    if (CC_A(&F)) { goto L_1ac556b; }
    goto L_1ac545a;
L_1ac545a:
    R(0) = (uint32_t)(LD8((R(7)+0xfull)));
    R(2) = (R(4)+0x40ull);
    x6_ = XLD((R(7)+0x8ull), 4);
    x0_ = x9_;
    x_XORPS(&x6_, XLDS(0x1f70010ull, 16));
    R(9) = LD64((R(5)+0xa8ull));
    R(8) = LD64((R(5)+0xb0ull));
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x10_, XLD((R(15)+R(1)*4+0x4ull), 4));
    R(0) = (R(4)+0x58ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x54ull);
    x_MULSS(&x12_, XLD((R(15)+R(1)*4), 4));
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x11_, XLD((R(15)+R(1)*4+0x8ull), 4));
    R(1) = R(13);
    x_DIVSS(&x0_, x13_);
    x_ADDSS(&x10_, x12_);
    x_MULSS(&x6_, x0_);
    x_ADDSS(&x10_, x11_);
    x_MULSS(&x10_, x0_);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(13)+0x58ull)); R(4) -= 8; STS64(R(4), 0x1ac54ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x3_ = XLD((R(5)+0xe0ull), 4);
    x0_ = x6_;
    x2_ = XLDS((R(4)+0x54ull), 4);
    x_ADDSS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1ac55db; }
    goto L_1ac54ea;
L_1ac54ea:
    x1_ = XLDS((R(4)+0x58ull), 4);
    x0_ = x1_;
    x_ADDSS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1ac55db; }
    goto L_1ac5501;
L_1ac5501:
    R(1) = LD64((R(5)+0x80ull));
    x_SUBSS(&x6_, x2_);
    R(8) = LD64((R(5)+0x90ull));
    x_SUBSS(&x1_, x10_);
    R(9) = LD64((R(5)+0x98ull));
    x_XORPS(&x3_, x3_);
    x_MINSS(&x1_, x6_);
    x6_ = XLDS((R(4)+0x38ull), 4);
    rt_ucomi(&F, x1_.f[0], (XLD((R(12)), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ac5574; }
    goto L_1ac5533;
L_1ac5533:
    x0_ = XLD((R(5)+0xc0ull), 4);
    R(0) = LD64((R(5)+0xd8ull));
    x2_ = XLDS((R(4)+0x30ull), 4);
    XST((R(14)+0x4ull), x0_, 4);
    x0_ = XLD((R(5)+0xa0ull), 4);
    XST((R(14)+0x8ull), x0_, 4);
    XST((R(14)), x2_, 4);
    XST((R(12)), x1_, 4);
    ST32((R(0)), (uint64_t)(uint32_t)R(6));
    goto L_1ac5574;
L_1ac556b:
    x6_ = XLDS((R(4)+0x38ull), 4);
    x_XORPS(&x3_, x3_);
    goto L_1ac5574;
L_1ac5574:
    R(0) = (uint32_t)(LDS32((R(4)+0x34ull)));
    goto L_1ac5578;
L_1ac5578:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac5580ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac5080; }
    goto L_1ac5586;
L_1ac5586:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ac5588;
L_1ac5588:
    R(11) = (R(4)+0x140ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1ac55db:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac55ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac5588;
}

void F_1ac55e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1ac55e0:
    XSTS((R(4)+0x20ull), x3_, 4);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x50ull), x7_, 16);
    R(8) = R(1);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x8_, 16);
    XSTS((R(4)+0x20ull), x10_, 16);
    x7_ = x2_;
    x_XORPS(&x10_, x10_);
    R(0) = (uint32_t)(0x2ull);
    rt_ucomi(&F, x7_.f[0], (x10_).f[0]);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x8_ = x3_;
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    rt_ucomi(&F, x8_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1ac5623; }
    goto L_1ac5620;
L_1ac5620:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1ac5623;
L_1ac5623:
    rt_ucomi(&F, x7_.f[0], (XLDS((R(4)+0xa0ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1ac5630; }
    goto L_1ac562d;
L_1ac562d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1ac5630;
L_1ac5630:
    rt_ucomi(&F, x8_.f[0], (XLDS((R(4)+0xa8ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1ac563e; }
    goto L_1ac563b;
L_1ac563b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1ac563e;
L_1ac563e:
    R(0) = LDS64((R(4)+0xb0ull));
    ST8((R(0)), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac5653; }
    goto L_1ac564c;
L_1ac564c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ac580e;
L_1ac5653:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ac577c; }
    goto L_1ac565d;
L_1ac565d:
    x1_ = XLD((R(8)), 4);
    x2_ = XLD((R(8)+0x8ull), 4);
    x_SUBSS(&x7_, x1_);
    x4_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x2_, x1_);
    x3_ = XLD((R(8)+0xcull), 4);
    x_SUBSS(&x8_, x4_);
    x5_ = XLD((R(8)+0x10ull), 4);
    x_SUBSS(&x3_, x4_);
    x_SUBSS(&x5_, x1_);
    XSTS((R(4)+0x60ull), x6_, 16);
    x6_ = XLD((R(8)+0x14ull), 4);
    x1_ = x7_;
    XSTS((R(4)+0x30ull), x9_, 16);
    x_SUBSS(&x6_, x4_);
    XSTS((R(4)+0x10ull), x11_, 16);
    x11_ = x2_;
    x_MULSS(&x1_, x2_);
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x9_ = x5_;
    XSTS((R(4)), x12_, 16);
    x12_ = x2_;
    x_MULSS(&x12_, x2_);
    x_MULSS(&x7_, x5_);
    x_ADDSS(&x12_, x0_);
    x_MULSS(&x11_, x5_);
    x0_ = x3_;
    x_MULSS(&x9_, x5_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x11_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x9_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x8_, x6_);
    x6_ = XLDS((R(4)+0x60ull), 16);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x7_, x8_);
    x2_ = x1_;
    x_MULSS(&x1_, x11_);
    x0_ = x7_;
    x_MULSS(&x2_, x9_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x7_, x12_);
    x_SUBSS(&x2_, x0_);
    x_SUBSS(&x7_, x1_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_1ac5764; }
    goto L_1ac573c;
L_1ac573c:
    rt_ucomi(&F, x7_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_1ac5764; }
    goto L_1ac5742;
L_1ac5742:
    x_MULSS(&x9_, x12_);
    x_ADDSS(&x7_, x2_);
    x_MULSS(&x11_, x11_);
    x_SUBSS(&x9_, x11_);
    x_SUBSS(&x7_, x9_);
    rt_ucomi(&F, x7_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1ac5764; }
    goto L_1ac5760;
L_1ac5760:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ac5766;
L_1ac5764:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ac5766;
L_1ac5766:
    x12_ = XLDS((R(4)), 16);
    x11_ = XLDS((R(4)+0x10ull), 16);
    x9_ = XLDS((R(4)+0x30ull), 16);
    goto L_1ac580e;
L_1ac577c:
    R(11) = (uint32_t)(LDS32((R(4)+0x98ull)));
    R(0) = (uint32_t)((R(2)*2+0xfffffffffffffffeull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(8)+R(0)*4);
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(CC_GE(&F));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac5808; }
    goto L_1ac57a1;
L_1ac57a1:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(8)+0x4ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_GE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac57f9; }
    goto L_1ac57b2;
L_1ac57b2:
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLD((R(8)+0x4ull), 4);
    x4_ = XLD((R(8)), 4);
    x_SUBSS(&x1_, x2_);
    x_SUBSS(&x0_, x4_);
    x3_ = x2_;
    x_SUBSS(&x3_, x8_);
    x_SUBSS(&x4_, x7_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x1_, x4_);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ac57f9; }
    goto L_1ac57ee;
L_1ac57ee:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1ac57f1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1ac564c; }
    goto L_1ac57f7;
L_1ac57f7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1ac57f9;
L_1ac57f9:
    R(0) = R(8);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1ac5806ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1ac57a1; }
    goto L_1ac5808;
L_1ac5808:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    goto L_1ac580e;
L_1ac580e:
    x7_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLDS((R(4)+0x40ull), 16);
    x10_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1ac5830(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ac5830:
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x19f0ull);
    R(4) -= 8; STS64(R(4), 0x1ac584full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x80ull);
    R(12) = LDS64((R(5)+0x19d0ull));
    R(15) = R(9);
    R(6) = LDS64((R(5)+0x1a00ull));
    R(14) = R(8);
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    R(2) = 0xffffffffffffff0ull;
    STS64((R(5)+0x19c8ull), R(3));
    XSTS((R(5)+0x1960ull), x6_, 16);
    x5_ = XLD((R(6)+0x4ull), 4);
    x4_ = XLD((R(6)), 4);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(12)+0x4ull), 4));
    x2_ = x4_;
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MULSS(&x2_, XLD((R(12)), 4));
    x3_ = x5_;
    XSTS((R(5)+0x1950ull), x7_, 16);
    XSTS((R(5)+0x1940ull), x8_, 16);
    XSTS((R(5)+0x1930ull), x9_, 16);
    XSTS((R(5)+0x1920ull), x10_, 16);
    XSTS((R(5)+0x1910ull), x11_, 16);
    XSTS((R(5)+0x1900ull), x12_, 16);
    XSTS((R(5)+0x18f0ull), x13_, 16);
    XSTS((R(5)+0x18e0ull), x14_, 16);
    XSTS((R(5)+0x18d0ull), x15_, 16);
    R(1) = (R(0)+0xfull);
    x6_ = XLD((R(6)+0x8ull), 4);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, XLD((R(12)+0x10ull), 4));
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(12)+0x8ull), 4));
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(12)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(12)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(12)+0x18ull), 4));
    XSTS((R(5)+0x38ull), x2_, 4);
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(12)+0x1cull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(12)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    XSTS((R(5)+0x3cull), x3_, 4);
    x_ADDSS(&x2_, x1_);
    XSTS((R(5)+0x40ull), x2_, 4);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1ac596f; }
    goto L_1ac596c;
L_1ac596c:
    R(1) = R(2);
    goto L_1ac596f;
L_1ac596f:
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(4) -= 8; STS64(R(4), 0x1ac597bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS(0x1f70010ull, 4);
    { uint64_t a_ = R(4), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x7_ = XLDS((R(5)+0x1a38ull), 4);
    R(1) = (R(5)+0x50ull);
    x9_ = XLDS((R(5)+0x1a30ull), 4);
    x_XORPS(&x4_, x8_);
    R(3) = LDS64((R(5)+0x19e8ull));
    x_XORPS(&x5_, x8_);
    R(13) = LDS64((R(5)+0x19d8ull));
    R(0) = (R(4)+0x80ull);
    R(7) = LDS64((R(5)+0x19e0ull));
    x_XORPS(&x6_, x8_);
    STS64((R(4)+0x78ull), R(1));
    R(9) = R(13);
    XSTS((R(4)+0x70ull), x7_, 4);
    R(1) = (R(5)+0x10ull);
    XSTS((R(4)+0x68ull), x9_, 4);
    R(8) = R(12);
    STS64((R(4)+0x60ull), R(1));
    R(2) = R(15);
    STS64((R(4)+0x58ull), R(0));
    R(1) = R(14);
    STS64((R(5)+0x78ull), R(0));
    R(0) = LDS64((R(5)+0x1a08ull));
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x18ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x19d0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x38ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(5)+0x19f8ull));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    XSTS((R(5)+0x50ull), x4_, 4);
    XSTS((R(5)+0x54ull), x5_, 4);
    XSTS((R(5)+0x58ull), x6_, 4);
    STS32((R(5)+0x19d0ull), 0x7f7fffffull);
    R(4) -= 8; STS64(R(4), 0x1ac5a53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ac6b30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ac5a5e; }
    goto L_1ac5a57;
L_1ac5a57:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ac6233;
L_1ac5a5e:
    x4_ = XLD((R(6)+0x4ull), 4);
    x2_ = XLD((R(6)), 4);
    x5_ = x4_;
    x3_ = XLD((R(6)+0x8ull), 4);
    x6_ = x4_;
    x_MULSS(&x5_, XLD((R(13)+0x4ull), 4));
    x0_ = x2_;
    R(0) = (uint32_t)(LD32((R(15)+0x10ull)));
    x_MULSS(&x0_, XLD((R(13)), 4));
    x1_ = x3_;
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MULSS(&x1_, XLD((R(13)+0x8ull), 4));
    x_MULSS(&x6_, XLD((R(13)+0x10ull), 4));
    x_ADDSS(&x5_, x0_);
    R(1) = (R(0)+0xfull);
    x_MULSS(&x4_, XLD((R(13)+0x1cull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(13)+0xcull), 4));
    x_MULSS(&x2_, XLD((R(13)+0x18ull), 4));
    x_ADDSS(&x5_, x1_);
    x1_ = x3_;
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x1_, XLD((R(13)+0x14ull), 4));
    x_MULSS(&x3_, XLD((R(13)+0x20ull), 4));
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x4_, x3_);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1ac5ae7; }
    goto L_1ac5add;
L_1ac5add:
    R(1) = 0xffffffffffffff0ull;
    goto L_1ac5ae7;
L_1ac5ae7:
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(4) -= 8; STS64(R(4), 0x1ac5af3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS32((R(5)), 0x7f7fffffull);
    R(1) = (R(5)+0x14ull);
    x_XORPS(&x5_, x8_);
    x_XORPS(&x4_, x8_);
    XSTS((R(5)+0x50ull), x5_, 4);
    x_XORPS(&x6_, x8_);
    XSTS((R(5)+0x58ull), x4_, 4);
    STS64((R(4)+0x78ull), R(6));
    R(0) = (R(4)+0x80ull);
    R(6) = LDS64((R(5)+0x19f0ull));
    R(9) = R(12);
    XSTS((R(4)+0x70ull), x7_, 4);
    R(8) = R(13);
    XSTS((R(4)+0x68ull), x9_, 4);
    R(2) = R(14);
    STS64((R(4)+0x60ull), R(1));
    R(1) = R(15);
    STS64((R(4)+0x58ull), R(0));
    STS64((R(5)+0x70ull), R(0));
    R(0) = LDS64((R(5)+0x1a10ull));
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x38ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x50ull);
    STS64((R(4)+0x38ull), R(0));
    STS64((R(4)+0x30ull), R(6));
    STS64((R(4)+0x28ull), R(7));
    STS64((R(4)+0x20ull), R(3));
    XSTS((R(5)+0x54ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1ac5b92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ac6b30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac5b94ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac5a57; }
    goto L_1ac5b9a;
L_1ac5b9a:
    x8_ = XLDS((R(5)+0x19d0ull), 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LDS64((R(5)+0x1a28ull));
    x0_ = XLDS((R(5)), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    x10_ = XLDS((R(5)+0x18ull), 4);
    x11_ = XLDS((R(5)+0x1cull), 4);
    x12_ = XLDS((R(5)+0x20ull), 4);
    XSTS((R(5)+0xcull), x8_, 4);
    XSTS((R(5)+0x19c0ull), x10_, 4);
    XSTS((R(5)+0x4ull), x11_, 4);
    XSTS((R(5)+0x8ull), x12_, 4);
    if (CC_AE(&F)) { goto L_1ac5c1d; }
    goto L_1ac5be6;
L_1ac5be6:
    x10_ = XLDS((R(5)+0x38ull), 4);
    x8_ = x0_;
    x11_ = XLDS((R(5)+0x3cull), 4);
    x12_ = XLDS((R(5)+0x40ull), 4);
    XSTS((R(5)+0xcull), x8_, 4);
    XSTS((R(5)+0x19c0ull), x10_, 4);
    XSTS((R(5)+0x4ull), x11_, 4);
    XSTS((R(5)+0x8ull), x12_, 4);
    ST32((R(0)), 0x1ull);
    goto L_1ac5c1d;
L_1ac5c1d:
    R(0) = LDS64((R(5)+0x1a10ull));
    R(9) = (R(5)+0x50ull);
    XSTS((R(4)+0x60ull), x9_, 4);
    STS32((R(5)+0xb0ull), (uint64_t)(uint32_t)R(1));
    STS32((R(5)+0xcc0ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(0))));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)+0x18ull));
    R(8) = (R(0)+R(1)*4);
    R(0) = LDS64((R(5)+0x1a08ull));
    R(0) = (uint32_t)(LD32((R(0))));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(14)+0x18ull));
    R(2) = (R(0)+R(1)*4);
    R(0) = LDS64((R(5)+0x19f8ull));
    STS64((R(4)+0x58ull), R(0));
    R(1) = (R(5)+0x90ull);
    R(0) = LDS64((R(5)+0x19b8ull));
    STS64((R(4)+0x50ull), R(6));
    STS64((R(4)+0x48ull), R(3));
    STS64((R(4)+0x40ull), R(7));
    STS64((R(4)+0x38ull), R(8));
    R(8) = (R(5)+0x38ull);
    STS64((R(4)+0x30ull), R(2));
    R(2) = (R(5)+0xa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(5)+0x19b0ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ac5cb2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1acfc90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LDS32((R(5)+0x10ull)));
    R(0) = (R(5)+0x50ull);
    R(2) = LDS64((R(5)+0x78ull));
    R(1) = (R(5)+0xb0ull);
    STS64((R(4)+0x48ull), R(7));
    R(9) = R(14);
    XSTS((R(4)+0x40ull), x9_, 4);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x30ull), R(6));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(12));
    R(4) -= 8; STS64(R(4), 0x1ac5cf4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ac62a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LDS32((R(5)+0x14ull)));
    R(0) = (R(5)+0x38ull);
    R(2) = LDS64((R(5)+0x70ull));
    R(1) = (R(5)+0xcc0ull);
    STS64((R(4)+0x48ull), R(3));
    R(9) = R(15);
    XSTS((R(4)+0x40ull), x9_, 4);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(5)+0x19f8ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(13));
    R(4) -= 8; STS64(R(4), 0x1ac5d3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ac62a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LDS32((R(5)+0xb0ull)));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)(LDS32((R(5)+0xcc0ull)));
    STS32((R(5)+0x78ull), (uint64_t)(uint32_t)R(1));
    STS32((R(5)+0x19d0ull), (uint64_t)(uint32_t)R(3));
    STS32((R(5)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac620d; }
    goto L_1ac5d5f;
L_1ac5d5f:
    x14_ = XLDS(0x1f6ffe0ull, 4);
    R(6) = (R(5)+0xb4ull);
    x15_ = XLDS(0x1f6d8a4ull, 4);
    x_XORPS(&x9_, x9_);
    goto L_1ac5d80;
L_1ac5d80:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac61fc; }
    goto L_1ac5d8a;
L_1ac5d8a:
    R(0) = (uint32_t)(LDS32((R(5)+0x19d0ull)));
    R(3) = (R(5)+0xcc8ull);
    goto L_1ac5da0;
L_1ac5da0:
    x4_ = XLD((R(6)+0x4ull), 4);
    x5_ = XLD((R(6)+0x8ull), 4);
    x7_ = x4_;
    x_MULSS(&x7_, XLD((R(3)+0x4ull), 4));
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(3)), 4));
    x6_ = XLD((R(6)), 4);
    x_MULSS(&x5_, XLD((R(3)+0xfffffffffffffffcull), 4));
    x_MULSS(&x4_, XLD((R(3)+0xfffffffffffffffcull), 4));
    x_SUBSS(&x7_, x0_);
    x0_ = x6_;
    x_MULSS(&x6_, XLD((R(3)), 4));
    x_MULSS(&x0_, XLD((R(3)+0x4ull), 4));
    x_SUBSS(&x6_, x4_);
    x_SUBSS(&x5_, x0_);
    x0_ = x7_;
    x_ANDPS(&x0_, x14_);
    rt_ucomi(&F, x0_.f[0], (x15_).f[0]);
    if (CC_A(&F)) { goto L_1ac5e0a; }
    goto L_1ac5dec;
L_1ac5dec:
    x0_ = x5_;
    x_ANDPS(&x0_, x14_);
    rt_ucomi(&F, x0_.f[0], (x15_).f[0]);
    if (CC_A(&F)) { goto L_1ac5e0a; }
    goto L_1ac5df9;
L_1ac5df9:
    x0_ = x6_;
    x_ANDPS(&x0_, x14_);
    rt_ucomi(&F, x0_.f[0], (x15_).f[0]);
    if (CC_BE(&F)) { goto L_1ac61e2; }
    goto L_1ac5e0a;
L_1ac5e0a:
    x2_ = x5_;
    x0_ = x7_;
    x_MULSS(&x2_, x5_);
    x1_ = x6_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_1ac5e6d; }
    goto L_1ac5e2d;
L_1ac5e2d:
    x1_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(5)+0x90ull);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x7_, x1_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x6_, x1_);
    XSTS((R(5)+0x90ull), x7_, 4);
    XSTS((R(5)+0x94ull), x5_, 4);
    XSTS((R(5)+0x98ull), x6_, 4);
    goto L_1ac5e89;
L_1ac5e6d:
    STS64((R(5)+0xa0ull), 0x0ull);
    R(0) = (R(5)+0xa0ull);
    STS32((R(5)+0xa8ull), 0x0ull);
    goto L_1ac5e89;
L_1ac5e89:
    x8_ = XLD((R(0)), 4);
    x7_ = XLD((R(0)+0x4ull), 4);
    x9_ = XLD((R(0)+0x8ull), 4);
    x12_ = x7_;
    R(0) = LDS64((R(5)+0x1a00ull));
    x1_ = x9_;
    x_MULSS(&x1_, XLD((R(12)+0x8ull), 4));
    x11_ = x7_;
    x0_ = XLDS(0x1f70010ull, 4);
    x10_ = x7_;
    x6_ = XLD((R(0)), 4);
    x5_ = x7_;
    x13_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x6_, x0_);
    x3_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x13_, x0_);
    x_MULSS(&x12_, XLD((R(12)+0x4ull), 4));
    x_XORPS(&x3_, x0_);
    x_MULSS(&x11_, XLD((R(12)+0x10ull), 4));
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(12)), 4));
    x4_ = x7_;
    x_MULSS(&x10_, XLD((R(12)+0x1cull), 4));
    x2_ = x7_;
    x_MULSS(&x5_, XLD((R(13)+0x4ull), 4));
    x_ADDSS(&x12_, x0_);
    x_MULSS(&x4_, XLD((R(13)+0x10ull), 4));
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(12)+0xcull), 4));
    x_MULSS(&x2_, XLD((R(13)+0x1cull), 4));
    x_ADDSS(&x12_, x1_);
    x1_ = x9_;
    x_MULSS(&x13_, x7_);
    x_MULSS(&x1_, XLD((R(12)+0x14ull), 4));
    x_ADDSS(&x11_, x0_);
    x0_ = x8_;
    XSTS((R(5)+0x80ull), x12_, 4);
    x_MULSS(&x0_, XLD((R(12)+0x18ull), 4));
    R(0) = (uint32_t)(LDS32((R(5)+0x80ull)));
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x6_, x8_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x3_, x9_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x44ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x50ull), (uint64_t)(uint32_t)R(0));
    x1_ = x9_;
    x_MULSS(&x1_, XLD((R(12)+0x20ull), 4));
    x_ADDSS(&x13_, x6_);
    x0_ = x8_;
    XSTS((R(5)+0x84ull), x11_, 4);
    x_MULSS(&x0_, XLD((R(13)), 4));
    R(0) = (uint32_t)(LDS32((R(5)+0x84ull)));
    x_ADDSS(&x10_, x1_);
    XSTS((R(5)+0x28ull), x8_, 4);
    x1_ = x9_;
    XSTS((R(5)+0x2cull), x7_, 4);
    x_MULSS(&x1_, XLD((R(13)+0x8ull), 4));
    x_ADDSS(&x5_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_ = x8_;
    XSTS((R(5)+0x30ull), x9_, 4);
    x_MULSS(&x0_, XLD((R(13)+0xcull), 4));
    x_ADDSS(&x13_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x48ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_ADDSS(&x5_, x1_);
    XSTS((R(5)+0x88ull), x10_, 4);
    x1_ = x9_;
    STS32((R(5)+0x54ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x1_, XLD((R(13)+0x14ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(13)+0x18ull), 4));
    x_ADDSS(&x4_, x1_);
    XSTS((R(5)+0x18ull), x5_, 4);
    x1_ = x9_;
    x_MULSS(&x1_, XLD((R(13)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    XSTS((R(5)+0x1cull), x4_, 4);
    x_ADDSS(&x2_, x1_);
    XSTS((R(5)+0x20ull), x2_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0x88ull)));
    x8_ = XLDS((R(5)+0xcull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x4cull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(15)+0x44ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x38ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(5)+0x38ull), 4);
    R(0) = (uint32_t)(LDS32((R(5)+0x1cull)));
    x_MULSS(&x0_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(15)+0x48ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x3cull), (uint64_t)(uint32_t)R(0));
    x3_ = XLDS((R(5)+0x3cull), 4);
    R(0) = (uint32_t)(LDS32((R(5)+0x20ull)));
    x_MULSS(&x3_, x4_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(15)+0x4cull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x40ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(5)+0x40ull), 4);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x1_, x2_);
    x0_ = XLDS((R(5)+0x50ull), 4);
    x2_ = XLDS((R(5)+0x54ull), 4);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x2_, x11_);
    x1_ = XLDS((R(5)+0x58ull), 4);
    x_MULSS(&x1_, x10_);
    x_MAXSS(&x3_, XLD((R(15)+0x40ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_MAXSS(&x2_, XLD((R(14)+0x40ull), 4));
    x_ADDSS(&x3_, x2_);
    x0_ = x3_;
    x_ADDSS(&x3_, x13_);
    x_SUBSS(&x0_, x13_);
    x_MINSS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_1ac61c3; }
    goto L_1ac60e1;
L_1ac60e1:
    R(9) = LDS64((R(5)+0x19e0ull));
    R(0) = (R(5)+0x14ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (R(5)+0x28ull);
    R(0) = (R(5)+0x10ull);
    R(8) = R(12);
    R(1) = R(14);
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(14)+0x58ull)); R(4) -= 8; STS64(R(4), 0x1ac6108ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(9) = LDS64((R(5)+0x19e8ull));
    R(0) = (R(5)+0x70ull);
    x6_ = XLDS((R(5)+0x14ull), 4);
    R(2) = (R(5)+0x28ull);
    x7_ = XLDS((R(5)+0x10ull), 4);
    R(8) = R(13);
    STS64((R(4)+0x28ull), R(0));
    R(1) = R(15);
    R(0) = (R(5)+0x68ull);
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(15)+0x58ull)); R(4) -= 8; STS64(R(4), 0x1ac6139ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x9_ = XLDS((R(5)+0x1a30ull), 4);
    x0_ = x6_;
    x2_ = XLDS((R(5)+0x68ull), 4);
    x_ADDSS(&x0_, x9_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac6152ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac5a57; }
    goto L_1ac6158;
L_1ac6158:
    x1_ = XLDS((R(5)+0x70ull), 4);
    x0_ = x1_;
    x_ADDSS(&x0_, x9_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac6168ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac5a57; }
    goto L_1ac616e;
L_1ac616e:
    x_SUBSS(&x6_, x2_);
    x_XORPS(&x9_, x9_);
    x_SUBSS(&x1_, x7_);
    x_MINSS(&x6_, x1_);
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_1ac61c7; }
    goto L_1ac6184;
L_1ac6184:
    R(0) = LDS64((R(5)+0x1a28ull));
    x8_ = x6_;
    x10_ = XLDS((R(5)+0x28ull), 4);
    x11_ = XLDS((R(5)+0x2cull), 4);
    x12_ = XLDS((R(5)+0x30ull), 4);
    ST32((R(0)), 0x2ull);
    XSTS((R(5)+0xcull), x6_, 4);
    XSTS((R(5)+0x19c0ull), x10_, 4);
    XSTS((R(5)+0x4ull), x11_, 4);
    XSTS((R(5)+0x8ull), x12_, 4);
    goto L_1ac61dc;
L_1ac61c3:
    x_XORPS(&x9_, x9_);
    goto L_1ac61c7;
L_1ac61c7:
    x12_ = XLDS((R(5)+0x8ull), 4);
    x11_ = XLDS((R(5)+0x4ull), 4);
    x10_ = XLDS((R(5)+0x19c0ull), 4);
    goto L_1ac61dc;
L_1ac61dc:
    R(0) = (uint32_t)(LDS32((R(5)+0x19d0ull)));
    goto L_1ac61e2;
L_1ac61e2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac61eaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac5da0; }
    goto L_1ac61f0;
L_1ac61f0:
    R(3) = (uint32_t)(LDS32((R(5)+0x19d0ull)));
    R(0) = (uint32_t)(LDS32((R(5))));
    R(1) = (uint32_t)(LDS32((R(5)+0x78ull)));
    goto L_1ac61fc;
L_1ac61fc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS32((R(5)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac6207ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac5d80; }
    goto L_1ac620d;
L_1ac620d:
    R(0) = LDS64((R(5)+0x1a18ull));
    XST((R(0)), x8_, 4);
    R(0) = LDS64((R(5)+0x1a20ull));
    XST((R(0)), x10_, 4);
    XST((R(0)+0x4ull), x11_, 4);
    XST((R(0)+0x8ull), x12_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ac6233;
L_1ac6233:
    R(3) = LDS64((R(5)+0x19c8ull));
    x6_ = XLDS((R(5)+0x1960ull), 16);
    x7_ = XLDS((R(5)+0x1950ull), 16);
    x8_ = XLDS((R(5)+0x1940ull), 16);
    x9_ = XLDS((R(5)+0x1930ull), 16);
    x10_ = XLDS((R(5)+0x1920ull), 16);
    x11_ = XLDS((R(5)+0x1910ull), 16);
    x12_ = XLDS((R(5)+0x1900ull), 16);
    x13_ = XLDS((R(5)+0x18f0ull), 16);
    x14_ = XLDS((R(5)+0x18e0ull), 16);
    x15_ = XLDS((R(5)+0x18d0ull), 16);
    R(4) = (R(5)+0x1970ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1ac62a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1ac62a0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc0ull);
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(9)+0x20ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(11) = LD64((R(9)+0x18ull));
    R(13) = R(1);
    R(3) = LD64((R(9)+0x28ull));
    STS64((R(4)+0x30ull), R(10));
    STS64((R(4)+0x38ull), R(11));
    STS64((R(4)+0x40ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac677c; }
    goto L_1ac62db;
L_1ac62db:
    R(8) = LDS64((R(5)+0x88ull));
    STS64((R(4)+0x160ull), R(6));
    STS64((R(4)+0x138ull), R(7));
    R(7) = LDS64((R(5)+0x98ull));
    STS64((R(4)+0x130ull), R(12));
    R(12) = LDS64((R(5)+0x80ull));
    STS64((R(4)+0x128ull), R(14));
    R(14) = LDS64((R(5)+0xa8ull));
    STS64((R(4)+0x120ull), R(15));
    XSTS((R(4)+0x110ull), x6_, 16);
    XSTS((R(4)+0x100ull), x7_, 16);
    XSTS((R(4)+0xf0ull), x8_, 16);
    XSTS((R(4)+0xe0ull), x9_, 16);
    XSTS((R(4)+0xd0ull), x10_, 16);
    XSTS((R(4)+0xc0ull), x11_, 16);
    XSTS((R(4)+0xb0ull), x12_, 16);
    x12_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0xa0ull), x13_, 16);
    x13_ = XLDS((R(5)+0xa0ull), 4);
    XSTS((R(4)+0x90ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    goto L_1ac6390;
L_1ac6390:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(5)+0x68ull), R(2));
    R(1) = (R(0)+R(0)*4);
    R(9) = (uint32_t)(LD16((R(11)+R(1)*4+0x10ull)));
    R(15) = (uint32_t)(LD8((R(11)+R(1)*4+0x12ull)));
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS64((R(5)+0x78ull), R(9));
    R(0) = (uint32_t)(LD8((R(9))));
    R(1) = (R(0)+R(0)*2);
    x2_ = XLD((R(10)+R(1)*4+0x4ull), 4);
    x7_ = XLD((R(10)+R(1)*4), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(14)+0xcull), 4));
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(14)+0x14ull), 4));
    x6_ = x7_;
    x_MULSS(&x1_, XLD((R(14)+0x10ull), 4));
    x8_ = x7_;
    x_MULSS(&x6_, XLD((R(14)), 4));
    x_MULSS(&x8_, XLD((R(14)+0x4ull), 4));
    x5_ = XLD((R(10)+R(1)*4+0x8ull), 4);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x7_, XLD((R(14)+0x8ull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(14)+0x18ull), 4));
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x7_, x2_);
    x4_ = x5_;
    x_MULSS(&x5_, XLD((R(14)+0x20ull), 4));
    x_MULSS(&x4_, XLD((R(14)+0x1cull), 4));
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x7_, x5_);
    x_ADDSS(&x8_, x4_);
    x2_ = x6_;
    XSTS((R(4)+0x48ull), x6_, 4);
    x_MULSS(&x2_, XLD((R(8)), 4));
    x1_ = x7_;
    XSTS((R(4)+0x50ull), x7_, 4);
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(8)+0x4ull), 4));
    XSTS((R(4)+0x4cull), x8_, 4);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(8)+0xcull), 4));
    rt_ucomi(&F, x13_.f[0], (x2_).f[0]);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac66f6; }
    goto L_1ac6482;
L_1ac6482:
    goto L_1ac6490;
L_1ac6490:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)(LD8((R(0)+R(9))));
    R(0) = (R(1)+R(1)*2);
    x2_ = XLD((R(10)+R(0)*4+0x4ull), 4);
    x9_ = XLD((R(10)+R(0)*4), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(14)+0xcull), 4));
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(14)+0x14ull), 4));
    x10_ = x9_;
    x_MULSS(&x1_, XLD((R(14)+0x10ull), 4));
    x11_ = x9_;
    x_MULSS(&x10_, XLD((R(14)), 4));
    x_MULSS(&x11_, XLD((R(14)+0x4ull), 4));
    x5_ = XLD((R(10)+R(0)*4+0x8ull), 4);
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x9_, XLD((R(14)+0x8ull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(14)+0x18ull), 4));
    x_ADDSS(&x11_, x1_);
    x_ADDSS(&x9_, x2_);
    x4_ = x5_;
    x_MULSS(&x5_, XLD((R(14)+0x20ull), 4));
    x_MULSS(&x4_, XLD((R(14)+0x1cull), 4));
    x_ADDSS(&x10_, x3_);
    x_ADDSS(&x9_, x5_);
    x_ADDSS(&x11_, x4_);
    x2_ = x10_;
    XSTS((R(4)+0x58ull), x10_, 4);
    x_MULSS(&x2_, XLD((R(8)), 4));
    x1_ = x9_;
    XSTS((R(4)+0x60ull), x9_, 4);
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(8)+0x4ull), 4));
    XSTS((R(4)+0x5cull), x11_, 4);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(8)+0xcull), 4));
    rt_ucomi(&F, x13_.f[0], (x2_).f[0]);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ac6571; }
    goto L_1ac6569;
L_1ac6569:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac66c1; }
    goto L_1ac6571;
L_1ac6571:
    R(0) = LDS64((R(5)+0x90ull));
    R(9) = (R(7)+0xcull);
    R(8) = R(7);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(4)+0x58ull);
    R(1) = (R(4)+0x48ull);
    R(4) -= 8; STS64(R(4), 0x1ac6593ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1ac6790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac66b6; }
    goto L_1ac659b;
L_1ac659b:
    x_SUBSS(&x6_, x10_);
    x_SUBSS(&x8_, x11_);
    x_SUBSS(&x7_, x9_);
    x4_ = x6_;
    x5_ = x6_;
    x_MULSS(&x4_, XLD((R(12)), 4));
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(12)+0xcull), 4));
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(12)+0x10ull), 4));
    x2_ = x7_;
    x_MULSS(&x2_, XLD((R(12)+0x18ull), 4));
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x5_, XLD((R(12)+0x4ull), 4));
    x3_ = x7_;
    x_MULSS(&x6_, XLD((R(12)+0x8ull), 4));
    x_MULSS(&x3_, XLD((R(12)+0x1cull), 4));
    x_ADDSS(&x4_, x2_);
    x_MULSS(&x8_, XLD((R(12)+0x14ull), 4));
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x7_, XLD((R(12)+0x20ull), 4));
    x_ADDSS(&x6_, x8_);
    x0_ = x4_;
    x_ADDSS(&x5_, x3_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x6_, x7_);
    x2_ = x5_;
    x_MULSS(&x2_, x5_);
    x1_ = x6_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1ac6672; }
    goto L_1ac6638;
L_1ac6638:
    x_XORPS(&x0_, x0_);
    R(0) = (R(4)+0x68ull);
    x_SQRTSS(&x0_, x2_);
    x2_ = x12_;
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x6_);
    XSTS((R(4)+0x68ull), x1_, 4);
    XSTS((R(4)+0x6cull), x0_, 4);
    XSTS((R(4)+0x70ull), x2_, 4);
    goto L_1ac6688;
L_1ac6672:
    STS64((R(4)+0x74ull), 0x0ull);
    R(0) = (R(4)+0x74ull);
    STS32((R(4)+0x7cull), 0x0ull);
    goto L_1ac6688;
L_1ac6688:
    x0_ = XLD((R(0)), 4);
    R(2) = (R(5)+0xffffffffffffff80ull);
    x1_ = XLD((R(0)+0x4ull), 4);
    R(1) = R(13);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffff88ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1ac66b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1b2d9b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = LDS64((R(4)+0x30ull));
    goto L_1ac66b6;
L_1ac66b6:
    R(9) = LDS64((R(5)+0x78ull));
    R(8) = LDS64((R(5)+0x88ull));
    goto L_1ac66c1;
L_1ac66c1:
    XSTS((R(4)+0x4cull), x11_, 4);
    x6_ = x10_;
    XSTS((R(4)+0x48ull), x6_, 4);
    x7_ = x9_;
    XSTS((R(4)+0x50ull), x7_, 4);
    x8_ = x11_;
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1ac66e6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1ac6490; }
    goto L_1ac66ec;
L_1ac66ec:
    R(11) = LDS64((R(4)+0x38ull));
    R(3) = LDS64((R(4)+0x40ull));
    goto L_1ac66f6;
L_1ac66f6:
    R(0) = (uint32_t)(LDS32((R(5)+0x70ull)));
    R(2) = LDS64((R(5)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1ac66ffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1ac6390; }
    goto L_1ac6705;
L_1ac6705:
    x14_ = XLDS((R(4)+0x90ull), 16);
    x13_ = XLDS((R(4)+0xa0ull), 16);
    x12_ = XLDS((R(4)+0xb0ull), 16);
    x11_ = XLDS((R(4)+0xc0ull), 16);
    x10_ = XLDS((R(4)+0xd0ull), 16);
    x9_ = XLDS((R(4)+0xe0ull), 16);
    x8_ = XLDS((R(4)+0xf0ull), 16);
    x7_ = XLDS((R(4)+0x100ull), 16);
    x6_ = XLDS((R(4)+0x110ull), 16);
    R(15) = LDS64((R(4)+0x120ull));
    R(14) = LDS64((R(4)+0x128ull));
    R(12) = LDS64((R(4)+0x130ull));
    R(7) = LDS64((R(4)+0x138ull));
    R(6) = LDS64((R(4)+0x160ull));
    goto L_1ac677c;
L_1ac677c:
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1ac6790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ac6790:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(2)+0x8ull), 4);
    x5_ = XLD((R(2)), 4);
    x3_ = x2_;
    x4_ = XLD((R(8)), 4);
    x0_ = x5_;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(2)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x1_ = x8_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(1)), 4);
    x_SUBSS(&x0_, x11_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = LDS64((R(4)+0xe0ull));
    x_ADDSS(&x11_, x5_);
    x12_ = XLD((R(1)+0x8ull), 4);
    XSTS((R(4)+0x30ull), x13_, 16);
    x_SUBSS(&x3_, x12_);
    x13_ = XLD((R(1)+0x4ull), 4);
    x_ADDSS(&x12_, x2_);
    XSTS((R(4)+0x20ull), x14_, 16);
    XSTS((R(4)+0x10ull), x15_, 16);
    x_SUBSS(&x1_, x13_);
    x9_ = XLD((R(0)+0xcull), 4);
    x_ADDSS(&x13_, x8_);
    x6_ = XLD((R(0)), 4);
    x14_ = x11_;
    x7_ = XLD((R(0)+0x18ull), 4);
    x15_ = x6_;
    x2_ = XLD((R(0)+0x24ull), 4);
    x_MULSS(&x15_, x0_);
    x_ADDSS(&x2_, x2_);
    XSTS((R(4)+0xe0ull), x0_, 4);
    x0_ = x9_;
    x_MULSS(&x0_, x1_);
    XSTS((R(4)+0xc0ull), x1_, 4);
    x1_ = x7_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x15_, x0_);
    x_MULSS(&x14_, x6_);
    x0_ = x13_;
    XSTS((R(4)+0xc8ull), x3_, 4);
    x3_ = XLD((R(9)), 4);
    x_MULSS(&x0_, x9_);
    x10_ = x3_;
    x_ADDSS(&x15_, x1_);
    XSTS((R(4)+0xd0ull), x11_, 4);
    x11_ = XLDS(0x1f6ffe0ull, 4);
    x_SUBSS(&x10_, x4_);
    x_ADDSS(&x14_, x0_);
    XSTS((R(4)), x13_, 4);
    x1_ = x12_;
    XSTS((R(4)+0xd8ull), x12_, 4);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x4_, x3_);
    x9_ = x15_;
    XSTS((R(4)+0x4ull), x10_, 4);
    x_ANDPS(&x9_, x11_);
    x_ADDSS(&x14_, x1_);
    x0_ = x9_;
    x_ADDSS(&x0_, x10_);
    x_ADDSS(&x14_, x2_);
    x_SUBSS(&x14_, x4_);
    x1_ = x14_;
    x_ANDPS(&x1_, x11_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1ac6906; }
    goto L_1ac68ff;
L_1ac68ff:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ac6ae2;
L_1ac6906:
    x5_ = XLD((R(0)+0x4ull), 4);
    x3_ = XLD((R(0)+0x10ull), 4);
    x8_ = x5_;
    x_MULSS(&x5_, XLDS((R(4)+0xd0ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLDS((R(4)+0xc0ull), 4));
    x_MULSS(&x8_, XLDS((R(4)+0xe0ull), 4));
    x4_ = XLD((R(0)+0x1cull), 4);
    x2_ = XLD((R(9)+0x4ull), 4);
    x1_ = x4_;
    x_MULSS(&x1_, XLDS((R(4)+0xc8ull), 4));
    x_ADDSS(&x8_, x0_);
    x0_ = XLD((R(0)+0x28ull), 4);
    x12_ = x2_;
    x_MULSS(&x4_, XLDS((R(4)+0xd8ull), 4));
    x_ADDSS(&x0_, x0_);
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x3_, x13_);
    x1_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x12_, x1_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x1_, x2_);
    x10_ = x8_;
    x_ANDPS(&x10_, x11_);
    x_ADDSS(&x5_, x4_);
    x_ADDSS(&x5_, x0_);
    x0_ = x10_;
    x_ADDSS(&x0_, x12_);
    x_SUBSS(&x5_, x1_);
    x1_ = x5_;
    x_ANDPS(&x1_, x11_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac69a9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac68ff; }
    goto L_1ac69af;
L_1ac69af:
    x3_ = XLD((R(0)+0x14ull), 4);
    x7_ = XLD((R(0)+0x8ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLDS((R(4)+0xc0ull), 4));
    x6_ = x7_;
    x_MULSS(&x7_, XLDS((R(4)+0xd0ull), 4));
    x_MULSS(&x3_, XLDS((R(4)), 4));
    x_MULSS(&x6_, XLDS((R(4)+0xe0ull), 4));
    x4_ = XLD((R(0)+0x20ull), 4);
    x_ADDSS(&x7_, x3_);
    x2_ = XLD((R(9)+0x8ull), 4);
    x1_ = x4_;
    x_MULSS(&x1_, XLDS((R(4)+0xc8ull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = XLD((R(0)+0x2cull), 4);
    x13_ = x2_;
    x_MULSS(&x4_, XLDS((R(4)+0xd8ull), 4));
    x_ADDSS(&x0_, x0_);
    x_ADDSS(&x6_, x1_);
    x1_ = XLD((R(8)+0x8ull), 4);
    x_SUBSS(&x13_, x1_);
    x_ADDSS(&x7_, x4_);
    x_ADDSS(&x1_, x2_);
    x3_ = x6_;
    x_ANDPS(&x3_, x11_);
    x_ADDSS(&x7_, x0_);
    x0_ = x3_;
    x_ADDSS(&x0_, x13_);
    x_SUBSS(&x7_, x1_);
    x1_ = x7_;
    x_ANDPS(&x1_, x11_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac6a4cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac68ff; }
    goto L_1ac6a52;
L_1ac6a52:
    x0_ = x6_;
    x2_ = x7_;
    x_MULSS(&x0_, x5_);
    x1_ = x10_;
    x_MULSS(&x2_, x8_);
    x_MULSS(&x1_, x13_);
    x_SUBSS(&x2_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x1_, x0_);
    x_ANDPS(&x2_, x11_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac6a81ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac68ff; }
    goto L_1ac6a87;
L_1ac6a87:
    x1_ = XLDS((R(4)+0x4ull), 4);
    x0_ = x9_;
    x_MULSS(&x6_, x14_);
    x_MULSS(&x7_, x15_);
    x_MULSS(&x0_, x13_);
    x_MULSS(&x3_, x1_);
    x_SUBSS(&x6_, x7_);
    x_ADDSS(&x0_, x3_);
    x_ANDPS(&x6_, x11_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac6ab3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac68ff; }
    goto L_1ac6ab9;
L_1ac6ab9:
    x_MULSS(&x5_, x15_);
    x_MULSS(&x8_, x14_);
    x_MULSS(&x9_, x12_);
    x_MULSS(&x10_, x1_);
    x_SUBSS(&x5_, x8_);
    x_ADDSS(&x9_, x10_);
    x_ANDPS(&x5_, x11_);
    rt_ucomi(&F, x5_.f[0], (x9_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    goto L_1ac6ae2;
L_1ac6ae2:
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
    x15_ = XLDS((R(4)+0x10ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1ac6b30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ac6b30:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb0ull);
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(5)+0xb0ull));
    R(10) = R(2);
    R(14) = LDS64((R(5)+0xe8ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(11) = R(9);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    R(9) = R(8);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    R(8) = R(1);
    R(0) = LDS64((R(5)+0xe0ull));
    ST32((R(0)), 0xffffffffull);
    R(0) = LDS64((R(5)+0xc8ull));
    R(15) = (uint32_t)(LD32((R(1)+0x10ull)));
    R(12) = LD64((R(1)+0x20ull));
    R(7) = LD64((R(1)+0x18ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x2_ = XLD((R(0)+0x4ull), 4);
    x14_ = XLD((R(0)), 4);
    R(2) = (uint32_t)((R(15)+R(15)*4));
    x5_ = XLD((R(0)+0x8ull), 4);
    x15_ = x14_;
    x_MULSS(&x15_, XLD((R(3)+0x24ull), 4));
    x6_ = x14_;
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    x_MULSS(&x6_, XLD((R(3)+0x28ull), 4));
    x0_ = x2_;
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(15));
    x_MULSS(&x14_, XLD((R(3)+0x2cull), 4));
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(3)+0x30ull), 4));
    x3_ = x5_;
    x_MULSS(&x1_, XLD((R(3)+0x34ull), 4));
    x4_ = x5_;
    x_MULSS(&x3_, XLD((R(3)+0x3cull), 4));
    x_ADDSS(&x15_, x0_);
    x_MULSS(&x4_, XLD((R(3)+0x40ull), 4));
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x2_, XLD((R(3)+0x38ull), 4));
    x_MULSS(&x5_, XLD((R(3)+0x44ull), 4));
    x_ADDSS(&x15_, x3_);
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x14_, x2_);
    XSTS((R(4)+0x50ull), x15_, 4);
    XSTS((R(4)+0x38ull), x6_, 4);
    x_ADDSS(&x14_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac6c4d; }
    goto L_1ac6c36;
L_1ac6c36:
    goto L_1ac6c40;
L_1ac6c40:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac6c4bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac6c40; }
    goto L_1ac6c4d;
L_1ac6c4d:
    STS64((R(4)+0x148ull), R(13));
    XSTS((R(4)+0x120ull), x7_, 16);
    XSTS((R(4)+0x110ull), x8_, 16);
    XSTS((R(4)+0x100ull), x9_, 16);
    XSTS((R(4)+0xf0ull), x10_, 16);
    XSTS((R(4)+0xe0ull), x11_, 16);
    XSTS((R(4)+0xd0ull), x12_, 16);
    XSTS((R(4)+0xc0ull), x13_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac71d2; }
    goto L_1ac6c9c;
L_1ac6c9c:
    R(15) = LDS64((R(5)+0xd8ull));
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(13) = LDS64((R(5)+0xd0ull));
    x_XORPS(&x3_, x3_);
    x9_ = XLDS(0x1f6db88ull, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x34ull)));
    goto L_1ac6cc0;
L_1ac6cc0:
    x10_ = XLD((R(7)), 4);
    x12_ = XLD((R(7)+0xfffffffffffffffcull), 4);
    x0_ = x10_;
    x11_ = XLD((R(7)+0x4ull), 4);
    x2_ = x12_;
    x_MULSS(&x2_, x15_);
    x1_ = x11_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_1ac71c4; }
    goto L_1ac6cfc;
L_1ac6cfc:
    x0_ = x10_;
    x1_ = x10_;
    x_MULSS(&x0_, XLD((R(3)+0x30ull), 4));
    x8_ = x12_;
    x_MULSS(&x1_, XLD((R(3)+0x34ull), 4));
    x7_ = x12_;
    x_MULSS(&x8_, XLD((R(3)+0x24ull), 4));
    x2_ = x10_;
    x_MULSS(&x2_, XLD((R(3)+0x38ull), 4));
    x6_ = x12_;
    x_MULSS(&x7_, XLD((R(3)+0x28ull), 4));
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x6_, XLD((R(3)+0x2cull), 4));
    x3_ = x11_;
    x_MULSS(&x3_, XLD((R(3)+0x3cull), 4));
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x6_, x2_);
    x4_ = x11_;
    x_MULSS(&x4_, XLD((R(3)+0x40ull), 4));
    x5_ = x11_;
    x_MULSS(&x5_, XLD((R(3)+0x44ull), 4));
    x_ADDSS(&x8_, x3_);
    x_ADDSS(&x7_, x4_);
    x_XORPS(&x13_, x13_);
    x_ADDSS(&x6_, x5_);
    x0_ = x8_;
    XSTS((R(4)+0x40ull), x8_, 4);
    x_MULSS(&x0_, x8_);
    x2_ = x7_;
    XSTS((R(4)+0x44ull), x7_, 4);
    x_MULSS(&x2_, x7_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x48ull), x6_, 4);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x13_, x2_);
    rt_ucomi(&F, x13_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1ac6dd5; }
    goto L_1ac6dac;
L_1ac6dac:
    x0_ = x9_;
    x_DIVSS(&x0_, x13_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x6_, x0_);
    XSTS((R(4)+0x40ull), x8_, 4);
    XSTS((R(4)+0x44ull), x7_, 4);
    XSTS((R(4)+0x48ull), x6_, 4);
    goto L_1ac6dd5;
L_1ac6dd5:
    x3_ = XLD((R(9)), 4);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(9)+0xcull), 4));
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(9)+0x10ull), 4));
    x4_ = x6_;
    x_MULSS(&x4_, XLD((R(9)+0x18ull), 4));
    x5_ = x6_;
    x_MULSS(&x7_, XLD((R(9)+0x14ull), 4));
    x2_ = x3_;
    x_MULSS(&x6_, XLD((R(9)+0x20ull), 4));
    x_MULSS(&x5_, XLD((R(9)+0x1cull), 4));
    x9_ = XLD((R(9)+0x4ull), 4);
    x_MULSS(&x2_, x8_);
    XSTS((R(4)+0x30ull), x2_, 4);
    x2_ = x9_;
    x_MULSS(&x2_, x8_);
    XSTS((R(5)+0xc8ull), x2_, 4);
    x2_ = XLD((R(9)+0x8ull), 4);
    x15_ = x2_;
    x_MULSS(&x15_, x8_);
    x8_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x8_, x0_);
    x0_ = XLDS((R(5)+0xc8ull), 4);
    x_ADDSS(&x0_, x1_);
    x_ADDSS(&x8_, x4_);
    XSTS((R(5)+0xc8ull), x0_, 4);
    x0_ = x15_;
    x4_ = XLDS((R(5)+0xc8ull), 4);
    x_ADDSS(&x0_, x7_);
    x_ADDSS(&x4_, x5_);
    x_MULSS(&x3_, x8_);
    x5_ = x0_;
    XSTS((R(4)+0x30ull), x8_, 4);
    x_ADDSS(&x5_, x6_);
    x_MULSS(&x9_, x4_);
    x8_ = x4_;
    XSTS((R(5)+0xc8ull), x4_, 4);
    x_MULSS(&x8_, XLD((R(9)+0x10ull), 4));
    x7_ = x4_;
    x_MULSS(&x7_, XLD((R(9)+0x1cull), 4));
    x_ADDSS(&x9_, x3_);
    x3_ = XLDS((R(4)+0x30ull), 4);
    x6_ = x4_;
    x_MULSS(&x6_, XLD((R(11)+0x4ull), 4));
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(9)+0x14ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(9)+0xcull), 4));
    x_MULSS(&x4_, XLD((R(11)+0x10ull), 4));
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x2_, x5_);
    x0_ = x3_;
    XSTS((R(5)+0xb0ull), x5_, 4);
    x_MULSS(&x0_, XLD((R(9)+0x18ull), 4));
    x_ADDSS(&x8_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(9)+0x20ull), 4));
    x_ADDSS(&x9_, x2_);
    x_ADDSS(&x7_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(11)), 4));
    XSTS((R(4)+0x60ull), x9_, 4);
    XSTS((R(4)+0x64ull), x8_, 4);
    x_ADDSS(&x7_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(11)+0x8ull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(11)+0xcull), 4));
    x_ADDSS(&x6_, x1_);
    XSTS((R(4)+0x68ull), x7_, 4);
    x1_ = x5_;
    x5_ = XLDS((R(5)+0xc8ull), 4);
    x_MULSS(&x1_, XLD((R(11)+0x14ull), 4));
    x_ADDSS(&x4_, x0_);
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(11)+0x1cull), 4));
    x_ADDSS(&x4_, x1_);
    XSTS((R(4)+0x70ull), x6_, 4);
    XSTS((R(4)+0x74ull), x4_, 4);
    R(0) = LDS64((R(5)+0x108ull));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(11)+0x18ull), 4));
    x1_ = XLDS((R(5)+0xb0ull), 4);
    x_MULSS(&x5_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(11)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x15_ = XLDS((R(4)+0x50ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(5)+0xb0ull), 4);
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_ADDSS(&x5_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x44ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x78ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x48ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_ADDSS(&x5_, x1_);
    STS32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x4cull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10)+0x44ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x74ull)));
    x_MULSS(&x0_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10)+0x48ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    x3_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x78ull)));
    x_MULSS(&x3_, x4_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10)+0x4cull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x1_, x2_);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x2_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x_MULSS(&x0_, x9_);
    x9_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x3_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    x_MULSS(&x2_, x8_);
    x_MULSS(&x1_, x7_);
    x_MAXSS(&x3_, XLD((R(10)+0x40ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_MAXSS(&x2_, XLD((R(8)+0x40ull), 4));
    x_ADDSS(&x3_, x2_);
    x0_ = x3_;
    x_ADDSS(&x3_, x5_);
    x_SUBSS(&x0_, x5_);
    x_MINSS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(13)), 4)).f[0]);
    if (CC_A(&F)) { goto L_1ac71b7; }
    goto L_1ac709e;
L_1ac709e:
    R(0) = (uint32_t)(LD8((R(7)+0xfull)));
    R(2) = (R(4)+0x40ull);
    x6_ = XLD((R(7)+0x8ull), 4);
    x0_ = x9_;
    x_XORPS(&x6_, XLDS(0x1f70010ull, 16));
    R(9) = LDS64((R(5)+0xb8ull));
    R(8) = LDS64((R(5)+0xc0ull));
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x10_, XLD((R(12)+R(1)*4+0x4ull), 4));
    R(0) = (R(4)+0x58ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x54ull);
    x_MULSS(&x12_, XLD((R(12)+R(1)*4), 4));
    ST32((R(14)), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x_MULSS(&x11_, XLD((R(12)+R(1)*4+0x8ull), 4));
    R(1) = R(10);
    STS64((R(4)+0x20ull), R(0));
    x_DIVSS(&x0_, x13_);
    x_ADDSS(&x10_, x12_);
    x_MULSS(&x6_, x0_);
    x_ADDSS(&x10_, x11_);
    x_MULSS(&x10_, x0_);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x58ull)); R(4) -= 8; STS64(R(4), 0x1ac7117ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x3_ = XLDS((R(5)+0xf8ull), 4);
    x0_ = x6_;
    x2_ = XLDS((R(4)+0x54ull), 4);
    x_ADDSS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1ac725b; }
    goto L_1ac7135;
L_1ac7135:
    x1_ = XLDS((R(4)+0x58ull), 4);
    x0_ = x1_;
    x_ADDSS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1ac725b; }
    goto L_1ac714c;
L_1ac714c:
    R(10) = LDS64((R(5)+0x98ull));
    x_SUBSS(&x6_, x2_);
    R(8) = LDS64((R(5)+0x90ull));
    x_SUBSS(&x1_, x10_);
    R(9) = LDS64((R(5)+0xa0ull));
    x_XORPS(&x3_, x3_);
    R(11) = LDS64((R(5)+0xa8ull));
    x_MINSS(&x6_, x1_);
    rt_ucomi(&F, x6_.f[0], (XLD((R(13)), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ac71ba; }
    goto L_1ac717f;
L_1ac717f:
    x0_ = XLDS((R(5)+0xc8ull), 4);
    R(0) = LDS64((R(5)+0xe0ull));
    x2_ = XLDS((R(4)+0x30ull), 4);
    XST((R(15)+0x4ull), x0_, 4);
    x0_ = XLDS((R(5)+0xb0ull), 4);
    XST((R(15)+0x8ull), x0_, 4);
    XST((R(15)), x2_, 4);
    XST((R(13)), x6_, 4);
    ST32((R(0)), (uint64_t)(uint32_t)R(6));
    goto L_1ac71ba;
L_1ac71b7:
    x_XORPS(&x3_, x3_);
    goto L_1ac71ba;
L_1ac71ba:
    x6_ = XLDS((R(4)+0x38ull), 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x34ull)));
    goto L_1ac71c4;
L_1ac71c4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac71ccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac6cc0; }
    goto L_1ac71d2;
L_1ac71d2:
    R(0) = LDS64((R(5)+0xf0ull));
    { uint64_t a_ = R(14), b_ = LDS64((R(5)+0xe8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    ST32((R(0)), (uint64_t)(uint32_t)R(14));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ac71e9;
L_1ac71e9:
    x13_ = XLDS((R(4)+0xc0ull), 16);
    x12_ = XLDS((R(4)+0xd0ull), 16);
    x11_ = XLDS((R(4)+0xe0ull), 16);
    x10_ = XLDS((R(4)+0xf0ull), 16);
    x9_ = XLDS((R(4)+0x100ull), 16);
    x8_ = XLDS((R(4)+0x110ull), 16);
    x7_ = XLDS((R(4)+0x120ull), 16);
    R(13) = LDS64((R(4)+0x148ull));
    x6_ = XLDS((R(4)+0x130ull), 16);
    x14_ = XLDS((R(4)+0xb0ull), 16);
    x15_ = XLDS((R(4)+0xa0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ + b_) & ~0ull;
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
L_1ac725b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac725dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac71e9;
}

void F_1ac7260(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ac7260:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LDS64((R(4)+0xd0ull));
    x_XORPS(&x5_, x5_);
    x2_ = XLD((R(8)), 4);
    x1_ = XLD((R(8)+0x4ull), 4);
    x0_ = XLD((R(8)+0x8ull), 4);
    x3_ = XLD((R(10)), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(2)), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(2)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x4_ = x7_;
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x_SUBSS(&x4_, x1_);
    x9_ = XLD((R(2)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = x3_;
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x_SUBSS(&x10_, x2_);
    x11_ = XLD((R(10)+0x4ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x_SUBSS(&x11_, x1_);
    XSTS((R(4)+0x20ull), x13_, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    x13_ = XLD((R(9)), 4);
    x14_ = XLD((R(9)+0x4ull), 4);
    x_SUBSS(&x13_, x2_);
    x15_ = XLD((R(9)+0x8ull), 4);
    x_SUBSS(&x14_, x1_);
    XSTS((R(4)+0xd0ull), x3_, 4);
    x_SUBSS(&x15_, x0_);
    x3_ = XLD((R(10)+0x8ull), 4);
    x12_ = x3_;
    XSTS((R(4)+0xb8ull), x3_, 4);
    x_SUBSS(&x12_, x0_);
    x3_ = x6_;
    x_SUBSS(&x3_, x2_);
    x2_ = x9_;
    x_SUBSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x4_, x11_);
    x_MULSS(&x0_, x14_);
    x8_ = x3_;
    x1_ = x2_;
    x_MULSS(&x3_, x10_);
    x_MULSS(&x8_, x13_);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x4_, x3_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x2_, x12_);
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x8_, x1_);
    rt_ucomi(&F, x8_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_1ac73b4; }
    goto L_1ac7377;
L_1ac7377:
    rt_ucomi(&F, x4_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_1ac73b4; }
    goto L_1ac737c;
L_1ac737c:
    R(0) = LDS64((R(4)+0xd8ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    R(0) = LDS64((R(4)+0xe0ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    R(0) = LDS64((R(4)+0xe8ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_1ac777b;
L_1ac73b4:
    x3_ = x6_;
    x2_ = x9_;
    x_SUBSS(&x3_, XLD((R(9)), 4));
    x_SUBSS(&x2_, XLD((R(9)+0x8ull), 4));
    x6_ = x7_;
    x_SUBSS(&x6_, XLD((R(9)+0x4ull), 4));
    x9_ = x3_;
    x_MULSS(&x3_, x10_);
    x_MULSS(&x9_, x13_);
    x1_ = x2_;
    x0_ = x6_;
    x_MULSS(&x1_, x15_);
    x_MULSS(&x6_, x11_);
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x6_, x3_);
    x_MULSS(&x2_, x12_);
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x6_, x2_);
    x_ADDSS(&x9_, x1_);
    rt_ucomi(&F, x9_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1ac7455; }
    goto L_1ac740f;
L_1ac740f:
    rt_ucomi(&F, x6_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_1ac7455; }
    goto L_1ac7415;
L_1ac7415:
    R(0) = LDS64((R(4)+0xd8ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(0)), 0x3f800000ull);
    R(0) = LDS64((R(4)+0xe0ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    R(0) = LDS64((R(4)+0xe8ull));
    ST32((R(0)), 0x1ull);
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_1ac777b;
L_1ac7455:
    x1_ = x6_;
    x0_ = x9_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x5_).f[0]);
    XSTS((R(4)+0xc0ull), x1_, 4);
    if (CC_A(&F)) { goto L_1ac74ee; }
    goto L_1ac7477;
L_1ac7477:
    rt_ucomi(&F, x8_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1ac74ee; }
    goto L_1ac747d;
L_1ac747d:
    rt_ucomi(&F, x9_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_1ac74ee; }
    goto L_1ac7483;
L_1ac7483:
    R(0) = LDS64((R(4)+0xd8ull));
    x0_ = x8_;
    x_SUBSS(&x0_, x9_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_DIVSS(&x8_, x0_);
    XST((R(0)), x8_, 4);
    R(0) = LDS64((R(4)+0xe0ull));
    x_MULSS(&x13_, x8_);
    x_MULSS(&x14_, x8_);
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    R(0) = LDS64((R(4)+0xe8ull));
    x_MULSS(&x15_, x8_);
    ST32((R(0)), 0x3ull);
    x_ADDSS(&x13_, XLD((R(8)), 4));
    x_ADDSS(&x14_, XLD((R(8)+0x4ull), 4));
    x_ADDSS(&x15_, XLD((R(8)+0x8ull), 4));
    XST((R(1)), x13_, 4);
    XST((R(1)+0x4ull), x14_, 4);
    XST((R(1)+0x8ull), x15_, 4);
    goto L_1ac777b;
L_1ac74ee:
    x_SUBSS(&x7_, XLD((R(10)+0x4ull), 4));
    x0_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x0_, XLDS((R(4)+0xb8ull), 4));
    x3_ = XLD((R(2)), 4);
    x_SUBSS(&x3_, XLDS((R(4)+0xd0ull), 4));
    XSTS((R(4)+0xd0ull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x0_, x14_);
    x2_ = x3_;
    x_MULSS(&x7_, x11_);
    x_MULSS(&x2_, x13_);
    x_MULSS(&x3_, x10_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0xd0ull), 4);
    x1_ = x0_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x7_, x3_);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x7_, x0_);
    rt_ucomi(&F, x7_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1ac75a2; }
    goto L_1ac755d;
L_1ac755d:
    rt_ucomi(&F, x2_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1ac75a2; }
    goto L_1ac7562;
L_1ac7562:
    R(0) = LDS64((R(4)+0xd8ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    R(0) = LDS64((R(4)+0xe0ull));
    ST32((R(0)), 0x3f800000ull);
    R(0) = LDS64((R(4)+0xe8ull));
    ST32((R(0)), 0x2ull);
    R(0) = (uint32_t)(LD32((R(10))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_1ac777b;
L_1ac75a2:
    x3_ = x2_;
    x0_ = x7_;
    x_MULSS(&x3_, x4_);
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_1ac761a; }
    goto L_1ac75ba;
L_1ac75ba:
    rt_ucomi(&F, x4_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1ac761a; }
    goto L_1ac75bf;
L_1ac75bf:
    rt_ucomi(&F, x7_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_1ac761a; }
    goto L_1ac75c4;
L_1ac75c4:
    R(0) = LDS64((R(4)+0xd8ull));
    x0_ = x4_;
    x_SUBSS(&x0_, x7_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    R(0) = LDS64((R(4)+0xe0ull));
    x_DIVSS(&x4_, x0_);
    XST((R(0)), x4_, 4);
    R(0) = LDS64((R(4)+0xe8ull));
    x_MULSS(&x10_, x4_);
    x_MULSS(&x11_, x4_);
    ST32((R(0)), 0x5ull);
    x_ADDSS(&x10_, XLD((R(8)), 4));
    x_MULSS(&x12_, x4_);
    x_ADDSS(&x11_, XLD((R(8)+0x4ull), 4));
    x_ADDSS(&x12_, XLD((R(8)+0x8ull), 4));
    goto L_1ac776a;
L_1ac761a:
    x1_ = x7_;
    x0_ = x2_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_1ac76dd; }
    goto L_1ac7636;
L_1ac7636:
    x_SUBSS(&x6_, x9_);
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1ac76dd; }
    goto L_1ac7644;
L_1ac7644:
    x_SUBSS(&x2_, x7_);
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1ac76dd; }
    goto L_1ac7651;
L_1ac7651:
    R(0) = LDS64((R(4)+0xd8ull));
    x_ADDSS(&x2_, x6_);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x6_, x2_);
    x_SUBSS(&x0_, x6_);
    XST((R(0)), x0_, 4);
    R(0) = LDS64((R(4)+0xe0ull));
    XST((R(0)), x6_, 4);
    R(0) = LDS64((R(4)+0xe8ull));
    ST32((R(0)), 0x4ull);
    x5_ = XLD((R(10)), 4);
    x_SUBSS(&x5_, XLD((R(9)), 4));
    x3_ = XLD((R(10)+0x4ull), 4);
    x_SUBSS(&x3_, XLD((R(9)+0x4ull), 4));
    x1_ = XLD((R(10)+0x8ull), 4);
    x_SUBSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x5_, x6_);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x5_, XLD((R(9)), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x3_, XLD((R(9)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(9)+0x8ull), 4));
    XST((R(1)), x5_, 4);
    XST((R(1)+0x4ull), x3_, 4);
    XST((R(1)+0x8ull), x1_, 4);
    goto L_1ac777b;
L_1ac76dd:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x1_, x3_);
    R(0) = LDS64((R(4)+0xd8ull));
    x_ADDSS(&x1_, XLDS((R(4)+0xc0ull), 4));
    x_DIVSS(&x0_, x1_);
    x1_ = x0_;
    x_MULSS(&x0_, XLDS((R(4)+0xc0ull), 4));
    x_MULSS(&x1_, x3_);
    x_MULSS(&x10_, x0_);
    XST((R(0)), x1_, 4);
    R(0) = LDS64((R(4)+0xe0ull));
    x_MULSS(&x13_, x1_);
    x_MULSS(&x14_, x1_);
    XST((R(0)), x0_, 4);
    R(0) = LDS64((R(4)+0xe8ull));
    x_MULSS(&x15_, x1_);
    x_MULSS(&x11_, x0_);
    ST32((R(0)), 0x6ull);
    x_ADDSS(&x13_, XLD((R(8)), 4));
    x_ADDSS(&x14_, XLD((R(8)+0x4ull), 4));
    x_ADDSS(&x15_, XLD((R(8)+0x8ull), 4));
    x_MULSS(&x12_, x0_);
    x_ADDSS(&x10_, x13_);
    x_ADDSS(&x11_, x14_);
    x_ADDSS(&x12_, x15_);
    goto L_1ac776a;
L_1ac776a:
    XST((R(1)+0x8ull), x12_, 4);
    XST((R(1)+0x4ull), x11_, 4);
    XST((R(1)), x10_, 4);
    goto L_1ac777b;
L_1ac777b:
    x13_ = XLDS((R(4)+0x20ull), 16);
    R(11) = (R(4)+0xa8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    R(0) = R(1);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x15_ = XLDS((R(4)), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1ac77c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1ac77c0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(9)+0x8ull), 4);
    x0_ = XLD((R(9)+0x4ull), 4);
    x3_ = x1_;
    x2_ = XLD((R(9)+0xcull), 4);
    x_ADDSS(&x3_, x1_);
    R(3) = LD64((R(5)+0x68ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x4_ = x3_;
    x_MULSS(&x3_, x2_);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(9)), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x9_ = x10_;
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x_ADDSS(&x9_, x10_);
    x12_ = x0_;
    x_MULSS(&x4_, x1_);
    x_ADDSS(&x12_, x0_);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x13_ = XLDS(0x1f6db88ull, 4);
    R(0) = (uint32_t)(LD8((R(3)+0xaull)));
    x6_ = x9_;
    x_MULSS(&x6_, x1_);
    x7_ = x9_;
    ST32((R(5)+0x68ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x7_, x2_);
    x5_ = x9_;
    x_MULSS(&x5_, x0_);
    x11_ = x12_;
    x_MULSS(&x11_, x0_);
    x8_ = x12_;
    x_MULSS(&x12_, x2_);
    x0_ = x6_;
    x_MULSS(&x8_, x1_);
    x2_ = x13_;
    x_SUBSS(&x2_, x11_);
    x_MULSS(&x10_, x9_);
    x_SUBSS(&x0_, x12_);
    x1_ = x3_;
    x_ADDSS(&x1_, x5_);
    x_ADDSS(&x12_, x6_);
    x_SUBSS(&x2_, x4_);
    x_SUBSS(&x5_, x3_);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = x8_;
    XSTS((R(4)+0x44ull), x1_, 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x58ull), x12_, 4);
    x_SUBSS(&x8_, x7_);
    XSTS((R(4)+0x40ull), x2_, 4);
    x2_ = x13_;
    x_SUBSS(&x2_, x10_);
    XSTS((R(4)+0x4cull), x5_, 4);
    x10_ = XLD((R(8)), 4);
    XSTS((R(4)+0x54ull), x0_, 4);
    x9_ = x10_;
    x0_ = XLD((R(9)+0x10ull), 4);
    x_ADDSS(&x9_, x10_);
    XSTS((R(4)+0x64ull), x0_, 4);
    x0_ = XLD((R(9)+0x18ull), 4);
    x1_ = x2_;
    x_SUBSS(&x2_, x11_);
    XSTS((R(4)+0x6cull), x0_, 4);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_SUBSS(&x1_, x4_);
    x3_ = x0_;
    XSTS((R(4)+0x5cull), x8_, 4);
    x_ADDSS(&x3_, x0_);
    XSTS((R(4)+0x60ull), x2_, 4);
    x2_ = XLD((R(8)+0xcull), 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    x1_ = XLD((R(9)+0x14ull), 4);
    XSTS((R(4)+0x68ull), x1_, 4);
    x1_ = XLD((R(8)+0x4ull), 4);
    x12_ = x1_;
    x_ADDSS(&x12_, x1_);
    x11_ = x12_;
    x_MULSS(&x11_, x1_);
    R(0) = LD64((R(5)+0x60ull));
    R(9) = (R(5)+0x68ull);
    x8_ = x12_;
    x_MULSS(&x10_, x9_);
    x_MULSS(&x8_, x0_);
    x4_ = x3_;
    x_MULSS(&x4_, x0_);
    x6_ = x9_;
    x_MULSS(&x6_, x0_);
    x5_ = x9_;
    x_MULSS(&x5_, x1_);
    x7_ = x9_;
    x_MULSS(&x12_, x2_);
    x0_ = x6_;
    x_MULSS(&x3_, x2_);
    x_SUBSS(&x0_, x12_);
    x_MULSS(&x7_, x2_);
    x2_ = x13_;
    x_ADDSS(&x12_, x6_);
    x1_ = x3_;
    x_SUBSS(&x13_, x10_);
    x_ADDSS(&x1_, x5_);
    XSTS((R(4)+0x7cull), x0_, 4);
    x_SUBSS(&x2_, x11_);
    x0_ = x8_;
    x_SUBSS(&x5_, x3_);
    x_ADDSS(&x0_, x7_);
    XST((R(5)+0xffffffffffffff8cull), x12_, 4);
    x_SUBSS(&x8_, x7_);
    XSTS((R(4)+0x78ull), x1_, 4);
    x1_ = x13_;
    x_SUBSS(&x1_, x4_);
    x_SUBSS(&x2_, x4_);
    XST((R(5)+0xffffffffffffff80ull), x5_, 4);
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    x_SUBSS(&x13_, x11_);
    x0_ = XLD((R(8)+0x10ull), 4);
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    x0_ = XLD((R(8)+0x18ull), 4);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    x0_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x40ull);
    XSTS((R(4)+0x30ull), x0_, 4);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x74ull);
    XST((R(5)+0xffffffffffffff84ull), x1_, 4);
    x1_ = XLD((R(8)+0x14ull), 4);
    R(8) = (R(2)+0x4ull);
    R(2) = (R(1)+0x4ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = LD64((R(5)+0x70ull));
    XSTS((R(4)+0x74ull), x2_, 4);
    XST((R(5)+0xffffffffffffff90ull), x8_, 4);
    XST((R(5)+0xffffffffffffff94ull), x13_, 4);
    XST((R(5)+0xffffffffffffff9cull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1ac7a60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1acc560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD8((R(5)+0x68ull)));
    ST8((R(3)+0xaull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ac7a70; }
    goto L_1ac7a6b;
L_1ac7a6b:
    ST8((R(3)+0xaull), (uint64_t)(uint8_t)R(0));
    goto L_1ac7a72;
L_1ac7a70:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ac7a72;
L_1ac7a72:
    R(11) = (R(4)+0x130ull);
    R(3) = LD64((R(11)+0x10ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1ac7ab0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1ac7ab0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffe00ull);
    { uint64_t a_ = R(4), b_ = 0x300ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6e410ull, 16);
    R(3) = R(2);
    x3_ = XLD((R(1)+0x4ull), 4);
    R(2) = (R(1)+0x4ull);
    x2_ = XLD((R(2)+0x4ull), 4);
    R(1) = (R(5)+0x120ull);
    x1_ = x0_;
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    R(7) = R(9);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 16);
    R(6) = R(8);
    x0_ = XLDS(0x1f6e510ull, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(5)), x1_, 16);
    x1_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x0_, x1_);
    STS32((R(5)+0x10ull), 0x0ull);
    XSTS((R(4)+0x68ull), x0_, 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(2)), 4);
    x_XORPS(&x2_, x1_);
    x1_ = XLD((R(2)+0x4ull), 4);
    XSTS((R(4)+0x6cull), x0_, 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    XSTS((R(4)+0x60ull), x3_, 4);
    XSTS((R(4)+0x64ull), x2_, 4);
    XSTS((R(4)+0x70ull), x1_, 4);
    STS32((R(5)+0x14ull), 0x3f800000ull);
    STS8((R(5)+0x18ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1ac7b74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1aaa3b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (R(5)+0xb0ull);
    R(1) = (R(5)+0x120ull);
    R(4) -= 8; STS64(R(4), 0x1ac7b87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1aadcc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLDS(0x1f6e410ull, 16);
    R(9) = (R(5)+0x40ull);
    x1_ = x0_;
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    R(8) = (R(5)+0x20ull);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(2) = (R(5)+0xffffffffffffff80ull);
    x0_ = XLDS(0x1f6e510ull, 16);
    R(1) = R(3);
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    STS32((R(5)+0xffffffffffffffc0ull), 0x0ull);
    STS32((R(5)+0xffffffffffffffc4ull), 0x3f800000ull);
    STS8((R(5)+0xffffffffffffffc8ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1ac7bd5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1aad8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(9) = (R(5)+0x20ull);
    STS8((R(4)+0x50ull), 0x1ull);
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x48ull), R(0));
    R(8) = (R(4)+0x60ull);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x40ull), R(0));
    R(2) = (R(5)+0x40ull);
    R(0) = LDS64((R(5)+0x240ull));
    R(1) = (R(5)+0xb0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(5)+0x230ull));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(7));
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1ac7c2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1ac0990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(11) = (R(4)+0x300ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1ac7c50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ac7c50:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff98ull);
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)), 4);
    R(7) = R(1);
    x5_ = XLD((R(8)+0x8ull), 4);
    x3_ = x0_;
    x1_ = XLD((R(8)+0x4ull), 4);
    x_ADDSS(&x3_, x0_);
    R(6) = LD64((R(5)+0x90ull));
    x4_ = x1_;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(8)+0xcull), 4);
    x2_ = x6_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(1)+0x4ull), 4);
    x_ADDSS(&x2_, x6_);
    x_ADDSS(&x7_, XLD((R(6)), 4));
    x_MULSS(&x0_, x3_);
    x_MULSS(&x4_, x3_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x6_, x2_);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x_ADDSS(&x6_, x0_);
    x13_ = XLDS(0x1f6db88ull, 4);
    x0_ = x5_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x5_, x3_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x6_, x13_);
    x_SUBSS(&x5_, x1_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x5_, x0_);
    x1_ = x4_;
    x_ADDSS(&x1_, XLD((R(8)+0x14ull), 4));
    x2_ = x6_;
    x_ADDSS(&x2_, XLD((R(8)+0x10ull), 4));
    x0_ = x5_;
    x_ADDSS(&x0_, XLD((R(8)+0x18ull), 4));
    XSTS((R(4)+0x64ull), x1_, 4);
    x1_ = XLD((R(8)+0x14ull), 4);
    x_SUBSS(&x1_, x4_);
    XSTS((R(4)+0x60ull), x2_, 4);
    x2_ = XLD((R(8)+0x10ull), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x_SUBSS(&x2_, x6_);
    x0_ = XLD((R(8)+0x18ull), 4);
    x_SUBSS(&x0_, x5_);
    x5_ = XLD((R(9)), 16);
    XSTS((R(4)+0x70ull), x1_, 4);
    x_XORPS(&x1_, x1_);
    XSTS((R(4)+0x6cull), x2_, 4);
    x6_ = x5_;
    x_ADDPS(&x6_, x5_);
    XSTS((R(4)+0x74ull), x0_, 4);
    x4_ = x5_;
    x_SHUFPS(&x4_, x5_, 255);
    x_ANDPS(&x5_, XLDS(0x1d3c290ull, 16));
    x_MULPS(&x4_, x6_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x4_, XLDS(0x1d3c280ull, 16));
    x_SUBPS(&x1_, x4_);
    x2_ = x4_;
    x3_ = x4_;
    x_ANDPS(&x1_, XLDS(0x1d3c290ull, 16));
    x_SHUFPS(&x2_, x1_, 227);
    x_SHUFPS(&x4_, x1_, 219);
    x_SHUFPS(&x3_, x1_, 199);
    x_ADDPS(&x0_, x4_);
    x1_ = x6_;
    x_SHUFPS(&x2_, x2_, 210);
    x_SHUFPS(&x1_, x6_, 85);
    x_MULPS(&x1_, x5_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x_ADDPS(&x1_, x2_);
    x0_ = XLD((R(9)+0x10ull), 4);
    R(0) = (R(4)+0x40ull);
    XST((R(5)+0xffffffffffffff8cull), x1_, 16);
    R(8) = (R(5)+0xffffffffffffffa4ull);
    STS64((R(4)+0x30ull), R(0));
    x1_ = XLD((R(9)+0x14ull), 4);
    R(0) = (R(5)+0x90ull);
    XST((R(5)+0xffffffffffffffa8ull), x1_, 4);
    R(1) = (R(4)+0x60ull);
    x1_ = XLD((R(2)+0x4ull), 4);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, x5_);
    STS64((R(4)+0x20ull), R(0));
    x_SHUFPS(&x3_, x3_, 201);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 4);
    x1_ = XLD((R(2)+0xcull), 4);
    x_ADDPS(&x6_, x3_);
    XST((R(5)+0xffffffffffffffb8ull), x1_, 4);
    XST((R(5)+0xffffffffffffff98ull), x6_, 16);
    XST((R(5)+0xffffffffffffffa4ull), x0_, 4);
    x0_ = XLD((R(9)+0x18ull), 4);
    R(9) = (R(5)+0xffffffffffffffb0ull);
    XST((R(5)+0xffffffffffffffacull), x0_, 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    R(2) = (R(4)+0x6cull);
    XST((R(5)+0xffffffffffffffb4ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1ac7e66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a74c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x7_, x7_);
    x15_ = x0_;
    rt_ucomi(&F, x15_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1ac8100; }
    goto L_1ac7e78;
L_1ac7e78:
    x_XORPS(&x14_, x14_);
    rt_ucomi(&F, x15_.f[0], (x14_).f[0]);
    if (CC_E(&F)) { goto L_1ac80d8; }
    goto L_1ac7e86;
L_1ac7e86:
    x0_ = XLD((R(5)+0x90ull), 4);
    x10_ = XLDS((R(4)+0x60ull), 4);
    x11_ = XLDS((R(4)+0x64ull), 4);
    x12_ = XLDS((R(4)+0x68ull), 4);
    x3_ = XLDS((R(4)+0x6cull), 4);
    x2_ = XLDS((R(4)+0x70ull), 4);
    x_SUBSS(&x3_, x10_);
    x1_ = XLDS((R(4)+0x74ull), 4);
    x_SUBSS(&x2_, x11_);
    x7_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x_SUBSS(&x1_, x12_);
    x6_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x4_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x5_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x11_, x2_);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x12_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x2_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_ADDSS(&x10_, x3_);
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x_MULSS(&x7_, x0_);
    XSTS((R(4)+0x130ull), x8_, 16);
    x8_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x_MULSS(&x8_, x0_);
    XSTS((R(4)+0x120ull), x9_, 16);
    x9_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x_MULSS(&x9_, x0_);
    x0_ = XLDS((R(4)+0x44ull), 4);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x5_, x0_);
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x5_, x6_);
    x_ADDSS(&x8_, x2_);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x9_, x5_);
    x_ADDSS(&x8_, XLD((R(5)+0xffffffffffffffacull), 4));
    x_ADDSS(&x7_, XLD((R(5)+0xffffffffffffffa8ull), 4));
    x_ADDSS(&x9_, XLD((R(5)+0xffffffffffffffa4ull), 4));
    x_SUBSS(&x12_, x8_);
    XSTS((R(4)+0x48ull), x8_, 4);
    x8_ = XLDS((R(4)+0x130ull), 16);
    x_SUBSS(&x11_, x7_);
    XSTS((R(4)+0x44ull), x7_, 4);
    x_SUBSS(&x10_, x9_);
    XSTS((R(4)+0x40ull), x9_, 4);
    x9_ = XLDS((R(4)+0x120ull), 16);
    x1_ = x12_;
    x_MULSS(&x1_, x12_);
    x2_ = x11_;
    x0_ = x10_;
    x_MULSS(&x2_, x11_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1ac80d8; }
    goto L_1ac7fec;
L_1ac7fec:
    R(3) = LD64((R(5)+0xa0ull));
    R(0) = (R(4)+0x50ull);
    x2_ = XLD((R(7)+0x4ull), 4);
    R(9) = (R(5)+0xffffffffffffff80ull);
    x_DIVSS(&x13_, x0_);
    R(2) = (R(4)+0x60ull);
    R(1) = R(3);
    x0_ = XLD((R(6)), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x_MULSS(&x10_, x13_);
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x11_, x13_);
    x_MULSS(&x12_, x13_);
    XSTS((R(4)+0x50ull), x10_, 4);
    XSTS((R(4)+0x54ull), x11_, 4);
    XSTS((R(4)+0x58ull), x12_, 4);
    R(4) -= 8; STS64(R(4), 0x1ac8046ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ac4af0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(3)+0x1000ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac81fe; }
    goto L_1ac8053;
L_1ac8053:
    x0_ = XLD((R(6)), 4);
    R(0) = (R(4)+0x50ull);
    x2_ = XLD((R(7)+0x4ull), 4);
    R(9) = (R(5)+0xffffffffffffff80ull);
    XSTS((R(4)+0x28ull), x0_, 4);
    R(2) = (R(4)+0x60ull);
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ac807dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ac2b30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(3)+0x1000ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ac81fe; }
    goto L_1ac808a;
L_1ac808a:
    x_XORPS(&x2_, x2_);
    x_SQRTSS(&x2_, x15_);
    x_SUBSS(&x2_, XLD((R(7)+0x4ull), 4));
    ST32((R(3)+0x1000ull), 0x1ull);
    XST((R(3)), x10_, 4);
    XST((R(3)+0x4ull), x11_, 4);
    XST((R(3)+0x8ull), x12_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    XST((R(3)+0x10ull), x0_, 4);
    x1_ = XLDS((R(4)+0x44ull), 4);
    XST((R(3)+0x14ull), x1_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    XST((R(3)+0x18ull), x0_, 4);
    goto L_1ac81f2;
L_1ac80d8:
    x6_ = XLD((R(7)+0x4ull), 4);
    R(0) = (R(4)+0x50ull);
    x1_ = x6_;
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(5)+0x70ull);
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1ac80fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ac0570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ac8107; }
    goto L_1ac8100;
L_1ac8100:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ac8200;
L_1ac8107:
    x0_ = XLD((R(6)), 4);
    R(0) = (R(4)+0x50ull);
    R(3) = LD64((R(5)+0xa0ull));
    R(9) = (R(5)+0xffffffffffffff80ull);
    XSTS((R(4)+0x28ull), x0_, 4);
    R(2) = (R(4)+0x60ull);
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(0));
    x2_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1ac8136ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ac4af0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(3)+0x1000ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac81fe; }
    goto L_1ac8143;
L_1ac8143:
    x2_ = XLD((R(7)+0x4ull), 4);
    R(0) = (R(4)+0x50ull);
    R(9) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(4)+0x60ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1ac8163ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ac3990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(3)+0x1000ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ac81fe; }
    goto L_1ac8170;
L_1ac8170:
    x5_ = XLDS((R(4)+0x60ull), 4);
    x4_ = XLDS((R(4)+0x70ull), 4);
    x3_ = XLDS((R(4)+0x74ull), 4);
    x_ADDSS(&x5_, XLDS((R(4)+0x6cull), 4));
    x_ADDSS(&x4_, XLDS((R(4)+0x64ull), 4));
    x_ADDSS(&x3_, XLDS((R(4)+0x68ull), 4));
    x0_ = XLDS(0x1f6da9cull, 4);
    x2_ = XLD((R(5)+0x70ull), 4);
    x_ADDSS(&x2_, XLD((R(7)+0x4ull), 4));
    x1_ = XLDS((R(4)+0x54ull), 4);
    ST32((R(3)+0x1000ull), 0x1ull);
    x_MULSS(&x5_, x0_);
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    x_MULSS(&x4_, x0_);
    x_MULSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    XST((R(3)), x0_, 4);
    x0_ = XLDS((R(4)+0x58ull), 4);
    XST((R(3)+0x8ull), x0_, 4);
    XST((R(3)+0x4ull), x1_, 4);
    XST((R(3)+0x10ull), x5_, 4);
    XST((R(3)+0x14ull), x4_, 4);
    XST((R(3)+0x18ull), x3_, 4);
    goto L_1ac81f2;
L_1ac81f2:
    ST32((R(3)+0x34ull), 0xffffffffull);
    XST((R(3)+0xcull), x2_, 4);
    goto L_1ac81fe;
L_1ac81fe:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ac8200;
L_1ac8200:
    R(11) = (R(4)+0x160ull);
    R(3) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
