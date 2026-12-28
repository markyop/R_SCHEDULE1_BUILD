#define LIFTED 1
#include "rt.h"
void F_18fc4d0(CPU* __restrict);
void F_1985430(CPU* __restrict);
void F_1a75110(CPU* __restrict);
void F_1a847e0(CPU* __restrict);
void F_1a883e0(CPU* __restrict);
void F_1a89410(CPU* __restrict);
void F_1a89ac0(CPU* __restrict);
void F_1a8a4c0(CPU* __restrict);
void F_1a8a5a0(CPU* __restrict);
void F_1a8a620(CPU* __restrict);
void F_1a8a68c(CPU* __restrict);
void F_1a8a6a0(CPU* __restrict);
void F_1a8a6d0(CPU* __restrict);
void F_1a8a700(CPU* __restrict);
void F_1a8a730(CPU* __restrict);
void F_1a8a790(CPU* __restrict);
void F_1a8aa60(CPU* __restrict);
void F_1a8ac80(CPU* __restrict);
void F_1a8acf0(CPU* __restrict);
void F_1a8aed0(CPU* __restrict);
void F_1a8af40(CPU* __restrict);
void F_1a8b040(CPU* __restrict);
void F_1a8b380(CPU* __restrict);
void F_1a8b3d0(CPU* __restrict);
void F_1a8b870(CPU* __restrict);
void F_1a8ba70(CPU* __restrict);
void F_1a8bcc0(CPU* __restrict);
void F_1a8bfc0(CPU* __restrict);
void F_1a8c7a0(CPU* __restrict);
void F_1a8ca60(CPU* __restrict);
void F_1a8ca70(CPU* __restrict);
void F_1a8ccb0(CPU* __restrict);
void F_1a8cd70(CPU* __restrict);
void F_1a8ce40(CPU* __restrict);
void F_1a8cf70(CPU* __restrict);
void F_1a8d090(CPU* __restrict);
void F_1a8d1c0(CPU* __restrict);
void F_1a8d2c0(CPU* __restrict);
void F_1a8d2d0(CPU* __restrict);
void F_1a8d2e0(CPU* __restrict);
void F_1a8d320(CPU* __restrict);
void F_1a8d490(CPU* __restrict);
void F_1a8d4a0(CPU* __restrict);
void F_1a8da70(CPU* __restrict);
void F_1a8dc20(CPU* __restrict);
void F_1a8dc60(CPU* __restrict);
void F_1a8dc80(CPU* __restrict);
void F_1a8dde0(CPU* __restrict);
void F_1a8dfc0(CPU* __restrict);
void F_1a8e040(CPU* __restrict);
void F_1a8e1d0(CPU* __restrict);
void F_1a8efe0(CPU* __restrict);
void F_1a8fd50(CPU* __restrict);
void F_1a91440(CPU* __restrict);
void F_1a91980(CPU* __restrict);
void F_1a92450(CPU* __restrict);
void F_1a94200(CPU* __restrict);
void F_1a94530(CPU* __restrict);
void F_1a96870(CPU* __restrict);
void F_1aa1890(CPU* __restrict);
void F_1b315a0(CPU* __restrict);
void F_1b333b0(CPU* __restrict);
void F_1b343b0(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_501e90(CPU* __restrict);
void F_b67010(CPU* __restrict);
void F_b97710(CPU* __restrict);

void F_1a883e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a883e0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff38ull);
    { uint64_t a_ = R(4), b_ = 0x1c8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    XSTS((R(4)+0x1b0ull), x6_, 16);
    R(6) = R(1);
    R(0) = (R(5)+0xffffffffffffffa4ull);
    R(1) = LDS64((R(5)+0x118ull));
    x6_ = x3_;
    STS64((R(4)+0x30ull), R(0));
    R(3) = R(8);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    R(9) = R(8);
    STS64((R(4)+0x28ull), R(0));
    R(8) = R(7);
    R(2) = (R(1)+0xcull);
    XSTS((R(4)+0x20ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1a88436ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a847e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a893f0; }
    goto L_1a8843e;
L_1a8843e:
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x5_ = XLD((R(3)+0x4ull), 4);
    x2_ = XLD((R(3)+0x8ull), 4);
    x3_ = x5_;
    R(9) = LD64((R(6)+0x10ull));
    x4_ = x2_;
    R(1) = LD64((R(6)+0x18ull));
    x_MULSS(&x3_, x0_);
    STS64((R(4)+0x1f0ull), R(12));
    R(0) = (uint32_t)(LD32((R(9)+0x38ull)));
    R(10) = (uint32_t)(LD32((R(9)+0x3cull)));
    x_ADDSS(&x3_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x4_, x0_);
    STS64((R(4)+0x1f8ull), R(13));
    STS64((R(4)+0x200ull), R(14));
    STS64((R(4)+0x1c0ull), R(15));
    XSTS((R(4)+0x1a0ull), x7_, 16);
    XSTS((R(4)+0x190ull), x8_, 16);
    x8_ = XLD((R(6)), 4);
    XSTS((R(4)+0x180ull), x9_, 16);
    x9_ = XLD((R(6)+0x8ull), 4);
    XSTS((R(4)+0x7cull), x3_, 4);
    XSTS((R(4)+0x170ull), x10_, 16);
    x10_ = XLD((R(7)), 4);
    XSTS((R(4)+0x160ull), x11_, 16);
    x11_ = XLD((R(7)+0x8ull), 4);
    XSTS((R(4)+0x150ull), x12_, 16);
    x_ADDSS(&x4_, x11_);
    x12_ = XLDS(0x1f6d890ull, 4);
    XSTS((R(4)+0x140ull), x13_, 16);
    x13_ = x8_;
    XSTS((R(4)+0x130ull), x14_, 16);
    x14_ = x9_;
    STS32((R(5)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULSS(&x14_, x4_);
    x4_ = x8_;
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(10));
    XSTS((R(4)+0x120ull), x15_, 16);
    x15_ = XLD((R(3)), 4);
    x1_ = x15_;
    x3_ = x15_;
    x_MULSS(&x1_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x1_, x10_);
    x_ADDSS(&x5_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x3_, x10_);
    x_MULSS(&x13_, x1_);
    XSTS((R(4)+0x6cull), x5_, 4);
    x_ADDSS(&x2_, x11_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x5_ = t_; }
    x_XORPS(&x1_, x1_);
    x_CVTDQ2PS(&x5_, x5_);
    R(0) = (uint32_t)((R(10)+0xffffffffffffffffull));
    x_MULSS(&x4_, x3_);
    x0_ = x13_;
    x_MULSS(&x5_, XLDS(0x1d3b0b0ull, 4));
    x_MAXSS(&x0_, x12_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x7_ = t_; }
    x_SUBSS(&x4_, x13_);
    x3_ = x9_;
    x_CVTDQ2PS(&x7_, x7_);
    x_MINSS(&x5_, x0_);
    x_MULSS(&x3_, x2_);
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    x_MULSS(&x7_, XLDS(0x1d3b0b0ull, 4));
    x0_ = x14_;
    x2_ = XLDS(0x1f6e1d0ull, 4);
    x_SUBSS(&x3_, x14_);
    x_MAXSS(&x0_, x12_);
    XSTS((R(4)+0x68ull), x2_, 4);
    x_MINSS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x6cull), 4);
    x_SUBSS(&x0_, XLDS((R(4)+0x7cull), 4));
    XSTS((R(4)+0x6cull), x0_, 4);
    x0_ = XLDS(0x1f6db88ull, 4);
    if (CC_B(&F)) { goto L_1a885f0; }
    goto L_1a885e8;
L_1a885e8:
    XSTS((R(4)+0x48ull), x0_, 4);
    goto L_1a885f6;
L_1a885f0:
    XSTS((R(4)+0x48ull), x2_, 4);
    goto L_1a885f6;
L_1a885f6:
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1a88604; }
    goto L_1a885fb;
L_1a885fb:
    x2_ = x0_;
    XSTS((R(4)+0x68ull), x2_, 4);
    goto L_1a88604;
L_1a88604:
    x1_ = XLDS(0x1f6d874ull, 4);
    x0_ = x4_;
    R(14) = (uint32_t)(CVTT32((double)(XLDS((R(4)+0x48ull), 4)).f[0]));
    R(15) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    x2_ = XLDS(0x1f6ffe0ull, 4);
    x_ANDPS(&x0_, x2_);
    STS32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(15));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1a88639; }
    goto L_1a8862f;
L_1a8862f:
    x4_ = XLDS((R(4)+0x48ull), 4);
    x_MULSS(&x4_, x1_);
    goto L_1a88639;
L_1a88639:
    x0_ = x3_;
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1a8864e; }
    goto L_1a88644;
L_1a88644:
    x3_ = XLDS((R(4)+0x68ull), 4);
    x_MULSS(&x3_, x1_);
    goto L_1a8864e;
L_1a8864e:
    x0_ = x8_;
    x_MULSS(&x15_, x6_);
    x_MULSS(&x0_, x10_);
    x10_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x15_, x8_);
    x8_ = XLD((R(3)+0x8ull), 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    x0_ = x9_;
    x_MULSS(&x0_, x11_);
    x11_ = XLD((R(3)+0x4ull), 4);
    x_MULSS(&x11_, x6_);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = x15_;
    x_MULSS(&x0_, x15_);
    x_MULSS(&x8_, x6_);
    x2_ = x11_;
    x_MULSS(&x2_, x11_);
    x_MULSS(&x8_, x9_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x44ull), x15_, 4);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x40ull), x11_, 4);
    x1_ = x8_;
    XSTS((R(5)+0x118ull), x8_, 4);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1d398e4ull, 4)).f[0]);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 4);
    if (CC_BE(&F)) { goto L_1a8871a; }
    goto L_1a886e9;
L_1a886e9:
    x2_ = x10_;
    x_DIVSS(&x2_, x0_);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, x15_);
    x_MULSS(&x1_, x11_);
    x_MULSS(&x2_, x8_);
    XSTS((R(4)+0x44ull), x0_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(5)+0x118ull), x2_, 4);
    goto L_1a8871a;
L_1a8871a:
    x_XORPS(&x2_, x2_);
    x1_ = x5_;
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    R(2) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    if (CC_BE(&F)) { goto L_1a8874a; }
    goto L_1a88729;
L_1a88729:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a88773; }
    goto L_1a88731;
L_1a88731:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a88773; }
    goto L_1a8873d;
L_1a8873d:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1a8876c;
L_1a8874a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a88773; }
    goto L_1a88752;
L_1a88752:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a88773; }
    goto L_1a8875e;
L_1a8875e:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1a8876c;
L_1a8876c:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a88773;
L_1a88773:
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    R(12) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    x1_ = x7_;
    R(2) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    if (CC_BE(&F)) { goto L_1a887a5; }
    goto L_1a88784;
L_1a88784:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a887ce; }
    goto L_1a8878c;
L_1a8878c:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a887ce; }
    goto L_1a88798;
L_1a88798:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1a887c7;
L_1a887a5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a887ce; }
    goto L_1a887ad;
L_1a887ad:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a887ce; }
    goto L_1a887b9;
L_1a887b9:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1a887c7;
L_1a887c7:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a887ce;
L_1a887ce:
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    x6_ = x5_;
    R(2) = (uint32_t)(CVTT32((double)(x6_).f[0]));
    R(6) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    if (CC_BE(&F)) { goto L_1a88813; }
    goto L_1a887de;
L_1a887de:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a88807; }
    goto L_1a887e6;
L_1a887e6:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_E(&F)) { goto L_1a88807; }
    goto L_1a887f2;
L_1a887f2:
    x_UNPCKLPS(&x6_, x6_);
    R(0) = (uint32_t)(x_MOVMSKPS(x6_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x6_ = t_; }
    x_CVTDQ2PS(&x6_, x6_);
    goto L_1a88807;
L_1a88807:
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    if (CC_NE(&F)) { goto L_1a88843; }
    goto L_1a8880c;
L_1a8880c:
    x_ADDSS(&x6_, x10_);
    goto L_1a88843;
L_1a88813:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a88839; }
    goto L_1a8881b;
L_1a8881b:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_E(&F)) { goto L_1a88839; }
    goto L_1a88827;
L_1a88827:
    x_UNPCKLPS(&x6_, x6_);
    R(0) = (uint32_t)(x_MOVMSKPS(x6_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x6_ = t_; }
    x_CVTDQ2PS(&x6_, x6_);
    goto L_1a88839;
L_1a88839:
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    if (CC_NE(&F)) { goto L_1a88843; }
    goto L_1a8883e;
L_1a8883e:
    x_SUBSS(&x6_, x10_);
    goto L_1a88843;
L_1a88843:
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    x5_ = x7_;
    R(2) = (uint32_t)(CVTT32((double)(x5_).f[0]));
    if (CC_BE(&F)) { goto L_1a88884; }
    goto L_1a8884f;
L_1a8884f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a88878; }
    goto L_1a88857;
L_1a88857:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_E(&F)) { goto L_1a88878; }
    goto L_1a88863;
L_1a88863:
    x_UNPCKLPS(&x5_, x5_);
    R(0) = (uint32_t)(x_MOVMSKPS(x5_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x5_ = t_; }
    x_CVTDQ2PS(&x5_, x5_);
    goto L_1a88878;
L_1a88878:
    rt_ucomi(&F, x5_.f[0], (x7_).f[0]);
    if (CC_NE(&F)) { goto L_1a888b4; }
    goto L_1a8887d;
L_1a8887d:
    x_ADDSS(&x5_, x10_);
    goto L_1a888b4;
L_1a88884:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a888aa; }
    goto L_1a8888c;
L_1a8888c:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_E(&F)) { goto L_1a888aa; }
    goto L_1a88898;
L_1a88898:
    x_UNPCKLPS(&x5_, x5_);
    R(0) = (uint32_t)(x_MOVMSKPS(x5_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x5_ = t_; }
    x_CVTDQ2PS(&x5_, x5_);
    goto L_1a888aa;
L_1a888aa:
    rt_ucomi(&F, x5_.f[0], (x7_).f[0]);
    if (CC_NE(&F)) { goto L_1a888b4; }
    goto L_1a888af;
L_1a888af:
    x_SUBSS(&x5_, x10_);
    goto L_1a888b4;
L_1a888b4:
    x0_ = x10_;
    x_SUBSS(&x6_, x13_);
    x_DIVSS(&x0_, x4_);
    x1_ = x10_;
    x_SUBSS(&x5_, x14_);
    x_DIVSS(&x1_, x3_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x5_, x1_);
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1a888f0; }
    goto L_1a888db;
L_1a888db:
    x6_ = x0_;
    x0_ = XLDS(0x1f6ffe0ull, 4);
    x_MULSS(&x6_, x12_);
    x_ANDPS(&x6_, x0_);
    goto L_1a888f8;
L_1a888f0:
    x0_ = XLDS(0x1f6ffe0ull, 4);
    goto L_1a888f8;
L_1a888f8:
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1a88908; }
    goto L_1a888fd;
L_1a888fd:
    x5_ = x1_;
    x_MULSS(&x5_, x12_);
    x_ANDPS(&x5_, x0_);
    goto L_1a88908;
L_1a88908:
    x2_ = XLDS((R(4)+0x7cull), 4);
    x_ANDPS(&x4_, x0_);
    R(13) = LD64((R(9)+0x50ull));
    x_ANDPS(&x3_, x0_);
    x15_ = XLDS(0x1f6d8f0ull, 4);
    R(8) = (uint32_t)(0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(12) & 0xFFFFFFFFull; x12_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x13_ = t_; }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    x0_ = x10_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x1_ = x10_;
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x_DIVSS(&x0_, x3_);
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(5)+0x8ull), R(11));
    STS64((R(5)+0x10ull), R(3));
    x_DIVSS(&x1_, x4_);
    x_CVTDQ2PS(&x12_, x12_);
    x_CVTDQ2PS(&x13_, x13_);
    XSTS((R(5)+0xffffffffffffffb4ull), x0_, 4);
    x9_ = x2_;
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 4);
    XSTS((R(4)+0x74ull), x12_, 4);
    XSTS((R(4)+0x78ull), x13_, 4);
    goto L_1a88990;
L_1a88990:
    x0_ = XLD((R(1)+0x10ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    x14_ = x5_;
    x_MINSS(&x14_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    x11_ = x14_;
    XSTS((R(5)+0xffffffffffffff98ull), x14_, 4);
    x_MULSS(&x11_, XLDS((R(4)+0x6cull), 4));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+R(8)*4))));
    R(0) = (uint32_t)((R(8)+R(15)));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+R(0)*4))));
    x_ADDSS(&x11_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x7_ = t_; }
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+R(9)*4))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x4_ = t_; }
    R(0) = (uint32_t)((R(9)+R(15)));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+R(0)*4))));
    x_CVTDQ2PS(&x4_, x4_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x8_ = t_; }
    x2_ = x11_;
    x_MULSS(&x4_, x0_);
    x_MINSS(&x2_, x9_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    x_CVTDQ2PS(&x3_, x3_);
    x_CVTDQ2PS(&x7_, x7_);
    x_MULSS(&x3_, x0_);
    x_SUBSS(&x2_, x15_);
    x_MULSS(&x7_, x0_);
    x_CVTDQ2PS(&x8_, x8_);
    x1_ = x3_;
    XSTS((R(5)+0xffffffffffffff94ull), x11_, 4);
    x_MULSS(&x8_, x0_);
    x0_ = x4_;
    x_MAXSS(&x0_, x7_);
    XSTS((R(5)+0xffffffffffffffb8ull), x7_, 4);
    XSTS((R(5)+0xffffffffffffffbcull), x4_, 4);
    x_MAXSS(&x1_, x8_);
    XSTS((R(5)+0xffffffffffffffc0ull), x8_, 4);
    XSTS((R(5)+0xffffffffffffffc4ull), x3_, 4);
    x_MAXSS(&x1_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1a892e1; }
    goto L_1a88a5c;
L_1a88a5c:
    x0_ = x11_;
    x_MINSS(&x3_, x8_);
    x_MAXSS(&x0_, x9_);
    x_MINSS(&x4_, x7_);
    x_ADDSS(&x0_, x15_);
    x_MINSS(&x3_, x4_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_1a892e1; }
    goto L_1a88a80;
L_1a88a80:
    R(0) = (R(3)+R(11));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = (R(0)*4);
    x4_ = x12_;
    x0_ = XLD((R(5)+R(2)+0xffffffffffffffb8ull), 4);
    R(9) = (R(5)+0xffffffffffffffc8ull);
    x_ADDSS(&x4_, XLDS((R(4)+0x48ull), 4));
    XSTS((R(5)+0xffffffffffffffccull), x0_, 4);
    R(10) = (R(5)+0xfffffffffffffff8ull);
    R(0) = R(3);
    x3_ = x13_;
    x_ADDSS(&x3_, XLDS((R(4)+0x68ull), 4));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = x4_;
    x_MAXSS(&x4_, x12_);
    x_MINSS(&x1_, x12_);
    x0_ = XLD((R(5)+R(0)*4+0xffffffffffffffbcull), 4);
    x2_ = x3_;
    R(0) = R(11);
    XSTS((R(5)+0xffffffffffffffdcull), x0_, 4);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(5)+0xfffffffffffffff8ull), x4_, 4);
    x_MINSS(&x2_, x13_);
    XSTS((R(5)+0xffffffffffffffc8ull), x1_, 4);
    x_MAXSS(&x3_, x13_);
    XSTS((R(5)+0xffffffffffffffd8ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffe8ull), x4_, 4);
    R(3) = (R(5)+0xffffffffffffffd8ull);
    x0_ = XLD((R(5)+R(0)*4+0xffffffffffffffc0ull), 4);
    R(11) = (R(5)+0xffffffffffffffe8ull);
    R(0) = (R(5)+0xffffffffffffffc4ull);
    XSTS((R(5)+0xfffffffffffffffcull), x0_, 4);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(5)+0xffffffffffffffd0ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x3_, 4);
    R(2) = (uint32_t)((R(6)+R(15)));
    XSTS((R(5)), x2_, 4);
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(8) = (uint32_t)R(8); }
    XSTS((R(5)+0xfffffffffffffff0ull), x3_, 4);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)LDS32((R(4)+0x70ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    x0_ = XLD((R(0)), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XSTS((R(5)+0xffffffffffffffecull), x0_, 4);
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LD8((R(13)+R(8)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a88b6a; }
    goto L_1a88b5a;
L_1a88b5a:
    R(10) = (R(5)+0xffffffffffffffc8ull);
    R(9) = (R(5)+0xffffffffffffffd8ull);
    R(3) = (R(5)+0xffffffffffffffe8ull);
    R(11) = (R(5)+0xfffffffffffffff8ull);
    goto L_1a88b6a;
L_1a88b6a:
    x0_ = XLD((R(9)), 4);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x12_ = XLDS((R(5)+0x118ull), 4);
    x14_ = x0_;
    x1_ = XLD((R(11)), 4);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x13_ = XLDS((R(4)+0x44ull), 4);
    x3_ = XLD((R(10)+0x4ull), 4);
    x7_ = XLD((R(10)+0x8ull), 4);
    x11_ = XLDS((R(4)+0x40ull), 4);
    x2_ = XLD((R(10)), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    x_SUBSS(&x14_, x2_);
    x0_ = XLD((R(9)+0x4ull), 4);
    x15_ = x0_;
    XSTS((R(4)+0x5cull), x0_, 4);
    x0_ = XLD((R(9)+0x8ull), 4);
    x_SUBSS(&x15_, x3_);
    R(9) = (uint32_t)(LDS8((R(5)+0x120ull)));
    x4_ = x0_;
    XSTS((R(4)+0x64ull), x0_, 4);
    x_SUBSS(&x4_, x7_);
    x0_ = XLD((R(11)+0x4ull), 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    x8_ = x0_;
    x0_ = XLD((R(11)+0x8ull), 4);
    x_SUBSS(&x8_, x3_);
    XSTS((R(4)+0x54ull), x0_, 4);
    x9_ = x0_;
    XSTS((R(5)+0xffffffffffffffa8ull), x1_, 4);
    x_SUBSS(&x9_, x7_);
    XSTS((R(5)+0xffffffffffffff80ull), x4_, 4);
    x_SUBSS(&x1_, x2_);
    x0_ = x12_;
    x_MULSS(&x0_, x8_);
    XSTS((R(5)+0xffffffffffffff84ull), x8_, 4);
    x_MULSS(&x11_, x9_);
    x_MULSS(&x12_, x1_);
    XSTS((R(5)+0xffffffffffffff8cull), x9_, 4);
    x_SUBSS(&x11_, x0_);
    XSTS((R(5)+0xffffffffffffff88ull), x1_, 4);
    x0_ = x13_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x13_, x8_);
    x_SUBSS(&x12_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x13_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x14_);
    x9_ = x12_;
    x_MULSS(&x9_, x15_);
    x1_ = x13_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x9_, x1_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a88dbc; }
    goto L_1a88c90;
L_1a88c90:
    rt_ucomi(&F, x9_.f[0], (XLDS(0x1f6d864ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1a88efb; }
    goto L_1a88c9e;
L_1a88c9e:
    x4_ = XLDS((R(4)+0x4cull), 4);
    x10_ = x9_;
    x_MULSS(&x10_, XLDS(0x1f6d8f0ull, 4));
    x_SUBSS(&x4_, x2_);
    x2_ = XLD((R(7)+0x4ull), 4);
    x_SUBSS(&x2_, x3_);
    x3_ = XLDS((R(4)+0x50ull), 4);
    x_SUBSS(&x3_, x7_);
    x0_ = x4_;
    x_MULSS(&x0_, x11_);
    x11_ = x10_;
    x_XORPS(&x11_, XLDS(0x1f70010ull, 16));
    x_ADDSS(&x10_, x9_);
    x8_ = x2_;
    x1_ = x3_;
    x_MULSS(&x8_, x12_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x8_, x1_);
    rt_ucomi(&F, x8_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_1a88efb; }
    goto L_1a88d06;
L_1a88d06:
    rt_ucomi(&F, x8_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1a88efb; }
    goto L_1a88d10;
L_1a88d10:
    x7_ = x2_;
    x0_ = x3_;
    x_MULSS(&x7_, XLDS((R(5)+0xffffffffffffff80ull), 4));
    x_MULSS(&x0_, x15_);
    x_MULSS(&x2_, x14_);
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x3_, x14_);
    x0_ = x4_;
    x_MULSS(&x4_, x15_);
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff80ull), 4));
    x_SUBSS(&x4_, x2_);
    x2_ = XLDS((R(4)+0x44ull), 4);
    x_MULSS(&x2_, x7_);
    x_SUBSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(5)+0x118ull), 4);
    x1_ = x0_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_1a88f03; }
    goto L_1a88d78;
L_1a88d78:
    x_ADDSS(&x2_, x8_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1a88f03; }
    goto L_1a88d87;
L_1a88d87:
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffff84ull), 4));
    x0_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x7_, XLDS((R(5)+0xffffffffffffff88ull), 4));
    x_MULSS(&x4_, XLDS((R(5)+0xffffffffffffff8cull), 4));
    x_DIVSS(&x0_, x9_);
    x_ADDSS(&x3_, x7_);
    x_ADDSS(&x3_, x4_);
    x_MULSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x118ull), 4);
    goto L_1a88ed6;
L_1a88dbc:
    x0_ = x9_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d864ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1a88efb; }
    goto L_1a88dd4;
L_1a88dd4:
    x4_ = XLDS((R(4)+0x4cull), 4);
    x_SUBSS(&x4_, x2_);
    x2_ = XLD((R(7)+0x4ull), 4);
    x_SUBSS(&x2_, x3_);
    x3_ = XLDS((R(4)+0x50ull), 4);
    x_SUBSS(&x3_, x7_);
    x_DIVSS(&x10_, x9_);
    x7_ = x2_;
    x0_ = x4_;
    x_MULSS(&x7_, x12_);
    x1_ = x3_;
    x_MULSS(&x0_, x11_);
    x11_ = XLDS(0x1f6e154ull, 4);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x7_, x10_);
    rt_ucomi(&F, x7_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_1a88efb; }
    goto L_1a88e2e;
L_1a88e2e:
    x9_ = XLDS(0x1f6db94ull, 4);
    rt_ucomi(&F, x7_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_1a88efb; }
    goto L_1a88e41;
L_1a88e41:
    x8_ = x2_;
    x0_ = x3_;
    x_MULSS(&x8_, XLDS((R(5)+0xffffffffffffff80ull), 4));
    x_MULSS(&x0_, x15_);
    x_MULSS(&x2_, x14_);
    x_SUBSS(&x8_, x0_);
    x_MULSS(&x3_, x14_);
    x0_ = x4_;
    x_MULSS(&x4_, x15_);
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff80ull), 4));
    x_SUBSS(&x4_, x2_);
    x2_ = XLDS((R(4)+0x44ull), 4);
    x_MULSS(&x2_, x8_);
    x_SUBSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(5)+0x118ull), 4);
    x1_ = x0_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x2_, x10_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_1a88f03; }
    goto L_1a88eae;
L_1a88eae:
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_1a88f03; }
    goto L_1a88eb8;
L_1a88eb8:
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffff84ull), 4));
    x_MULSS(&x8_, XLDS((R(5)+0xffffffffffffff88ull), 4));
    x_MULSS(&x4_, XLDS((R(5)+0xffffffffffffff8cull), 4));
    x_ADDSS(&x3_, x8_);
    x_ADDSS(&x3_, x4_);
    x_MULSS(&x3_, x10_);
    goto L_1a88ed6;
L_1a88ed6:
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1a88f03; }
    goto L_1a88ede;
L_1a88ede:
    rt_ucomi(&F, x3_.f[0], (XLDS((R(5)+0xffffffffffffff90ull), 4)).f[0]);
    R(10) = (uint32_t)(LDS8((R(5)+0x128ull)));
    if (CC_A(&F)) { goto L_1a88f0b; }
    goto L_1a88eec;
L_1a88eec:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a88ef7; }
    goto L_1a88ef2;
L_1a88ef2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a88f0b; }
    goto L_1a88ef7;
L_1a88ef7:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a88f13;
L_1a88efb:
    x0_ = XLDS((R(5)+0x118ull), 4);
    goto L_1a88f03;
L_1a88f03:
    R(10) = (uint32_t)(LDS8((R(5)+0x128ull)));
    goto L_1a88f0b;
L_1a88f0b:
    x3_ = XLDS(0x1f6e0e4ull, 4);
    goto L_1a88f13;
L_1a88f13:
    x10_ = XLDS((R(4)+0x5cull), 4);
    x13_ = XLDS((R(4)+0x44ull), 4);
    x1_ = XLDS((R(4)+0x58ull), 4);
    x8_ = XLD((R(3)+0x4ull), 4);
    x14_ = XLD((R(3)+0x8ull), 4);
    x_SUBSS(&x10_, x8_);
    x11_ = XLDS((R(4)+0x64ull), 4);
    x_SUBSS(&x1_, x8_);
    x9_ = XLDS((R(4)+0x40ull), 4);
    x_SUBSS(&x11_, x14_);
    x2_ = XLD((R(3)), 4);
    x7_ = XLDS((R(4)+0x60ull), 4);
    x12_ = XLDS((R(5)+0x118ull), 4);
    x_SUBSS(&x7_, x2_);
    x4_ = XLDS((R(4)+0x54ull), 4);
    x15_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    x_SUBSS(&x4_, x14_);
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x15_, x2_);
    XSTS((R(4)+0x5cull), x10_, 4);
    x_MULSS(&x9_, x11_);
    x_MULSS(&x12_, x7_);
    XSTS((R(4)+0x58ull), x1_, 4);
    x_SUBSS(&x9_, x0_);
    XSTS((R(4)+0x54ull), x4_, 4);
    x0_ = x13_;
    x_MULSS(&x13_, x10_);
    x_MULSS(&x0_, x11_);
    XSTS((R(4)+0x60ull), x7_, 4);
    XSTS((R(4)+0x64ull), x11_, 4);
    x_SUBSS(&x12_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x13_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x15_);
    x10_ = x12_;
    x_MULSS(&x10_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x10_, x0_);
    x_ADDSS(&x10_, x1_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a89130; }
    goto L_1a89000;
L_1a89000:
    rt_ucomi(&F, x10_.f[0], (XLDS(0x1f6d864ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1a89281; }
    goto L_1a8900e;
L_1a8900e:
    x4_ = XLDS((R(4)+0x4cull), 4);
    x11_ = x10_;
    x7_ = XLD((R(7)+0x4ull), 4);
    x_SUBSS(&x4_, x2_);
    x2_ = XLDS((R(4)+0x50ull), 4);
    x_SUBSS(&x7_, x8_);
    x_MULSS(&x11_, XLDS(0x1f6d8f0ull, 4));
    x_SUBSS(&x2_, x14_);
    x0_ = x4_;
    x8_ = x7_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x8_, x12_);
    x1_ = x2_;
    x12_ = x11_;
    x_MULSS(&x1_, x13_);
    x_XORPS(&x12_, XLDS(0x1f70010ull, 16));
    x_ADDSS(&x11_, x10_);
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x8_, x1_);
    rt_ucomi(&F, x8_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1a89281; }
    goto L_1a89078;
L_1a89078:
    rt_ucomi(&F, x8_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1a89281; }
    goto L_1a89082;
L_1a89082:
    x1_ = XLDS((R(5)+0x118ull), 4);
    x9_ = x7_;
    x_MULSS(&x9_, XLDS((R(4)+0x54ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0x58ull), 4));
    x_MULSS(&x7_, x15_);
    x_SUBSS(&x9_, x0_);
    x_MULSS(&x2_, x15_);
    x0_ = x4_;
    x_MULSS(&x4_, XLDS((R(4)+0x58ull), 4));
    x_MULSS(&x0_, XLDS((R(4)+0x54ull), 4));
    x_SUBSS(&x4_, x7_);
    x7_ = XLDS((R(4)+0x44ull), 4);
    x_MULSS(&x7_, x9_);
    x_SUBSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x7_, x1_);
    rt_ucomi(&F, x7_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1a89281; }
    goto L_1a890ef;
L_1a890ef:
    x_ADDSS(&x7_, x8_);
    rt_ucomi(&F, x7_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1a89281; }
    goto L_1a890fe;
L_1a890fe:
    x_MULSS(&x2_, XLDS((R(4)+0x5cull), 4));
    x0_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x9_, XLDS((R(4)+0x60ull), 4));
    x_MULSS(&x4_, XLDS((R(4)+0x64ull), 4));
    x_ADDSS(&x2_, x9_);
    x_DIVSS(&x0_, x10_);
    x_ADDSS(&x2_, x4_);
    x_MULSS(&x2_, x0_);
    goto L_1a8925d;
L_1a89130:
    x0_ = x10_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d864ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1a89281; }
    goto L_1a89148;
L_1a89148:
    x7_ = XLDS((R(4)+0x4cull), 4);
    x4_ = XLD((R(7)+0x4ull), 4);
    x_SUBSS(&x7_, x2_);
    x2_ = XLDS((R(4)+0x50ull), 4);
    x_SUBSS(&x4_, x8_);
    x11_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x2_, x14_);
    x_DIVSS(&x11_, x10_);
    x8_ = x4_;
    x0_ = x7_;
    x_MULSS(&x8_, x12_);
    x1_ = x2_;
    x12_ = XLDS(0x1f6e154ull, 4);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x8_, x11_);
    rt_ucomi(&F, x8_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1a89281; }
    goto L_1a891b0;
L_1a891b0:
    x10_ = XLDS(0x1f6db94ull, 4);
    rt_ucomi(&F, x8_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1a89281; }
    goto L_1a891c3;
L_1a891c3:
    x1_ = XLDS((R(5)+0x118ull), 4);
    x9_ = x4_;
    x_MULSS(&x9_, XLDS((R(4)+0x54ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0x58ull), 4));
    x_MULSS(&x4_, x15_);
    x_SUBSS(&x9_, x0_);
    x_MULSS(&x2_, x15_);
    x0_ = x7_;
    x_MULSS(&x7_, XLDS((R(4)+0x58ull), 4));
    x_MULSS(&x0_, XLDS((R(4)+0x54ull), 4));
    x_SUBSS(&x7_, x4_);
    x4_ = XLDS((R(4)+0x44ull), 4);
    x_MULSS(&x4_, x9_);
    x_SUBSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x4_, x11_);
    rt_ucomi(&F, x4_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1a89281; }
    goto L_1a89231;
L_1a89231:
    x_ADDSS(&x4_, x8_);
    rt_ucomi(&F, x4_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1a89281; }
    goto L_1a8923c;
L_1a8923c:
    x_MULSS(&x2_, XLDS((R(4)+0x5cull), 4));
    x_MULSS(&x9_, XLDS((R(4)+0x60ull), 4));
    x_MULSS(&x7_, XLDS((R(4)+0x64ull), 4));
    x_ADDSS(&x2_, x9_);
    x_ADDSS(&x2_, x7_);
    x_MULSS(&x2_, x11_);
    goto L_1a8925d;
L_1a8925d:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1a89281; }
    goto L_1a89265;
L_1a89265:
    rt_ucomi(&F, x2_.f[0], (XLDS((R(5)+0xffffffffffffff90ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1a89281; }
    goto L_1a8926b;
L_1a8926b:
    R(0) = (uint32_t)(LD8((R(13)+R(15)*4+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8927c; }
    goto L_1a89277;
L_1a89277:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a89281; }
    goto L_1a8927c;
L_1a8927c:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a89289;
L_1a89281:
    x2_ = XLDS(0x1f6e0e4ull, 4);
    goto L_1a89289;
L_1a89289:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a89296; }
    goto L_1a8928d;
L_1a8928d:
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1a89376; }
    goto L_1a89296;
L_1a89296:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a892a4; }
    goto L_1a8929b;
L_1a8929b:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1a89376; }
    goto L_1a892a4;
L_1a892a4:
    R(3) = LDS64((R(5)+0x10ull));
    R(11) = LDS64((R(5)+0x8ull));
    R(10) = (uint32_t)(LDS32((R(4)+0x70ull)));
    R(15) = (uint32_t)(LDS32((R(5)+0xffffffffffffff9cull)));
    x15_ = XLDS(0x1f6d8f0ull, 4);
    x14_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    x13_ = XLDS((R(4)+0x78ull), 4);
    x12_ = XLDS((R(4)+0x74ull), 4);
    x11_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x10_ = XLDS(0x1f6db88ull, 4);
    goto L_1a892e1;
L_1a892e1:
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    if (CC_AE(&F)) { goto L_1a89326; }
    goto L_1a892e6;
