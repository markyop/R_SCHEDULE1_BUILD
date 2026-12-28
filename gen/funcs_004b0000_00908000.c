#define LIFTED 1
#include "rt.h"
void F_1531e80(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1ce9448(CPU* __restrict);
void F_1cfc0a0(CPU* __restrict);
void F_1cfdb4c(CPU* __restrict);
void F_4f6410(CPU* __restrict);
void F_600d60(CPU* __restrict);
void F_6025e0(CPU* __restrict);
void F_605a10(CPU* __restrict);
void F_742540(CPU* __restrict);
void F_7cc100(CPU* __restrict);
void F_7d25b0(CPU* __restrict);
void F_7d2fd0(CPU* __restrict);
void F_7d3200(CPU* __restrict);
void F_7d4380(CPU* __restrict);
void F_7d4860(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_81bbe0(CPU* __restrict);
void F_854150(CPU* __restrict);
void F_8e6300(CPU* __restrict);
void F_907ee0(CPU* __restrict);
void F_9080c0(CPU* __restrict);
void F_908130(CPU* __restrict);
void F_9082d0(CPU* __restrict);
void F_908440(CPU* __restrict);
void F_908870(CPU* __restrict);
void F_908cd0(CPU* __restrict);
void F_908e20(CPU* __restrict);
void F_908e80(CPU* __restrict);
void F_908ee0(CPU* __restrict);
void F_908f20(CPU* __restrict);
void F_908f90(CPU* __restrict);
void F_9095c0(CPU* __restrict);
void F_909670(CPU* __restrict);
void F_9098d0(CPU* __restrict);
void F_90b6a0(CPU* __restrict);
void F_90b720(CPU* __restrict);
void F_90b790(CPU* __restrict);
void F_90b7b0(CPU* __restrict);
void F_90b910(CPU* __restrict);
void F_90bae0(CPU* __restrict);
void F_90bb70(CPU* __restrict);
void F_90bd80(CPU* __restrict);
void F_90c360(CPU* __restrict);
void F_90c550(CPU* __restrict);
void F_90c5e0(CPU* __restrict);
void F_90c820(CPU* __restrict);
void F_90c950(CPU* __restrict);
void F_90ca80(CPU* __restrict);
void F_90d5e0(CPU* __restrict);
void F_90d6a0(CPU* __restrict);
void F_90d7e0(CPU* __restrict);
void F_90d950(CPU* __restrict);
void F_90da80(CPU* __restrict);
void F_90de20(CPU* __restrict);
void F_90df70(CPU* __restrict);
void F_90e080(CPU* __restrict);
void F_90e640(CPU* __restrict);
void F_90ed80(CPU* __restrict);
void F_90eda0(CPU* __restrict);
void F_90ee50(CPU* __restrict);
void F_90f040(CPU* __restrict);
void F_90f100(CPU* __restrict);
void F_90f170(CPU* __restrict);
void F_90f490(CPU* __restrict);
void F_90f7d0(CPU* __restrict);
void F_90fca0(CPU* __restrict);
void F_917140(CPU* __restrict);
void F_92e830(CPU* __restrict);
void F_942a90(CPU* __restrict);
void F_942af0(CPU* __restrict);
void F_9636d0(CPU* __restrict);
void F_974160(CPU* __restrict);
void F_9741f0(CPU* __restrict);
void F_9744e0(CPU* __restrict);
void F_975940(CPU* __restrict);
void F_a32fe0(CPU* __restrict);
void F_a45b10(CPU* __restrict);
void F_b33270(CPU* __restrict);

void F_9080c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_9080c0:
    x2_ = XLD((R(1)), 4);
    x1_ = XLD((R(1)+0xcull), 4);
    x0_ = x2_;
    x3_ = XLD((R(2)), 4);
    x_SUBSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_90812d; }
    goto L_9080d9;
L_9080d9:
    x_ADDSS(&x1_, x2_);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_90812d; }
    goto L_9080e2;
L_9080e2:
    x2_ = XLD((R(1)+0x4ull), 4);
    x1_ = XLD((R(1)+0x10ull), 4);
    x0_ = x2_;
    x3_ = XLD((R(2)+0x4ull), 4);
    x_SUBSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_90812d; }
    goto L_9080fd;
L_9080fd:
    x_ADDSS(&x1_, x2_);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_90812d; }
    goto L_908106;
L_908106:
    x2_ = XLD((R(1)+0x8ull), 4);
    x1_ = XLD((R(1)+0x14ull), 4);
    x0_ = x2_;
    x3_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_90812d; }
    goto L_908121;
L_908121:
    x_ADDSS(&x1_, x2_);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_90812d; }
    goto L_90812a;
L_90812a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_90812d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_908130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_908130:
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = R(2);
    XSTS((R(4)+0x70ull), x6_, 16);
    R(10) = R(1);
    R(2) = (R(4)+0x40ull);
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0x90814full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_a45b10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS(0x1f6ffe0ull, 4);
    x3_ = XLD((R(10)+0x10ull), 4);
    x5_ = XLD((R(10)+0xcull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLDS((R(4)+0x4cull), 4));
    x6_ = x5_;
    x_MULSS(&x6_, XLDS((R(4)+0x40ull), 4));
    x4_ = XLD((R(10)+0x14ull), 4);
    x_ANDPS(&x0_, x2_);
    x1_ = x4_;
    x_MULSS(&x1_, XLDS((R(4)+0x58ull), 4));
    x_ANDPS(&x6_, x2_);
    x_ADDSS(&x6_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLDS((R(4)+0x50ull), 4));
    x_MULSS(&x3_, XLDS((R(4)+0x54ull), 4));
    x_ANDPS(&x1_, x2_);
    x_ADDSS(&x6_, x1_);
    x_ANDPS(&x0_, x2_);
    x1_ = x4_;
    x_MULSS(&x4_, XLDS((R(4)+0x60ull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0x5cull), 4));
    x_ANDPS(&x3_, x2_);
    XSTS((R(4)+0x90ull), x6_, 4);
    x_ANDPS(&x4_, x2_);
    x6_ = x5_;
    x_MULSS(&x5_, XLDS((R(4)+0x48ull), 4));
    x_MULSS(&x6_, XLDS((R(4)+0x44ull), 4));
    x_ANDPS(&x1_, x2_);
    x_ANDPS(&x5_, x2_);
    x_ADDSS(&x5_, x3_);
    x3_ = XLD((R(10)+0x4ull), 4);
    x_ANDPS(&x6_, x2_);
    x_ADDSS(&x6_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLDS((R(4)+0x4cull), 4));
    x_ADDSS(&x5_, x4_);
    x4_ = XLD((R(10)+0x8ull), 4);
    x_ADDSS(&x6_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, XLDS((R(4)+0x58ull), 4));
    XSTS((R(4)+0x38ull), x5_, 4);
    XSTS((R(4)+0x98ull), x6_, 4);
    x6_ = XLD((R(10)), 4);
    x5_ = x6_;
    x2_ = x6_;
    x_MULSS(&x5_, XLDS((R(4)+0x40ull), 4));
    x_MULSS(&x2_, XLDS((R(4)+0x44ull), 4));
    x_MULSS(&x6_, XLDS((R(4)+0x48ull), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x3_;
    x_MULSS(&x3_, XLDS((R(4)+0x54ull), 4));
    x_MULSS(&x0_, XLDS((R(4)+0x50ull), 4));
    x_ADDSS(&x5_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, XLDS((R(4)+0x5cull), 4));
    x_ADDSS(&x6_, x3_);
    x_MULSS(&x4_, XLDS((R(4)+0x60ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x5_, XLD((R(11)), 4));
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x98ull), 4);
    x0_ = x5_;
    x_ADDSS(&x6_, XLD((R(11)+0x8ull), 4));
    x_ADDSS(&x2_, XLD((R(11)+0x4ull), 4));
    XSTS((R(4)+0x28ull), x6_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x_UNPCKLPS(&x0_, x2_);
    XST((R(9)), x0_, 8);
    x0_ = XLDS((R(4)+0x90ull), 4);
    x_UNPCKLPS(&x0_, x1_);
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    XST((R(9)+0xcull), x0_, 8);
    x6_ = XLDS((R(4)+0x70ull), 16);
    ST32((R(9)+0x14ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_9082d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_9082d0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLDS(0x1f6ffe0ull, 4);
    x5_ = XLD((R(1)+0x10ull), 4);
    x3_ = XLD((R(1)+0xcull), 4);
    x2_ = XLD((R(2)), 4);
    x0_ = XLD((R(2)+0x10ull), 4);
    x1_ = XLD((R(2)+0x20ull), 4);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x0_, x5_);
    x_ANDPS(&x2_, x4_);
    XSTS((R(4)+0x20ull), x6_, 16);
    x6_ = XLD((R(1)+0x14ull), 4);
    x_MULSS(&x1_, x6_);
    x_ANDPS(&x0_, x4_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(2)+0x14ull), 4);
    x_MULSS(&x0_, x5_);
    x_ANDPS(&x1_, x4_);
    x_ADDSS(&x2_, x1_);
    x_ANDPS(&x0_, x4_);
    x1_ = XLD((R(2)+0x24ull), 4);
    x_MULSS(&x1_, x6_);
    XSTS((R(4)+0x40ull), x2_, 4);
    x2_ = XLD((R(2)+0x4ull), 4);
    x_ANDPS(&x1_, x4_);
    x_MULSS(&x2_, x3_);
    x_ANDPS(&x2_, x4_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(2)+0x18ull), 4);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x1_);
    x_ANDPS(&x0_, x4_);
    x1_ = XLD((R(2)+0x28ull), 4);
    x_MULSS(&x1_, x6_);
    x6_ = XLD((R(1)), 4);
    XSTS((R(4)+0x48ull), x2_, 4);
    x5_ = x6_;
    x_MULSS(&x5_, XLD((R(2)), 4));
    x_ANDPS(&x1_, x4_);
    x2_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x2_, x3_);
    x3_ = XLD((R(1)+0x4ull), 4);
    x_ANDPS(&x2_, x4_);
    x4_ = XLD((R(1)+0x8ull), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(2)+0x10ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(2)+0x20ull), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x3_;
    x_MULSS(&x3_, XLD((R(2)+0x18ull), 4));
    x_MULSS(&x0_, XLD((R(2)+0x14ull), 4));
    XSTS((R(4)+0x18ull), x2_, 4);
    x_ADDSS(&x5_, x1_);
    x2_ = x6_;
    x1_ = x4_;
    x_MULSS(&x6_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x24ull), 4));
    x_ADDSS(&x6_, x3_);
    x_MULSS(&x4_, XLD((R(2)+0x28ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x5_, XLD((R(2)+0x30ull), 4));
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x0_ = x5_;
    x_ADDSS(&x6_, XLD((R(2)+0x38ull), 4));
    x_ADDSS(&x2_, XLD((R(2)+0x34ull), 4));
    XSTS((R(4)+0x8ull), x6_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    x6_ = XLDS((R(4)+0x20ull), 16);
    x_UNPCKLPS(&x0_, x2_);
    XST((R(8)), x0_, 8);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_UNPCKLPS(&x0_, x1_);
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x18ull)));
    XST((R(8)+0xcull), x0_, 8);
    ST32((R(8)+0x14ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_908440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_908440:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x148ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f70010ull, 4);
    R(9) = R(2);
    x5_ = XLD(0x20d9b40ull, 4);
    R(2) = (R(4)+0x40ull);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD(0x20d9b44ull, 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD(0x20d9b48ull, 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = x7_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_XORPS(&x9_, x0_);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = x5_;
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x_XORPS(&x11_, x0_);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x13_ = x6_;
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x_XORPS(&x13_, x0_);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0x9084c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_907ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLD((R(9)+0x10ull), 4);
    R(0) = (R(4)+0x54ull);
    x15_ = XLD((R(9)), 4);
    R(1) = (uint32_t)(0x2ull);
    goto L_9084e0;
L_9084e0:
    x12_ = XLD((R(0)+0xffffffffffffffecull), 4);
    x2_ = XLD((R(0)+0xfffffffffffffff0ull), 4);
    x10_ = x12_;
    x3_ = XLD((R(0)+0xfffffffffffffff4ull), 4);
    x8_ = x12_;
    x_MULSS(&x12_, XLD((R(9)+0x8ull), 4));
    x0_ = x2_;
    x_MULSS(&x8_, XLD((R(9)+0x4ull), 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(9)+0x20ull), 4));
    x_MULSS(&x0_, x14_);
    x_MULSS(&x10_, x15_);
    x_ADDSS(&x10_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0x14ull), 4));
    x_MULSS(&x2_, XLD((R(9)+0x18ull), 4));
    x_ADDSS(&x10_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(9)+0x24ull), 4));
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x3_, XLD((R(9)+0x28ull), 4));
    x_ADDSS(&x12_, x2_);
    x_ADDSS(&x10_, XLD((R(9)+0x30ull), 4));
    x2_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x_ADDSS(&x8_, x1_);
    x1_ = XLD((R(9)+0x20ull), 4);
    x0_ = x2_;
    x_ADDSS(&x12_, x3_);
    x_MULSS(&x0_, x14_);
    x3_ = XLD((R(0)), 4);
    x4_ = x10_;
    x_ADDSS(&x8_, XLD((R(9)+0x34ull), 4));
    x_MAXSS(&x10_, x11_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x12_, XLD((R(9)+0x38ull), 4));
    x_MINSS(&x4_, x5_);
    x5_ = x8_;
    x_MAXSS(&x8_, x13_);
    x13_ = XLD((R(0)+0xfffffffffffffff8ull), 4);
    x_MINSS(&x5_, x6_);
    x11_ = x13_;
    x_MULSS(&x11_, x15_);
    x6_ = x12_;
    x_MAXSS(&x12_, x9_);
    x9_ = x13_;
    x_MULSS(&x9_, XLD((R(9)+0x4ull), 4));
    x_MINSS(&x6_, x7_);
    x_MULSS(&x13_, XLD((R(9)+0x8ull), 4));
    x_ADDSS(&x11_, x0_);
    x0_ = x2_;
    x_MULSS(&x2_, XLD((R(9)+0x18ull), 4));
    x_MULSS(&x0_, XLD((R(9)+0x14ull), 4));
    x_ADDSS(&x11_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(9)+0x24ull), 4));
    x_ADDSS(&x13_, x2_);
    x_MULSS(&x3_, XLD((R(9)+0x28ull), 4));
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x11_, XLD((R(9)+0x30ull), 4));
    x2_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x13_, x3_);
    x0_ = x2_;
    x3_ = XLD((R(0)+0xcull), 4);
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x0_, x14_);
    x1_ = x3_;
    x7_ = x11_;
    x_MAXSS(&x11_, x10_);
    x_ADDSS(&x13_, XLD((R(9)+0x38ull), 4));
    x_ADDSS(&x9_, XLD((R(9)+0x34ull), 4));
    x_MINSS(&x7_, x4_);
    x4_ = x9_;
    x_MAXSS(&x9_, x8_);
    x_MINSS(&x4_, x5_);
    x5_ = x13_;
    x_MAXSS(&x13_, x12_);
    x12_ = XLD((R(0)+0x4ull), 4);
    x10_ = x12_;
    x_MINSS(&x5_, x6_);
    x_MULSS(&x10_, x15_);
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x1_, XLD((R(9)+0x20ull), 4));
    x8_ = x12_;
    x_MULSS(&x8_, XLD((R(9)+0x4ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0x14ull), 4));
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x12_, XLD((R(9)+0x8ull), 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(9)+0x24ull), 4));
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x2_, XLD((R(9)+0x18ull), 4));
    x_MULSS(&x3_, XLD((R(9)+0x28ull), 4));
    x_ADDSS(&x10_, XLD((R(9)+0x30ull), 4));
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x12_, x2_);
    x2_ = XLD((R(0)+0x14ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, x14_);
    x6_ = x10_;
    x_MAXSS(&x10_, x11_);
    x_ADDSS(&x8_, XLD((R(9)+0x34ull), 4));
    x_MINSS(&x6_, x7_);
    x_ADDSS(&x12_, x3_);
    x3_ = XLD((R(0)+0x18ull), 4);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(9)+0x20ull), 4));
    x7_ = x8_;
    x_MAXSS(&x8_, x9_);
    x9_ = XLD((R(0)+0x10ull), 4);
    x_MINSS(&x7_, x4_);
    x_ADDSS(&x12_, XLD((R(9)+0x38ull), 4));
    x11_ = x9_;
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULSS(&x11_, x15_);
    x4_ = x12_;
    x_MAXSS(&x12_, x13_);
    x_ADDSS(&x11_, x0_);
    x13_ = x9_;
    x_MULSS(&x13_, XLD((R(9)+0x4ull), 4));
    x_MINSS(&x4_, x5_);
    x_MULSS(&x9_, XLD((R(9)+0x8ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0x14ull), 4));
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x2_, XLD((R(9)+0x18ull), 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(9)+0x24ull), 4));
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x3_, XLD((R(9)+0x28ull), 4));
    x_ADDSS(&x9_, x2_);
    x_ADDSS(&x11_, XLD((R(9)+0x30ull), 4));
    x_ADDSS(&x13_, x1_);
    x_ADDSS(&x9_, x3_);
    x5_ = x11_;
    x_MAXSS(&x11_, x10_);
    x_MINSS(&x5_, x6_);
    x_ADDSS(&x13_, XLD((R(9)+0x34ull), 4));
    x_ADDSS(&x9_, XLD((R(9)+0x38ull), 4));
    x6_ = x13_;
    x_MAXSS(&x13_, x8_);
    x_MINSS(&x6_, x7_);
    x7_ = x9_;
    x_MINSS(&x7_, x4_);
    x_MAXSS(&x9_, x12_);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x9087a4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_9084e0; }
    goto L_9087aa;
L_9087aa:
    x0_ = XLDS(0x1f6da9cull, 4);
    R(11) = (R(4)+0x148ull);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x3_ = x11_;
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x_ADDSS(&x3_, x5_);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x_SUBSS(&x11_, x5_);
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x1_ = x13_;
    x15_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    x_SUBSS(&x13_, x6_);
    x2_ = x9_;
    x_ADDSS(&x1_, x6_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_SUBSS(&x9_, x7_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x2_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_MULSS(&x11_, x0_);
    x_SHUFPS(&x3_, x3_, 225);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    memcpy(&x3_, &x1_, 4);
    x_MULSS(&x13_, x0_);
    x_SHUFPS(&x3_, x3_, 198);
    memcpy(&x3_, &x2_, 4);
    x_MULSS(&x9_, x0_);
    x_SHUFPS(&x3_, x3_, 39);
    x0_ = x13_;
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    memcpy(&x3_, &x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x_UNPCKLPS(&x0_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x_SHUFPS(&x3_, x3_, 57);
    XST((R(8)), x3_, 16);
    XST((R(8)+0x10ull), x0_, 8);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_908870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_908870:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x8ull), 4);
    R(9) = (uint32_t)(0x2ull);
    x3_ = XLD((R(1)+0x4ull), 4);
    x2_ = XLD((R(1)+0xcull), 4);
    x1_ = XLD((R(1)+0x10ull), 4);
    x4_ = XLD((R(1)), 4);
    XSTS((R(5)+0xffffffffffffffefull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffffbull), x0_, 4);
    XSTS((R(5)+0x7ull), x0_, 4);
    XSTS((R(5)+0x13ull), x0_, 4);
    x0_ = XLD((R(1)+0x14ull), 4);
    R(1) = (R(5)+0xfffffffffffffffbull);
    XSTS((R(5)+0x1full), x0_, 4);
    XSTS((R(5)+0x2bull), x0_, 4);
    XSTS((R(5)+0x37ull), x0_, 4);
    XSTS((R(5)+0x43ull), x0_, 4);
    x0_ = XLD(0x20d9b40ull, 8);
    XST((R(8)), x0_, 8);
    R(0) = (uint32_t)(LD32(0x20d9b48ull));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD(0x20d9b48ull, 4);
    XSTS((R(5)+0xffffffffffffffebull), x3_, 4);
    XSTS((R(5)+0xfffffffffffffff7ull), x3_, 4);
    XSTS((R(5)+0x1bull), x3_, 4);
    XSTS((R(4)+0x80ull), x6_, 16);
    XSTS((R(5)+0x27ull), x3_, 4);
    x3_ = XLD(0x20d9b40ull, 4);
    XSTS((R(5)+0xfffffffffffffff3ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffffull), x2_, 4);
    XSTS((R(5)+0x23ull), x2_, 4);
    XSTS((R(5)+0x2full), x2_, 4);
    x2_ = XLD(0x20d9b44ull, 4);
    XSTS((R(5)+0x3ull), x1_, 4);
    XSTS((R(5)+0xfull), x1_, 4);
    XSTS((R(5)+0x33ull), x1_, 4);
    XSTS((R(5)+0x3full), x1_, 4);
    x1_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x0_, x1_);
    XSTS((R(5)+0xffffffffffffffe7ull), x4_, 4);
    XSTS((R(5)+0xffffffffffffffdbull), x0_, 4);
    x_XORPS(&x3_, x1_);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffdbull)));
    x0_ = x3_;
    x_XORPS(&x2_, x1_);
    XSTS((R(5)+0xbull), x4_, 4);
    x_UNPCKLPS(&x0_, x2_);
    XST((R(8)+0xcull), x0_, 8);
    ST32((R(8)+0x14ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0x17ull), x4_, 4);
    XSTS((R(5)+0x3bull), x4_, 4);
    goto L_908980;
L_908980:
    x5_ = XLD((R(1)+0xffffffffffffffecull), 4);
    x2_ = XLD((R(1)+0xfffffffffffffff0ull), 4);
    x6_ = x5_;
    x_MULSS(&x6_, XLD((R(2)), 4));
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(2)+0x4ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x5_, XLD((R(2)+0x8ull), 4));
    x3_ = XLD((R(1)+0xfffffffffffffff4ull), 4);
    x_ADDSS(&x6_, x0_);
    x0_ = x2_;
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(2)+0x20ull), 4));
    x_MULSS(&x0_, XLD((R(2)+0x14ull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x4_, x0_);
    x1_ = x3_;
    x_MULSS(&x3_, XLD((R(2)+0x28ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x24ull), 4));
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x6_, XLD((R(2)+0x30ull), 4));
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x5_, x3_);
    x3_ = XLD((R(1)), 4);
    x1_ = x6_;
    x_MINSS(&x1_, XLD((R(8)), 4));
    x_ADDSS(&x4_, XLD((R(2)+0x34ull), 4));
    x_ADDSS(&x5_, XLD((R(2)+0x38ull), 4));
    x2_ = x4_;
    x_MINSS(&x2_, XLD((R(8)+0x4ull), 4));
    x0_ = x5_;
    x_MINSS(&x0_, XLD((R(8)+0x8ull), 4));
    x_UNPCKLPS(&x1_, x2_);
    x2_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    XST((R(8)), x1_, 8);
    x1_ = x3_;
    XSTS((R(5)+0xffffffffffffffcfull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffcfull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x6_, XLD((R(8)+0xcull), 4));
    x_MAXSS(&x4_, XLD((R(8)+0x10ull), 4));
    x_MAXSS(&x5_, XLD((R(8)+0x14ull), 4));
    x0_ = x6_;
    x_UNPCKLPS(&x0_, x4_);
    XST((R(8)+0xcull), x0_, 8);
    x0_ = x2_;
    XSTS((R(5)+0xffffffffffffffdbull), x5_, 4);
    x5_ = XLD((R(1)+0xfffffffffffffff8ull), 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffdbull)));
    x6_ = x5_;
    ST32((R(8)+0x14ull), (uint64_t)(uint32_t)R(0));
    x4_ = x5_;
    x_MULSS(&x0_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x20ull), 4));
    x_MULSS(&x6_, XLD((R(2)), 4));
    x_MULSS(&x5_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x4_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = x2_;
    x_MULSS(&x2_, XLD((R(2)+0x18ull), 4));
    x_MULSS(&x0_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x6_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(2)+0x24ull), 4));
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x3_, XLD((R(2)+0x28ull), 4));
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x6_, XLD((R(2)+0x30ull), 4));
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x4_, x1_);
    x1_ = x6_;
    x_MINSS(&x1_, XLD((R(8)), 4));
    x_ADDSS(&x5_, XLD((R(2)+0x38ull), 4));
    x_ADDSS(&x4_, XLD((R(2)+0x34ull), 4));
    x0_ = x5_;
    x_MINSS(&x0_, XLD((R(8)+0x8ull), 4));
    x2_ = x4_;
    x_MINSS(&x2_, XLD((R(8)+0x4ull), 4));
    XSTS((R(5)+0xffffffffffffffcfull), x0_, 4);
    x3_ = XLD((R(1)+0xcull), 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffcfull)));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(8)), x1_, 8);
    x1_ = x3_;
    x2_ = XLD((R(1)+0x8ull), 4);
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x6_, XLD((R(8)+0xcull), 4));
    x_MAXSS(&x4_, XLD((R(8)+0x10ull), 4));
    x_MAXSS(&x5_, XLD((R(8)+0x14ull), 4));
    x0_ = x6_;
    x_UNPCKLPS(&x0_, x4_);
    XST((R(8)+0xcull), x0_, 8);
    x0_ = x2_;
    XSTS((R(5)+0xffffffffffffffdbull), x5_, 4);
    x5_ = XLD((R(1)+0x4ull), 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffdbull)));
    x6_ = x5_;
    ST32((R(8)+0x14ull), (uint64_t)(uint32_t)R(0));
    x4_ = x5_;
    x_MULSS(&x0_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x6_, XLD((R(2)), 4));
    x_MULSS(&x1_, XLD((R(2)+0x20ull), 4));
    x_MULSS(&x4_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x5_, XLD((R(2)+0x8ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(2)+0x14ull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x4_, x0_);
    x1_ = x3_;
    x_MULSS(&x3_, XLD((R(2)+0x28ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x24ull), 4));
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x6_, XLD((R(2)+0x30ull), 4));
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x5_, x3_);
    x3_ = XLD((R(1)+0x18ull), 4);
    x1_ = x6_;
    x_MINSS(&x1_, XLD((R(8)), 4));
    x_ADDSS(&x4_, XLD((R(2)+0x34ull), 4));
    x_ADDSS(&x5_, XLD((R(2)+0x38ull), 4));
    x2_ = x4_;
    x_MINSS(&x2_, XLD((R(8)+0x4ull), 4));
    x0_ = x5_;
    x_MINSS(&x0_, XLD((R(8)+0x8ull), 4));
    x_UNPCKLPS(&x1_, x2_);
    x2_ = XLD((R(1)+0x14ull), 4);
    XST((R(8)), x1_, 8);
    x1_ = x3_;
    XSTS((R(5)+0xffffffffffffffcfull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffcfull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x6_, XLD((R(8)+0xcull), 4));
    x_MAXSS(&x4_, XLD((R(8)+0x10ull), 4));
    x_MAXSS(&x5_, XLD((R(8)+0x14ull), 4));
    x0_ = x6_;
    x_UNPCKLPS(&x0_, x4_);
    XST((R(8)+0xcull), x0_, 8);
    x0_ = x2_;
    XSTS((R(5)+0xffffffffffffffdbull), x5_, 4);
    x5_ = XLD((R(1)+0x10ull), 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffdbull)));
    x6_ = x5_;
    ST32((R(8)+0x14ull), (uint64_t)(uint32_t)R(0));
    x4_ = x5_;
    x_MULSS(&x0_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x6_, XLD((R(2)), 4));
    x_MULSS(&x1_, XLD((R(2)+0x20ull), 4));
    x_MULSS(&x4_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x6_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(2)+0x24ull), 4));
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x6_, XLD((R(2)+0x30ull), 4));
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x4_, XLD((R(2)+0x34ull), 4));
    x_MULSS(&x5_, XLD((R(2)+0x8ull), 4));
    x1_ = x6_;
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULSS(&x2_, XLD((R(2)+0x18ull), 4));
    x_MULSS(&x3_, XLD((R(2)+0x28ull), 4));
    x_ADDSS(&x5_, x2_);
    x2_ = x4_;
    x_MINSS(&x1_, XLD((R(8)), 4));
    x_MINSS(&x2_, XLD((R(8)+0x4ull), 4));
    x_ADDSS(&x5_, x3_);
    x_UNPCKLPS(&x1_, x2_);
    x_ADDSS(&x5_, XLD((R(2)+0x38ull), 4));
    x0_ = x5_;
    x_MINSS(&x0_, XLD((R(8)+0x8ull), 4));
    XST((R(8)), x1_, 8);
    XSTS((R(5)+0xffffffffffffffcfull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffcfull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x6_, XLD((R(8)+0xcull), 4));
    x_MAXSS(&x4_, XLD((R(8)+0x10ull), 4));
    x_MAXSS(&x5_, XLD((R(8)+0x14ull), 4));
    x0_ = x6_;
    x_UNPCKLPS(&x0_, x4_);
    XSTS((R(5)+0xffffffffffffffdbull), x5_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffdbull)));
    XST((R(8)+0xcull), x0_, 8);
    ST32((R(8)+0x14ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x908cb7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_908980; }
    goto L_908cbd;
L_908cbd:
    x6_ = XLDS((R(4)+0x80ull), 16);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_908cd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_908cd0:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(1)+0x14ull), 4);
    R(8) = R(1);
    x5_ = XLD((R(2)+0x14ull), 4);
    R(9) = R(2);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x3_ = x4_;
    x6_ = XLD((R(2)+0x8ull), 4);
    x2_ = x5_;
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x_ADDSS(&x2_, x6_);
    x7_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x6_, x5_);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x_ADDSS(&x3_, x7_);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x_SUBSS(&x7_, x4_);
    x9_ = XLD((R(1)+0x4ull), 4);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x1_ = x9_;
    x10_ = XLD((R(2)+0x4ull), 4);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x20ull), x13_, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    R(11) = (R(11));
    x11_ = XLD((R(2)+0x10ull), 4);
    x0_ = x10_;
    x13_ = XLD((R(1)+0x10ull), 4);
    x_SUBSS(&x0_, x11_);
    x14_ = XLD((R(1)), 4);
    x_SUBSS(&x1_, x13_);
    x15_ = XLD((R(2)), 4);
    x_ADDSS(&x13_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x_ADDSS(&x11_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x12_ = x14_;
    x_SUBSS(&x12_, XLD((R(1)+0xcull), 4));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x1_ = XLD((R(8)+0xcull), 4);
    x8_ = x15_;
    x_SUBSS(&x8_, XLD((R(2)+0xcull), 4));
    x0_ = XLD((R(9)+0xcull), 4);
    x_ADDSS(&x1_, x14_);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x_ADDSS(&x0_, x15_);
    x15_ = XLDS((R(4)), 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    rt_ucomi(&F, x6_.f[0], (x7_).f[0]);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(0x1ull);
    if (CC_A(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    rt_ucomi(&F, x13_.f[0], (x11_).f[0]);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x13_ = XLDS((R(4)+0x20ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    rt_ucomi(&F, x8_.f[0], (x12_).f[0]);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_908e20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7];
L_908e20:
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x58ull));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_908e66; }
    goto L_908e36;
L_908e36:
    R(0) = LD64((R(7)));
    R(1) = R(7);
    STS64((R(4)+0x30ull), R(3));
    R(3) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x908e47ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(2) = R(0);
    R(1) = R(7);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(6), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_908e66:
    R(6) = LDS64((R(4)+0x38ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_908e80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_908e80:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)));
    R(7) = R(1);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_908eaa; }
    goto L_908e95;
L_908e95:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x908e9dull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_908e80(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = (uint32_t)(0x28ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x908eaaull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c97110(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_908eaa;
L_908eaa:
    R(3) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_908ec8; }
    goto L_908eb3;
L_908eb3:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x908ebbull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_908e80(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = (uint32_t)(0x28ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x908ec8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c97110(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_908ec8;
L_908ec8:
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_908ee0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_908ee0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x908ef4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_908e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_908f06; }
    goto L_908ef9;
L_908ef9:
    R(2) = (uint32_t)(0x28ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x908f06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_908f06;
L_908f06:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = R(7);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_908f20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_908f20:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)));
    R(3) = R(1);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_908f4a; }
    goto L_908f35;
L_908f35:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x908f3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_908e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = (uint32_t)(0x28ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x908f4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_908f4a;
L_908f4a:
    R(7) = LD64((R(3)+0x8ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_908f68; }
    goto L_908f53;
L_908f53:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x908f5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_908e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = (uint32_t)(0x28ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x908f68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_908f68;
L_908f68:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)), R(0));
    ST64((R(3)+0x8ull), R(0));
    ST8((R(3)+0x20ull), (uint64_t)(uint8_t)R(0));
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_908f90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_908f90:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint32_t)(LDS8((R(4)+0x160ull)));
    R(12) = 0x1e293e8ull;
    R(5) = (uint32_t)(LDS8((R(4)+0x158ull)));
    R(7) = R(8);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x8_ = x3_;
    x9_ = XLDS((R(4)+0x150ull), 4);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x11_ = XLDS(0x1f6d8c8ull, 4);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x12_ = XLDS(0x1f6ffe0ull, 4);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x13_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x14_ = XLDS(0x1f6de40ull, 4);
    XSTS((R(4)+0x70ull), x15_, 16);
    x15_ = XLDS(0x1f6da9cull, 4);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    goto L_909050;
L_909050:
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909087; }
    goto L_909058;