L_1a892e6:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(14) = (uint32_t)(CVTT32((double)(XLDS((R(4)+0x48ull), 4)).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(14) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    rt_ucomi(&F, x1_.f[0], (XLDS(0x1f6e120ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1a89380; }
    goto L_1a89304;
L_1a89304:
    x0_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1a89380; }
    goto L_1a89311;
L_1a89311:
    x_ADDSS(&x12_, XLDS((R(4)+0x48ull), 4));
    x_ADDSS(&x6_, XLDS((R(5)+0xffffffffffffffb0ull), 4));
    XSTS((R(4)+0x74ull), x12_, 4);
    goto L_1a8935d;
L_1a89326:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(6)+R(15)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    rt_ucomi(&F, x1_.f[0], (XLDS(0x1f6e120ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1a89380; }
    goto L_1a8933d;
L_1a8933d:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1a89380; }
    goto L_1a8934a;
L_1a8934a:
    x_ADDSS(&x13_, XLDS((R(4)+0x68ull), 4));
    x_ADDSS(&x5_, XLDS((R(5)+0xffffffffffffffb4ull), 4));
    XSTS((R(4)+0x78ull), x13_, 4);
    goto L_1a8935d;
L_1a8935d:
    rt_ucomi(&F, x14_.f[0], (XLDS(0x1f6db70ull, 4)).f[0]);
    x9_ = x11_;
    if (CC_AE(&F)) { goto L_1a89380; }
    goto L_1a8936b;
L_1a8936b:
    x2_ = XLDS((R(4)+0x7cull), 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a89371ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a88990;
L_1a89376:
    R(0) = LDS64((R(5)+0x110ull));
    ST8((R(0)), 0x1ull);
    goto L_1a89380;
L_1a89380:
    x14_ = XLDS((R(4)+0x130ull), 16);
    x13_ = XLDS((R(4)+0x140ull), 16);
    x12_ = XLDS((R(4)+0x150ull), 16);
    x11_ = XLDS((R(4)+0x160ull), 16);
    x10_ = XLDS((R(4)+0x170ull), 16);
    x9_ = XLDS((R(4)+0x180ull), 16);
    x8_ = XLDS((R(4)+0x190ull), 16);
    x7_ = XLDS((R(4)+0x1a0ull), 16);
    R(15) = LDS64((R(4)+0x1c0ull));
    R(14) = LDS64((R(4)+0x200ull));
    R(13) = LDS64((R(4)+0x1f8ull));
    R(12) = LDS64((R(4)+0x1f0ull));
    x15_ = XLDS((R(4)+0x120ull), 16);
    goto L_1a893f0;
L_1a893f0:
    x6_ = XLDS((R(4)+0x1b0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x1c8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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

void F_1a89410(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a89410:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffe88ull);
    { uint64_t a_ = R(4), b_ = 0x278ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    XSTS((R(4)+0x200ull), x12_, 16);
    R(14) = R(1);
    R(0) = (R(4)+0x48ull);
    R(1) = LDS64((R(5)+0x1c8ull));
    x12_ = x3_;
    STS64((R(4)+0x30ull), R(0));
    R(6) = R(8);
    R(0) = (R(4)+0x44ull);
    R(9) = R(8);
    STS64((R(4)+0x28ull), R(0));
    R(8) = R(7);
    R(2) = (R(1)+0xcull);
    XSTS((R(4)+0x20ull), x12_, 4);
    R(4) -= 8; STS64(R(4), 0x1a8946cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a847e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a89aa6; }
    goto L_1a89474;
L_1a89474:
    x5_ = XLD((R(6)), 4);
    R(0) = (R(4)+0x40ull);
    x3_ = XLD((R(7)), 4);
    R(8) = (R(4)+0x4cull);
    x4_ = XLD((R(7)+0x8ull), 4);
    R(1) = (R(4)+0x60ull);
    R(9) = LDS64((R(5)+0x1e0ull));
    x2_ = x5_;
    x_MULSS(&x2_, XLDS((R(4)+0x44ull), 4));
    x0_ = x12_;
    R(2) = R(7);
    STS64((R(4)+0x2a0ull), R(3));
    x_MULSS(&x0_, XLD((R(6)+0x4ull), 4));
    R(3) = LD64((R(14)+0x10ull));
    STS64((R(4)+0x2a8ull), R(12));
    STS64((R(4)+0x2b0ull), R(13));
    x_ADDSS(&x0_, XLD((R(7)+0x4ull), 4));
    STS64((R(4)+0x270ull), R(15));
    XSTS((R(4)+0x260ull), x6_, 16);
    x6_ = XLD((R(6)+0x8ull), 4);
    XSTS((R(4)+0x250ull), x7_, 16);
    x1_ = x6_;
    x_MULSS(&x1_, XLDS((R(4)+0x44ull), 4));
    x7_ = x3_;
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x1c8ull);
    XSTS((R(4)+0x240ull), x8_, 16);
    x_ADDSS(&x7_, x2_);
    XSTS((R(4)+0x230ull), x9_, 16);
    x8_ = x4_;
    XSTS((R(4)+0x220ull), x10_, 16);
    x_ADDSS(&x8_, x1_);
    XSTS((R(4)+0x210ull), x11_, 16);
    x1_ = x6_;
    x_MULSS(&x1_, XLDS((R(4)+0x48ull), 4));
    x2_ = x5_;
    STS8((R(4)+0x60ull), 0x0ull);
    x_MULSS(&x2_, XLDS((R(4)+0x48ull), 4));
    x9_ = x3_;
    STS64((R(4)+0x68ull), R(14));
    x10_ = x4_;
    x_MULSS(&x5_, x12_);
    STS64((R(4)+0x70ull), R(3));
    XSTS((R(4)+0x1f0ull), x13_, 16);
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x6_, x12_);
    x_ADDSS(&x9_, x2_);
    STS32((R(5)+0xccull), 0x0ull);
    x_ADDSS(&x3_, x5_);
    XSTS((R(4)+0x1e0ull), x14_, 16);
    XSTS((R(4)+0x50ull), x0_, 4);
    x_XORPS(&x11_, x11_);
    x_ADDSS(&x4_, x6_);
    XSTS((R(4)+0x1d0ull), x15_, 16);
    STS32((R(5)+0x1c8ull), 0x0ull);
    STS32((R(4)+0x40ull), 0x0ull);
    XSTS((R(4)+0x4cull), x3_, 4);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x54ull), x4_, 4);
    R(4) -= 8; STS64(R(4), 0x1a895cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a94200(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLDS((R(5)+0x1c8ull), 4);
    R(13) = (uint32_t)(LD32((R(3)+0x38ull)));
    x14_ = XLDS(0x1f6d890ull, 4);
    x3_ = XLD((R(14)), 4);
    x0_ = x14_;
    x2_ = XLD((R(14)+0x8ull), 4);
    x_SUBSS(&x0_, x12_);
    R(15) = (uint32_t)(LD32((R(3)+0x3cull)));
    R(0) = (uint32_t)((R(13)+0xffffffffffffffffull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x4_ = t_; }
    x15_ = x3_;
    x_CVTDQ2PS(&x4_, x4_);
    R(0) = (uint32_t)((R(15)+0xffffffffffffffffull));
    x_MULSS(&x15_, x7_);
    x5_ = x2_;
    x_MULSS(&x4_, XLDS(0x1d3b0b0ull, 4));
    x_MAXSS(&x0_, x15_);
    x_MULSS(&x5_, x8_);
    x_ADDSS(&x4_, x12_);
    XSTS((R(5)+0x1c8ull), x5_, 4);
    x_MINSS(&x4_, x0_);
    x13_ = XLDS((R(4)+0x40ull), 4);
    x0_ = x14_;
    x7_ = XLDS(0x1f6e1d0ull, 4);
    x_SUBSS(&x0_, x13_);
    x_MULSS(&x3_, x9_);
    x9_ = XLDS(0x1f6db88ull, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x8_ = t_; }
    x_CVTDQ2PS(&x8_, x8_);
    x_SUBSS(&x3_, x15_);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x8_, XLDS(0x1d3b0b0ull, 4));
    x_MAXSS(&x0_, x5_);
    x_SUBSS(&x2_, x5_);
    rt_ucomi(&F, x3_.f[0], (x11_).f[0]);
    x_ADDSS(&x8_, x13_);
    x_MINSS(&x8_, x0_);
    if (CC_B(&F)) { goto L_1a8969b; }
    goto L_1a89695;
L_1a89695:
    x6_ = x9_;
    goto L_1a8969e;
L_1a8969b:
    x6_ = x7_;
    goto L_1a8969e;
L_1a8969e:
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_1a896a8; }
    goto L_1a896a4;
L_1a896a4:
    x7_ = x9_;
    goto L_1a896a8;
L_1a896a8:
    x5_ = XLDS(0x1f6ffe0ull, 4);
    x0_ = x3_;
    x1_ = XLDS(0x1f6d874ull, 4);
    x_ANDPS(&x0_, x5_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    R(6) = (uint32_t)(CVTT32((double)(x6_).f[0]));
    R(14) = (uint32_t)(CVTT32((double)(x7_).f[0]));
    if (CC_AE(&F)) { goto L_1a896d3; }
    goto L_1a896cc;
L_1a896cc:
    x3_ = x6_;
    x_MULSS(&x3_, x1_);
    goto L_1a896d3;
L_1a896d3:
    x0_ = x2_;
    x_ANDPS(&x0_, x5_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1a896e5; }
    goto L_1a896de;
L_1a896de:
    x2_ = x7_;
    x_MULSS(&x2_, x1_);
    goto L_1a896e5;
L_1a896e5:
    rt_ucomi(&F, x3_.f[0], (x11_).f[0]);
    x1_ = x4_;
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    if (CC_BE(&F)) { goto L_1a89713; }
    goto L_1a896f2;
L_1a896f2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8973c; }
    goto L_1a896fa;
L_1a896fa:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a8973c; }
    goto L_1a89706;
L_1a89706:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1a89735;
L_1a89713:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8973c; }
    goto L_1a8971b;
L_1a8971b:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a8973c; }
    goto L_1a89727;
L_1a89727:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1a89735;
L_1a89735:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a8973c;
L_1a8973c:
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    R(7) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    x1_ = x8_;
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    if (CC_BE(&F)) { goto L_1a8976f; }
    goto L_1a8974e;
L_1a8974e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a89798; }
    goto L_1a89756;
L_1a89756:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a89798; }
    goto L_1a89762;
L_1a89762:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1a89791;
L_1a8976f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a89798; }
    goto L_1a89777;
L_1a89777:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a89798; }
    goto L_1a89783;
L_1a89783:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1a89791;
L_1a89791:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a89798;
L_1a89798:
    rt_ucomi(&F, x3_.f[0], (x11_).f[0]);
    x7_ = x4_;
    R(1) = (uint32_t)(CVTT32((double)(x7_).f[0]));
    R(3) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    if (CC_BE(&F)) { goto L_1a897de; }
    goto L_1a897a9;
L_1a897a9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a897d2; }
    goto L_1a897b1;
L_1a897b1:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_E(&F)) { goto L_1a897d2; }
    goto L_1a897bd;
L_1a897bd:
    x_UNPCKLPS(&x7_, x7_);
    R(0) = (uint32_t)(x_MOVMSKPS(x7_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x7_ = t_; }
    x_CVTDQ2PS(&x7_, x7_);
    goto L_1a897d2;
L_1a897d2:
    rt_ucomi(&F, x7_.f[0], (x4_).f[0]);
    if (CC_NE(&F)) { goto L_1a8980e; }
    goto L_1a897d7;
L_1a897d7:
    x_ADDSS(&x7_, x9_);
    goto L_1a8980e;
L_1a897de:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a89804; }
    goto L_1a897e6;
L_1a897e6:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_E(&F)) { goto L_1a89804; }
    goto L_1a897f2;
L_1a897f2:
    x_UNPCKLPS(&x7_, x7_);
    R(0) = (uint32_t)(x_MOVMSKPS(x7_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x7_ = t_; }
    x_CVTDQ2PS(&x7_, x7_);
    goto L_1a89804;
L_1a89804:
    rt_ucomi(&F, x7_.f[0], (x4_).f[0]);
    if (CC_NE(&F)) { goto L_1a8980e; }
    goto L_1a89809;
L_1a89809:
    x_SUBSS(&x7_, x9_);
    goto L_1a8980e;
L_1a8980e:
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    x6_ = x8_;
    R(1) = (uint32_t)(CVTT32((double)(x6_).f[0]));
    if (CC_BE(&F)) { goto L_1a89852; }
    goto L_1a8981c;
L_1a8981c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a89845; }
    goto L_1a89824;
L_1a89824:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_E(&F)) { goto L_1a89845; }
    goto L_1a89830;
L_1a89830:
    x_UNPCKLPS(&x6_, x6_);
    R(0) = (uint32_t)(x_MOVMSKPS(x6_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x6_ = t_; }
    x_CVTDQ2PS(&x6_, x6_);
    goto L_1a89845;
L_1a89845:
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_NE(&F)) { goto L_1a89883; }
    goto L_1a8984b;
L_1a8984b:
    x_ADDSS(&x6_, x9_);
    goto L_1a89883;
L_1a89852:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a89878; }
    goto L_1a8985a;
L_1a8985a:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_E(&F)) { goto L_1a89878; }
    goto L_1a89866;
L_1a89866:
    x_UNPCKLPS(&x6_, x6_);
    R(0) = (uint32_t)(x_MOVMSKPS(x6_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x6_ = t_; }
    x_CVTDQ2PS(&x6_, x6_);
    goto L_1a89878;
L_1a89878:
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_NE(&F)) { goto L_1a89883; }
    goto L_1a8987e;
L_1a8987e:
    x_SUBSS(&x6_, x9_);
    goto L_1a89883;
L_1a89883:
    x_SUBSS(&x6_, XLDS((R(5)+0x1c8ull), 4));
    x_SUBSS(&x7_, x15_);
    x0_ = x9_;
    x15_ = XLDS((R(4)+0x1d0ull), 16);
    x1_ = x9_;
    x_DIVSS(&x0_, x3_);
    x_DIVSS(&x1_, x2_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x6_, x1_);
    rt_ucomi(&F, x7_.f[0], (x11_).f[0]);
    if (CC_AE(&F)) { goto L_1a898c2; }
    goto L_1a898b7;
L_1a898b7:
    x7_ = x0_;
    x_MULSS(&x7_, x14_);
    x_ANDPS(&x7_, x5_);
    goto L_1a898c2;
L_1a898c2:
    rt_ucomi(&F, x6_.f[0], (x11_).f[0]);
    if (CC_AE(&F)) { goto L_1a898d3; }
    goto L_1a898c8;
L_1a898c8:
    x6_ = x1_;
    x_MULSS(&x6_, x14_);
    x_ANDPS(&x6_, x5_);
    goto L_1a898d3;
L_1a898d3:
    R(12) = LDS64((R(5)+0x1c0ull));
    x11_ = x9_;
    x10_ = XLDS(0x1f70010ull, 4);
    x_ANDPS(&x3_, x5_);
    x14_ = XLDS(0x1f6db94ull, 4);
    x_ANDPS(&x2_, x5_);
    x_DIVSS(&x11_, x3_);
    x_DIVSS(&x9_, x2_);
    goto L_1a89900;
L_1a89900:
    { uint64_t a_ = LDS8((R(4)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x8_ = x6_;
    x_MINSS(&x8_, x7_);
    if (CC_NE(&F)) { goto L_1a899ba; }
    goto L_1a89914;
L_1a89914:
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff80ull)));
    R(2) = (R(5)+0xffffffffffffffacull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x60ull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    STS64((R(4)+0x78ull), R(12));
    STS32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(15));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_G(&F));
    STS32((R(5)+0xffffffffffffffbcull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffc0ull), 0xffffffffull);
    STS32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    STS32((R(5)+0xffffffffffffffc4ull), 0x1ull);
    STS32((R(5)+0xffffffffffffffc8ull), 0xffffffffull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(7)+R(1)));
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    STS32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(3)+R(1)));
    R(1) = (R(4)+0x60ull);
    STS32((R(5)+0xffffffffffffffb8ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1a89985ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a96870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a89a40; }
    goto L_1a8998d;
L_1a8998d:
    R(2) = (uint32_t)(LDS32((R(5)+0xccull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a899cd; }
    goto L_1a89997;
L_1a89997:
    R(1) = LDS64((R(4)+0x78ull));
    R(8) = (R(5)+0xffffffffffffffccull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a899a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a89a40; }
    goto L_1a899ae;
L_1a899ae:
    STS32((R(5)+0xccull), 0x0ull);
    goto L_1a899cd;
L_1a899ba:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(4)+0x60ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x1a899c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a94530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a89a40; }
    goto L_1a899cd;
L_1a899cd:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1a89a04; }
    goto L_1a899d2;
L_1a899d2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    x0_ = x12_;
    x_XORPS(&x0_, x10_);
    R(0) = (uint32_t)((R(7)+R(6)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1a89a40; }
    goto L_1a899eb;
L_1a899eb:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(13) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_ADDSS(&x0_, x12_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1a89a40; }
    goto L_1a899fd;
L_1a899fd:
    x_ADDSS(&x7_, x11_);
    goto L_1a89a36;
L_1a89a04:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    x0_ = x13_;
    x_XORPS(&x0_, x10_);
    R(0) = (uint32_t)((R(3)+R(14)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1a89a40; }
    goto L_1a89a1f;
L_1a89a1f:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(15) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_ADDSS(&x0_, x13_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1a89a40; }
    goto L_1a89a31;
L_1a89a31:
    x_ADDSS(&x6_, x9_);
    goto L_1a89a36;
L_1a89a36:
    rt_ucomi(&F, x8_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a89a3aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a89900; }
    goto L_1a89a40;
L_1a89a40:
    x13_ = XLDS((R(4)+0x1f0ull), 16);
    x11_ = XLDS((R(4)+0x210ull), 16);
    x10_ = XLDS((R(4)+0x220ull), 16);
    x9_ = XLDS((R(4)+0x230ull), 16);
    x8_ = XLDS((R(4)+0x240ull), 16);
    x7_ = XLDS((R(4)+0x250ull), 16);
    x6_ = XLDS((R(4)+0x260ull), 16);
    R(15) = LDS64((R(4)+0x270ull));
    R(13) = LDS64((R(4)+0x2b0ull));
    R(12) = LDS64((R(4)+0x2a8ull));
    R(3) = LDS64((R(4)+0x2a0ull));
    x14_ = XLDS((R(4)+0x1e0ull), 16);
    goto L_1a89aa6;
L_1a89aa6:
    x12_ = XLDS((R(4)+0x200ull), 16);
    { uint64_t a_ = R(4), b_ = 0x278ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a89ac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a89ac0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffd1ull);
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(10) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = LD64((R(5)+0x77ull));
    XSTS((R(4)+0x60ull), x13_, 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    XSTS((R(4)+0x40ull), x15_, 16);
    R(1) = (uint32_t)(LD16((R(0))));
    R(0) = 0x1d3ba08ull;
    ST64((R(10)), R(0));
    ST64((R(10)+0x8ull), R(2));
    ST16((R(10)+0x10ull), (uint64_t)(uint16_t)R(1));
    ST16((R(10)+0x12ull), 0x0ull);
    R(0) = LD64((R(2)+0x18ull));
    { uint64_t a_ = LD8((R(0)+0x1cull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a89b38; }
    goto L_1a89b30;
L_1a89b30:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1a89b38; }
    goto L_1a89b34;
L_1a89b34:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a89b3a;
L_1a89b38:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a89b3a;
L_1a89b3a:
    R(2) = LD64((R(5)+0x67ull));
    x_XORPS(&x4_, x4_);
    ST8((R(10)+0x14ull), (uint64_t)(uint8_t)R(0));
    x7_ = x4_;
    x5_ = XLDS(0x1f6e9e0ull, 16);
    R(0) = 0x1d3ba28ull;
    ST64((R(10)), R(0));
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x3_ = XLD((R(5)+0x6full), 4);
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    ST32((R(5)+0x77ull), 0x3f800000ull);
    ST8((R(10)+0x15ull), (uint64_t)(uint8_t)R(1));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(10)+0x20ull), x0_, 16);
    XST((R(10)+0x30ull), x1_, 16);
    x1_ = x4_;
    XST((R(10)+0x40ull), x2_, 16);
    x_ANDPS(&x1_, x5_);
    R(1) = LD64((R(5)+0x5full));
    x2_ = x5_;
    XST((R(10)+0x50ull), x4_, 16);
    x0_ = XLD((R(5)+0x77ull), 4);
    XST((R(10)+0x70ull), x4_, 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDNPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x7full), 4);
    XST((R(10)+0x60ull), x2_, 16);
    ST64((R(10)+0x98ull), R(11));
    ST8((R(10)+0xa0ull), (uint64_t)(uint8_t)R(11));
    ST64((R(10)+0x90ull), R(11));
    XST((R(10)+0x80ull), x4_, 16);
    ST64((R(10)+0x130ull), R(11));
    ST64((R(10)+0x138ull), R(11));
    ST32((R(10)+0x140ull), 0xffffffffull);
    ST16((R(10)+0x148ull), (uint64_t)(uint16_t)R(11));
    ST64((R(10)+0x14cull), R(11));
    ST64((R(10)+0x154ull), R(11));
    ST64((R(10)+0x15cull), R(11));
    ST32((R(10)+0x164ull), 0x7f7fffffull);
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(10)+0x190ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(10)+0x194ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(10)+0x198ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x57ull));
    XST((R(10)+0x1a8ull), x0_, 4);
    XST((R(10)+0x164ull), x3_, 4);
    ST32((R(10)+0x140ull), 0xffffffffull);
    x14_ = XLD((R(0)), 16);
    x0_ = XLD((R(2)+0x8ull), 4);
    x2_ = XLD((R(2)+0x4ull), 4);
    x_SUBPS(&x7_, x14_);
    x12_ = XLD((R(2)), 4);
    x13_ = x14_;
    x10_ = XLD((R(1)+0x10ull), 4);
    x11_ = XLD((R(0)+0x10ull), 4);
    x6_ = XLD((R(1)), 16);
    x_UNPCKLPS(&x12_, x0_);
    x_ANDPS(&x7_, x5_);
    x0_ = XLD((R(1)+0x18ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x12_, x2_);
    x2_ = XLD((R(1)+0x14ull), 4);
    x_UNPCKLPS(&x10_, x0_);
    x0_ = XLD((R(0)+0x18ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x11_, x0_);
    x0_ = x5_;
    x_UNPCKLPS(&x10_, x2_);
    x2_ = XLD((R(0)+0x14ull), 4);
    XST((R(5)+0x7full), x3_, 4);
    x15_ = XLD((R(5)+0x7full), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_SHUFPS(&x13_, x14_, 255);
    x_UNPCKLPS(&x11_, x2_);
    x_ANDNPS(&x0_, x13_);
    x_SHUFPS(&x15_, x15_, 0);
    x9_ = XLDS(0x1d3b7b0ull, 16);
    x_SUBPS(&x10_, x11_);
    x_ORPS(&x7_, x0_);
    ST32((R(5)+0x7full), 0xbf000000ull);
    x2_ = x6_;
    ST32((R(5)+0x6full), 0x40000000ull);
    x_SHUFPS(&x6_, x6_, 255);
    x_ANDPS(&x2_, x9_);
    x5_ = x7_;
    x1_ = x2_;
    x_ANDPS(&x5_, x9_);
    x_SHUFPS(&x1_, x2_, 201);
    x_SHUFPS(&x7_, x7_, 255);
    x0_ = x5_;
    x_MULPS(&x0_, x10_);
    x8_ = x2_;
    x_SHUFPS(&x8_, x2_, 210);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x5_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x8_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x5_);
    x_MULPS(&x6_, x7_);
    x_SUBPS(&x8_, x1_);
    x1_ = x7_;
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x8_, x1_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 210);
    x_SUBPS(&x6_, x0_);
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x_ANDPS(&x8_, XLDS(0x1f6e9e0ull, 16));
    x_ANDNPS(&x0_, x6_);
    x6_ = x5_;
    x_ORPS(&x8_, x0_);
    x_SHUFPS(&x6_, x5_, 201);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 210);
    x_MULPS(&x6_, x0_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x7full), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x6_, x1_);
    x_MULPS(&x6_, x7_);
    x_MULPS(&x7_, x7_);
    x_ADDPS(&x7_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x4_ = x8_;
    x_SHUFPS(&x4_, x8_, 255);
    x_MULPS(&x7_, x10_);
    x_MULPS(&x0_, x5_);
    x5_ = x8_;
    x_ADDPS(&x5_, x8_);
    x_ADDPS(&x6_, x7_);
    x_XORPS(&x7_, x7_);
    x2_ = x7_;
    x_MULPS(&x4_, x5_);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(5)+0x6full), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x4_, XLDS(0x1d3b780ull, 16));
    x_MULPS(&x6_, x0_);
    x_SUBPS(&x2_, x4_);
    XST((R(10)+0x60ull), x14_, 16);
    XST((R(10)+0x70ull), x11_, 16);
    x0_ = x4_;
    x3_ = x5_;
    ST32((R(5)+0x7full), 0xbf000000ull);
    x_SHUFPS(&x3_, x5_, 0);
    x_ANDPS(&x8_, x9_);
    x_MULPS(&x3_, x8_);
    x1_ = x5_;
    ST32((R(5)+0x6full), 0x40000000ull);
    x_ANDPS(&x2_, x9_);
    x_SHUFPS(&x1_, x5_, 85);
    x_SHUFPS(&x0_, x2_, 219);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x5_, x5_, 170);
    x0_ = x4_;
    x_MULPS(&x5_, x8_);
    x_SHUFPS(&x0_, x2_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x1_, x0_);
    XST((R(10)+0x20ull), x3_, 16);
    x_SHUFPS(&x4_, x2_, 199);
    x0_ = x15_;
    x_MULPS(&x0_, x12_);
    x_SHUFPS(&x4_, x4_, 201);
    XST((R(10)+0x30ull), x1_, 16);
    x_ADDPS(&x5_, x4_);
    x4_ = x7_;
    x_SUBPS(&x4_, x0_);
    XST((R(10)+0x40ull), x5_, 16);
    XST((R(10)+0x50ull), x6_, 16);
    x_ANDPS(&x14_, XLDS(0x1d3b7b0ull, 16));
    XST((R(10)+0x180ull), x15_, 16);
    x0_ = x14_;
    x_MULPS(&x0_, x4_);
    x2_ = x14_;
    x_SHUFPS(&x2_, x14_, 201);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 210);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x7full), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x13_);
    x_MULPS(&x13_, x13_);
    x_ADDPS(&x13_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x13_, x4_);
    x_MULPS(&x0_, x14_);
    x_SUBPS(&x13_, x2_);
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(5)+0x6full), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x13_, x0_);
    XST((R(10)+0x170ull), x13_, 16);
    x9_ = XLD((R(1)+0xcull), 4);
    x14_ = XLD((R(9)), 16);
    x11_ = XLD((R(2)), 4);
    x12_ = x9_;
    x10_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x11_, x11_);
    x7_ = XLD((R(2)+0x8ull), 4);
    x_ADDSS(&x10_, x10_);
    x_ANDPS(&x14_, XLDS(0x1d3b7b0ull, 16));
    x_ADDSS(&x7_, x7_);
    x13_ = XLD((R(9)+0xcull), 16);
    x4_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x12_, x9_);
    x_SUBSS(&x12_, XLDS(0x1f6da9cull, 4));
    x6_ = XLD((R(1)), 4);
    x3_ = x12_;
    x8_ = XLD((R(1)+0x8ull), 4);
    x5_ = x6_;
    x0_ = x4_;
    x_MULSS(&x5_, x11_);
    x_MULSS(&x0_, x10_);
    x1_ = x8_;
    x_MULSS(&x1_, x7_);
    x2_ = x12_;
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x3_, x11_);
    x0_ = x8_;
    x_MULSS(&x2_, x10_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x12_, x7_);
    x1_ = x4_;
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x1_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x3_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x8_, x5_);
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x6_, x10_);
    x_SUBSS(&x1_, x0_);
    XST((R(10)+0x19cull), x3_, 4);
    x0_ = x4_;
    x_MULSS(&x4_, x11_);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x6_, x4_);
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x6_, x9_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x12_, x6_);
    XST((R(10)+0x1a0ull), x2_, 4);
    x_ADDSS(&x12_, x8_);
    XST((R(10)+0x1a4ull), x12_, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(9)), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a8a064; }
    goto L_1a8a050;