L_909058:
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(14));
    x3_ = x8_;
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(5));
    R(8) = R(7);
    R(2) = R(6);
    XSTS((R(4)+0x20ull), x9_, 4);
    R(4) -= 8; STS64(R(4), 0x909078ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_908f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_909553; }
    goto L_909081;
L_909081:
    R(3) = LD64((R(3)+0x8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x909085ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_909050;
L_909087:
    { uint64_t a_ = LD8((R(3)+0x20ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_909551; }
    goto L_909091;
L_909091:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909107; }
    goto L_909096;
L_909096:
    R(1) = (uint32_t)(LD32((R(3)+0x24ull)));
    x1_ = x13_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9090bb; }
    goto L_9090a6;
L_9090a6:
    x0_ = XLD((R(6)), 4);
    x2_ = XLD((R(3)+0x18ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_9090bb; }
    goto L_9090b4;
L_9090b4:
    x1_ = x2_;
    x_DIVSS(&x1_, x0_);
    goto L_9090bb;
L_9090bb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_ = x13_;
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0xcull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_9090dc; }
    goto L_9090c7;
L_9090c7:
    x2_ = XLD((R(7)), 4);
    x3_ = XLD((R(3)+0x1cull), 4);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_9090dc; }
    goto L_9090d5;
L_9090d5:
    x0_ = x3_;
    x_DIVSS(&x0_, x2_);
    goto L_9090dc;
L_9090dc:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x2_ = XLD((R(6)), 4);
    if (CC_BE(&F)) { goto L_9090f7; }
    goto L_9090e5;
L_9090e5:
    x_MULSS(&x2_, x0_);
    XST((R(6)), x2_, 4);
    x_MULSS(&x0_, XLD((R(7)), 4));
    XST((R(7)), x0_, 4);
    goto L_909107;
L_9090f7:
    x_MULSS(&x2_, x1_);
    XST((R(6)), x2_, 4);
    x_MULSS(&x1_, XLD((R(7)), 4));
    XST((R(7)), x1_, 4);
    goto L_909107;
L_909107:
    x5_ = XLD((R(3)+0x18ull), 4);
    x6_ = XLD((R(6)), 4);
    x0_ = x5_;
    x3_ = XLD((R(3)+0x1cull), 4);
    x_SUBSS(&x0_, x8_);
    x7_ = XLD((R(7)), 4);
    x_ADDSS(&x0_, x15_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    x0_ = x3_;
    x_SUBSS(&x0_, x9_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    x_ADDSS(&x0_, x15_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_909149; }
    goto L_909143;
L_909143:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909189; }
    goto L_909147;
L_909147:
    goto L_909163;
L_909149:
    { uint64_t a_ = LD8((R(3)+0x24ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90915f; }
    goto L_90914f;
L_90914f:
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_90915f; }
    goto L_909154;
L_909154:
    x8_ = x5_;
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x_SUBSS(&x8_, x6_);
    goto L_90915f;
L_90915f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909179; }
    goto L_909163;
L_909163:
    { uint64_t a_ = LD8((R(3)+0x24ull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909179; }
    goto L_909169;
L_909169:
    rt_ucomi(&F, x3_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_909179; }
    goto L_90916e;
L_90916e:
    x9_ = x3_;
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x_SUBSS(&x9_, x7_);
    goto L_909179;
L_909179:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_909551; }
    goto L_909181;
L_909181:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_909551; }
    goto L_909189;
L_909189:
    x1_ = x8_;
    x4_ = x5_;
    x_ADDSS(&x1_, x8_);
    x0_ = x11_;
    x_SUBSS(&x4_, x6_);
    x2_ = x3_;
    x10_ = x9_;
    x_SUBSS(&x2_, x7_);
    x_ADDSS(&x10_, x9_);
    x_MAXSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_9091c8; }
    goto L_9091b6;
L_9091b6:
    x0_ = x11_;
    x_MAXSS(&x0_, x10_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_909548; }
    goto L_9091c8;
L_9091c8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9091dd; }
    goto L_9091cd;
L_9091cd:
    rt_ucomi(&F, x14_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_9091dd; }
    goto L_9091d3;
L_9091d3:
    rt_ucomi(&F, x14_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_909548; }
    goto L_9091dd;
L_9091dd:
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_909397; }
    goto L_9091e6;
L_9091e6:
    x_ADDSS(&x6_, x8_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909201; }
    goto L_9091f0;
L_9091f0:
    R(0) = (uint32_t)(CVTT32((double)(x6_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x6_ = t_; }
    x_CVTDQ2PS(&x6_, x6_);
    goto L_909201;
L_909201:
    x0_ = XLD((R(3)+0x10ull), 4);
    x1_ = XLD((R(3)+0x14ull), 4);
    x2_ = x0_;
    x_ADDSS(&x2_, x6_);
    XSTS((R(4)+0x40ull), x0_, 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    x_SUBSS(&x2_, x0_);
    x0_ = x1_;
    x_ADDSS(&x0_, x3_);
    XSTS((R(4)+0x48ull), x2_, 4);
    x_SUBSS(&x2_, x5_);
    x_SUBSS(&x0_, x1_);
    x_ANDPS(&x2_, x12_);
    rt_ucomi(&F, x11_.f[0], (x2_).f[0]);
    XSTS((R(4)+0x4cull), x0_, 4);
    if (CC_BE(&F)) { goto L_909259; }
    goto L_909247;
L_909247:
    x_SUBSS(&x0_, x3_);
    x_ANDPS(&x0_, x12_);
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_909548; }
    goto L_909259;
L_909259:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x28ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x28ull), R(12));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffe4ull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffe8ull));
    R(4) -= 8; STS64(R(4), 0x909281ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90929e; }
    goto L_909286;
L_909286:
    x_XORPS(&x0_, x0_);
    ST64((R(0)+0x18ull), R(15));
    ST64((R(0)+0x10ull), R(15));
    ST8((R(0)+0x20ull), (uint64_t)(uint8_t)R(15));
    ST32((R(0)+0x24ull), (uint64_t)(uint32_t)R(15));
    XST((R(0)), x0_, 16);
    goto L_9092a1;
L_90929e:
    R(0) = R(15);
    goto L_9092a1;
L_9092a1:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x28ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x28ull), R(12));
    ST64((R(3)), R(0));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffe4ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffe8ull));
    R(4) -= 8; STS64(R(4), 0x9092ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9092e9; }
    goto L_9092d1;
L_9092d1:
    x_XORPS(&x0_, x0_);
    ST64((R(0)+0x18ull), R(15));
    ST64((R(0)+0x10ull), R(15));
    ST8((R(0)+0x20ull), (uint64_t)(uint8_t)R(15));
    ST32((R(0)+0x24ull), (uint64_t)(uint32_t)R(15));
    XST((R(0)), x0_, 16);
    goto L_9092ec;
L_9092e9:
    R(0) = R(15);
    goto L_9092ec;
L_9092ec:
    x0_ = XLDS((R(4)+0x40ull), 16);
    ST64((R(3)+0x8ull), R(0));
    R(0) = LD64((R(3)));
    XST((R(0)+0x10ull), x0_, 16);
    R(0) = LD64((R(3)+0x8ull));
    x_ADDSS(&x6_, XLD((R(3)+0x10ull), 4));
    x1_ = XLD((R(3)+0x14ull), 4);
    x0_ = XLD((R(3)+0x18ull), 4);
    x2_ = x1_;
    x_ADDSS(&x0_, XLD((R(3)+0x10ull), 4));
    x_ADDSS(&x2_, XLD((R(3)+0x1cull), 4));
    x_SUBSS(&x0_, x6_);
    x_SHUFPS(&x6_, x6_, 225);
    memcpy(&x6_, &x1_, 4);
    x_SUBSS(&x2_, x1_);
    x_SHUFPS(&x6_, x6_, 198);
    memcpy(&x6_, &x0_, 4);
    x_SHUFPS(&x6_, x6_, 39);
    memcpy(&x6_, &x2_, 4);
    x_SHUFPS(&x6_, x6_, 57);
    XST((R(0)+0x10ull), x6_, 16);
    R(1) = LD64((R(3)));
    R(0) = (uint32_t)(LD32((R(3)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(1)+0x24ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x24ull), r_);
    }
    R(1) = LD64((R(3)+0x8ull));
    R(0) = (uint32_t)(LD32((R(3)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(1)+0x24ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x24ull), r_);
    }
    R(1) = LD64((R(3)));
    R(0) = (uint32_t)(LD32((R(3)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(1)+0x24ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x24ull), r_);
    }
    R(1) = LD64((R(3)+0x8ull));
    R(0) = (uint32_t)(LD32((R(3)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(1)+0x24ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x24ull), r_);
    }
    R(1) = LD64((R(3)));
    R(0) = (uint32_t)(LD32((R(3)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(1)+0x24ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x24ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x24ull)));
    R(1) = LD64((R(3)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(1)+0x24ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x24ull), r_);
    }
    R(3) = LD64((R(3)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x909392ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_909050;
L_909397:
    x_ADDSS(&x7_, x9_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9093b2; }
    goto L_9093a1;
L_9093a1:
    R(0) = (uint32_t)(CVTT32((double)(x7_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x7_ = t_; }
    x_CVTDQ2PS(&x7_, x7_);
    goto L_9093b2;
L_9093b2:
    x0_ = XLD((R(3)+0x10ull), 4);
    x2_ = x5_;
    x1_ = XLD((R(3)+0x14ull), 4);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x50ull), x0_, 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    x_SUBSS(&x2_, x0_);
    x0_ = x7_;
    x_ADDSS(&x0_, x1_);
    XSTS((R(4)+0x58ull), x2_, 4);
    x_SUBSS(&x2_, x5_);
    x_SUBSS(&x0_, x1_);
    x_ANDPS(&x2_, x12_);
    rt_ucomi(&F, x11_.f[0], (x2_).f[0]);
    XSTS((R(4)+0x5cull), x0_, 4);
    if (CC_BE(&F)) { goto L_90940a; }
    goto L_9093f8;
L_9093f8:
    x_SUBSS(&x0_, x3_);
    x_ANDPS(&x0_, x12_);
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_909548; }
    goto L_90940a;
L_90940a:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x28ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x28ull), R(12));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffe4ull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffe8ull));
    R(4) -= 8; STS64(R(4), 0x909432ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90944f; }
    goto L_909437;
L_909437:
    x_XORPS(&x0_, x0_);
    ST64((R(0)+0x18ull), R(15));
    ST64((R(0)+0x10ull), R(15));
    ST8((R(0)+0x20ull), (uint64_t)(uint8_t)R(15));
    ST32((R(0)+0x24ull), (uint64_t)(uint32_t)R(15));
    XST((R(0)), x0_, 16);
    goto L_909452;
L_90944f:
    R(0) = R(15);
    goto L_909452;
L_909452:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x28ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x28ull), R(12));
    ST64((R(3)), R(0));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffe4ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffe8ull));
    R(4) -= 8; STS64(R(4), 0x90947dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90949a; }
    goto L_909482;
L_909482:
    x_XORPS(&x0_, x0_);
    ST64((R(0)+0x18ull), R(15));
    ST64((R(0)+0x10ull), R(15));
    ST8((R(0)+0x20ull), (uint64_t)(uint8_t)R(15));
    ST32((R(0)+0x24ull), (uint64_t)(uint32_t)R(15));
    XST((R(0)), x0_, 16);
    goto L_90949d;
L_90949a:
    R(0) = R(15);
    goto L_90949d;
L_90949d:
    x0_ = XLDS((R(4)+0x50ull), 16);
    ST64((R(3)+0x8ull), R(0));
    R(0) = LD64((R(3)));
    XST((R(0)+0x10ull), x0_, 16);
    R(0) = LD64((R(3)+0x8ull));
    x2_ = XLD((R(3)+0x10ull), 4);
    x1_ = XLD((R(3)+0x14ull), 4);
    x0_ = XLD((R(3)+0x18ull), 4);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x1_, XLD((R(3)+0x1cull), 4));
    x_ADDSS(&x0_, x2_);
    x_SUBSS(&x1_, x7_);
    x_SUBSS(&x0_, x2_);
    x_SHUFPS(&x2_, x2_, 225);
    memcpy(&x2_, &x7_, 4);
    x_SHUFPS(&x2_, x2_, 198);
    memcpy(&x2_, &x0_, 4);
    x_SHUFPS(&x2_, x2_, 39);
    memcpy(&x2_, &x1_, 4);
    x_SHUFPS(&x2_, x2_, 57);
    XST((R(0)+0x10ull), x2_, 16);
    R(1) = LD64((R(3)));
    R(0) = (uint32_t)(LD32((R(3)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(1)+0x24ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x24ull), r_);
    }
    R(1) = LD64((R(3)+0x8ull));
    R(0) = (uint32_t)(LD32((R(3)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(1)+0x24ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x24ull), r_);
    }
    R(1) = LD64((R(3)));
    R(0) = (uint32_t)(LD32((R(3)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(1)+0x24ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x24ull), r_);
    }
    R(1) = LD64((R(3)+0x8ull));
    R(0) = (uint32_t)(LD32((R(3)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(1)+0x24ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x24ull), r_);
    }
    R(1) = LD64((R(3)));
    R(0) = (uint32_t)(LD32((R(3)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(1)+0x24ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x24ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x24ull)));
    R(1) = LD64((R(3)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(1)+0x24ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x24ull), r_);
    }
    R(3) = LD64((R(3)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x909543ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_909050;
L_909548:
    ST8((R(3)+0x20ull), 0x1ull);
    R(0) = R(3);
    goto L_909553;
L_909551:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_909553;
L_909553:
    x10_ = XLDS((R(4)+0xc0ull), 16);
    R(11) = (R(4)+0x110ull);
    R(3) = LD64((R(11)+0x20ull));
    R(5) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
    R(7) = LD64((R(11)+0x38ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x7_ = XLDS((R(4)+0xf0ull), 16);
    x6_ = XLDS((R(4)+0x100ull), 16);
    x15_ = XLDS((R(4)+0x70ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_9095c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_9095c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(3) = (uint32_t)(LD32((R(1)+0x128ull)));
    R(7) = R(1);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x108ull)); R(4) -= 8; STS64(R(4), 0x9095e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x9095edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_9636d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((R(0)+0xfffffffffffffff6ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_909640; }
    goto L_9095fa;
L_9095fa:
    R(1) = (uint32_t)((R(0)+0xffffffffffffffe8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_909640; }
    goto L_909602;
L_909602:
    R(1) = (uint32_t)((R(0)+0xffffffffffffffe2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_909640; }
    goto L_90960a;
L_90960a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x22ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909640; }
    goto L_90960f;
L_90960f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909640; }
    goto L_909614;
L_909614:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffd7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_909640; }
    goto L_90961c;
L_90961c:
    R(0) = (uint32_t)((R(9)+0xffffffffffffffd3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_909640; }
    goto L_909625;
L_909625:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x41ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909640; }
    goto L_90962b;
L_90962b:
    R(0) = (uint32_t)((R(9)+0xffffffffffffffbeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_909640; }
    goto L_909634;
L_909634:
    R(0) = LD64((R(7)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x1b8ull)); R(4) -= 8; STS64(R(4), 0x909640ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_909640;
L_909640:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909653; }
    goto L_909645;
L_909645:
    ST8((R(7)+0x13dull), 0x0ull);
    ST8((R(7)+0x144ull), 0x0ull);
    goto L_909653;
L_909653:
    R(0) = LD64((R(7)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_909670(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_909670:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffff9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x20daf80ull);
    R(6) = R(1);
    STS32((R(5)+0xffffffffffffffefull), 0x1ull);
    STS64((R(5)+0xffffffffffffffffull), 0x1ull);
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LD32((R(0)+0x100ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0x4full), (uint64_t)(uint32_t)R(0));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(5)+0xffffffffffffffe7ull), R(3));
    STS64((R(5)+0xfffffffffffffff7ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9096e4; }
    goto L_9096cc;
L_9096cc:
    R(8) = (uint32_t)((R(3)+0x1ull));
    R(2) = R(13);
    R(1) = (R(5)+0xffffffffffffffe7ull);
    R(4) -= 8; STS64(R(4), 0x9096dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_742540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(9) = LDS64((R(5)+0x5full));
    R(12) = LDS64((R(5)+0xffffffffffffffe7ull));
    goto L_9096e4;
L_9096e4:
    STS64((R(4)+0xf0ull), R(14));
    R(8) = (uint32_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffdfull), R(8));
    R(15) = R(3);
    STS64((R(5)+0xfffffffffffffff7ull), R(13));
    R(7) = R(3);
    STS64((R(5)+0xffffffffffffffc7ull), R(3));
    STS32((R(5)+0xffffffffffffffcfull), 0x1ull);
    STS64((R(5)+0xffffffffffffffd7ull), R(3));
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_90987e; }
    goto L_909718;
L_909718:
    R(14) = LDS64((R(5)+0x67ull));
    R(6) = R(3);
    goto L_909720;
L_909720:
    R(1) = LD64((R(9)+R(6)*8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_909743; }
    goto L_909729;
L_909729:
    STS64((R(5)+0xffffffffffffffa7ull), R(3));
    STS64((R(5)+0xffffffffffffffafull), R(3));
    x0_ = XLDS((R(5)+0xffffffffffffffa7ull), 16);
    XST((R(14)), x0_, 16);
    ST32((R(12)+R(6)*4), 0xffffffffull);
    goto L_9097b2;
L_909743:
    R(2) = (R(15)+R(7)*8);
    R(0) = R(15);
    { uint64_t a_ = R(15), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90975e; }
    goto L_90974f;
L_90974f:
    goto L_909750;
L_909750:
    { uint64_t a_ = LD64((R(0))), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90975e; }
    goto L_909755;
L_909755:
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x90975cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_909750; }
    goto L_90975e;
L_90975e:
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909770; }
    goto L_909763;
L_909763:
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST32((R(12)+R(6)*4), (uint64_t)(uint32_t)R(0));
    goto L_9097b2;
L_909770:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd7ull)));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    ST32((R(12)+R(6)*4), (uint64_t)(uint32_t)R(0));
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_90979a; }
    goto L_909785;
L_909785:
    R(1) = (R(5)+0xffffffffffffffc7ull);
    R(4) -= 8; STS64(R(4), 0x90978eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_605a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(8) = LDS64((R(5)+0xffffffffffffffdfull));
    R(9) = LDS64((R(5)+0x5full));
    R(15) = LDS64((R(5)+0xffffffffffffffc7ull));
    goto L_90979a;
L_90979a:
    R(1) = (R(7)+0xffffffffffffffffull);
    STS64((R(5)+0xffffffffffffffd7ull), R(7));
    R(1) = (R(15)+R(1)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_9097b2; }
    goto L_9097ab;
L_9097ab:
    R(0) = LD64((R(9)+R(6)*8));
    ST64((R(1)), R(0));
    goto L_9097b2;
L_9097b2:
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x9097b8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_909720; }
    goto L_9097be;
L_9097be:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90987a; }
    goto L_9097c7;
L_9097c7:
    R(8) = (uint32_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffa7ull), R(3));
    R(2) = R(7);
    STS32((R(5)+0xffffffffffffffafull), 0x1ull);
    R(1) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(5)+0xffffffffffffffb7ull), R(3));
    R(6) = R(3);
    STS64((R(5)+0xffffffffffffffbfull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x9097f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_90b790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(6) = LDS64((R(5)+0xffffffffffffffa7ull));
    STS64((R(5)+0xffffffffffffffb7ull), R(7));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90981f; }
    goto L_909800;
L_909800:
    R(0) = (R(6)+0x8ull);
    goto L_909804;
L_909804:
    R(1) = (R(0)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909815; }
    goto L_90980d;
L_90980d:
    ST64((R(0)), R(3));
    ST32((R(0)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)), (uint64_t)(uint32_t)R(3));
    goto L_909815;
L_909815:
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x90981dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_909804; }
    goto L_90981f;
L_90981f:
    R(0) = (uint32_t)(LDS32((R(5)+0x6full)));
    R(9) = R(15);
    R(8) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd7ull)));
    R(2) = (uint32_t)(LDS32((R(5)+0x4full)));
    R(1) = LDS64((R(5)+0x47ull));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x909842ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_9098d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_909851; }
    goto L_909846;
L_909846:
    R(1) = (R(5)+0xffffffffffffffa7ull);
    R(4) -= 8; STS64(R(4), 0x90984full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_909892;
L_909851:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(12)+R(3)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909865; }
    goto L_90985a;
L_90985a:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(6)+R(0)*8), 16);
    XST((R(14)), x0_, 16);
    goto L_909865;
L_909865:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x90986full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_909851; }
    goto L_909871;
L_909871:
    R(1) = (R(5)+0xffffffffffffffa7ull);
    R(4) -= 8; STS64(R(4), 0x90987aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_90987a;
L_90987a:
    R(6) = LDS64((R(5)+0x47ull));
    goto L_90987e;
L_90987e:
    { uint64_t a_ = LDS8((R(5)+0x77ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909890; }
    goto L_909884;
L_909884:
    R(2) = (uint32_t)(LDS8((R(5)+0x7full)));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x909890ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_9095c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_909890;
L_909890:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_909892;
L_909892:
    R(1) = (R(5)+0xffffffffffffffc7ull);
    R(4) -= 8; STS64(R(4), 0x90989bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffffe7ull);
    R(4) -= 8; STS64(R(4), 0x9098a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(14) = LDS64((R(4)+0xf0ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_9098d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_9098d0:
    R(11) = R(4);
    ST64((R(11)+0x20ull), R(9));
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(8));
    ST64((R(11)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x2a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0x8ull);
    XST((R(11)+0xffffffffffffffb8ull), x6_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)(0x1ull);
    XST((R(11)+0xffffffffffffffa8ull), x7_, 16);
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    XST((R(11)+0xffffffffffffff98ull), x8_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS8((R(4)+0x50ull), 0x0ull);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(7) = R(9);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS8((R(4)+0x310ull), 0x0ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0xf8ull), R(3));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(13) = (uint32_t)((R(0)+0x1ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(11)+0xfffffffffffffe88ull), R(0));
    STS32((R(4)+0x168ull), (uint64_t)(uint32_t)R(1));
    ST64((R(11)+0xfffffffffffffe98ull), R(0));
    ST64((R(11)+0xfffffffffffffea0ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90998b; }
    goto L_90997c;
L_90997c:
    R(2) = R(3);
    R(1) = (R(11)+0xfffffffffffffe88ull);
    R(4) -= 8; STS64(R(4), 0x90998bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_854150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_90998b;
L_90998b:
    R(1) = LD64((R(7)));
    R(14) = (uint32_t)(0x4ull);
    STS64((R(4)+0x170ull), R(3));
    R(0) = LD64((R(1)));
    R(3) = (uint32_t)(LD32((R(1)+0x128ull)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x108ull)); R(4) -= 8; STS64(R(4), 0x9099abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x9099b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_9636d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x30ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_9099cc; }
    goto L_9099b9;
L_9099b9:
    R(2) = 0x1a00402003404ull;
    { uint64_t v_ = R(2); unsigned n_ = (unsigned)(R(0)) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_9099cc; }
    goto L_9099c9;
L_9099c9:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_9099cc;
L_9099cc:
    R(3) = (uint32_t)(0xcull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_909c86; }
    goto L_9099da;
L_9099da:
    R(1) = LDS64((R(4)+0x2f8ull));
    R(12) = R(15);
    R(6) = R(1);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_9099f0;
L_9099f0:
    R(7) = LDS64((R(4)+0x160ull));
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = LD64((R(6)));
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x909a0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(6)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x909a18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(7)+0x4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(7))), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_909a3b; }
    goto L_909a22;
L_909a22:
    R(0) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_909a3b; }
    goto L_909a29;
L_909a29:
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    R(14) = (uint32_t)(0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x909a39ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_909a22; }
    goto L_909a3b;
L_909a3b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_909a5b; }
    goto L_909a40;
L_909a40:
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_909a5b; }
    goto L_909a48;
L_909a48:
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    R(14) = (uint32_t)(0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(7)+0x4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x909a59ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_909a40; }
    goto L_909a5b;
L_909a5b:
    R(1) = LD64((R(6)));
    R(0) = LD64((R(1)));
    R(7) = (uint32_t)(LD32((R(1)+0x128ull)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x108ull)); R(4) -= 8; STS64(R(4), 0x909a6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x909a76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_9636d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(14)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_909b55; }
    goto L_909a86;
L_909a86:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = 0x4b0000ull;
    R(1) = (uint32_t)(LD8((R(0)+R(1)+0x45b66cull)));
    R(2) = (uint32_t)(LD32((R(0)+R(1)*4+0x45b648ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    switch (R(2)) {
    case 0x909aa4ull: goto L_909aa4;
    case 0x909ac5ull: goto L_909ac5;
    case 0x909ae3ull: goto L_909ae3;
    case 0x909affull: goto L_909aff;
    case 0x909b1cull: goto L_909b1c;
    case 0x909b3full: goto L_909b3f;
    case 0x909b55ull: goto L_909b55;
    case 0x909b5full: goto L_909b5f;
    case 0x909b6full: goto L_909b6f;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; TAIL rt_jump_fn(c, R(2))(c); return;
    }
L_909aa4:
    R(7) = (uint32_t)(0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909b84; }
    goto L_909ab3;
L_909ab3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909b84; }
    goto L_909abd;
L_909abd:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_909b84;
L_909ac5:
    R(7) = (uint32_t)(0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909b84; }
    goto L_909ad4;
L_909ad4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(7));
    if (CC_E(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(14) = (uint32_t)R(14); }
    goto L_909b84;
L_909ae3:
    R(0) = (uint32_t)((R(8)+0xfffffffffffffff6ull));
    R(7) = (uint32_t)(0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909b84; }
    goto L_909af7;
L_909af7:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_909b84;
L_909aff:
    R(7) = (uint32_t)(0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x22ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909b84; }
    goto L_909b0a;
L_909b0a:
    R(0) = (uint32_t)((R(8)+0xffffffffffffffd3ull));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(14) = (uint32_t)R(14); }
    goto L_909b84;
L_909b1c:
    R(7) = (uint32_t)(0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2dull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909b84; }
    goto L_909b27;
L_909b27:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x22ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909b84; }
    goto L_909b2d;
L_909b2d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(0x2full);
    if (CC_E(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(14) = (uint32_t)R(14); }
    goto L_909b84;
L_909b3f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_909b55; }
    goto L_909b45;
L_909b45:
    R(1) = 0xa00400000000ull;
    { uint64_t v_ = R(1); unsigned n_ = (unsigned)(R(8)) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_909b7f; }
    goto L_909b55;
L_909b55:
    R(7) = (uint32_t)(0x4ull);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_909b84;
L_909b5f:
    R(7) = (uint32_t)(0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x19ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909b84; }
    goto L_909b6a;
L_909b6a:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_909b84;
L_909b6f:
    R(7) = (uint32_t)(0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x30ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909b84; }
    goto L_909b7a;
L_909b7a:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_909b84;
L_909b7f:
    R(7) = (uint32_t)(0x4ull);
    goto L_909b84;
L_909b84:
    R(1) = LD64((R(6)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xa8ull)); R(4) -= 8; STS64(R(4), 0x909b90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909ba1; }
    goto L_909b94;
L_909b94:
    R(0) = (uint32_t)(LDS8((R(4)+0x310ull)));
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_909baa;
L_909ba1:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    STS8((R(4)+0x310ull), (uint64_t)(uint8_t)R(0));
    goto L_909baa;
L_909baa:
    R(1) = LDS64((R(4)+0x2f8ull));
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x909bbaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_9099f0; }
    goto L_909bc0;
L_909bc0:
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(15) = (uint32_t)(LDS32((R(4)+0x2f0ull)));
    if (CC_E(&F)) { goto L_909c86; }
    goto L_909bd6;
L_909bd6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(14)+0xfffffffffffffff6ull));
    if (CC_E(&F)) { goto L_909c27; }
    goto L_909bde;
L_909bde:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_909c22; }
    goto L_909be3;
L_909be3:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffe8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_909c22; }
    goto L_909bec;
L_909bec:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffe2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_909c22; }
    goto L_909bf5;
L_909bf5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x22ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909c22; }
    goto L_909bfb;
L_909bfb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909c22; }
    goto L_909c01;
L_909c01:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffd7ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_909c22; }
    goto L_909c0a;
L_909c0a:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffd3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_909c22; }
    goto L_909c13;
L_909c13:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x41ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909c22; }
    goto L_909c19;
L_909c19:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffbeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_909c39; }
    goto L_909c22;
L_909c22:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_909c39;
L_909c27:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_909c7a; }
    goto L_909c2f;
L_909c2f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1aull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909c7a; }
    goto L_909c34;
L_909c34:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1bull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909c7a; }
    goto L_909c39;
L_909c39:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffe8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffaull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909c7a; }
    goto L_909c44;
L_909c44:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffe2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_909c7a; }
    goto L_909c4d;
L_909c4d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x22ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909c7a; }
    goto L_909c53;
L_909c53:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909c7a; }
    goto L_909c59;
L_909c59:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffd7ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_909c7a; }
    goto L_909c62;
L_909c62:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffd3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_909c7a; }
    goto L_909c6b;
L_909c6b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x41ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909c7a; }
    goto L_909c71;
L_909c71:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffbeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_909c86; }
    goto L_909c7a;