L_1a8a050:
    rt_ucomi(&F, x0_.f[0], (XLD((R(9)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a8a064; }
    goto L_1a8a057;
L_1a8a057:
    rt_ucomi(&F, x0_.f[0], (XLD((R(9)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a8a064; }
    goto L_1a8a05e;
L_1a8a05e:
    R(11) = (uint32_t)(0x1ull);
    goto L_1a8a064;
L_1a8a064:
    x0_ = XLD((R(8)+0x44ull), 4);
    x_XORPS(&x1_, x1_);
    R(0) = (uint32_t)(LD8((R(8)+0x27ull)));
    x2_ = XLD((R(8)+0x40ull), 4);
    x3_ = XLD((R(8)+0x3cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(8)+0x28ull));
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x14_);
    R(2) = (R(0)+R(1)*4);
    x0_ = x3_;
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x1_, x0_);
    x_MINPS(&x1_, x3_);
    XST((R(5)+0x7full), x1_, 4);
    x2_ = XLD((R(5)+0x7full), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLDS(0x1f6d9d0ull, 4));
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    x_MULSS(&x2_, XLDS(0x1f6d988ull, 4));
    XST((R(10)+0x90ull), x0_, 4);
    XST((R(10)+0x94ull), x1_, 4);
    XST((R(10)+0x98ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8a141; }
    goto L_1a8a0f7;
L_1a8a0f7:
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    XST((R(10)+0xb0ull), x0_, 16);
    XST((R(10)+0xc0ull), x1_, 16);
    XST((R(10)+0xd0ull), x2_, 16);
    XST((R(10)+0xe0ull), x0_, 16);
    XST((R(10)+0xf0ull), x1_, 16);
    XST((R(10)+0x100ull), x2_, 16);
    goto L_1a8a423;
L_1a8a141:
    x3_ = XLDS(0x1f6e830ull, 16);
    x7_ = x14_;
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x_XORPS(&x4_, x4_);
    x_DIVPS(&x3_, x14_);
    x_SHUFPS(&x7_, x14_, 0);
    x_ANDPS(&x3_, x0_);
    x0_ = x7_;
    memcpy(&x0_, &x4_, 4);
    XSTS((R(4)+0x20ull), x3_, 16);
    x_SHUFPS(&x0_, x0_, 27);
    x_CMPPS(&x0_, x14_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8a1f6; }
    goto L_1a8a182;
L_1a8a182:
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x14_);
    x_MULPS(&x1_, x14_);
    x_MULPS(&x2_, x14_);
    XST((R(10)+0xb0ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(10)+0xc0ull), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XST((R(10)+0xd0ull), x2_, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x2_, x3_);
    XST((R(10)+0xe0ull), x0_, 16);
    XST((R(10)+0xf0ull), x1_, 16);
    XST((R(10)+0x100ull), x2_, 16);
    goto L_1a8a3e3;
L_1a8a1f6:
    x6_ = x13_;
    x2_ = x13_;
    x_ADDPS(&x6_, x13_);
    x_SHUFPS(&x2_, x13_, 255);
    x_ANDPS(&x13_, XLDS(0x1d3b7b0ull, 16));
    x1_ = x4_;
    x_MULPS(&x2_, x6_);
    x15_ = x6_;
    x_SHUFPS(&x15_, x6_, 0);
    x5_ = x6_;
    x_SHUFPS(&x5_, x6_, 85);
    x_MULPS(&x5_, x13_);
    x_ADDPS(&x2_, XLDS(0x1d3b780ull, 16));
    x_MULPS(&x15_, x13_);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, x13_);
    x_SUBPS(&x1_, x2_);
    x0_ = x2_;
    x_ANDPS(&x1_, XLDS(0x1d3b7b0ull, 16));
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x15_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x5_, x0_);
    x_SHUFPS(&x2_, x1_, 199);
    x_SHUFPS(&x2_, x2_, 201);
    x_ADDPS(&x6_, x2_);
    x0_ = x15_;
    x11_ = x15_;
    x9_ = x15_;
    x_SHUFPS(&x9_, x15_, 0);
    x_UNPCKLPS(&x0_, x5_);
    x12_ = x5_;
    x10_ = x0_;
    x_UNPCKHPS(&x11_, x5_);
    x_SHUFPS(&x12_, x5_, 85);
    x13_ = x6_;
    x_UNPCKLPS(&x13_, x4_);
    x3_ = x9_;
    x10_.q[1] = x13_.q[0];
    x13_.q[0] = x0_.q[1];
    x8_ = x10_;
    x_MULPS(&x8_, x7_);
    x0_ = x6_;
    x_UNPCKHPS(&x0_, x4_);
    x7_ = x5_;
    x11_.q[1] = x0_.q[0];
    x4_ = x14_;
    x_SHUFPS(&x4_, x14_, 85);
    x_SHUFPS(&x7_, x5_, 0);
    x_SHUFPS(&x5_, x5_, 170);
    x2_ = x7_;
    x_SHUFPS(&x14_, x14_, 170);
    x_MULPS(&x14_, x11_);
    x_MULPS(&x4_, x13_);
    x_MULPS(&x3_, x8_);
    XSTS((R(4)), x14_, 16);
    x14_ = x15_;
    x_SHUFPS(&x14_, x15_, 85);
    x_MULPS(&x2_, x8_);
    x0_ = x14_;
    x_MULPS(&x0_, x4_);
    XSTS((R(4)+0x30ull), x5_, 16);
    x_SHUFPS(&x15_, x15_, 170);
    x1_ = x15_;
    XSTS((R(4)+0x10ull), x6_, 16);
    x_MULPS(&x1_, XLDS((R(4)), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x3_, x1_);
    x1_ = x5_;
    x_MULPS(&x1_, XLDS((R(4)), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = x6_;
    x5_ = x0_;
    x_SHUFPS(&x6_, x6_, 85);
    x_SHUFPS(&x5_, x0_, 0);
    x_SHUFPS(&x0_, x0_, 170);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS((R(4)), 16);
    x_MULPS(&x1_, x0_);
    XST((R(10)+0xb0ull), x3_, 16);
    x3_ = XLDS((R(4)+0x20ull), 16);
    XST((R(10)+0xc0ull), x2_, 16);
    x2_ = XLDS((R(4)+0x30ull), 16);
    XSTS((R(4)+0x10ull), x0_, 16);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_MULPS(&x0_, x13_);
    x_MULPS(&x8_, x5_);
    x_MULPS(&x4_, x6_);
    x_MULPS(&x14_, x0_);
    x_MULPS(&x12_, x0_);
    x_ADDPS(&x8_, x4_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x8_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_MULPS(&x1_, x10_);
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, x11_);
    x_MULPS(&x9_, x1_);
    x_MULPS(&x7_, x1_);
    XST((R(10)+0xd0ull), x8_, 16);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x14_, x9_);
    x_MULPS(&x15_, x3_);
    x_ADDPS(&x12_, x7_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x3_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x14_, x15_);
    x_ADDPS(&x12_, x2_);
    x_ADDPS(&x1_, x3_);
    XST((R(10)+0xe0ull), x14_, 16);
    XST((R(10)+0xf0ull), x12_, 16);
    XST((R(10)+0x100ull), x1_, 16);
    goto L_1a8a3e3;
L_1a8a3e3:
    x1_ = XLD((R(10)+0x80ull), 16);
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(10)+0xc0ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(10)+0xb0ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(10)+0xd0ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(10)+0x80ull), x2_, 16);
    goto L_1a8a423;
L_1a8a423:
    ST64((R(10)+0x120ull), R(2));
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)(LD8((R(8)+0x26ull)));
    ST8((R(10)+0x128ull), (uint64_t)(uint8_t)R(0));
    XST((R(10)+0x80ull), x0_, 16);
    R(0) = LD64((R(8)+0x30ull));
    ST64((R(10)+0x118ull), R(0));
    ST64((R(10)+0x110ull), R(8));
    R(1) = LD64((R(8)+0x30ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8a471; }
    goto L_1a8a45c;
L_1a8a45c:
    R(0) = LD64((R(1)+0x18ull));
    R(0) = LD64((R(1)+0x20ull));
    goto L_1a8a471;
L_1a8a471:
    x14_ = XLDS((R(4)+0x50ull), 16);
    R(11) = (R(4)+0xe0ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(0) = R(10);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x15_ = XLDS((R(4)+0x40ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a8a4c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1a8a4c0:
    ST32((R(1)+0x8ull), 0x30001ull);
    R(0) = (uint32_t)(0x3ull);
    STS16((R(4)+0x8ull), (uint64_t)(uint16_t)R(0));
    STS16((R(4)+0x10ull), (uint64_t)(uint16_t)R(0));
    R(9) = (uint32_t)((R(0)+0xfffffffffffffffeull));
    R(0) = 0x1d3b7c0ull;
    ST64((R(1)), R(0));
    R(0) = 0x1d2e4d8ull;
    ST64((R(1)+0x10ull), R(0));
    R(0) = 0x1d3b860ull;
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)), R(0));
    R(0) = 0x1d3b910ull;
    ST64((R(1)+0x10ull), R(0));
    ST16((R(1)+0x5cull), (uint64_t)(uint16_t)R(9));
    ST64((R(1)+0x68ull), R(9));
    ST64((R(1)+0x70ull), R(9));
    ST32((R(1)+0x78ull), (uint64_t)(uint32_t)R(9));
    ST64((R(1)+0x80ull), R(2));
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x1cull)));
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x20ull)));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x24ull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x28ull)));
    ST32((R(1)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(8)+0x30ull));
    ST64((R(1)+0x50ull), R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x38ull)));
    ST32((R(1)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(8)+0x3cull)));
    ST16((R(1)+0x5cull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x40ull)));
    ST32((R(1)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    ST64((R(8)+0x30ull), R(9));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; return;
}

void F_1a8a5a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1a8a5a0:
    R(0) = (uint32_t)(0x3ull);
    ST32((R(1)+0x8ull), 0x30001ull);
    STS16((R(4)+0x8ull), (uint64_t)(uint16_t)R(0));
    STS16((R(4)+0x10ull), (uint64_t)(uint16_t)R(0));
    R(8) = (uint32_t)((R(0)+0xfffffffffffffffeull));
    R(0) = 0x1d3b7c0ull;
    ST64((R(1)), R(0));
    R(0) = 0x1d2e4d8ull;
    ST64((R(1)+0x10ull), R(0));
    R(0) = 0x1d3b860ull;
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(8));
    ST64((R(1)), R(0));
    R(0) = 0x1d3b910ull;
    ST64((R(1)+0x10ull), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x68ull), R(0));
    ST64((R(1)+0x70ull), R(0));
    ST32((R(1)+0x78ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x38ull), R(0));
    ST32((R(1)+0x58ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x80ull), R(2));
    ST32((R(1)+0x60ull), (uint64_t)(uint32_t)R(8));
    ST16((R(1)+0x5cull), (uint64_t)(uint16_t)R(0));
    ST64((R(1)+0x50ull), R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1a8a620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1a8a620:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0xaull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = 0x1d3b860ull;
    ST64((R(1)), R(0));
    R(3) = R(1);
    R(0) = 0x1d3b910ull;
    ST64((R(1)+0x10ull), R(0));
    if (CC_E(&F)) { goto L_1a8a671; }
    goto L_1a8a644;
L_1a8a644:
    STS64((R(4)+0x30ull), R(7));
    R(7) = LD64((R(1)+0x50ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8a664; }
    goto L_1a8a652;
L_1a8a652:
    R(4) -= 8; STS64(R(4), 0x1a8a657ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a8a664ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a8a664;
L_1a8a664:
    R(7) = LDS64((R(4)+0x30ull));
    ST64((R(3)+0x50ull), 0x0ull);
    goto L_1a8a671;
L_1a8a671:
    R(0) = 0x1d2e4d8ull;
    ST64((R(3)+0x10ull), R(0));
    R(0) = 0x1d26c88ull;
    ST64((R(3)), R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1a8a68c(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1];
L_1a8a68c:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[1] = r1_; TAIL F_1a8a730(c); return;
}

void F_1a8a6a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1a8a6a0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d26c68ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8a6c2; }
    goto L_1a8a6b8;
L_1a8a6b8:
    R(2) = (uint32_t)(0x60ull);
    R(4) -= 8; STS64(R(4), 0x1a8a6c2ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1a8a6c2;
L_1a8a6c2:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1a8a6d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1a8a6d0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d26c68ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8a6f2; }
    goto L_1a8a6e8;
L_1a8a6e8:
    R(2) = (uint32_t)(0x40ull);
    R(4) -= 8; STS64(R(4), 0x1a8a6f2ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1a8a6f2;
L_1a8a6f2:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1a8a700(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1a8a700:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d26c68ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8a722; }
    goto L_1a8a718;
L_1a8a718:
    R(2) = (uint32_t)(0x1b0ull);
    R(4) -= 8; STS64(R(4), 0x1a8a722ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1a8a722;
L_1a8a722:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1a8a730(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1a8a730:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1a8a744ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1a8a620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8a782; }
    goto L_1a8a74a;
L_1a8a74a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8a775; }
    goto L_1a8a750;
L_1a8a750:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8a782; }
    goto L_1a8a755;
L_1a8a755:
    R(4) -= 8; STS64(R(4), 0x1a8a75aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a8a767ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
L_1a8a775:
    R(2) = (uint32_t)(0x88ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a8a782ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_501e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1a8a782;
L_1a8a782:
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1a8a790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1a8a790:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f70010ull, 4);
    R(7) = R(8);
    x4_ = XLD((R(2)+0x18ull), 4);
    R(3) = R(1);
    x5_ = XLD((R(2)+0x10ull), 4);
    R(1) = (R(4)+0x20ull);
    x_SUBSS(&x5_, XLD((R(9)+0x10ull), 4));
    x_SUBSS(&x4_, XLD((R(9)+0x18ull), 4));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(8) = R(2);
    x6_ = XLD((R(9)+0xcull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x3_ = x6_;
    x7_ = XLD((R(9)+0x4ull), 4);
    x_XORPS(&x7_, x0_);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(9)), 4);
    x_XORPS(&x8_, x0_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(9)+0x8ull), 4);
    x_XORPS(&x9_, x0_);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x0_ = XLDS(0x1f6dca8ull, 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x1_ = x9_;
    x_MULSS(&x4_, x0_);
    x10_ = x9_;
    x12_ = XLD((R(2)+0x14ull), 4);
    R(2) = (R(5)+0xffffffffffffffbfull);
    x_SUBSS(&x12_, XLD((R(9)+0x14ull), 4));
    x_MULSS(&x5_, x0_);
    x11_ = x4_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x12_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x8_);
    x2_ = x12_;
    x_MULSS(&x10_, x5_);
    x_MULSS(&x2_, x7_);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x11_, x7_);
    x0_ = x9_;
    XST((R(5)+0xffffffffffffff87ull), x9_, 4);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0x20ull), x8_, 4);
    XST((R(5)+0xffffffffffffff83ull), x7_, 4);
    x_SUBSS(&x11_, x0_);
    XST((R(5)+0xffffffffffffff8bull), x6_, 4);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x1_ = x2_;
    x_MULSS(&x5_, x7_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x11_, x6_);
    x_MULSS(&x9_, x2_);
    x_ADDSS(&x11_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x10_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x12_, x8_);
    x1_ = x2_;
    x_MULSS(&x10_, x6_);
    x_SUBSS(&x12_, x5_);
    x_MULSS(&x3_, x4_);
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x12_, x6_);
    x_ADDSS(&x10_, x1_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x12_, x9_);
    R(4) -= 8; STS64(R(4), 0x1a8a915ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(5)+0xffffffffffffff8full), x11_, 4);
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(0) = LD64((R(7)+0x8ull));
    R(2) = (R(4)+0x20ull);
    x6_ = x0_;
    ST64((R(5)+0xffffffffffffffcfull), R(0));
    x_ADDPS(&x6_, x0_);
    ST64((R(5)+0xffffffffffffffd7ull), R(7));
    x4_ = x0_;
    XST((R(5)+0xffffffffffffff97ull), x12_, 4);
    x_SHUFPS(&x4_, x0_, 255);
    R(1) = (R(5)+0xffffffffffffffbfull);
    x_XORPS(&x1_, x1_);
    XST((R(5)+0xffffffffffffff93ull), x10_, 4);
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffa7ull), x10_, 4);
    x_ANDPS(&x5_, XLDS(0x1d3b7b0ull, 16));
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x4_, x6_);
    x_MULPS(&x0_, x5_);
    XST((R(5)+0xffffffffffffffabull), x12_, 4);
    x_ADDPS(&x4_, XLDS(0x1d3b780ull, 16));
    x_SUBPS(&x1_, x4_);
    x2_ = x4_;
    x3_ = x4_;
    x_ANDPS(&x1_, XLDS(0x1d3b7b0ull, 16));
    x_SHUFPS(&x2_, x1_, 227);
    x_SHUFPS(&x4_, x1_, 219);
    x_SHUFPS(&x3_, x1_, 199);
    x_ADDPS(&x0_, x4_);
    x1_ = x6_;
    x_SHUFPS(&x2_, x2_, 210);
    x_SHUFPS(&x1_, x6_, 85);
    x_MULPS(&x1_, x5_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLD((R(3)+0x4ull), 4);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0xffffffffffffffafull), x0_, 4);
    x2_ = XLDS(0x1f6db88ull, 4);
    x0_ = XLD((R(3)+0xcull), 4);
    XST((R(5)+0xffffffffffffffb7ull), x0_, 4);
    x0_ = x2_;
    x_DIVSS(&x0_, XLD((R(7)+0x10ull), 4));
    XST((R(5)+0xffffffffffffff8bull), x1_, 16);
    x1_ = XLD((R(3)+0x8ull), 4);
    XST((R(5)+0xffffffffffffffb3ull), x1_, 4);
    x1_ = x2_;
    XST((R(5)+0xffffffffffffffc3ull), x0_, 4);
    x_DIVSS(&x1_, XLD((R(7)+0x14ull), 4));
    x_SHUFPS(&x6_, x6_, 170);
    XST((R(5)+0xffffffffffffffbfull), x1_, 4);
    x_DIVSS(&x2_, XLD((R(7)+0x18ull), 4));
    x_MULPS(&x6_, x5_);
    x_SHUFPS(&x3_, x3_, 201);
    XST((R(5)+0xffffffffffffffc7ull), x2_, 4);
    x_ADDPS(&x6_, x3_);
    XST((R(5)+0xffffffffffffff97ull), x6_, 16);
    XST((R(5)+0xffffffffffffffa3ull), x11_, 4);
    R(4) -= 8; STS64(R(4), 0x1a8aa1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1a8e1d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0xf0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(7) = LD64((R(11)+0x18ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1a8aa60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1a8aa60:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f70010ull, 4);
    R(3) = R(8);
    x4_ = XLD((R(2)+0x18ull), 4);
    R(7) = R(1);
    x5_ = XLD((R(2)+0x10ull), 4);
    R(1) = (R(4)+0x20ull);
    x_SUBSS(&x5_, XLD((R(9)+0x10ull), 4));
    x_SUBSS(&x4_, XLD((R(9)+0x18ull), 4));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(8) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(9)+0xcull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x3_ = x8_;
    x9_ = XLD((R(9)+0x4ull), 4);
    x_XORPS(&x9_, x0_);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(9)), 4);
    x_XORPS(&x10_, x0_);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(9)+0x8ull), 4);
    x_XORPS(&x11_, x0_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x1_ = x11_;
    x12_ = XLD((R(2)+0x14ull), 4);
    x6_ = x11_;
    x_SUBSS(&x12_, XLD((R(9)+0x14ull), 4));
    x_MULSS(&x5_, x0_);
    R(2) = (R(4)+0x40ull);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x12_, x0_);
    x2_ = x5_;
    x_MULSS(&x6_, x5_);
    x7_ = x4_;
    x0_ = x12_;
    x_MULSS(&x2_, x10_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, x8_);
    x0_ = x11_;
    x_MULSS(&x7_, x9_);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0x28ull), x11_, 4);
    XSTS((R(4)+0x20ull), x10_, 4);
    x_SUBSS(&x7_, x0_);
    XSTS((R(4)+0x24ull), x9_, 4);
    x0_ = x3_;
    x_MULSS(&x11_, x2_);
    x_MULSS(&x0_, x5_);
    x1_ = x2_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x7_, x8_);
    x_MULSS(&x5_, x9_);
    x_ADDSS(&x7_, x0_);
    XSTS((R(4)+0x2cull), x8_, 4);
    x0_ = x4_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x7_, x1_);
    x1_ = x2_;
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x1_, x9_);
    x0_ = x3_;
    x_MULSS(&x3_, x4_);
    x_MULSS(&x0_, x12_);
    x_MULSS(&x12_, x10_);
    x_MULSS(&x6_, x8_);
    x_SUBSS(&x12_, x5_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x12_, x8_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x12_, x11_);
    R(4) -= 8; STS64(R(4), 0x1a8abe1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(4)+0x30ull), x7_, 4);
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x2_ = XLDS(0x1f6db88ull, 4);
    R(8) = (R(4)+0x20ull);
    R(0) = LD64((R(3)+0x8ull));
    R(1) = (R(4)+0x40ull);
    x0_ = x2_;
    XSTS((R(4)+0x34ull), x6_, 4);
    x_DIVSS(&x0_, XLD((R(3)+0x10ull), 4));
    R(2) = R(7);
    STS64((R(4)+0x50ull), R(0));
    STS64((R(4)+0x58ull), R(3));
    x1_ = x2_;
    XSTS((R(4)+0x38ull), x12_, 4);
    x_DIVSS(&x1_, XLD((R(3)+0x14ull), 4));
    x_DIVSS(&x2_, XLD((R(3)+0x18ull), 4));
    XSTS((R(4)+0x44ull), x0_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x48ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x1a8ac4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1a8efe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0xd0ull);
    R(3) = LD64((R(11)+0x10ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1a8ac80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1a8ac80:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1f6db88ull, 4);
    R(10) = R(9);
    R(0) = LD64((R(8)+0x8ull));
    x0_ = x2_;
    STS64((R(4)+0x40ull), R(0));
    x1_ = x2_;
    STS64((R(4)+0x48ull), R(8));
    R(0) = (R(1)+0x4ull);
    x_DIVSS(&x0_, XLD((R(8)+0x10ull), 4));
    R(9) = R(2);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(10);
    XSTS((R(4)+0x34ull), x0_, 4);
    x_DIVSS(&x1_, XLD((R(8)+0x14ull), 4));
    XSTS((R(4)+0x30ull), x1_, 4);
    x_DIVSS(&x2_, XLD((R(8)+0x18ull), 4));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = (R(4)+0x30ull);
    XSTS((R(4)+0x38ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x1a8ace4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1a8fd50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1a8acf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1a8acf0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6dca8ull, 4);
    x4_ = XLD((R(9)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(9)), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x5_ = x6_;
    x7_ = XLD((R(9)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x1_ = x7_;
    x8_ = XLD((R(9)+0xcull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(2)+0x18ull), 4);
    x_SUBSS(&x9_, XLD((R(9)+0x18ull), 4));
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = x8_;
    x_MULSS(&x10_, x8_);
    STS64((R(4)+0x48ull), R(8));
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(2)+0x14ull), 4);
    x_SUBSS(&x10_, XLDS(0x1f6da9cull, 4));
    x_SUBSS(&x11_, XLD((R(9)+0x14ull), 4));
    x_MULSS(&x9_, x0_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(2)+0x10ull), 4);
    x2_ = x10_;
    x_SUBSS(&x12_, XLD((R(9)+0x10ull), 4));
    R(0) = LD64((R(8)+0x8ull));
    x3_ = x10_;
    x_MULSS(&x11_, x0_);
    STS64((R(4)+0x40ull), R(0));
    x_MULSS(&x1_, x9_);
    x_MULSS(&x12_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x5_, x12_);
    x_MULSS(&x3_, x12_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x10_, x9_);
    x0_ = x7_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x5_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x1_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x3_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x7_, x5_);
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x6_, x11_);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x20ull), x3_, 4);
    x0_ = x4_;
    x_MULSS(&x4_, x12_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x6_, x4_);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x6_, x8_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(1)+0x4ull), 4);
    XSTS((R(4)+0x2cull), x0_, 4);
    x_SUBSS(&x10_, x6_);
    XSTS((R(4)+0x24ull), x2_, 4);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x10_, x7_);
    x0_ = x2_;
    x1_ = x2_;
    x_DIVSS(&x0_, XLD((R(8)+0x10ull), 4));
    x_DIVSS(&x1_, XLD((R(8)+0x14ull), 4));
    x_DIVSS(&x2_, XLD((R(8)+0x18ull), 4));
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    XSTS((R(4)+0x28ull), x10_, 4);
    XSTS((R(4)+0x38ull), x2_, 4);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1a8ae94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1a91440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0xc8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1a8aed0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1a8aed0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x16cull)), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_1a8af09; }
    goto L_1a8aee8;
L_1a8aee8:
    R(1) = LD64((R(1)+0x18ull));
    R(8) = (R(3)+0x6cull);
    R(2) = (uint32_t)(0x40ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a8aefbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8af26; }
    goto L_1a8aeff;
L_1a8aeff:
    ST32((R(3)+0x16cull), 0x0ull);
    goto L_1a8af09;
L_1a8af09:
    R(0) = (uint32_t)(LD32((R(3)+0x16cull)));
    ST32((R(3)+R(0)*4+0x6cull), (uint64_t)(uint32_t)R(7));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = LD32((R(3)+0x16cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x16cull), r_);
    }
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
L_1a8af26:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1a8af40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1a8af40:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x_XORPS(&x0_, x0_);
    XSTS((R(4)), x6_, 16);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(2) = R(1);
    x5_ = x2_;
    x6_ = x1_;
    if (CC_A(&F)) { goto L_1a8af5c; }
    goto L_1a8af59;
L_1a8af59:
    x6_ = x0_;
    goto L_1a8af5c;
L_1a8af5c:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a8af64; }
    goto L_1a8af61;
L_1a8af61:
    x5_ = x0_;
    goto L_1a8af64;
L_1a8af64:
    x3_ = XLDS(0x1f6db88ull, 4);
    x0_ = x6_;
    x_ADDSS(&x0_, x3_);
    x4_ = x3_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    x_MULSS(&x0_, XLDS(0x1f6d8a4ull, 4));
    x_SUBSS(&x4_, x0_);
    x0_ = x5_;
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x4_, XLD((R(1)+0x40ull), 4));
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    x_MULSS(&x0_, XLDS(0x1f6d8a4ull, 4));
    x_MINSS(&x4_, x6_);
    x_SUBSS(&x3_, x0_);
    x1_ = x4_;
    x_ADDSS(&x3_, XLD((R(1)+0x44ull), 4));
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    x_MINSS(&x3_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8afe2; }
    goto L_1a8afc4;
L_1a8afc4:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a8afe2; }
    goto L_1a8afd0;
L_1a8afd0:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a8afe2;
L_1a8afe2:
    x2_ = x3_;
    x_SUBSS(&x4_, x1_);
    R(1) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    XST((R(9)), x4_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8b018; }
    goto L_1a8affa;
L_1a8affa:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_E(&F)) { goto L_1a8b018; }
    goto L_1a8b006;
L_1a8b006:
    x_UNPCKLPS(&x2_, x2_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    goto L_1a8b018;
L_1a8b018:
    R(0) = LDS64((R(4)+0x40ull));
    x_SUBSS(&x3_, x2_);
    x6_ = XLDS((R(4)), 16);
    XST((R(0)), x3_, 4);
    x_MULSS(&x1_, XLD((R(2)+0x48ull), 4));
    x_ADDSS(&x1_, x2_);
    R(0) = CVTT64((double)(x1_).f[0]);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1a8b040(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a8b040:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x_XORPS(&x0_, x0_);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = LD64((R(1)+0x18ull));
    XSTS((R(4)+0x30ull), x13_, 16);
    XSTS((R(4)+0x20ull), x14_, 16);
    XSTS((R(4)+0x10ull), x15_, 16);
    x10_ = XLD((R(0)+0x10ull), 4);
    x11_ = XLD((R(0)+0x14ull), 4);
    x6_ = x10_;
    x5_ = XLD((R(0)+0x18ull), 4);
    x12_ = x11_;
    R(0) = LD64((R(1)+0x10ull));
    x14_ = x5_;
    x_MULSS(&x6_, x0_);
    x8_ = x10_;
    x_MULSS(&x14_, x0_);
    x_MULSS(&x12_, x0_);
    x9_ = x6_;
    x_MULSS(&x9_, x0_);
    x7_ = x6_;
    x_MULSS(&x7_, x0_);
    x13_ = x14_;
    x_MULSS(&x8_, x0_);
    x4_ = x12_;
    x_MULSS(&x4_, x0_);
    x15_ = x14_;
    XSTS((R(4)+0xc0ull), x5_, 4);
    x3_ = x12_;
    x_MULSS(&x3_, x0_);
    x5_ = x11_;
    x_MULSS(&x5_, x0_);
    x_ADDSS(&x11_, x9_);
    x1_ = x4_;
    x_ADDSS(&x4_, x10_);
    x_ADDSS(&x1_, x8_);
    x2_ = x3_;
    x_ADDSS(&x3_, x6_);
    x0_ = x5_;
    x_ADDSS(&x0_, x9_);
    x_ADDSS(&x5_, x6_);
    x6_ = XLD((R(0)+0x20ull), 4);
    x_SUBSS(&x6_, XLD((R(0)+0x2cull), 4));
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x13_, x0_);
    x0_ = x14_;
    x_ADDSS(&x0_, x1_);
    x1_ = XLDS((R(4)+0xc0ull), 4);
    XSTS((R(4)+0xd0ull), x13_, 4);
    XSTS((R(4)+0xd8ull), x0_, 4);
    x0_ = x1_;
    x_ADDSS(&x0_, x2_);
    XSTS((R(4)), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x14_, x0_);
    x_MULSS(&x15_, x0_);
    x_MULSS(&x1_, x0_);
    x0_ = x12_;
    XSTS((R(4)+0xc8ull), x14_, 4);
    x13_ = x14_;
    x_ADDSS(&x0_, x8_);
    x10_ = x15_;
    x_ADDSS(&x13_, x4_);
    x14_ = x1_;
    x4_ = XLDS((R(4)+0xc8ull), 4);
    x_ADDSS(&x14_, x3_);
    x3_ = XLD((R(0)+0x24ull), 4);
    x_ADDSS(&x12_, x7_);
    x_SUBSS(&x3_, XLD((R(0)+0x30ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(0)+0x28ull), 4);
    x_ADDSS(&x10_, x5_);
    x_ADDSS(&x15_, x11_);
    x_ADDSS(&x1_, x12_);
    XSTS((R(4)+0xc8ull), x4_, 4);
    XSTS((R(4)+0xc0ull), x1_, 4);
    x_SUBSS(&x0_, XLD((R(0)+0x34ull), 4));
    x12_ = XLDS((R(4)+0xd8ull), 4);
    x1_ = x10_;
    x11_ = XLDS((R(4)), 4);
    x8_ = x12_;
    x9_ = XLDS((R(4)+0xd0ull), 4);
    x7_ = x11_;
    x5_ = XLDS((R(4)+0xc0ull), 4);
    x2_ = x14_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x2_, x3_);
    x3_ = x15_;
    x_MULSS(&x3_, x6_);
    x_MULSS(&x4_, x6_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x5_, x6_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x9_, x3_);
    x3_ = XLDS((R(4)+0xd0ull), 4);
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x7_, x5_);
    XST((R(2)), x9_, 4);
    XST((R(2)+0x4ull), x8_, 4);
    XST((R(2)+0x8ull), x7_, 4);
    x0_ = XLD((R(0)+0x34ull), 4);
    x_ADDSS(&x0_, XLD((R(0)+0x28ull), 4));
    x1_ = XLD((R(0)+0x30ull), 4);
    x_ADDSS(&x1_, XLD((R(0)+0x24ull), 4));
    x2_ = XLD((R(0)+0x2cull), 4);
    x_ADDSS(&x2_, XLD((R(0)+0x20ull), 4));
    x_MULSS(&x3_, x0_);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x11_, x0_);
    x0_ = XLDS((R(4)+0xc8ull), 4);
    x_MULSS(&x10_, x1_);
    x_MULSS(&x13_, x1_);
    x_MULSS(&x14_, x1_);
    x1_ = XLDS((R(4)+0xc0ull), 4);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x0_, x13_);
    x_MULSS(&x15_, x2_);
    x_ADDSS(&x1_, x14_);
    x_ADDSS(&x15_, x10_);
    x_ADDSS(&x12_, x0_);
    x_ADDSS(&x11_, x1_);
    x1_ = XLDS(0x1f6d90cull, 4);
    x_ADDSS(&x3_, x15_);
    XST((R(2)+0x10ull), x12_, 4);
    XST((R(2)+0x14ull), x11_, 4);
    XST((R(2)+0xcull), x3_, 4);
    x3_ = x12_;
    x2_ = XLD((R(2)+0x4ull), 4);
    x0_ = x3_;
    x_SUBSS(&x0_, x2_);
    x_SUBSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1a8b33c; }
    goto L_1a8b31f;
L_1a8b31f:
    x_MULSS(&x1_, XLDS(0x1f6dac0ull, 4));
    x0_ = x1_;
    x_SUBSS(&x2_, x1_);
    x_ADDSS(&x0_, x3_);
    XST((R(2)+0x4ull), x2_, 4);
    XST((R(2)+0x10ull), x0_, 4);
    goto L_1a8b33c;
L_1a8b33c:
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

void F_1a8b380(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1a8b380:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(LD32((R(1)+0x3cull)));
    R(6) = R(2);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)LD32((R(1)+0x38ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    R(7) = R(1);
    R(0) = LD64((R(2)));
    R(1) = R(6);
    R(2) = (uint32_t)(0x10ull);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1a8b3adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(6)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = LD64((R(7)+0x50ull));
    R(1) = R(6);
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_1a8b3d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x13_ = c->x[13];
L_1a8b3d0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x12ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(10) = R(9);
    R(11) = R(8);
    R(3) = R(2);
    if (CC_NE(&F)) { goto L_1a8b3f3; }
    goto L_1a8b3e8;
L_1a8b3e8:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[13] = x13_; return;
L_1a8b3f3:
    { uint64_t a_ = LD8((R(1)+0x13ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8b4f8; }
    goto L_1a8b3fd;
L_1a8b3fd:
    R(0) = (uint32_t)(0x402ull);
    ST16((R(2)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(0x200ull);
    { uint64_t a_ = LD16((R(1)+0x10ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8b4b0; }
    goto L_1a8b415;
L_1a8b415:
    R(0) = (uint32_t)(LD8((R(1)+0x14ull)));
    R(2) = R(10);
    x0_ = XLDS((R(4)+0x110ull), 4);
    R(1) = R(11);
    R(9) = LDS64((R(4)+0xf0ull));
    R(8) = LDS64((R(4)+0xf8ull));
    STS64((R(4)+0x38ull), R(3));
    STS32((R(4)+0x30ull), 0x1ull);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a8b454ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[13] = x13_; F_1b315a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8b4a0; }
    goto L_1a8b458;
L_1a8b458:
    R(0) = LDS64((R(4)+0x100ull));
    x1_ = XLDS(0x1f70010ull, 4);
    ST32((R(3)+0x34ull), 0x0ull);
    x3_ = XLD((R(0)), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(3)+0x28ull), x3_, 4);
    XST((R(3)+0x2cull), x2_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(3)+0x30ull), x0_, 4);
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[13] = x13_; return;
L_1a8b4a0:
    { uint64_t a_ = LD16((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x18ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[13] = x13_; return;
L_1a8b4b0:
    R(0) = LDS64((R(4)+0x100ull));
    x1_ = XLDS(0x1f70010ull, 4);
    ST32((R(2)+0x34ull), 0x0ull);
    x3_ = XLD((R(0)), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(2)+0x28ull), x3_, 4);
    XST((R(2)+0x2cull), x2_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(2)+0x30ull), x0_, 4);
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[13] = x13_; return;
L_1a8b4f8:
    x3_ = XLD((R(2)+0x2cull), 4);
    R(0) = (R(4)+0x40ull);
    x4_ = XLD((R(2)+0x28ull), 4);
    x0_ = x3_;
    x5_ = XLD((R(2)+0x30ull), 4);
    x2_ = x4_;
    XSTS((R(4)+0xb0ull), x6_, 16);
    x1_ = x5_;
    XSTS((R(4)+0xa0ull), x7_, 16);
    x_XORPS(&x6_, x6_);
    XSTS((R(4)+0x90ull), x8_, 16);
    XSTS((R(4)+0x80ull), x9_, 16);
    x_MULSS(&x2_, x4_);
    XSTS((R(4)+0x70ull), x10_, 16);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x60ull), x11_, 16);
    XSTS((R(4)+0x50ull), x13_, 16);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1a8b59e; }
    goto L_1a8b565;
L_1a8b565:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x2_, x5_);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    XSTS((R(4)+0x48ull), x2_, 4);
    goto L_1a8b5af;
L_1a8b59e:
    STS64((R(4)+0x40ull), 0x0ull);
    STS32((R(4)+0x48ull), 0x0ull);
    goto L_1a8b5af;
L_1a8b5af:
    x10_ = XLD((R(0)), 4);
    x11_ = XLD((R(0)+0x4ull), 4);
    x0_ = x10_;
    x_MULSS(&x0_, XLD((R(1)+0x40ull), 4));
    x2_ = x11_;
    x_MULSS(&x2_, XLD((R(1)+0x44ull), 4));
    x13_ = XLD((R(0)+0x8ull), 4);
    x1_ = x13_;
    x_MULSS(&x1_, XLD((R(1)+0x48ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1a8b5fc; }
    goto L_1a8b5e8;
L_1a8b5e8:
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x10_, x0_);
    x_XORPS(&x11_, x0_);
    x_XORPS(&x13_, x0_);
    goto L_1a8b5fc;
L_1a8b5fc:
    R(0) = LDS64((R(4)+0xf0ull));
    x1_ = XLDS(0x1f6dca8ull, 4);
    x0_ = XLDS((R(4)+0x108ull), 4);
    x_MULSS(&x0_, XLD((R(2)+0x34ull), 4));
    x_MULSS(&x10_, x1_);
    XST((R(2)+0x34ull), x0_, 4);
    x7_ = XLD((R(0)+0xcull), 4);
    x4_ = XLD((R(0)+0x4ull), 4);
    x8_ = x7_;
    x9_ = XLD((R(0)), 4);
    x0_ = x4_;
    x6_ = XLD((R(0)+0x8ull), 4);
    x5_ = x9_;
    x_MULSS(&x11_, x1_);
    x2_ = x6_;
    x_MULSS(&x13_, x1_);
    x3_ = x4_;
    x_MULSS(&x8_, x7_);
    x1_ = x6_;
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x8_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x1_, x13_);
    x_MULSS(&x3_, x13_);
    x_MULSS(&x5_, x10_);
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x5_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x3_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x5_, x1_);
    x1_ = x9_;
    x_MULSS(&x3_, x7_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x6_, x5_);
    x0_ = x9_;
    x_MULSS(&x9_, x11_);
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x3_, x1_);
    x1_ = x4_;
    x_MULSS(&x4_, x10_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x5_);
    XST((R(2)+0x28ull), x3_, 4);
    x0_ = x8_;
    x_SUBSS(&x9_, x4_);
    x_MULSS(&x8_, x13_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x2_, x7_);
    x_MULSS(&x9_, x7_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x9_, x8_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x9_, x6_);
    XST((R(2)+0x2cull), x2_, 4);
    XST((R(2)+0x30ull), x9_, 4);
    x10_ = XLD((R(2)+0x24ull), 4);
    x11_ = XLD((R(2)+0x1cull), 4);
    x_ADDSS(&x10_, x10_);
    x13_ = XLD((R(2)+0x20ull), 4);
    x_ADDSS(&x11_, x11_);
    x4_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x13_, x13_);
    x7_ = XLD((R(0)+0xcull), 4);
    x3_ = XLD((R(0)), 4);
    x9_ = x7_;
    x5_ = XLD((R(0)+0x8ull), 4);
    x1_ = x10_;
    x0_ = x11_;
    x_MULSS(&x9_, x7_);
    x6_ = x13_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x6_, x4_);
    x8_ = x10_;
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x8_, x4_);
    x_ADDSS(&x6_, x1_);
    x0_ = x13_;
    x1_ = x6_;
    x_MULSS(&x0_, x5_);
    x2_ = x11_;
    x_MULSS(&x2_, x5_);
    x_SUBSS(&x8_, x0_);
    x_MULSS(&x1_, x3_);
    x0_ = x9_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x8_, x7_);
    x_MULSS(&x11_, x4_);
    x_ADDSS(&x8_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x13_, x3_);
    x1_ = x6_;
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x8_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x13_, x11_);
    x_MULSS(&x9_, x10_);
    x11_ = XLDS((R(4)+0x60ull), 16);
    x_ADDSS(&x2_, x0_);
    x10_ = XLDS((R(4)+0x70ull), 16);
    x_MULSS(&x6_, x5_);
    x_MULSS(&x13_, x7_);
    x7_ = XLDS((R(4)+0xa0ull), 16);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x13_, x9_);
    x9_ = XLDS((R(4)+0x80ull), 16);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x13_, x6_);
    x6_ = XLDS((R(4)+0xb0ull), 16);
    x_ADDSS(&x2_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x13_, XLD((R(0)+0x18ull), 4));
    R(0) = (uint32_t)(0x403ull);
    XST((R(2)+0x1cull), x8_, 4);
    x8_ = XLDS((R(4)+0x90ull), 16);
    XST((R(2)+0x20ull), x2_, 4);
    XST((R(2)+0x24ull), x13_, 4);
    x13_ = XLDS((R(4)+0x50ull), 16);
    ST16((R(2)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[13] = x13_; return;
}

void F_1a8b870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1a8b870:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x12ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(10) = R(8);
    R(3) = R(2);
    if (CC_NE(&F)) { goto L_1a8b890; }
    goto L_1a8b885;
L_1a8b885:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_1a8b890:
    { uint64_t a_ = LD8((R(1)+0x13ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8ba4e; }
    goto L_1a8b89a;
L_1a8b89a:
    R(0) = (uint32_t)(0x402ull);
    ST16((R(2)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(0x200ull);
    { uint64_t a_ = LD16((R(1)+0x10ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8ba06; }
    goto L_1a8b8b2;
L_1a8b8b2:
    R(0) = LDS64((R(4)+0xd0ull));
    R(8) = (R(4)+0x40ull);
    x_XORPS(&x2_, x2_);
    STS64((R(4)+0x50ull), 0x0ull);
    STS32((R(4)+0x58ull), 0x0ull);
    R(2) = R(9);
    STS64((R(4)+0x30ull), R(3));
    x0_ = XLD((R(0)+0x8ull), 4);
    x4_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x3_ = XLD((R(0)+0xcull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(0)+0x14ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(4)+0xb0ull), x0_, 4);
    x0_ = XLDS((R(4)+0xb0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_UNPCKLPS(&x1_, x2_);
    x2_ = XLD((R(0)+0x10ull), 4);
    R(0) = (uint32_t)(LD8((R(1)+0x14ull)));
    R(1) = R(10);
    x_UNPCKLPS(&x4_, x1_);
    x_XORPS(&x1_, x1_);
    XSTS((R(4)+0x90ull), x0_, 16);
    XSTS((R(4)+0x50ull), x0_, 4);
    XSTS((R(4)+0x54ull), x0_, 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLDS(0x1f6da9cull, 4);
    XSTS((R(4)+0xb0ull), x0_, 4);
    x0_ = XLDS((R(4)+0xb0ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XSTS((R(4)+0x80ull), x3_, 16);
    x_ADDPS(&x3_, x4_);
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(4)+0x28ull), 0x1ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(0) = LDS64((R(4)+0xd8ull));
    x_MULPS(&x3_, x0_);
    STS32((R(4)+0x5cull), 0x4ull);
    STS8((R(4)+0x60ull), 0x1ull);
    XSTS((R(4)+0x70ull), x4_, 16);
    XSTS((R(4)+0x40ull), x3_, 16);
    x3_ = XLD((R(0)+0x18ull), 4);
    R(4) -= 8; STS64(R(4), 0x1a8b9aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1b333b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8b9f6; }
    goto L_1a8b9ae;
L_1a8b9ae:
    R(0) = LDS64((R(4)+0xe0ull));
    x1_ = XLDS(0x1f70010ull, 4);
    ST32((R(3)+0x34ull), 0x0ull);
    x3_ = XLD((R(0)), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(3)+0x28ull), x3_, 4);
    XST((R(3)+0x2cull), x2_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(3)+0x30ull), x0_, 4);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_1a8b9f6:
    { uint64_t a_ = LD16((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x18ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_1a8ba06:
    R(0) = LDS64((R(4)+0xe0ull));
    x1_ = XLDS(0x1f70010ull, 4);
    ST32((R(2)+0x34ull), 0x0ull);
    x3_ = XLD((R(0)), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(2)+0x28ull), x3_, 4);
    XST((R(2)+0x2cull), x2_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(2)+0x30ull), x0_, 4);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_1a8ba4e:
    R(0) = (uint32_t)(0x403ull);
    ST16((R(2)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1a8ba70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_1a8ba70:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x12ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(10) = R(9);
    R(11) = R(8);
    R(3) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_1a8ba99; }
    goto L_1a8ba8c;
L_1a8ba8c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_1a8ba99:
    { uint64_t a_ = LD8((R(1)+0x13ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8bbb9; }
    goto L_1a8baa3;
L_1a8baa3:
    R(0) = (uint32_t)(0x200ull);
    { uint64_t a_ = LD16((R(1)+0x10ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8bb5d; }
    goto L_1a8bab2;
L_1a8bab2:
    R(0) = (uint32_t)(LD8((R(1)+0x14ull)));
    R(2) = R(10);
    x0_ = XLDS((R(4)+0x88ull), 4);
    R(1) = R(11);
    R(9) = LDS64((R(4)+0x78ull));
    R(8) = LDS64((R(4)+0x70ull));
    STS64((R(4)+0x38ull), R(3));
    STS32((R(4)+0x30ull), 0x1ull);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a8baebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1b343b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32((R(7)+0x140ull)));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(0x402ull);
    ST16((R(3)+0x18ull), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8bb4b; }
    goto L_1a8bb01;
L_1a8bb01:
    R(0) = LDS64((R(4)+0x80ull));
    x1_ = XLDS(0x1f70010ull, 4);
    ST32((R(3)+0x34ull), 0x0ull);
    x3_ = XLD((R(0)), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(3)+0x28ull), x3_, 4);
    XST((R(3)+0x2cull), x2_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(3)+0x30ull), x0_, 4);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_1a8bb4b:
    { uint64_t a_ = LD16((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x18ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_1a8bb5d:
    R(0) = (uint32_t)(LD32((R(1)+0x140ull)));
    R(1) = (uint32_t)(0x402ull);
    x1_ = XLDS(0x1f70010ull, 4);
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x80ull));
    ST16((R(2)+0x18ull), (uint64_t)(uint16_t)R(1));
    x3_ = XLD((R(0)), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(2)+0x28ull), x3_, 4);
    XST((R(2)+0x2cull), x2_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(2)+0x30ull), x0_, 4);
    ST32((R(2)+0x34ull), 0x0ull);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_1a8bbb9:
    x0_ = XLD((R(1)+0x130ull), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(1)+0x140ull), 8);
    XST((R(2)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD16((R(1)+0x148ull)));
    x1_ = XLDS(0x1f70010ull, 4);
    ST16((R(2)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x14cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x150ull)));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x158ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x15cull)));
    ST32((R(2)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x160ull)));
    ST32((R(2)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x164ull)));
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x168ull)));
    ST32((R(2)+0x38ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(2)+0x2cull), 4);
    x0_ = XLD((R(2)+0x30ull), 4);
    x_XORPS(&x2_, x1_);
    x3_ = XLD((R(2)+0x28ull), 4);
    x_XORPS(&x0_, x1_);
    x_XORPS(&x3_, x1_);
    XST((R(2)+0x2cull), x2_, 4);
    x4_ = x2_;
    XST((R(2)+0x30ull), x0_, 4);
    x5_ = x0_;
    XST((R(2)+0x28ull), x3_, 4);
    x0_ = x4_;
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x2_ = x3_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1a8bcab; }
    goto L_1a8bc84;
L_1a8bc84:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    XST((R(2)+0x28ull), x3_, 4);
    XST((R(2)+0x2cull), x4_, 4);
    XST((R(2)+0x30ull), x5_, 4);
    goto L_1a8bcab;
L_1a8bcab:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_1a8bcc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1a8bcc0:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x40ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    XSTS((R(4)+0x30ull), x7_, 16);
    XSTS((R(4)+0x20ull), x8_, 16);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(4)+0x10ull), x9_, 16);
    XSTS((R(4)), x10_, 16);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)((R(10)+R(10)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a8be8e; }
    goto L_1a8bcf4;
L_1a8bcf4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a8bd98; }
    goto L_1a8bcfd;
L_1a8bcfd:
    x5_ = x6_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8bd1c; }
    goto L_1a8bd05;
L_1a8bd05:
    x2_ = x6_;
    x8_ = x6_;
    x7_ = x6_;
    x9_ = x6_;
    x10_ = x6_;
    goto L_1a8bf02;