L_909c7a:
    { uint64_t a_ = LDS32((R(4)+0x308ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(14) = (uint32_t)R(14); }
    goto L_909c86;
L_909c86:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_909cd3; }
    goto L_909c9a;
L_909c9a:
    R(9) = LDS64((R(4)+0x160ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_909cb0;
L_909cb0:
    R(2) = (uint32_t)(LD32((R(9)+R(8)*8+0x4ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD32((R(9)+R(8)*8)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(6) = (uint32_t)R(6); }
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x909cd1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_909cb0; }
    goto L_909cd3;
L_909cd3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    x_XORPS(&x1_, x1_);
    x_XORPS(&x0_, x0_);
    x1_.f[0] = (float)((int64_t)(int64_t)R(0));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_909cef; }
    goto L_909ce6;
L_909ce6:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_909cfd;
L_909cef:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x909cf7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_909cfd;
L_909cfd:
    R(0) = CVTT64((double)(x0_).f[0]);
    R(9) = (uint32_t)(0x1ull);
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(11));
    STS64((R(4)+0x180ull), R(11));
    STS32((R(4)+0x188ull), 0x4bull);
    STS64((R(4)+0x190ull), R(11));
    STS64((R(4)+0x198ull), R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(8)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)(LDS32((R(4)+0x5cull)));
    }
    else { R(8) = (uint32_t)R(8); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    rt_div_ip = 0x909d71ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; 
    STS32((R(4)+0x310ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)(LDS32((R(4)+0x5cull)));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909e4a; }
    goto L_909dbf;
L_909dbf:
    R(2) = R(10);
    R(1) = (R(4)+0x180ull);
    R(4) -= 8; STS64(R(4), 0x909dcfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_81bbe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(4)+0x180ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x190ull), R(7));
    R(8) = (R(7)*8);
    R(4) -= 8; STS64(R(4), 0x909df1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(0x1ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x120ull), (uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x130ull), R(1));
    R(2) = R(7);
    R(1) = (R(4)+0x118ull);
    STS64((R(4)+0x118ull), R(0));
    STS64((R(4)+0x128ull), R(0));
    R(4) -= 8; STS64(R(4), 0x909e2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_742540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = LDS64((R(4)+0x118ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(0) = R(7);
    R(8) = (uint32_t)(LDS32((R(4)+0x310ull)));
    R(9) = (uint32_t)((R(11)+0x1ull));
    goto L_909e70;
L_909e4a:
    STS64((R(4)+0x190ull), R(10));
    R(12) = R(11);
    STS64((R(4)+0x118ull), R(11));
    R(0) = R(10);
    STS32((R(4)+0x120ull), (uint64_t)(uint32_t)R(9));
    STS64((R(4)+0x130ull), R(9));
    goto L_909e70;
L_909e70:
    STS64((R(4)+0x128ull), R(0));
    x_XORPS(&x0_, x0_);
    R(0) = (R(12)+R(0)*4);
    STS64((R(4)+0x150ull), 0x0ull);
    R(6) = R(0);
    STS64((R(4)+0x148ull), 0x0ull);
    { uint64_t a_ = R(6), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS8((R(4)+0x158ull), 0x0ull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    STS64((R(4)+0x80ull), R(6));
    STS32((R(4)+0x15cull), (uint64_t)(uint32_t)R(11));
    XSTS((R(4)+0x138ull), x0_, 16);
    STS64((R(4)+0x70ull), R(0));
    goto L_909ec7;
L_909ec7:
    R(0) = (uint32_t)((R(14)+0xfffffffffffffff6ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_909f17; }
    goto L_909ed0;
L_909ed0:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffe8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_909f17; }
    goto L_909ed9;
L_909ed9:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffe2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_909f17; }
    goto L_909ee2;
L_909ee2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x22ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909f17; }
    goto L_909ee8;
L_909ee8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909f17; }
    goto L_909eee;
L_909eee:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffd7ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_909f17; }
    goto L_909ef7;
L_909ef7:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffd3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_909f17; }
    goto L_909f00;
L_909f00:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x41ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909f17; }
    goto L_909f06;
L_909f06:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffbeull));
    STS8((R(4)+0x2f0ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_909f1f; }
    goto L_909f17;
L_909f17:
    STS8((R(4)+0x2f0ull), 0x1ull);
    goto L_909f1f;
L_909f1f:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x7_ = t_; }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x8_ = t_; }
    x_CVTDQ2PS(&x7_, x7_);
    x_CVTDQ2PS(&x8_, x8_);
    goto L_909f33;
L_909f33:
    R(7) = LDS64((R(4)+0x138ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909f70; }
    goto L_909f40;
L_909f40:
    R(1) = LD64((R(7)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909f50; }
    goto L_909f48;
L_909f48:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x909f50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_908ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_909f50;
L_909f50:
    R(1) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909f63; }
    goto L_909f59;
L_909f59:
    R(2) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x909f63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_908ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_909f63;
L_909f63:
    R(2) = (uint32_t)(0x28ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x909f70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_909f70;
L_909f70:
    R(7) = LDS64((R(4)+0x140ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909faf; }
    goto L_909f7d;
L_909f7d:
    R(1) = LD64((R(7)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909f8f; }
    goto L_909f85;
L_909f85:
    R(2) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x909f8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_908ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_909f8f;
L_909f8f:
    R(1) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_909fa2; }
    goto L_909f98;
L_909f98:
    R(2) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x909fa2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_908ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_909fa2;
L_909fa2:
    R(2) = (uint32_t)(0x28ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x909fafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_909faf;
L_909faf:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x150ull), x7_, 4);
    XSTS((R(4)+0x154ull), x8_, 4);
    x_XORPS(&x0_, x0_);
    STS8((R(4)+0x158ull), 0x0ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x148ull), 0x0ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x15cull), 0xfull);
    XSTS((R(4)+0x138ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_90a09d; }
    goto L_909ffc;
L_909ffc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_90a08a; }
    goto L_90a006;
L_90a006:
    x2_ = XLDS(0x1eca3e0ull, 16);
    R(8) = (uint32_t)((R(7)+0x8ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = (R(12)+0x20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_90a020;
L_90a020:
    R(0) = (uint32_t)((R(8)+0xfffffffffffffffcull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    R(2) = (R(2)+0x40ull);
    x_PADDD(&x0_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    XST((R(2)+0xffffffffffffffa0ull), x0_, 16);
    R(0) = (uint32_t)((R(8)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x10ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_PSHUFD(&x1_, x1_, 0);
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_PADDD(&x1_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x0_ = t_; }
    XST((R(2)+0xffffffffffffffb0ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x10ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSHUFD(&x1_, x1_, 0);
    x_PADDD(&x0_, x2_);
    x_PADDD(&x1_, x2_);
    XST((R(2)+0xffffffffffffffc0ull), x0_, 16);
    XST((R(2)+0xffffffffffffffd0ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x90a083ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_90a020; }
    goto L_90a085;
L_90a085:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_90a09d; }
    goto L_90a08a;
L_90a08a:
    R(0) = (R(12)+R(9)*4);
    goto L_90a090;
L_90a090:
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(0) = (R(0)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x90a09bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_90a090; }
    goto L_90a09d;
L_90a09d:
    R(2) = LDS64((R(4)+0x70ull));
    R(0) = (R(4)+0x160ull);
    STS64((R(4)+0xe0ull), R(0));
    R(9) = (R(4)+0x230ull);
    STS32((R(4)+0xe8ull), (uint64_t)(uint32_t)R(13));
    R(8) = R(6);
    x0_ = XLDS((R(4)+0xe0ull), 16);
    R(1) = R(12);
    XSTS((R(4)+0x230ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x90a0deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_90b7b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = R(7);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_90a5c1; }
    goto L_90a0ea;
L_90a0ea:
    x6_ = XLDS((R(4)+0x308ull), 4);
    x_CVTDQ2PS(&x6_, x6_);
    goto L_90a100;
L_90a100:
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(12)+R(6)*4)));
    R(8) = (R(4)+0x110ull);
    R(0) = LDS64((R(4)+0x160ull));
    R(2) = (R(4)+0xf0ull);
    STS8((R(4)+0x30ull), 0x0ull);
    R(1) = (R(4)+0x138ull);
    x3_ = x6_;
    x0_ = XLD((R(0)+R(7)*8), 4);
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0xf0ull), x0_, 4);
    x1_ = XLD((R(0)+R(7)*8+0x4ull), 4);
    R(0) = (uint32_t)(LDS8((R(4)+0x2f0ull)));
    x_CVTDQ2PS(&x1_, x1_);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x20ull), x6_, 4);
    XSTS((R(4)+0x110ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x90a166ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_908f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LDS64((R(4)+0x180ull));
    ST64((R(11)+R(7)*8), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90a479; }
    goto L_90a17b;
L_90a17b:
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x90a184ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_90a100; }
    goto L_90a18a;
L_90a18a:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_90a18c;
L_90a18c:
    R(15) = LDS64((R(4)+0xf8ull));
    R(2) = R(7);
    R(10) = LDS64((R(4)+0x300ull));
    R(8) = LDS64((R(4)+0x160ull));
    R(6) = (uint32_t)(LDS32((R(4)+0x58ull)));
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_90a3ae; }
    goto L_90a1b5;
L_90a1b5:
    x5_ = XLDS((R(4)+0x310ull), 4);
    R(9) = (R(15)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(7) = (R(12)+0x8ull);
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x6_ = t_; }
    x_CVTDQ2PS(&x5_, x5_);
    R(2) = (R(9)*4);
    x_CVTDQ2PS(&x6_, x6_);
    goto L_90a1e0;
L_90a1e0:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0xfffffffffffffff8ull)));
    x_XORPS(&x2_, x2_);
    x2_.f[0] = (float)((int64_t)(int32_t)LD32((R(8)+R(1)*8)));
    R(0) = LD64((R(11)+R(1)*8));
    x0_ = XLD((R(0)+0x10ull), 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    x_ADDSS(&x2_, x0_);
    x4_ = x0_;
    x3_ = x1_;
    x_DIVSS(&x4_, x5_);
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int32_t)LD32((R(8)+R(1)*8+0x4ull)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_DIVSS(&x2_, x5_);
    x_ADDSS(&x0_, x1_);
    x_SUBSS(&x2_, x4_);
    x_SHUFPS(&x4_, x4_, 210);
    x_DIVSS(&x3_, x6_);
    memcpy(&x4_, &x2_, 4);
    x_XORPS(&x2_, x2_);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x4_, &x3_, 4);
    x_SHUFPS(&x4_, x4_, 135);
    x_DIVSS(&x0_, x6_);
    x_SUBSS(&x0_, x3_);
    memcpy(&x4_, &x0_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XST((R(10)+R(1)*8), x4_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0xfffffffffffffffcull)));
    x2_.f[0] = (float)((int64_t)(int32_t)LD32((R(8)+R(1)*8)));
    R(0) = LD64((R(11)+R(1)*8));
    x0_ = XLD((R(0)+0x10ull), 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    x_ADDSS(&x2_, x0_);
    x4_ = x0_;
    x3_ = x1_;
    x_DIVSS(&x4_, x5_);
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int32_t)LD32((R(8)+R(1)*8+0x4ull)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_DIVSS(&x2_, x5_);
    x_ADDSS(&x0_, x1_);
    x_SUBSS(&x2_, x4_);
    x_SHUFPS(&x4_, x4_, 210);
    x_DIVSS(&x3_, x6_);
    memcpy(&x4_, &x2_, 4);
    x_XORPS(&x2_, x2_);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x4_, &x3_, 4);
    x_SHUFPS(&x4_, x4_, 135);
    x_DIVSS(&x0_, x6_);
    x_SUBSS(&x0_, x3_);
    memcpy(&x4_, &x0_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XST((R(10)+R(1)*8), x4_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7))));
    x2_.f[0] = (float)((int64_t)(int32_t)LD32((R(8)+R(1)*8)));
    R(0) = LD64((R(11)+R(1)*8));
    x0_ = XLD((R(0)+0x10ull), 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    x_ADDSS(&x2_, x0_);
    x4_ = x0_;
    x3_ = x1_;
    x_DIVSS(&x4_, x5_);
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int32_t)LD32((R(8)+R(1)*8+0x4ull)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_DIVSS(&x3_, x6_);
    x_ADDSS(&x0_, x1_);
    x_DIVSS(&x2_, x5_);
    x_DIVSS(&x0_, x6_);
    x_SUBSS(&x2_, x4_);
    x_SHUFPS(&x4_, x4_, 210);
    x_SUBSS(&x0_, x3_);
    memcpy(&x4_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x4_, &x3_, 4);
    x_SHUFPS(&x4_, x4_, 135);
    memcpy(&x4_, &x0_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XST((R(10)+R(1)*8), x4_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x4ull)));
    x_XORPS(&x2_, x2_);
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x2_.f[0] = (float)((int64_t)(int32_t)LD32((R(8)+R(1)*8)));
    R(0) = LD64((R(11)+R(1)*8));
    x0_ = XLD((R(0)+0x10ull), 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    x_ADDSS(&x2_, x0_);
    x4_ = x0_;
    x3_ = x1_;
    x_DIVSS(&x4_, x5_);
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int32_t)LD32((R(8)+R(1)*8+0x4ull)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_DIVSS(&x3_, x6_);
    x_ADDSS(&x0_, x1_);
    x_DIVSS(&x2_, x5_);
    x_DIVSS(&x0_, x6_);
    x_SUBSS(&x2_, x4_);
    x_SHUFPS(&x4_, x4_, 210);
    x_SUBSS(&x0_, x3_);
    memcpy(&x4_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x4_, &x3_, 4);
    x_SHUFPS(&x4_, x4_, 135);
    memcpy(&x4_, &x0_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XSTS((R(4)+0x70ull), x4_, 16);
    XST((R(10)+R(1)*8), x4_, 16);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x90a3a8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_90a1e0; }
    goto L_90a3ae;
L_90a3ae:
    R(7) = (uint32_t)(LDS32((R(4)+0x310ull)));
    { uint64_t a_ = R(2), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_90a448; }
    goto L_90a3be;
L_90a3be:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(7) & 0xFFFFFFFFull; x5_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x6_ = t_; }
    x_CVTDQ2PS(&x5_, x5_);
    x_CVTDQ2PS(&x6_, x6_);
    goto L_90a3cc;
L_90a3cc:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(12)+R(2)*4)));
    x_XORPS(&x2_, x2_);
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    x2_.f[0] = (float)((int64_t)(int32_t)LD32((R(8)+R(1)*8)));
    R(0) = LD64((R(11)+R(1)*8));
    x0_ = XLD((R(0)+0x10ull), 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    x_ADDSS(&x2_, x0_);
    x4_ = x0_;
    x3_ = x1_;
    x_DIVSS(&x4_, x5_);
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int32_t)LD32((R(8)+R(1)*8+0x4ull)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_DIVSS(&x3_, x6_);
    x_ADDSS(&x0_, x1_);
    x_DIVSS(&x2_, x5_);
    x_DIVSS(&x0_, x6_);
    x_SUBSS(&x2_, x4_);
    x_SHUFPS(&x4_, x4_, 210);
    x_SUBSS(&x0_, x3_);
    memcpy(&x4_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x4_, &x3_, 4);
    x_SHUFPS(&x4_, x4_, 135);
    memcpy(&x4_, &x0_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XSTS((R(4)+0x70ull), x4_, 16);
    XST((R(10)+R(1)*8), x4_, 16);
    { uint64_t a_ = R(2), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x90a446ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_90a3cc; }
    goto L_90a448;
L_90a448:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90a458; }
    goto L_90a44e;
L_90a44e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90a5e6; }
    goto L_90a458;
L_90a458:
    R(1) = LD64(0x20daf80ull);
    R(0) = (uint32_t)(LD8((R(1)+0x26cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_90a5ce; }
    goto L_90a46e;
L_90a46e:
    R(14) = (uint32_t)(0x2ull);
    goto L_90a5e6;
L_90a479:
    R(6) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x90a48eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_909f33; }
    goto L_90a494;
L_90a494:
    R(13) = (uint32_t)(LDS32((R(4)+0x5cull)));
    R(8) = (uint32_t)(LDS32((R(4)+0x310ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LDS32((R(4)+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90a57c; }
    goto L_90a4b1;
L_90a4b1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90a5a0; }
    goto L_90a4ba;
L_90a4ba:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_90a4d0;
L_90a4d0:
    R(8) = LDS64((R(4)+0x160ull));
    R(0) = (uint32_t)(LD32((R(8)+R(1)*8)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_90a50e; }
    goto L_90a4e1;
L_90a4e1:
    R(9) = (uint32_t)(LD32((R(8)+R(1)*8+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_90a50e; }
    goto L_90a4ec;
L_90a4ec:
    R(0) = (uint32_t)((R(0)+R(0)*2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(8)+R(1)*8), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(9)+R(9)*2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(8)+R(1)*8+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_90a50e;
L_90a50e:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x90a514ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_90a4d0; }
    goto L_90a516;
L_90a516:
    R(0) = (uint32_t)((R(14)+0xfffffffffffffff6ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_90a55e; }
    goto L_90a51f;
L_90a51f:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffe8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_90a55e; }
    goto L_90a528;
L_90a528:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffe2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_90a55e; }
    goto L_90a531;
L_90a531:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x22ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90a55e; }
    goto L_90a537;
L_90a537:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90a55e; }
    goto L_90a53d;
L_90a53d:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffd7ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_90a55e; }
    goto L_90a546;
L_90a546:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffd3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_90a55e; }
    goto L_90a54f;
L_90a54f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x41ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90a55e; }
    goto L_90a555;
L_90a555:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffbeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_90a564; }
    goto L_90a55e;
L_90a55e:
    R(14) = (uint32_t)(0x4ull);
    goto L_90a564;
L_90a564:
    R(0) = (uint32_t)(LDS32((R(4)+0x54ull)));
    R(2) = (uint32_t)(LDS32((R(4)+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LDS32((R(4)+0x310ull)));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    goto L_90a5ad;
L_90a57c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90a58e; }
    goto L_90a581;
L_90a581:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    STS32((R(4)+0x310ull), (uint64_t)(uint32_t)R(8));
    goto L_90a5a6;
L_90a58e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_90a5a0; }
    goto L_90a593;
L_90a593:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    STS32((R(4)+0x310ull), (uint64_t)(uint32_t)R(8));
    goto L_90a5a6;
L_90a5a0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(2));
    goto L_90a5a6;
L_90a5a6:
    R(0) = (uint32_t)(LDS32((R(4)+0x54ull)));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_90a5ad;
L_90a5ad:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x64ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_90a6d8; }
    goto L_90a5b6;
L_90a5b6:
    R(9) = (uint32_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x90a5bcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_909ec7;
L_90a5c1:
    R(11) = LDS64((R(4)+0x180ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x90a5c9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_90a18c;
L_90a5ce:
    R(0) = (uint32_t)(LD8((R(1)+0x268ull)));
    R(14) = (uint32_t)(0x4ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint32_t)(0xdull);
    if (CC_NE(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(14) = (uint32_t)R(14); }
    goto L_90a5e6;
L_90a5e6:
    R(13) = LDS64((R(4)+0x2e0ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LDS8((R(4)+0x50ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x40ull), 0x2ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x38ull), R(1));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = LD64((R(13)));
    STS32((R(4)+0x30ull), 0xffffffffull);
    STS32((R(4)+0x28ull), 0x1ull);
    R(10) = LD64((R(0)+0x198ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(1) = R(13);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x90a633ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90a6e0; }
    goto L_90a63b;
L_90a63b:
    R(0) = 0x1dab61aull;
    STS8((R(4)+0x208ull), 0x1ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x1c8ull), R(0));
    R(1) = 0x1e32cd0ull;
    STS64((R(4)+0x1d0ull), R(0));
    STS64((R(4)+0x1c0ull), R(1));
    R(1) = (R(4)+0x1c0ull);
    STS64((R(4)+0x1d8ull), R(0));
    STS64((R(4)+0x210ull), R(2));
    STS32((R(4)+0x218ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x220ull), R(0));
    STS64((R(4)+0x228ull), R(0));
    STS64((R(4)+0x1e0ull), R(0));
    STS32((R(4)+0x1e8ull), 0x356ull);
    STS32((R(4)+0x1ecull), 0xffffffffull);
    STS64((R(4)+0x1f0ull), 0x1ull);
    STS32((R(4)+0x1f8ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x200ull), R(2));
    R(4) -= 8; STS64(R(4), 0x90a6d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_90a6d8;
L_90a6d8:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_90b537;
L_90a6e0:
    R(0) = (uint32_t)((R(14)+0xfffffffffffffff6ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_90b115; }
    goto L_90a6ed;
L_90a6ed:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffe8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_90b115; }
    goto L_90a6fa;
L_90a6fa:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffe2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_90b115; }
    goto L_90a707;
L_90a707:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x22ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90b115; }
    goto L_90a711;
L_90a711:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90b115; }
    goto L_90a71b;
L_90a71b:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffd7ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_90b115; }
    goto L_90a728;
L_90a728:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffd3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_90b115; }
    goto L_90a735;
L_90a735:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x41ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90b115; }
    goto L_90a73f;
L_90a73f:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffbeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_90b115; }
    goto L_90a74c;
L_90a74c:
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x90a754ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_942af0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LD64((R(13)+0x58ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90a775; }
    goto L_90a75d;
L_90a75d:
    R(0) = LD64((R(6)));
    R(1) = R(6);
    R(7) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x90a769ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(7); R(4) -= 8; STS64(R(4), 0x90a770ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(14) = R(0);
    goto L_90a77a;
L_90a775:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_90a77a;
L_90a77a:
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x90a782ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_942af0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LD64((R(13)+0x58ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90a7a3; }
    goto L_90a78b;
L_90a78b:
    R(0) = LD64((R(6)));
    R(1) = R(6);
    R(7) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x90a797ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(2) = R(0);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(7); R(4) -= 8; STS64(R(4), 0x90a79full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_90a7a6;
L_90a7a3:
    R(0) = R(6);
    goto L_90a7a6;
L_90a7a6:
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(0);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x90a7b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(13)));
    R(1) = R(13);
    R(7) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xa8ull)); R(4) -= 8; STS64(R(4), 0x90a7c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90a822; }
    goto L_90a7ca;
L_90a7ca:
    R(0) = (uint32_t)(LD32((R(13)+0x11cull)));
    R(2) = (uint32_t)(LD32((R(13)+0x120ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90a7e1; }
    goto L_90a7dc;
L_90a7dc:
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    goto L_90a7eb;
L_90a7e1:
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = (uint32_t)(63 - CLZ64(v_));
    } }
    STS32((R(4)+0xf4ull), (uint64_t)(uint32_t)R(1));
    goto L_90a7eb;
L_90a7eb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90a7f4; }
    goto L_90a7ef;
L_90a7ef:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    goto L_90a7fe;
L_90a7f4:
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); rt_setzf(&F, v_ == 0); if (v_) {
    R(0) = (uint32_t)(63 - CLZ64(v_));
    } }
    STS32((R(4)+0x100ull), (uint64_t)(uint32_t)R(0));
    goto L_90a7fe;
L_90a7fe:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)(0x1ull);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); rt_setzf(&F, v_ == 0); if (v_) {
    R(0) = (uint32_t)(63 - CLZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x104ull), (uint64_t)(uint32_t)R(0));
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(1));
    goto L_90a82d;
L_90a822:
    STS32((R(4)+0x88ull), 0x1ull);
    goto L_90a82d;
L_90a82d:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_90b534; }
    goto L_90a836;
L_90a836:
    x6_ = XLDS(0x1f6da2cull, 4);
    R(0) = R(6);
    x7_ = XLDS(0x1f6dab8ull, 4);
    x8_ = XLDS(0x1f6d9e4ull, 4);
    STS64((R(4)+0x70ull), R(0));
    goto L_90a860;
L_90a860:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(12)+R(0)*4)));
    R(0) = LDS64((R(4)+0x160ull));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)+0xe0ull), R(8));
    R(13) = (uint32_t)(LD32((R(0)+R(8)*8)));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = (uint32_t)(LD32((R(0)+R(8)*8+0x4ull)));
    R(0) = LDS64((R(4)+0x180ull));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x2f0ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x94ull), (uint64_t)(uint32_t)R(13));
    R(0) = LD64((R(0)+R(8)*8));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(13));
    R(2) = (uint32_t)(CVTT32((double)(XLD((R(0)+0x10ull), 4)).f[0]));
    R(0) = (uint32_t)(CVTT32((double)(XLD((R(0)+0x14ull), 4)).f[0]));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x310ull)));
    STS32((R(4)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x2f8ull));
    R(6) = LD64((R(0)+R(8)*8));
    R(1) = R(6);
    R(0) = LD64((R(6)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xa8ull)); R(4) -= 8; STS64(R(4), 0x90a8ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90a942; }
    goto L_90a8f2;
L_90a8f2:
    R(0) = (uint32_t)(LD32((R(6)+0x11cull)));
    R(2) = (uint32_t)(LD32((R(6)+0x120ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90a907; }
    goto L_90a902;
L_90a902:
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    goto L_90a911;
L_90a907:
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = (uint32_t)(63 - CLZ64(v_));
    } }
    STS32((R(4)+0x108ull), (uint64_t)(uint32_t)R(1));
    goto L_90a911;
L_90a911:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90a91a; }
    goto L_90a915;
L_90a915:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    goto L_90a924;
L_90a91a:
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); rt_setzf(&F, v_ == 0); if (v_) {
    R(0) = (uint32_t)(63 - CLZ64(v_));
    } }
    STS32((R(4)+0xd0ull), (uint64_t)(uint32_t)R(0));
    goto L_90a924;