L_1a8bd1c:
    R(2) = LD64((R(1)+0x18ull));
    x_XORPS(&x9_, x9_);
    R(8) = LD64((R(1)+0x10ull));
    x_XORPS(&x8_, x8_);
    R(0) = (uint32_t)(LDS32((R(4)+0x80ull)));
    x8_.f[0] = (float)((int64_t)(int64_t)R(11));
    R(9) = LD64((R(8)+0x50ull));
    x4_ = XLD((R(2)+0x14ull), 4);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(9)+R(10)*4))));
    x0_ = x4_;
    x9_.f[0] = (float)((int64_t)(int64_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, x4_);
    x_MULSS(&x9_, XLD((R(2)+0x18ull), 4));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x7_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(9)+R(0)*4))));
    x_CVTDQ2PS(&x7_, x7_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_MULSS(&x7_, XLD((R(2)+0x10ull), 4));
    x_CVTDQ2PS(&x2_, x2_);
    x_MULSS(&x8_, x4_);
    x_MULSS(&x2_, XLD((R(2)+0x10ull), 4));
    x_SUBSS(&x2_, x7_);
    x10_ = x2_;
    x_MULSS(&x10_, x2_);
    x_ADDSS(&x10_, x0_);
    goto L_1a8bf05;
L_1a8bd98:
    R(9) = LD64((R(1)+0x10ull));
    x_XORPS(&x8_, x8_);
    x_XORPS(&x9_, x9_);
    x8_.f[0] = (float)((int64_t)(int64_t)R(11));
    R(8) = LD64((R(9)+0x50ull));
    { uint64_t a_ = LD8((R(8)+R(10)*4+0x2ull)), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a8be0c; }
    goto L_1a8bdb5;
L_1a8bdb5:
    R(1) = LD64((R(1)+0x18ull));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(10)*4))));
    x5_ = XLD((R(1)+0x18ull), 4);
    x0_ = XLD((R(1)+0x10ull), 4);
    x10_ = x5_;
    x4_ = XLD((R(1)+0x14ull), 4);
    R(1) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x7_ = t_; }
    R(0) = (uint32_t)(LDS32((R(4)+0x80ull)));
    x_CVTDQ2PS(&x7_, x7_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(1)*4))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x9_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_CVTDQ2PS(&x2_, x2_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x9_, x5_);
    x_MULSS(&x10_, x5_);
    goto L_1a8be6b;
L_1a8be0c:
    R(2) = LD64((R(1)+0x18ull));
    R(0) = (uint32_t)((R(10)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(0)*4))));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x10_ = XLD((R(2)+0x18ull), 4);
    x4_ = XLD((R(2)+0x14ull), 4);
    x5_ = x10_;
    x_XORPS(&x5_, XLDS(0x1f70010ull, 16));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x7_ = t_; }
    R(0) = (uint32_t)(LD32((R(9)+0x3cull)));
    x9_.f[0] = (float)((int64_t)(int64_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(0)*4))));
    x_CVTDQ2PS(&x7_, x7_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_MULSS(&x7_, XLD((R(2)+0x10ull), 4));
    x_CVTDQ2PS(&x2_, x2_);
    x_MULSS(&x9_, x10_);
    x_MULSS(&x2_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x10_, x10_);
    goto L_1a8be6b;
L_1a8be6b:
    x_SUBSS(&x2_, x7_);
    x_MULSS(&x8_, x4_);
    x0_ = x4_;
    x_MULSS(&x0_, x4_);
    x1_ = x2_;
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x10_, x0_);
    x_ADDSS(&x10_, x1_);
    goto L_1a8bf05;
L_1a8be8e:
    R(2) = LD64((R(1)+0x18ull));
    x_XORPS(&x9_, x9_);
    R(0) = LD64((R(1)+0x10ull));
    x_XORPS(&x8_, x8_);
    x8_.f[0] = (float)((int64_t)(int64_t)R(11));
    R(8) = LD64((R(0)+0x50ull));
    R(0) = (uint32_t)(LDS32((R(4)+0x80ull)));
    x5_ = XLD((R(2)+0x18ull), 4);
    x10_ = x5_;
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(10)*4))));
    x_MULSS(&x8_, XLD((R(2)+0x14ull), 4));
    x9_.f[0] = (float)((int64_t)(int64_t)R(0));
    R(0) = (uint32_t)((R(10)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(0)*4))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x7_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    x_CVTDQ2PS(&x7_, x7_);
    x_MULSS(&x2_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x7_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x10_, x5_);
    x_SUBSS(&x2_, x7_);
    x_MULSS(&x9_, x5_);
    x0_ = x2_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x10_, x0_);
    goto L_1a8bf02;
L_1a8bf02:
    x4_ = x6_;
    goto L_1a8bf05;
L_1a8bf05:
    R(0) = LDS64((R(4)+0x88ull));
    x0_ = XLD((R(0)), 4);
    x3_ = XLD((R(0)+0x4ull), 4);
    x_SUBSS(&x0_, x8_);
    x1_ = XLD((R(0)+0x8ull), 4);
    x_SUBSS(&x3_, x7_);
    R(0) = LDS64((R(4)+0x90ull));
    x_SUBSS(&x1_, x9_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x3_, x2_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_DIVSS(&x3_, x10_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1a8bf61; }
    goto L_1a8bf4f;
L_1a8bf4f:
    XST((R(0)), x8_, 4);
    XST((R(0)+0x4ull), x7_, 4);
    XST((R(0)+0x8ull), x9_, 4);
    goto L_1a8bf92;
L_1a8bf61:
    rt_ucomi(&F, x3_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    if (CC_A(&F)) { goto L_1a8bf76; }
    goto L_1a8bf6a;
L_1a8bf6a:
    x_MULSS(&x4_, x3_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x5_, x3_);
    goto L_1a8bf76;
L_1a8bf76:
    x_ADDSS(&x5_, x9_);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x4_, x8_);
    XST((R(0)+0x8ull), x5_, 4);
    XST((R(0)+0x4ull), x2_, 4);
    XST((R(0)), x4_, 4);
    goto L_1a8bf92;
L_1a8bf92:
    x6_ = XLDS((R(4)+0x40ull), 16);
    x0_ = x3_;
    x7_ = XLDS((R(4)+0x30ull), 16);
    x8_ = XLDS((R(4)+0x20ull), 16);
    x9_ = XLDS((R(4)+0x10ull), 16);
    x10_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1a8bfc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7];
L_1a8bfc0:
    STS64((R(4)+0x20ull), R(9));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffff9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x10ull));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(14) = (uint32_t)(LDS8((R(5)+0x7full)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(11) = R(1);
    STS8((R(5)+0x7full), (uint64_t)(uint8_t)R(14));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint8_t)R(14));
    R(1) = (uint32_t)(LD32((R(7)+0x3cull)));
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffeull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffc3ull), (uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((R(2)+R(2)*2));
    STS32((R(5)+0xffffffffffffffc7ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffeull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8c030; }
    goto L_1a8c027;
L_1a8c027:
    STS8((R(5)+0x57ull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8c033; }
    goto L_1a8c030;
L_1a8c030:
    STS8((R(5)+0x57ull), (uint64_t)(uint8_t)R(3));
    goto L_1a8c033;
L_1a8c033:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8c041; }
    goto L_1a8c038;
L_1a8c038:
    STS8((R(5)+0xffffffffffffffa7ull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8c044; }
    goto L_1a8c041;
L_1a8c041:
    STS8((R(5)+0xffffffffffffffa7ull), (uint64_t)(uint8_t)R(3));
    goto L_1a8c044;
L_1a8c044:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8c052; }
    goto L_1a8c049;
L_1a8c049:
    STS8((R(5)+0xffffffffffffffa9ull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8c055; }
    goto L_1a8c052;
L_1a8c052:
    STS8((R(5)+0xffffffffffffffa9ull), (uint64_t)(uint8_t)R(3));
    goto L_1a8c055;
L_1a8c055:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8c063; }
    goto L_1a8c05a;
L_1a8c05a:
    STS8((R(5)+0xffffffffffffffbfull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8c066; }
    goto L_1a8c063;
L_1a8c063:
    STS8((R(5)+0xffffffffffffffbfull), (uint64_t)(uint8_t)R(3));
    goto L_1a8c066;
L_1a8c066:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8c079; }
    goto L_1a8c06b;
L_1a8c06b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8c079; }
    goto L_1a8c070;
L_1a8c070:
    STS8((R(5)+0xffffffffffffffaaull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8c07c; }
    goto L_1a8c079;
L_1a8c079:
    STS8((R(5)+0xffffffffffffffaaull), (uint64_t)(uint8_t)R(3));
    goto L_1a8c07c;
L_1a8c07c:
    R(13) = (uint32_t)((R(2)+R(2)));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(13));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = LD64((R(7)+0x50ull));
    if (CC_E(&F)) { goto L_1a8c09b; }
    goto L_1a8c094;
L_1a8c094:
    R(2) = (uint32_t)(LD8((R(0)+R(1)*4+0x2ull)));
    goto L_1a8c0a0;
L_1a8c09b:
    R(2) = (uint32_t)(LD8((R(0)+R(1)*4+0x3ull)));
    goto L_1a8c0a0;
L_1a8c0a0:
    R(10) = (uint32_t)((R(13)+0x1ull));
    STS64((R(4)+0x98ull), R(12));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(10));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffcbull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = LD64((R(7)+0x50ull));
    if (CC_E(&F)) { goto L_1a8c0cf; }
    goto L_1a8c0c7;
L_1a8c0c7:
    R(12) = (uint32_t)(LD8((R(0)+R(1)*4+0x2ull)));
    goto L_1a8c0d5;
L_1a8c0cf:
    R(12) = (uint32_t)(LD8((R(0)+R(1)*4+0x3ull)));
    goto L_1a8c0d5;
L_1a8c0d5:
    R(6) = LDS64((R(5)+0x6full));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(r_);
    }
    R(7) = LDS64((R(5)+0x67ull));
    { uint64_t a_ = LDS8((R(5)+0x77ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c1de; }
    goto L_1a8c0ea;
L_1a8c0ea:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x7full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c15a; }
    goto L_1a8c0ef;
L_1a8c0ef:
    R(0) = (R(5)+0xffffffffffffffafull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x28ull), R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(0) = LDS64((R(5)+0x5full));
    R(1) = R(11);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a8c10full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1a8c7a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c14a; }
    goto L_1a8c113;
L_1a8c113:
    x0_ = XLDS((R(5)+0xffffffffffffffafull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffb3ull), 4);
    XST((R(7)), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb7ull), 4);
    XST((R(7)+0x8ull), x0_, 4);
    XST((R(7)+0x4ull), x1_, 4);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c138; }
    goto L_1a8c135;
L_1a8c135:
    ST32((R(6)), (uint64_t)(uint32_t)R(13));
    goto L_1a8c138;
L_1a8c138:
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = (uint32_t)(0x1ull);
    STS8((R(5)+0x7full), (uint64_t)(uint8_t)R(9));
    STS8((R(5)+0xffffffffffffffa7ull), (uint64_t)(uint8_t)R(9));
    goto L_1a8c14e;
L_1a8c14a:
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(14));
    goto L_1a8c14e;
L_1a8c14e:
    R(11) = LDS64((R(5)+0x47ull));
    R(8) = (uint32_t)(LDS32((R(5)+0x4full)));
    R(10) = (uint32_t)(LDS32((R(5)+0xffffffffffffffcbull)));
    goto L_1a8c15a;
L_1a8c15a:
    STS8((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint8_t)R(9));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x7full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c1d5; }
    goto L_1a8c164;
L_1a8c164:
    R(0) = (R(5)+0xffffffffffffffafull);
    STS8((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint8_t)R(9));
    STS64((R(4)+0x28ull), R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = LDS64((R(5)+0x5full));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = R(11);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a8c188ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1a8c7a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c1d0; }
    goto L_1a8c18c;
L_1a8c18c:
    x0_ = XLDS((R(5)+0xffffffffffffffafull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffb3ull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (R(1)+R(1)*2);
    XST((R(7)+R(0)*4), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb7ull), 4);
    XST((R(7)+R(0)*4+0x8ull), x0_, 4);
    XST((R(7)+R(0)*4+0x4ull), x1_, 4);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c1be; }
    goto L_1a8c1b7;
L_1a8c1b7:
    R(0) = (uint32_t)((R(13)+0x1ull));
    ST32((R(6)+R(1)*4), (uint64_t)(uint32_t)R(0));
    goto L_1a8c1be;
L_1a8c1be:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    STS8((R(5)+0xffffffffffffffa9ull), 0x0ull);
    STS8((R(5)+0x57ull), 0x0ull);
    STS8((R(5)+0xffffffffffffffaaull), 0x0ull);
    STS8((R(5)+0xffffffffffffffa8ull), 0x0ull);
    goto L_1a8c1d0;
L_1a8c1d0:
    R(9) = (uint32_t)(LDS8((R(5)+0x7full)));
    goto L_1a8c1d5;
L_1a8c1d5:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c779; }
    goto L_1a8c1de;
L_1a8c1de:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    STS8((R(5)+0x77ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c1f6; }
    goto L_1a8c1e9;
L_1a8c1e9:
    { uint64_t a_ = LDS8((R(5)+0x87ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8c779; }
    goto L_1a8c1f6;
L_1a8c1f6:
    XSTS((R(4)+0x80ull), x6_, 16);
    x6_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x70ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8c222; }
    goto L_1a8c213;
L_1a8c213:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8c222; }
    goto L_1a8c218;
L_1a8c218:
    { uint64_t a_ = LDS8((R(5)+0x57ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c2c6; }
    goto L_1a8c222;
L_1a8c222:
    R(12) = LDS64((R(5)+0x47ull));
    R(0) = (R(5)+0xffffffffffffffafull);
    R(13) = (uint32_t)(LDS32((R(5)+0x4full)));
    R(1) = R(12);
    R(8) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc3ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(2) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc7ull)));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(5)+0x5full));
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x1a8c253ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1a8bcc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1a8c2d5; }
    goto L_1a8c258;
L_1a8c258:
    { uint64_t a_ = LDS8((R(5)+0x7full)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c2b7; }
    goto L_1a8c25e;
L_1a8c25e:
    R(2) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc3ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1a8c26full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1a8dfc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c2b7; }
    goto L_1a8c274;
L_1a8c274:
    x0_ = XLDS((R(5)+0xffffffffffffffafull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffb3ull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (R(1)+R(1)*2);
    XST((R(7)+R(0)*4), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb7ull), 4);
    XST((R(7)+R(0)*4+0x8ull), x0_, 4);
    XST((R(7)+R(0)*4+0x4ull), x1_, 4);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c2b5; }
    goto L_1a8c29f;
L_1a8c29f:
    R(2) = LD64((R(12)+0x10ull));
    R(0) = (uint32_t)(LD32((R(2)+0x3cull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ | (1ull << n_));
    }
    ST32((R(6)+R(1)*4), (uint64_t)(uint32_t)R(0));
    goto L_1a8c2b5;
L_1a8c2b5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1a8c2b7;
L_1a8c2b7:
    R(0) = (uint32_t)(LDS8((R(5)+0x77ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    STS8((R(5)+0x7full), 0x0ull);
    goto L_1a8c39b;
L_1a8c2c6:
    R(13) = (uint32_t)(LDS32((R(5)+0x4full)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(12) = LDS64((R(5)+0x47ull));
    goto L_1a8c39b;
L_1a8c2d5:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1a8c332; }
    goto L_1a8c2da;
L_1a8c2da:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c397; }
    goto L_1a8c2e3;
L_1a8c2e3:
    R(14) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc7ull)));
    R(1) = R(12);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x1a8c2f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1a8ccb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c397; }
    goto L_1a8c2fb;
L_1a8c2fb:
    x0_ = XLDS((R(5)+0xffffffffffffffafull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffb3ull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (R(1)+R(1)*2);
    XST((R(7)+R(0)*4), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb7ull), 4);
    XST((R(7)+R(0)*4+0x8ull), x0_, 4);
    XST((R(7)+R(0)*4+0x4ull), x1_, 4);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c395; }
    goto L_1a8c326;
L_1a8c326:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1eull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ | (1ull << n_));
    }
    ST32((R(6)+R(1)*4), (uint64_t)(uint32_t)R(0));
    goto L_1a8c395;
L_1a8c332:
    { uint64_t a_ = LDS8((R(5)+0x57ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c397; }
    goto L_1a8c338;
L_1a8c338:
    R(2) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc3ull)));
    R(9) = (uint32_t)((R(15)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1a8c34cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1a8dfc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c397; }
    goto L_1a8c351;
L_1a8c351:
    x0_ = XLDS((R(5)+0xffffffffffffffafull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffb3ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (R(2)+R(2)*2);
    XST((R(7)+R(0)*4), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb7ull), 4);
    XST((R(7)+R(0)*4+0x8ull), x0_, 4);
    XST((R(7)+R(0)*4+0x4ull), x1_, 4);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c395; }
    goto L_1a8c37c;
L_1a8c37c:
    R(1) = LD64((R(12)+0x10ull));
    R(0) = (uint32_t)(LD32((R(1)+0x3cull)));
    R(1) = (uint32_t)((R(15)+0x1ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ | (1ull << n_));
    }
    ST32((R(6)+R(2)*4), (uint64_t)(uint32_t)R(1));
    goto L_1a8c395;
L_1a8c395:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1a8c397;
L_1a8c397:
    { uint64_t a_ = LDS8((R(5)+0x7full)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    goto L_1a8c39b;
L_1a8c39b:
    if (CC_NE(&F)) { goto L_1a8c3a7; }
    goto L_1a8c39d;
L_1a8c39d:
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffa7ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c50b; }
    goto L_1a8c3a7;
L_1a8c3a7:
    R(14) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc7ull)));
    R(0) = (R(5)+0xffffffffffffffafull);
    R(8) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc3ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    STS64((R(4)+0x30ull), R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(0) = LDS64((R(5)+0x5full));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x28ull), R(0));
    R(1) = R(12);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x1a8c3d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1a8bcc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1a8c44b; }
    goto L_1a8c3dd;
L_1a8c3dd:
    { uint64_t a_ = LDS8((R(5)+0x7full)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c50b; }
    goto L_1a8c3e7;
L_1a8c3e7:
    R(2) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc3ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1a8c3f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1a8dfc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c50b; }
    goto L_1a8c401;
L_1a8c401:
    x0_ = XLDS((R(5)+0xffffffffffffffafull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffb3ull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (R(1)+R(1)*2);
    XST((R(7)+R(0)*4), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb7ull), 4);
    XST((R(7)+R(0)*4+0x8ull), x0_, 4);
    XST((R(7)+R(0)*4+0x4ull), x1_, 4);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c509; }
    goto L_1a8c430;
L_1a8c430:
    R(2) = LD64((R(12)+0x10ull));
    R(0) = (uint32_t)(LD32((R(2)+0x3cull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ | (1ull << n_));
    }
    ST32((R(6)+R(1)*4), (uint64_t)(uint32_t)R(0));
    goto L_1a8c509;
L_1a8c44b:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1a8c4a0; }
    goto L_1a8c450;
L_1a8c450:
    { uint64_t a_ = LDS8((R(5)+0x77ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c50b; }
    goto L_1a8c45a;
L_1a8c45a:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1a8c465ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1a8ccb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c50b; }
    goto L_1a8c46e;
L_1a8c46e:
    x0_ = XLDS((R(5)+0xffffffffffffffafull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffb3ull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (R(1)+R(1)*2);
    XST((R(7)+R(0)*4), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb7ull), 4);
    XST((R(7)+R(0)*4+0x8ull), x0_, 4);
    XST((R(7)+R(0)*4+0x4ull), x1_, 4);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c509; }
    goto L_1a8c499;
L_1a8c499:
    { uint64_t v_ = (uint64_t)(uint32_t)R(14); unsigned n_ = (unsigned)(0x1eull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(14) = (uint32_t)(v_ | (1ull << n_));
    }
    goto L_1a8c505;
L_1a8c4a0:
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffa7ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c50b; }
    goto L_1a8c4a6;
L_1a8c4a6:
    R(2) = LD64((R(12)+0x10ull));
    R(14) = (uint32_t)((R(13)+0x1ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(12);
    R(2) = (uint32_t)(LD32((R(2)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(5)+0xffffffffffffffc3ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x1a8c4c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1a8dfc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c50b; }
    goto L_1a8c4c8;
L_1a8c4c8:
    x0_ = XLDS((R(5)+0xffffffffffffffafull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffb3ull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (R(1)+R(1)*2);
    XST((R(7)+R(0)*4), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb7ull), 4);
    XST((R(7)+R(0)*4+0x8ull), x0_, 4);
    XST((R(7)+R(0)*4+0x4ull), x1_, 4);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c509; }
    goto L_1a8c4f3;
L_1a8c4f3:
    R(2) = LD64((R(12)+0x10ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(14) * (int64_t)(int32_t)LD32((R(2)+0x3cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(14); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(14) = (uint32_t)(v_ | (1ull << n_));
    }
    goto L_1a8c505;
L_1a8c505:
    ST32((R(6)+R(1)*4), (uint64_t)(uint32_t)R(14));
    goto L_1a8c509;
L_1a8c509:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1a8c50b;
L_1a8c50b:
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffbfull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c5a4; }
    goto L_1a8c515;
L_1a8c515:
    R(2) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc7ull)));
    R(9) = (uint32_t)((R(13)+0x1ull));
    R(0) = LD64((R(12)+0x10ull));
    R(8) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc3ull)));
    R(1) = (uint32_t)(LD32((R(0)+0x3cull)));
    R(0) = (R(5)+0xffffffffffffffafull);
    STS64((R(4)+0x30ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0x5full));
    STS64((R(4)+0x28ull), R(0));
    R(14) = (uint32_t)((R(2)+R(1)*2));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(1) = R(12);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x1a8c554ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1a8bcc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1a8c5a4; }
    goto L_1a8c559;
L_1a8c559:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1a8c5a4; }
    goto L_1a8c55e;
L_1a8c55e:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1a8c569ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1a8ccb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c5a4; }
    goto L_1a8c56e;
L_1a8c56e:
    x0_ = XLDS((R(5)+0xffffffffffffffafull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffb3ull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (R(1)+R(1)*2);
    XST((R(7)+R(0)*4), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb7ull), 4);
    XST((R(7)+R(0)*4+0x8ull), x0_, 4);
    XST((R(7)+R(0)*4+0x4ull), x1_, 4);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c5a2; }
    goto L_1a8c599;
L_1a8c599:
    { uint64_t v_ = (uint64_t)(uint32_t)R(14); unsigned n_ = (unsigned)(0x1eull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(14) = (uint32_t)(v_ | (1ull << n_));
    }
    ST32((R(6)+R(1)*4), (uint64_t)(uint32_t)R(14));
    goto L_1a8c5a2;
L_1a8c5a2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1a8c5a4;
L_1a8c5a4:
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffa9ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c635; }
    goto L_1a8c5ae;
L_1a8c5ae:
    R(8) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc3ull)));
    R(1) = (R(5)+0xffffffffffffffafull);
    R(14) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc7ull)));
    R(0) = (uint32_t)((R(15)+0x1ull));
    STS64((R(4)+0x30ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x5ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(1) = LDS64((R(5)+0x5full));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    STS64((R(4)+0x28ull), R(1));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = R(12);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x1a8c5e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1a8bcc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1a8c635; }
    goto L_1a8c5ea;
L_1a8c5ea:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1a8c635; }
    goto L_1a8c5ef;
L_1a8c5ef:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1a8c5faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1a8ccb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c635; }
    goto L_1a8c5ff;
L_1a8c5ff:
    x0_ = XLDS((R(5)+0xffffffffffffffafull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffb3ull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (R(1)+R(1)*2);
    XST((R(7)+R(0)*4), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb7ull), 4);
    XST((R(7)+R(0)*4+0x8ull), x0_, 4);
    XST((R(7)+R(0)*4+0x4ull), x1_, 4);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c633; }
    goto L_1a8c62a;
L_1a8c62a:
    { uint64_t v_ = (uint64_t)(uint32_t)R(14); unsigned n_ = (unsigned)(0x1eull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(14) = (uint32_t)(v_ | (1ull << n_));
    }
    ST32((R(6)+R(1)*4), (uint64_t)(uint32_t)R(14));
    goto L_1a8c633;
L_1a8c633:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1a8c635;
L_1a8c635:
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffaaull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c6e2; }
    goto L_1a8c63f;
L_1a8c63f:
    R(8) = LD64((R(12)+0x10ull));
    R(14) = (uint32_t)((R(13)+0x1ull));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc3ull)));
    R(9) = (uint32_t)((R(15)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = R(12);
    R(2) = (uint32_t)(LD32((R(8)+0x3cull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x1a8c662ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1a8dfc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c6e2; }
    goto L_1a8c667;
L_1a8c667:
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc3ull)));
    x_XORPS(&x2_, x2_);
    R(2) = LD64((R(12)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = LD64((R(12)+0x10ull));
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = (uint32_t)(LD32((R(9)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x2_.f[0] = (float)((int64_t)(int64_t)R(0));
    R(0) = LD64((R(9)+0x50ull));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(0)+R(1)*4))));
    R(0) = (uint32_t)((R(15)+0x1ull));
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_MULSS(&x2_, XLD((R(2)+0x14ull), 4));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_MULSS(&x0_, XLD((R(2)+0x18ull), 4));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_CVTDQ2PS(&x1_, x1_);
    R(0) = (R(1)+R(1)*2);
    XST((R(7)+R(0)*4), x2_, 4);
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    XST((R(7)+R(0)*4+0x8ull), x0_, 4);
    XST((R(7)+R(0)*4+0x4ull), x1_, 4);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c6e0; }
    goto L_1a8c6ce;
L_1a8c6ce:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(14) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(14) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(15)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ | (1ull << n_));
    }
    ST32((R(6)+R(1)*4), (uint64_t)(uint32_t)R(0));
    goto L_1a8c6e0;
L_1a8c6e0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1a8c6e2;
L_1a8c6e2:
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffa8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c76c; }
    goto L_1a8c6ec;
L_1a8c6ec:
    R(14) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc7ull)));
    R(1) = R(12);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x1a8c6feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1a8ccb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c76c; }
    goto L_1a8c703;
L_1a8c703:
    R(8) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc3ull)));
    R(0) = (R(5)+0xffffffffffffffafull);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(0) = LDS64((R(5)+0x5full));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x28ull), R(0));
    R(1) = R(12);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x1a8c72cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1a8bcc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1a8c76c; }
    goto L_1a8c731;
L_1a8c731:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1a8c76c; }
    goto L_1a8c736;
L_1a8c736:
    x0_ = XLDS((R(5)+0xffffffffffffffafull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffb3ull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (R(1)+R(1)*2);
    XST((R(7)+R(0)*4), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb7ull), 4);
    XST((R(7)+R(0)*4+0x8ull), x0_, 4);
    XST((R(7)+R(0)*4+0x4ull), x1_, 4);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8c76a; }
    goto L_1a8c761;
L_1a8c761:
    { uint64_t v_ = (uint64_t)(uint32_t)R(14); unsigned n_ = (unsigned)(0x1eull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(14) = (uint32_t)(v_ | (1ull << n_));
    }
    ST32((R(6)+R(1)*4), (uint64_t)(uint32_t)R(14));
    goto L_1a8c76a;
L_1a8c76a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1a8c76c;
L_1a8c76c:
    x7_ = XLDS((R(4)+0x70ull), 16);
    x6_ = XLDS((R(4)+0x80ull), 16);
    goto L_1a8c779;
L_1a8c779:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(12) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1a8c7a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1a8c7a0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(1)+0x10ull));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(5) = LD64((R(1)+0x18ull));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x_XORPS(&x3_, x3_);
    R(7) = LD64((R(10)+0x50ull));
    x_XORPS(&x4_, x4_);
    x0_ = XLD((R(5)+0x10ull), 4);
    R(2) = (uint32_t)(LD32((R(10)+0x3cull)));
    x7_ = XLD((R(6)), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    XSTS((R(4)), x13_, 16);
    { uint64_t a_ = LD8((R(7)+R(11)*4+0x2ull)), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(7)+R(11)*4))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(7)+R(2)*4))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x5_ = t_; }
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(7)+R(0)*4))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x5_, x5_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)((R(2)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(7)+R(0)*4))));
    x_CVTDQ2PS(&x1_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x6_ = t_; }
    x_CVTDQ2PS(&x6_, x6_);
    x_CVTDQ2PS(&x2_, x2_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x0_ = XLDS(0x1f70010ull, 4);
    if (CC_B(&F)) { goto L_1a8c8b8; }
    goto L_1a8c864;
L_1a8c864:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8c88e; }
    goto L_1a8c86a;
L_1a8c86a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (uint32_t)((R(8)+0x1ull));
    x9_ = x6_;
    x8_ = x2_;
    x6_ = XLD((R(6)+0x8ull), 4);
    x11_ = x2_;
    x3_.f[0] = (float)((int64_t)(int64_t)R(1));
    x4_.f[0] = (float)((int64_t)(int64_t)R(0));
    goto L_1a8c90d;
L_1a8c88e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)((R(9)+0x1ull));
    x9_ = x5_;
    x8_ = x1_;
    x5_ = x6_;
    x11_ = x1_;
    x6_ = XLD((R(6)+0x8ull), 4);
    x3_.f[0] = (float)((int64_t)(int64_t)R(0));
    x4_.f[0] = (float)((int64_t)(int64_t)R(1));
    x_XORPS(&x6_, x0_);
    goto L_1a8c910;
L_1a8c8b8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8c8e4; }
    goto L_1a8c8be;
L_1a8c8be:
    x6_ = XLD((R(6)+0x8ull), 4);
    x8_ = x5_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x11_ = x5_;
    x9_ = x1_;
    x5_ = x2_;
    x3_.f[0] = (float)((int64_t)(int64_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x4_.f[0] = (float)((int64_t)(int64_t)R(0));
    goto L_1a8c910;
L_1a8c8e4:
    R(1) = (uint32_t)((R(8)+0x1ull));
    x8_ = x6_;
    x11_ = x6_;
    x9_ = x2_;
    x6_ = XLD((R(6)+0x8ull), 4);
    x5_ = x1_;
    x3_.f[0] = (float)((int64_t)(int64_t)R(1));
    R(1) = (uint32_t)((R(9)+0x1ull));
    x_XORPS(&x6_, x0_);
    x4_.f[0] = (float)((int64_t)(int64_t)R(1));
    goto L_1a8c90d;
L_1a8c90d:
    x_XORPS(&x7_, x0_);
    goto L_1a8c910;
L_1a8c910:
    R(0) = LDS64((R(4)+0xb0ull));
    x_SUBSS(&x5_, x11_);
    x_MULSS(&x3_, XLD((R(5)+0x14ull), 4));
    x_SUBSS(&x9_, x11_);
    x_MULSS(&x4_, XLD((R(5)+0x18ull), 4));
    x12_ = XLD((R(0)), 4);
    x13_ = XLD((R(0)+0x8ull), 4);
    x_SUBSS(&x12_, x3_);
    x10_ = XLD((R(0)+0x4ull), 4);
    x_SUBSS(&x13_, x4_);
    x11_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x10_, x8_);
    x_MULSS(&x5_, x7_);
    x2_ = x12_;
    x_MULSS(&x9_, x6_);
    x_XORPS(&x5_, x0_);
    x_MULSS(&x2_, x5_);
    x1_ = x5_;
    x_XORPS(&x9_, x0_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x10_);
    x0_ = x13_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x1_, x11_);
    x_DIVSS(&x2_, x1_);
    x0_ = x2_;
    x_SUBSS(&x10_, x2_);
    x1_ = x2_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x12_, x0_);
    x_SUBSS(&x13_, x1_);
    x_XORPS(&x1_, x1_);
    x2_ = x12_;
    x_MULSS(&x2_, x7_);
    x0_ = x13_;
    x_MULSS(&x0_, x6_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1a8ca0b; }
    goto L_1a8c9d2;
L_1a8c9d2:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1a8ca0b; }
    goto L_1a8c9d7;
L_1a8c9d7:
    x_ADDSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_AE(&F)) { goto L_1a8ca0b; }
    goto L_1a8c9e1;
L_1a8c9e1:
    R(0) = LDS64((R(4)+0xb8ull));
    x_ADDSS(&x3_, x12_);
    x_ADDSS(&x10_, x8_);
    x_ADDSS(&x4_, x13_);
    XST((R(0)), x3_, 4);
    XST((R(0)+0x4ull), x10_, 4);
    XST((R(0)+0x8ull), x4_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a8ca0d;
L_1a8ca0b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a8ca0d;
L_1a8ca0d:
    x6_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x80ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1a8ca60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1a8ca60:
    R(0) = 0x1d2b270ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a8ca70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1a8ca70:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)((R(10)+R(10)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a8cc27; }
    goto L_1a8ca82;
L_1a8ca82:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a8cb1d; }
    goto L_1a8ca8b;
L_1a8ca8b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8ccac; }
    goto L_1a8ca94;
L_1a8ca94:
    R(9) = LD64((R(1)+0x18ull));
    x_XORPS(&x0_, x0_);
    R(2) = LD64((R(1)+0x10ull));
    x_XORPS(&x1_, x1_);
    x1_.f[0] = (float)((int64_t)(int64_t)R(11));
    R(0) = (uint32_t)(LD32((R(2)+0x3cull)));
    R(8) = LD64((R(2)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULSS(&x1_, XLD((R(9)+0x14ull), 4));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(10)*4))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(0)*4))));
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x_CVTDQ2PS(&x3_, x3_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    R(0) = LDS64((R(4)+0x30ull));
    x_MULSS(&x3_, XLD((R(9)+0x10ull), 4));
    x_MULSS(&x0_, XLD((R(9)+0x18ull), 4));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    x_MULSS(&x2_, XLD((R(9)+0x10ull), 4));
    XST((R(0)+0x8ull), x0_, 4);
    XST((R(0)), x1_, 4);
    XST((R(0)+0x4ull), x3_, 4);
    x_SUBSS(&x2_, x3_);
    R(0) = LDS64((R(4)+0x38ull));
    x0_ = XLD((R(9)+0x14ull), 4);
    XST((R(0)), x0_, 4);
    XST((R(0)+0x4ull), x2_, 4);
    ST32((R(0)+0x8ull), 0x0ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_1a8cb1d:
    R(9) = LD64((R(1)+0x10ull));
    x_XORPS(&x1_, x1_);
    R(2) = LD64((R(1)+0x18ull));
    x_XORPS(&x0_, x0_);
    x1_.f[0] = (float)((int64_t)(int64_t)R(11));
    R(8) = LD64((R(9)+0x50ull));
    { uint64_t a_ = LD8((R(8)+R(10)*4+0x2ull)), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_MULSS(&x1_, XLD((R(2)+0x14ull), 4));
    if (CC_B(&F)) { goto L_1a8cbae; }
    goto L_1a8cb41;
L_1a8cb41:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(10)*4))));
    R(1) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+0x3cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(1)*4))));
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x_CVTDQ2PS(&x3_, x3_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    R(0) = LDS64((R(4)+0x30ull));
    x_MULSS(&x3_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x0_, XLD((R(2)+0x18ull), 4));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    x_MULSS(&x2_, XLD((R(2)+0x10ull), 4));
    XST((R(0)), x1_, 4);
    XST((R(0)+0x4ull), x3_, 4);
    XST((R(0)+0x8ull), x0_, 4);
    x_SUBSS(&x2_, x3_);
    R(0) = LDS64((R(4)+0x38ull));
    x1_ = XLD((R(2)+0x14ull), 4);
    x0_ = XLD((R(2)+0x18ull), 4);
    XST((R(0)+0x4ull), x2_, 4);
    XST((R(0)), x1_, 4);
    XST((R(0)+0x8ull), x0_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_1a8cbae:
    R(0) = (uint32_t)((R(10)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(0)*4))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    R(0) = (uint32_t)(LD32((R(9)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_CVTDQ2PS(&x2_, x2_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(0)*4))));
    R(0) = LDS64((R(4)+0x30ull));
    x_MULSS(&x2_, XLD((R(2)+0x10ull), 4));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    R(1) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x_CVTDQ2PS(&x3_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    x_MULSS(&x3_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x0_, XLD((R(2)+0x18ull), 4));
    XST((R(0)), x1_, 4);
    x_SUBSS(&x3_, x2_);
    XST((R(0)+0x4ull), x2_, 4);
    XST((R(0)+0x8ull), x0_, 4);
    x0_ = XLD((R(2)+0x18ull), 4);
    R(0) = LDS64((R(4)+0x38ull));
    x1_ = XLD((R(2)+0x14ull), 4);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    XST((R(0)), x1_, 4);
    XST((R(0)+0x4ull), x3_, 4);
    XST((R(0)+0x8ull), x0_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_1a8cc27:
    R(8) = LD64((R(1)+0x18ull));
    x_XORPS(&x0_, x0_);
    R(0) = LD64((R(1)+0x10ull));
    x_XORPS(&x1_, x1_);
    x1_.f[0] = (float)((int64_t)(int64_t)R(11));
    R(2) = LD64((R(0)+0x50ull));
    R(0) = (uint32_t)((R(10)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(2)+R(0)*4))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(2)+R(10)*4))));
    x_MULSS(&x1_, XLD((R(8)+0x14ull), 4));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x_CVTDQ2PS(&x3_, x3_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    R(0) = LDS64((R(4)+0x30ull));
    x_MULSS(&x3_, XLD((R(8)+0x10ull), 4));
    x_MULSS(&x0_, XLD((R(8)+0x18ull), 4));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    x_MULSS(&x2_, XLD((R(8)+0x10ull), 4));
    XST((R(0)+0x8ull), x0_, 4);
    XST((R(0)), x1_, 4);
    XST((R(0)+0x4ull), x2_, 4);
    x_SUBSS(&x3_, x2_);
    R(0) = LDS64((R(4)+0x38ull));
    x0_ = XLD((R(8)+0x18ull), 4);
    XST((R(0)+0x4ull), x3_, 4);
    XST((R(0)+0x8ull), x0_, 4);
    ST32((R(0)), 0x0ull);
    goto L_1a8ccac;
L_1a8ccac:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1a8ccb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_1a8ccb0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x10ull));
    R(8) = (R(4)+0x30ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a8ccc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_1a8ce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0x30ull));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(1)) & 0xFFull);
    if (CC_BE(&F)) { goto L_1a8cd3c; }
    goto L_1a8ccd8;