L_90a924:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)(0x1ull);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); rt_setzf(&F, v_ == 0); if (v_) {
    R(0) = (uint32_t)(63 - CLZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(0));
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((R(1)+0x1ull));
    goto L_90a947;
L_90a942:
    R(0) = (uint32_t)(0x1ull);
    goto L_90a947;
L_90a947:
    { uint64_t a_ = LDS32((R(4)+0x88ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(0) = (uint32_t)(LDS32((R(4)+0x88ull)));
    }
    else { R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90ae3a; }
    goto L_90a965;
L_90a965:
    R(12) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(6) = (uint32_t)(LDS32((R(4)+0x68ull)));
    R(15) = (uint32_t)(LDS32((R(4)+0x5cull)));
    goto L_90a983;
L_90a980:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_90a983;
L_90a983:
    R(0) = LDS64((R(4)+0x2e0ull));
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x1a0ull), x0_, 16);
    R(10) = R(11);
    STS64((R(4)+0x1b0ull), R(11));
    { uint64_t a_ = LD64((R(0)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90a9e3; }
    goto L_90a9a9;
L_90a9a9:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x90a9b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_942af0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x2e0ull));
    R(2) = (R(4)+0x1a0ull);
    R(9) = (uint32_t)(LDS32((R(4)+0x64ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(0)+0x58ull));
    { uint64_t a_ = LD32((R(0)+0xecull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+0xecull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x90a9d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_92e830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = LDS64((R(4)+0x1b0ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_90a9e3;
L_90a9e3:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90aaf7; }
    goto L_90a9ec;
L_90a9ec:
    R(2) = (uint32_t)(LDS32((R(4)+0x1a4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_90a9fc; }
    goto L_90a9f7;
L_90a9f7:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_90aa05;
L_90a9fc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_90aa05;
L_90aa05:
    R(1) = (uint32_t)(LDS32((R(4)+0x1a8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_90aa16; }
    goto L_90aa11;
L_90aa11:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_90aa20;
L_90aa16:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    if (CC_G(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(9) = (uint32_t)R(9); }
    goto L_90aa20;
L_90aa20:
    R(0) = (uint32_t)((R(8)+R(14)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(11) = (uint32_t)(LDS32((R(4)+0x1a0ull)));
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)(LDS32((R(4)+0x2f0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(15) = (uint32_t)R(15); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (R(0)+R(0)*4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = 0x20d4ef0ull;
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90aa98; }
    goto L_90aa85;
L_90aa85:
    R(0) = (uint32_t)(LD8((R(1))));
    R(1) = (uint32_t)(LD8((R(1)+0x1ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x90aa91ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_90aa9b;
L_90aa98:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_90aa9b;
L_90aa9b:
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x1acull)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(0) = R(2);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS32((R(4)+0xa4ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    STS32((R(4)+0x9cull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0xa8ull), R(14));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (R(0)+R(0)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_90ab3b;
L_90aaf7:
    { uint64_t a_ = LDS32((R(4)+0x1a0ull)), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS64((R(4)+0x9cull), 0x0ull);
    R(14) = R(11);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    STS32((R(4)+0xa4ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    STS64((R(4)+0xa8ull), R(11));
    if (CC_NE(&F)) {
    R(1) = (uint32_t)(LDS32((R(4)+0x1a0ull)));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (R(0)+R(0)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_90ab3b;
L_90ab3b:
    R(0) = 0x20d4ef0ull;
    STS64((R(4)+0xc8ull), R(11));
    R(15) = (uint32_t)(LD32((R(0)+R(1)*8+0x1cull)));
    x_XORPS(&x0_, x0_);
    R(0) = LDS64((R(4)+0xe0ull));
    R(1) = LDS64((R(4)+0x2f8ull));
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(15));
    XSTS((R(4)+0xb8ull), x0_, 16);
    R(6) = LD64((R(1)+R(0)*8));
    { uint64_t a_ = LD64((R(6)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90af45; }
    goto L_90ab82;
L_90ab82:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x90ab8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_942af0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LDS32((R(4)+0x64ull)));
    R(2) = (R(4)+0xb8ull);
    R(1) = LD64((R(6)+0x58ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(6)+0xecull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(6)+0xecull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x90aba9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_92e830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90af42; }
    goto L_90abb1;
L_90abb1:
    R(0) = (uint32_t)(LDS32((R(4)+0x54ull)));
    R(6) = (uint32_t)(0x2ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0xbcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90abd9; }
    goto L_90abc3;
L_90abc3:
    R(0) = (uint32_t)(LDS32((R(4)+0x2f0ull)));
    R(2) = (uint32_t)(0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0xc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(6) = (uint32_t)R(6); }
    goto L_90abd9;
L_90abd9:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90ad6c; }
    goto L_90abe2;
L_90abe2:
    { uint64_t a_ = LDS64((R(4)+0xc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90ad6c; }
    goto L_90abf1;
L_90abf1:
    R(1) = (uint32_t)(LDS32((R(4)+0xb8ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x90ac00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_974160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90ad6c; }
    goto L_90ac08;
L_90ac08:
    R(0) = LD64(0x2163860ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90ac80; }
    goto L_90ac14;
L_90ac14:
    R(4) -= 8; STS64(R(4), 0x90ac19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7d25b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = 0x213fa41ull;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_90ac30;
L_90ac30:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (R(1)+0x3ull);
    x_CVTDQ2PS(&x2_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x2_, x8_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST8((R(1)+0xfffffffffffffffcull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    ST8((R(1)+0xfffffffffffffffdull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    ST8((R(1)+0xfffffffffffffffeull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x100ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x90ac6bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_90ac30; }
    goto L_90ac6d;
L_90ac6d:
    R(4) -= 8; STS64(R(4), 0x90ac72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7d4860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(0x1ull);
    ST64(0x2163860ull, R(0));
    goto L_90ac83;
L_90ac80:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_90ac83;
L_90ac83:
    R(8) = (uint32_t)(LDS32((R(4)+0x9cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90ad6c; }
    goto L_90ac94;
L_90ac94:
    R(0) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90ad6c; }
    goto L_90aca3;
L_90aca3:
    R(9) = (uint32_t)(LDS32((R(4)+0xbcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90ad6c; }
    goto L_90acb4;
L_90acb4:
    R(2) = (uint32_t)(LDS32((R(4)+0xc0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90ad6c; }
    goto L_90acc3;
L_90acc3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90ae89; }
    goto L_90accc;
L_90accc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90ae89; }
    goto L_90acd4;
L_90acd4:
    R(1) = (uint32_t)(LDS32((R(4)+0x98ull)));
    { uint64_t a_ = LDS32((R(4)+0xb8ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    goto L_90ace6;
L_90ace6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90af28; }
    goto L_90acef;
L_90acef:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x90acfcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_917140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LDS64((R(4)+0xc8ull));
    R(14) = LDS64((R(4)+0xa8ull));
    R(15) = (uint32_t)(LD32((R(0))));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(15) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90ad67; }
    goto L_90ad2a;
L_90ad2a:
    R(13) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xc4ull)));
    R(3) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xa4ull)));
    goto L_90ad40;
L_90ad40:
    R(8) = R(15);
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x90ad4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(6), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x90ad58ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_90ad40; }
    goto L_90ad5a;
L_90ad5a:
    R(13) = (uint32_t)(LDS32((R(4)+0x94ull)));
    R(3) = (uint32_t)((R(12)+0xcull));
    goto L_90ad67;
L_90ad67:
    R(12) = (uint32_t)(LDS32((R(4)+0x60ull)));
    goto L_90ad6c;
L_90ad6c:
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    R(1) = (uint32_t)(0x1ull);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x5cull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x54ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x2f0ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x2f0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x8cull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x90ull)));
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
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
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
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    if (CC_L(&F)) {
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(13) = (uint32_t)R(13); }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x94ull), (uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    if (CC_L(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(12) = (uint32_t)R(12); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(12));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x80ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x90ae24ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_90a980; }
    goto L_90ae2a;
L_90ae2a:
    R(12) = LDS64((R(4)+0x118ull));
    R(15) = LDS64((R(4)+0xf8ull));
    goto L_90ae3a;
L_90ae3a:
    R(0) = LDS64((R(4)+0x70ull));
    R(6) = (uint32_t)(0x0ull);
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x70ull), R(0));
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x90ae4full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_90a860; }
    goto L_90ae55;
L_90ae55:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90b534; }
    goto L_90ae5e;
L_90ae5e:
    R(2) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90ae77; }
    goto L_90ae67;
L_90ae67:
    R(8) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x90ae77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_90ae77;
L_90ae77:
    R(2) = (uint32_t)(0x20ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x90ae84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_90b534;
L_90ae89:
    R(10) = (uint32_t)(LDS32((R(4)+0xb8ull)));
    R(1) = (uint32_t)(LDS32((R(4)+0x98ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x90aea2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_90ace6; }
    goto L_90aea8;
L_90aea8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = 0x20d4ef0ull;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+R(1)*8+0x38ull)));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90af0e; }
    goto L_90aecf;
L_90aecf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+R(1)*8+0x38ull)));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90af0e; }
    goto L_90aef1;
L_90aef1:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (R(4)+0x98ull);
    R(1) = (R(4)+0xb8ull);
    R(4) -= 8; STS64(R(4), 0x90af09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7cc100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x90af09ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_90ad6c;
L_90af0e:
    R(2) = (R(4)+0x98ull);
    R(1) = (R(4)+0xb8ull);
    R(4) -= 8; STS64(R(4), 0x90af23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7d4380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x90af23ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_90ad6c;
L_90af28:
    R(2) = (R(4)+0x98ull);
    R(1) = (R(4)+0xb8ull);
    R(4) -= 8; STS64(R(4), 0x90af3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7d2fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x90af3dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_90ad6c;
L_90af42:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_90af45;
L_90af45:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90afb6; }
    goto L_90af4a;
L_90af4a:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1e293e8ull;
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(11));
    R(2) = (uint32_t)((R(7)+0x20ull));
    STS64((R(4)+0x28ull), R(0));
    R(8) = (uint32_t)((R(7)+0x10ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(11));
    R(4) -= 8; STS64(R(4), 0x90af76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90afad; }
    goto L_90af7e;
L_90af7e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(7)+0x18ull), 0x72ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST64((R(7)), R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    ST64((R(7)+0x8ull), R(0));
    R(1) = R(7);
    ST64((R(7)+0x10ull), R(0));
    STS32((R(4)+0x20ull), 0x8ull);
    R(4) -= 8; STS64(R(4), 0x90afa8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_975940(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_90b086;
L_90afad:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_90b088;
L_90afb6:
    R(0) = (uint32_t)(LD8(0x20d5170ull));
    R(1) = (uint32_t)(LD8(0x20d5171ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x90afc9ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; 
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD32((R(7))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90b002; }
    goto L_90afda;
L_90afda:
    R(1) = (uint32_t)(LD32((R(7)+0xcull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(7)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_90b002; }
    goto L_90afe9;
L_90afe9:
    ST32((R(7)+0x4ull), (uint64_t)(uint32_t)R(13));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(12));
    R(0) = (uint32_t)(LD32(0x20d518cull));
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(8));
    goto L_90b086;
L_90b002:
    ST32((R(7)+0x4ull), (uint64_t)(uint32_t)R(13));
    R(6) = (R(7)+0xcull);
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(12));
    R(0) = (uint32_t)(LD32(0x20d518cull));
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    R(0) = R(6);
    ST32((R(0)), (uint64_t)(uint32_t)R(8));
    R(2) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90b035; }
    goto L_90b025;
L_90b025:
    R(8) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x90b035ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_90b035;
L_90b035:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(7)+0x10ull), R(1));
    { uint64_t a_ = LD32((R(7))), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90b086; }
    goto L_90b03f;
L_90b03f:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x8ull)));
    { uint64_t a_ = LD32((R(7)+0x4ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_90b086; }
    goto L_90b048;
L_90b048:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_90b086; }
    goto L_90b04c;
L_90b04c:
    R(9) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(8) = (uint32_t)((R(1)+0x10ull));
    R(2) = R(0);
    STS32((R(4)+0x30ull), 0x398ull);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = 0x1dab61aull;
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x90b082ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST64((R(7)+0x10ull), R(0));
    goto L_90b086;
L_90b086:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_90b088;
L_90b088:
    R(0) = LDS64((R(4)+0xe0ull));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = LDS64((R(4)+0x2f8ull));
    R(8) = (uint32_t)(0x2ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
    R(2) = R(7);
    R(1) = LD64((R(1)+R(0)*8));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x180ull)); R(4) -= 8; STS64(R(4), 0x90b0b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = (uint32_t)(LDS32((R(4)+0x54ull)));
    R(11) = (uint32_t)(0x2ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90b0d7; }
    goto L_90b0c4;
L_90b0c4:
    R(0) = (uint32_t)(LDS32((R(4)+0x2f0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x0ull);
    if (CC_E(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(11) = (uint32_t)R(11); }
    goto L_90b0d7;
L_90b0d7:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x90b0daull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_90ad6c; }
    goto L_90b0e0;
L_90b0e0:
    { uint64_t a_ = LD64((R(7)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x90b0e5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_90ad6c; }
    goto L_90b0eb;
L_90b0eb:
    R(1) = (uint32_t)(LD32((R(7))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x90b0f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_974160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x90b0f7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_90ad6c; }
    goto L_90b0fd;
L_90b0fd:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (R(4)+0x98ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x90b110ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_7d3200(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x90b110ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_90ad6c;
L_90b115:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x90b11full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_4f6410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x108ull), R(0));
    R(3) = R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x30ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_90b14b; }
    goto L_90b130;
L_90b130:
    R(0) = 0x1800002001000ull;
    { uint64_t v_ = R(0); unsigned n_ = (unsigned)(R(14)) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_90b14b; }
    goto L_90b140;
L_90b140:
    STS64((R(4)+0x70ull), 0x10ull);
    goto L_90b153;
L_90b14b:
    STS32((R(4)+0x70ull), 0x8ull);
    goto L_90b153;
L_90b153:
    R(2) = (uint32_t)(0x1ull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x90b160ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_4f6410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x90b170ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_90b534; }
    goto L_90b179;
L_90b179:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0xd0ull), R(0));
    goto L_90b183;
L_90b183:
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(12)+R(0)*4)));
    R(0) = LDS64((R(4)+0x160ull));
    R(1) = LDS64((R(4)+0x2e0ull));
    R(15) = (uint32_t)(LD32((R(0)+R(7)*8)));
    R(13) = (uint32_t)(LD32((R(0)+R(7)*8+0x4ull)));
    R(0) = LDS64((R(4)+0x2f8ull));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(13));
    R(6) = LD64((R(0)+R(7)*8));
    STS64((R(4)+0xe0ull), R(6));
    R(4) -= 8; STS64(R(4), 0x90b1c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_942a90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(6);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x90b1cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_942a90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)(LDS32((R(4)+0x310ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x8cull), (uint64_t)(uint32_t)R(6));
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x180ull));
    R(1) = LD64((R(0)+R(7)*8));
    R(7) = LDS64((R(4)+0xe0ull));
    R(0) = (uint32_t)(CVTT32((double)(XLD((R(1)+0x10ull), 4)).f[0]));
    STS32((R(4)+0x2f0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(XLD((R(1)+0x14ull), 4)).f[0]));
    STS32((R(4)+0x2e8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(XLD((R(1)+0x18ull), 4)).f[0]));
    STS32((R(4)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(CVTT32((double)(XLD((R(1)+0x1cull), 4)).f[0]));
    R(1) = LD64((R(7)+0x58ull));
    STS64((R(4)+0x80ull), R(1));
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x108ull));
    STS64((R(4)+0xb0ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90b5cc; }
    goto L_90b258;
L_90b258:
    R(0) = LD64((R(1)));
    R(3) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x90b261ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = LDS64((R(4)+0x80ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(3); R(4) -= 8; STS64(R(4), 0x90b26dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS64((R(4)+0x80ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90b5cc; }
    goto L_90b27e;
L_90b27e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LDS32((R(4)+0x60ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_90b513; }
    goto L_90b28e;
L_90b28e:
    R(8) = (uint32_t)(LDS32((R(4)+0x2e8ull)));
    goto L_90b2a0;
L_90b2a0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(2)+R(0)));
    R(0) = (uint32_t)(LDS32((R(4)+0x2f0ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(4)+0x70ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(4)+0xe0ull));
    { uint64_t a_ = R(7), b_ = LDS64((R(4)+0xb0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = LD64((R(1)));
    R(3) = (uint32_t)(LD32((R(1)+0x128ull)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x108ull)); R(4) -= 8; STS64(R(4), 0x90b2f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x90b2fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_9636d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90b3ad; }
    goto L_90b307;
L_90b307:
    R(3) = LDS64((R(4)+0x80ull));
    R(0) = 0x4b0000ull;
    R(2) = (uint32_t)(LD32((R(0)+R(12)*8+0x1980fc0ull)));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = 0x20d4ef0ull;
    if (CC_BE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (R(1)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)(LD8((R(0)+R(2)*8)));
    R(1) = (uint32_t)(LD8((R(0)+R(2)*8+0x1ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x90b34dull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; 
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x90b359ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x90b368ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; 
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_90b3e5; }
    goto L_90b373;
L_90b373:
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    goto L_90b380;
L_90b380:
    R(8) = R(6);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x90b38eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x90b398ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_90b380; }
    goto L_90b39a;
L_90b39a:
    R(6) = (uint32_t)(LDS32((R(4)+0x8cull)));
    R(15) = (uint32_t)(LDS32((R(4)+0x5cull)));
    R(13) = (uint32_t)(LDS32((R(4)+0x68ull)));
    goto L_90b3e5;
L_90b3ad:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90b3b9; }
    goto L_90b3b3;
L_90b3b3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xcull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90b3c9;
L_90b3b9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x2dull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90b3c5; }
    goto L_90b3bf;
L_90b3bf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x22ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90b3e5; }
    goto L_90b3c5;
L_90b3c5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x2full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90b3c9;
L_90b3c9:
    if (CC_NE(&F)) { goto L_90b3e5; }
    goto L_90b3cb;
L_90b3cb:
    R(1) = LDS64((R(4)+0x80ull));
    R(9) = R(7);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x90b3e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_9741f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_90b3e5;
L_90b3e5:
    R(3) = 0x4b0000ull;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(8) = (uint32_t)(LD32((R(3)+R(12)*8+0x1980fc0ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x90b3ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_9744e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS64((R(4)+0x80ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x80ull), r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (uint32_t)(LDS32((R(4)+0x88ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    R(8) = (uint32_t)(LD32((R(3)+R(0)*8+0x1980fc0ull)));
    R(4) -= 8; STS64(R(4), 0x90b420ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_9744e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS64((R(4)+0xb0ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0xb0ull), r_);
    }
    R(11) = (uint32_t)(0x4ull);
    R(0) = (uint32_t)(LDS32((R(4)+0x2f0ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x2f0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x2e8ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x2e8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x94ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x90ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x88ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    if (CC_L(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x8cull), (uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    if (CC_L(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(15) = (uint32_t)R(15); }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    if (CC_L(&F)) {
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(13) = (uint32_t)R(13); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90b50b; }
    goto L_90b4ed;
L_90b4ed:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_90b50b; }
    goto L_90b4f2;
L_90b4f2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_90b50b; }
    goto L_90b4f7;
L_90b4f7:
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x60ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x90b505ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_90b2a0; }
    goto L_90b50b;
L_90b50b:
    R(12) = LDS64((R(4)+0x118ull));
    goto L_90b513;
L_90b513:
    R(0) = LDS64((R(4)+0xd0ull));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    STS64((R(4)+0xd0ull), R(0));
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0xf8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x90b52eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_90b183; }
    goto L_90b534;
L_90b534:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_90b537;
L_90b537:
    R(3) = LDS64((R(4)+0x138ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90b559; }
    goto L_90b544;
L_90b544:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x90b54cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_908e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(0x28ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x90b559ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_90b559;
L_90b559:
    R(3) = LDS64((R(4)+0x140ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90b57b; }
    goto L_90b566;
L_90b566:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x90b56eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_908e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(0x28ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x90b57bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_90b57b;
L_90b57b:
    R(1) = (R(4)+0x118ull);
    R(4) -= 8; STS64(R(4), 0x90b588ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(4)+0x180ull);
    R(4) -= 8; STS64(R(4), 0x90b595ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(4)+0x160ull);
    R(4) -= 8; STS64(R(4), 0x90b5a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x2a0ull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(7));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_90b5cc:
    R(0) = LD64((R(7)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x48ull)); R(4) -= 8; STS64(R(4), 0x90b5d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(8) = R(0);
    R(2) = 0x1e32cf0ull;
    R(1) = (R(4)+0x240ull);
    R(4) -= 8; STS64(R(4), 0x90b5ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(2) = 0x1dab61aull;
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x3fbull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x1ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((R(0)+0xfffffffffffffffeull));
    R(4) -= 8; STS64(R(4), 0x90b618ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_6025e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS8((R(4)+0x260ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x90b620ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_90b513; }
    goto L_90b626;
L_90b626:
    R(8) = (uint32_t)(LDS32((R(4)+0x264ull)));
    R(2) = LDS64((R(4)+0x240ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x90b642ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x90b642ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_90b513;
}

void F_90b6a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_90b6a0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x18ull));
    R(3) = R(2);
    R(7) = LD64((R(1)+0x10ull));
    R(6) = R(1);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_90b6d0; }
    goto L_90b6c5;
L_90b6c5:
    R(8) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x90b6d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_90b790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_90b6d0;
L_90b6d0:
    ST64((R(6)+0x10ull), R(3));
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_90b70b; }
    goto L_90b6d9;
L_90b6d9:
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90b70b; }
    goto L_90b6e8;
L_90b6e8:
    R(0) = (R(7)+0x8ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_90b6f0;
L_90b6f0:
    R(1) = (R(0)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90b701; }
    goto L_90b6f9;
L_90b6f9:
    ST64((R(0)), R(2));
    ST32((R(0)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(2));
    ST32((R(1)), (uint64_t)(uint32_t)R(2));
    goto L_90b701;
L_90b701:
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x90b709ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_90b6f0; }
    goto L_90b70b;
L_90b70b:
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

void F_90b720(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_90b720:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)));
    R(6) = R(1);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90b781; }
    goto L_90b735;
L_90b735:
    R(0) = (uint32_t)(LD8((R(1)+0x18ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90b781; }
    goto L_90b73f;
L_90b73f:
    STS64((R(4)+0x40ull), R(7));
    R(7) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90b762; }
    goto L_90b74d;
L_90b74d:
    goto L_90b750;
L_90b750:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x90b758ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_908e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(3), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x90b760ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_90b750; }
    goto L_90b762;
L_90b762:
    R(8) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(2) = LD64((R(6)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x90b775ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(7) = LDS64((R(4)+0x40ull));
    ST64((R(6)), 0x0ull);
    goto L_90b781;
L_90b781:
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_90b790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r9_ = c->r[9];
L_90b790:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(0x10ull);
    STS64((R(4)+0x20ull), 0x4ull);
    R(4) -= 8; STS64(R(4), 0x90b7a8ull); c->r[4] = r4_; c->r[9] = r9_; F_8e6300(c); r4_ = c->r[4]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[4] = r4_; c->r[9] = r9_; return;
}

void F_90b7b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_90b7b0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(2);
    R(3) = R(9);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(5) = R(8);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(6) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(0), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_90b876; }
    goto L_90b7ea;
L_90b7ea:
    goto L_90b7f0;
L_90b7f0:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_90b89d; }
    goto L_90b7f9;
L_90b7f9:
    R(9) = R(3);
    R(1) = (R(4)+0x30ull);
    R(8) = R(6);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x90b80cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_90bd80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(15) = LDS64((R(4)+0x30ull));
    R(1) = R(5);
    R(14) = LDS64((R(4)+0x38ull));
    R(0) = R(15);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(9) = R(3);
    R(1) = R(6);
    R(8) = R(5);
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_90b852; }
    goto L_90b842;
L_90b842:
    R(2) = R(15);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x90b84dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_90b7b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(14);
    goto L_90b860;
L_90b852:
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x90b85dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_90b7b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(6) = R(15);
    goto L_90b860;
L_90b860:
    R(0) = R(6);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x90b870ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_90b7f0; }
    goto L_90b876;
L_90b876:
    R(8) = R(3);
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x90b884ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_90b910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_90b884;
L_90b884:
    R(3) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x70ull));
    R(6) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; return;
L_90b89d:
    R(8) = R(3);
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x90b8abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_90bb70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = R(6);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x90b8b9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_90b884; }
    goto L_90b8bb;
L_90b8bb:
    { uint64_t a_ = R(6), b_ = 0xfffffffffffffffcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(14) = (uint32_t)(0x4ull);
    { uint64_t a_ = R(14), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_90b8d0;
L_90b8d0:
    R(0) = (uint32_t)(LD32((R(6))));
    R(9) = (R(4)+0x60ull);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(8) = R(6);
    R(0) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    ST32((R(6)), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x90b8f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_90c360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (R(14)+R(6));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x90b908ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_90b8d0; }
    goto L_90b90a;
L_90b90a:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x90b90aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_90b884;
}

void F_90b910(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_90b910:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(8);
    R(12) = R(2);
    R(15) = R(1);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90bacb; }
    goto L_90b92c;
L_90b92c:
    STS64((R(4)+0x50ull), R(7));
    R(7) = (R(1)+0x4ull);
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90bab9; }
    goto L_90b93e;
L_90b93e:
    STS64((R(4)+0x40ull), R(5));
    STS64((R(4)+0x48ull), R(6));
    STS64((R(4)+0x58ull), R(14));
    R(14) = R(7);
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_90b960;
L_90b960:
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(11) = R(7);
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(7))));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(15))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90b9b6; }
    goto L_90b970;
L_90b970:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_90b998; }
    goto L_90b975;
L_90b975:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90b9f8; }
    goto L_90b97a;
L_90b97a:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(5)*8+0x4ull)));
    R(2) = (R(1)+R(2)*8);
    R(8) = (R(1)+R(5)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90b9d4; }
    goto L_90b991;
L_90b991:
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90b9d4;
L_90b998:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(5)*8)));
    R(2) = (R(1)+R(2)*8);
    R(8) = (R(1)+R(5)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90b9d4; }
    goto L_90b9ad;
L_90b9ad:
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = LD32((R(8)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90b9d4;
L_90b9b6:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(5)*8+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+R(5)*8)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (R(1)+R(5)*8);
    R(2) = (R(1)+R(2)*8);
    R(1) = (uint32_t)(LD32((R(2)+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(2))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90b9d4;
L_90b9d4:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90b9f8; }
    goto L_90b9db;
L_90b9db:
    R(1) = R(7);
    R(8) = R(14);
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x90b9f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    ST32((R(15)), (uint64_t)(uint32_t)R(5));
    goto L_90ba87;
L_90b9f8:
    R(9) = R(7);
    goto L_90ba00;
L_90ba00:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90ba54; }
    goto L_90ba0e;
L_90ba0e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_90ba36; }
    goto L_90ba13;
L_90ba13:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90ba84; }
    goto L_90ba18;
L_90ba18:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(5)*8+0x4ull)));
    R(2) = (R(1)+R(10)*8);
    R(8) = (R(1)+R(5)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90ba72; }
    goto L_90ba2f;
L_90ba2f:
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90ba72;
L_90ba36:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(5)*8)));
    R(2) = (R(1)+R(10)*8);
    R(8) = (R(1)+R(5)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90ba72; }
    goto L_90ba4b;
L_90ba4b:
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = LD32((R(8)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90ba72;
L_90ba54:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(10)*8+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+R(10)*8)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(1)+R(5)*8+0x4ull)));
    R(8) = (R(1)+R(10)*8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(1)+R(5)*8)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90ba72;
L_90ba72:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90ba84; }
    goto L_90ba79;
L_90ba79:
    ST32((R(11)), (uint64_t)(uint32_t)R(10));
    R(11) = R(9);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x90ba7full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_90ba00;
L_90ba84:
    ST32((R(11)), (uint64_t)(uint32_t)R(5));
    goto L_90ba87;
L_90ba87:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x90ba92ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_90b960; }
    goto L_90ba98;
L_90ba98:
    R(14) = LDS64((R(4)+0x58ull));
    R(0) = R(12);
    R(6) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x40ull));
    R(7) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_90bab9:
    R(7) = LDS64((R(4)+0x50ull));
    R(0) = R(12);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_90bacb:
    R(0) = R(12);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_90bae0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_90bae0:
    R(9) = LD64((R(1)));
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(8))));
    R(11) = (uint64_t)(int64_t)(int32_t)(LD32((R(2))));
    R(1) = (uint32_t)(LD32((R(9)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90bb40; }
    goto L_90baf1;
L_90baf1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_90bb1f; }
    goto L_90baf6;
L_90baf6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90bafe; }
    goto L_90bafb;
L_90bafb:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_90bafe:
    R(0) = LD64((R(9)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(11)*8+0x4ull)));
    R(2) = (R(1)+R(10)*8);
    R(8) = (R(1)+R(11)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90bb60; }
    goto L_90bb16;
L_90bb16:
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_G(&F));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_90bb1f:
    R(0) = LD64((R(9)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(11)*8)));
    R(2) = (R(1)+R(10)*8);
    R(8) = (R(1)+R(11)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90bb60; }
    goto L_90bb35;
L_90bb35:
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = LD32((R(8)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_G(&F));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_90bb40:
    R(0) = LD64((R(9)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(10)*8+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+R(10)*8)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(1)+R(11)*8+0x4ull)));
    R(8) = (R(1)+R(10)*8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(1)+R(11)*8)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90bb60;
L_90bb60:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_G(&F));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_90bb70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_90bb70:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = R(2);
    R(3) = R(1);
    { uint64_t a_ = R(15), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(15) = r_;
    } }
    R(5) = R(15);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_90bd77; }
    goto L_90bb95;
L_90bb95:
    STS64((R(4)+0x30ull), R(6));
    STS64((R(4)+0x38ull), R(7));
    STS64((R(4)+0x40ull), R(12));
    STS64((R(4)+0x8ull), R(13));
    STS64((R(4)), R(14));
    R(14) = (R(15)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    goto L_90bbc0;
L_90bbc0:
    R(12) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(5)*4+0xfffffffffffffffcull)));
    { uint64_t a_ = R(5), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(5) = r_;
    }
    R(7) = R(5);
    R(1) = R(5);
    { uint64_t a_ = R(5), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_90bc8f; }
    goto L_90bbd7;
L_90bbd7:
    goto L_90bbe0;
L_90bbe0:
    R(11) = (R(1)+R(1));
    R(1) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(11)*4+0x4ull)));
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(11)*4+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90bc4f; }
    goto L_90bbf6;
L_90bbf6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_90bc2b; }
    goto L_90bbfb;
L_90bbfb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90bc07; }
    goto L_90bc00;
L_90bc00:
    R(0) = (uint32_t)(0x1ull);
    goto L_90bc76;
L_90bc07:
    R(0) = LD64((R(8)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (R(1)+R(2)*8);
    R(2) = (uint32_t)(LD32((R(1)+R(2)*8+0x4ull)));
    R(9) = (R(1)+R(9)*8);
    R(1) = (uint32_t)(LD32((R(9)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90bc73; }
    goto L_90bc23;
L_90bc23:
    R(1) = (uint32_t)(LD32((R(10))));
    { uint64_t a_ = LD32((R(9))), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90bc73;
L_90bc2b:
    R(0) = LD64((R(8)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (R(1)+R(2)*8);
    R(2) = (uint32_t)(LD32((R(1)+R(2)*8)));
    R(9) = (R(1)+R(9)*8);
    R(1) = (uint32_t)(LD32((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90bc73; }
    goto L_90bc45;
L_90bc45:
    R(1) = (uint32_t)(LD32((R(10)+0x4ull)));
    { uint64_t a_ = LD32((R(9)+0x4ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90bc73;
L_90bc4f:
    R(0) = LD64((R(8)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)(LD32((R(1)+R(2)*8+0x4ull)));
    R(2) = (R(1)+R(2)*8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)LD32((R(2))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    R(9) = (R(1)+R(9)*8);
    R(1) = (uint32_t)(LD32((R(9)+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(9))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90bc73;
L_90bc73:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    goto L_90bc76;
L_90bc76:
    R(1) = (R(0)+0x1ull);
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(3)+R(1)*4)));
    ST32((R(3)+R(7)*4), (uint64_t)(uint32_t)R(0));
    R(7) = R(1);
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x90bc89ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_90bbe0; }
    goto L_90bc8f;
L_90bc8f:
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90bca6; }
    goto L_90bc94;
L_90bc94:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90bca6; }
    goto L_90bc9a;
L_90bc9a:
    R(0) = (uint32_t)(LD32((R(3)+R(15)*4+0xfffffffffffffffcull)));
    ST32((R(3)+R(7)*4), (uint64_t)(uint32_t)R(0));
    R(7) = (R(15)+0xffffffffffffffffull);
    goto L_90bca6;
L_90bca6:
    R(10) = (R(7)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_90bd52; }
    goto L_90bcb6;
L_90bcb6:
    goto L_90bcc0;
L_90bcc0:
    R(1) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(11) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(10)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90bd14; }
    goto L_90bccc;
L_90bccc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_90bcf5; }
    goto L_90bcd1;
L_90bcd1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90bd52; }
    goto L_90bcd6;
L_90bcd6:
    R(0) = LD64((R(8)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(11)*8+0x4ull)));
    R(2) = (R(1)+R(12)*8);
    R(9) = (R(1)+R(11)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90bd35; }
    goto L_90bcee;
L_90bcee:
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = LD32((R(9))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90bd35;
L_90bcf5:
    R(0) = LD64((R(8)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(11)*8)));
    R(2) = (R(1)+R(12)*8);
    R(9) = (R(1)+R(11)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90bd35; }
    goto L_90bd0b;
L_90bd0b:
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = LD32((R(9)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90bd35;
L_90bd14:
    R(0) = LD64((R(8)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(11)*8+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+R(11)*8)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(LD32((R(1)+R(12)*8+0x4ull)));
    R(2) = (R(1)+R(11)*8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)LD32((R(1)+R(12)*8)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90bd35;
L_90bd35:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90bd52; }
    goto L_90bd3c;
L_90bd3c:
    ST32((R(3)+R(7)*4), (uint64_t)(uint32_t)R(11));
    R(7) = R(10);
    { uint64_t a_ = R(10), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x90bd4cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_90bcc0; }
    goto L_90bd52;
L_90bd52:
    ST32((R(3)+R(7)*4), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x90bd59ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_90bbc0; }
    goto L_90bd5f;
L_90bd5f:
    R(14) = LDS64((R(4)));
    R(13) = LDS64((R(4)+0x8ull));
    R(12) = LDS64((R(4)+0x40ull));
    R(7) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x30ull));
    goto L_90bd77;
L_90bd77:
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_90bd80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_90bd80:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(8);
    R(3) = R(9);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(13) = R(8);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(10) = R(2);
    R(15) = (R(2)+R(0)*4);
    R(0) = (R(8)+0xfffffffffffffffcull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_90be3a; }
    goto L_90bdc6;
L_90bdc6:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = R(10);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(6) = (R(0)*4);
    R(14) = (R(0)*8);
    R(5) = (R(6)+R(2));
    R(8) = (R(14)+R(2));
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x90bdf0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_90c550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = R(15);
    R(8) = (R(6)+R(15));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = R(3);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x90be05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_90c550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(7) = (R(13)+0xfffffffffffffffcull);
    R(9) = R(3);
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = (R(13)+0xfffffffffffffffcull);
    R(2) = R(7);
    R(8) = (R(13)+0xfffffffffffffffcull);
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x90be22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_90c550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = R(3);
    R(8) = R(7);
    R(2) = R(15);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x90be33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_90c550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(12) = LDS64((R(4)+0x68ull));
    goto L_90be4e;
L_90be3a:
    R(12) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffffcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = R(12);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x90be4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_90c550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_90be4e;
L_90be4e:
    R(11) = (R(15)+0x4ull);
    { uint64_t a_ = R(12), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_90bf65; }
    goto L_90be5b;
L_90be5b:
    R(7) = (uint32_t)(LD32((R(3)+0x8ull)));
    goto L_90be60;
L_90be60:
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+0xfffffffffffffffcull)));
    R(6) = (R(15)+0xfffffffffffffffcull);
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(15))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90beb9; }
    goto L_90be71;
L_90be71:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_90be9a; }
    goto L_90be76;
L_90be76:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90bee4; }
    goto L_90be7b;
L_90be7b:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(9)*8+0x4ull)));
    R(2) = (R(1)+R(10)*8);
    R(8) = (R(1)+R(9)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90bed9; }
    goto L_90be93;
L_90be93:
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90bed9;
L_90be9a:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(9)*8)));
    R(2) = (R(1)+R(10)*8);
    R(8) = (R(1)+R(9)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90bed9; }
    goto L_90beb0;
L_90beb0:
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = LD32((R(8)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90bed9;
L_90beb9:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(10)*8+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+R(10)*8)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(1)+R(9)*8+0x4ull)));
    R(8) = (R(1)+R(10)*8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(1)+R(9)*8)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90bed9;
L_90bed9:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90bf65; }
    goto L_90bee4;
L_90bee4:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90bf32; }
    goto L_90beea;
L_90beea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_90bf13; }
    goto L_90beef;
L_90beef:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90bf59; }
    goto L_90bef4;
L_90bef4:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(10)*8+0x4ull)));
    R(2) = (R(1)+R(9)*8);
    R(8) = (R(1)+R(10)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90bf52; }
    goto L_90bf0c;
L_90bf0c:
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90bf52;
L_90bf13:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(10)*8)));
    R(2) = (R(1)+R(9)*8);
    R(8) = (R(1)+R(10)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90bf52; }
    goto L_90bf29;
L_90bf29:
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = LD32((R(8)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90bf52;
L_90bf32:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(10)*8+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+R(10)*8)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(1)+R(9)*8);
    R(8) = (R(1)+R(10)*8);
    R(1) = (uint32_t)(LD32((R(2)+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(2))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90bf52;
L_90bf52:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90bf65; }
    goto L_90bf59;
L_90bf59:
    R(15) = R(6);
    { uint64_t a_ = R(12), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x90bf5full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_90be60; }
    goto L_90bf65;
L_90bf65:
    { uint64_t a_ = R(11), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_90c071; }
    goto L_90bf6e;
L_90bf6e:
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(15))));
    R(10) = (uint32_t)(LD32((R(3)+0x8ull)));
    goto L_90bf75;
L_90bf75:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(11))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90bfc6; }
    goto L_90bf80;
L_90bf80:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_90bfa8; }
    goto L_90bf85;
L_90bf85:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90bfed; }
    goto L_90bf8a;
L_90bf8a:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(8)*8+0x4ull)));
    R(7) = (R(1)+R(9)*8);
    R(2) = (R(1)+R(8)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90bfe2; }
    goto L_90bfa2;
L_90bfa2:
    R(0) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = LD32((R(2))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90bfe2;
L_90bfa8:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(8)*8)));
    R(7) = (R(1)+R(9)*8);
    R(2) = (R(1)+R(8)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90bfe2; }
    goto L_90bfbe;
L_90bfbe:
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    { uint64_t a_ = LD32((R(2)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90bfe2;
L_90bfc6:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    R(2) = (uint32_t)(LD32((R(1)+R(8)*8+0x4ull)));
    R(0) = (uint32_t)(LD32((R(1)+R(9)*8+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(1)+R(8)*8)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+R(9)*8)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90bfe2;
L_90bfe2:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c071; }
    goto L_90bfed;
L_90bfed:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90c03d; }
    goto L_90bff5;
L_90bff5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_90c01e; }
    goto L_90bffa;
L_90bffa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c064; }
    goto L_90bfff;
L_90bfff:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(9)*8+0x4ull)));
    R(2) = (R(1)+R(8)*8);
    R(8) = (R(1)+R(9)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c05d; }
    goto L_90c017;
L_90c017:
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90c05d;
L_90c01e:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(9)*8)));
    R(2) = (R(1)+R(8)*8);
    R(8) = (R(1)+R(9)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c05d; }
    goto L_90c034;
L_90c034:
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = LD32((R(8)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90c05d;
L_90c03d:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(8)*8+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+R(8)*8)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(1)+R(9)*8+0x4ull)));
    R(8) = (R(1)+R(8)*8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(1)+R(9)*8)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90c05d;
L_90c05d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c071; }
    goto L_90c064;
L_90c064:
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x90c06bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_90bf75; }
    goto L_90c071;
L_90c071:
    R(10) = R(11);
    R(5) = R(15);
    goto L_90c077;
L_90c077:
    { uint64_t a_ = R(10), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_90c192; }
    goto L_90c080;
L_90c080:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(10))));
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(15))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90c0d9; }
    goto L_90c08f;
L_90c08f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_90c0b9; }
    goto L_90c094;
L_90c094:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c104; }
    goto L_90c099;
L_90c099:
    R(1) = LD64((R(3)));
    R(2) = LD64((R(1)));
    R(1) = (uint32_t)(LD32((R(2)+R(6)*8+0x4ull)));
    R(8) = (R(2)+R(7)*8);
    R(9) = (R(2)+R(6)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(8)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c0f9; }
    goto L_90c0b1;
L_90c0b1:
    R(1) = (uint32_t)(LD32((R(8))));
    { uint64_t a_ = LD32((R(9))), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90c0f9;
L_90c0b9:
    R(1) = LD64((R(3)));
    R(2) = LD64((R(1)));
    R(1) = (uint32_t)(LD32((R(2)+R(6)*8)));
    R(8) = (R(2)+R(7)*8);
    R(9) = (R(2)+R(6)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(8))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c0f9; }
    goto L_90c0cf;
L_90c0cf:
    R(1) = (uint32_t)(LD32((R(8)+0x4ull)));
    { uint64_t a_ = LD32((R(9)+0x4ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90c0f9;
L_90c0d9:
    R(1) = LD64((R(3)));
    R(2) = LD64((R(1)));
    R(1) = (uint32_t)(LD32((R(2)+R(6)*8+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(2)+R(6)*8)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (R(2)+R(7)*8);
    R(9) = (R(2)+R(6)*8);
    R(2) = (uint32_t)(LD32((R(8)+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(8))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90c0f9;
L_90c0f9:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c185; }
    goto L_90c104;
L_90c104:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90c14e; }
    goto L_90c108;
L_90c108:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_90c130; }
    goto L_90c10d;
L_90c10d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c173; }
    goto L_90c112;
L_90c112:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(7)*8+0x4ull)));
    R(2) = (R(1)+R(6)*8);
    R(8) = (R(1)+R(7)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c16c; }
    goto L_90c129;
L_90c129:
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90c16c;
L_90c130:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(7)*8)));
    R(2) = (R(1)+R(6)*8);
    R(8) = (R(1)+R(7)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c16c; }
    goto L_90c145;
L_90c145:
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = LD32((R(8)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90c16c;
L_90c14e:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(7)*8+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+R(7)*8)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(1)+R(6)*8);
    R(8) = (R(1)+R(7)*8);
    R(1) = (uint32_t)(LD32((R(2)+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(2))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90c16c;
L_90c16c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c192; }
    goto L_90c173;
L_90c173:
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90c181; }
    goto L_90c178;
L_90c178:
    R(0) = (uint32_t)(LD32((R(11))));
    ST32((R(11)), (uint64_t)(uint32_t)R(7));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    goto L_90c181;
L_90c181:
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    goto L_90c185;
L_90c185:
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x90c18cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_90c080; }
    goto L_90c192;
L_90c192:
    { uint64_t a_ = R(5), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_90c2b5; }
    goto L_90c19b;
L_90c19b:
    R(14) = (R(5)+0xfffffffffffffffcull);
    goto L_90c1a0;
L_90c1a0:
    R(9) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(15))));
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(14))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90c1f8; }
    goto L_90c1b2;
L_90c1b2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_90c1da; }
    goto L_90c1b7;
L_90c1b7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c21f; }
    goto L_90c1bc;
L_90c1bc:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(7)*8+0x4ull)));
    R(2) = (R(1)+R(6)*8);
    R(8) = (R(1)+R(7)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c214; }
    goto L_90c1d3;
L_90c1d3:
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90c214;
L_90c1da:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(7)*8)));
    R(2) = (R(1)+R(6)*8);
    R(8) = (R(1)+R(7)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c214; }
    goto L_90c1ef;
L_90c1ef:
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = LD32((R(8)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90c214;
L_90c1f8:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(6)*8+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+R(6)*8)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(1)+R(7)*8+0x4ull)));
    R(8) = (R(1)+R(6)*8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(1)+R(7)*8)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90c214;
L_90c214:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c2a1; }
    goto L_90c21f;
L_90c21f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90c26c; }
    goto L_90c224;
L_90c224:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_90c24e; }
    goto L_90c22a;
L_90c22a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c28f; }
    goto L_90c230;
L_90c230:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(6)*8+0x4ull)));
    R(2) = (R(1)+R(7)*8);
    R(8) = (R(1)+R(6)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c288; }
    goto L_90c247;
L_90c247:
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90c288;
L_90c24e:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(6)*8)));
    R(2) = (R(1)+R(7)*8);
    R(8) = (R(1)+R(6)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c288; }
    goto L_90c263;
L_90c263:
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = LD32((R(8)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90c288;
L_90c26c:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)));
    R(0) = (uint32_t)(LD32((R(1)+R(7)*8+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+R(7)*8)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(1)+R(6)*8+0x4ull)));
    R(8) = (R(1)+R(7)*8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(1)+R(6)*8)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90c288;
L_90c288:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c2b2; }
    goto L_90c28f;
L_90c28f:
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90c2a1; }
    goto L_90c298;
L_90c298:
    R(0) = (uint32_t)(LD32((R(15))));
    ST32((R(15)), (uint64_t)(uint32_t)R(7));
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    goto L_90c2a1;
L_90c2a1:
    { uint64_t a_ = R(5), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(12), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x90c2acull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_90c1a0; }
    goto L_90c2b2;
L_90c2b2:
    { uint64_t a_ = R(5), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    goto L_90c2b5;
L_90c2b5:
    if (CC_NE(&F)) { goto L_90c2ea; }
    goto L_90c2b7;
L_90c2b7:
    { uint64_t a_ = R(10), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90c333; }
    goto L_90c2bc;
L_90c2bc:
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90c2cd; }
    goto L_90c2c1;
L_90c2c1:
    R(1) = (uint32_t)(LD32((R(15))));
    R(0) = (uint32_t)(LD32((R(11))));
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    ST32((R(11)), (uint64_t)(uint32_t)R(1));
    goto L_90c2cd;
L_90c2cd:
    R(1) = (uint32_t)(LD32((R(15))));
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(0) = (uint32_t)(LD32((R(10))));
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    ST32((R(10)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x90c2e5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_90c077;
L_90c2ea:
    { uint64_t a_ = R(5), b_ = 0xfffffffffffffffcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c31e; }
    goto L_90c2f3;
L_90c2f3:
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90c308; }
    goto L_90c2fc;
L_90c2fc:
    R(1) = (uint32_t)(LD32((R(5))));
    R(0) = (uint32_t)(LD32((R(15))));
    ST32((R(5)), (uint64_t)(uint32_t)R(0));
    ST32((R(15)), (uint64_t)(uint32_t)R(1));
    goto L_90c308;
L_90c308:
    R(0) = (uint32_t)(LD32((R(11)+0xfffffffffffffffcull)));
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(1) = (uint32_t)(LD32((R(15))));
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    ST32((R(11)), (uint64_t)(uint32_t)R(1));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x90c319ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_90c077;
L_90c31e:
    R(1) = (uint32_t)(LD32((R(10))));
    R(0) = (uint32_t)(LD32((R(5))));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    ST32((R(5)), (uint64_t)(uint32_t)R(1));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x90c32eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_90c077;
L_90c333:
    R(0) = LDS64((R(4)+0x60ull));
    R(3) = LDS64((R(4)+0x70ull));
    ST64((R(0)), R(15));
    ST64((R(0)+0x8ull), R(11));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_90c360(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_90c360:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(0) = LDS64((R(4)+0x40ull));
    R(14) = R(9);
    STS64((R(4)+0x20ull), R(5));
    R(11) = R(2);
    STS64((R(4)+0x28ull), R(6));
    R(5) = R(8);
    R(6) = (R(8)+0xffffffffffffffffull);
    STS64((R(4)+0x30ull), R(15));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(3) = R(1);
    R(12) = R(2);
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_90c453; }
    goto L_90c39d;
L_90c39d:
    goto L_90c3a0;
L_90c3a0:
    R(7) = (R(2)+R(2));
    R(2) = (uint32_t)(LD32((R(0)+0x8ull)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(7)*4+0x4ull)));
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(7)*4+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90c414; }
    goto L_90c3b5;
L_90c3b5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_90c3ed; }
    goto L_90c3ba;
L_90c3ba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90c3c6; }
    goto L_90c3bf;
L_90c3bf:
    R(2) = (uint32_t)(0x1ull);
    goto L_90c43a;
L_90c3c6:
    R(1) = LD64((R(0)));
    R(2) = LD64((R(1)));
    R(1) = (uint32_t)(LD32((R(2)+R(10)*8+0x4ull)));
    R(9) = (R(2)+R(8)*8);
    R(8) = (uint32_t)(LD32((R(2)+R(8)*8+0x4ull)));
    R(10) = (R(2)+R(10)*8);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c437; }
    goto L_90c3e5;
L_90c3e5:
    R(1) = (uint32_t)(LD32((R(9))));
    { uint64_t a_ = LD32((R(10))), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90c437;
L_90c3ed:
    R(1) = LD64((R(0)));
    R(2) = LD64((R(1)));
    R(1) = (uint32_t)(LD32((R(2)+R(10)*8)));
    R(9) = (R(2)+R(8)*8);
    R(8) = (uint32_t)(LD32((R(2)+R(8)*8)));
    R(10) = (R(2)+R(10)*8);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c437; }
    goto L_90c40a;
L_90c40a:
    R(1) = (uint32_t)(LD32((R(9)+0x4ull)));
    { uint64_t a_ = LD32((R(10)+0x4ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90c437;
L_90c414:
    R(1) = LD64((R(0)));
    R(2) = LD64((R(1)));
    R(1) = (uint32_t)(LD32((R(2)+R(8)*8+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(2)+R(8)*8)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (R(2)+R(8)*8);
    R(8) = (uint32_t)(LD32((R(2)+R(10)*8+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)LD32((R(2)+R(10)*8)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90c437;
L_90c437:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    goto L_90c43a;
L_90c43a:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)(LD32((R(3)+R(2)*4)));
    ST32((R(3)+R(11)*4), (uint64_t)(uint32_t)R(1));
    R(11) = R(2);
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x90c44dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_90c3a0; }
    goto L_90c453;
L_90c453:
    R(6) = LDS64((R(4)+0x28ull));
    if (CC_NE(&F)) { goto L_90c46c; }
    goto L_90c45a;
L_90c45a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c46c; }
    goto L_90c460;
L_90c460:
    R(1) = (uint32_t)(LD32((R(3)+R(5)*4+0xfffffffffffffffcull)));
    ST32((R(3)+R(11)*4), (uint64_t)(uint32_t)R(1));
    R(11) = (R(5)+0xffffffffffffffffull);
    goto L_90c46c;
L_90c46c:
    R(15) = LDS64((R(4)+0x30ull));
    R(10) = (R(11)+0xffffffffffffffffull);
    R(5) = LDS64((R(4)+0x20ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(12), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_90c529; }
    goto L_90c486;
L_90c486:
    goto L_90c490;
L_90c490:
    R(2) = (uint32_t)(LD32((R(0)+0x8ull)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(14))));
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(10)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90c4ec; }
    goto L_90c49e;
L_90c49e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_90c4cc; }
    goto L_90c4a3;
L_90c4a3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c53b; }
    goto L_90c4ac;
L_90c4ac:
    R(1) = LD64((R(0)));
    R(2) = LD64((R(1)));
    R(1) = (uint32_t)(LD32((R(2)+R(7)*8+0x4ull)));
    R(8) = (R(2)+R(8)*8);
    R(9) = (R(2)+R(7)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(8)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c50c; }
    goto L_90c4c4;
L_90c4c4:
    R(1) = (uint32_t)(LD32((R(8))));
    { uint64_t a_ = LD32((R(9))), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90c50c;
L_90c4cc:
    R(1) = LD64((R(0)));
    R(2) = LD64((R(1)));
    R(1) = (uint32_t)(LD32((R(2)+R(7)*8)));
    R(8) = (R(2)+R(8)*8);
    R(9) = (R(2)+R(7)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(8))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90c50c; }
    goto L_90c4e2;
L_90c4e2:
    R(1) = (uint32_t)(LD32((R(8)+0x4ull)));
    { uint64_t a_ = LD32((R(9)+0x4ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90c50c;
L_90c4ec:
    R(1) = LD64((R(0)));
    R(2) = LD64((R(1)));
    R(1) = (uint32_t)(LD32((R(2)+R(7)*8+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(2)+R(7)*8)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (R(2)+R(7)*8);
    R(8) = (R(2)+R(8)*8);
    R(2) = (uint32_t)(LD32((R(8)+0x4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(8))); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_90c50c;
L_90c50c:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90c529; }
    goto L_90c513;
L_90c513:
    ST32((R(3)+R(11)*4), (uint64_t)(uint32_t)R(7));
    R(11) = R(10);
    { uint64_t a_ = R(10), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(12), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x90c523ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_90c490; }
    goto L_90c529;
L_90c529:
    R(0) = (uint32_t)(LD32((R(14))));
    ST32((R(3)+R(11)*4), (uint64_t)(uint32_t)R(0));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_90c53b:
    ST32((R(3)+R(11)*4), (uint64_t)(uint32_t)R(8));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_90c550(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_90c550:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(7));
    STS64((R(4)+0x20ull), R(9));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(8);
    R(7) = R(1);
    R(8) = R(1);
    R(3) = R(2);
    R(1) = (R(4)+0x48ull);
    R(4) -= 8; STS64(R(4), 0x90c57bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_90bae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90c589; }
    goto L_90c57f;
L_90c57f:
    R(9) = (uint32_t)(LD32((R(3))));
    R(0) = (uint32_t)(LD32((R(7))));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    ST32((R(7)), (uint64_t)(uint32_t)R(9));
    goto L_90c589;
L_90c589:
    R(8) = R(3);
    R(1) = (R(4)+0x48ull);
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x90c599ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_90bae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90c5cb; }
    goto L_90c59d;
L_90c59d:
    R(0) = (uint32_t)(LD32((R(3))));
    R(1) = (R(4)+0x48ull);
    STS64((R(4)+0x30ull), R(6));
    R(8) = R(7);
    R(6) = (uint32_t)(LD32((R(14))));
    R(2) = R(3);
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    ST32((R(3)), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x90c5bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_90bae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90c5c6; }
    goto L_90c5c0;
L_90c5c0:
    R(0) = (uint32_t)(LD32((R(7))));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    ST32((R(7)), (uint64_t)(uint32_t)R(6));
    goto L_90c5c6;
L_90c5c6:
    R(6) = LDS64((R(4)+0x30ull));
    goto L_90c5cb;
L_90c5cb:
    R(3) = LDS64((R(4)+0x38ull));
    R(7) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
}

void F_90c5e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_90c5e0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(1)+0x10ull), 4);
    x5_ = XLD((R(8)+0x4ull), 4);
    x4_ = x1_;
    x3_ = XLD((R(9)+0x4ull), 4);
    x_SUBSS(&x3_, XLD((R(2)+0x4ull), 4));
    x_SUBSS(&x5_, XLD((R(2)+0x4ull), 4));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(1)+0x14ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x0_ = x6_;
    x7_ = XLD((R(1)+0xcull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(9)), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(9)+0x8ull), 4);
    x_SUBSS(&x10_, XLD((R(2)+0x8ull), 4));
    XST((R(0)+0xffffffffffffff98ull), x12_, 16);
    x_MULSS(&x0_, x3_);
    XST((R(0)+0xffffffffffffff88ull), x13_, 16);
    x13_ = XLD((R(2)), 4);
    XSTS((R(4)+0x10ull), x14_, 16);
    x_SUBSS(&x9_, x13_);
    x14_ = XLD((R(8)), 4);
    XSTS((R(4)), x15_, 16);
    x_SUBSS(&x14_, x13_);
    x15_ = XLD((R(8)+0x8ull), 4);
    x_SUBSS(&x15_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x1_, x9_);
    x12_ = x14_;
    x_MULSS(&x4_, x10_);
    x_MULSS(&x6_, x9_);
    x_SUBSS(&x4_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x7_, x3_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x12_, x4_);
    x0_ = x5_;
    x_SUBSS(&x7_, x1_);
    x1_ = x15_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x12_, x0_);
    x0_ = XLDS(0x1f6d8a4ull, 4);
    x_ADDSS(&x12_, x1_);
    x2_ = x12_;
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_90c6d9; }
    goto L_90c6d2;
L_90c6d2:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_90c7e1;
L_90c6d9:
    x1_ = XLD((R(1)), 4);
    x2_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x1_, x13_);
    x_SUBSS(&x2_, XLD((R(2)+0x4ull), 4));
    x13_ = XLDS(0x1f6e13cull, 4);
    XSTS((R(4)+0x60ull), x8_, 16);
    x8_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x8_, x12_);
    x12_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x12_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x4_, x1_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x7_, x12_);
    x_ADDSS(&x4_, x6_);
    x_ADDSS(&x4_, x7_);
    x_MULSS(&x4_, x8_);
    rt_ucomi(&F, x13_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_90c7d9; }
    goto L_90c739;
L_90c739:
    rt_ucomi(&F, x4_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    if (CC_A(&F)) { goto L_90c7d9; }
    goto L_90c746;
L_90c746:
    x0_ = x5_;
    x6_ = x15_;
    x_MULSS(&x6_, x2_);
    x7_ = x14_;
    x_MULSS(&x14_, x2_);
    x_MULSS(&x0_, x12_);
    x_MULSS(&x15_, x1_);
    x_MULSS(&x5_, x1_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x7_, x12_);
    x_SUBSS(&x5_, x14_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x_SUBSS(&x7_, x15_);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(1)+0x14ull), 4));
    x2_ = x7_;
    x_MULSS(&x2_, XLD((R(1)+0x10ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x2_, x8_);
    rt_ucomi(&F, x13_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_90c7d9; }
    goto L_90c7a6;
L_90c7a6:
    x_ADDSS(&x2_, x4_);
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    if (CC_A(&F)) { goto L_90c7d9; }
    goto L_90c7b3;
L_90c7b3:
    x_MULSS(&x3_, x7_);
    x_MULSS(&x9_, x6_);
    x_MULSS(&x10_, x5_);
    x_ADDSS(&x3_, x9_);
    x_ADDSS(&x3_, x10_);
    x_MULSS(&x3_, x8_);
    rt_ucomi(&F, x13_.f[0], (x3_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    goto L_90c7db;
L_90c7d9:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_90c7db;
L_90c7db:
    x8_ = XLDS((R(4)+0x60ull), 16);
    goto L_90c7e1;
L_90c7e1:
    x6_ = XLDS((R(4)+0x80ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x9_ = XLDS((R(4)+0x50ull), 16);
    x10_ = XLDS((R(4)+0x40ull), 16);
    x12_ = XLDS((R(4)+0x30ull), 16);
    x13_ = XLDS((R(4)+0x20ull), 16);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x15_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_90c820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_90c820:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 4);
    R(10) = R(1);
    x_SUBSS(&x0_, XLD((R(1)), 4));
    x1_ = XLD((R(2)+0x4ull), 4);
    x_SUBSS(&x1_, XLD((R(1)+0x4ull), 4));
    x5_ = XLDS(0x1f6e290ull, 4);
    x4_ = XLDS(0x1f6e0e8ull, 4);
    XST((R(0)+0xffffffffffffffc8ull), x0_, 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+0x8ull), 4));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffccull), x1_, 4);
    x_XORPS(&x6_, x6_);
    x1_ = XLD((R(2)+0x10ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffffd0ull), x0_, 4);
    x0_ = XLD((R(2)+0xcull), 4);
    XSTS((R(4)), x0_, 4);
    x0_ = XLD((R(2)+0x14ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XST((R(0)+0xffffffffffffffc0ull), x0_, 4);
    XST((R(0)+0xffffffffffffffbcull), x1_, 4);
    R(0) = (R(4));
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_90c8b0;
L_90c8b0:
    x2_ = XLD((R(4)+R(2)+0x10ull), 4);
    R(0) = (R(4));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x3_ = x2_;
    x1_ = x7_;
    x_DIVSS(&x1_, XLD((R(10)+R(0)+0xcull), 4));
    x_ADDSS(&x3_, XLD((R(0)), 4));
    x_SUBSS(&x2_, XLD((R(0)), 4));
    x_MULSS(&x3_, x1_);
    x_MULSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_90c8f7; }
    goto L_90c8df;
L_90c8df:
    x_MAXSS(&x3_, x5_);
    x_MINSS(&x2_, x4_);
    x5_ = x3_;
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    x4_ = x2_;
    if (CC_A(&F)) { goto L_90c935; }
    goto L_90c8f2;
L_90c8f2:
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    goto L_90c90d;
L_90c8f7:
    x_MAXSS(&x2_, x5_);
    x_MINSS(&x3_, x4_);
    x5_ = x2_;
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    x4_ = x3_;
    if (CC_A(&F)) { goto L_90c935; }
    goto L_90c90a;
L_90c90a:
    rt_ucomi(&F, x6_.f[0], (x3_).f[0]);
    goto L_90c90d;
L_90c90d:
    if (CC_A(&F)) { goto L_90c935; }
    goto L_90c90f;
L_90c90f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x90c918ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_90c8b0; }
    goto L_90c91a;
L_90c91a:
    XST((R(8)), x5_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(9)), x4_, 4);
    x6_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_90c935:
    x6_ = XLDS((R(4)+0x30ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x7_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_90c950(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_90c950:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    x2_ = XLD((R(1)), 4);
    R(3) = (R(2)+0xcull);
    rt_ucomi(&F, x2_.f[0], (XLD((R(3)), 4)).f[0]);
    R(12) = R(8);
    if (CC_A(&F)) { goto L_90ca5e; }
    goto L_90c97e;
L_90c97e:
    x1_ = XLD((R(2)), 4);
    R(9) = (R(1)+0xcull);
    rt_ucomi(&F, x1_.f[0], (XLD((R(9)), 4)).f[0]);
    if (CC_A(&F)) { goto L_90ca5e; }
    goto L_90c990;
L_90c990:
    x0_ = XLD((R(1)+0x4ull), 4);
    R(10) = (R(1)+0x4ull);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x10ull), 4)).f[0]);
    R(6) = (R(2)+0x10ull);
    if (CC_A(&F)) { goto L_90ca5e; }
    goto L_90c9a7;
L_90c9a7:
    x0_ = XLD((R(2)+0x4ull), 4);
    R(5) = (R(2)+0x4ull);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x10ull), 4)).f[0]);
    R(8) = (R(1)+0x10ull);
    if (CC_A(&F)) { goto L_90ca5e; }
    goto L_90c9be;
L_90c9be:
    x0_ = XLD((R(1)+0x8ull), 4);
    R(11) = (R(1)+0x8ull);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x14ull), 4)).f[0]);
    R(14) = (R(2)+0x14ull);
    if (CC_A(&F)) { goto L_90ca5e; }
    goto L_90c9d5;
L_90c9d5:
    x0_ = XLD((R(2)+0x8ull), 4);
    R(15) = (R(2)+0x8ull);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x14ull), 4)).f[0]);
    R(7) = (R(1)+0x14ull);
    if (CC_A(&F)) { goto L_90ca5e; }
    goto L_90c9e8;
L_90c9e8:
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_A(&F)) {
    R(1) = R(2);
    }
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(12)), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(9)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)), 4)).f[0]);
    if (CC_A(&F)) {
    R(9) = R(3);
    }
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(12)+0xcull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)), 4)).f[0]);
    if (CC_A(&F)) {
    R(10) = R(5);
    }
    R(0) = (uint32_t)(LD32((R(10))));
    ST32((R(12)+0x4ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(8)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)), 4)).f[0]);
    if (CC_A(&F)) {
    R(8) = R(6);
    }
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(12)+0x10ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(15)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)), 4)).f[0]);
    if (CC_A(&F)) {
    R(11) = R(15);
    }
    R(0) = (uint32_t)(LD32((R(11))));
    ST32((R(12)+0x8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(7)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(14)), 4)).f[0]);
    if (CC_A(&F)) {
    R(7) = R(14);
    }
    R(0) = (uint32_t)(LD32((R(7))));
    ST32((R(12)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_90ca60;
L_90ca5e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_90ca60;
L_90ca60:
    R(3) = LDS64((R(4)+0x20ull));
    R(5) = LDS64((R(4)+0x28ull));
    R(6) = LDS64((R(4)+0x30ull));
    R(7) = LDS64((R(4)+0x38ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_90ca80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_90ca80:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff58ull);
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(6) = R(9);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90cc4b; }
    goto L_90cab8;
L_90cab8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90cac8; }
    goto L_90cabd;
L_90cabd:
    x8_ = XLDS(0x1f6db88ull, 4);
    goto L_90cb11;
L_90cac8:
    x0_ = XLD((R(2)), 4);
    x2_ = XLD((R(2)+0x4ull), 4);
    x1_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_90cafb; }
    goto L_90caf2;
L_90caf2:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_90cb03;
L_90cafb:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x90cb03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_90cb03;
L_90cb03:
    x8_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x8_, x0_);
    goto L_90cb11;
L_90cb11:
    x3_ = XLD((R(6)), 4);
    x_SUBSS(&x3_, XLD((R(3)+0x30ull), 4));
    x6_ = XLD((R(6)+0x4ull), 4);
    x_SUBSS(&x6_, XLD((R(3)+0x34ull), 4));
    x2_ = XLD((R(6)+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(3)+0x38ull), 4));
    x5_ = XLDS(0x1f70450ull, 16);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(3)), 4));
    x7_ = x6_;
    x4_ = x6_;
    x_MULSS(&x7_, XLD((R(3)+0x4ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(3)+0x8ull), 4));
    x_MULSS(&x4_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x6_, XLD((R(3)+0x24ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x3_, XLD((R(3)+0x20ull), 4));
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x4_, x0_);
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(3)+0x28ull), 4));
    x_XORPS(&x0_, x0_);
    x_MULSS(&x1_, XLD((R(3)+0x18ull), 4));
    x_ADDSS(&x6_, x3_);
    x_PSHUFD(&x3_, x0_, 0);
    x0_ = XLD((R(7)+0x14ull), 4);
    x_ANDPS(&x3_, XLDS(0x1f70450ull, 16));
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x7_, x8_);
    x_ADDSS(&x6_, x2_);
    x_MULSS(&x4_, x8_);
    x_MULSS(&x6_, x8_);
    x_MULSS(&x4_, x8_);
    x_MULSS(&x6_, x8_);
    x_MULSS(&x7_, x8_);
    x_MULSS(&x8_, XLD((R(6)+0xcull), 4));
    XSTS((R(4)+0x28ull), x6_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(4)+0x20ull), 16);
    x_UNPCKLPS(&x7_, x4_);
    x4_ = XLD((R(7)+0xcull), 8);
    memcpy(&x1_, &x7_, 8);
    x_SHUFPS(&x1_, x1_, 147);
    memcpy(&x1_, &x8_, 4);
    x4_.q[1] = x0_.q[0];
    x0_ = XLD((R(7)), 16);
    x_SHUFPS(&x1_, x1_, 57);
    x_ANDNPS(&x5_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULSS(&x8_, x8_);
    x_ORPS(&x5_, x3_);
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    x_MAXPS(&x1_, x5_);
    x_SUBPS(&x1_, x5_);
    x_PAND(&x1_, XLD(0x219ff70ull, 16));
    x_MULPS(&x1_, x1_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x1_, x0_, 1);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    goto L_90d5bb;
L_90cc4b:
    x3_ = XLD((R(1)), 4);
    x4_ = XLD((R(1)+0x8ull), 4);
    x0_ = x3_;
    x6_ = XLD((R(1)+0x4ull), 4);
    x1_ = x4_;
    x8_ = XLD((R(2)+0x14ull), 4);
    x2_ = x6_;
    x7_ = XLD((R(2)+0x24ull), 4);
    x5_ = x6_;
    XSTS((R(4)+0x150ull), x9_, 16);
    x9_ = XLD((R(2)), 4);
    XSTS((R(4)+0x140ull), x10_, 16);
    x10_ = XLD((R(9)+0x4ull), 4);
    x_MULSS(&x2_, x8_);
    XSTS((R(4)+0x130ull), x11_, 16);
    x11_ = XLD((R(2)+0x4ull), 4);
    x_MULSS(&x0_, x9_);
    XSTS((R(4)+0x120ull), x12_, 16);
    x12_ = XLD((R(2)+0x20ull), 4);
    x_MULSS(&x1_, x12_);
    XSTS((R(4)+0x110ull), x13_, 16);
    x13_ = XLD((R(2)+0x10ull), 4);
    x_MULSS(&x5_, x13_);
    XSTS((R(4)+0x100ull), x14_, 16);
    x14_ = XLD((R(2)+0x28ull), 4);
    x_ADDSS(&x5_, x0_);
    XSTS((R(4)+0xf0ull), x15_, 16);
    x15_ = XLD((R(2)+0x18ull), 4);
    x0_ = x3_;
    x_MULSS(&x3_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x6_, x15_);
    x_ADDSS(&x2_, x0_);
    x1_ = x4_;
    x_MULSS(&x4_, x14_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x5_, XLD((R(2)+0x30ull), 4));
    x3_ = XLD((R(9)+0xcull), 4);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x3_, x3_);
    x1_ = XLD((R(9)), 4);
    x_ADDSS(&x6_, x4_);
    x4_ = XLD((R(9)+0x8ull), 4);
    x_SUBSS(&x1_, x5_);
    x_ADDSS(&x2_, XLD((R(2)+0x34ull), 4));
    x_ADDSS(&x6_, XLD((R(2)+0x38ull), 4));
    x0_ = x1_;
    XSTS((R(4)+0x5cull), x1_, 4);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x10_, x2_);
    x_SUBSS(&x4_, x6_);
    x2_ = x10_;
    x_MULSS(&x2_, x10_);
    x1_ = x4_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x60ull), x4_, 4);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_90cd90; }
    goto L_90cd83;
L_90cd83:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_90d57c;
L_90cd90:
    x3_ = XLD((R(2)+0x8ull), 4);
    x0_ = x9_;
    x_UNPCKLPS(&x0_, x11_);
    x2_ = x11_;
    XSTS((R(4)+0x30ull), x0_, 8);
    x1_ = x3_;
    x0_ = x9_;
    x_MULSS(&x2_, x11_);
    STS64((R(4)+0x1b0ull), R(14));
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x28ull), x3_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_90cded; }
    goto L_90cde2;
L_90cde2:
    x_XORPS(&x9_, x9_);
    x_SQRTSS(&x9_, x2_);
    goto L_90cdf9;
L_90cded:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x90cdf5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = x0_;
    goto L_90cdf9;
L_90cdf9:
    x11_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x6_, x6_);
    rt_ucomi(&F, x9_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_90ce4c; }
    goto L_90ce0b;