L_1a8ccd8:
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = LD64((R(3)+0x50ull));
    if (CC_E(&F)) { goto L_1a8ccec; }
    goto L_1a8cce4;
L_1a8cce4:
    R(8) = (uint32_t)(LD8((R(1)+R(2)*4+0x2ull)));
    goto L_1a8ccf2;
L_1a8ccec:
    R(8) = (uint32_t)(LD8((R(1)+R(2)*4+0x3ull)));
    goto L_1a8ccf2;
L_1a8ccf2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x7full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8cd63; }
    goto L_1a8ccfc;
L_1a8ccfc:
    R(8) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8cd1c; }
    goto L_1a8cd0b;
L_1a8cd0b:
    R(0) = LD64((R(3)+0x50ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = (uint32_t)(LD8((R(0)+R(1)*4+0x2ull)));
    goto L_1a8cd2b;
L_1a8cd1c:
    R(1) = LD64((R(3)+0x50ull));
    R(2) = R(8);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(2) = (uint32_t)(LD8((R(1)+R(2)*4+0x3ull)));
    goto L_1a8cd2b;
L_1a8cd2b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x7full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8cd60; }
    goto L_1a8cd33;
L_1a8cd33:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; return;
L_1a8cd3c:
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = LD64((R(3)+0x50ull));
    if (CC_E(&F)) { goto L_1a8cd50; }
    goto L_1a8cd48;
L_1a8cd48:
    R(8) = (uint32_t)(LD8((R(1)+R(2)*4+0x2ull)));
    goto L_1a8cd56;
L_1a8cd50:
    R(8) = (uint32_t)(LD8((R(1)+R(2)*4+0x3ull)));
    goto L_1a8cd56;
L_1a8cd56:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x7full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8cd63; }
    goto L_1a8cd60;
L_1a8cd60:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1a8cd63;
L_1a8cd63:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1a8cd70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1a8cd70:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(3) = LD64((R(1)+0x10ull));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1a8cd97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_1a8cf70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0x40ull));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(1)) & 0xFFull);
    if (CC_BE(&F)) { goto L_1a8ce0c; }
    goto L_1a8cda8;
L_1a8cda8:
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = LD64((R(3)+0x50ull));
    if (CC_E(&F)) { goto L_1a8cdbc; }
    goto L_1a8cdb4;
L_1a8cdb4:
    R(8) = (uint32_t)(LD8((R(1)+R(2)*4+0x2ull)));
    goto L_1a8cdc2;
L_1a8cdbc:
    R(8) = (uint32_t)(LD8((R(1)+R(2)*4+0x3ull)));
    goto L_1a8cdc2;
L_1a8cdc2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x7full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8ce33; }
    goto L_1a8cdcc;
L_1a8cdcc:
    R(8) = (uint32_t)(LDS32((R(4)+0x44ull)));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8cdec; }
    goto L_1a8cddb;
L_1a8cddb:
    R(0) = LD64((R(3)+0x50ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = (uint32_t)(LD8((R(0)+R(1)*4+0x2ull)));
    goto L_1a8cdfb;
L_1a8cdec:
    R(1) = LD64((R(3)+0x50ull));
    R(2) = R(8);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(2) = (uint32_t)(LD8((R(1)+R(2)*4+0x3ull)));
    goto L_1a8cdfb;
L_1a8cdfb:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x7full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8ce30; }
    goto L_1a8ce03;
L_1a8ce03:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1a8ce0c:
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = LD64((R(3)+0x50ull));
    if (CC_E(&F)) { goto L_1a8ce20; }
    goto L_1a8ce18;
L_1a8ce18:
    R(8) = (uint32_t)(LD8((R(1)+R(2)*4+0x2ull)));
    goto L_1a8ce26;
L_1a8ce20:
    R(8) = (uint32_t)(LD8((R(1)+R(2)*4+0x3ull)));
    goto L_1a8ce26;
L_1a8ce26:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x7full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8ce33; }
    goto L_1a8ce30;