L_90ce0b:
    x0_ = XLDS((R(4)+0x34ull), 4);
    x1_ = x11_;
    x3_ = XLD((R(3)), 4);
    x_DIVSS(&x1_, x9_);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x3_, x1_);
    XSTS((R(4)+0x34ull), x0_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_MULSS(&x0_, x1_);
    XST((R(5)+0xc0ull), x3_, 4);
    XSTS((R(4)+0x30ull), x3_, 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    goto L_90ce5a;
L_90ce4c:
    x0_ = XLDS((R(4)+0x30ull), 4);
    XST((R(5)+0xc0ull), x0_, 4);
    goto L_90ce5a;
L_90ce5a:
    x0_ = x13_;
    XSTS((R(4)+0x28ull), x15_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x2_ = x8_;
    x_UNPCKLPS(&x0_, x8_);
    x1_ = x15_;
    XSTS((R(4)+0x3cull), x0_, 8);
    x0_ = x13_;
    x_MULSS(&x0_, x13_);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x2_, x8_);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_90ceab; }
    goto L_90cea2;
L_90cea2:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_90ceb3;
L_90ceab:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x90ceb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_90ceb3;
L_90ceb3:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    XSTS((R(4)+0x58ull), x0_, 4);
    if (CC_BE(&F)) { goto L_90cef8; }
    goto L_90cebe;
L_90cebe:
    x1_ = x11_;
    x15_ = x13_;
    x_DIVSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x15_, x1_);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLDS((R(4)+0x44ull), 4);
    x_MULSS(&x0_, x1_);
    XSTS((R(4)+0x3cull), x15_, 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    goto L_90ceff;
L_90cef8:
    x15_ = XLDS((R(4)+0x3cull), 4);
    goto L_90ceff;
L_90ceff:
    x0_ = x12_;
    XSTS((R(4)+0x28ull), x14_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x2_ = x7_;
    x_UNPCKLPS(&x0_, x7_);
    x1_ = x14_;
    XSTS((R(4)+0x48ull), x0_, 8);
    x0_ = x12_;
    x_MULSS(&x0_, x12_);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x2_, x7_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_90cf4d; }
    goto L_90cf44;
L_90cf44:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_90cf55;
L_90cf4d:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x90cf55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_90cf55;
L_90cf55:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    x5_ = XLDS((R(4)+0x4cull), 4);
    x14_ = XLDS((R(4)+0x50ull), 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    if (CC_BE(&F)) { goto L_90cf9a; }
    goto L_90cf6d;
L_90cf6d:
    x_DIVSS(&x11_, x0_);
    x4_ = x12_;
    x_MULSS(&x4_, x11_);
    x_MULSS(&x5_, x11_);
    x_MULSS(&x14_, x11_);
    XSTS((R(4)+0x48ull), x4_, 4);
    XSTS((R(4)+0x4cull), x5_, 4);
    XSTS((R(4)+0x50ull), x14_, 4);
    goto L_90cfa0;
L_90cf9a:
    x4_ = XLDS((R(4)+0x48ull), 4);
    goto L_90cfa0;
L_90cfa0:
    x11_ = XLDS(0x1f6ffe0ull, 4);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x3_, x3_);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(11) = (uint32_t)((R(14)+0x2ull));
    goto L_90cfc0;
L_90cfc0:
    { uint64_t a_ = R(10), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(8) = (R(10)+0x1ull);
    R(9) = (R(10)+0x2ull);
    R(0) = R(8);
    if (CC_GE(&F)) {
    R(0) = R(14);
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(10)+R(10)*2);
    x2_ = XLD((R(4)+R(0)*4+0x34ull), 4);
    x_MULSS(&x2_, XLD((R(4)+R(1)*4+0x34ull), 4));
    x0_ = XLD((R(4)+R(0)*4+0x30ull), 4);
    x_MULSS(&x0_, XLD((R(4)+R(1)*4+0x30ull), 4));
    x1_ = XLD((R(4)+R(0)*4+0x38ull), 4);
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    x_MULSS(&x1_, XLD((R(4)+R(1)*4+0x38ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = R(9);
    R(0) = (R(8)+R(8)*2);
    x_ADDSS(&x2_, x0_);
    if (CC_GE(&F)) {
    R(1) = R(14);
    }
    x0_ = XLD((R(4)+R(0)*4+0x30ull), 4);
    { uint64_t a_ = R(10), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(1)+R(1)*2);
    x_MULSS(&x0_, XLD((R(4)+R(2)*4+0x30ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(4)+R(0)*4+0x38ull), 4);
    x_MULSS(&x1_, XLD((R(4)+R(2)*4+0x38ull), 4));
    x_ANDPS(&x2_, x11_);
    x_MAXSS(&x3_, x2_);
    x2_ = XLD((R(4)+R(0)*4+0x34ull), 4);
    x_MULSS(&x2_, XLD((R(4)+R(2)*4+0x34ull), 4));
    R(0) = R(10);
    if (CC_GE(&F)) {
    R(0) = R(14);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    x_ADDSS(&x2_, x0_);
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(9)+R(9)*2);
    x0_ = XLD((R(4)+R(0)*4+0x30ull), 4);
    x_MULSS(&x0_, XLD((R(4)+R(1)*4+0x30ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(4)+R(0)*4+0x38ull), 4);
    x_MULSS(&x1_, XLD((R(4)+R(1)*4+0x38ull), 4));
    x_ANDPS(&x2_, x11_);
    x_MAXSS(&x3_, x2_);
    x2_ = XLD((R(4)+R(0)*4+0x34ull), 4);
    x_MULSS(&x2_, XLD((R(4)+R(1)*4+0x34ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ANDPS(&x2_, x11_);
    x_MAXSS(&x3_, x2_);
    { uint64_t a_ = R(10), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x90d0acull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_90cfc0; }
    goto L_90d0b2;
L_90d0b2:
    rt_ucomi(&F, x3_.f[0], (XLDS(0x1f6d8f0ull, 4)).f[0]);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90d3f0; }
    goto L_90d0c6;
L_90d0c6:
    x0_ = XLD((R(5)+0xc0ull), 4);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    x3_ = XLDS((R(4)+0x34ull), 4);
    R(1) = (R(4)+0x70ull);
    x9_ = XLDS((R(4)+0x44ull), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    XST((R(5)+0xffffffffffffff84ull), x0_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    XST((R(5)+0xffffffffffffff80ull), x15_, 4);
    XST((R(5)+0xffffffffffffff90ull), x4_, 4);
    XSTS((R(4)+0x74ull), x3_, 4);
    XST((R(5)+0xffffffffffffff94ull), x5_, 4);
    XST((R(5)+0xffffffffffffff88ull), x9_, 4);
    XST((R(5)+0xffffffffffffff98ull), x14_, 4);
    ST64((R(5)+0xffffffffffffffa0ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffa8ull), 0x0ull);
    STS32((R(4)+0x7cull), 0x0ull);
    ST32((R(5)+0xffffffffffffff8cull), 0x0ull);
    ST32((R(5)+0xffffffffffffff9cull), 0x0ull);
    ST32((R(5)+0xffffffffffffffacull), 0x3f800000ull);
    R(4) -= 8; STS64(R(4), 0x90d154ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a32fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x9_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x2_ = x4_;
    x3_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x0_ = x9_;
    x14_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    x1_ = x3_;
    x15_ = XLD((R(5)+0xffffffffffffffd4ull), 4);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_90d1a0; }
    goto L_90d197;
L_90d197:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_90d1b2;
L_90d1a0:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x90d1a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x4_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    goto L_90d1b2;
L_90d1b2:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_90d1dd; }
    goto L_90d1bb;
L_90d1bb:
    x_DIVSS(&x4_, x0_);
    x_DIVSS(&x9_, x0_);
    x_DIVSS(&x3_, x0_);
    XSTS((R(4)+0x20ull), x4_, 4);
    XSTS((R(4)+0x24ull), x9_, 4);
    XSTS((R(4)+0x28ull), x3_, 4);
    goto L_90d207;
L_90d1dd:
    x0_ = XLD(0x21cf230ull, 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD(0x21cf234ull, 4);
    XSTS((R(4)+0x24ull), x0_, 4);
    x0_ = XLD(0x21cf238ull, 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    goto L_90d207;
L_90d207:
    x0_ = XLDS((R(4)+0x20ull), 8);
    x1_ = x15_;
    x9_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x2_ = x9_;
    XSTS((R(4)+0x30ull), x0_, 8);
    x0_ = x14_;
    x_MULSS(&x0_, x14_);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x2_, x9_);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_90d255; }
    goto L_90d24c;
L_90d24c:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_90d25d;
L_90d255:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x90d25dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_90d25d;
L_90d25d:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_90d29e; }
    goto L_90d266;
L_90d266:
    x_DIVSS(&x14_, x0_);
    x_DIVSS(&x15_, x0_);
    x_DIVSS(&x9_, x0_);
    XSTS((R(4)+0x20ull), x14_, 4);
    x14_ = XLD(0x21cf238ull, 4);
    XSTS((R(4)+0x28ull), x15_, 4);
    x15_ = XLD(0x21cf234ull, 4);
    XSTS((R(4)+0x24ull), x9_, 4);
    goto L_90d2cc;
L_90d29e:
    x0_ = XLD(0x21cf230ull, 4);
    x15_ = XLD(0x21cf234ull, 4);
    x14_ = XLD(0x21cf238ull, 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    XSTS((R(4)+0x24ull), x15_, 4);
    XSTS((R(4)+0x28ull), x14_, 4);
    goto L_90d2cc;
L_90d2cc:
    x0_ = XLDS((R(4)+0x20ull), 8);
    x4_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x3_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    x2_ = x4_;
    x9_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x1_ = x9_;
    XSTS((R(4)+0x3cull), x0_, 8);
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x2_, x4_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_90d320; }
    goto L_90d317;
L_90d317:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_90d332;
L_90d320:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x90d328ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    x4_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    goto L_90d332;
L_90d332:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_90d35d; }
    goto L_90d33b;
L_90d33b:
    x_DIVSS(&x3_, x0_);
    x_DIVSS(&x4_, x0_);
    x_DIVSS(&x9_, x0_);
    XSTS((R(4)+0x20ull), x3_, 4);
    XSTS((R(4)+0x24ull), x4_, 4);
    XSTS((R(4)+0x28ull), x9_, 4);
    goto L_90d379;
L_90d35d:
    x0_ = XLD(0x21cf230ull, 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    XSTS((R(4)+0x24ull), x15_, 4);
    XSTS((R(4)+0x28ull), x14_, 4);
    goto L_90d379;
L_90d379:
    x1_ = XLD((R(7)+0xcull), 4);
    x2_ = XLDS((R(4)+0x20ull), 8);
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(3)), 4));
    x9_ = x1_;
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x_MULSS(&x9_, XLD((R(3)+0x4ull), 4));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    x3_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x1_, XLD((R(3)+0x8ull), 4));
    x_MULSS(&x9_, XLDS((R(4)+0x34ull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0x38ull), 4));
    x14_ = XLDS((R(4)+0x50ull), 4);
    x15_ = XLDS((R(4)+0x3cull), 4);
    x_MULSS(&x0_, x3_);
    XSTS((R(4)+0x48ull), x2_, 8);
    x4_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x9_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x0_, 85);
    x5_ = x0_;
    x_ADDSS(&x9_, x1_);
    goto L_90d3fe;
L_90d3f0:
    x_MULSS(&x9_, XLD((R(7)+0xcull), 4));
    x3_ = XLD((R(5)+0xc0ull), 4);
    goto L_90d3fe;
L_90d3fe:
    x0_ = XLDS((R(4)+0x5cull), 4);
    x_ANDPS(&x9_, x11_);
    x1_ = XLDS((R(4)+0x60ull), 4);
    x2_ = x10_;
    x_MULSS(&x2_, XLDS((R(4)+0x34ull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0x38ull), 4));
    x_MULSS(&x0_, x3_);
    x3_ = x6_;
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(7)+0x10ull), 4);
    x_ADDSS(&x2_, x1_);
    x_ANDPS(&x2_, x11_);
    x_SUBSS(&x2_, x9_);
    x9_ = XLDS((R(4)+0x44ull), 4);
    x_MAXSS(&x3_, x2_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90d47f; }
    goto L_90d44b;
L_90d44b:
    x1_ = XLD((R(3)+0x18ull), 4);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x13_, x0_);
    x_MULSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x13_, x15_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x8_, x13_);
    x_ADDSS(&x8_, x1_);
    goto L_90d491;
L_90d47f:
    x8_ = XLDS((R(4)+0x58ull), 4);
    x_MULSS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    goto L_90d491;
L_90d491:
    x13_ = XLDS((R(4)+0x5cull), 4);
    x2_ = x10_;
    x_MULSS(&x2_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x15_);
    x_ANDPS(&x8_, x11_);
    x15_ = XLDS((R(4)+0x60ull), 4);
    x1_ = x15_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x1_ = x6_;
    x_ANDPS(&x2_, x11_);
    x_SUBSS(&x2_, x8_);
    x_MAXSS(&x1_, x2_);
    x2_ = XLD((R(7)+0x14ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90d50a; }
    goto L_90d4df;
L_90d4df:
    x0_ = XLD((R(3)+0x28ull), 4);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x12_, x2_);
    x_MULSS(&x7_, x5_);
    x_MULSS(&x12_, x4_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x7_, x12_);
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x7_, x0_);
    goto L_90d514;
L_90d50a:
    x7_ = XLDS((R(4)+0x64ull), 4);
    x_MULSS(&x7_, x2_);
    goto L_90d514;
L_90d514:
    x0_ = XLD((R(6)+0xcull), 4);
    x_ANDPS(&x7_, x11_);
    x_MULSS(&x10_, x5_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(14) = LDS64((R(4)+0x1b0ull));
    x_MULSS(&x13_, x4_);
    x_MULSS(&x15_, x14_);
    x_ADDSS(&x10_, x13_);
    x_ADDSS(&x10_, x15_);
    x_ANDPS(&x10_, x11_);
    x_SUBSS(&x10_, x7_);
    x_MAXSS(&x6_, x10_);
    if (CC_E(&F)) { goto L_90d55e; }
    goto L_90d551;
L_90d551:
    x_MAXSS(&x1_, x3_);
    x_MAXSS(&x6_, x1_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    goto L_90d579;
L_90d55e:
    x_MULSS(&x3_, x3_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x6_, x6_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x3_, x6_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    goto L_90d579;
L_90d579:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    goto L_90d57c;
L_90d57c:
    x14_ = XLDS((R(4)+0x100ull), 16);
    x13_ = XLDS((R(4)+0x110ull), 16);
    x12_ = XLDS((R(4)+0x120ull), 16);
    x11_ = XLDS((R(4)+0x130ull), 16);
    x10_ = XLDS((R(4)+0x140ull), 16);
    x9_ = XLDS((R(4)+0x150ull), 16);
    x15_ = XLDS((R(4)+0xf0ull), 16);
    goto L_90d5bb;
L_90d5bb:
    R(11) = (R(4)+0x190ull);
    R(3) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_90d5e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_90d5e0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0x1ull);
    XSTS((R(4)+0x10ull), x6_, 16);
    XSTS((R(4)), x7_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_90d671; }
    goto L_90d5f7;
L_90d5f7:
    x6_ = XLDS(0x1f6ffe0ull, 4);
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_XORPS(&x7_, x7_);
    goto L_90d606;
L_90d606:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90d666; }
    goto L_90d60b;
L_90d60b:
    x1_ = XLD((R(2)+0xfffffffffffffff8ull), 4);
    x4_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    x5_ = x1_;
    x0_ = XLD((R(2)), 4);
    x2_ = x4_;
    x_MULSS(&x4_, XLD((R(1)+0x4ull), 4));
    x_ANDPS(&x5_, x6_);
    x_MULSS(&x5_, XLD((R(1)+0xcull), 4));
    x3_ = x0_;
    x_MULSS(&x1_, XLD((R(1)), 4));
    x_ANDPS(&x2_, x6_);
    x_MULSS(&x0_, XLD((R(1)+0x8ull), 4));
    x_ANDPS(&x3_, x6_);
    x_MULSS(&x2_, XLD((R(1)+0x10ull), 4));
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x3_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x4_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x4_, x5_);
    rt_ucomi(&F, x7_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_90d681; }
    goto L_90d666;
L_90d666:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x90d66full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_90d606; }
    goto L_90d671;
L_90d671:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x6_ = XLDS((R(4)+0x10ull), 16);
    x7_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_90d681:
    x6_ = XLDS((R(4)+0x10ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x7_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_90d6a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_90d6a0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x10ull), x13_, 16);
    XSTS((R(4)), x14_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_90d791; }
    goto L_90d6e1;
L_90d6e1:
    x8_ = XLD((R(1)+0x4ull), 4);
    x_XORPS(&x14_, x14_);
    x9_ = XLD((R(1)), 4);
    x10_ = XLD((R(1)+0x8ull), 4);
    x11_ = XLD((R(1)+0xcull), 4);
    x12_ = XLD((R(1)+0x10ull), 4);
    x13_ = XLD((R(1)+0x14ull), 4);
    R(1) = (R(2)+0x8ull);
    x7_ = XLDS(0x1f6ffe0ull, 4);
    goto L_90d720;
L_90d720:
    x0_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x2_ = x11_;
    x1_ = XLD((R(1)), 4);
    x3_ = x0_;
    x6_ = XLD((R(1)+0xfffffffffffffff8ull), 4);
    x4_ = x1_;
    x5_ = x6_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x6_, x9_);
    x_ANDPS(&x5_, x7_);
    x_MULSS(&x1_, x10_);
    x_ANDPS(&x3_, x7_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x2_, x5_);
    x0_ = x12_;
    x_ANDPS(&x4_, x7_);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x6_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x6_, XLD((R(1)+0x4ull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x6_, x2_);
    rt_ucomi(&F, x14_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_90d7cd; }
    goto L_90d786;
L_90d786:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x90d78full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_90d720; }
    goto L_90d791;
L_90d791:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_90d793;
L_90d793:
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
L_90d7cd:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x90d7cfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_90d793;
}

void F_90d7e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_90d7e0:
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(9) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_90d93e; }
    goto L_90d7f2;
L_90d7f2:
    STS64((R(4)+0x10ull), R(3));
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    STS64((R(4)+0x18ull), R(5));
    R(3) = (R(8)+0x20ull);
    STS64((R(4)+0x20ull), R(6));
    R(11) = (uint32_t)(0x2ull);
    STS64((R(4)+0x28ull), R(7));
    R(6) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(7) = (R(1)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)), R(14));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(14) = (uint32_t)((R(0)*4));
    goto L_90d830;
L_90d830:
    x3_ = XLD((R(7)+0xfffffffffffffff8ull), 4);
    R(0) = (uint32_t)((R(11)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = (R(3)+0x40ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(7) = (R(7)+0x40ull);
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (R(1)*4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x2_ = XLD((R(9)+R(8)*4), 4);
    R(2) = (R(0)*4);
    x1_ = XLD((R(9)+R(2)*4), 4);
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    x_UNPCKLPS(&x2_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (R(0)*4+0xfffffffffffffffcull);
    x0_ = XLD((R(9)+R(0)*4), 4);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    XST((R(3)+0xffffffffffffffa0ull), x3_, 16);
    x1_ = XLD((R(9)+R(2)*4+0x4ull), 4);
    x0_ = XLD((R(9)+R(0)*4+0x4ull), 4);
    x3_ = XLD((R(7)+0xffffffffffffffbcull), 4);
    x2_ = XLD((R(9)+R(8)*4+0x4ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x3_.q[1] = x2_.q[0];
    XST((R(3)+0xffffffffffffffb0ull), x3_, 16);
    x1_ = XLD((R(9)+R(2)*4+0x8ull), 4);
    x0_ = XLD((R(9)+R(0)*4+0x8ull), 4);
    x3_ = XLD((R(7)+0xffffffffffffffc0ull), 4);
    x2_ = XLD((R(9)+R(8)*4+0x8ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x3_.q[1] = x2_.q[0];
    XST((R(3)+0xffffffffffffffc0ull), x3_, 16);
    x3_ = XLD((R(7)+0xffffffffffffffc4ull), 4);
    x1_ = XLD((R(9)+R(2)*4+0xcull), 4);
    x2_ = XLD((R(9)+R(8)*4+0xcull), 4);
    x0_ = XLD((R(9)+R(0)*4+0xcull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    XST((R(3)+0xffffffffffffffd0ull), x3_, 16);
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x90d918ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_90d830; }
    goto L_90d91e;
L_90d91e:
    R(7) = LDS64((R(4)+0x28ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(14) = LDS64((R(4)));
    R(6) = LDS64((R(4)+0x20ull));
    R(5) = LDS64((R(4)+0x18ull));
    R(3) = LDS64((R(4)+0x10ull));
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_90d93e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_90d950(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_90d950:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(1)), 8);
    x2_ = XLD((R(1)+0xcull), 8);
    x0_ = XLD((R(1)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x3_.q[1] = x0_.q[0];
    x0_ = XLD((R(1)+0x14ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x2_.q[1] = x0_.q[0];
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)), x13_, 16);
    x_PSHUFD(&x13_, x2_, 170);
    x_PSHUFD(&x8_, x3_, 0);
    x_PSHUFD(&x9_, x3_, 85);
    x_PSHUFD(&x10_, x3_, 170);
    x_PSHUFD(&x11_, x2_, 0);
    x_PSHUFD(&x12_, x2_, 85);
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_90da40; }
    goto L_90d9c8;
L_90d9c8:
    x6_ = XLDS(0x1f6ffe0ull, 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(2), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_90d9e0;
L_90d9e0:
    x4_ = XLD((R(2)+0xffffffffffffffe0ull), 16);
    x0_ = x6_;
    x2_ = XLD((R(2)+0xfffffffffffffff0ull), 16);
    x_ANDPS(&x0_, x4_);
    x3_ = XLD((R(2)), 16);
    x5_ = x6_;
    x_ANDPS(&x5_, x2_);
    x_MULPS(&x4_, x8_);
    x_MULPS(&x5_, x12_);
    x1_ = x6_;
    x_ANDPS(&x1_, x3_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x4_, XLD((R(2)+0x10ull), 16));
    x_MULPS(&x2_, x9_);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x1_, x13_);
    x_MULPS(&x3_, x10_);
    x_ADDPS(&x4_, x2_);
    x_ADDPS(&x5_, x1_);
    x_ADDPS(&x4_, x3_);
    x_ADDPS(&x5_, x4_);
    x_CMPPS(&x5_, x7_, 1);
    R(1) = (uint32_t)(x_MOVMSKPS(x5_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90da77; }
    goto L_90da33;
L_90da33:
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x90da3eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_90d9e0; }
    goto L_90da40;
L_90da40:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_90da42;
L_90da42:
    x6_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x50ull), 16);
    x9_ = XLDS((R(4)+0x40ull), 16);
    x10_ = XLDS((R(4)+0x30ull), 16);
    x11_ = XLDS((R(4)+0x20ull), 16);
    x12_ = XLDS((R(4)+0x10ull), 16);
    x13_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
L_90da77:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x90da79ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_90da42;
}

void F_90da80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_90da80:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(2)), 4);
    x_XORPS(&x4_, x4_);
    x2_ = XLDS(0x1f6e0e8ull, 4);
    x5_ = x3_;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(8) = (uint32_t)(0xffffffffull);
    x6_ = XLD((R(2)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x0_ = x6_;
    x7_ = XLD((R(2)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x1_ = x7_;
    x8_ = XLDS(0x1f6ffe0ull, 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLDS(0x1f6d8a4ull, 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(1)+0x10ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(1)+0xcull), 4);
    x_MULSS(&x5_, x11_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(1)+0x14ull), 4);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x12_);
    XSTS((R(4)), x13_, 16);
    x_ADDSS(&x5_, x0_);
    x13_ = XLDS(0x1f70010ull, 4);
    x_ADDSS(&x5_, x1_);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_90db65; }
    goto L_90db21;
L_90db21:
    x0_ = x5_;
    x_SUBSS(&x0_, x4_);
    x_ANDPS(&x0_, x8_);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_90db65; }
    goto L_90db32;
L_90db32:
    x_MULSS(&x3_, XLD((R(1)), 4));
    x_MULSS(&x6_, XLD((R(1)+0x4ull), 4));
    x_MULSS(&x7_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x3_, x7_);
    x_XORPS(&x3_, x13_);
    x_SUBSS(&x3_, XLD((R(2)+0xcull), 4));
    x_DIVSS(&x3_, x5_);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_90db65; }
    goto L_90db5a;
L_90db5a:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_90db65; }
    goto L_90db5f;
L_90db5f:
    x2_ = x3_;
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_90db65;
L_90db65:
    x6_ = XLD((R(2)+0x14ull), 4);
    x3_ = XLD((R(2)+0x10ull), 4);
    x0_ = x6_;
    x7_ = XLD((R(2)+0x18ull), 4);
    x5_ = x3_;
    x_MULSS(&x5_, x11_);
    x1_ = x7_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x1_);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_90dbe0; }
    goto L_90db99;
L_90db99:
    x0_ = x5_;
    x_SUBSS(&x0_, x4_);
    x_ANDPS(&x0_, x8_);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_90dbe0; }
    goto L_90dbaa;
L_90dbaa:
    x_MULSS(&x3_, XLD((R(1)), 4));
    x_MULSS(&x6_, XLD((R(1)+0x4ull), 4));
    x_MULSS(&x7_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x3_, x7_);
    x_XORPS(&x3_, x13_);
    x_SUBSS(&x3_, XLD((R(2)+0x1cull), 4));
    x_DIVSS(&x3_, x5_);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_90dbe0; }
    goto L_90dbd2;
L_90dbd2:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_90dbe0; }
    goto L_90dbd7;
L_90dbd7:
    x2_ = x3_;
    R(8) = (uint32_t)(0x1ull);
    goto L_90dbe0;
L_90dbe0:
    x6_ = XLD((R(2)+0x24ull), 4);
    x3_ = XLD((R(2)+0x20ull), 4);
    x0_ = x6_;
    x7_ = XLD((R(2)+0x28ull), 4);
    x5_ = x3_;
    x_MULSS(&x5_, x11_);
    x1_ = x7_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x1_);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_90dc5b; }
    goto L_90dc14;
L_90dc14:
    x0_ = x5_;
    x_SUBSS(&x0_, x4_);
    x_ANDPS(&x0_, x8_);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_90dc5b; }
    goto L_90dc25;
L_90dc25:
    x_MULSS(&x3_, XLD((R(1)), 4));
    x_MULSS(&x6_, XLD((R(1)+0x4ull), 4));
    x_MULSS(&x7_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x3_, x7_);
    x_XORPS(&x3_, x13_);
    x_SUBSS(&x3_, XLD((R(2)+0x2cull), 4));
    x_DIVSS(&x3_, x5_);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_90dc5b; }
    goto L_90dc4d;
L_90dc4d:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_90dc5b; }
    goto L_90dc52;
L_90dc52:
    x2_ = x3_;
    R(8) = (uint32_t)(0x2ull);
    goto L_90dc5b;
L_90dc5b:
    x6_ = XLD((R(2)+0x34ull), 4);
    x3_ = XLD((R(2)+0x30ull), 4);
    x0_ = x6_;
    x7_ = XLD((R(2)+0x38ull), 4);
    x5_ = x3_;
    x_MULSS(&x5_, x11_);
    x1_ = x7_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x1_);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_90dcd6; }
    goto L_90dc8f;
L_90dc8f:
    x0_ = x5_;
    x_SUBSS(&x0_, x4_);
    x_ANDPS(&x0_, x8_);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_90dcd6; }
    goto L_90dca0;
L_90dca0:
    x_MULSS(&x3_, XLD((R(1)), 4));
    x_MULSS(&x6_, XLD((R(1)+0x4ull), 4));
    x_MULSS(&x7_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x3_, x7_);
    x_XORPS(&x3_, x13_);
    x_SUBSS(&x3_, XLD((R(2)+0x3cull), 4));
    x_DIVSS(&x3_, x5_);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_90dcd6; }
    goto L_90dcc8;
L_90dcc8:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_90dcd6; }
    goto L_90dccd;
L_90dccd:
    x2_ = x3_;
    R(8) = (uint32_t)(0x3ull);
    goto L_90dcd6;
L_90dcd6:
    x6_ = XLD((R(2)+0x44ull), 4);
    x3_ = XLD((R(2)+0x40ull), 4);
    x0_ = x6_;
    x7_ = XLD((R(2)+0x48ull), 4);
    x5_ = x3_;
    x_MULSS(&x5_, x11_);
    x1_ = x7_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x1_);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_90dd51; }
    goto L_90dd0a;
L_90dd0a:
    x0_ = x5_;
    x_SUBSS(&x0_, x4_);
    x_ANDPS(&x0_, x8_);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_90dd51; }
    goto L_90dd1b;
L_90dd1b:
    x_MULSS(&x3_, XLD((R(1)), 4));
    x_MULSS(&x6_, XLD((R(1)+0x4ull), 4));
    x_MULSS(&x7_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x3_, x7_);
    x_XORPS(&x3_, x13_);
    x_SUBSS(&x3_, XLD((R(2)+0x4cull), 4));
    x_DIVSS(&x3_, x5_);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_90dd51; }
    goto L_90dd43;
L_90dd43:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_90dd51; }
    goto L_90dd48;
L_90dd48:
    x2_ = x3_;
    R(8) = (uint32_t)(0x4ull);
    goto L_90dd51;
L_90dd51:
    x6_ = XLD((R(2)+0x54ull), 4);
    x3_ = XLD((R(2)+0x50ull), 4);
    x0_ = x6_;
    x7_ = XLD((R(2)+0x58ull), 4);
    x5_ = x3_;
    x_MULSS(&x5_, x11_);
    x1_ = x7_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x1_);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_90ddd2; }
    goto L_90dd85;
L_90dd85:
    x0_ = x5_;
    x_SUBSS(&x0_, x4_);
    x_ANDPS(&x0_, x8_);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_90ddd2; }
    goto L_90dd96;
L_90dd96:
    x_MULSS(&x3_, XLD((R(1)), 4));
    x_MULSS(&x6_, XLD((R(1)+0x4ull), 4));
    x_MULSS(&x7_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x3_, x7_);
    x_XORPS(&x3_, x13_);
    x_SUBSS(&x3_, XLD((R(2)+0x5cull), 4));
    x_DIVSS(&x3_, x5_);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_90ddd2; }
    goto L_90ddbe;
L_90ddbe:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_90ddd2; }
    goto L_90ddc3;
L_90ddc3:
    x2_ = x3_;
    ST32((R(9)), 0x5ull);
    x0_ = x3_;
    goto L_90dde8;
L_90ddd2:
    ST32((R(9)), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90dde0; }
    goto L_90dddb;
L_90dddb:
    x0_ = x2_;
    goto L_90dde8;
L_90dde0:
    x0_ = XLDS(0x1f6e1d0ull, 4);
    goto L_90dde8;
L_90dde8:
    x6_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x50ull), 16);
    x9_ = XLDS((R(4)+0x40ull), 16);
    x10_ = XLDS((R(4)+0x30ull), 16);
    x11_ = XLDS((R(4)+0x20ull), 16);
    x12_ = XLDS((R(4)+0x10ull), 16);
    x13_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_90de20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_90de20:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(1)), 4);
    x5_ = XLD((R(1)+0x4ull), 4);
    x3_ = XLD((R(8)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x0_ = x3_;
    x6_ = XLD((R(1)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(2)), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x_SUBSS(&x7_, x4_);
    x8_ = XLD((R(2)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x_SUBSS(&x8_, x5_);
    x9_ = XLD((R(2)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_SUBSS(&x9_, x6_);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(8)), 4);
    x10_ = x11_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x10_, x7_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(8)+0x8ull), 4);
    x_ADDSS(&x10_, x0_);
    x1_ = x12_;
    x0_ = XLDS(0x1f6d8a4ull, 4);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x10_, x1_);
    x_XORPS(&x1_, x1_);
    x2_ = x10_;
    x_SUBSS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_90df3a; }
    goto L_90decb;
L_90decb:
    x_MULSS(&x3_, x5_);
    x_MULSS(&x11_, x4_);
    x_MULSS(&x12_, x6_);
    x_ADDSS(&x3_, x11_);
    x_ADDSS(&x3_, x12_);
    x_XORPS(&x3_, XLDS(0x1f70010ull, 16));
    x_SUBSS(&x3_, XLD((R(8)+0xcull), 4));
    x_DIVSS(&x3_, x10_);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_90df3a; }
    goto L_90defa;
L_90defa:
    rt_ucomi(&F, x3_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    if (CC_A(&F)) { goto L_90df3a; }
    goto L_90df03;
L_90df03:
    x_MULSS(&x7_, x3_);
    x_MULSS(&x8_, x3_);
    x_MULSS(&x9_, x3_);
    x_ADDSS(&x4_, x7_);
    x_ADDSS(&x5_, x8_);
    x_ADDSS(&x6_, x9_);
    x0_ = x4_;
    x_UNPCKLPS(&x0_, x5_);
    XST((R(9)), x0_, 8);
    XST((R(0)+0xffffffffffffff80ull), x6_, 4);
    R(0) = (uint32_t)(LD32((R(0)+0xffffffffffffff80ull)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_90df3c;
L_90df3a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_90df3c;
L_90df3c:
    x6_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x50ull), 16);
    x9_ = XLDS((R(4)+0x40ull), 16);
    x10_ = XLDS((R(4)+0x30ull), 16);
    x11_ = XLDS((R(4)+0x20ull), 16);
    x12_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_90df70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_90df70:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(8)), 4);
    x3_ = XLD((R(8)+0x4ull), 4);
    x4_ = XLD((R(1)), 4);
    x5_ = XLD((R(1)+0x4ull), 4);
    XSTS((R(4)+0x40ull), x6_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    x7_ = XLD((R(9)), 4);
    XSTS((R(4)+0x20ull), x8_, 16);
    x_SUBSS(&x7_, x2_);
    x8_ = XLD((R(9)+0x4ull), 4);
    XSTS((R(4)+0x10ull), x9_, 16);
    x_SUBSS(&x8_, x3_);
    x9_ = XLD((R(2)), 4);
    XSTS((R(4)), x10_, 16);
    x_SUBSS(&x9_, x4_);
    x10_ = XLD((R(2)+0x4ull), 4);
    x0_ = x7_;
    x_SUBSS(&x10_, x5_);
    x6_ = x8_;
    x_MULSS(&x6_, x9_);
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x6_, x0_);
    x_XORPS(&x0_, x0_);
    x1_ = x6_;
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS(0x1f6d8a4ull, 4);
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_90e056; }
    goto L_90dfff;
L_90dfff:
    x_SUBSS(&x2_, x4_);
    x_SUBSS(&x3_, x5_);
    x_MULSS(&x2_, x8_);
    x_MULSS(&x3_, x7_);
    x_SUBSS(&x2_, x3_);
    x_DIVSS(&x2_, x6_);
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1f6e144ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_90e056; }
    goto L_90e021;
L_90e021:
    x0_ = XLDS(0x1f6db8cull, 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_90e056; }
    goto L_90e02e;
L_90e02e:
    R(0) = LDS64((R(4)+0x80ull));
    x0_ = x2_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x0_, x4_);
    x_ADDSS(&x2_, x5_);
    x_UNPCKLPS(&x0_, x2_);
    XST((R(0)), x0_, 8);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_90e058;
L_90e056:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_90e058;
L_90e058:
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

void F_90e080(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_90e080:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0xcull), 4);
    R(3) = R(8);
    x1_ = XLD((R(1)+0x10ull), 4);
    x2_ = XLD((R(1)+0x14ull), 4);
    x5_ = XLD((R(2)+0x10ull), 4);
    x3_ = XLD((R(1)+0x18ull), 4);
    x4_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x5_, XLD((R(2)), 4));
    x_SUBSS(&x4_, XLD((R(2)), 4));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x6_ = XLD((R(1)+0x1cull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x7_ = XLD((R(1)+0x20ull), 4);
    XSTS((R(4)+0x2cull), x0_, 4);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLD((R(2)+0xcull), 4);
    x_SUBSS(&x9_, XLD((R(2)+0x4ull), 4));
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLD((R(2)+0x14ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x13_ = XLD((R(1)+0x4ull), 4);
    x14_ = XLD((R(1)+0x8ull), 4);
    x12_ = XLD((R(1)), 4);
    x_SUBSS(&x10_, XLD((R(2)+0x4ull), 4));
    x_SUBSS(&x0_, x12_);
    XSTS((R(4)+0x30ull), x1_, 4);
    x_SUBSS(&x1_, x13_);
    XSTS((R(4)+0x3cull), x6_, 4);
    x_SUBSS(&x6_, x13_);
    XSTS((R(4)+0x34ull), x2_, 4);
    x_SUBSS(&x2_, x14_);
    XSTS((R(4)+0x40ull), x7_, 4);
    x_SUBSS(&x7_, x14_);
    XSTS((R(4)+0x38ull), x3_, 4);
    x_CVTPS2PD(&x15_, x0_);
    x_CVTPS2PD(&x0_, x1_);
    x_CVTPS2PD(&x4_, x4_);
    XSTS((R(4)+0x50ull), x0_, 8);
    x_SUBSS(&x3_, x12_);
    x_CVTPS2PD(&x0_, x2_);
    x_CVTPS2PD(&x2_, x5_);
    XSTS((R(4)+0x60ull), x0_, 8);
    x1_ = x4_;
    x_CVTPS2PD(&x0_, x6_);
    x_CVTPS2PD(&x5_, x9_);
    XSTS((R(4)+0x58ull), x0_, 8);
    x_CVTPS2PD(&x0_, x7_);
    x7_ = XLDS(0x1f6d9d8ull, 8);
    XSTS((R(4)+0x68ull), x0_, 8);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x178ull), x0_, 8);
    XSTS((R(4)+0x170ull), x0_, 8);
    XSTS((R(4)+0x48ull), x0_, 8);
    XSTS((R(4)+0x188ull), x0_, 8);
    x0_ = x2_;
    x_CVTPS2PD(&x9_, x10_);
    x_MULSD(&x0_, x5_);
    x_MULSD(&x1_, x9_);
    x_CVTPS2PD(&x3_, x3_);
    x_SUBSD(&x1_, x0_);
    XSTS((R(4)+0x24ull), x13_, 4);
    XSTS((R(4)+0x28ull), x14_, 4);
    x_XORPS(&x13_, x13_);
    XSTS((R(4)+0x20ull), x12_, 4);
    x_XORPS(&x14_, x14_);
    XSTS((R(4)+0x70ull), x3_, 8);
    x6_ = x1_;
    x_ANDPS(&x6_, XLDS(0x1f6fff0ull, 16));
    rt_ucomi(&F, x6_.g[0], (XLDS(0x1f6da08ull, 8)).g[0]);
    if (CC_B(&F)) { goto L_90e3d5; }
    goto L_90e21e;
L_90e21e:
    x11_ = XLDS(0x1f6dc78ull, 8);
    x_DIVSD(&x11_, x1_);
    x_MULSD(&x2_, x11_);
    x1_ = x11_;
    x8_ = x11_;
    x_MULSD(&x1_, x5_);
    x_MULSD(&x11_, x9_);
    x_MULSD(&x8_, x4_);
    x0_ = x1_;
    x_MULSD(&x0_, x3_);
    x12_ = x11_;
    x13_ = x11_;
    x_MULSD(&x12_, x15_);
    x_MULSD(&x13_, XLDS((R(4)+0x50ull), 8));
    x9_ = x8_;
    x_MULSD(&x11_, XLDS((R(4)+0x60ull), 8));
    x10_ = x8_;
    x_MULSD(&x10_, XLDS((R(4)+0x58ull), 8));
    x_SUBSD(&x12_, x0_);
    x_MULSD(&x8_, XLDS((R(4)+0x68ull), 8));
    x0_ = x1_;
    x_MULSD(&x0_, XLDS((R(4)+0x58ull), 8));
    x_MULSD(&x1_, XLDS((R(4)+0x68ull), 8));
    x_MULSD(&x9_, x3_);
    x_SUBSD(&x13_, x0_);
    x0_ = x2_;
    x_MULSD(&x0_, x15_);
    x_SUBSD(&x11_, x1_);
    x_SUBSD(&x9_, x0_);
    x1_ = x11_;
    x0_ = x2_;
    x_MULSD(&x1_, x11_);
    x_MULSD(&x2_, XLDS((R(4)+0x60ull), 8));
    x_MULSD(&x0_, XLDS((R(4)+0x50ull), 8));
    x_SUBSD(&x8_, x2_);
    x2_ = x12_;
    x_MULSD(&x2_, x12_);
    x_SUBSD(&x10_, x0_);
    x0_ = x13_;
    x_MULSD(&x0_, x13_);
    x_ADDSD(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSD(&x2_, x1_);
    rt_ucomi(&F, x0_.g[0], (x2_).g[0]);
    if (CC_A(&F)) { goto L_90e2fa; }
    goto L_90e2f4;
L_90e2f4:
    x_SQRTPD(&x0_, x2_);
    goto L_90e302;
L_90e2fa:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x90e302ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce9448(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_90e302;
L_90e302:
    rt_ucomi(&F, x0_.g[0], (x7_).g[0]);
    x_XORPS(&x14_, x14_);
    x_XORPS(&x1_, x1_);
    x_XORPS(&x2_, x2_);
    if (CC_BE(&F)) { goto L_90e32b; }
    goto L_90e312;
L_90e312:
    x14_ = x12_;
    x1_ = x13_;
    x2_ = x11_;
    x_DIVSD(&x14_, x0_);
    x_DIVSD(&x1_, x0_);
    x_DIVSD(&x2_, x0_);
    goto L_90e32b;
L_90e32b:
    x0_ = x10_;
    x_MULSD(&x14_, x6_);
    x_MULSD(&x0_, x10_);
    x4_ = x6_;
    x_MULSD(&x4_, x2_);
    x5_ = x6_;
    x_MULSD(&x5_, x1_);
    x2_ = x9_;
    x_MULSD(&x2_, x9_);
    x1_ = x8_;
    x_MULSD(&x1_, x8_);
    XSTS((R(4)+0x170ull), x5_, 8);
    x_ADDSD(&x2_, x0_);
    XSTS((R(4)+0x178ull), x4_, 8);
    x_XORPS(&x0_, x0_);
    x_ADDSD(&x2_, x1_);
    rt_ucomi(&F, x0_.g[0], (x2_).g[0]);
    if (CC_A(&F)) { goto L_90e382; }
    goto L_90e37c;
L_90e37c:
    x_SQRTPD(&x0_, x2_);
    goto L_90e38a;
L_90e382:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x90e38aull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce9448(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_90e38a;
L_90e38a:
    rt_ucomi(&F, x0_.g[0], (x7_).g[0]);
    x_XORPS(&x1_, x1_);
    x_XORPS(&x13_, x13_);
    x_XORPS(&x2_, x2_);
    if (CC_BE(&F)) { goto L_90e3b3; }
    goto L_90e39a;
L_90e39a:
    x1_ = x9_;
    x13_ = x10_;
    x2_ = x8_;
    x_DIVSD(&x1_, x0_);
    x_DIVSD(&x13_, x0_);
    x_DIVSD(&x2_, x0_);
    goto L_90e3b3;
L_90e3b3:
    x3_ = x6_;
    x_MULSD(&x13_, x6_);
    x_MULSD(&x3_, x1_);
    x1_ = x6_;
    x_MULSD(&x1_, x2_);
    XSTS((R(4)+0x188ull), x3_, 8);
    XSTS((R(4)+0x48ull), x1_, 8);
    goto L_90e3d5;
L_90e3d5:
    x15_ = XLDS(0x1f6e1e8ull, 8);
    R(6) = 0x1e32d7cull;
    R(7) = (R(4)+0x24ull);
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(5) = (uint32_t)(0x3ull);
    goto L_90e400;
L_90e400:
    R(0) = (uint32_t)(LD32((R(6)+0xfffffffffffffffcull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(6))));
    x0_ = XLD((R(4)+R(1)*4+0x20ull), 4);
    x_SUBSS(&x0_, XLD((R(7)+0xfffffffffffffffcull), 4));
    x1_ = XLD((R(4)+R(1)*4+0x24ull), 4);
    x_SUBSS(&x1_, XLD((R(7)), 4));
    x_CVTPS2PD(&x7_, x0_);
    x0_ = XLD((R(4)+R(1)*4+0x28ull), 4);
    R(1) = (R(0)+R(0)*2);
    x_SUBSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_CVTPS2PD(&x6_, x1_);
    x1_ = XLD((R(4)+R(1)*4+0x24ull), 4);
    x_SUBSS(&x1_, XLD((R(7)), 4));
    x_CVTPS2PD(&x11_, x0_);
    x0_ = XLD((R(4)+R(1)*4+0x20ull), 4);
    x_SUBSS(&x0_, XLD((R(7)+0xfffffffffffffffcull), 4));
    x_CVTPS2PD(&x9_, x1_);
    x_CVTPS2PD(&x8_, x0_);
    x0_ = XLD((R(4)+R(1)*4+0x28ull), 4);
    x3_ = x9_;
    x_SUBSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_MULSD(&x3_, x9_);
    x_CVTPS2PD(&x12_, x0_);
    x0_ = x8_;
    x_MULSD(&x0_, x8_);
    x1_ = x12_;
    x_MULSD(&x1_, x12_);
    x_ADDSD(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSD(&x3_, x1_);
    rt_ucomi(&F, x0_.g[0], (x3_).g[0]);
    if (CC_A(&F)) { goto L_90e495; }
    goto L_90e48f;
L_90e48f:
    x_SQRTPD(&x0_, x3_);
    goto L_90e49d;
L_90e495:
    x0_ = x3_;
    R(4) -= 8; STS64(R(4), 0x90e49dull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce9448(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_90e49d;
L_90e49d:
    rt_ucomi(&F, x0_.g[0], (XLDS(0x1f6d9d8ull, 8)).g[0]);
    x_XORPS(&x1_, x1_);
    x_XORPS(&x10_, x10_);
    XSTS((R(4)+0x78ull), x1_, 16);
    if (CC_BE(&F)) { goto L_90e4c8; }
    goto L_90e4b3;
L_90e4b3:
    x10_ = x12_;
    x_DIVSD(&x10_, x0_);
    x_DIVSD(&x8_, x0_);
    x_DIVSD(&x9_, x0_);
    goto L_90e4d9;
L_90e4c8:
    x9_ = XLDS((R(4)+0x80ull), 8);
    x8_ = XLDS((R(4)+0x78ull), 8);
    goto L_90e4d9;
L_90e4d9:
    x0_ = x7_;
    x2_ = x6_;
    x_MULSD(&x2_, x6_);
    x1_ = x11_;
    x_MULSD(&x0_, x7_);
    x_MULSD(&x1_, x11_);
    x_ADDSD(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSD(&x2_, x1_);
    rt_ucomi(&F, x0_.g[0], (x2_).g[0]);
    if (CC_A(&F)) { goto L_90e507; }
    goto L_90e501;
L_90e501:
    x_SQRTPD(&x0_, x2_);
    goto L_90e50f;
L_90e507:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x90e50full); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce9448(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_90e50f;
L_90e50f:
    rt_ucomi(&F, x0_.g[0], (XLDS(0x1f6d9d8ull, 8)).g[0]);
    x_XORPS(&x1_, x1_);
    x_XORPS(&x2_, x2_);
    XSTS((R(4)+0x90ull), x1_, 16);
    if (CC_BE(&F)) { goto L_90e539; }
    goto L_90e527;
L_90e527:
    x2_ = x11_;
    x_DIVSD(&x2_, x0_);
    x_DIVSD(&x7_, x0_);
    x_DIVSD(&x6_, x0_);
    goto L_90e54b;
L_90e539:
    x6_ = XLDS((R(4)+0x98ull), 8);
    x7_ = XLDS((R(4)+0x90ull), 8);
    goto L_90e54b;
L_90e54b:
    x_MULSD(&x6_, x9_);
    x_MULSD(&x7_, x8_);
    x_MULSD(&x2_, x10_);
    x_ADDSD(&x6_, x7_);
    x_ADDSD(&x6_, x2_);
    rt_ucomi(&F, x15_.g[0], (x6_).g[0]);
    if (CC_BE(&F)) { goto L_90e56f; }
    goto L_90e569;
L_90e569:
    x0_ = x15_;
    goto L_90e57b;
L_90e56f:
    x0_ = XLDS(0x1f6dc78ull, 8);
    x_MINSD(&x0_, x6_);
    goto L_90e57b;
L_90e57b:
    R(4) -= 8; STS64(R(4), 0x90e580ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfc0a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x0_;
    x2_ = x0_;
    x_MULSD(&x2_, XLDS((R(4)+0x170ull), 8));
    { uint64_t a_ = R(7), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_MULSD(&x1_, x14_);
    XST((R(3)+0xfffffffffffffff8ull), x2_, 8);
    x2_ = x0_;
    x_MULSD(&x2_, XLDS((R(4)+0x188ull), 8));
    XST((R(3)+0xfffffffffffffff0ull), x1_, 8);
    x1_ = x0_;
    x_MULSD(&x1_, XLDS((R(4)+0x178ull), 8));
    XST((R(3)+0x8ull), x2_, 8);
    XST((R(3)), x1_, 8);
    x1_ = x0_;
    x_MULSD(&x0_, XLDS((R(4)+0x48ull), 8));
    x_MULSD(&x1_, x13_);
    XST((R(3)+0x18ull), x0_, 8);
    XST((R(3)+0x10ull), x1_, 8);
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x90e5e7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_90e400; }
    goto L_90e5ed;
L_90e5ed:
    R(11) = (R(4)+0x150ull);
    R(3) = LD64((R(11)+0x30ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_90e640(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_90e640:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x18ull), 16);
    R(3) = R(8);
    R(7) = R(2);
    x1_ = XLD((R(1)+0x28ull), 8);
    x5_ = XLD((R(2)+0x4ull), 4);
    x3_ = XLD((R(2)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(5)+0xffffffffffffff8full), x0_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(5)+0xffffffffffffff9full), x1_, 8);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = XLD((R(1)), 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XSTS((R(4)+0x70ull), x13_, 16);
    x12_ = x11_;
    x13_ = XLD((R(1)+0x10ull), 8);
    x_UNPCKHPD(&x12_, x11_);
    x_CVTPS2PD(&x5_, x5_);
    x_CVTPS2PD(&x3_, x3_);
    x2_ = x5_;
    XSTS((R(4)+0x60ull), x14_, 16);
    XSTS((R(4)+0x50ull), x15_, 16);
    x1_ = x3_;
    x_MULSD(&x2_, x12_);
    x15_ = XLD((R(2)), 4);
    x_MULSD(&x1_, x13_);
    x_CVTPS2PD(&x4_, x15_);
    XST((R(5)+0x77ull), x5_, 8);
    x0_ = x4_;
    XST((R(5)+0x6full), x4_, 8);
    x_MULSD(&x0_, x11_);
    XST((R(5)+0x67ull), x3_, 8);
    x_ADDSD(&x2_, x0_);
    x0_ = x4_;
    x_ADDSD(&x2_, x1_);
    x1_ = x5_;
    x_MULSD(&x0_, x2_);
    x_MULSD(&x1_, x2_);
    x_SUBSD(&x11_, x0_);
    x0_ = x3_;
    x_MULSD(&x0_, x2_);
    x_SUBSD(&x12_, x1_);
    x2_ = x11_;
    x_SUBSD(&x13_, x0_);
    x_MULSD(&x2_, x11_);
    x0_ = x12_;
    x_MULSD(&x0_, x12_);
    x1_ = x13_;
    x_MULSD(&x1_, x13_);
    x_ADDSD(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSD(&x2_, x1_);
    rt_ucomi(&F, x0_.g[0], (x2_).g[0]);
    if (CC_A(&F)) { goto L_90e753; }
    goto L_90e74a;
L_90e74a:
    x_XORPS(&x7_, x7_);
    x_SQRTSD(&x7_, x2_);
    goto L_90e768;
L_90e753:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x90e75bull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce9448(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0x6full), 8);
    x7_ = x0_;
    x5_ = XLD((R(5)+0x77ull), 8);
    goto L_90e768;
L_90e768:
    x14_ = XLDS(0x1f6d9d8ull, 8);
    x_XORPS(&x6_, x6_);
    rt_ucomi(&F, x7_.g[0], (x14_).g[0]);
    x_XORPS(&x8_, x8_);
    x_XORPS(&x9_, x9_);
    x_XORPS(&x10_, x10_);
    if (CC_BE(&F)) { goto L_90e7a2; }
    goto L_90e787;
L_90e787:
    x8_ = x11_;
    x9_ = x12_;
    x10_ = x13_;
    x_DIVSD(&x8_, x7_);
    x_DIVSD(&x9_, x7_);
    x_DIVSD(&x10_, x7_);
    goto L_90e7a2;
L_90e7a2:
    x12_ = XLD((R(5)+0xffffffffffffff97ull), 8);
    x0_ = x4_;
    x11_ = XLD((R(5)+0xffffffffffffff8full), 8);
    x3_ = x5_;
    x13_ = XLD((R(5)+0xffffffffffffff9full), 8);
    x2_ = x9_;
    x1_ = XLD((R(5)+0x67ull), 8);
    x_MULSD(&x0_, x11_);
    x_MULSD(&x2_, x12_);
    x_MULSD(&x1_, x13_);
    x_MULSD(&x3_, x12_);
    x_ADDSD(&x3_, x0_);
    x0_ = x8_;
    x_MULSD(&x0_, x11_);
    x_ADDSD(&x3_, x1_);
    x1_ = x10_;
    x_ADDSD(&x2_, x0_);
    x_MULSD(&x1_, x13_);
    x0_ = x8_;
    x_MULSD(&x4_, x3_);
    x_ADDSD(&x2_, x1_);
    x_MULSD(&x5_, x3_);
    x_SUBSD(&x11_, x4_);
    x_MULSD(&x2_, x7_);
    x_SUBSD(&x12_, x5_);
    x_MULSD(&x0_, x2_);
    x_SUBSD(&x11_, x0_);
    x0_ = x9_;
    x_MULSD(&x0_, x2_);
    x_SUBSD(&x12_, x0_);
    x0_ = XLD((R(5)+0x67ull), 8);
    x_MULSD(&x0_, x3_);
    x_SUBSD(&x13_, x0_);
    x0_ = x10_;
    x_MULSD(&x0_, x2_);
    x2_ = x11_;
    x_MULSD(&x2_, x11_);
    x_SUBSD(&x13_, x0_);
    x0_ = x12_;
    x_MULSD(&x0_, x12_);
    x1_ = x13_;
    x_ADDSD(&x2_, x0_);
    x_MULSD(&x1_, x13_);
    x_XORPS(&x0_, x0_);
    x_ADDSD(&x2_, x1_);
    rt_ucomi(&F, x0_.g[0], (x2_).g[0]);
    if (CC_A(&F)) { goto L_90e876; }
    goto L_90e870;
L_90e870:
    x_SQRTPD(&x0_, x2_);
    goto L_90e87e;
L_90e876:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x90e87eull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce9448(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_90e87e;
L_90e87e:
    rt_ucomi(&F, x0_.g[0], (x14_).g[0]);
    x_XORPS(&x1_, x1_);
    x_XORPS(&x2_, x2_);
    if (CC_BE(&F)) { goto L_90e8a3; }
    goto L_90e88b;
L_90e88b:
    x6_ = x11_;
    x1_ = x12_;
    x2_ = x13_;
    x_DIVSD(&x6_, x0_);
    x_DIVSD(&x1_, x0_);
    x_DIVSD(&x2_, x0_);
    goto L_90e8a3;
L_90e8a3:
    x3_ = XLDS(0x1f6da48ull, 8);
    x_XORPS(&x11_, x11_);
    rt_ucomi(&F, x3_.g[0], (x7_).g[0]);
    x_CVTSD2SS(&x11_, x8_);
    x_XORPS(&x8_, x8_);
    x_CVTSD2SS(&x8_, x9_);
    x_CVTPD2PS(&x9_, x10_);
    x_CVTPD2PS(&x10_, x1_);
    x_CVTPD2PS(&x6_, x6_);
    x_CVTPD2PS(&x12_, x2_);
    if (CC_AE(&F)) { goto L_90e8e0; }
    goto L_90e8d6;
L_90e8d6:
    rt_ucomi(&F, x3_.g[0], (x0_).g[0]);
    if (CC_B(&F)) { goto L_90ec99; }
    goto L_90e8e0;
L_90e8e0:
    x5_ = XLD((R(7)+0x4ull), 4);
    x0_ = x15_;
    x10_ = XLD((R(7)+0x8ull), 4);
    x3_ = x5_;
    x2_ = XLDS(0x1f6ffe0ull, 4);
    x4_ = x5_;
    x12_ = XLD(0x20d9b74ull, 4);
    x1_ = x10_;
    x13_ = XLD(0x20d9b70ull, 4);
    x14_ = XLD(0x20d9b78ull, 4);
    x7_ = XLD(0x20d9b54ull, 4);
    x6_ = XLD(0x20d9b50ull, 4);
    x8_ = XLD(0x20d9b58ull, 4);
    x9_ = XLD(0x20d9b80ull, 4);
    x_MULSS(&x0_, x13_);
    x_MULSS(&x1_, x14_);
    x_MULSS(&x3_, x12_);
    x_MULSS(&x4_, x7_);
    x_ADDSS(&x3_, x0_);
    x0_ = x15_;
    x15_ = XLD(0x20d9b84ull, 4);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x5_, x15_);
    x_ADDSS(&x3_, x1_);
    x1_ = x10_;
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x1_, x8_);
    x0_ = XLD((R(7)), 4);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x4_, x1_);
    x_ANDPS(&x3_, x2_);
    x1_ = x10_;
    x_ADDSS(&x5_, x0_);
    x0_ = XLD(0x20d9b88ull, 4);
    x_MULSS(&x1_, x0_);
    x_ANDPS(&x4_, x2_);
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    x_ADDSS(&x5_, x1_);
    x_ANDPS(&x5_, x2_);
    if (CC_B(&F)) { goto L_90e9d7; }
    goto L_90e9af;
L_90e9af:
    rt_ucomi(&F, x5_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_90e9d7; }
    goto L_90e9b4;
L_90e9b4:
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    x9_ = x13_;
    x10_ = x12_;
    x11_ = x14_;
    if (CC_AE(&F)) { goto L_90ea0d; }
    goto L_90e9c5;
L_90e9c5:
    x6_ = XLD(0x20d9b80ull, 4);
    x7_ = x15_;
    x8_ = x0_;
    goto L_90ea0d;
L_90e9d7:
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_90e9f4; }
    goto L_90e9dc;
L_90e9dc:
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_90e9f4; }
    goto L_90e9e1;
L_90e9e1:
    rt_ucomi(&F, x5_.f[0], (x3_).f[0]);
    x9_ = x6_;
    x10_ = x7_;
    x11_ = x8_;
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x90e9f0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_90e9c5; }
    goto L_90e9f2;
L_90e9f2:
    goto L_90ea01;
L_90e9f4:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    x10_ = x15_;
    x11_ = x0_;
    if (CC_B(&F)) { goto L_90ea0d; }
    goto L_90ea01;
L_90ea01:
    x8_ = x14_;
    x7_ = x12_;
    x6_ = x13_;
    goto L_90ea0d;
L_90ea0d:
    x2_ = XLD((R(7)), 4);
    x4_ = XLD((R(7)+0x4ull), 4);
    x0_ = x2_;
    x5_ = XLD((R(7)+0x8ull), 4);
    x3_ = x4_;
    x_MULSS(&x3_, x10_);
    x1_ = x5_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x3_, x0_);
    x0_ = x2_;
    x2_ = x5_;
    x_ADDSS(&x3_, x1_);
    x1_ = x4_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x9_, x0_);
    x_MULSS(&x2_, x3_);
    x_SUBSS(&x10_, x1_);
    x_SUBSS(&x11_, x2_);
    x3_ = x9_;
    x_MULSS(&x3_, x9_);
    x0_ = x10_;
    x_MULSS(&x0_, x10_);
    x1_ = x11_;
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_90ea95; }
    goto L_90ea8a;
L_90ea8a:
    x_XORPS(&x12_, x12_);
    x_SQRTSS(&x12_, x3_);
    goto L_90eaa1;
L_90ea95:
    x0_ = x3_;
    R(4) -= 8; STS64(R(4), 0x90ea9dull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = x0_;
    goto L_90eaa1;
L_90eaa1:
    rt_ucomi(&F, x12_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    x13_ = XLD(0x21cf238ull, 4);
    x14_ = XLD(0x21cf234ull, 4);
    x15_ = XLD(0x21cf230ull, 4);
    if (CC_BE(&F)) { goto L_90eaed; }
    goto L_90eac6;
L_90eac6:
    x0_ = x10_;
    x2_ = x9_;
    x_DIVSS(&x0_, x12_);
    x_DIVSS(&x2_, x12_);
    XST((R(5)+0x67ull), x0_, 4);
    x0_ = x11_;
    x_DIVSS(&x0_, x12_);
    XST((R(5)+0x6full), x0_, 4);
    goto L_90eafd;
L_90eaed:
    XST((R(5)+0x67ull), x14_, 4);
    x2_ = x15_;
    XST((R(5)+0x6full), x13_, 4);
    goto L_90eafd;
L_90eafd:
    x13_ = XLD((R(7)+0x8ull), 4);
    x5_ = x6_;
    x_MULSS(&x5_, x9_);
    x0_ = x7_;
    x_MULSS(&x0_, x10_);
    x1_ = x8_;
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x5_, x0_);
    x0_ = XLD((R(7)), 4);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x5_, x1_);
    x1_ = XLD((R(7)+0x8ull), 4);
    x_MULSS(&x1_, x8_);
    x3_ = x5_;
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(5)+0x67ull), 4));
    x_MULSS(&x5_, XLD((R(5)+0x6full), 4));
    x_MULSS(&x3_, x2_);
    x2_ = XLD((R(7)+0x4ull), 4);
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(7)), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(7)+0x4ull), 4);
    x_MULSS(&x13_, x2_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x8_, x13_);
    x_MULSS(&x1_, x2_);
    x13_ = XLD(0x21cf238ull, 4);
    x_SUBSS(&x6_, x0_);
    x_SUBSS(&x7_, x1_);
    x_SUBSS(&x8_, x5_);
    x_SUBSS(&x6_, x3_);
    x_SUBSS(&x7_, x4_);
    if (CC_BE(&F)) { goto L_90ebbc; }
    goto L_90eb96;
L_90eb96:
    x_DIVSS(&x9_, x12_);
    x_DIVSS(&x10_, x12_);
    x_DIVSS(&x11_, x12_);
    XSTS((R(4)+0x20ull), x9_, 4);
    XSTS((R(4)+0x24ull), x10_, 4);
    XSTS((R(4)+0x28ull), x11_, 4);
    goto L_90ebd1;
L_90ebbc:
    XSTS((R(4)+0x20ull), x15_, 4);
    XSTS((R(4)+0x24ull), x14_, 4);
    XSTS((R(4)+0x28ull), x13_, 4);
    goto L_90ebd1;
L_90ebd1:
    x0_ = XLDS((R(4)+0x20ull), 8);
    x2_ = x6_;
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x1_ = x8_;
    XST((R(5)+0xffffffffffffff8full), x0_, 8);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    ST32((R(5)+0xffffffffffffff97ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_90ec13; }
    goto L_90ec0a;
L_90ec0a:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_90ec1b;
L_90ec13:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x90ec1bull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_90ec1b;
L_90ec1b:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_90ec46; }
    goto L_90ec24;
L_90ec24:
    x_DIVSS(&x6_, x0_);
    x_DIVSS(&x7_, x0_);
    x_DIVSS(&x8_, x0_);
    XSTS((R(4)+0x20ull), x6_, 4);
    XSTS((R(4)+0x24ull), x7_, 4);
    XSTS((R(4)+0x28ull), x8_, 4);
    goto L_90ec5b;
L_90ec46:
    XSTS((R(4)+0x20ull), x15_, 4);
    XSTS((R(4)+0x24ull), x14_, 4);
    XSTS((R(4)+0x28ull), x13_, 4);
    goto L_90ec5b;
L_90ec5b:
    x1_ = XLDS((R(4)+0x20ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x0_ = x1_;
    x9_ = XLD((R(5)+0xffffffffffffff97ull), 4);
    x8_ = XLD((R(5)+0xffffffffffffff93ull), 4);
    x11_ = XLD((R(5)+0xffffffffffffff8full), 4);
    x_SHUFPS(&x0_, x0_, 85);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    x10_ = x0_;
    x12_ = XLDS((R(4)+0x28ull), 4);
    XSTS((R(4)+0x20ull), x1_, 8);
    x6_ = XLDS((R(4)+0x20ull), 4);
    goto L_90ec99;
L_90ec99:
    x4_ = x9_;
    ST32((R(5)+0xffffffffffffff9bull), 0x0ull);
    x0_ = XLD((R(5)+0xffffffffffffff8full), 16);
    x_XORPS(&x5_, x5_);
    memcpy(&x0_, &x11_, 4);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x8_, 4);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x9_, 4);
    x_SHUFPS(&x0_, x0_, 201);
    XST((R(3)), x0_, 16);
    x_MULSS(&x4_, XLD((R(7)+0x4ull), 4));
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(7)+0x8ull), 4));
    x_MULSS(&x9_, XLD((R(7)), 4));
    x_MULSS(&x8_, XLD((R(7)), 4));
    x_SUBSS(&x4_, x0_);
    x0_ = x11_;
    x_MULSS(&x11_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(7)+0x8ull), 4));
    x_MULSS(&x6_, x4_);
    x_SUBSS(&x8_, x11_);
    x_SUBSS(&x0_, x9_);
    x_MULSS(&x12_, x8_);
    x_MULSS(&x10_, x0_);
    x_ADDSS(&x6_, x10_);
    x_ADDSS(&x6_, x12_);
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_90ed25; }
    goto L_90ed1b;