L_1a8ce30:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1a8ce33;
L_1a8ce33:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1a8ce40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14];
L_1a8ce40:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    STS64((R(4)+0x20ull), R(14));
    R(6) = (uint32_t)(LD32((R(1)+0x3cull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(0xaaaaaaabull);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(2); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    R(10) = R(1);
    R(11) = R(8);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    rt_div_ip = 0x1a8ce77ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_div32(c, (uint64_t)(uint32_t)R(6)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; 
    R(1) = (uint32_t)((R(9)+R(9)*2));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a8cef8; }
    goto L_1a8ce83;
L_1a8ce83:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a8cecc; }
    goto L_1a8ce88;
L_1a8ce88:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8cf4d; }
    goto L_1a8ce91;
L_1a8ce91:
    R(0) = (uint32_t)(LD32((R(10)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8cf4d; }
    goto L_1a8ce9f;
L_1a8ce9f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8ceb1; }
    goto L_1a8cea3;
L_1a8cea3:
    R(0) = (uint32_t)((R(9)*2+0xffffffffffffffffull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(11)), (uint64_t)(uint32_t)R(0));
    goto L_1a8ceb1;
L_1a8ceb1:
    R(0) = (uint32_t)(LD32((R(10)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8cf4d; }
    goto L_1a8cebf;
L_1a8cebf:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)((R(9)+R(9)));
    ST32((R(11)+R(0)*4), (uint64_t)(uint32_t)R(1));
    goto L_1a8cf4a;
L_1a8cecc:
    R(0) = (uint32_t)(LD32((R(10)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8cf4d; }
    goto L_1a8ced6;
L_1a8ced6:
    R(0) = (uint32_t)((R(6)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8cf4d; }
    goto L_1a8cedd;
L_1a8cedd:
    R(0) = (uint32_t)((R(9)+R(9)));
    R(8) = (uint32_t)(0x2ull);
    ST32((R(11)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(9)*2+0x1ull));
    ST32((R(11)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_1a8cf4d;
L_1a8cef8:
    R(0) = (uint32_t)((R(6)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8cf4d; }
    goto L_1a8ceff;
L_1a8ceff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8cf27; }
    goto L_1a8cf03;
L_1a8cf03:
    R(0) = LD64((R(10)+0x50ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = (uint32_t)(0x1ull);
    { uint64_t a_ = LD8((R(0)+R(2)*4+0x2ull)), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(2)+R(2)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(11)), (uint64_t)(uint32_t)R(0));
    goto L_1a8cf27;
L_1a8cf27:
    R(1) = (uint32_t)(LD32((R(10)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8cf4d; }
    goto L_1a8cf31;
L_1a8cf31:
    R(1) = LD64((R(10)+0x50ull));
    { uint64_t a_ = LD8((R(1)+R(9)*4+0x2ull)), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    R(2) = (uint32_t)((R(14)+R(9)*2));
    ST32((R(11)+R(1)*4), (uint64_t)(uint32_t)R(2));
    goto L_1a8cf4a;
L_1a8cf4a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_1a8cf4d;
L_1a8cf4d:
    R(3) = LDS64((R(4)+0x8ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = LDS64((R(4)+0x10ull));
    R(7) = LDS64((R(4)+0x18ull));
    R(14) = LDS64((R(4)+0x20ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; return;
}

void F_1a8cf70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1a8cf70:
    STS64((R(4)+0x8ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((R(9)+R(9)*2));
    R(11) = R(1);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a8d021; }
    goto L_1a8cf89;
L_1a8cf89:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a8cfe1; }
    goto L_1a8cf8e;
L_1a8cf8e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8d080; }
    goto L_1a8cf97;
L_1a8cf97:
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS32((R(4)+0x28ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8d080; }
    goto L_1a8cfa6;
L_1a8cfa6:
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8cfbc; }
    goto L_1a8cfae;
L_1a8cfae:
    R(0) = (uint32_t)((R(9)*2+0xffffffffffffffffull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    goto L_1a8cfbc;
L_1a8cfbc:
    R(0) = (uint32_t)(LD32((R(11)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8d080; }
    goto L_1a8cfca;
L_1a8cfca:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)((R(9)+R(9)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    ST32((R(8)+R(0)*4), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(7) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; return;
L_1a8cfe1:
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS32((R(4)+0x28ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8d080; }
    goto L_1a8cff0;
L_1a8cff0:
    R(0) = (uint32_t)(LD32((R(1)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS32((R(4)+0x30ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8d080; }
    goto L_1a8cfff;
L_1a8cfff:
    R(0) = (uint32_t)((R(9)+R(9)));
    R(10) = (uint32_t)(0x2ull);
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(9)*2+0x1ull));
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(7) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; return;
L_1a8d021:
    R(1) = (uint32_t)(LD32((R(1)+0x3cull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = LDS32((R(4)+0x30ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8d080; }
    goto L_1a8d02d;
L_1a8d02d:
    { uint64_t a_ = LDS32((R(4)+0x28ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a8d056; }
    goto L_1a8d033;
L_1a8d033:
    R(0) = LD64((R(11)+0x50ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)(0x1ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD8((R(0)+R(2)*4+0x2ull)), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(2)+R(2)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    goto L_1a8d056;
L_1a8d056:
    R(1) = (uint32_t)(LD32((R(11)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS32((R(4)+0x28ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8d080; }
    goto L_1a8d062;
L_1a8d062:
    R(1) = LD64((R(11)+0x50ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = LD8((R(1)+R(2)*4+0x2ull)), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((R(7)+R(9)*2));
    ST32((R(8)+R(1)*4), (uint64_t)(uint32_t)R(2));
    goto L_1a8d080;
L_1a8d080:
    R(7) = LDS64((R(4)+0x8ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1a8d090(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14];
L_1a8d090:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(10) = (uint32_t)(LD32((R(2)+0x4ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)(LD32((R(2))));
    R(14) = R(1);
    R(6) = (uint32_t)(LD32((R(1)+0x3cull)));
    R(5) = (uint32_t)(LD32((R(1)+0x38ull)));
    R(7) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(0) = (uint32_t)((R(10)+R(10)*2));
    R(3) = (uint32_t)(LD32((R(2)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a8d13d; }
    goto L_1a8d0c8;
L_1a8d0c8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a8d110; }
    goto L_1a8d0ce;
L_1a8d0ce:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8d19d; }
    goto L_1a8d0d8;
L_1a8d0d8:
    R(0) = (uint32_t)((R(5)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8d19d; }
    goto L_1a8d0e3;
L_1a8d0e3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8d0f5; }
    goto L_1a8d0e7;
L_1a8d0e7:
    R(0) = (uint32_t)((R(10)*2+0xffffffffffffffffull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    goto L_1a8d0f5;
L_1a8d0f5:
    R(0) = (uint32_t)((R(6)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8d19d; }
    goto L_1a8d100;
L_1a8d100:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (uint32_t)((R(10)+R(10)));
    ST32((R(8)+R(0)*4), (uint64_t)(uint32_t)R(1));
    goto L_1a8d19a;
L_1a8d110:
    R(0) = (uint32_t)((R(5)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8d19d; }
    goto L_1a8d11b;
L_1a8d11b:
    R(0) = (uint32_t)((R(6)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8d19d; }
    goto L_1a8d122;
L_1a8d122:
    R(0) = (uint32_t)((R(10)+R(10)));
    R(9) = (uint32_t)(0x2ull);
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)*2+0x1ull));
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_1a8d19d;
L_1a8d13d:
    R(0) = (uint32_t)((R(6)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8d19d; }
    goto L_1a8d144;
L_1a8d144:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8d16b; }
    goto L_1a8d148;
L_1a8d148:
    R(0) = LD64((R(14)+0x50ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(0x1ull);
    { uint64_t a_ = LD8((R(0)+R(1)*4+0x2ull)), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+R(1)));
    if (CC_AE(&F)) { goto L_1a8d168; }
    goto L_1a8d161;
L_1a8d161:
    R(0) = (uint32_t)((R(1)*2+0x1ull));
    goto L_1a8d168;
L_1a8d168:
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    goto L_1a8d16b;
L_1a8d16b:
    R(0) = (uint32_t)((R(5)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8d19d; }
    goto L_1a8d172;
L_1a8d172:
    R(0) = LD64((R(14)+0x50ull));
    { uint64_t a_ = LD8((R(0)+R(10)*4+0x2ull)), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a8d18f; }
    goto L_1a8d17e;
L_1a8d17e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (uint32_t)((R(10)*2+0x1ull));
    ST32((R(8)+R(0)*4), (uint64_t)(uint32_t)R(1));
    goto L_1a8d19a;
L_1a8d18f:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (uint32_t)((R(10)+R(10)));
    ST32((R(8)+R(1)*4), (uint64_t)(uint32_t)R(2));
    goto L_1a8d19a;
L_1a8d19a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1a8d19d;
L_1a8d19d:
    R(3) = LDS64((R(4)+0x10ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = LDS64((R(4)+0x18ull));
    R(6) = LDS64((R(4)+0x20ull));
    R(7) = LDS64((R(4)+0x28ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; return;
}

void F_1a8d1c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1a8d1c0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x_MULSS(&x1_, XLD((R(1)), 4));
    x_XORPS(&x0_, x0_);
    x_MULSS(&x2_, XLD((R(1)+0x8ull), 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1a8d2aa; }
    goto L_1a8d1db;
L_1a8d1db:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1a8d2aa; }
    goto L_1a8d1e4;
L_1a8d1e4:
    R(3) = LD64((R(1)+0x10ull));
    x0_ = XLD((R(3)+0x40ull), 4);
    x_ADDSS(&x0_, XLDS(0x1f6db88ull, 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1a8d2aa; }
    goto L_1a8d1fe;
L_1a8d1fe:
    x0_ = XLD((R(3)+0x44ull), 4);
    x_ADDSS(&x0_, XLDS(0x1f6db88ull, 4));
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1a8d2aa; }
    goto L_1a8d214;
L_1a8d214:
    R(0) = (R(4)+0x50ull);
    R(1) = R(3);
    R(9) = (R(4)+0x48ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a8d22bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1a8af40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = LD64((R(3)+0x50ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(1)+R(2)*4+0x2ull)), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a8d245; }
    goto L_1a8d238;
L_1a8d238:
    x0_ = XLDS((R(4)+0x50ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS((R(4)+0x48ull), 4)).f[0]);
    goto L_1a8d258;
L_1a8d245:
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x0_, XLDS((R(4)+0x50ull), 4));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    goto L_1a8d258;
L_1a8d258:
    R(2) = (uint32_t)((R(0)*2+0x1ull));
    if (CC_A(&F)) { goto L_1a8d264; }
    goto L_1a8d261;
L_1a8d261:
    R(2) = (uint32_t)((R(0)+R(0)));
    goto L_1a8d264;
L_1a8d264:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = LD64((R(3)+0x50ull));
    if (CC_E(&F)) { goto L_1a8d290; }
    goto L_1a8d276;
L_1a8d276:
    R(8) = (uint32_t)(LD8((R(0)+R(1)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x7full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_1a8d290:
    R(8) = (uint32_t)(LD8((R(0)+R(1)*4+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x7full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_1a8d2aa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1a8d2c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1a8d2c0:
    R(0) = (uint32_t)(LD16((R(1)+0x5cull)));
    ST16((R(2)), (uint64_t)(uint16_t)R(0));
    R(0) = R(2);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a8d2d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1a8d2d0:
    R(0) = (uint32_t)(LD32((R(1)+0x60ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1a8d2e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r9_ = c->r[9]; XMM x2_ = c->x[2], x3_ = c->x[3];
L_1a8d2e0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0x68ull);
    R(3) = R(1);
    R(9) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a8d2fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->x[2] = x2_; c->x[3] = x3_; F_1a8af40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLDS((R(4)+0x68ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x2_ = XLDS((R(4)+0x30ull), 4);
    R(1) = R(3);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->x[2] = x2_; c->x[3] = x3_; TAIL F_1a8d320(c); return;
}

void F_1a8d320(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1a8d320:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(1)+0x50ull));
    x5_ = x3_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(4)+0x10ull), x6_, 16);
    x6_ = x2_;
    { uint64_t a_ = LD8((R(8)+R(9)*4+0x2ull)), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a8d3cf; }
    goto L_1a8d342;
L_1a8d342:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(9)*4))));
    R(9) = (uint32_t)(LD32((R(1)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    R(0) = (uint32_t)((R(9)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(0)*4))));
    x_CVTDQ2PS(&x3_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    if (CC_BE(&F)) { goto L_1a8d39e; }
    goto L_1a8d36a;
L_1a8d36a:
    R(0) = (uint32_t)((R(2)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(0)*4))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x0_ = x1_;
    x_SUBSS(&x2_, x1_);
    x_SUBSS(&x0_, x3_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x0_, x2_);
    x6_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_1a8d39e:
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(9)*4))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x0_ = x1_;
    x_SUBSS(&x2_, x1_);
    x_SUBSS(&x0_, x3_);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x0_, x2_);
    x6_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_1a8d3cf:
    R(10) = (uint32_t)(LD32((R(1)+0x3cull)));
    R(0) = (uint32_t)((R(2)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(0)*4))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    x0_ = x6_;
    XSTS((R(4)), x7_, 16);
    x7_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x0_, x5_);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(10)*4))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    x_CVTDQ2PS(&x3_, x3_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x4_ = t_; }
    x_CVTDQ2PS(&x4_, x4_);
    if (CC_AE(&F)) { goto L_1a8d43e; }
    goto L_1a8d409;
L_1a8d409:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(9)*4))));
    x7_ = XLDS((R(4)), 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_SUBSS(&x3_, x1_);
    x_SUBSS(&x4_, x1_);
    x_MULSS(&x3_, x5_);
    x_MULSS(&x4_, x6_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x4_);
    x0_ = x3_;
    x6_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_1a8d43e:
    x1_ = x7_;
    R(0) = (uint32_t)((R(10)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(0)*4))));
    x_SUBSS(&x7_, x6_);
    x6_ = XLDS((R(4)+0x10ull), 16);
    x_SUBSS(&x1_, x5_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    x_SUBSS(&x4_, x2_);
    x_SUBSS(&x3_, x2_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x3_, x7_);
    x7_ = XLDS((R(4)), 16);
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x4_, x3_);
    x0_ = x4_;
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1a8d490(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1a8d490:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(1)+0x3cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = LD64((R(1)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (R(0)+R(2)*4);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_1a8d4a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1a8d4a0:
    R(0) = R(4);
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x10ull), R(3));
    x_XORPS(&x0_, x0_);
    ST64((R(0)+0xffffffffffffffe8ull), R(5));
    R(5) = R(8);
    ST64((R(0)+0xffffffffffffffe0ull), R(6));
    R(6) = R(9);
    ST64((R(0)+0xffffffffffffffd8ull), R(7));
    R(7) = R(2);
    ST64((R(0)+0xffffffffffffffd0ull), R(14));
    R(14) = R(1);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(0x1ull);
    R(0) = LD64((R(14)+0x18ull));
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0x18ull), 4)).f[0]);
    if (CC_A(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(3) = (uint32_t)R(3); }
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0x14ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1a8d4f2; }
    goto L_1a8d4f0;
L_1a8d4f0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ ^ b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_1a8d4f2;
L_1a8d4f2:
    R(12) = (uint32_t)(LDS32((R(4)+0x168ull)));
    R(2) = (R(4)+0x40ull);
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(8) = (R(4)+0x40ull);
    R(0) = (uint32_t)(0x2ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(2) = (R(2)+R(0)*4);
    STS64((R(4)+0x140ull), R(2));
    R(0) = (R(4)+0x40ull);
    R(0) = (R(0)+R(1)*4);
    STS64((R(4)+0x20ull), R(2));
    R(1) = LD64((R(14)+0x10ull));
    R(9) = R(0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x158ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a8d543ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1985430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = LDS64((R(4)+0x160ull));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8d5ad; }
    goto L_1a8d558;
L_1a8d558:
    R(1) = LD64((R(14)+0x10ull));
    R(2) = (R(10)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(8) = (uint32_t)(0x8ull);
    if (CC_NE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS64((R(4)+0x38ull), R(8));
    { uint64_t b_ = (uint64_t)(uint8_t)R(3), r_ = (0 - b_) & 0xFFull; FL(F_SUB, 8, 0, b_, r_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(r_);
    }
    STS64((R(4)+0x30ull), R(2));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t ci_ = CF(&F), a_ = R(0), b_ = R(0), r_ = (a_ - b_ - ci_) & ~0ull;
    F.fcin = ci_; FL(F_SBB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x140ull));
    R(0) = (uint32_t)(LD32((R(0))));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x158ull));
    R(9) = (uint32_t)(LD32((R(0))));
    R(4) -= 8; STS64(R(4), 0x1a8d5adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1a8da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a8d5ad;
L_1a8d5ad:
    R(10) = (uint32_t)(LDS32((R(4)+0x48ull)));
    R(11) = (uint32_t)(LDS32((R(4)+0x44ull)));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8d5c7; }
    goto L_1a8d5bc;
L_1a8d5bc:
    ST32((R(6)), (uint64_t)(uint32_t)R(15));
    ST32((R(6)+0x4ull), (uint64_t)(uint32_t)R(11));
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(10));
    goto L_1a8d5c7;
L_1a8d5c7:
    { uint64_t a_ = LDS8((R(4)+0x178ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8d88e; }
    goto L_1a8d5d5;
L_1a8d5d5:
    { uint64_t a_ = LDS8((R(4)+0x170ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8d67f; }
    goto L_1a8d5e3;
L_1a8d5e3:
    R(15) = LD64((R(14)+0x10ull));
    R(3) = (R(5)+0x8ull);
    R(5) = (uint32_t)(0x3ull);
    R(6) = (R(4)+0x40ull);
    goto L_1a8d600;
L_1a8d600:
    R(8) = (uint32_t)(LD32((R(6))));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_XORPS(&x0_, x0_);
    rt_div_ip = 0x1a8d60bull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_div32(c, LD32((R(15)+0x3cull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; 
    x_XORPS(&x1_, x1_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(15)+0x50ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (R(4)+0x5cull);
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(0)+R(8)*4))));
    R(8) = R(7);
    x1_.f[0] = (float)((int64_t)(int64_t)R(9));
    R(9) = (R(4)+0x50ull);
    XSTS((R(4)+0x50ull), x0_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    R(1) = R(14);
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0x58ull), x1_, 4);
    XSTS((R(4)+0x54ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a8d658ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1a8e040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (R(3)+0xcull);
    R(1) = R(0);
    R(6) = (R(6)+0x4ull);
    R(0) = (uint32_t)(LD32((R(0))));
    ST32((R(3)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(3)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(3)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a8d678ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a8d600; }
    goto L_1a8d67a;
L_1a8d67a:
    goto L_1a8d9f8;
L_1a8d67f:
    XSTS((R(4)+0xf0ull), x6_, 16);
    R(11) = (R(5)+0x8ull);
    XSTS((R(4)+0xe0ull), x7_, 16);
    R(3) = (R(4)+0x40ull);
    XSTS((R(4)+0xd0ull), x8_, 16);
    R(5) = (uint32_t)(0x3ull);
    XSTS((R(4)+0xc0ull), x9_, 16);
    XSTS((R(4)+0xb0ull), x10_, 16);
    XSTS((R(4)+0xa0ull), x11_, 16);
    XSTS((R(4)+0x90ull), x12_, 16);
    XSTS((R(4)+0x80ull), x13_, 16);
    x13_ = XLDS(0x1f6dca8ull, 4);
    XSTS((R(4)+0x70ull), x14_, 16);
    x14_ = XLDS(0x1f6da9cull, 4);
    goto L_1a8d6f0;
L_1a8d6f0:
    x6_ = XLD((R(7)+0xcull), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = LD64((R(14)+0x10ull));
    x_XORPS(&x11_, x11_);
    x4_ = XLD((R(7)+0x4ull), 4);
    x_XORPS(&x12_, x12_);
    x9_ = XLD((R(7)), 4);
    x8_ = x6_;
    x7_ = XLD((R(7)+0x8ull), 4);
    x0_ = x9_;
    R(9) = (uint32_t)(LD32((R(3))));
    x1_ = x7_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_MULSS(&x8_, x6_);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    rt_div_ip = 0x1a8d72cull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_div32(c, LD32((R(10)+0x3cull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; 
    x_SUBSS(&x8_, x14_);
    x5_ = x4_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x3_ = x4_;
    R(0) = LD64((R(10)+0x50ull));
    x2_ = x7_;
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x11_.f[0] = (float)((int64_t)(int64_t)R(1));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(0)+R(9)*4))));
    R(0) = LD64((R(14)+0x18ull));
    x12_.f[0] = (float)((int64_t)(int64_t)R(8));
    x_MULSS(&x11_, XLD((R(0)+0x14ull), 4));
    x_MULSS(&x12_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x11_, x13_);
    x_MULSS(&x12_, x13_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x12_);
    x_MULSS(&x3_, x12_);
    x_MULSS(&x2_, x11_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x10_ = t_; }
    x_CVTDQ2PS(&x10_, x10_);
    x_MULSS(&x10_, XLD((R(0)+0x10ull), 4));
    x_MULSS(&x10_, x13_);
    x_MULSS(&x5_, x10_);
    x_ADDSS(&x5_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x3_, x0_);
    x0_ = x8_;
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x0_, x11_);
    x1_ = x9_;
    x_MULSS(&x3_, x6_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x7_, x5_);
    x0_ = x9_;
    x_MULSS(&x9_, x10_);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x3_, x1_);
    x1_ = x4_;
    x_MULSS(&x4_, x11_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x5_);
    x0_ = x8_;
    x_MULSS(&x8_, x12_);
    x_SUBSS(&x9_, x4_);
    XST((R(11)+0xfffffffffffffff8ull), x3_, 4);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x9_, x6_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x9_, x8_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x9_, x7_);
    XST((R(11)+0xfffffffffffffffcull), x2_, 4);
    XST((R(11)), x9_, 4);
    { uint64_t a_ = R(11), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a8d837ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a8d6f0; }
    goto L_1a8d83d;
L_1a8d83d:
    x14_ = XLDS((R(4)+0x70ull), 16);
    x13_ = XLDS((R(4)+0x80ull), 16);
    x12_ = XLDS((R(4)+0x90ull), 16);
    x11_ = XLDS((R(4)+0xa0ull), 16);
    x10_ = XLDS((R(4)+0xb0ull), 16);
    x9_ = XLDS((R(4)+0xc0ull), 16);
    x8_ = XLDS((R(4)+0xd0ull), 16);
    x7_ = XLDS((R(4)+0xe0ull), 16);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    goto L_1a8d9f8;
L_1a8d88e:
    R(0) = (R(4)+0x50ull);
    { uint64_t a_ = LDS8((R(4)+0x170ull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8d8c0; }
    goto L_1a8d89d;
L_1a8d89d:
    x0_ = XLD((R(7)+0x10ull), 4);
    x1_ = XLD((R(7)+0x14ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(7)+0x18ull), 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    goto L_1a8d8ca;
L_1a8d8c0:
    STS64((R(4)+0x50ull), R(13));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(13));
    goto L_1a8d8ca;
L_1a8d8ca:
    x3_ = XLD((R(0)), 4);
    x_XORPS(&x2_, x2_);
    x4_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x0_, x0_);
    x5_ = XLD((R(0)+0x8ull), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = LD64((R(14)+0x10ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    rt_div_ip = 0x1a8d8e7ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_div32(c, LD32((R(9)+0x3cull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(9)+0x50ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_.f[0] = (float)((int64_t)(int64_t)R(1));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(0)+R(15)*4))));
    R(0) = LD64((R(14)+0x18ull));
    x0_.f[0] = (float)((int64_t)(int64_t)R(8));
    x_MULSS(&x2_, XLD((R(0)+0x14ull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x18ull), 4));
    x_ADDSS(&x2_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_ADDSS(&x0_, x5_);
    x_MULSS(&x1_, XLD((R(0)+0x10ull), 4));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    XST((R(5)), x2_, 4);
    x_XORPS(&x2_, x2_);
    XST((R(5)+0x8ull), x0_, 4);
    x_ADDSS(&x1_, x4_);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x4ull), x1_, 4);
    R(9) = LD64((R(14)+0x10ull));
    rt_div_ip = 0x1a8d947ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_div32(c, LD32((R(9)+0x3cull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(9)+0x50ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_.f[0] = (float)((int64_t)(int64_t)R(1));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(0)+R(11)*4))));
    R(0) = LD64((R(14)+0x18ull));
    x0_.f[0] = (float)((int64_t)(int64_t)R(8));
    x_MULSS(&x2_, XLD((R(0)+0x14ull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x18ull), 4));
    x_ADDSS(&x2_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_ADDSS(&x0_, x5_);
    x_MULSS(&x1_, XLD((R(0)+0x10ull), 4));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    XST((R(5)+0xcull), x2_, 4);
    x_XORPS(&x2_, x2_);
    x_ADDSS(&x1_, x4_);
    XST((R(5)+0x10ull), x1_, 4);
    XST((R(5)+0x14ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    R(9) = LD64((R(14)+0x10ull));
    rt_div_ip = 0x1a8d9a7ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_div32(c, LD32((R(9)+0x3cull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(9)+0x50ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x2_.f[0] = (float)((int64_t)(int64_t)R(1));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(0)+R(10)*4))));
    R(0) = LD64((R(14)+0x18ull));
    x0_.f[0] = (float)((int64_t)(int64_t)R(8));
    x_MULSS(&x2_, XLD((R(0)+0x14ull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x18ull), 4));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_ADDSS(&x2_, x3_);
    x_CVTDQ2PS(&x1_, x1_);
    x_ADDSS(&x0_, x5_);
    x_MULSS(&x1_, XLD((R(0)+0x10ull), 4));
    XST((R(5)+0x18ull), x2_, 4);
    x_ADDSS(&x1_, x4_);
    XST((R(5)+0x1cull), x1_, 4);
    XST((R(5)+0x20ull), x0_, 4);
    goto L_1a8d9f8;
L_1a8d9f8:
    R(8) = LD64((R(14)+0x10ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(12));
    R(15) = LDS64((R(4)+0x100ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    R(14) = LDS64((R(4)+0x108ull));
    R(7) = LDS64((R(4)+0x110ull));
    R(6) = LDS64((R(4)+0x118ull));
    R(5) = LDS64((R(4)+0x120ull));
    R(3) = LDS64((R(4)+0x148ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8da47; }
    goto L_1a8da36;
L_1a8da36:
    R(0) = LD64((R(8)+0x50ull));
    R(1) = R(12);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = (uint32_t)(LD8((R(0)+R(1)*4+0x2ull)));
    goto L_1a8da56;
L_1a8da47:
    R(1) = LD64((R(8)+0x50ull));
    R(2) = R(12);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(2) = (uint32_t)(LD8((R(1)+R(2)*4+0x3ull)));
    goto L_1a8da56;
L_1a8da56:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x7full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1a8da70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1a8da70:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    R(0) = LD64((R(1)+0x50ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = LDS64((R(4)+0x48ull));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(10) = R(1);
    { uint64_t a_ = LD8((R(0)+R(9)*4+0x2ull)), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(11));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    if (CC_B(&F)) { goto L_1a8db56; }
    goto L_1a8da99;
L_1a8da99:
    R(8) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0x40ull));
    ST32((R(8)), 0xffffffffull);
    if (CC_E(&F)) { goto L_1a8db06; }
    goto L_1a8daae;
L_1a8daae:
    R(1) = (uint32_t)((R(2)+0x1ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST32((R(3)), 0xffffffffull);
    rt_div_ip = 0x1a8dabeull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_div32(c, LD32((R(10)+0x3cull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8dacd; }
    goto L_1a8dac6;
L_1a8dac6:
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    goto L_1a8dacd;
L_1a8dacd:
    R(8) = (uint32_t)(LD32((R(10)+0x3cull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    rt_div_ip = 0x1a8dad6ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8dc16; }
    goto L_1a8daea;
L_1a8daea:
    R(0) = LD64((R(10)+0x50ull));
    R(2) = (uint32_t)((R(8)+R(9)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD8((R(0)+R(2)*4+0x2ull)), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    R(0) = (uint32_t)((R(8)+R(2)*2));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_1a8db06:
    R(1) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST32((R(3)), 0xffffffffull);
    R(1) = (uint32_t)(LD32((R(10)+0x3cull)));
    rt_div_ip = 0x1a8db1aull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint32_t)((R(1)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8db2a; }
    goto L_1a8db23;
L_1a8db23:
    R(0) = (uint32_t)((R(11)+0x1ull));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    goto L_1a8db2a;
L_1a8db2a:
    R(1) = (uint32_t)(LD32((R(10)+0x3cull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a8dc16; }
    goto L_1a8db3a;
L_1a8db3a:
    R(0) = LD64((R(10)+0x50ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD8((R(0)+R(9)*4+0x2ull)), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_B(&F));
    R(0) = (uint32_t)((R(8)+R(9)*2));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_1a8db56:
    STS64((R(4)+0x10ull), R(7));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(7) = LDS64((R(4)+0x38ull));
    R(0) = LDS64((R(4)+0x40ull));
    ST32((R(7)), 0xffffffffull);
    if (CC_E(&F)) { goto L_1a8dbbd; }
    goto L_1a8db6f;
L_1a8db6f:
    R(1) = (uint32_t)((R(2)+0x1ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    ST32((R(3)), 0xffffffffull);
    R(2) = (uint32_t)(LD32((R(10)+0x3cull)));
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a8dba3; }
    goto L_1a8db86;
L_1a8db86:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(10)+0x50ull));
    { uint64_t a_ = LD8((R(1)+R(2)*4+0x2ull)), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_B(&F));
    R(1) = (uint32_t)((R(8)+R(2)*2));
    ST32((R(7)), (uint64_t)(uint32_t)R(1));
    goto L_1a8dba3;
L_1a8dba3:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    rt_div_ip = 0x1a8dba8ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_div32(c, LD32((R(10)+0x3cull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8dc11; }
    goto L_1a8dbb0;
L_1a8dbb0:
    R(7) = LDS64((R(4)+0x10ull));
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_1a8dbbd:
    R(1) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST32((R(3)), 0xffffffffull);
    R(8) = (uint32_t)(LD32((R(10)+0x3cull)));
    R(1) = (uint32_t)(LD32((R(10)+0x38ull)));
    rt_div_ip = 0x1a8dbd5ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8dbf9; }
    goto L_1a8dbdf;
L_1a8dbdf:
    R(0) = LD64((R(10)+0x50ull));
    R(2) = (uint32_t)((R(8)+R(9)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD8((R(0)+R(2)*4+0x2ull)), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    R(0) = (uint32_t)((R(8)+R(2)*2));
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    goto L_1a8dbf9;
L_1a8dbf9:
    R(1) = (uint32_t)(LD32((R(10)+0x3cull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    rt_div_ip = 0x1a8dc02ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint32_t)((R(1)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8dc11; }
    goto L_1a8dc0b;
L_1a8dc0b:
    R(0) = (uint32_t)((R(11)+0x1ull));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    goto L_1a8dc11;
L_1a8dc11:
    R(7) = LDS64((R(4)+0x10ull));
    goto L_1a8dc16;
L_1a8dc16:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1a8dc20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1a8dc20:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(8) = R(1);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8dc41; }
    goto L_1a8dc2c;
L_1a8dc2c:
    R(0) = LD64((R(1)+0x50ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = (uint32_t)(LD8((R(0)+R(2)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_1a8dc41:
    R(0) = LD64((R(8)+0x50ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = (uint32_t)(LD8((R(0)+R(1)*4+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1a8dc60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1a8dc60:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(4) -= 8; STS64(R(4), 0x1a8dc6eull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; F_1a8dc80(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1a8dc80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_1a8dc80:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    R(6) = LD64((R(1)+0x50ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(9)) & 0xFFull);
    { uint64_t a_ = LD8((R(6)+R(10)*4+0x2ull)), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a8dcdc; }
    goto L_1a8dcab;
L_1a8dcab:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a8dcc4; }
    goto L_1a8dcb1;
L_1a8dcb1:
    R(0) = (uint32_t)(LD32((R(1)+0x3cull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(11) = (uint32_t)((R(0)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((R(0)+R(10)));
    goto L_1a8dd01;
L_1a8dcc4:
    R(8) = (uint32_t)(LD32((R(1)+0x3cull)));
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((R(0)+R(10)));
    goto L_1a8dd01;
L_1a8dcdc:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a8dcf2; }
    goto L_1a8dce2;
L_1a8dce2:
    R(11) = (uint32_t)(LD32((R(1)+0x3cull)));
    R(8) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_1a8dd01;
L_1a8dcf2:
    R(8) = (uint32_t)(LD32((R(1)+0x3cull)));
    R(11) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((R(8)+0x1ull));
    goto L_1a8dd01;
L_1a8dd01:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(2)+0x4ull), 0xbf800000ull);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(6)+R(0)*4))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(6)+R(0)*4))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(10) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(6)+R(0)*4))));
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = LD8((R(6)+R(0)*4+0x2ull)), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a8dd72; }
    goto L_1a8dd2b;
L_1a8dd2b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8dd50; }
    goto L_1a8dd30;
L_1a8dd30:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, XLDS(0x1f6e1d0ull, 4));
    XST((R(2)), x0_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    goto L_1a8ddb7;
L_1a8dd50:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, XLDS(0x1f6e1d0ull, 4));
    XST((R(2)), x0_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x0_ = t_; }
    goto L_1a8ddb7;
L_1a8dd72:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8dd98; }
    goto L_1a8dd77;
L_1a8dd77:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, XLDS(0x1f6e1d0ull, 4));
    XST((R(2)), x0_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    goto L_1a8ddb7;
L_1a8dd98:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, XLDS(0x1f6e1d0ull, 4));
    XST((R(2)), x0_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x0_ = t_; }
    goto L_1a8ddb7;
L_1a8ddb7:
    R(3) = LDS64((R(4)+0x8ull));
    R(0) = R(2);
    R(6) = LDS64((R(4)+0x10ull));
    R(7) = LDS64((R(4)+0x18ull));
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, XLDS(0x1f6e1d0ull, 4));
    XST((R(2)+0x8ull), x0_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_1a8dde0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1a8dde0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    R(6) = (uint32_t)(LD32((R(1)+0x3cull)));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (uint32_t)(LD32((R(1)+0x38ull)));
    R(7) = R(1);
    R(3) = LDS64((R(4)+0x28ull));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8de32; }
    goto L_1a8de0d;
L_1a8de0d:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((R(10)+0x1ull));
    R(0) = (uint32_t)((R(10)+R(0)*2));
    R(10) = (uint32_t)(0x1ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_1a8de32;
L_1a8de32:
    R(0) = (uint32_t)((R(6)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8deca; }
    goto L_1a8de3e;
L_1a8de3e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8de79; }
    goto L_1a8de43;
L_1a8de43:
    R(0) = LD64((R(1)+0x50ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD8((R(0)+R(2)*4+0x2ull)), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8de79; }
    goto L_1a8de53;
L_1a8de53:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((R(2)*2+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(2));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(9));
    goto L_1a8de79;
L_1a8de79:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (uint32_t)((R(11)+R(11)*2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    ST32((R(3)+R(0)*8), (uint64_t)(uint32_t)R(2));
    ST32((R(3)+R(0)*8+0x4ull), (uint64_t)(uint32_t)R(11));
    ST32((R(3)+R(0)*8+0x8ull), (uint64_t)(uint32_t)R(8));
    ST32((R(3)+R(0)*8+0xcull), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)((R(5)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8deca; }
    goto L_1a8dea0;
L_1a8dea0:
    R(0) = LD64((R(7)+0x50ull));
    { uint64_t a_ = LD8((R(0)+R(11)*4+0x2ull)), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a8deca; }
    goto L_1a8deac;
L_1a8deac:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((R(2)+0x1ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(11));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(8));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(9));
    goto L_1a8deca;
L_1a8deca:
    R(2) = (uint32_t)((R(5)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8def5; }
    goto L_1a8ded2;
L_1a8ded2:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((R(11)+0x1ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (uint32_t)((R(11)+R(0)*2));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(11));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(8));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(9));
    goto L_1a8def5;
L_1a8def5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8df9f; }
    goto L_1a8defe;
L_1a8defe:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8df38; }
    goto L_1a8df03;
L_1a8df03:
    R(0) = LD64((R(7)+0x50ull));
    R(2) = (uint32_t)((R(11)+0xffffffffffffffffull));
    { uint64_t a_ = LD8((R(0)+R(2)*4+0x2ull)), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8df38; }
    goto L_1a8df12;
L_1a8df12:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((R(2)*2+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(9)+0xffffffffffffffffull));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(2));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(8));
    goto L_1a8df38;
L_1a8df38:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)((R(11)+0xffffffffffffffffull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (uint32_t)((R(1)+R(1)*2));
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(8));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8df9f; }
    goto L_1a8df61;
L_1a8df61:
    R(0) = LD64((R(7)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD8((R(0)+R(11)*4+0x2ull)), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a8df9f; }
    goto L_1a8df73;
L_1a8df73:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)((R(11)*2+0x1ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((R(8)+0xffffffffffffffffull));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(11));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(9));
    goto L_1a8dfa2;
L_1a8df9f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_1a8dfa2;
L_1a8dfa2:
    R(3) = LDS64((R(4)+0x8ull));
    R(5) = LDS64((R(4)+0x10ull));
    R(6) = LDS64((R(4)+0x18ull));
    R(7) = LDS64((R(4)+0x20ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1a8dfc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11];
L_1a8dfc0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(1);
    R(0) = (R(4)+0x30ull);
    R(1) = LD64((R(1)+0x10ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a8dfe8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_1a8dde0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8e01f; }
    goto L_1a8dff0;
L_1a8dff0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)(LD32((R(4)+R(2)*8+0x3cull)));
    R(9) = (uint32_t)(LD32((R(4)+R(2)*8+0x38ull)));
    R(8) = (uint32_t)(LD32((R(4)+R(2)*8+0x34ull)));
    R(2) = (uint32_t)(LD32((R(4)+R(2)*8+0x30ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1a8e013ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_1a8cd70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8e022; }
    goto L_1a8e018;
L_1a8e018:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; rt_loop_tick(c, 0x1a8e01dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  } goto L_1a8dff0; }
    goto L_1a8e01f;
L_1a8e01f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1a8e022;
L_1a8e022:
    R(11) = (R(4)+0xb0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; return;
}

void F_1a8e040(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1a8e040:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x18ull));
    x0_ = XLDS(0x1f6dca8ull, 4);
    x3_ = XLD((R(8)+0x4ull), 4);
    XSTS((R(4)+0x60ull), x6_, 16);
    x4_ = x3_;
    x6_ = XLD((R(8)+0xcull), 4);
    XSTS((R(4)+0x50ull), x7_, 16);
    x7_ = XLD((R(8)+0x8ull), 4);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x1_ = x7_;
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x8_ = x6_;
    x9_ = XLD((R(0)+0x10ull), 4);
    x2_ = x7_;
    x_MULSS(&x9_, XLD((R(9)+0x4ull), 4));
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(8)), 4);
    x_MULSS(&x9_, x0_);
    x5_ = x10_;
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(0)+0x14ull), 4);
    x_MULSS(&x11_, XLD((R(9)), 4));
    XSTS((R(4)), x12_, 16);
    x12_ = XLD((R(0)+0x18ull), 4);
    R(0) = R(2);
    x_MULSS(&x12_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x11_, x0_);
    x_MULSS(&x12_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x8_, x6_);
    x_MULSS(&x4_, x12_);
    x_SUBSS(&x8_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x1_, x12_);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x5_, x11_);
    x_ADDSS(&x5_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x4_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x5_, x1_);
    x1_ = x10_;
    x_MULSS(&x4_, x6_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x7_, x5_);
    x0_ = x10_;
    x_MULSS(&x10_, x9_);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x4_, x1_);
    x1_ = x3_;
    x_MULSS(&x3_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x_SUBSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x4_, XLD((R(8)+0x10ull), 4));
    x_SUBSS(&x10_, x3_);
    x_MULSS(&x8_, x12_);
    x12_ = XLDS((R(4)), 16);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x10_, x6_);
    x6_ = XLDS((R(4)+0x60ull), 16);
    x_MULSS(&x0_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x_ADDSS(&x10_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_ADDSS(&x2_, x0_);
    XST((R(2)), x4_, 4);
    x_ADDSS(&x10_, x7_);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x10_, XLD((R(8)+0x18ull), 4));
    x_ADDSS(&x2_, XLD((R(8)+0x14ull), 4));
    XST((R(2)+0x8ull), x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    XST((R(2)+0x4ull), x2_, 4);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1a8e1d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a8e1d0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffed8ull);
    { uint64_t a_ = R(4), b_ = 0x1f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6e1d0ull, 4);
    R(14) = R(2);
    R(13) = LD64((R(1)+0x10ull));
    R(15) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    x10_ = XLD((R(2)+0x4ull), 4);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    x11_ = XLD((R(2)+0x30ull), 4);
    x7_ = x11_;
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    x12_ = XLD((R(2)+0x34ull), 4);
    x_MULSS(&x7_, x0_);
    x8_ = x12_;
    x_MULSS(&x8_, x0_);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    x13_ = XLD((R(2)+0x38ull), 4);
    x9_ = x13_;
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    x14_ = XLD((R(2)), 4);
    x1_ = x8_;
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x3_ = x14_;
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x2_ = x8_;
    x_MULSS(&x2_, XLD((R(2)+0x14ull), 4));
    x15_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x9_, x0_);
    x11_ = x15_;
    x_MULSS(&x3_, x7_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x12_ = x15_;
    x_MULSS(&x11_, x7_);
    x4_ = x9_;
    x_MULSS(&x4_, XLD((R(2)+0x18ull), 4));
    x5_ = x9_;
    x_MULSS(&x5_, XLD((R(2)+0x1cull), 4));
    x6_ = x9_;
    x_MULSS(&x6_, XLD((R(2)+0x20ull), 4));
    XST((R(5)+0x140ull), x3_, 4);
    x3_ = x10_;
    XST((R(5)+0x148ull), x11_, 4);
    x11_ = XLD((R(5)+0x140ull), 4);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x3_, x7_);
    XST((R(5)+0x130ull), x8_, 4);
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(5)+0x148ull), 4);
    x_ADDSS(&x1_, x2_);
    x0_ = x11_;
    x_ADDSS(&x0_, x4_);
    x2_ = x8_;
    x_MULSS(&x2_, XLD((R(2)+0x14ull), 4));
    x4_ = x13_;
    x_MULSS(&x4_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x1_, x6_);
    x11_ = x14_;
    x_ADDSS(&x0_, XLD((R(2)+0x24ull), 4));
    x5_ = x13_;
    x_MULSS(&x11_, x7_);
    x_ADDSS(&x3_, XLD((R(2)+0x28ull), 4));
    x_ADDSS(&x1_, XLD((R(2)+0x2cull), 4));
    x_MULSS(&x5_, XLD((R(2)+0x1cull), 4));
    x6_ = x13_;
    x_MULSS(&x6_, XLD((R(2)+0x20ull), 4));
    XST((R(5)+0x148ull), x1_, 4);
    XST((R(5)+0xffffffffffffffc8ull), x1_, 4);
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    XST((R(5)+0x140ull), x0_, 4);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    XST((R(5)+0xffffffffffffffc4ull), x3_, 4);
    x3_ = x10_;
    x_MULSS(&x3_, x7_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x12_, x7_);
    x_ADDSS(&x3_, x1_);
    x8_ = x15_;
    x_MULSS(&x8_, x7_);
    x_ADDSS(&x11_, x4_);
    x0_ = x12_;
    x12_ = XLD((R(2)+0x34ull), 4);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x3_, x5_);
    x1_ = x12_;
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x2_ = x12_;
    x_MULSS(&x2_, XLD((R(2)+0x14ull), 4));
    x4_ = x9_;
    x_ADDSS(&x11_, XLD((R(2)+0x24ull), 4));
    x_ADDSS(&x3_, XLD((R(2)+0x28ull), 4));
    x_MULSS(&x4_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x0_, x6_);
    x5_ = x9_;
    x6_ = x9_;
    x_MULSS(&x5_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x0_, XLD((R(2)+0x2cull), 4));
    x_MULSS(&x6_, XLD((R(2)+0x20ull), 4));
    XSTS((R(4)+0x78ull), x11_, 4);
    XST((R(5)+0xffffffffffffffccull), x11_, 4);
    x11_ = x14_;
    XST((R(5)+0xffffffffffffffd0ull), x3_, 4);
    x3_ = x10_;
    XSTS((R(4)+0x50ull), x0_, 4);
    XST((R(5)+0xffffffffffffffd4ull), x0_, 4);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x_MULSS(&x11_, x7_);
    x_MULSS(&x3_, x7_);
    x_ADDSS(&x11_, x0_);
    x0_ = x8_;
    x_ADDSS(&x0_, x2_);
    x8_ = x14_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x8_, x7_);
    x1_ = x12_;
    x2_ = x12_;
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x_ADDSS(&x11_, x4_);
    x_MULSS(&x2_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x0_, x6_);
    x_ADDSS(&x3_, x5_);
    x4_ = x13_;
    x_ADDSS(&x11_, XLD((R(2)+0x24ull), 4));
    x_MULSS(&x4_, XLD((R(2)+0x18ull), 4));
    x5_ = x13_;
    x_ADDSS(&x0_, XLD((R(2)+0x2cull), 4));
    x_ADDSS(&x3_, XLD((R(2)+0x28ull), 4));
    x_MULSS(&x5_, XLD((R(2)+0x1cull), 4));
    x6_ = x13_;
    x_MULSS(&x6_, XLD((R(2)+0x20ull), 4));
    XSTS((R(4)+0x7cull), x11_, 4);
    XST((R(5)+0xffffffffffffffd8ull), x11_, 4);
    x11_ = x15_;
    XST((R(5)+0xffffffffffffffdcull), x3_, 4);
    x3_ = x10_;
    x_MULSS(&x3_, x7_);
    x_MULSS(&x11_, x7_);
    XSTS((R(4)+0x54ull), x0_, 4);
    x_ADDSS(&x3_, x1_);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 4);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x11_, x2_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x11_, x6_);
    x_ADDSS(&x3_, XLD((R(2)+0x28ull), 4));
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x11_, XLD((R(2)+0x2cull), 4));
    XST((R(5)+0xffffffffffffffe8ull), x3_, 4);
    x_ADDSS(&x8_, XLD((R(2)+0x24ull), 4));
    XST((R(5)+0xffffffffffffff84ull), x11_, 4);
    XST((R(5)+0xffffffffffffff80ull), x8_, 4);
    XST((R(5)+0xffffffffffffffe4ull), x8_, 4);
    x8_ = XLD((R(5)+0x130ull), 4);
    x6_ = x9_;
    x_MULSS(&x6_, XLD((R(2)+0x20ull), 4));
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x2_ = x8_;
    x_MULSS(&x2_, XLD((R(2)+0x14ull), 4));
    x8_ = x15_;
    x4_ = x9_;
    XST((R(5)+0xffffffffffffffecull), x11_, 4);
    x11_ = XLD((R(2)+0x30ull), 4);
    x5_ = x9_;
    x_MULSS(&x4_, XLD((R(2)+0x18ull), 4));
    x7_ = x14_;
    x_MULSS(&x5_, XLD((R(2)+0x1cull), 4));
    x3_ = x10_;
    x_MULSS(&x7_, x11_);
    x_MULSS(&x3_, x11_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x8_, x11_);
    x_ADDSS(&x3_, x1_);
    x0_ = x8_;
    x8_ = XLD((R(5)+0x130ull), 4);
    x_ADDSS(&x0_, x2_);
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x_ADDSS(&x7_, x4_);
    x_ADDSS(&x3_, x5_);
    x2_ = x10_;
    x_MULSS(&x2_, x11_);
    x4_ = x13_;
    x_MULSS(&x4_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x0_, x6_);
    x_ADDSS(&x7_, XLD((R(2)+0x24ull), 4));
    x_ADDSS(&x3_, XLD((R(2)+0x28ull), 4));
    x_ADDSS(&x2_, x1_);
    x6_ = x14_;
    x_ADDSS(&x0_, XLD((R(2)+0x2cull), 4));
    x_MULSS(&x6_, x11_);
    x5_ = x13_;
    x_MULSS(&x5_, XLD((R(2)+0x20ull), 4));
    x1_ = x12_;
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x_ADDSS(&x2_, x4_);
    XST((R(5)+0xffffffffffffff88ull), x7_, 4);
    x4_ = x9_;
    x_MULSS(&x4_, XLD((R(2)+0x18ull), 4));
    XST((R(5)+0xfffffffffffffff0ull), x7_, 4);
    x7_ = x15_;
    x_ADDSS(&x2_, XLD((R(2)+0x28ull), 4));
    XSTS((R(4)+0x58ull), x0_, 4);
    XST((R(5)+0xfffffffffffffff8ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x_MULSS(&x8_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x7_, x11_);
    XST((R(5)+0xfffffffffffffff4ull), x3_, 4);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x3_ = x13_;
    x_MULSS(&x3_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x7_, x8_);
    XST((R(5)), x2_, 4);
    x2_ = x12_;
    x_MULSS(&x2_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x7_, x5_);
    x5_ = x9_;
    x_MULSS(&x5_, XLD((R(2)+0x1cull), 4));
    x_MULSS(&x9_, XLD((R(2)+0x20ull), 4));
    x_ADDSS(&x6_, XLD((R(2)+0x24ull), 4));
    x_ADDSS(&x7_, XLD((R(2)+0x2cull), 4));
    XST((R(5)+0xffffffffffffff8cull), x6_, 4);
    XST((R(5)+0xfffffffffffffffcull), x6_, 4);
    x6_ = x14_;
    x_MULSS(&x6_, x11_);
    XST((R(5)+0xffffffffffffff90ull), x7_, 4);
    XST((R(5)+0x4ull), x7_, 4);
    x3_ = x10_;
    x_MULSS(&x14_, x11_);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (R(5)+0xffffffffffffffc8ull);
    x_MULSS(&x3_, x11_);
    x_ADDSS(&x6_, x0_);
    ST64((R(5)+0xffffffffffffff98ull), R(7));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x7_ = x15_;
    x_MULSS(&x10_, x11_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x7_, x11_);
    x_MULSS(&x15_, x11_);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x6_, x4_);
    x11_ = XLDS(0x1f6d8a4ull, 4);
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x3_, x5_);
    x1_ = x12_;
    x_MULSS(&x12_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x14_, x0_);
    x_ADDSS(&x6_, XLD((R(2)+0x24ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x_ADDSS(&x7_, x9_);
    x_ADDSS(&x3_, XLD((R(2)+0x28ull), 4));
    x2_ = x13_;
    x_ADDSS(&x15_, x12_);
    x_MULSS(&x2_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x10_, x1_);
    x_ADDSS(&x7_, XLD((R(2)+0x2cull), 4));
    x12_ = XLD((R(1)), 4);
    x_XORPS(&x8_, x8_);
    XST((R(5)+0xcull), x3_, 4);
    x_ADDSS(&x14_, x2_);
    x3_ = x13_;
    XSTS((R(4)+0x60ull), x6_, 4);
    x_MULSS(&x13_, XLD((R(2)+0x20ull), 4));
    x_MULSS(&x3_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x14_, XLD((R(2)+0x24ull), 4));
    x_ADDSS(&x15_, x13_);
    XST((R(5)+0x8ull), x6_, 4);
    x13_ = XLD((R(1)+0x8ull), 4);
    x_ADDSS(&x10_, x3_);
    x6_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x68ull), x7_, 4);
    XST((R(5)+0x10ull), x7_, 4);
    x_ADDSS(&x15_, XLD((R(2)+0x2cull), 4));
    x_ADDSS(&x10_, XLD((R(2)+0x28ull), 4));
    XST((R(5)+0x14ull), x14_, 4);
    XST((R(5)+0x1cull), x15_, 4);
    XST((R(5)+0x18ull), x10_, 4);
    x10_ = XLDS(0x1f6ffe0ull, 4);
    goto L_1a8e7a0;
L_1a8e7a0:
    x7_ = XLD((R(3)+0xfffffffffffffff8ull), 4);
    x3_ = x12_;
    x9_ = XLD((R(3)), 4);
    x1_ = x13_;
    x_MULSS(&x3_, x7_);
    x_MULSS(&x1_, x9_);
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1a8e8ec; }
    goto L_1a8e7c5;
L_1a8e7c5:
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1a8e8ec; }
    goto L_1a8e7cf;
L_1a8e7cf:
    x0_ = XLD((R(13)+0x40ull), 4);
    x_ADDSS(&x0_, x6_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1a8e8ec; }
    goto L_1a8e7e2;
L_1a8e7e2:
    x0_ = XLD((R(13)+0x44ull), 4);
    x_ADDSS(&x0_, x6_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1a8e8ec; }
    goto L_1a8e7f5;
L_1a8e7f5:
    x_MAXSS(&x3_, x8_);
    x2_ = x6_;
    x_MAXSS(&x1_, x8_);
    x0_ = x3_;
    x_ADDSS(&x0_, x6_);
    x_ANDPS(&x0_, x10_);
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x2_, x0_);
    x0_ = x1_;
    x_ADDSS(&x0_, x6_);
    x_ADDSS(&x2_, XLD((R(13)+0x40ull), 4));
    x_ANDPS(&x0_, x10_);
    x_MULSS(&x0_, x11_);
    x_MINSS(&x2_, x3_);
    x3_ = x6_;
    x_SUBSS(&x3_, x0_);
    x_ADDSS(&x3_, XLD((R(13)+0x44ull), 4));
    x_MINSS(&x3_, x1_);
    x1_ = x2_;
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8e86e; }
    goto L_1a8e850;
L_1a8e850:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a8e86e; }
    goto L_1a8e85c;
L_1a8e85c:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a8e86e;
L_1a8e86e:
    x4_ = x3_;
    R(1) = (uint32_t)(CVTT32((double)(x4_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8e89b; }
    goto L_1a8e87d;
L_1a8e87d:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_E(&F)) { goto L_1a8e89b; }
    goto L_1a8e889;
L_1a8e889:
    x_UNPCKLPS(&x4_, x4_);
    R(0) = (uint32_t)(x_MOVMSKPS(x4_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x4_ = t_; }
    x_CVTDQ2PS(&x4_, x4_);
    goto L_1a8e89b;
L_1a8e89b:
    x_SUBSS(&x2_, x1_);
    R(1) = R(13);
    x_MULSS(&x1_, XLD((R(13)+0x48ull), 4));
    x_SUBSS(&x3_, x4_);
    x_ADDSS(&x1_, x4_);
    R(2) = CVTT64((double)(x1_).f[0]);
    R(4) -= 8; STS64(R(4), 0x1a8e8baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8d320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(15)+0x18ull));
    x3_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    x_MULSS(&x0_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_1a8e8ec; }
    goto L_1a8e8d2;
L_1a8e8d2:
    if (CC_B(&F)) { goto L_1a8e8ec; }
    goto L_1a8e8d4;
L_1a8e8d4:
    x2_ = x9_;
    x1_ = x7_;
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1a8e8e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8d1c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8ec20; }
    goto L_1a8e8ec;
L_1a8e8ec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a8e8f5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a8e7a0; }
    goto L_1a8e8fb;
L_1a8e8fb:
    R(2) = (R(5)+0x38ull);
    ST64((R(5)+0x30ull), R(15));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1a8e90bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8b040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(6) = 0x1d3b790ull;
    goto L_1a8e920;
L_1a8e920:
    STS64((R(4)+0x40ull), R(7));
    R(8) = (R(5)+0xffffffffffffffb0ull);
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(7));
    R(2) = (R(5)+0xffffffffffffffa0ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(7));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST8((R(5)+0x130ull), (uint64_t)(uint8_t)R(7));
    R(0) = (uint32_t)(LD8((R(0)+R(6))));
    R(1) = (R(0)+R(0)*2);
    x3_ = XLD((R(5)+R(1)*4+0xffffffffffffffc0ull), 4);
    R(0) = (uint32_t)((R(3)+0x1ull));
    x4_ = XLD((R(5)+R(1)*4+0xffffffffffffffc4ull), 4);
    x5_ = XLD((R(5)+R(1)*4+0xffffffffffffffc8ull), 4);
    R(0) = (uint32_t)(LD8((R(0)+R(6))));
    XST((R(5)+0xffffffffffffffa0ull), x3_, 4);
    XST((R(5)+0xffffffffffffffa4ull), x4_, 4);
    XST((R(5)+0xffffffffffffffa8ull), x5_, 4);
    R(1) = (R(0)+R(0)*2);
    x0_ = XLD((R(5)+R(1)*4+0xffffffffffffffc0ull), 4);
    R(0) = (R(5)+0x38ull);
    x1_ = XLD((R(5)+R(1)*4+0xffffffffffffffc4ull), 4);
    x_SUBSS(&x0_, x3_);
    x2_ = XLD((R(5)+R(1)*4+0xffffffffffffffc8ull), 4);
    x_SUBSS(&x1_, x4_);
    R(1) = LD64((R(5)+0x30ull));
    x_SUBSS(&x2_, x5_);
    STS64((R(4)+0x28ull), R(0));
    x3_ = x6_;
    R(0) = (R(5)+0x130ull);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffb4ull), x1_, 4);
    XST((R(5)+0xffffffffffffffb8ull), x2_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a8e9c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a883e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(5)+0x130ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8ec20; }
    goto L_1a8e9cf;
L_1a8e9cf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x18ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a8e9d5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a8e920; }
    goto L_1a8e9db;
L_1a8e9db:
    R(2) = R(14);
    STS64((R(4)+0x238ull), R(12));
    R(1) = (R(5)+0xffffffffffffffa0ull);
    R(4) -= 8; STS64(R(4), 0x1a8e9efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b97710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    ST32((R(5)+0x130ull), 0xbf000000ull);
    x0_ = XLD((R(14)+0x2cull), 4);
    x_XORPS(&x11_, x11_);
    x2_ = XLD((R(14)+0x28ull), 4);
    x6_ = x4_;
    x_ANDPS(&x6_, XLDS(0x1d3b7b0ull, 16));
    x9_ = x4_;
    x3_ = XLD((R(14)+0x24ull), 4);
    x5_ = x11_;
    x10_ = XLDS((R(4)+0x78ull), 4);
    x7_ = x11_;
    x12_ = XLDS((R(4)+0x50ull), 4);
    x_SUBPS(&x7_, x4_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = x6_;
    x_UNPCKLPS(&x2_, x8_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLDS(0x1f6e9e0ull, 16);
    x_SUBPS(&x5_, x3_);
    x_SHUFPS(&x9_, x4_, 255);
    x_ANDPS(&x7_, x2_);
    x4_ = XLD((R(5)+0x140ull), 4);
    x_ANDNPS(&x2_, x9_);
    x_ORPS(&x7_, x2_);
    STS32((R(4)+0x70ull), 0x40000000ull);
    x_MULPS(&x0_, x5_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 201);
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 210);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x_MULPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x130ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x1_);
    x1_ = x10_;
    x_MULPS(&x2_, x9_);
    x_MULPS(&x9_, x9_);
    x_ADDPS(&x9_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x3_ = x4_;
    x_MAXSS(&x4_, XLDS(0x1f6e28cull, 4));
    x_MULPS(&x9_, x5_);
    x5_ = XLDS(0x1f6e0e4ull, 4);
    x_MULPS(&x0_, x6_);
    x_MINSS(&x3_, x5_);
    x6_ = XLD((R(5)+0x148ull), 4);
    x_MAXSS(&x10_, x4_);
    x4_ = XLDS((R(4)+0x7cull), 4);
    x_SUBPS(&x9_, x2_);
    x2_ = x6_;
    x_MAXSS(&x6_, XLDS(0x1f6e28cull, 4));
    x_MINSS(&x2_, x5_);
    x_MINSS(&x1_, x3_);
    x_ADDPS(&x9_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x9_, x0_);
    x0_ = x12_;
    x_MINSS(&x0_, x2_);
    x2_ = x4_;
    x_MAXSS(&x12_, x6_);
    x6_ = XLDS((R(4)+0x54ull), 4);
    x3_ = x6_;
    x_MINSS(&x2_, x1_);
    x_MAXSS(&x4_, x10_);
    x_MINSS(&x3_, x0_);
    x10_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_MAXSS(&x6_, x12_);
    x12_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x0_ = x10_;
    x13_ = XLDS((R(4)+0x68ull), 4);
    x_MINSS(&x0_, x2_);
    R(2) = (uint32_t)(LD32((R(13)+0x38ull)));
    x_MAXSS(&x10_, x4_);
    x4_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x1_ = x12_;
    x_MINSS(&x1_, x3_);
    x2_ = x4_;
    x_MAXSS(&x12_, x6_);
    x6_ = XLDS((R(4)+0x58ull), 4);
    x_MINSS(&x2_, x0_);
    x3_ = x6_;
    x_MAXSS(&x4_, x10_);
    x10_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x0_ = x10_;
    R(6) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    x_MINSS(&x3_, x1_);
    x_MAXSS(&x6_, x12_);
    x12_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x_MINSS(&x0_, x2_);
    x1_ = x12_;
    x_MAXSS(&x10_, x4_);
    x4_ = x15_;
    x_MINSS(&x1_, x3_);
    x3_ = x13_;
    x_MAXSS(&x12_, x6_);
    x6_ = XLDS((R(4)+0x60ull), 4);
    x2_ = x6_;
    x_MINSS(&x2_, x0_);
    x0_ = x14_;
    x_MAXSS(&x6_, x10_);
    x_MINSS(&x3_, x1_);
    x1_ = XLD((R(15)+0x8ull), 4);
    x_MAXSS(&x13_, x12_);
    x_MINSS(&x0_, x2_);
    x2_ = XLD((R(15)), 4);
    x_MAXSS(&x14_, x6_);
    x_MINSS(&x4_, x3_);
    x3_ = x2_;
    x_MAXSS(&x15_, x13_);
    x_MULSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_1a8ec27; }
    goto L_1a8ec1c;
L_1a8ec1c:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1a8ec65;
L_1a8ec20:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a8ef8b;
L_1a8ec27:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a8ec65; }
    goto L_1a8ec36;
L_1a8ec36:
    R(1) = (uint32_t)(CVTT32((double)(x3_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8ec60; }
    goto L_1a8ec42;
L_1a8ec42:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_E(&F)) { goto L_1a8ec60; }
    goto L_1a8ec4e;
L_1a8ec4e:
    x_UNPCKLPS(&x3_, x3_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    x_CVTDQ2PS(&x3_, x3_);
    goto L_1a8ec60;
L_1a8ec60:
    R(6) = CVTT64((double)(x3_).f[0]);
    goto L_1a8ec65;
L_1a8ec65:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x_MULSS(&x2_, x14_);
    STS64((R(4)+0x60ull), R(2));
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_1a8ec7b; }
    goto L_1a8ec77;
L_1a8ec77:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1a8ecbc;
L_1a8ec7b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a8ecc1; }
    goto L_1a8ec8a;
L_1a8ec8a:
    R(1) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8ecb7; }
    goto L_1a8ec96;
L_1a8ec96:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_E(&F)) { goto L_1a8ecb7; }
    goto L_1a8eca2;
L_1a8eca2:
    x_UNPCKLPS(&x2_, x2_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    goto L_1a8ecb7;
L_1a8ecb7:
    R(2) = CVTT64((double)(x2_).f[0]);
    goto L_1a8ecbc;
L_1a8ecbc:
    STS64((R(4)+0x60ull), R(2));
    goto L_1a8ecc1;
L_1a8ecc1:
    R(8) = (uint32_t)(LD32((R(13)+0x3cull)));
    x2_ = x1_;
    x_MULSS(&x2_, x4_);
    R(1) = (uint32_t)((R(8)+0xfffffffffffffffeull));
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    STS64((R(4)+0x68ull), R(1));
    if (CC_AE(&F)) { goto L_1a8ecdf; }
    goto L_1a8ecdb;
L_1a8ecdb:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1a8ed1d;
L_1a8ecdf:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a8ed22; }
    goto L_1a8ecee;
L_1a8ecee:
    R(1) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8ed18; }
    goto L_1a8ecfa;
L_1a8ecfa:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_E(&F)) { goto L_1a8ed18; }
    goto L_1a8ed06;
L_1a8ed06:
    x_UNPCKLPS(&x2_, x2_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    goto L_1a8ed18;
L_1a8ed18:
    R(1) = CVTT64((double)(x2_).f[0]);
    goto L_1a8ed1d;
L_1a8ed1d:
    STS64((R(4)+0x68ull), R(1));
    goto L_1a8ed22;
L_1a8ed22:
    x_MULSS(&x1_, x15_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1a8ed82; }
    goto L_1a8ed30;
L_1a8ed30:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1a8ed45; }
    goto L_1a8ed40;
L_1a8ed40:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1a8ed7e;
L_1a8ed45:
    R(8) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8ed77; }
    goto L_1a8ed53;
L_1a8ed53:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a8ed77; }
    goto L_1a8ed60;
L_1a8ed60:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a8ed77;
L_1a8ed77:
    R(0) = CVTT64((double)(x1_).f[0]);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1a8ed7e;
L_1a8ed7e:
    ST64((R(5)+0xffffffffffffff98ull), R(7));
    goto L_1a8ed82;
L_1a8ed82:
    x0_ = XLD((R(14)+0x38ull), 4);
    x2_ = XLD((R(14)+0x34ull), 4);
    x10_ = XLD((R(14)+0x30ull), 4);
    R(12) = LD64((R(15)+0x18ull));
    x_UNPCKLPS(&x10_, x0_);
    x_UNPCKLPS(&x2_, x5_);
    x_UNPCKLPS(&x10_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a8ef81; }
    goto L_1a8edab;
L_1a8edab:
    goto L_1a8edb0;
L_1a8edb0:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a8ef77; }
    goto L_1a8edba;
L_1a8edba:
    goto L_1a8edc0;
L_1a8edc0:
    R(1) = LD64((R(15)+0x10ull));
    R(2) = (R(5)+0x140ull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)LD32((R(13)+0x3cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = LD64((R(1)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x1a8eddaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8ee42; }
    goto L_1a8eddf;
L_1a8eddf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8edfd; }
    goto L_1a8ede3;
L_1a8ede3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8edfd; }
    goto L_1a8ede7;
L_1a8ede7:
    R(1) = LD64((R(15)+0x10ull));
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8edfd; }
    goto L_1a8edf4;
L_1a8edf4:
    R(0) = (uint32_t)(LD32((R(1)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a8ee42; }
    goto L_1a8edfd;
L_1a8edfd:
    R(1) = LD64((R(15)+0x10ull));
    R(14) = (R(7)*4);
    R(0) = LD64((R(1)+0x50ull));
    R(8) = (uint32_t)(LD8((R(0)+R(14)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x7full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8ee63; }
    goto L_1a8ee1d;
L_1a8ee1d:
    R(0) = (R(5)+0x130ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x28ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = (uint32_t)(0x7full);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS16((R(4)+0x20ull), (uint64_t)(uint16_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1a8ee40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a91980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a8ee5b;
L_1a8ee42:
    R(0) = LD64((R(15)+0x10ull));
    R(14) = (R(7)*4);
    R(1) = LD64((R(0)+0x50ull));
    R(0) = (uint32_t)(LD8((R(1)+R(14)+0x3ull)));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    goto L_1a8ee5b;
L_1a8ee5b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8ef5f; }
    goto L_1a8ee63;
L_1a8ee63:
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_XORPS(&x3_, x3_);
    ST32((R(5)+0x130ull), 0xbf000000ull);
    x4_ = x7_;
    ST32((R(5)+0x148ull), 0x40000000ull);
    x_ANDPS(&x4_, XLDS(0x1d3b7b0ull, 16));
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    R(0) = LD64((R(13)+0x50ull));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(0)+R(14)))));
    x6_ = x4_;
    x_SHUFPS(&x6_, x4_, 201);
    x1_ = x4_;
    x_MULSS(&x0_, XLD((R(12)+0x18ull), 4));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    x3_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_MULSS(&x2_, XLD((R(12)+0x10ull), 4));
    x_MULSS(&x3_, XLD((R(12)+0x14ull), 4));
    x_UNPCKLPS(&x2_, x8_);
    x_SHUFPS(&x1_, x4_, 210);
    x5_ = x3_;
    x3_ = x7_;
    x_UNPCKLPS(&x5_, x0_);
    x0_ = x4_;
    x_UNPCKLPS(&x5_, x2_);
    x_ANDPS(&x5_, XLDS(0x1d3b7b0ull, 16));
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x3_, x7_, 255);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x6_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x130ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x6_, x1_);
    x_MULPS(&x6_, x3_);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x3_, x5_);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x6_, x3_);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(5)+0x148ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x6_, x0_);
    x0_ = x11_;
    x_ADDPS(&x6_, x9_);
    x_SUBPS(&x0_, x6_);
    x_MAXPS(&x6_, x0_);
    x_CMPPS(&x6_, x10_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x6_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8efd9; }
    goto L_1a8ef5f;
L_1a8ef5f:
    R(7) = LD64((R(5)+0xffffffffffffff98ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a8ef67ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a8edc0; }
    goto L_1a8ef6d;
L_1a8ef6d:
    R(1) = LDS64((R(4)+0x68ull));
    R(2) = LDS64((R(4)+0x60ull));
    goto L_1a8ef77;
L_1a8ef77:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a8ef7bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a8edb0; }
    goto L_1a8ef81;
L_1a8ef81:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a8ef83;
L_1a8ef83:
    R(12) = LDS64((R(4)+0x238ull));
    goto L_1a8ef8b;
L_1a8ef8b:
    R(11) = (R(4)+0x1f0ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1a8efd9:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a8efdbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a8ef83;
}

void F_1a8efe0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a8efe0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe08ull);
    { uint64_t a_ = R(4), b_ = 0x2b8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(8)+0x8ull), 4);
    R(6) = R(1);
    x0_ = XLD((R(8)), 4);
    x1_ = XLD((R(8)+0x4ull), 4);
    x3_ = x0_;
    R(3) = LD64((R(1)+0x10ull));
    x_ADDSS(&x3_, x0_);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    x4_ = x1_;
    x6_ = XLD((R(8)+0xcull), 4);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x2_ = x6_;
    x_ADDSS(&x2_, x6_);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x_MULSS(&x0_, x3_);
    ST64((R(5)+0xffffffffffffffe0ull), R(3));
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLD((R(1)), 4);
    x_MULSS(&x1_, x2_);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x12_ = XLD((R(2)+0x4ull), 4);
    x14_ = XLDS(0x1f6db88ull, 4);
    x10_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x4_, x3_);
    x_ADDSS(&x6_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x5_, x3_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x6_, x14_);
    x_SUBSS(&x5_, x1_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x5_, x0_);
    x1_ = x4_;
    x0_ = XLDS(0x1f70010ull, 4);
    x7_ = x4_;
    x_ADDSS(&x7_, XLD((R(8)+0x14ull), 4));
    x_XORPS(&x1_, x0_);
    x2_ = x5_;
    x_XORPS(&x2_, x0_);
    x8_ = x5_;
    x_ADDSS(&x8_, XLD((R(8)+0x18ull), 4));
    x15_ = x6_;
    x3_ = x6_;
    x_ADDSS(&x3_, XLD((R(8)+0x10ull), 4));
    x_XORPS(&x15_, x0_);
    XSTS((R(4)+0x60ull), x7_, 4);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x15_, x0_);
    x0_ = XLD((R(8)+0x18ull), 4);
    XSTS((R(4)+0x68ull), x1_, 4);
    x_SUBSS(&x0_, x5_);
    x5_ = XLDS(0x1f6ffe0ull, 4);
    x1_ = XLD((R(8)+0x14ull), 4);
    x_ANDPS(&x9_, x5_);
    XSTS((R(4)+0x6cull), x2_, 4);
    x_SUBSS(&x1_, x4_);
    x2_ = XLD((R(8)+0x10ull), 4);
    x_ANDPS(&x10_, x5_);
    x_SUBSS(&x2_, x6_);
    XSTS((R(4)+0x5cull), x3_, 4);
    XSTS((R(4)+0x64ull), x8_, 4);
    XST((R(5)+0x208ull), x15_, 4);
    XST((R(5)+0x20ull), x1_, 4);
    XST((R(5)+0x10ull), x3_, 4);
    XST((R(5)+0x1cull), x2_, 4);
    XST((R(5)+0x14ull), x7_, 4);
    XST((R(5)+0x18ull), x8_, 4);
    XST((R(5)+0x24ull), x0_, 4);
    x_MULSS(&x9_, x12_);
    x_MULSS(&x10_, x12_);
    x11_ = XLDS(0x1f6d8a4ull, 4);
    R(13) = (R(5)+0x18ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x_MULSS(&x12_, x12_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x13_, x13_);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(9));
    goto L_1a8f1c3;
L_1a8f1c3:
    x6_ = XLD((R(13)+0xfffffffffffffff8ull), 4);
    R(8) = (uint32_t)(LD32((R(3)+0x38ull)));
    x3_ = x6_;
    x_MULSS(&x3_, XLD((R(6)), 4));
    x8_ = XLD((R(13)), 4);
    x2_ = x8_;
    R(7) = (uint32_t)((R(8)+0xfffffffffffffffeull));
    x_MULSS(&x2_, XLD((R(6)+0x8ull), 4));
    x1_ = x3_;
    x_SUBSS(&x1_, x9_);
    rt_ucomi(&F, x1_.f[0], (x13_).f[0]);
    if (CC_AE(&F)) { goto L_1a8f1f9; }
    goto L_1a8f1f5;
L_1a8f1f5:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a8f237;
L_1a8f1f9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a8f237; }
    goto L_1a8f208;
L_1a8f208:
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8f232; }
    goto L_1a8f214;
L_1a8f214:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a8f232; }
    goto L_1a8f220;
L_1a8f220:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a8f232;
L_1a8f232:
    R(7) = CVTT64((double)(x1_).f[0]);
    goto L_1a8f237;
L_1a8f237:
    x1_ = x3_;
    R(12) = (uint32_t)((R(8)+0xffffffffffffffffull));
    x_ADDSS(&x1_, x9_);
    rt_ucomi(&F, x1_.f[0], (x13_).f[0]);
    if (CC_AE(&F)) { goto L_1a8f24e; }
    goto L_1a8f249;
L_1a8f249:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a8f290;
L_1a8f24e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a8f290; }
    goto L_1a8f25e;
L_1a8f25e:
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8f28b; }
    goto L_1a8f26a;
L_1a8f26a:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a8f28b; }
    goto L_1a8f276;
L_1a8f276:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a8f28b;
L_1a8f28b:
    R(12) = CVTT64((double)(x1_).f[0]);
    goto L_1a8f290;
L_1a8f290:
    R(8) = (uint32_t)(LD32((R(3)+0x3cull)));
    x1_ = x2_;
    x_SUBSS(&x1_, x10_);
    R(15) = (uint32_t)((R(8)+0xfffffffffffffffeull));
    rt_ucomi(&F, x1_.f[0], (x13_).f[0]);
    if (CC_AE(&F)) { goto L_1a8f2ab; }
    goto L_1a8f2a6;
L_1a8f2a6:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a8f2ea;
L_1a8f2ab:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a8f2ea; }
    goto L_1a8f2bb;
L_1a8f2bb:
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8f2e5; }
    goto L_1a8f2c7;
L_1a8f2c7:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a8f2e5; }
    goto L_1a8f2d3;
L_1a8f2d3:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a8f2e5;
L_1a8f2e5:
    R(15) = CVTT64((double)(x1_).f[0]);
    goto L_1a8f2ea;
L_1a8f2ea:
    x1_ = x2_;
    R(14) = (uint32_t)((R(8)+0xffffffffffffffffull));
    x_ADDSS(&x1_, x10_);
    rt_ucomi(&F, x1_.f[0], (x13_).f[0]);
    if (CC_AE(&F)) { goto L_1a8f301; }
    goto L_1a8f2fc;
L_1a8f2fc:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a8f343;
L_1a8f301:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a8f343; }
    goto L_1a8f311;
L_1a8f311:
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8f33e; }
    goto L_1a8f31d;
L_1a8f31d:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a8f33e; }
    goto L_1a8f329;
L_1a8f329:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a8f33e;
L_1a8f33e:
    R(14) = CVTT64((double)(x1_).f[0]);
    goto L_1a8f343;
L_1a8f343:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    if (CC_AE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(5)+0x210ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    if (CC_AE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(0) = (uint32_t)R(0); }
    rt_ucomi(&F, x3_.f[0], (x13_).f[0]);
    ST32((R(5)+0x218ull), (uint64_t)(uint32_t)R(0));
    if (CC_B(&F)) { goto L_1a8f4ca; }
    goto L_1a8f386;
L_1a8f386:
    rt_ucomi(&F, x2_.f[0], (x13_).f[0]);
    if (CC_B(&F)) { goto L_1a8f4ca; }
    goto L_1a8f390;
L_1a8f390:
    R(8) = LD64((R(6)+0x10ull));
    x0_ = XLD((R(8)+0x40ull), 4);
    x_ADDSS(&x0_, x14_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1a8f4ca; }
    goto L_1a8f3a8;
L_1a8f3a8:
    x0_ = XLD((R(8)+0x44ull), 4);
    x_ADDSS(&x0_, x14_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1a8f4ca; }
    goto L_1a8f3bc;
L_1a8f3bc:
    rt_ucomi(&F, x3_.f[0], (x13_).f[0]);
    if (CC_A(&F)) { goto L_1a8f3c6; }
    goto L_1a8f3c2;
L_1a8f3c2:
    x3_ = x13_;
    goto L_1a8f3c6;
L_1a8f3c6:
    rt_ucomi(&F, x2_.f[0], (x13_).f[0]);
    if (CC_A(&F)) { goto L_1a8f3d0; }
    goto L_1a8f3cc;
L_1a8f3cc:
    x2_ = x13_;
    goto L_1a8f3d0;
L_1a8f3d0:
    x0_ = x3_;
    x4_ = x14_;
    x_ADDSS(&x0_, x14_);
    x_ANDPS(&x0_, x5_);
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x4_, x0_);
    x0_ = x2_;
    x_ADDSS(&x0_, x14_);
    x_ADDSS(&x4_, XLD((R(8)+0x40ull), 4));
    x_ANDPS(&x0_, x5_);
    x_MULSS(&x0_, x11_);
    x_MINSS(&x4_, x3_);
    x3_ = x14_;
    x_SUBSS(&x3_, x0_);
    x1_ = x4_;
    x_ADDSS(&x3_, XLD((R(8)+0x44ull), 4));
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    x_MINSS(&x3_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8f441; }
    goto L_1a8f423;
L_1a8f423:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a8f441; }
    goto L_1a8f42f;
L_1a8f42f:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a8f441;
L_1a8f441:
    x2_ = x3_;
    R(1) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8f46e; }
    goto L_1a8f450;
L_1a8f450:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_E(&F)) { goto L_1a8f46e; }
    goto L_1a8f45c;
L_1a8f45c:
    x_UNPCKLPS(&x2_, x2_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    goto L_1a8f46e;
L_1a8f46e:
    x_SUBSS(&x4_, x1_);
    R(1) = R(8);
    x_MULSS(&x1_, XLD((R(8)+0x48ull), 4));
    x_SUBSS(&x3_, x2_);
    x_ADDSS(&x1_, x2_);
    x2_ = x4_;
    R(2) = CVTT64((double)(x1_).f[0]);
    R(4) -= 8; STS64(R(4), 0x1a8f490ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8d320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(6)+0x18ull));
    x1_ = XLD((R(13)+0xfffffffffffffffcull), 4);
    x_MULSS(&x0_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x13_).f[0]);
    if (CC_A(&F)) { goto L_1a8f4ca; }
    goto L_1a8f4a9;
L_1a8f4a9:
    if (CC_B(&F)) { goto L_1a8f4ca; }
    goto L_1a8f4ab;
L_1a8f4ab:
    x2_ = x8_;
    x1_ = x6_;
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1a8f4baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8d1c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8f5a9; }
    goto L_1a8f4c3;
L_1a8f4c3:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a8fcef;
L_1a8f4ca:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8f5a9; }
    goto L_1a8f4d3;
L_1a8f4d3:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8f59a; }
    goto L_1a8f4df;
L_1a8f4df:
    x7_ = XLD((R(13)+0xfffffffffffffffcull), 4);
    XST((R(5)+0xffffffffffffffc4ull), x7_, 4);
    XST((R(5)+0xffffffffffffffc8ull), x8_, 4);
    goto L_1a8f4f0;
L_1a8f4f0:
    STS8((R(4)+0x40ull), 0x1ull);
    R(0) = (R(5)+0x80ull);
    STS8((R(4)+0x38ull), 0x1ull);
    R(9) = (R(5)+0xffffffffffffffc0ull);
    STS8((R(4)+0x30ull), 0x1ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x28ull), 0x0ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(6);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xffffffffffffffc0ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1a8f52aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8bfc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8f58f; }
    goto L_1a8f531;
L_1a8f531:
    goto L_1a8f540;
L_1a8f540:
    R(2) = (R(8)+R(8)*2);
    x1_ = x6_;
    x_SUBSS(&x1_, XLD((R(5)+R(2)*4+0x80ull), 4));
    x2_ = x7_;
    x0_ = x8_;
    x_SUBSS(&x2_, XLD((R(5)+R(2)*4+0x84ull), 4));
    x_SUBSS(&x0_, XLD((R(5)+R(2)*4+0x88ull), 4));
    x_MULSS(&x1_, x1_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a8f581ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a8f4c3; }
    goto L_1a8f587;
L_1a8f587:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a8f58dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a8f540; }
    goto L_1a8f58f;
L_1a8f58f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a8f594ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a8f4f0; }
    goto L_1a8f59a;
L_1a8f59a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a8f59full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a8f4d3; }
    goto L_1a8f5a5;
L_1a8f5a5:
    R(3) = LD64((R(5)+0xffffffffffffffe0ull));
    goto L_1a8f5a9;
L_1a8f5a9:
    R(0) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { uint64_t a_ = R(13), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8f5e0; }
    goto L_1a8f5bc;
L_1a8f5bc:
    x5_ = XLDS(0x1f6ffe0ull, 4);
    R(2) = (uint32_t)(LD32((R(5)+0x210ull)));
    R(9) = (uint32_t)(LD32((R(5)+0x218ull)));
    R(10) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(11) = (uint32_t)(LDS32((R(4)+0x70ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a8f5dbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a8f1c3;
L_1a8f5e0:
    x0_ = XLDS((R(4)+0x64ull), 4);
    x2_ = XLDS((R(4)+0x60ull), 4);
    x3_ = XLDS((R(4)+0x5cull), 4);
    x4_ = XLDS((R(4)+0x68ull), 4);
    x5_ = XLDS((R(4)+0x6cull), 4);
    R(8) = (uint32_t)(LD32((R(5)+0x210ull)));
    R(9) = (uint32_t)(LDS32((R(4)+0x58ull)));
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x13_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = x4_;
    XST((R(5)+0x60ull), x3_, 16);
    x3_ = x15_;
    x_UNPCKLPS(&x3_, x5_);
    x_UNPCKLPS(&x2_, x13_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0x50ull), x3_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a8fced; }
    goto L_1a8f636;
L_1a8f636:
    R(1) = (uint32_t)(LD32((R(5)+0x218ull)));
    R(2) = (uint32_t)(0x1ull);
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    R(10) = (uint32_t)((R(2)+0x1ull));
    goto L_1a8f650;
L_1a8f650:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a8fcd5; }
    goto L_1a8f65b;
L_1a8f65b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x3ull);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    goto L_1a8f670;
L_1a8f670:
    R(14) = (uint32_t)(LD32((R(3)+0x3cull)));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(14) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(3) = (uint32_t)R(3); }
    R(2) = (uint32_t)((R(14)+R(14)*2));
    if (CC_E(&F)) { goto L_1a8f694; }
    goto L_1a8f68a;