L_90ed1b:
    x0_ = XLDS(0x1f6db88ull, 4);
    goto L_90ed2d;
L_90ed25:
    x0_ = XLDS(0x1f6e1d0ull, 4);
    goto L_90ed2d;
L_90ed2d:
    XST((R(3)+0xcull), x0_, 4);
    R(11) = (R(4)+0xf0ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLDS((R(4)+0x60ull), 16);
    x15_ = XLDS((R(4)+0x50ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_90ed80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_90ed80:
    R(0) = (uint32_t)(LD32((R(1)+0x1e20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90ed96; }
    goto L_90ed8a;
L_90ed8a:
    { uint64_t a_ = LD32((R(1)+0x1e14ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_90ed96;
L_90ed96:
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_90eda0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_90eda0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x880ull);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x90edb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(3)+0x888ull), 0x4bull);
    R(2) = (uint32_t)(0x2ull);
    ST64((R(3)+0x880ull), R(1));
    ST64((R(3)+0x890ull), R(1));
    R(0) = (R(3)+0x8a0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST64((R(3)+0x898ull), 0x1ull);
    goto L_90edf0;
L_90edf0:
    ST64((R(0)+0x8ull), R(1));
    ST64((R(0)), R(1));
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; rt_loop_tick(c, 0x90edffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8];  } goto L_90edf0; }
    goto L_90ee01;
L_90ee01:
    R(0) = (R(3)+0x8c0ull);
    goto L_90ee10;
L_90ee10:
    ST64((R(0)+0x8ull), R(1));
    ST64((R(0)), R(1));
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; rt_loop_tick(c, 0x90ee1full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8];  } goto L_90ee10; }
    goto L_90ee21;
L_90ee21:
    R(0) = 0x20c5540ull;
    ST64((R(3)+0xd70ull), R(1));
    ST64((R(3)+0xd68ull), R(0));
    R(0) = R(3);
    ST16((R(3)+0xd78ull), 0x100ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_90ee50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0];
L_90ee50:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90ee73; }
    goto L_90ee6c;
L_90ee6c:
    ST64((R(1)+0xd68ull), R(2));
    goto L_90ee73;
L_90ee73:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0xd70ull), R(8));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_90ee80;
L_90ee80:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)0x440ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90eea2; }
    goto L_90ee8f;
L_90ee8f:
    x0_ = XLDS(0x1f6e500ull, 16);
    R(0) = (R(4)+0x30ull);
    XSTS((R(4)+0x30ull), x0_, 16);
    goto L_90eeb3;
L_90eea2:
    x0_ = XLDS(0x1f6e510ull, 16);
    R(0) = (R(4)+0x40ull);
    XSTS((R(4)+0x40ull), x0_, 16);
    goto L_90eeb3;
L_90eeb3:
    x0_ = XLD((R(0)), 16);
    XST((R(2)+0x420ull), x0_, 16);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90eed5; }
    goto L_90eec2;
L_90eec2:
    x0_ = XLDS(0x1f6e7c0ull, 16);
    R(0) = (R(4)+0x30ull);
    XSTS((R(4)+0x30ull), x0_, 16);
    goto L_90eee6;
L_90eed5:
    x0_ = XLDS(0x1f6e510ull, 16);
    R(0) = (R(4)+0x40ull);
    XSTS((R(4)+0x40ull), x0_, 16);
    goto L_90eee6;
L_90eee6:
    x0_ = XLD((R(0)), 16);
    STS64((R(4)+0x20ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XST((R(2)+0x430ull), x0_, 16);
    R(1) = LD64((R(7)+0xd68ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(0) = LD64(0x21a61a0ull);
    if (CC_NE(&F)) {
    R(0) = LD64(0x21a61a8ull);
    }
    R(9) = R(0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = LD64((R(1)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x20ull)); R(4) -= 8; STS64(R(4), 0x90ef20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; rt_loop_tick(c, 0x90ef28ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  } goto L_90ee80; }
    goto L_90ef2e;
L_90ef2e:
    R(0) = LD64(0x21a61a8ull);
    R(1) = LD64((R(7)+0xd70ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)(LD32(0x21a61a0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), 0x440ull);
    R(10) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x168ull)); R(4) -= 8; STS64(R(4), 0x90ef5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(1) = LD64((R(7)+0xd70ull));
    R(0) = (uint32_t)(LD32((R(1)+0x1e84ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x15ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90efcd; }
    goto L_90ef6d;
L_90ef6d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x12ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90efcd; }
    goto L_90ef72;
L_90ef72:
    R(2) = LD64(0x21a61b0ull);
    R(8) = (R(4)+0x40ull);
    x_XORPS(&x0_, x0_);
    R(9) = (uint32_t)(0x10ull);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x250ull)); R(4) -= 8; STS64(R(4), 0x90ef95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(6) = 0x21a61b8ull;
    goto L_90efa0;
L_90efa0:
    R(1) = LD64((R(7)+0xd70ull));
    R(8) = (R(4)+0x40ull);
    R(2) = LD64((R(6)));
    R(9) = (uint32_t)(0x10ull);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(3));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x250ull)); R(4) -= 8; STS64(R(4), 0x90efc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(6) = (R(6)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; rt_loop_tick(c, 0x90efcbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  } goto L_90efa0; }
    goto L_90efcd;
L_90efcd:
    R(1) = LD64((R(7)+0xd70ull));
    R(9) = (uint32_t)(LD32(0x21a61b0ull));
    R(8) = (uint32_t)(LD32(0x21a61c0ull));
    R(2) = (uint32_t)(LD32(0x21a61b8ull));
    R(0) = LD64((R(1)));
    STS64((R(4)+0x20ull), 0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x168ull)); R(4) -= 8; STS64(R(4), 0x90effaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(1) = LD64((R(7)+0xd70ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x9b8ull)); R(4) -= 8; STS64(R(4), 0x90f00cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(1) = LD64((R(7)+0xd70ull));
    R(2) = (uint32_t)(0x3ull);
    ST32((R(7)+0xd60ull), 0x2ull);
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x68ull));
    R(6) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x170ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_90f040(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_90f040:
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90f08c; }
    goto L_90f053;
L_90f053:
    ST32((R(1)+0xd60ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90f0df; }
    goto L_90f062;
L_90f062:
    R(1) = LD64((R(1)+0xd68ull));
    R(2) = (R(4)+0x20ull);
    R(0) = LD64((R(1)));
    R(8) = LD64((R(0)));
    R(0) = LD64((R(6)+0xd70ull));
    x0_ = XLD((R(0)+0x8e0ull), 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x90f08aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    goto L_90f0df;
L_90f08c:
    R(1) = LD64((R(1)+0xd70ull));
    R(0) = (uint32_t)(LD32((R(1)+0x1e14ull)));
    ST32((R(6)+0xd60ull), 0x2ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90f0df; }
    goto L_90f0a8;
L_90f0a8:
    STS64((R(4)+0x40ull), R(3));
    R(2) = (R(4)+0x20ull);
    STS64((R(4)+0x48ull), R(7));
    R(7) = LD64((R(6)+0xd68ull));
    R(0) = LD64((R(7)));
    R(3) = LD64((R(0)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x1d0ull)); R(4) -= 8; STS64(R(4), 0x90f0cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(2) = R(0);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(3); R(4) -= 8; STS64(R(4), 0x90f0d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(7) = LDS64((R(4)+0x48ull));
    R(3) = LDS64((R(4)+0x40ull));
    goto L_90f0df;
L_90f0df:
    R(0) = LD64((R(6)+0xd70ull));
    ST32((R(0)+0x1e14ull), (uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0x50ull));
    ST8((R(0)+0x1e48ull), 0x1ull);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_90f100(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0];
L_90f100:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)), 16);
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (R(10)+0x8aull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(1)+R(0)*8), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90f164; }
    goto L_90f11e;
L_90f11e:
    R(9) = LD64((R(1)+0xd70ull));
    { uint64_t a_ = LD32((R(9)+0x1e14ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90f164; }
    goto L_90f12f;
L_90f12f:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0xd60ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90f164; }
    goto L_90f13b;
L_90f13b:
    R(1) = LD64((R(1)+0xd68ull));
    R(0) = LD64((R(1)));
    R(8) = LD64((R(0)));
    R(0) = (R(2)+0x8eull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(4)+0x20ull);
    x0_ = XLD((R(9)+R(0)*8), 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x90f164ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    goto L_90f164;
L_90f164:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
}

void F_90f170(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_90f170:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x60ull), x6_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(4)+0x50ull), x7_, 16);
    R(3) = R(1);
    XSTS((R(4)+0x40ull), x8_, 16);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(11));
    XSTS((R(4)+0x30ull), x9_, 16);
    R(1) = (uint32_t)(0x440ull);
    XSTS((R(4)+0x20ull), x10_, 16);
    if (CC_NE(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(7) = (uint32_t)R(7); }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(10) = (uint32_t)R(10); }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(9) = R(0);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    x3_ = XLD((R(9)+R(3)+0x960ull), 16);
    x4_ = XLD((R(9)+R(3)+0x970ull), 16);
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_SHUFPS(&x1_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    x5_ = XLD((R(9)+R(3)+0x980ull), 16);
    x9_ = XLD((R(9)+R(3)+0x990ull), 16);
    x7_ = XLD((R(9)+R(3)+0x8e0ull), 16);
    x6_ = XLD((R(9)+R(3)+0x8f0ull), 16);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x2_, x6_);
    x8_ = XLD((R(9)+R(3)+0x900ull), 16);
    x10_ = XLD((R(9)+R(3)+0x910ull), 16);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x3_, x10_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 0);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x2_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x2_, x3_);
    x3_ = x4_;
    x_SHUFPS(&x3_, x4_, 85);
    x_MULPS(&x3_, x6_);
    x_SHUFPS(&x4_, x4_, 255);
    x_MULPS(&x4_, x10_);
    x_ADDPS(&x3_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x0_, x7_);
    XST((R(9)+R(3)+0xa60ull), x2_, 16);
    x_ADDPS(&x3_, x1_);
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 85);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 170);
    x_MULPS(&x1_, x8_);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x3_, x4_);
    x_SHUFPS(&x5_, x5_, 255);
    x_MULPS(&x5_, x10_);
    x_ADDPS(&x2_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 0);
    x_MULPS(&x0_, x7_);
    XST((R(9)+R(3)+0xa70ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    x3_ = x9_;
    x_SHUFPS(&x3_, x9_, 85);
    x1_ = x9_;
    x_MULPS(&x3_, x6_);
    x_SHUFPS(&x1_, x9_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x2_, x5_);
    x_SHUFPS(&x9_, x9_, 255);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x9_, x10_);
    XST((R(9)+R(3)+0xa80ull), x2_, 16);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x9_);
    XST((R(9)+R(3)+0xa90ull), x3_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90f45f; }
    goto L_90f310;
L_90f310:
    R(1) = (R(0)+0x6ull);
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x3_ = XLD((R(0)), 16);
    R(8) = (uint32_t)(0x1c0ull);
    x4_ = XLD((R(0)+0x10ull), 16);
    x5_ = XLD((R(0)+0x20ull), 16);
    x9_ = XLD((R(0)+0x30ull), 16);
    x7_ = XLD((R(9)+R(7)), 16);
    x6_ = XLD((R(9)+R(7)+0x10ull), 16);
    x8_ = XLD((R(9)+R(7)+0x20ull), 16);
    x10_ = XLD((R(9)+R(7)+0x30ull), 16);
    { uint64_t a_ = R(9), b_ = 0x180ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_SHUFPS(&x1_, x3_, 170);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    x_SHUFPS(&x3_, x3_, 255);
    x_MULPS(&x3_, x10_);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x8_);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 0);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x2_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x2_, x3_);
    x3_ = x4_;
    x_SHUFPS(&x3_, x4_, 85);
    x_MULPS(&x3_, x6_);
    x_SHUFPS(&x4_, x4_, 255);
    XST((R(1)), x2_, 16);
    x2_ = x5_;
    x_MULPS(&x4_, x10_);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x2_, x5_, 85);
    x0_ = x5_;
    x_MULPS(&x2_, x6_);
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x3_, x1_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x5_, x5_, 255);
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x5_, x10_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 0);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x0_, x7_);
    XST((R(1)+0x10ull), x3_, 16);
    x3_ = x9_;
    x1_ = x9_;
    x_SHUFPS(&x3_, x9_, 85);
    x_ADDPS(&x2_, x5_);
    x_MULPS(&x3_, x6_);
    x_SHUFPS(&x1_, x9_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x9_, x9_, 255);
    XST((R(1)+0x20ull), x2_, 16);
    x_MULPS(&x9_, x10_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x9_);
    XST((R(1)+0x30ull), x3_, 16);
    R(1) = LD64((R(3)+0xd68ull));
    R(3) = (uint32_t)(0x180ull);
    if (CC_E(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(0) = LD64((R(1)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x90f45full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_90f45f;
L_90f45f:
    R(3) = LDS64((R(4)+0x80ull));
    x6_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLDS((R(4)+0x40ull), 16);
    x9_ = XLDS((R(4)+0x30ull), 16);
    x10_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_90f490(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_90f490:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)(LDS8((R(4)+0xf0ull)));
    R(12) = 0x4b0000ull;
    R(3) = R(9);
    R(14) = 0x1dab61aull;
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(13) = 0x1e32de8ull;
    R(6) = R(1);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_90f4e0;
L_90f4e0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    if (CC_NE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x11ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_90f6c7; }
    goto L_90f4f3;
L_90f4f3:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)(LD32((R(12)+R(0)*4+0x45f784ull)));
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x90f503ull: goto L_90f503;
    case 0x90f54cull: goto L_90f54c;
    case 0x90f5deull: goto L_90f5de;
    case 0x90f619ull: goto L_90f619;
    case 0x90f654ull: goto L_90f654;
    case 0x90f68full: goto L_90f68f;
    case 0x90f6c7ull: goto L_90f6c7;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_90f503:
    x0_ = XLD((R(3)), 16);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(5));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(6);
    XST((R(0)+R(6)+0x960ull), x0_, 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    XST((R(0)+R(6)+0x970ull), x1_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(0)+R(6)+0x980ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XST((R(0)+R(6)+0x990ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x90f547ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_90f170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_90f732;
L_90f54c:
    x0_ = XLD((R(3)), 16);
    R(1) = LD64(0x21cc750ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (R(6)+0x8e0ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(0)+R(6)+0xce0ull), x0_, 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    XST((R(0)+R(6)+0xcf0ull), x1_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(0)+R(6)+0xd00ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XST((R(0)+R(6)+0xd10ull), x1_, 16);
    x0_ = XLD((R(3)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(2)+0x20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XST((R(2)+0x30ull), x1_, 16);
    R(0) = LD64((R(6)+0xd70ull));
    R(10) = LD64((R(1)));
    R(9) = (uint32_t)(LD8((R(0)+0x1e24ull)));
    R(0) = LD64(0x20daf80ull);
    R(8) = (uint32_t)(LD8((R(0)+0xe0ull)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x1b0ull)); R(4) -= 8; STS64(R(4), 0x90f5d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_90f732;
L_90f5de:
    x0_ = XLD((R(3)), 16);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XST((R(0)+R(6)+0xae0ull), x0_, 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    XST((R(0)+R(6)+0xaf0ull), x1_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(0)+R(6)+0xb00ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XST((R(0)+R(6)+0xb10ull), x1_, 16);
    goto L_90f732;
L_90f619:
    x0_ = XLD((R(3)), 16);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XST((R(0)+R(6)+0xb60ull), x0_, 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    XST((R(0)+R(6)+0xb70ull), x1_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(0)+R(6)+0xb80ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XST((R(0)+R(6)+0xb90ull), x1_, 16);
    goto L_90f732;
L_90f654:
    x0_ = XLD((R(3)), 16);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XST((R(0)+R(6)+0xbe0ull), x0_, 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    XST((R(0)+R(6)+0xbf0ull), x1_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(0)+R(6)+0xc00ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XST((R(0)+R(6)+0xc10ull), x1_, 16);
    goto L_90f732;
L_90f68f:
    x0_ = XLD((R(3)), 16);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XST((R(0)+R(6)+0xc60ull), x0_, 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    XST((R(0)+R(6)+0xc70ull), x1_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(0)+R(6)+0xc80ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XST((R(0)+R(6)+0xc90ull), x1_, 16);
    goto L_90f732;
L_90f6c7:
    R(1) = (R(4)+0x30ull);
    STS64((R(4)+0x38ull), R(14));
    STS64((R(4)+0x40ull), R(14));
    STS64((R(4)+0x48ull), R(14));
    STS8((R(4)+0x78ull), 0x1ull);
    STS64((R(4)+0x80ull), R(15));
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x90ull), R(14));
    STS64((R(4)+0x98ull), R(14));
    STS64((R(4)+0x30ull), R(13));
    STS64((R(4)+0x50ull), R(14));
    STS32((R(4)+0x58ull), 0x118ull);
    STS32((R(4)+0x5cull), 0xffffffffull);
    STS64((R(4)+0x60ull), 0x1ull);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x70ull), R(15));
    R(4) -= 8; STS64(R(4), 0x90f732ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_90f732;
L_90f732:
    { uint64_t a_ = LD8((R(6)+0xd78ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_90f763; }
    goto L_90f73b;
L_90f73b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_90f763; }
    goto L_90f740;
L_90f740:
    R(9) = R(3);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(5));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((R(7)+0xffffffffffffffffull));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x90f756ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_90f490(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = (uint32_t)(0x1ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x90f75eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_90f4e0;
L_90f763:
    R(11) = (R(4)+0xa0ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_90f7d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_90f7d0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (uint32_t)(0x440ull);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_NE(&F)) {
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(5) = (uint32_t)R(5); }
    R(10) = R(9);
    { uint64_t a_ = R(5), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(14) = (uint32_t)R(14); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x11ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_90fbb5; }
    goto L_90f81b;
L_90f81b:
    R(2) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)(LD32((R(2)+R(0)*4+0x45fc4cull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x90f831ull: goto L_90f831;
    case 0x90f922ull: goto L_90f922;
    case 0x90f9a2ull: goto L_90f9a2;
    case 0x90fa0cull: goto L_90fa0c;
    case 0x90fa76ull: goto L_90fa76;
    case 0x90fae0ull: goto L_90fae0;
    case 0x90fbb5ull: goto L_90fbb5;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_90f831:
    x0_ = XLD((R(9)), 16);
    STS64((R(4)+0xc0ull), R(7));
    R(1) = R(10);
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    R(0) = (R(7)+0x2ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(3) = (R(7)+R(5));
    XST((R(0)+R(5)), x0_, 16);
    R(2) = (R(3)+0x100ull);
    x1_ = XLD((R(9)+0x10ull), 16);
    XST((R(0)+R(5)+0x10ull), x1_, 16);
    x0_ = XLD((R(9)+0x20ull), 16);
    XST((R(0)+R(5)+0x20ull), x0_, 16);
    x1_ = XLD((R(9)+0x30ull), 16);
    XST((R(0)+R(5)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x90f881ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_a32fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = LD64((R(13)+0xd68ull));
    R(9) = (R(5)+0x80ull);
    R(2) = (uint32_t)(0x80ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)(0xc0ull);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = LD64((R(1)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x90f8b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(1) = LD64((R(13)+0xd68ull));
    R(9) = (R(3)+0x100ull);
    R(2) = (uint32_t)(0x100ull);
    R(8) = (uint32_t)(0x140ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = LD64((R(1)));
    if (CC_E(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x90f8dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(1) = LD64((R(13)+0xd68ull));
    R(9) = (R(5)+0x180ull);
    R(2) = (uint32_t)(0x180ull);
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(8) = (uint32_t)(0x1c0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = LD64((R(1)));
    if (CC_E(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x90f907ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x90f915ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_90f170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(7) = LDS64((R(4)+0xc0ull));
    goto L_90fc2c;
L_90f922:
    x0_ = XLD((R(9)), 16);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(2) = R(3);
    XST((R(3)), x0_, 16);
    x1_ = XLD((R(9)+0x10ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(9)+0x20ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(9)+0x30ull), 16);
    XST((R(3)+0x30ull), x1_, 16);
    R(1) = LD64((R(13)+0xd70ull));
    R(0) = LD64(0x20daf80ull);
    R(10) = LD64((R(1)));
    R(9) = (uint32_t)(LD8((R(1)+0x1e24ull)));
    R(8) = (uint32_t)(LD8((R(0)+0xe0ull)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x1b0ull)); R(4) -= 8; STS64(R(4), 0x90f979ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(1) = LD64((R(13)+0xd68ull));
    { uint64_t b_ = (uint64_t)(uint32_t)R(14), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(9) = R(3);
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = LD64((R(1)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x90f99dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_90fc2c;
L_90f9a2:
    x0_ = XLD((R(10)), 16);
    R(2) = (uint32_t)(0x200ull);
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    R(8) = (uint32_t)(0x240ull);
    R(0) = (R(9)+0x8ull);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XST((R(0)+R(5)), x0_, 16);
    if (CC_E(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x1_ = XLD((R(10)+0x10ull), 16);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XST((R(0)+R(5)+0x10ull), x1_, 16);
    x0_ = XLD((R(10)+0x20ull), 16);
    XST((R(0)+R(5)+0x20ull), x0_, 16);
    x1_ = XLD((R(10)+0x30ull), 16);
    XST((R(0)+R(5)+0x30ull), x1_, 16);
    R(1) = LD64((R(13)+0xd68ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x90fa07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_90fc2c;
L_90fa0c:
    x0_ = XLD((R(10)), 16);
    R(2) = (uint32_t)(0x280ull);
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    R(8) = (uint32_t)(0x2c0ull);
    R(0) = (R(9)+0xaull);
    { uint64_t a_ = R(9), b_ = 0xaull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XST((R(0)+R(5)), x0_, 16);
    if (CC_E(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x1_ = XLD((R(10)+0x10ull), 16);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XST((R(0)+R(5)+0x10ull), x1_, 16);
    x0_ = XLD((R(10)+0x20ull), 16);
    XST((R(0)+R(5)+0x20ull), x0_, 16);
    x1_ = XLD((R(10)+0x30ull), 16);
    XST((R(0)+R(5)+0x30ull), x1_, 16);
    R(1) = LD64((R(13)+0xd68ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x90fa71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_90fc2c;
L_90fa76:
    x0_ = XLD((R(10)), 16);
    R(2) = (uint32_t)(0x300ull);
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    R(8) = (uint32_t)(0x340ull);
    R(0) = (R(9)+0xcull);
    { uint64_t a_ = R(9), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XST((R(0)+R(5)), x0_, 16);
    if (CC_E(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x1_ = XLD((R(10)+0x10ull), 16);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XST((R(0)+R(5)+0x10ull), x1_, 16);
    x0_ = XLD((R(10)+0x20ull), 16);
    XST((R(0)+R(5)+0x20ull), x0_, 16);
    x1_ = XLD((R(10)+0x30ull), 16);
    XST((R(0)+R(5)+0x30ull), x1_, 16);
    R(1) = LD64((R(13)+0xd68ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x90fadbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_90fc2c;
L_90fae0:
    x0_ = XLD((R(9)), 16);
    R(2) = (uint32_t)(0x380ull);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    x2_ = XLDS(0x1f6db88ull, 4);
    R(8) = (uint32_t)(0x3c0ull);
    R(0) = (R(3)+0xeull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XST((R(0)+R(5)), x0_, 16);
    x1_ = XLD((R(9)+0x10ull), 16);
    XST((R(0)+R(5)+0x10ull), x1_, 16);
    x0_ = XLD((R(9)+0x20ull), 16);
    XST((R(0)+R(5)+0x20ull), x0_, 16);
    x1_ = XLD((R(9)+0x30ull), 16);
    XST((R(0)+R(5)+0x30ull), x1_, 16);
    R(0) = (R(3)+0x40ull);
    x3_ = XLD((R(9)+0x30ull), 4);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(9)+0x34ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x1_ = XLD((R(9)+0x38ull), 4);
    R(9) = (R(3)+0xeull);
    x_SHUFPS(&x3_, x3_, 225);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    memcpy(&x3_, &x0_, 4);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    x_SHUFPS(&x3_, x3_, 198);
    { uint64_t a_ = R(9), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    memcpy(&x3_, &x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    x_SHUFPS(&x3_, x3_, 39);
    memcpy(&x3_, &x2_, 4);
    if (CC_E(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    x_SHUFPS(&x3_, x3_, 57);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XST((R(5)+R(0)*8), x3_, 16);
    R(1) = LD64((R(13)+0xd68ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x90fb87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(1) = LD64((R(13)+0xd68ull));
    R(9) = (R(3)+0x40ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(2) = (uint32_t)(0x400ull);
    { uint64_t a_ = R(9), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(8) = (uint32_t)(0x410ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = LD64((R(1)));
    if (CC_E(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x90fbb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_90fc2c;
L_90fbb5:
    R(1) = 0x1dab61aull;
    STS8((R(4)+0x78ull), 0x1ull);
    STS64((R(4)+0x38ull), R(1));
    R(0) = 0x1e32dc0ull;
    STS64((R(4)+0x40ull), R(1));
    STS64((R(4)+0x48ull), R(1));
    STS64((R(4)+0x90ull), R(1));
    STS64((R(4)+0x98ull), R(1));
    STS64((R(4)+0x50ull), R(1));
    R(1) = (R(4)+0x30ull);
    STS64((R(4)+0x80ull), R(6));
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x30ull), R(0));
    STS32((R(4)+0x58ull), 0x15bull);
    STS32((R(4)+0x5cull), 0xffffffffull);
    STS64((R(4)+0x60ull), 0x1ull);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x70ull), R(6));
    R(4) -= 8; STS64(R(4), 0x90fc2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_90fc2c;
L_90fc2c:
    R(11) = (R(4)+0xa0ull);
    R(3) = LD64((R(11)+0x28ull));
    R(5) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_90fca0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_90fca0:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(1)+0xd68ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = LD64((R(7)+0xd70ull));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(9), b_ = 0x157cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x90fcceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = LD64((R(7)+0xd68ull));
    R(15) = (uint32_t)(0x180ull);
    R(9) = LD64((R(7)+0xd70ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(9), b_ = 0x163cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x90fcf4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(7)+0xd70ull));
    { uint64_t a_ = LD32((R(0)+0x1e14ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_91008b; }
    goto L_90fd08;
L_90fd08:
    STS64((R(4)+0xa0ull), R(3));
    STS64((R(4)+0xa8ull), R(5));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0xb0ull), R(6));
    R(6) = (R(7)+0x464ull);
    STS64((R(4)+0x80ull), R(14));
    XSTS((R(4)+0x70ull), x6_, 16);
    XSTS((R(4)+0x60ull), x7_, 16);
    R(14) = (uint32_t)((R(5)+0x2ull));
    XSTS((R(4)+0x50ull), x8_, 16);
    XSTS((R(4)+0x40ull), x9_, 16);
    XSTS((R(4)+0x30ull), x10_, 16);
    XSTS((R(4)+0x20ull), x11_, 16);
    x11_ = XLDS(0x1f70010ull, 4);
    goto L_90fd60;
L_90fd60:
    x0_ = XLD((R(6)+0xfffffffffffffff0ull), 4);
    R(9) = (R(6)+0xffffffffffffffdcull);
    x1_ = XLD((R(6)), 4);
    x_XORPS(&x0_, x11_);
    XST((R(6)+0xfffffffffffffff0ull), x0_, 4);
    x_XORPS(&x1_, x11_);
    x0_ = XLD((R(6)+0x10ull), 4);
    x_XORPS(&x0_, x11_);
    XST((R(6)), x1_, 4);
    XST((R(6)+0x10ull), x0_, 4);
    x3_ = XLD((R(6)+0x5cull), 16);
    x4_ = XLD((R(6)+0x6cull), 16);
    x5_ = XLD((R(6)+0x7cull), 16);
    x9_ = XLD((R(6)+0x8cull), 16);
    x7_ = XLD((R(9)), 16);
    x6_ = XLD((R(6)+0xffffffffffffffecull), 16);
    x8_ = XLD((R(6)+0xfffffffffffffffcull), 16);
    x10_ = XLD((R(6)+0xcull), 16);
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 170);
    x_SHUFPS(&x2_, x3_, 85);
    x_SHUFPS(&x3_, x3_, 255);
    x_MULPS(&x3_, x10_);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x8_);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 0);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x2_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x2_, x3_);
    x3_ = x4_;
    x_SHUFPS(&x3_, x4_, 85);
    x_MULPS(&x3_, x6_);
    x_SHUFPS(&x4_, x4_, 255);
    XST((R(6)+0x15cull), x2_, 16);
    x2_ = x5_;
    x_MULPS(&x4_, x10_);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x2_, x5_, 85);
    x0_ = x5_;
    x_MULPS(&x2_, x6_);
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x3_, x1_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x5_, x5_, 255);
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x5_, x10_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 0);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x0_, x7_);
    XST((R(6)+0x16cull), x3_, 16);
    x3_ = x9_;
    x1_ = x9_;
    x_SHUFPS(&x3_, x9_, 85);
    x_ADDPS(&x2_, x5_);
    x_SHUFPS(&x1_, x9_, 170);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x1_, x8_);
    XST((R(6)+0x17cull), x2_, 16);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x9_, x9_, 255);
    x_MULPS(&x9_, x10_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x9_);
    XST((R(6)+0x18cull), x3_, 16);
    x0_ = XLD((R(9)), 16);
    XST((R(6)+0x47cull), x0_, 16);
    x1_ = XLD((R(9)+0x10ull), 16);
    XST((R(6)+0x48cull), x1_, 16);
    x0_ = XLD((R(9)+0x20ull), 16);
    XST((R(6)+0x49cull), x0_, 16);
    x1_ = XLD((R(9)+0x30ull), 16);
    XST((R(6)+0x4acull), x1_, 16);
    x3_ = XLD((R(6)+0x4fcull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)(0x1ull);
    x4_ = XLD((R(6)+0x50cull), 16);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x5_ = XLD((R(6)+0x51cull), 16);
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x9_ = XLD((R(6)+0x52cull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x7_ = XLD((R(6)+0x47cull), 16);
    x6_ = XLD((R(6)+0x48cull), 16);
    x8_ = XLD((R(6)+0x49cull), 16);
    x10_ = x1_;
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    x_MULPS(&x3_, x10_);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x8_);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 0);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x2_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x2_, x3_);
    x3_ = x4_;
    x_SHUFPS(&x3_, x4_, 85);
    x_MULPS(&x3_, x6_);
    x_SHUFPS(&x4_, x4_, 255);
    XST((R(6)+0x5fcull), x2_, 16);
    x2_ = x5_;
    x_MULPS(&x4_, x10_);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x2_, x5_, 85);
    x0_ = x5_;
    x_MULPS(&x2_, x6_);
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x3_, x1_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x5_, x5_, 255);
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x5_, x10_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 0);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x0_, x7_);
    XST((R(6)+0x60cull), x3_, 16);
    x3_ = x9_;
    x1_ = x9_;
    x_SHUFPS(&x3_, x9_, 85);
    x_ADDPS(&x2_, x5_);
    x_MULPS(&x3_, x6_);
    x_SHUFPS(&x1_, x9_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x9_, x9_, 255);
    XST((R(6)+0x61cull), x2_, 16);
    x_MULPS(&x9_, x10_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x9_);
    XST((R(6)+0x62cull), x3_, 16);
    R(1) = LD64((R(7)+0xd68ull));
    R(10) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x38ull)); R(4) -= 8; STS64(R(4), 0x910014ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = LD64((R(7)+0xd68ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)(0x1c0ull);
    if (CC_E(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = LD64((R(1)));
    R(9) = (R(6)+0x15cull);
    R(2) = (uint32_t)(0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x910039ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x910043ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_90fd60; }
    goto L_910049;
L_910049:
    x11_ = XLDS((R(4)+0x20ull), 16);
    x10_ = XLDS((R(4)+0x30ull), 16);
    x9_ = XLDS((R(4)+0x40ull), 16);
    x8_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x6_ = XLDS((R(4)+0x70ull), 16);
    R(14) = LDS64((R(4)+0x80ull));
    R(6) = LDS64((R(4)+0xb0ull));
    R(5) = LDS64((R(4)+0xa8ull));
    R(3) = LDS64((R(4)+0xa0ull));
    goto L_91008b;
L_91008b:
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}