L_1a8f68a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8f694; }
    goto L_1a8f68f;
L_1a8f68f:
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a8f697;
L_1a8f694:
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a8f697;
L_1a8f697:
    x11_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x10_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x9_ = XLD((R(5)+0xffffffffffffffacull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a8f819; }
    goto L_1a8f6b4;
L_1a8f6b4:
    R(1) = (R(3)+R(3)*2);
    R(7) = (R(5)+0xffffffffffffff90ull);
    R(7) = (R(7)+R(1)*4);
    goto L_1a8f6c0;
L_1a8f6c0:
    R(1) = LD64((R(5)+0x200ull));
    R(15) = (uint32_t)((R(3)+R(2)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x1a8f6deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8cd70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8f7d6; }
    goto L_1a8f6e7;
L_1a8f6e7:
    R(9) = (uint32_t)(LD32((R(5)+0x210ull)));
    R(0) = (R(5)+0xffffffffffffffe8ull);
    R(1) = LD64((R(5)+0x200ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x30ull), R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x1a8f717ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8ca70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x4_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    x5_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x6_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    x7_ = XLD((R(5)+0xffffffffffffffecull), 4);
    x8_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8f76b; }
    goto L_1a8f73b;
L_1a8f73b:
    x2_ = x5_;
    x1_ = x4_;
    x0_ = x3_;
    x_ADDSS(&x2_, x8_);
    x_ADDSS(&x1_, x7_);
    x9_ = x5_;
    x_ADDSS(&x0_, x6_);
    x10_ = x4_;
    x11_ = x3_;
    XST((R(7)+0xfffffffffffffff8ull), x2_, 4);
    XST((R(7)+0xfffffffffffffffcull), x1_, 4);
    XST((R(7)), x0_, 4);
    goto L_1a8f76b;
L_1a8f76b:
    x0_ = x3_;
    R(0) = (R(5)+0x70ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0x30ull);
    x3_ = x5_;
    R(0) = (R(5)+0x10ull);
    x_UNPCKLPS(&x3_, x0_);
    R(8) = (R(5)+0x40ull);
    x2_ = x4_;
    STS64((R(4)+0x20ull), R(0));
    x_UNPCKLPS(&x2_, x13_);
    R(2) = (R(5)+0x50ull);
    x_UNPCKLPS(&x3_, x2_);
    R(1) = (R(5)+0x60ull);
    XST((R(5)+0x40ull), x3_, 16);
    x2_ = x7_;
    x3_ = x8_;
    x_UNPCKLPS(&x2_, x13_);
    x_UNPCKLPS(&x3_, x6_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0x30ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x1a8f7beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(4)+0x54ull), x0_, 4);
    x0_ = XLDS((R(4)+0x54ull), 4);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a8f7ceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a8f4c3; }
    goto L_1a8f7d4;
L_1a8f7d4:
    goto L_1a8f7e2;
L_1a8f7d6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8f7e2; }
    goto L_1a8f7db;
L_1a8f7db:
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(6));
    { uint64_t v_ = (uint64_t)(uint32_t)R(6); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(3)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(6) = (uint32_t)(v_ | (1ull << n_));
    }
    goto L_1a8f7e2;
L_1a8f7e2:
    R(8) = (uint32_t)(LD32((R(5)+0x210ull)));
    R(2) = (uint32_t)((R(14)+R(14)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(5)+0xffffffffffffff80ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a8f7f6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a8f6c0; }
    goto L_1a8f7fc;
L_1a8f7fc:
    x4_ = XLDS((R(4)+0x68ull), 4);
    R(10) = (uint32_t)(0x2ull);
    x5_ = XLDS((R(4)+0x6cull), 4);
    R(1) = (uint32_t)(LD32((R(5)+0x218ull)));
    R(9) = (uint32_t)(LDS32((R(4)+0x58ull)));
    goto L_1a8f819;
L_1a8f819:
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a8fcad; }
    goto L_1a8f822;
L_1a8f822:
    x3_ = x15_;
    x0_ = x4_;
    x_MULSS(&x3_, x15_);
    x1_ = x5_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_1a8f87e; }
    goto L_1a8f847;
L_1a8f847:
    x_XORPS(&x0_, x0_);
    R(0) = (R(5)+0xfffffffffffffff8ull);
    x_SQRTSS(&x0_, x3_);
    x2_ = x14_;
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x15_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x5_);
    XST((R(5)+0xfffffffffffffff8ull), x1_, 4);
    XST((R(5)+0xfffffffffffffffcull), x0_, 4);
    XST((R(5)), x2_, 4);
    goto L_1a8f891;
L_1a8f87e:
    ST64((R(5)+0x4ull), 0x0ull);
    R(0) = (R(5)+0x4ull);
    ST32((R(5)+0xcull), 0x0ull);
    goto L_1a8f891;
L_1a8f891:
    x15_ = XLD((R(0)), 4);
    x8_ = XLD((R(0)+0x4ull), 4);
    x14_ = XLD((R(0)+0x8ull), 4);
    x0_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x2_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x6_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8fab9; }
    goto L_1a8f8bb;
L_1a8f8bb:
    x_SUBSS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 4));
    x_SUBSS(&x6_, XLD((R(5)+0xffffffffffffff88ull), 4));
    x13_ = x2_;
    x4_ = x10_;
    x_SUBSS(&x4_, XLD((R(5)+0xffffffffffffff8cull), 4));
    x_SUBSS(&x13_, XLD((R(5)+0xffffffffffffff8cull), 4));
    XSTS((R(4)+0x50ull), x0_, 4);
    x2_ = x9_;
    x_SUBSS(&x2_, XLD((R(5)+0xffffffffffffff88ull), 4));
    x5_ = x11_;
    XST((R(5)+0xffffffffffffffd8ull), x6_, 4);
    x_SUBSS(&x5_, XLD((R(5)+0xffffffffffffff90ull), 4));
    x0_ = x4_;
    XSTS((R(4)+0x74ull), x4_, 4);
    x_MULSS(&x0_, x14_);
    x1_ = x2_;
    XSTS((R(4)+0x78ull), x2_, 4);
    x_MULSS(&x1_, x14_);
    x7_ = x5_;
    x_MULSS(&x7_, x8_);
    x_MULSS(&x4_, x15_);
    x_SUBSS(&x7_, x0_);
    XSTS((R(4)+0x54ull), x13_, 4);
    x0_ = x5_;
    XSTS((R(4)+0x7cull), x5_, 4);
    x_MULSS(&x0_, x15_);
    x_SUBSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x4_, x0_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 4);
    x2_ = x1_;
    x0_ = x7_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x13_);
    x1_ = x4_;
    XST((R(5)+0xffffffffffffffd4ull), x4_, 4);
    x_MULSS(&x1_, XLDS((R(4)+0x50ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x0_ = x2_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d864ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1a8faa6; }
    goto L_1a8f988;
L_1a8f988:
    x4_ = XLDS((R(4)+0x5cull), 4);
    x5_ = XLDS((R(4)+0x60ull), 4);
    x13_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x4_, XLD((R(5)+0xffffffffffffff88ull), 4));
    x_SUBSS(&x5_, XLD((R(5)+0xffffffffffffff8cull), 4));
    x_DIVSS(&x13_, x2_);
    x2_ = XLDS((R(4)+0x64ull), 4);
    x0_ = x4_;
    x_SUBSS(&x2_, XLD((R(5)+0xffffffffffffff90ull), 4));
    x6_ = x5_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x6_, XLD((R(5)+0xffffffffffffffd0ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(5)+0xffffffffffffffd4ull), 4));
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x6_, x13_);
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6e120ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1a8faa6; }
    goto L_1a8f9e8;
L_1a8f9e8:
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    if (CC_A(&F)) { goto L_1a8faa6; }
    goto L_1a8f9f5;
L_1a8f9f5:
    x7_ = x5_;
    x0_ = x2_;
    x_MULSS(&x5_, XLD((R(5)+0xffffffffffffffd8ull), 4));
    x_MULSS(&x0_, XLDS((R(4)+0x54ull), 4));
    x_MULSS(&x7_, XLDS((R(4)+0x50ull), 4));
    x_MULSS(&x2_, XLD((R(5)+0xffffffffffffffd8ull), 4));
    x_SUBSS(&x7_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLDS((R(4)+0x50ull), 4));
    x_MULSS(&x4_, XLDS((R(4)+0x54ull), 4));
    x_SUBSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x15_);
    x_SUBSS(&x4_, x5_);
    x5_ = x2_;
    x_MULSS(&x5_, x8_);
    x1_ = x4_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x5_, x13_);
    rt_ucomi(&F, x5_.f[0], (XLDS(0x1f6e120ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1a8faa6; }
    goto L_1a8fa5a;
L_1a8fa5a:
    x_ADDSS(&x5_, x6_);
    rt_ucomi(&F, x5_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    if (CC_A(&F)) { goto L_1a8faa6; }
    goto L_1a8fa67;
L_1a8fa67:
    x_MULSS(&x2_, XLDS((R(4)+0x74ull), 4));
    x_MULSS(&x7_, XLDS((R(4)+0x78ull), 4));
    x_MULSS(&x4_, XLDS((R(4)+0x7cull), 4));
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x2_, x4_);
    x_MULSS(&x2_, x13_);
    x_XORPS(&x13_, x13_);
    rt_ucomi(&F, x2_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_1a8fc9b; }
    goto L_1a8fa94;
L_1a8fa94:
    x_MULSS(&x2_, x2_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a8fa9bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a8f4c3; }
    goto L_1a8faa1;
L_1a8faa1:
    goto L_1a8fc9b;
L_1a8faa6:
    x0_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x_XORPS(&x13_, x13_);
    x2_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x6_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    goto L_1a8fab9;
L_1a8fab9:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x6ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a8fc9b; }
    goto L_1a8fac3;
L_1a8fac3:
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x_SUBSS(&x11_, x0_);
    x5_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x_SUBSS(&x10_, x2_);
    x4_ = XLD((R(5)+0xffffffffffffffa4ull), 4);
    x_SUBSS(&x5_, x0_);
    x_SUBSS(&x4_, x2_);
    x_SUBSS(&x1_, x6_);
    x7_ = x11_;
    x_SUBSS(&x9_, x6_);
    x0_ = x10_;
    x_MULSS(&x7_, x8_);
    x_MULSS(&x0_, x14_);
    x13_ = x9_;
    XSTS((R(4)+0x74ull), x1_, 4);
    x_MULSS(&x13_, x14_);
    x14_ = x10_;
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x14_, x15_);
    x0_ = x11_;
    XSTS((R(4)+0x78ull), x4_, 4);
    x_MULSS(&x0_, x15_);
    XSTS((R(4)+0x7cull), x5_, 4);
    x_SUBSS(&x13_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x14_, x0_);
    x2_ = x13_;
    x_MULSS(&x2_, x4_);
    x0_ = x7_;
    x_MULSS(&x0_, x1_);
    x1_ = x14_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x0_ = x2_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d864ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1a8fc97; }
    goto L_1a8fb79;
L_1a8fb79:
    x5_ = XLDS((R(4)+0x5cull), 4);
    x4_ = XLDS((R(4)+0x60ull), 4);
    x_SUBSS(&x5_, x6_);
    x8_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x4_, XLD((R(5)+0xffffffffffffff98ull), 4));
    x_DIVSS(&x8_, x2_);
    x2_ = XLDS((R(4)+0x64ull), 4);
    x0_ = x5_;
    x_SUBSS(&x2_, XLD((R(5)+0xffffffffffffff9cull), 4));
    x6_ = x4_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x6_, x13_);
    x1_ = x2_;
    x_MULSS(&x1_, x14_);
    x14_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x6_, x8_);
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6e120ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1a8fc91; }
    goto L_1a8fbe1;
L_1a8fbe1:
    rt_ucomi(&F, x6_.f[0], (x14_).f[0]);
    if (CC_A(&F)) { goto L_1a8fc91; }
    goto L_1a8fbeb;
L_1a8fbeb:
    x7_ = x4_;
    x0_ = x2_;
    x_MULSS(&x4_, XLDS((R(4)+0x74ull), 4));
    x_MULSS(&x0_, XLDS((R(4)+0x78ull), 4));
    x_MULSS(&x7_, XLDS((R(4)+0x7cull), 4));
    x_MULSS(&x2_, XLDS((R(4)+0x74ull), 4));
    x_SUBSS(&x7_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, XLDS((R(4)+0x7cull), 4));
    x_MULSS(&x5_, XLDS((R(4)+0x78ull), 4));
    x_SUBSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x15_);
    x_SUBSS(&x5_, x4_);
    x4_ = x2_;
    x_MULSS(&x4_, XLD((R(0)+0x4ull), 4));
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x4_, x8_);
    rt_ucomi(&F, x4_.f[0], (XLDS(0x1f6e120ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1a8fc91; }
    goto L_1a8fc52;
L_1a8fc52:
    x_ADDSS(&x4_, x6_);
    x_XORPS(&x13_, x13_);
    rt_ucomi(&F, x4_.f[0], (x14_).f[0]);
    if (CC_A(&F)) { goto L_1a8fca4; }
    goto L_1a8fc60;
L_1a8fc60:
    x_MULSS(&x2_, x10_);
    x_MULSS(&x7_, x9_);
    x_MULSS(&x5_, x11_);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x2_, x5_);
    x_MULSS(&x2_, x8_);
    rt_ucomi(&F, x2_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_1a8fca4; }
    goto L_1a8fc82;
L_1a8fc82:
    x_MULSS(&x2_, x2_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a8fc89ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a8f4c3; }
    goto L_1a8fc8f;
L_1a8fc8f:
    goto L_1a8fca4;
L_1a8fc91:
    x_XORPS(&x13_, x13_);
    goto L_1a8fca4;
L_1a8fc97:
    x_XORPS(&x13_, x13_);
    goto L_1a8fc9b;
L_1a8fc9b:
    x14_ = XLDS(0x1f6db88ull, 4);
    goto L_1a8fca4;
L_1a8fca4:
    x15_ = XLD((R(5)+0x208ull), 4);
    goto L_1a8fcad;
L_1a8fcad:
    x4_ = XLDS((R(4)+0x68ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    x5_ = XLDS((R(4)+0x6cull), 4);
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff80ull)));
    R(3) = LD64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a8fcc6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a8f670; }
    goto L_1a8fccc;
L_1a8fccc:
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    R(2) = (uint32_t)(0x1ull);
    goto L_1a8fcd5;
L_1a8fcd5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(5)+0x210ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a8fced; }
    goto L_1a8fce4;
L_1a8fce4:
    R(3) = LD64((R(5)+0xffffffffffffffe0ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a8fce8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a8f650;
L_1a8fced:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a8fcef;
L_1a8fcef:
    R(11) = (R(4)+0x2b8ull);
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

void F_1a8fd50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a8fd50:
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x2e8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x50ull);
    x1_ = XLD((R(2)+0x8ull), 4);
    R(14) = R(8);
    x0_ = XLD((R(2)+0x4ull), 4);
    x3_ = x1_;
    x2_ = XLD((R(2)+0xcull), 4);
    x_ADDSS(&x3_, x1_);
    XSTS((R(5)+0x280ull), x6_, 16);
    R(15) = R(1);
    XSTS((R(5)+0x270ull), x7_, 16);
    XSTS((R(5)+0x260ull), x8_, 16);
    XSTS((R(5)+0x250ull), x9_, 16);
    XSTS((R(5)+0x240ull), x10_, 16);
    x4_ = x3_;
    x10_ = XLD((R(2)), 4);
    x_MULSS(&x3_, x2_);
    x9_ = x10_;
    XSTS((R(5)+0x230ull), x11_, 16);
    x_ADDSS(&x9_, x10_);
    XSTS((R(5)+0x220ull), x12_, 16);
    x12_ = x0_;
    x_ADDSS(&x12_, x0_);
    x_MULSS(&x4_, x1_);
    XSTS((R(5)+0x210ull), x13_, 16);
    XSTS((R(5)+0x200ull), x14_, 16);
    XSTS((R(5)+0x1f0ull), x15_, 16);
    x6_ = x9_;
    x13_ = XLDS(0x1f6db88ull, 4);
    x8_ = x12_;
    x_MULSS(&x6_, x1_);
    x11_ = x12_;
    x_MULSS(&x11_, x0_);
    x7_ = x9_;
    x_MULSS(&x7_, x2_);
    x5_ = x9_;
    x_MULSS(&x12_, x2_);
    x2_ = x13_;
    x_MULSS(&x5_, x0_);
    x_SUBSS(&x2_, x11_);
    x_MULSS(&x8_, x1_);
    x0_ = x6_;
    x_SUBSS(&x0_, x12_);
    x_MULSS(&x10_, x9_);
    x_SUBSS(&x2_, x4_);
    x1_ = x3_;
    x_ADDSS(&x1_, x5_);
    x_SUBSS(&x5_, x3_);
    XSTS((R(5)+0x108ull), x0_, 4);
    x_ADDSS(&x12_, x6_);
    x0_ = x8_;
    x_SUBSS(&x8_, x7_);
    x_ADDSS(&x0_, x7_);
    XSTS((R(5)+0x100ull), x2_, 4);
    x7_ = XLD((R(9)), 4);
    x2_ = x13_;
    XSTS((R(5)+0x104ull), x1_, 4);
    x_SUBSS(&x2_, x10_);
    x6_ = x7_;
    XSTS((R(5)+0x10cull), x5_, 4);
    XSTS((R(5)+0x11cull), x8_, 4);
    x_ADDSS(&x6_, x7_);
    XSTS((R(5)+0x114ull), x0_, 4);
    x0_ = XLD((R(2)+0x10ull), 4);
    x1_ = x2_;
    XSTS((R(5)+0x124ull), x0_, 4);
    x0_ = XLD((R(2)+0x18ull), 4);
    x_SUBSS(&x2_, x11_);
    x_SUBSS(&x1_, x4_);
    XSTS((R(5)+0x12cull), x0_, 4);
    x0_ = XLD((R(9)+0x8ull), 4);
    x3_ = x0_;
    XSTS((R(5)+0x118ull), x12_, 4);
    x_ADDSS(&x3_, x0_);
    XSTS((R(5)+0x120ull), x2_, 4);
    x2_ = XLD((R(9)+0xcull), 4);
    XSTS((R(5)+0x110ull), x1_, 4);
    x1_ = XLD((R(2)+0x14ull), 4);
    XSTS((R(5)+0x128ull), x1_, 4);
    x1_ = XLD((R(9)+0x4ull), 4);
    x11_ = x1_;
    x_ADDSS(&x11_, x1_);
    x8_ = x11_;
    R(0) = LDS64((R(5)+0x300ull));
    x4_ = x3_;
    x_MULSS(&x4_, x0_);
    x9_ = x11_;
    x_MULSS(&x9_, x0_);
    x5_ = x6_;
    x_MULSS(&x5_, x0_);
    x10_ = x6_;
    x_MULSS(&x3_, x2_);
    x0_ = x13_;
    x_MULSS(&x8_, x1_);
    x_MULSS(&x10_, x1_);
    x12_ = x3_;
    x_SUBSS(&x0_, x8_);
    x_MULSS(&x11_, x2_);
    x1_ = x6_;
    x_MULSS(&x7_, x6_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x12_, x10_);
    x_SUBSS(&x0_, x4_);
    x2_ = x5_;
    x_SUBSS(&x10_, x3_);
    x3_ = x9_;
    x_SUBSS(&x2_, x11_);
    x_ADDSS(&x3_, x1_);
    XSTS((R(5)+0x18ull), x12_, 4);
    x_SUBSS(&x9_, x1_);
    XSTS((R(5)+0x13cull), x12_, 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    x_ADDSS(&x11_, x5_);
    XSTS((R(5)+0x4ull), x0_, 4);
    XSTS((R(5)+0x138ull), x0_, 4);
    x0_ = x13_;
    x_SUBSS(&x0_, x7_);
    XSTS((R(5)+0x10ull), x2_, 4);
    x7_ = XLD((R(0)+0xcull), 4);
    x6_ = x7_;
    XSTS((R(5)+0x140ull), x2_, 4);
    XSTS((R(5)+0x34ull), x3_, 4);
    x_ADDSS(&x6_, x7_);
    XSTS((R(5)+0x14cull), x3_, 4);
    x3_ = x1_;
    x2_ = x0_;
    XSTS((R(5)+0x40ull), x9_, 4);
    x_SUBSS(&x0_, x8_);
    XSTS((R(5)+0x154ull), x9_, 4);
    x_SUBSS(&x2_, x4_);
    XSTS((R(5)+0x38ull), x10_, 4);
    x_ADDSS(&x3_, x1_);
    XSTS((R(5)+0x144ull), x10_, 4);
    x9_ = x6_;
    XSTS((R(5)+0x48ull), x11_, 4);
    x5_ = x6_;
    XSTS((R(5)+0x150ull), x11_, 4);
    XSTS((R(5)+0x28ull), x0_, 4);
    x11_ = x13_;
    XSTS((R(5)+0x158ull), x0_, 4);
    x0_ = XLD((R(9)+0x10ull), 4);
    x4_ = x3_;
    XSTS((R(5)+0x15cull), x0_, 4);
    x0_ = XLD((R(9)+0x14ull), 4);
    XSTS((R(5)+0x160ull), x0_, 4);
    x0_ = XLD((R(9)+0x18ull), 4);
    XSTS((R(5)+0x164ull), x0_, 4);
    x0_ = XLD((R(0)+0x10ull), 4);
    x12_ = x0_;
    x_MULSS(&x9_, x0_);
    x_ADDSS(&x12_, x0_);
    XSTS((R(5)+0x30ull), x2_, 4);
    XSTS((R(5)+0x148ull), x2_, 4);
    x2_ = XLD((R(0)+0x18ull), 4);
    x_MULSS(&x4_, x1_);
    x8_ = x12_;
    x_MULSS(&x5_, x1_);
    x_MULSS(&x8_, x0_);
    x10_ = x12_;
    x0_ = x6_;
    x_MULSS(&x10_, x1_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x12_, x2_);
    x_MULSS(&x3_, x2_);
    x_MULSS(&x7_, x6_);
    x_SUBSS(&x11_, x8_);
    x2_ = x3_;
    x14_ = x10_;
    x_ADDSS(&x2_, x9_);
    x6_ = x13_;
    x_SUBSS(&x9_, x3_);
    x1_ = x5_;
    x_SUBSS(&x1_, x12_);
    x_ADDSS(&x14_, x0_);
    x_SUBSS(&x10_, x0_);
    x0_ = XLD((R(0)), 4);
    x_SUBSS(&x6_, x7_);
    XSTS((R(5)+0x50ull), x2_, 4);
    XSTS((R(5)+0xcull), x9_, 4);
    x_SUBSS(&x11_, x4_);
    XSTS((R(5)), x1_, 4);
    x_ADDSS(&x12_, x5_);
    x5_ = XLDS((R(5)), 4);
    x7_ = x14_;
    x1_ = XLDS((R(5)+0xcull), 4);
    x13_ = x10_;
    x_MULSS(&x1_, x0_);
    x9_ = x6_;
    x_SUBSS(&x9_, x4_);
    XSTS((R(5)+0x20ull), x11_, 4);
    x_SUBSS(&x6_, x8_);
    XSTS((R(5)+0x2f8ull), x12_, 4);
    x8_ = XLD((R(0)+0x8ull), 4);
    x15_ = x11_;
    x_MULSS(&x15_, x0_);
    x11_ = x2_;
    XSTS((R(5)+0x300ull), x1_, 4);
    x1_ = x12_;
    x_MULSS(&x1_, x0_);
    x12_ = x9_;
    XSTS((R(5)+0x2e8ull), x9_, 4);
    x0_ = x10_;
    x_MULSS(&x5_, x8_);
    XSTS((R(5)+0x1cull), x1_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x_MULSS(&x11_, x1_);
    x2_ = x5_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x7_, x8_);
    x_MULSS(&x8_, x6_);
    x_MULSS(&x13_, x1_);
    x3_ = x7_;
    x_MULSS(&x3_, x6_);
    x4_ = x8_;
    x_MULSS(&x4_, x6_);
    x6_ = XLDS((R(5)+0x2f8ull), 4);
    x9_ = x6_;
    x_MULSS(&x12_, x1_);
    x_MULSS(&x9_, x15_);
    x1_ = x10_;
    x_MULSS(&x10_, x13_);
    XSTS((R(5)+0x2e0ull), x9_, 4);
    x9_ = x6_;
    x_MULSS(&x6_, XLDS((R(5)+0x1cull), 4));
    x_MULSS(&x9_, XLDS((R(5)+0x300ull), 4));
    XSTS((R(5)+0x2f8ull), x6_, 4);
    x6_ = XLDS((R(5)+0x2e0ull), 4);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x1_, x12_);
    x0_ = XLDS((R(5)+0x2f8ull), 4);
    x_ADDSS(&x0_, x10_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x6_, x2_);
    x_ADDSS(&x0_, x4_);
    x4_ = x14_;
    x_ADDSS(&x9_, x3_);
    x_MULSS(&x4_, x7_);
    x3_ = x14_;
    XSTS((R(5)+0x2e0ull), x6_, 4);
    x_MULSS(&x3_, x5_);
    XSTS((R(5)+0x2f8ull), x0_, 4);
    x0_ = x11_;
    XSTS((R(5)+0x24ull), x9_, 4);
    x_MULSS(&x14_, x8_);
    x9_ = XLDS((R(5)+0x2e8ull), 4);
    x2_ = x13_;
    x10_ = XLDS((R(5)+0xcull), 4);
    x1_ = x12_;
    x_MULSS(&x0_, x9_);
    x6_ = x10_;
    x_MULSS(&x6_, x15_);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x2_, x9_);
    x9_ = x10_;
    x_MULSS(&x10_, XLDS((R(5)+0x1cull), 4));
    x_MULSS(&x9_, XLDS((R(5)+0x300ull), 4));
    x_ADDSS(&x10_, x2_);
    XSTS((R(5)+0x2e8ull), x6_, 4);
    x_ADDSS(&x6_, x0_);
    XSTS((R(5)+0x8ull), x9_, 4);
    x_ADDSS(&x10_, x14_);
    XSTS((R(5)+0x2e8ull), x6_, 4);
    x6_ = x9_;
    x0_ = XLDS((R(5)+0x2e8ull), 4);
    x_ADDSS(&x6_, x1_);
    x9_ = XLDS((R(5)+0x40ull), 4);
    x_ADDSS(&x0_, x3_);
    XSTS((R(5)+0xcull), x10_, 4);
    x10_ = XLDS((R(5)), 4);
    x_ADDSS(&x6_, x4_);
    x2_ = x10_;
    x4_ = XLDS((R(5)+0x50ull), 4);
    x3_ = x10_;
    x_MULSS(&x2_, x5_);
    x1_ = x4_;
    x5_ = XLDS((R(5)+0x20ull), 4);
    x_MULSS(&x3_, x7_);
    x7_ = x5_;
    x_MULSS(&x7_, XLDS((R(5)+0x300ull), 4));
    x_MULSS(&x10_, x8_);
    x8_ = x5_;
    x_MULSS(&x5_, XLDS((R(5)+0x1cull), 4));
    x_MULSS(&x8_, x15_);
    XSTS((R(5)+0x2e8ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x4_, x13_);
    x_XORPS(&x13_, x13_);
    x_MULSS(&x1_, x12_);
    x12_ = XLDS((R(5)+0x48ull), 4);
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x0_, x11_);
    x4_ = x9_;
    x11_ = XLDS((R(5)+0x38ull), 4);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x4_, x13_);
    x_ADDSS(&x8_, x0_);
    XSTS((R(5)+0x8ull), x6_, 4);
    x6_ = XLDS((R(5)+0x28ull), 4);
    x_ADDSS(&x5_, x10_);
    x10_ = XLDS((R(5)+0x4ull), 4);
    x_ADDSS(&x7_, x3_);
    x0_ = XLDS((R(5)+0x18ull), 4);
    x14_ = x10_;
    x_MULSS(&x14_, x13_);
    x3_ = x6_;
    x_ADDSS(&x8_, x2_);
    x_MULSS(&x0_, x13_);
    XSTS((R(5)+0x20ull), x5_, 4);
    x2_ = x11_;
    x_MULSS(&x2_, x13_);
    x5_ = x12_;
    x_MULSS(&x5_, x13_);
    x_MULSS(&x3_, x13_);
    x_ADDSS(&x14_, x2_);
    XSTS((R(5)+0x1cull), x7_, 4);
    x7_ = XLDS((R(5)+0x30ull), 4);
    XSTS((R(5)), x8_, 4);
    x15_ = x7_;
    x8_ = XLDS((R(5)+0x34ull), 4);
    x_MULSS(&x15_, x13_);
    x1_ = x8_;
    x_MULSS(&x1_, x13_);
    x13_ = XLDS((R(5)+0x10ull), 4);
    x_ADDSS(&x15_, x0_);
    x_MULSS(&x13_, XLDS(0x1e61018ull, 4));
    x0_ = XLDS((R(5)+0x2f8ull), 4);
    x_ADDSS(&x14_, x5_);
    x2_ = XLDS((R(5)+0x24ull), 4);
    x_ADDSS(&x13_, x1_);
    x5_ = x0_;
    x_ADDSS(&x15_, x4_);
    x4_ = x0_;
    x_MULSS(&x5_, x6_);
    x_MULSS(&x4_, x9_);
    x1_ = x2_;
    x_ADDSS(&x14_, XLD((R(9)+0x10ull), 4));
    x_ADDSS(&x15_, XLD((R(9)+0x14ull), 4));
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x13_, x3_);
    x3_ = x0_;
    x0_ = x2_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x13_, XLD((R(9)+0x18ull), 4));
    x_MULSS(&x3_, x12_);
    x12_ = XLDS((R(5)+0x2e0ull), 4);
    x_MULSS(&x2_, x8_);
    x_MULSS(&x12_, x10_);
    x10_ = XLDS((R(5)+0x10ull), 4);
    x_MULSS(&x10_, XLDS((R(5)+0x2e0ull), 4));
    x_ADDSS(&x12_, x0_);
    XSTS((R(5)+0x300ull), x14_, 4);
    x14_ = XLDS((R(5)+0x18ull), 4);
    x0_ = XLDS((R(5)+0xcull), 4);
    x_ADDSS(&x10_, x2_);
    x2_ = XLDS((R(5)+0x8ull), 4);
    x11_ = x14_;
    x_MULSS(&x11_, XLDS((R(5)+0x2e0ull), 4));
    x_ADDSS(&x12_, x3_);
    x3_ = x0_;
    x_MULSS(&x3_, XLDS((R(5)+0x48ull), 4));
    x_ADDSS(&x10_, x5_);
    x5_ = x0_;
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x5_, x6_);
    x1_ = x2_;
    x6_ = XLDS((R(5)+0x2e8ull), 4);
    x_MULSS(&x1_, x7_);
    x7_ = XLDS((R(5)+0x10ull), 4);
    x_ADDSS(&x11_, x4_);
    x4_ = x0_;
    x_MULSS(&x7_, x6_);
    x_MULSS(&x4_, x9_);
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(5)+0x38ull), 4));
    x9_ = x6_;
    x_MULSS(&x9_, XLDS((R(5)+0x4ull), 4));
    x_MULSS(&x2_, x8_);
    x8_ = x14_;
    x_MULSS(&x14_, XLDS((R(5)), 4));
    x_ADDSS(&x9_, x0_);
    x0_ = XLDS((R(5)+0x20ull), 4);
    x_ADDSS(&x7_, x2_);
    x2_ = XLDS((R(5)+0x1cull), 4);
    x_MULSS(&x8_, x6_);
    x6_ = x0_;
    x_MULSS(&x6_, XLDS((R(5)+0x28ull), 4));
    x_ADDSS(&x9_, x3_);
    x3_ = XLDS((R(5)), 4);
    x_ADDSS(&x7_, x5_);
    x_MULSS(&x3_, XLDS((R(5)+0x4ull), 4));
    x_ADDSS(&x8_, x1_);
    x5_ = x0_;
    XSTS((R(5)+0x18ull), x14_, 4);
    x14_ = XLDS((R(5)+0x10ull), 4);
    x1_ = x2_;
    x_MULSS(&x14_, XLDS((R(5)), 4));
    x_MULSS(&x5_, XLDS((R(5)+0x40ull), 4));
    x_ADDSS(&x8_, x4_);
    x_MULSS(&x1_, XLDS((R(5)+0x30ull), 4));
    x4_ = x0_;
    x_MULSS(&x4_, XLDS((R(5)+0x48ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(5)+0x38ull), 4));
    x_MULSS(&x2_, XLDS((R(5)+0x34ull), 4));
    x_ADDSS(&x3_, x0_);
    XSTS((R(5)+0x10ull), x14_, 4);
    x14_ = XLDS((R(5)+0x18ull), 4);
    x_ADDSS(&x3_, x4_);
    x0_ = XLDS((R(5)+0x10ull), 4);
    x_ADDSS(&x14_, x1_);
    x_ADDSS(&x0_, x2_);
    XSTS((R(5)+0x6cull), x9_, 4);
    R(8) = (R(5)+0x60ull);
    XSTS((R(5)+0x70ull), x8_, 4);
    R(2) = (R(5)+0x100ull);
    XSTS((R(5)+0x74ull), x7_, 4);
    R(1) = (R(5)+0xb0ull);
    XSTS((R(5)+0x60ull), x3_, 4);
    x_ADDSS(&x14_, x5_);
    XSTS((R(5)+0x78ull), x12_, 4);
    x_ADDSS(&x0_, x6_);
    XSTS((R(5)+0x7cull), x11_, 4);
    XSTS((R(5)+0x80ull), x10_, 4);
    XSTS((R(5)+0x88ull), x15_, 4);
    XSTS((R(5)+0x8cull), x13_, 4);
    XSTS((R(5)+0x64ull), x14_, 4);
    x14_ = XLDS((R(5)+0x300ull), 4);
    XSTS((R(5)+0x84ull), x14_, 4);
    XSTS((R(5)+0x68ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a9060bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a92450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LD8((R(14)+0x46ull)));
    R(0) = (R(9)+R(9)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (R(0)+0xfull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a9062b; }
    goto L_1a90621;
L_1a90621:
    R(1) = 0xffffffffffffff0ull;
    goto L_1a9062b;
L_1a9062b:
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(4) -= 8; STS64(R(4), 0x1a90637ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD8((R(14)+0x47ull)));
    { uint64_t a_ = R(4), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(14)+0x48ull));
    R(3) = (R(4)+0x50ull);
    R(8) = (R(0)+R(1)*4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a90755; }
    goto L_1a9065b;
L_1a9065b:
    x9_ = XLDS((R(5)+0xdcull), 4);
    x10_ = XLDS((R(5)+0xd8ull), 4);
    x11_ = XLDS((R(5)+0xd4ull), 4);
    x12_ = XLDS((R(5)+0xd0ull), 4);
    x13_ = XLDS((R(5)+0xccull), 4);
    x14_ = XLDS((R(5)+0xc8ull), 4);
    x15_ = XLDS((R(5)+0xc4ull), 4);
    goto L_1a906a0;
L_1a906a0:
    x2_ = XLDS((R(5)+0xc0ull), 4);
    R(1) = (R(2)+R(2)*2);
    x0_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x3_ = x15_;
    x7_ = XLD((R(8)+R(1)*4), 4);
    x1_ = x0_;
    x8_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x4_ = x7_;
    x_MULSS(&x4_, XLDS((R(5)+0xb0ull), 4));
    x5_ = x8_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x_MULSS(&x1_, XLDS((R(5)+0xbcull), 4));
    x6_ = x13_;
    x_MULSS(&x3_, x0_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x4_, x1_);
    x0_ = XLDS((R(5)+0xb4ull), 4);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x7_, XLDS((R(5)+0xb8ull), 4));
    x_MULSS(&x6_, x8_);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x7_, x3_);
    x_MULSS(&x5_, x14_);
    x_MULSS(&x8_, x12_);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x0_, x6_);
    x_ADDSS(&x7_, x8_);
    x_ADDSS(&x4_, x11_);
    x_ADDSS(&x0_, x10_);
    x_ADDSS(&x7_, x9_);
    XST((R(3)+R(1)*4), x4_, 4);
    XST((R(3)+R(1)*4+0x4ull), x0_, 4);
    XST((R(3)+R(1)*4+0x8ull), x7_, 4);
    R(0) = (uint32_t)(LD8((R(14)+0x46ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a9074full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a906a0; }
    goto L_1a90755;
L_1a90755:
    R(2) = (uint32_t)(LD8((R(14)+0x46ull)));
    R(1) = (R(5)+0x98ull);
    R(8) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a90769ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aa1890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x10_, x10_);
    x15_ = XLD((R(15)), 4);
    x0_ = x7_;
    rt_ucomi(&F, x15_.f[0], (x10_).f[0]);
    R(13) = LD64((R(15)+0x10ull));
    R(2) = (uint32_t)(LD32((R(13)+0x38ull)));
    x14_ = XLD((R(15)+0x8ull), 4);
    x2_ = x7_;
    x_DIVSS(&x2_, XLD((R(15)+0x4ull), 4));
    R(6) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    x6_ = XLDS(0x1f6e28cull, 4);
    x_DIVSS(&x0_, x15_);
    XSTS((R(5)+0x34ull), x2_, 4);
    XSTS((R(5)+0x50ull), x0_, 4);
    x0_ = x7_;
    x_DIVSS(&x0_, x14_);
    XSTS((R(5)+0x30ull), x0_, 4);
    if (CC_BE(&F)) { goto L_1a90888; }
    goto L_1a907c5;
L_1a907c5:
    x1_ = XLDS((R(5)+0x98ull), 4);
    x_MULSS(&x1_, x15_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1a907dc; }
    goto L_1a907d8;
L_1a907d8:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a9081a;
L_1a907dc:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a9081a; }
    goto L_1a907eb;
L_1a907eb:
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a90815; }
    goto L_1a907f7;
L_1a907f7:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a90815; }
    goto L_1a90803;
L_1a90803:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a90815;
L_1a90815:
    R(6) = CVTT64((double)(x1_).f[0]);
    goto L_1a9081a;
L_1a9081a:
    x1_ = XLDS((R(5)+0xa4ull), 4);
    R(10) = (uint32_t)((R(2)+0xffffffffffffffffull));
    x_MULSS(&x1_, x15_);
    STS64((R(5)+0x10ull), R(10));
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1a9083d; }
    goto L_1a90835;
L_1a90835:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a9093b;
L_1a9083d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a9093f; }
    goto L_1a90851;
L_1a90851:
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9087e; }
    goto L_1a9085d;
L_1a9085d:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a9087e; }
    goto L_1a90869;
L_1a90869:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a9087e;
L_1a9087e:
    R(10) = CVTT64((double)(x1_).f[0]);
    goto L_1a9093b;
L_1a90888:
    x1_ = XLDS((R(5)+0xa4ull), 4);
    x_MULSS(&x1_, x15_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1a9089f; }
    goto L_1a9089b;
L_1a9089b:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a908dd;
L_1a9089f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a908dd; }
    goto L_1a908ae;
L_1a908ae:
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a908d8; }
    goto L_1a908ba;
L_1a908ba:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a908d8; }
    goto L_1a908c6;
L_1a908c6:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a908d8;
L_1a908d8:
    R(6) = CVTT64((double)(x1_).f[0]);
    goto L_1a908dd;
L_1a908dd:
    x1_ = XLDS((R(5)+0x98ull), 4);
    R(1) = (uint32_t)((R(2)+0xffffffffffffffffull));
    x_MULSS(&x1_, x15_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1a908f7; }
    goto L_1a908f3;
L_1a908f3:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a90938;
L_1a908f7:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a90938; }
    goto L_1a90906;
L_1a90906:
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a90933; }
    goto L_1a90912;
L_1a90912:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a90933; }
    goto L_1a9091e;
L_1a9091e:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a90933;
L_1a90933:
    R(1) = CVTT64((double)(x1_).f[0]);
    goto L_1a90938;
L_1a90938:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1a9093b;
L_1a9093b:
    STS64((R(5)+0x10ull), R(10));
    goto L_1a9093f;
L_1a9093f:
    rt_ucomi(&F, x14_.f[0], (x10_).f[0]);
    R(2) = (uint32_t)(LD32((R(13)+0x3cull)));
    R(7) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    if (CC_BE(&F)) { goto L_1a909c2; }
    goto L_1a9094c;
L_1a9094c:
    x1_ = XLDS((R(5)+0xa0ull), 4);
    x_MULSS(&x1_, x14_);
    STS64((R(5)+0x58ull), R(7));
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1a90976; }
    goto L_1a90963;
L_1a90963:
    x1_ = XLDS((R(5)+0xacull), 4);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x58ull), R(7));
    goto L_1a90a23;
L_1a90976:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a909b8; }
    goto L_1a90985;
L_1a90985:
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a909af; }
    goto L_1a90991;
L_1a90991:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a909af; }
    goto L_1a9099d;
L_1a9099d:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a909af;
L_1a909af:
    R(7) = CVTT64((double)(x1_).f[0]);
    STS64((R(5)+0x58ull), R(7));
    goto L_1a909b8;
L_1a909b8:
    x1_ = XLDS((R(5)+0xacull), 4);
    goto L_1a90a23;
L_1a909c2:
    x1_ = XLDS((R(5)+0xacull), 4);
    x_MULSS(&x1_, x14_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1a909d9; }
    goto L_1a909d5;
L_1a909d5:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a90a17;
L_1a909d9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a90a17; }
    goto L_1a909e8;
L_1a909e8:
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a90a12; }
    goto L_1a909f4;
L_1a909f4:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a90a12; }
    goto L_1a90a00;
L_1a90a00:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a90a12;
L_1a90a12:
    R(7) = CVTT64((double)(x1_).f[0]);
    goto L_1a90a17;
L_1a90a17:
    x1_ = XLDS((R(5)+0xa0ull), 4);
    STS64((R(5)+0x58ull), R(7));
    goto L_1a90a23;
L_1a90a23:
    x_MULSS(&x1_, x14_);
    R(12) = (uint32_t)((R(2)+0xffffffffffffffffull));
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1a90a37; }
    goto L_1a90a32;
L_1a90a32:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a90a79;
L_1a90a37:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a90a79; }
    goto L_1a90a47;
L_1a90a47:
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a90a74; }
    goto L_1a90a53;
L_1a90a53:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a90a74; }
    goto L_1a90a5f;
L_1a90a5f:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a90a74;
L_1a90a74:
    R(12) = CVTT64((double)(x1_).f[0]);
    goto L_1a90a79;
L_1a90a79:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a90b7a; }
    goto L_1a90a85;
L_1a90a85:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    goto L_1a90a90;
L_1a90a90:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a90b67; }
    goto L_1a90a9c;
L_1a90a9c:
    R(0) = (uint32_t)((R(14)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a90b36; }
    goto L_1a90aa9;
L_1a90aa9:
    R(9) = LD64((R(13)+0x50ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(13)+0x3cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((R(7)+R(0)*4));
    goto L_1a90ad0;
L_1a90ad0:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(9)+R(0)*4))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a90ae7; }
    goto L_1a90ae4;
L_1a90ae4:
    x6_ = x0_;
    goto L_1a90ae7;
L_1a90ae7:
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(9)+R(2)*4))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a90afb; }
    goto L_1a90af8;
L_1a90af8:
    x6_ = x0_;
    goto L_1a90afb;
L_1a90afb:
    R(0) = (uint32_t)((R(2)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(9)+R(0)*4))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a90b12; }
    goto L_1a90b0f;
L_1a90b0f:
    x6_ = x0_;
    goto L_1a90b12;
L_1a90b12:
    R(0) = (uint32_t)((R(2)+0x2ull));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(9)+R(0)*4))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a90b29; }
    goto L_1a90b26;
L_1a90b26:
    x6_ = x0_;
    goto L_1a90b29;
L_1a90b29:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a90b30ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a90ad0; }
    goto L_1a90b32;
L_1a90b32:
    R(10) = LDS64((R(5)+0x10ull));
    goto L_1a90b36;
L_1a90b36:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a90b67; }
    goto L_1a90b3b;
L_1a90b3b:
    R(9) = LD64((R(13)+0x50ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(13)+0x3cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1a90b47;
L_1a90b47:
    R(0) = (uint32_t)((R(8)+R(2)));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(9)+R(0)*4))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a90b5f; }
    goto L_1a90b5c;
L_1a90b5c:
    x6_ = x0_;
    goto L_1a90b5f;
L_1a90b5f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a90b65ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a90b47; }
    goto L_1a90b67;
L_1a90b67:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a90b6dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a90a90; }
    goto L_1a90b73;
L_1a90b73:
    R(14) = LDS64((R(5)+0x2f0ull));
    goto L_1a90b7a;
L_1a90b7a:
    x0_ = XLDS((R(5)+0x9cull), 4);
    x_MULSS(&x6_, x2_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1a913d6; }
    goto L_1a90b8f;
L_1a90b8f:
    R(1) = (uint32_t)(LD8((R(14)+0x46ull)));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0x300ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0x28ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a90d47; }
    goto L_1a90ba8;
L_1a90ba8:
    x12_ = XLDS(0x1f6ffe0ull, 4);
    x13_ = XLDS(0x1f6d8a4ull, 4);
    goto L_1a90bc0;
L_1a90bc0:
    R(1) = (R(0)+R(0)*2);
    x8_ = XLD((R(3)+R(1)*4+0x4ull), 4);
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1a90d2c; }
    goto L_1a90bd5;
L_1a90bd5:
    x9_ = XLD((R(3)+R(1)*4), 4);
    x3_ = x15_;
    x11_ = XLD((R(3)+R(1)*4+0x8ull), 4);
    x1_ = x14_;
    x_MULSS(&x3_, x9_);
    x_MULSS(&x1_, x11_);
    rt_ucomi(&F, x3_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1a90d2c; }
    goto L_1a90bfe;
L_1a90bfe:
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1a90d2c; }
    goto L_1a90c08;
L_1a90c08:
    x0_ = XLD((R(13)+0x40ull), 4);
    x_ADDSS(&x0_, x7_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1a90d2c; }
    goto L_1a90c1b;
L_1a90c1b:
    x0_ = XLD((R(13)+0x44ull), 4);
    x_ADDSS(&x0_, x7_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1a90d2c; }
    goto L_1a90c2e;
L_1a90c2e:
    rt_ucomi(&F, x3_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1a90c38; }
    goto L_1a90c34;
L_1a90c34:
    x3_ = x10_;
    goto L_1a90c38;
L_1a90c38:
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1a90c42; }
    goto L_1a90c3e;
L_1a90c3e:
    x1_ = x10_;
    goto L_1a90c42;
L_1a90c42:
    x0_ = x3_;
    x2_ = x7_;
    x_ADDSS(&x0_, x7_);
    x_ANDPS(&x0_, x12_);
    x_MULSS(&x0_, x13_);
    x_SUBSS(&x2_, x0_);
    x0_ = x1_;
    x_ADDSS(&x0_, x7_);
    x_ADDSS(&x2_, XLD((R(13)+0x40ull), 4));
    x_ANDPS(&x0_, x12_);
    x_MULSS(&x0_, x13_);
    x_MINSS(&x2_, x3_);
    x3_ = x7_;
    x_SUBSS(&x3_, x0_);
    x_ADDSS(&x3_, XLD((R(13)+0x44ull), 4));
    x_MINSS(&x3_, x1_);
    x1_ = x2_;
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a90cb1; }
    goto L_1a90c93;
L_1a90c93:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a90cb1; }
    goto L_1a90c9f;
L_1a90c9f:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a90cb1;
L_1a90cb1:
    x4_ = x3_;
    R(1) = (uint32_t)(CVTT32((double)(x4_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a90cde; }
    goto L_1a90cc0;
L_1a90cc0:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_E(&F)) { goto L_1a90cde; }
    goto L_1a90ccc;
L_1a90ccc:
    x_UNPCKLPS(&x4_, x4_);
    R(0) = (uint32_t)(x_MOVMSKPS(x4_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x4_ = t_; }
    x_CVTDQ2PS(&x4_, x4_);
    goto L_1a90cde;
L_1a90cde:
    x_SUBSS(&x2_, x1_);
    R(1) = R(13);
    x_MULSS(&x1_, XLD((R(13)+0x48ull), 4));
    x_SUBSS(&x3_, x4_);
    x_ADDSS(&x1_, x4_);
    R(2) = CVTT64((double)(x1_).f[0]);
    R(4) -= 8; STS64(R(4), 0x1a90cfdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8d320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(15)+0x18ull));
    x_MULSS(&x0_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x8_, x0_);
    rt_ucomi(&F, x8_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1a90d2c; }
    goto L_1a90d11;
L_1a90d11:
    if (CC_B(&F)) { goto L_1a90d2c; }
    goto L_1a90d13;
L_1a90d13:
    x2_ = x11_;
    x1_ = x9_;
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1a90d23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8d1c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a91272; }
    goto L_1a90d2c;
L_1a90d2c:
    R(0) = (uint32_t)(LDS32((R(5)+0x300ull)));
    R(1) = (uint32_t)(LD8((R(14)+0x46ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x300ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a90d41ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a90bc0; }
    goto L_1a90d47;
L_1a90d47:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0x170ull);
    R(8) = (uint32_t)(0x80ull);
    R(4) -= 8; STS64(R(4), 0x1a90d5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LD16((R(14)+0x44ull)));
    R(0) = (uint32_t)(LD8((R(14)+0x47ull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(9) = LD64((R(14)+0x48ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    STS64((R(5)+0x40ull), R(0));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(5)+0x38ull), R(9));
    R(0) = (R(0)+R(0)*4);
    R(2) = (R(10)+R(0)*2);
    R(0) = (uint32_t)(LDS8((R(5)+0x28ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xfull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (R(0)+R(2)*2);
    STS64((R(5)+0x28ull), R(0));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1a90da7; }
    goto L_1a90d9f;
L_1a90d9f:
    R(0) = (R(0)+R(10)*4);
    STS64((R(5)+0x28ull), R(0));
    goto L_1a90da7;
L_1a90da7:
    R(2) = (R(5)+0xb8ull);
    STS64((R(5)+0xb0ull), R(15));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1a90dbdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8b040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a90f90; }
    goto L_1a90dc6;
L_1a90dc6:
    R(2) = LDS64((R(5)+0x28ull));
    goto L_1a90dd0;
L_1a90dd0:
    R(1) = LDS64((R(5)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(0) = R(1);
    STS64((R(5)+0x40ull), R(14));
    { uint64_t a_ = R(1), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x38ull), R(1));
    R(14) = (uint32_t)(LD8((R(0)+0x12ull)));
    R(1) = (uint32_t)(LD16((R(0)+0x10ull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0x48ull), R(1));
    R(0) = (uint32_t)((R(14)+0xffffffffffffffffull));
    STS32((R(5)+0x4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a90f7f; }
    goto L_1a90e08;
L_1a90e08:
    goto L_1a90e10;
L_1a90e10:
    R(8) = (uint32_t)(LD8((R(0)+R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(LD8((R(7)+R(1))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a90e2e; }
    goto L_1a90e22;
L_1a90e22:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_1a90e2e;
L_1a90e2e:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0xfull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+R(0)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(5)+R(1)*2+0x170ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a90f6b; }
    goto L_1a90e80;
L_1a90e80:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    ST16((R(5)+R(1)*2+0x170ull), (uint64_t)(uint16_t)R(2));
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    STS32((R(5)+0x4ull), (uint64_t)(uint32_t)R(0));
    rt_ucomi(&F, x6_.f[0], (XLD((R(3)+R(2)*4+0x4ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1a90eb1; }
    goto L_1a90ea6;
L_1a90ea6:
    rt_ucomi(&F, x6_.f[0], (XLD((R(3)+R(1)*4+0x4ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_1a90f6e; }
    goto L_1a90eb1;
L_1a90eb1:
    x3_ = XLD((R(3)+R(2)*4), 4);
    R(0) = (R(5)+0xb8ull);
    XSTS((R(5)+0xf0ull), x3_, 4);
    R(8) = (R(5)+0xe0ull);
    x4_ = XLD((R(3)+R(2)*4+0x4ull), 4);
    XSTS((R(5)+0xf4ull), x4_, 4);
    x5_ = XLD((R(3)+R(2)*4+0x8ull), 4);
    R(2) = (R(5)+0xf0ull);
    XSTS((R(5)+0xf8ull), x5_, 4);
    x0_ = XLD((R(3)+R(1)*4), 4);
    x1_ = XLD((R(3)+R(1)*4+0x4ull), 4);
    x_SUBSS(&x0_, x3_);
    x2_ = XLD((R(3)+R(1)*4+0x8ull), 4);
    x_SUBSS(&x1_, x4_);
    R(1) = LDS64((R(5)+0xb0ull));
    x_SUBSS(&x2_, x5_);
    STS64((R(4)+0x40ull), 0x0ull);
    x3_ = x7_;
    STS8((R(4)+0x38ull), 0x0ull);
    STS8((R(4)+0x30ull), 0x0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x300ull);
    XSTS((R(5)+0xe0ull), x0_, 4);
    XSTS((R(5)+0xe4ull), x1_, 4);
    XSTS((R(5)+0xe8ull), x2_, 4);
    STS8((R(5)+0x300ull), 0x0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a90f5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a883e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS8((R(5)+0x300ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a91272; }
    goto L_1a90f6b;
L_1a90f6b:
    R(0) = (uint32_t)(LDS32((R(5)+0x4ull)));
    goto L_1a90f6e;
L_1a90f6e:
    R(1) = LDS64((R(5)+0x48ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a90f75ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a90e10; }
    goto L_1a90f7b;
L_1a90f7b:
    R(2) = LDS64((R(5)+0x28ull));
    goto L_1a90f7f;
L_1a90f7f:
    R(14) = LDS64((R(5)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a90f86ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a90dd0; }
    goto L_1a90f8c;
L_1a90f8c:
    R(7) = LDS64((R(5)+0x58ull));
    goto L_1a90f90;
L_1a90f90:
    R(8) = (R(5)+0x100ull);
    R(2) = (R(5)+0x138ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1a90fa7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a92450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(5)+0x88ull), 4);
    x0_ = XLDS((R(5)+0x84ull), 4);
    x5_ = x6_;
    x_MULSS(&x5_, XLDS((R(5)+0x8ull), 4));
    x4_ = x6_;
    x_MULSS(&x4_, XLDS((R(5)+0x2e8ull), 4));
    x1_ = x0_;
    x_MULSS(&x1_, XLDS((R(5)), 4));
    x_MULSS(&x6_, XLDS((R(5)+0xcull), 4));
    x11_ = XLDS((R(5)+0x1cull), 4);
    x_ADDSS(&x1_, x4_);
    x9_ = XLDS((R(5)+0x20ull), 4);
    x2_ = x11_;
    x14_ = XLDS((R(5)+0x8cull), 4);
    x3_ = x9_;
    x15_ = XLDS((R(5)+0x2f8ull), 4);
    x8_ = x14_;
    x_MULSS(&x8_, XLDS((R(5)+0x24ull), 4));
    x7_ = x14_;
    x_MULSS(&x7_, XLDS((R(5)+0x2e0ull), 4));
    x13_ = XLDS((R(5)+0x80ull), 4);
    x12_ = XLDS((R(5)+0x74ull), 4);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x78ull), 4);
    x_ADDSS(&x2_, x5_);
    XSTS((R(5)+0x38ull), x7_, 4);
    x1_ = x0_;
    x_MULSS(&x1_, XLDS((R(5)), 4));
    x_ADDSS(&x3_, x6_);
    x6_ = XLDS((R(5)+0x7cull), 4);
    x7_ = x13_;
    x_MULSS(&x7_, XLDS((R(5)+0x2e0ull), 4));
    x_ADDSS(&x8_, x2_);
    x5_ = x6_;
    x_MULSS(&x14_, x15_);
    x_MULSS(&x5_, XLDS((R(5)+0x8ull), 4));
    x4_ = x6_;
    x_MULSS(&x4_, XLDS((R(5)+0x2e8ull), 4));
    x_ADDSS(&x14_, x3_);
    x_MULSS(&x6_, XLDS((R(5)+0xcull), 4));
    x2_ = x11_;
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x2_, x0_);
    XSTS((R(5)+0x48ull), x8_, 4);
    x3_ = x9_;
    x8_ = x13_;
    x_MULSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x6cull), 4);
    x_ADDSS(&x2_, x5_);
    x_MULSS(&x8_, XLDS((R(5)+0x24ull), 4));
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x3_, x6_);
    x_MULSS(&x13_, x15_);
    x6_ = XLDS((R(5)+0x70ull), 4);
    x_ADDSS(&x8_, x2_);
    XSTS((R(5)+0x28ull), x7_, 4);
    x9_ = x12_;
    x_MULSS(&x9_, XLDS((R(5)+0x2e0ull), 4));
    x7_ = x12_;
    x_MULSS(&x7_, XLDS((R(5)+0x24ull), 4));
    x_ADDSS(&x13_, x3_);
    x4_ = x6_;
    XSTS((R(5)+0x40ull), x8_, 4);
    x8_ = XLDS((R(5)+0x20ull), 4);
    x5_ = x6_;
    x_MULSS(&x4_, XLDS((R(5)+0x2e8ull), 4));
    x3_ = x8_;
    x_MULSS(&x5_, XLDS((R(5)+0x8ull), 4));
    x1_ = x0_;
    x_MULSS(&x6_, XLDS((R(5)+0xcull), 4));
    x2_ = x11_;
    x_MULSS(&x1_, XLDS((R(5)), 4));
    x_MULSS(&x3_, x0_);
    x_MULSS(&x12_, x15_);
    x_MULSS(&x2_, x0_);
    x0_ = XLDS((R(5)+0x60ull), 4);
    x_ADDSS(&x3_, x6_);
    x11_ = XLDS((R(5)+0x68ull), 4);
    x_ADDSS(&x1_, x4_);
    x4_ = XLDS((R(5)+0x64ull), 4);
    x_ADDSS(&x2_, x5_);
    x6_ = XLDS((R(5)+0x1cull), 4);
    x5_ = x11_;
    x_MULSS(&x5_, XLDS((R(5)+0x24ull), 4));
    x15_ = x11_;
    R(0) = LDS64((R(5)+0x10ull));
    x_MULSS(&x15_, XLDS((R(5)+0x2e0ull), 4));
    x_ADDSS(&x12_, x3_);
    x_MULSS(&x11_, XLDS((R(5)+0x2f8ull), 4));
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x7_, x2_);
    x_MULSS(&x6_, x0_);
    x3_ = x4_;
    x_MULSS(&x8_, x0_);
    x_MULSS(&x3_, XLDS((R(5)+0x8ull), 4));
    x2_ = x4_;
    x_MULSS(&x2_, XLDS((R(5)+0x2e8ull), 4));
    x1_ = x0_;
    x_MULSS(&x4_, XLDS((R(5)+0xcull), 4));
    x_ADDSS(&x6_, x3_);
    x_MULSS(&x1_, XLDS((R(5)), 4));
    x_ADDSS(&x8_, x4_);
    XSTS((R(5)+0x18ull), x9_, 4);
    x_ADDSS(&x5_, x6_);
    XSTS((R(5)+0x4ull), x7_, 4);
    x_ADDSS(&x1_, x2_);
    x_ADDSS(&x11_, x8_);
    XSTS((R(5)+0x2e8ull), x5_, 4);
    x_ADDSS(&x15_, x1_);
    goto L_1a911d2;
L_1a911d2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a913d6; }
    goto L_1a911da;
L_1a911da:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a913cf; }
    goto L_1a911e5;
L_1a911e5:
    goto L_1a911f0;
L_1a911f0:
    R(1) = LD64((R(15)+0x10ull));
    R(2) = (R(5)+0x2e0ull);
    R(7) = (uint32_t)(LD32((R(13)+0x3cull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = LD64((R(1)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x1a9120aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a91279; }
    goto L_1a9120f;
L_1a9120f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9122d; }
    goto L_1a91213;
L_1a91213:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9122d; }
    goto L_1a91217;
L_1a91217:
    R(1) = LD64((R(15)+0x10ull));
    R(0) = (uint32_t)(LD32((R(1)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a9122d; }
    goto L_1a91224;
L_1a91224:
    R(0) = (uint32_t)(LD32((R(1)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a91279; }
    goto L_1a9122d;
L_1a9122d:
    R(1) = LD64((R(15)+0x10ull));
    R(14) = (R(7)*4);
    R(0) = LD64((R(1)+0x50ull));
    R(8) = (uint32_t)(LD8((R(0)+R(14)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x7full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9129a; }
    goto L_1a9124d;
L_1a9124d:
    R(0) = (R(5)+0x300ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x28ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = (uint32_t)(0x7full);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS16((R(4)+0x20ull), (uint64_t)(uint16_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1a91270ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a91980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a91292;
L_1a91272:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a913d8;
L_1a91279:
    R(0) = LD64((R(15)+0x10ull));
    R(14) = (R(7)*4);
    R(1) = LD64((R(0)+0x50ull));
    R(0) = (uint32_t)(LD8((R(1)+R(14)+0x3ull)));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    goto L_1a91292;
L_1a91292:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a913bc; }
    goto L_1a9129a;
L_1a9129a:
    x5_ = XLDS((R(5)+0x28ull), 4);
    x1_ = x9_;
    x_XORPS(&x4_, x4_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_XORPS(&x0_, x0_);
    x7_ = x13_;
    x2_ = x15_;
    x3_ = x11_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x4_.f[0] = (float)((int64_t)(int64_t)R(0));
    R(0) = LD64((R(13)+0x50ull));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(0)+R(14)))));
    R(14) = LDS64((R(5)+0x2f0ull));
    x_MULSS(&x4_, XLDS((R(5)+0x50ull), 4));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x8_ = t_; }
    R(9) = (uint32_t)(LD8((R(14)+0x47ull)));
    x_MULSS(&x2_, x4_);
    x9_ = x4_;
    x_MULSS(&x9_, XLDS((R(5)+0x2e8ull), 4));
    x_MULSS(&x3_, x4_);
    x4_ = XLDS((R(5)+0x38ull), 4);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_CVTDQ2PS(&x8_, x8_);
    x_MULSS(&x0_, XLDS((R(5)+0x30ull), 4));
    x_MULSS(&x8_, XLDS((R(5)+0x34ull), 4));
    x_MULSS(&x5_, x0_);
    x6_ = x0_;
    x_MULSS(&x6_, XLDS((R(5)+0x40ull), 4));
    x_MULSS(&x7_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLDS((R(5)+0x4ull), 4));
    x_MULSS(&x1_, x8_);
    x_MULSS(&x8_, x12_);
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x3_, x8_);
    x_ADDSS(&x9_, x6_);
    x_ADDSS(&x2_, x5_);
    x5_ = x14_;
    x_ADDSS(&x3_, x7_);
    x_ADDSS(&x9_, XLDS((R(5)+0x48ull), 4));
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x5_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a91360ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a91272; }
    goto L_1a91366;
L_1a91366:
    R(8) = LD64((R(14)+0x48ull));
    goto L_1a91370;
L_1a91370:
    R(1) = (R(2)+R(2)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x2_ = x9_;
    x0_ = x4_;
    x_MULSS(&x2_, XLD((R(8)+R(1)*4+0x4ull), 4));
    x1_ = x5_;
    x_MULSS(&x0_, XLD((R(8)+R(1)*4), 4));
    x_MULSS(&x1_, XLD((R(8)+R(1)*4+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(8)+R(1)*4+0xcull), 4));
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1a913b6; }
    goto L_1a913a9;
L_1a913a9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a913aeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a91272; }
    goto L_1a913b4;
L_1a913b4:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a913b4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a91370;
L_1a913b6:
    x9_ = XLDS((R(5)+0x18ull), 4);
    goto L_1a913bc;
L_1a913bc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a913c1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a911f0; }
    goto L_1a913c7;
L_1a913c7:
    R(7) = LDS64((R(5)+0x58ull));
    R(0) = LDS64((R(5)+0x10ull));
    goto L_1a913cf;
L_1a913cf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a913d1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a911d2;
L_1a913d6:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a913d8;
L_1a913d8:
    x6_ = XLDS((R(5)+0x280ull), 16);
    x7_ = XLDS((R(5)+0x270ull), 16);
    x8_ = XLDS((R(5)+0x260ull), 16);
    x9_ = XLDS((R(5)+0x250ull), 16);
    x10_ = XLDS((R(5)+0x240ull), 16);
    x11_ = XLDS((R(5)+0x230ull), 16);
    x12_ = XLDS((R(5)+0x220ull), 16);
    x13_ = XLDS((R(5)+0x210ull), 16);
    x14_ = XLDS((R(5)+0x200ull), 16);
    x15_ = XLDS((R(5)+0x1f0ull), 16);
    R(4) = (R(5)+0x298ull);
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
