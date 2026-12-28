#define LIFTED 1
#include "rt.h"
void F_18fc4d0(CPU* __restrict);
void F_18fc4e0(CPU* __restrict);
void F_18fd0d0(CPU* __restrict);
void F_18fd1e0(CPU* __restrict);
void F_18fd250(CPU* __restrict);
void F_1925970(CPU* __restrict);
void F_1a74710(CPU* __restrict);
void F_1a74c80(CPU* __restrict);
void F_1a98470(CPU* __restrict);
void F_1a98780(CPU* __restrict);
void F_1a98b60(CPU* __restrict);
void F_1a98d20(CPU* __restrict);
void F_1a995d0(CPU* __restrict);
void F_1a9a090(CPU* __restrict);
void F_1a9ab20(CPU* __restrict);
void F_1a9c290(CPU* __restrict);
void F_1a9da60(CPU* __restrict);
void F_1a9e790(CPU* __restrict);
void F_1a9f530(CPU* __restrict);
void F_1a9f6d0(CPU* __restrict);
void F_1a9fc50(CPU* __restrict);
void F_1a9fd40(CPU* __restrict);
void F_1aa1f50(CPU* __restrict);
void F_1aa5d30(CPU* __restrict);
void F_1aac4d0(CPU* __restrict);
void F_1b2da70(CPU* __restrict);
void F_1b2dbf0(CPU* __restrict);
void F_1b2e9a0(CPU* __restrict);
void F_1b2f250(CPU* __restrict);
void F_1b2fb90(CPU* __restrict);
void F_1b42a30(CPU* __restrict);
void F_1b44460(CPU* __restrict);
void F_1b447f0(CPU* __restrict);
void F_1cb8e64(CPU* __restrict);

void F_1a98470(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1a98470:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0x50ull));
    R(9) = (R(4)+0x40ull);
    R(15) = LD64((R(5)+0x58ull));
    R(8) = (R(4)+0x50ull);
    R(7) = LD64((R(5)+0x68ull));
    R(6) = LD64((R(5)+0x70ull));
    x0_ = XLD((R(3)), 16);
    STS64((R(4)+0x50ull), 0x0ull);
    x2_ = XLD((R(3)+0x2cull), 4);
    R(14) = (R(7)+0x34ull);
    x_SUBSS(&x2_, XLD((R(2)+0x18ull), 4));
    x1_ = XLD((R(3)+0x34ull), 4);
    x4_ = XLD((R(3)+0x24ull), 4);
    x3_ = XLD((R(3)+0x28ull), 4);
    x_SUBSS(&x4_, XLD((R(2)+0x10ull), 4));
    x_SUBSS(&x3_, XLD((R(2)+0x14ull), 4));
    XSTS((R(4)+0x60ull), x0_, 16);
    STS32((R(4)+0x58ull), 0x0ull);
    x0_ = XLD((R(3)+0x10ull), 16);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x6_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = XLD((R(3)+0x20ull), 4);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    x0_ = XLD((R(3)+0x30ull), 4);
    R(0) = (uint32_t)(LD16((R(6))));
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    x0_ = XLD((R(3)+0x38ull), 4);
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    x0_ = XLD((R(15)), 4);
    x_XORPS(&x0_, x6_);
    XST((R(5)+0xffffffffffffff94ull), x1_, 4);
    x1_ = XLD((R(15)+0x8ull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x_XORPS(&x1_, x6_);
    x0_ = XLD((R(15)+0x4ull), 4);
    XST((R(5)+0xffffffffffffff8cull), x2_, 4);
    x_XORPS(&x0_, x6_);
    x2_ = XLD((R(5)+0x78ull), 4);
    x_ADDSS(&x2_, XLD((R(1)+0x4ull), 4));
    ST16((R(5)+0x78ull), (uint64_t)(uint16_t)R(0));
    R(1) = (R(5)+0x78ull);
    STS64((R(4)+0x38ull), R(1));
    R(0) = (R(7)+0x28ull);
    STS64((R(4)+0x30ull), R(0));
    R(1) = (R(4)+0x60ull);
    XSTS((R(4)+0x44ull), x0_, 4);
    x0_ = XLD((R(5)+0x60ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    x1_ = x2_;
    STS64((R(4)+0x28ull), R(14));
    XSTS((R(4)+0x20ull), x0_, 4);
    XST((R(5)+0xffffffffffffff84ull), x4_, 4);
    XST((R(5)+0xffffffffffffff88ull), x3_, 4);
    R(4) -= 8; STS64(R(4), 0x1a985a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1b42a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9874a; }
    goto L_1a985ab;
L_1a985ab:
    R(0) = (uint32_t)(0x2ull);
    ST16((R(7)+0x18ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = LD8((R(6))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a98748; }
    goto L_1a985bd;
L_1a985bd:
    XSTS((R(4)+0xa0ull), x12_, 16);
    x12_ = XLD((R(14)), 4);
    rt_ucomi(&F, x12_.f[0], (x7_).f[0]);
    if (CC_E(&F)) { goto L_1a9873f; }
    goto L_1a985d5;
L_1a985d5:
    XSTS((R(4)+0xe0ull), x8_, 16);
    R(0) = (R(4)+0x40ull);
    XSTS((R(4)+0xd0ull), x9_, 16);
    R(9) = (R(4)+0x60ull);
    XSTS((R(4)+0xc0ull), x10_, 16);
    R(8) = (R(5)+0xffffffffffffff90ull);
    x10_ = x12_;
    XSTS((R(4)+0xb0ull), x11_, 16);
    x_MULSS(&x10_, XLD((R(15)), 4));
    R(2) = (R(5)+0xffffffffffffff84ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (R(4)+0x50ull);
    x11_ = x12_;
    x_MULSS(&x12_, XLD((R(15)+0x8ull), 4));
    x_MULSS(&x11_, XLD((R(15)+0x4ull), 4));
    x0_ = x10_;
    x_XORPS(&x0_, x6_);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = x12_;
    x1_ = x11_;
    x_XORPS(&x0_, x6_);
    x_XORPS(&x1_, x6_);
    XSTS((R(4)+0x58ull), x0_, 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a9865aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1a74710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x48ull), 4);
    x9_ = XLDS((R(4)+0x60ull), 4);
    x8_ = XLDS((R(4)+0x64ull), 4);
    x4_ = XLDS((R(4)+0x7cull), 4);
    x5_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x6_ = XLDS((R(4)+0x78ull), 4);
    x3_ = XLDS((R(4)+0x6cull), 4);
    x1_ = XLDS((R(4)+0x70ull), 4);
    x2_ = XLDS((R(4)+0x74ull), 4);
    x7_ = XLDS((R(4)+0x68ull), 4);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x0_ = XLDS((R(4)+0x44ull), 4);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x9_, x3_);
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x9_, x6_);
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x7_, x5_);
    x_ADDSS(&x9_, XLD((R(3)+0x24ull), 4));
    x_ADDSS(&x8_, XLD((R(3)+0x28ull), 4));
    x_ADDSS(&x7_, XLD((R(3)+0x2cull), 4));
    x_ADDSS(&x9_, x10_);
    x10_ = XLDS((R(4)+0xc0ull), 16);
    x_ADDSS(&x8_, x11_);
    x11_ = XLDS((R(4)+0xb0ull), 16);
    x_ADDSS(&x7_, x12_);
    XST((R(7)+0x1cull), x9_, 4);
    x9_ = XLDS((R(4)+0xd0ull), 16);
    XST((R(7)+0x20ull), x8_, 4);
    x8_ = XLDS((R(4)+0xe0ull), 16);
    XST((R(7)+0x24ull), x7_, 4);
    { uint64_t a_ = LD16((R(7)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(7)+0x18ull), r_);
    }
    goto L_1a9873f;
L_1a9873f:
    x12_ = XLDS((R(4)+0xa0ull), 16);
    goto L_1a98748;
L_1a98748:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a9874a;
L_1a9874a:
    R(11) = (R(4)+0x110ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x30ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1a98780(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1a98780:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x20ull), R(12));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa8ull);
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LD64((R(5)+0x88ull));
    R(6) = R(2);
    x2_ = XLD((R(2)+0x4ull), 4);
    R(14) = LD64((R(5)+0xa0ull));
    x4_ = x2_;
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    R(0) = LD64((R(5)+0x80ull));
    x10_ = XLDS(0x1f70010ull, 4);
    x0_ = XLD((R(0)), 16);
    x1_ = XLD((R(0)+0x34ull), 4);
    x9_ = XLD((R(0)+0x24ull), 4);
    x8_ = XLD((R(0)+0x28ull), 4);
    x7_ = XLD((R(0)+0x2cull), 4);
    x_SUBSS(&x9_, XLD((R(2)+0x10ull), 4));
    x_SUBSS(&x8_, XLD((R(2)+0x14ull), 4));
    x_SUBSS(&x7_, XLD((R(2)+0x18ull), 4));
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLD((R(0)+0x10ull), 16);
    XST((R(5)+0xffffffffffffff94ull), x1_, 4);
    x1_ = XLD((R(2)), 4);
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 4);
    x6_ = x1_;
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    x_ADDSS(&x6_, x1_);
    x0_ = XLD((R(0)+0x30ull), 4);
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    x0_ = XLD((R(0)+0x38ull), 4);
    R(0) = (uint32_t)(LD16((R(14))));
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    x0_ = XLD((R(2)+0xcull), 4);
    x3_ = x0_;
    x_MULSS(&x4_, x6_);
    ST16((R(5)+0x80ull), (uint64_t)(uint16_t)R(0));
    x_ADDSS(&x3_, x0_);
    XST((R(5)+0xffffffffffffff84ull), x9_, 4);
    XST((R(5)+0xffffffffffffff88ull), x8_, 4);
    XST((R(5)+0xffffffffffffff8cull), x7_, 4);
    XST((R(5)+0xffffffffffffffe0ull), x9_, 4);
    XST((R(5)+0xffffffffffffffe4ull), x8_, 4);
    x5_ = x3_;
    x_MULSS(&x2_, x3_);
    x_MULSS(&x5_, x0_);
    x0_ = x6_;
    x_MULSS(&x6_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x0_, x1_);
    x1_ = XLD((R(9)), 16);
    x_SUBSS(&x6_, x2_);
    XST((R(5)+0xffffffffffffffe8ull), x7_, 4);
    x_ADDSS(&x5_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(2)+0x8ull), 4));
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_SUBSS(&x5_, XLDS(0x1f6db88ull, 4));
    x1_ = XLD((R(15)+0x4ull), 4);
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_XORPS(&x1_, x10_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = XLD((R(1)+0x4ull), 4);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    x0_ = XLD((R(15)), 4);
    x_XORPS(&x0_, x10_);
    XST((R(5)+0xffffffffffffffa0ull), x5_, 4);
    XST((R(5)+0xffffffffffffffa4ull), x4_, 4);
    x_XORPS(&x5_, x10_);
    XST((R(5)+0xffffffffffffffa8ull), x6_, 4);
    x_XORPS(&x4_, x10_);
    x_XORPS(&x6_, x10_);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(15)+0x8ull), 4);
    XST((R(5)+0xffffffffffffffacull), x5_, 4);
    XST((R(5)+0xffffffffffffffb0ull), x4_, 4);
    XST((R(5)+0xffffffffffffffb4ull), x6_, 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    R(3) = LD64((R(5)+0x98ull));
    R(0) = (R(5)+0x80ull);
    STS64((R(4)+0x40ull), R(0));
    R(9) = (R(4)+0x50ull);
    x_XORPS(&x0_, x10_);
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x38ull), R(0));
    R(8) = (R(5)+0xffffffffffffff90ull);
    XSTS((R(4)+0x58ull), x0_, 4);
    R(7) = (R(3)+0x34ull);
    x0_ = XLD((R(5)+0x90ull), 4);
    R(12) = (R(3)+0x1cull);
    STS64((R(4)+0x30ull), R(7));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x28ull), R(12));
    R(1) = (R(5)+0xffffffffffffffa0ull);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a98987ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1b44460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a98b1d; }
    goto L_1a9898f;
L_1a9898f:
    x2_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    R(0) = (uint32_t)(0x2ull);
    x1_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    x_XORPS(&x2_, x10_);
    x0_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x_XORPS(&x1_, x10_);
    XST((R(3)+0x28ull), x2_, 4);
    x_XORPS(&x0_, x10_);
    XST((R(3)+0x2cull), x1_, 4);
    XST((R(3)+0x30ull), x0_, 4);
    ST16((R(3)+0x18ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = LD8((R(14))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a98b1b; }
    goto L_1a989cc;
L_1a989cc:
    x3_ = XLD((R(7)), 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_E(&F)) { goto L_1a98b1b; }
    goto L_1a989dc;
L_1a989dc:
    x0_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    R(0) = (R(4)+0x50ull);
    x1_ = x3_;
    STS64((R(4)+0x30ull), R(0));
    x_MULSS(&x1_, XLD((R(15)), 4));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x28ull), 0x0ull);
    R(9) = (R(5)+0xffffffffffffff90ull);
    x2_ = x3_;
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x2_, XLD((R(15)+0x4ull), 4));
    R(8) = (R(5)+0xffffffffffffff84ull);
    R(2) = (R(5)+0xffffffffffffffacull);
    x_MULSS(&x3_, XLD((R(15)+0x8ull), 4));
    x_ADDSS(&x0_, x1_);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x1_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_ADDSS(&x1_, x2_);
    XST((R(5)+0xffffffffffffff84ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x_ADDSS(&x0_, x3_);
    XST((R(5)+0xffffffffffffff88ull), x1_, 4);
    XST((R(5)+0xffffffffffffff8cull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a98a4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a74c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x58ull), 4);
    x1_ = XLDS((R(4)+0x70ull), 4);
    x2_ = XLDS((R(4)+0x74ull), 4);
    x9_ = XLDS((R(4)+0x78ull), 4);
    x7_ = XLDS((R(4)+0x7cull), 4);
    x8_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x3_ = XLDS((R(4)+0x6cull), 4);
    x6_ = XLDS((R(4)+0x60ull), 4);
    x4_ = XLDS((R(4)+0x64ull), 4);
    x5_ = XLDS((R(4)+0x68ull), 4);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x54ull), 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_ADDSS(&x6_, x3_);
    x0_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_ADDSS(&x5_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_ADDSS(&x6_, x9_);
    x_ADDSS(&x4_, x7_);
    x_ADDSS(&x5_, x8_);
    x_ADDSS(&x2_, x6_);
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x0_, x5_);
    x_ADDSS(&x2_, XLD((R(6)+0x10ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x14ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x18ull), 4));
    XST((R(12)), x2_, 4);
    XST((R(12)+0x4ull), x1_, 4);
    XST((R(12)+0x8ull), x0_, 4);
    { uint64_t a_ = LD16((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x18ull), r_);
    }
    goto L_1a98b1b;
L_1a98b1b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a98b1d;
L_1a98b1d:
    R(11) = (R(4)+0x140ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x30ull));
    R(12) = LD64((R(11)+0x38ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1a98b60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1a98b60:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffd1ull);
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(2)), 16);
    R(3) = LD64((R(5)+0x6full));
    R(7) = R(2);
    R(8) = LD64((R(5)+0x5full));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = x5_;
    R(0) = LD64((R(5)+0x57ull));
    x_ADDPS(&x6_, x5_);
    STS64((R(4)+0x28ull), R(3));
    ST32((R(5)+0x3ull), 0x0ull);
    x4_ = XLD((R(0)+0x24ull), 4);
    x_SUBSS(&x4_, XLD((R(2)+0x10ull), 4));
    x0_ = XLD((R(0)), 16);
    x1_ = XLD((R(0)+0x34ull), 4);
    x3_ = XLD((R(0)+0x28ull), 4);
    x_SUBSS(&x3_, XLD((R(2)+0x14ull), 4));
    x2_ = XLD((R(0)+0x2cull), 4);
    x_SUBSS(&x2_, XLD((R(2)+0x18ull), 4));
    XST((R(5)+0xffffffffffffff97ull), x0_, 16);
    R(2) = (R(5)+0xffffffffffffffd7ull);
    x0_ = XLD((R(0)+0x10ull), 16);
    XST((R(5)+0xffffffffffffffcbull), x1_, 4);
    x_XORPS(&x1_, x1_);
    XST((R(5)+0xffffffffffffffa7ull), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 4);
    XST((R(5)+0xffffffffffffffb7ull), x0_, 4);
    x0_ = XLD((R(0)+0x30ull), 4);
    XST((R(5)+0xffffffffffffffc7ull), x0_, 4);
    x0_ = XLD((R(0)+0x38ull), 4);
    R(0) = LD64((R(5)+0x77ull));
    XST((R(5)+0xffffffffffffffcfull), x0_, 4);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    XST((R(5)+0xffffffffffffffbbull), x4_, 4);
    x4_ = x5_;
    x_SHUFPS(&x4_, x5_, 255);
    x_ANDPS(&x5_, XLDS(0x1d3bae0ull, 16));
    x_MULPS(&x4_, x6_);
    XST((R(5)+0xffffffffffffffbfull), x3_, 4);
    XST((R(5)+0xffffffffffffffc3ull), x2_, 4);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x4_, XLDS(0x1d3bad0ull, 16));
    x_SUBPS(&x1_, x4_);
    x2_ = x4_;
    x3_ = x4_;
    x_ANDPS(&x1_, XLDS(0x1d3bae0ull, 16));
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x2_, x1_, 227);
    x_SHUFPS(&x4_, x1_, 219);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 85);
    x_ADDPS(&x0_, x4_);
    x_MULPS(&x1_, x5_);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, x5_);
    XST((R(5)+0xffffffffffffffd7ull), x0_, 16);
    x0_ = XLD((R(1)+0x4ull), 4);
    x_SHUFPS(&x3_, x3_, 201);
    x_ADDPS(&x6_, x3_);
    x_SHUFPS(&x2_, x2_, 210);
    x3_ = XLD((R(5)+0x67ull), 4);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x7ull), x0_, 4);
    x0_ = XLD((R(1)+0xcull), 4);
    XST((R(5)+0xfull), x0_, 4);
    XST((R(5)+0xffffffffffffffe3ull), x1_, 16);
    x1_ = XLD((R(1)+0x8ull), 4);
    R(1) = (uint32_t)(LD16((R(0))));
    R(0) = (R(5)+0x57ull);
    XST((R(5)+0xffffffffffffffefull), x6_, 16);
    ST16((R(5)+0x57ull), (uint64_t)(uint16_t)R(1));
    R(1) = (R(5)+0xffffffffffffff97ull);
    XST((R(5)+0xbull), x1_, 4);
    x_XORPS(&x6_, x6_);
    ST64((R(5)+0xfffffffffffffffbull), 0x0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a98cc1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b447f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a98cfa; }
    goto L_1a98cc5;
L_1a98cc5:
    rt_ucomi(&F, x6_.f[0], (XLD((R(3)+0x34ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_1a98cf8; }
    goto L_1a98ccb;
L_1a98ccb:
    x0_ = XLD((R(3)+0x1cull), 4);
    x_ADDSS(&x0_, XLD((R(7)+0x10ull), 4));
    XST((R(3)+0x1cull), x0_, 4);
    x1_ = XLD((R(7)+0x14ull), 4);
    x_ADDSS(&x1_, XLD((R(3)+0x20ull), 4));
    XST((R(3)+0x20ull), x1_, 4);
    x0_ = XLD((R(7)+0x18ull), 4);
    x_ADDSS(&x0_, XLD((R(3)+0x24ull), 4));
    XST((R(3)+0x24ull), x0_, 4);
    goto L_1a98cf8;
L_1a98cf8:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a98cfa;
L_1a98cfa:
    R(11) = (R(4)+0xc0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(7) = LD64((R(11)+0x18ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1a98d20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a98d20:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe88ull);
    { uint64_t a_ = R(4), b_ = 0x260ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLDS(0x1f6e9e0ull, 16);
    x_XORPS(&x1_, x1_);
    x5_ = XLD((R(2)+0x10ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLD((R(1)+0x4ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x4_ = x10_;
    x11_ = XLD((R(9)), 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x_SUBPS(&x4_, x11_);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x12_ = x11_;
    x14_ = XLD((R(9)+0x10ull), 4);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    R(0) = LD64((R(5)+0x1a0ull));
    x_ANDPS(&x4_, x3_);
    x_SHUFPS(&x12_, x11_, 255);
    x_ANDNPS(&x3_, x12_);
    XST((R(5)+0x180ull), x9_, 4);
    x_ORPS(&x4_, x3_);
    XST((R(5)+0xffffffffffffff80ull), x10_, 16);
    x0_ = XLD((R(0)+0x38ull), 4);
    x3_ = x4_;
    x_ANDPS(&x3_, XLDS(0x1d3bae0ull, 16));
    x7_ = XLD((R(0)+0x30ull), 4);
    x8_ = x3_;
    x2_ = XLD((R(0)+0x34ull), 4);
    x_UNPCKLPS(&x7_, x0_);
    x0_ = XLD((R(5)+0x1b0ull), 4);
    XST((R(5)+0x1b0ull), x0_, 4);
    x0_ = XLD((R(9)+0x18ull), 4);
    x15_ = XLD((R(5)+0x1b0ull), 4);
    x_UNPCKLPS(&x14_, x0_);
    x0_ = XLD((R(2)+0x18ull), 4);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = x3_;
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x7_, x2_);
    x2_ = XLD((R(9)+0x14ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x14_, x2_);
    x2_ = XLD((R(2)+0x14ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x8_, x3_, 201);
    x_UNPCKLPS(&x5_, x2_);
    x_SUBPS(&x5_, x14_);
    x_SHUFPS(&x4_, x4_, 255);
    x_SHUFPS(&x1_, x3_, 210);
    ST32((R(5)+0x1b0ull), 0xbf000000ull);
    x_SHUFPS(&x15_, x15_, 0);
    ST32((R(5)+0x1a0ull), 0x40000000ull);
    x_MULPS(&x0_, x5_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x8_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x1b0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x8_, x1_);
    x_MULPS(&x8_, x4_);
    x_MULPS(&x4_, x4_);
    x_ADDPS(&x4_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x4_, x5_);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x8_, x4_);
    x_ADDPS(&x8_, x0_);
    x0_ = XLD((R(5)+0x1a0ull), 4);
    x1_ = x10_;
    R(3) = LD64((R(5)+0x1a8ull));
    x5_ = x11_;
    x_ANDPS(&x5_, XLDS(0x1d3bae0ull, 16));
    x13_ = x12_;
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x8_, x0_);
    x0_ = x10_;
    ST64((R(5)+0x60ull), 0x0ull);
    x2_ = XLD((R(3)+0x4ull), 4);
    x4_ = XLD((R(3)), 4);
    x_SHUFPS(&x0_, x10_, 85);
    XST((R(5)+0xffffffffffffffc4ull), x0_, 4);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 255);
    XST((R(5)+0xffffffffffffffccull), x0_, 4);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 0);
    x_SHUFPS(&x1_, x10_, 170);
    XST((R(5)+0xffffffffffffffc8ull), x1_, 4);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 85);
    x_MINPS(&x0_, x1_);
    ST32((R(5)+0x68ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffdcull), 0x3ull);
    ST8((R(5)+0xffffffffffffffe0ull), 0x0ull);
    ST32((R(5)+0x6cull), 0x4ull);
    x_MULPS(&x13_, x12_);
    ST8((R(5)+0x70ull), 0x1ull);
    XST((R(5)+0xfffffffffffffff0ull), x7_, 16);
    x_SHUFPS(&x7_, x7_, 170);
    x_MINPS(&x0_, x7_);
    ST32((R(5)+0x1a0ull), 0x40000000ull);
    XST((R(5)+0xffffffffffffffc0ull), x10_, 4);
    XST((R(5)+0x1b0ull), x0_, 4);
    x1_ = XLD((R(5)+0x1b0ull), 4);
    x0_ = x1_;
    ST32((R(5)+0x1b0ull), 0xbf000000ull);
    x_MULSS(&x0_, XLDS(0x1f6d9ecull, 4));
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    XST((R(5)+0xffffffffffffffd0ull), x0_, 4);
    x0_ = XLD((R(5)+0x180ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xa0ull), x0_, 16);
    XST((R(5)+0x60ull), x0_, 4);
    XST((R(5)+0x64ull), x0_, 4);
    XST((R(5)+0x68ull), x0_, 4);
    x0_ = XLD((R(3)+0x8ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = x5_;
    XST((R(5)+0xffffffffffffffd4ull), x1_, 4);
    XST((R(5)+0xffffffffffffffd8ull), x1_, 4);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x5_;
    x_UNPCKLPS(&x4_, x2_);
    x2_ = x5_;
    x_MULPS(&x4_, x15_);
    x_SHUFPS(&x2_, x5_, 201);
    x_SHUFPS(&x1_, x5_, 210);
    XST((R(5)+0x50ull), x8_, 16);
    x_MULPS(&x0_, x4_);
    XST((R(5)+0x80ull), x8_, 16);
    XST((R(5)+0x90ull), x8_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x1b0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x13_, x0_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x13_, x4_);
    x_MULPS(&x2_, x12_);
    x_SUBPS(&x13_, x2_);
    R(0) = LD64((R(5)+0x1c0ull));
    R(6) = 0x1d3aeb0ull;
    x_SUBPS(&x8_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_ADDSS(&x9_, XLD((R(5)+0x1c8ull), 4));
    x0_ = x3_;
    STS64((R(4)+0x70ull), R(6));
    R(7) = (uint32_t)(LD16((R(0))));
    R(14) = 0x1d3ba48ull;
    x_SHUFPS(&x0_, x3_, 177);
    R(0) = (R(5)+0x50ull);
    STS64((R(4)+0x78ull), R(0));
    x_ADDPS(&x0_, x3_);
    XSTS((R(4)+0x48ull), x9_, 4);
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x68ull), R(0));
    R(9) = (R(5)+0xffffffffffffffb0ull);
    R(0) = (R(5)+0xb0ull);
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(7) = (R(7) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    STS64((R(4)+0x40ull), R(0));
    R(8) = (R(5)+0xffffffffffffffa0ull);
    x_MULPS(&x0_, x5_);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x38ull), R(0));
    R(2) = (R(4)+0x60ull);
    R(0) = (R(4)+0x50ull);
    XST((R(5)+0xffffffffffffffa0ull), x8_, 16);
    STS64((R(4)+0x30ull), R(0));
    R(1) = (R(4)+0x70ull);
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x60ull), R(14));
    x_ADDPS(&x13_, x0_);
    STS64((R(4)+0x28ull), R(0));
    x0_ = XLD((R(5)+0x1a0ull), 4);
    R(0) = (R(5)+0xffffffffffffff80ull);
    x_SHUFPS(&x0_, x0_, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    }
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x13_, x0_);
    XST((R(5)+0xffffffffffffff90ull), x13_, 16);
    R(4) -= 8; STS64(R(4), 0x1a99105ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a9da60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9957d; }
    goto L_1a9910d;
L_1a9910d:
    x7_ = XLDS((R(4)+0x50ull), 16);
    rt_ucomi(&F, x7_.f[0], (x10_).f[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a992cc; }
    goto L_1a99124;
L_1a99124:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a992cc; }
    goto L_1a9912d;
L_1a9912d:
    R(1) = LDS64((R(4)+0x68ull));
    R(9) = (R(4)+0x50ull);
    R(0) = LDS64((R(4)+0x78ull));
    R(8) = (R(5)+0xffffffffffffffa0ull);
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    ST64((R(5)+0xffffffffffffff88ull), R(1));
    x0_ = XLD((R(1)+0x10ull), 4);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x1_ = XLD((R(0)+0x10ull), 4);
    R(0) = (R(5));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x1b0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x1a0ull);
    XST((R(5)+0x1b0ull), x1_, 4);
    x2_ = XLD((R(5)+0x1b0ull), 4);
    XST((R(5)+0x1c8ull), x0_, 4);
    x0_ = XLDS(0x1f6df80ull, 4);
    XST((R(5)+0x1a0ull), x0_, 4);
    x0_ = XLD((R(5)+0x1c8ull), 4);
    x1_ = XLD((R(5)+0x1a0ull), 4);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x1a8ull);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    STS64((R(4)+0x28ull), R(0));
    ST8((R(5)+0x1b0ull), 0x0ull);
    XST((R(5)+0x20ull), x10_, 16);
    XST((R(5)+0x10ull), x10_, 16);
    x_MULPS(&x2_, x1_);
    ST64((R(5)+0xffffffffffffff90ull), R(6));
    XST((R(5)), x10_, 16);
    XST((R(5)+0x40ull), x10_, 16);
    ST64((R(5)+0xffffffffffffff80ull), R(14));
    XSTS((R(4)+0x50ull), x2_, 16);
    STS8((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1a99203ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a9ab20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a992b7; }
    goto L_1a9920c;
L_1a9920c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a992b7; }
    goto L_1a99215;
L_1a99215:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(5));
    STS64((R(4)+0x38ull), R(0));
    R(9) = (R(5)+0x1a0ull);
    R(0) = (R(4)+0x50ull);
    XST((R(5)+0x1c8ull), x0_, 4);
    x1_ = XLD((R(5)+0x1c8ull), 4);
    R(8) = (R(5)+0x1a8ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(4)+0x60ull);
    R(0) = (uint32_t)(LD8((R(5)+0x1b0ull)));
    R(1) = (R(4)+0x70ull);
    x_SHUFPS(&x1_, x1_, 0);
    STS8((R(4)+0x28ull), 0x0ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x50ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1a99276ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2fb90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffbull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a992b7; }
    goto L_1a9927e;
L_1a9927e:
    x5_ = x10_;
    x2_ = x10_;
    x_SUBPS(&x5_, x13_);
    x7_ = x10_;
    x6_ = x10_;
    x_MINPS(&x7_, x2_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x5_, x0_);
    goto L_1a992d7;
L_1a992b7:
    x2_ = XLD((R(5)+0x40ull), 16);
    x7_ = x10_;
    x6_ = XLD((R(5)), 16);
    x5_ = XLD((R(5)+0x20ull), 16);
    x_MINPS(&x7_, x2_);
    goto L_1a992d7;
L_1a992cc:
    x6_ = XLD((R(5)+0xb0ull), 16);
    x5_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    goto L_1a992d7;
L_1a992d7:
    R(2) = LD64((R(5)+0x1b8ull));
    R(0) = (uint32_t)(0x2ull);
    rt_ucomi(&F, x10_.f[0], (x7_).f[0]);
    ST16((R(2)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a99405; }
    goto L_1a992f6;
L_1a992f6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a993c9; }
    goto L_1a992ff;
L_1a992ff:
    { uint64_t a_ = LD16((R(2)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(2)+0x18ull), r_);
    }
    x1_ = x5_;
    x_ANDPS(&x11_, XLDS(0x1d3bae0ull, 16));
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 210);
    x0_ = x11_;
    x_MULPS(&x0_, x6_);
    ST32((R(5)+0x1b0ull), 0xbf000000ull);
    x_SHUFPS(&x1_, x5_, 201);
    ST32((R(5)+0x1c8ull), 0x40000000ull);
    ST32((R(5)+0x1a8ull), 0x40000000ull);
    x4_ = x0_;
    ST32((R(5)+0x1a0ull), 0xbf000000ull);
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x11_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 201);
    x_MULPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1b0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x1_);
    x1_ = x12_;
    x_MULPS(&x1_, x12_);
    x_MULPS(&x2_, x12_);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1c8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x_SUBPS(&x10_, x2_);
    goto L_1a994ce;
L_1a993c9:
    x1_ = XLDS(0x1f70010ull, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    ST32((R(2)+0x34ull), 0x0ull);
    x3_ = XLD((R(3)), 4);
    x2_ = XLD((R(3)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(3)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(2)+0x28ull), x3_, 4);
    XST((R(2)+0x2cull), x2_, 4);
    XST((R(2)+0x30ull), x0_, 4);
    goto L_1a9957f;
L_1a99405:
    { uint64_t a_ = LD16((R(2)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(2)+0x18ull), r_);
    }
    x0_ = x6_;
    x_ANDPS(&x11_, XLDS(0x1d3bae0ull, 16));
    x_MULPS(&x0_, x11_);
    x3_ = x11_;
    ST32((R(5)+0x1b0ull), 0xbf000000ull);
    x_SHUFPS(&x3_, x11_, 201);
    x1_ = x11_;
    x_SHUFPS(&x1_, x11_, 210);
    ST32((R(5)+0x1c8ull), 0x40000000ull);
    x4_ = x0_;
    ST32((R(5)+0x1a8ull), 0x40000000ull);
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    ST32((R(5)+0x1a0ull), 0xbf000000ull);
    x0_ = x5_;
    x_MULPS(&x7_, x15_);
    x_MULPS(&x0_, x11_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x3_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x1b0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x3_, x1_);
    x1_ = x12_;
    x_MULPS(&x1_, x12_);
    x_MULPS(&x3_, x12_);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x1c8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x3_, x0_);
    x_SUBPS(&x10_, x3_);
    goto L_1a994ce;
L_1a994ce:
    x0_ = x10_;
    x2_ = x11_;
    x_SHUFPS(&x0_, x10_, 85);
    x1_ = x11_;
    XST((R(2)+0x2cull), x0_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_SHUFPS(&x2_, x11_, 201);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    XST((R(2)+0x28ull), x10_, 4);
    x_SHUFPS(&x1_, x11_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x10_, x10_, 170);
    x_SUBPS(&x2_, x1_);
    XST((R(2)+0x30ull), x10_, 4);
    x_MULPS(&x2_, x12_);
    x_MULPS(&x12_, x12_);
    x_ADDPS(&x12_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x_MULPS(&x12_, x6_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x2_, x12_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1a8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x2_, x14_);
    XST((R(2)+0x1cull), x2_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    XST((R(2)+0x20ull), x0_, 4);
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(2)+0x24ull), x2_, 4);
    XST((R(2)+0x34ull), x7_, 4);
    goto L_1a9957f;
L_1a9957d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a9957f;
L_1a9957f:
    R(11) = (R(4)+0x260ull);
    R(3) = LD64((R(11)+0x28ull));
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
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a995d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a995d0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe78ull);
    { uint64_t a_ = R(4), b_ = 0x270ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(9)), 16);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_XORPS(&x1_, x1_);
    x5_ = XLDS(0x1f6e9e0ull, 16);
    x4_ = XLD((R(9)+0x10ull), 4);
    XST((R(5)+0x190ull), x0_, 4);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = XLD((R(2)), 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = XLD((R(2)+0x10ull), 4);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x13_ = XLDS(0x1d3bae0ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x14_ = XLD((R(1)+0x4ull), 4);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x_XORPS(&x15_, x15_);
    R(0) = LD64((R(5)+0x1b0ull));
    x9_ = x15_;
    x_SUBPS(&x9_, x3_);
    XSTS((R(4)+0x50ull), x3_, 16);
    XST((R(5)+0x198ull), x14_, 4);
    XSTS((R(4)+0x70ull), x15_, 16);
    x0_ = XLD((R(0)+0x38ull), 4);
    x12_ = XLD((R(0)+0x30ull), 4);
    x2_ = XLD((R(0)+0x34ull), 4);
    x_ANDPS(&x9_, x5_);
    x_UNPCKLPS(&x12_, x0_);
    x0_ = XLD((R(5)+0x1c0ull), 4);
    XST((R(5)+0x1c0ull), x0_, 4);
    x0_ = XLD((R(5)+0x1c0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLD((R(2)+0x18ull), 4);
    x_UNPCKLPS(&x11_, x0_);
    x0_ = XLD((R(9)+0x18ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = x5_;
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x12_, x2_);
    x2_ = XLD((R(2)+0x14ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x11_, x2_);
    x2_ = XLD((R(9)+0x14ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 255);
    x3_ = x8_;
    x_ANDNPS(&x0_, x1_);
    x_UNPCKLPS(&x4_, x2_);
    x_ORPS(&x9_, x0_);
    XST((R(5)+0xffffffffffffffb0ull), x4_, 16);
    x_SUBPS(&x11_, x4_);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    x_ANDPS(&x3_, x13_);
    ST32((R(5)+0x1b0ull), 0x40000000ull);
    x7_ = x9_;
    ST32((R(5)+0x1c0ull), 0xbf000000ull);
    x_ANDPS(&x7_, x13_);
    x_SHUFPS(&x9_, x9_, 255);
    x10_ = x7_;
    x_SHUFPS(&x8_, x8_, 255);
    x0_ = x11_;
    x_SHUFPS(&x10_, x7_, 201);
    x_MULPS(&x0_, x7_);
    x1_ = x7_;
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 78);
    x_ADDPS(&x6_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x7_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x10_, x0_);
    x2_ = x8_;
    x_SHUFPS(&x1_, x7_, 210);
    x_MULPS(&x8_, x9_);
    x0_ = x3_;
    ST32((R(5)+0xffffffffffffffecull), 0x3ull);
    x_SHUFPS(&x0_, x3_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = x9_;
    ST8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x2_, x7_);
    x_SUBPS(&x10_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x15_, 4);
    x1_ = x11_;
    x_SHUFPS(&x1_, x11_, 201);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x_ADDPS(&x10_, x2_);
    x_SUBPS(&x8_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 201);
    x_ANDPS(&x10_, x5_);
    x_ANDNPS(&x5_, x8_);
    x8_ = x11_;
    x_ORPS(&x10_, x5_);
    x_SHUFPS(&x8_, x11_, 210);
    x_MULPS(&x8_, x0_);
    x2_ = x10_;
    x0_ = XLD((R(5)+0x1c0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x2_, x10_, 255);
    x_SUBPS(&x8_, x1_);
    x1_ = x15_;
    x_MULPS(&x8_, x9_);
    x_MULPS(&x9_, x9_);
    x_ADDPS(&x9_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 177);
    x_ADDPS(&x0_, x6_);
    x6_ = x10_;
    x_ADDPS(&x6_, x10_);
    x_ANDPS(&x10_, x13_);
    x_MULPS(&x9_, x11_);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x2_, x6_);
    x5_ = x6_;
    x_SHUFPS(&x5_, x6_, 0);
    x_ADDPS(&x8_, x9_);
    x4_ = x6_;
    x_MULPS(&x5_, x10_);
    x_ADDPS(&x2_, XLDS(0x1d3bad0ull, 16));
    x_SHUFPS(&x4_, x6_, 85);
    x_ADDPS(&x8_, x0_);
    x_SHUFPS(&x6_, x6_, 170);
    x0_ = XLD((R(5)+0x1b0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x4_, x10_);
    x_MULPS(&x8_, x0_);
    x0_ = x2_;
    x_MULPS(&x6_, x10_);
    x_ANDPS(&x1_, x13_);
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x5_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_SHUFPS(&x2_, x1_, 199);
    x_ADDPS(&x4_, x0_);
    x0_ = x15_;
    x_SHUFPS(&x2_, x2_, 201);
    x_SHUFPS(&x0_, x15_, 85);
    x_ADDPS(&x6_, x2_);
    x1_ = x15_;
    XST((R(5)+0xffffffffffffffd4ull), x0_, 4);
    x_SHUFPS(&x1_, x15_, 170);
    R(3) = LD64((R(5)+0x1b8ull));
    x0_ = x15_;
    x2_ = XLDS(0x1f6e410ull, 16);
    x11_ = XLDS((R(4)+0x60ull), 16);
    x_SHUFPS(&x0_, x15_, 255);
    XST((R(5)+0xffffffffffffffdcull), x0_, 4);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 0);
    XST((R(5)+0xffffffffffffffd8ull), x1_, 4);
    x1_ = x12_;
    x_SHUFPS(&x1_, x12_, 85);
    x_MINPS(&x0_, x1_);
    ST64((R(5)+0x70ull), 0x0ull);
    ST32((R(5)+0x78ull), 0x0ull);
    ST32((R(5)+0x7cull), 0x4ull);
    ST8((R(5)+0x80ull), 0x1ull);
    XST((R(5)), x12_, 16);
    x_SHUFPS(&x12_, x12_, 170);
    x_MINPS(&x0_, x12_);
    ST32((R(5)+0x1b0ull), 0x40000000ull);
    XST((R(5)+0x60ull), x8_, 16);
    XST((R(5)+0x1c0ull), x0_, 4);
    x1_ = XLD((R(5)+0x1c0ull), 4);
    x0_ = x1_;
    ST32((R(5)+0x1c0ull), 0xbf000000ull);
    x_MULSS(&x0_, XLDS(0x1f6d9ecull, 4));
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    XST((R(5)+0xffffffffffffffe0ull), x0_, 4);
    x0_ = XLD((R(5)+0x190ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0xffffffffffffffe4ull), x1_, 4);
    XST((R(5)+0xffffffffffffffe8ull), x1_, 4);
    x1_ = x8_;
    x3_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x3_, x2_, 85);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x3_, x4_);
    x4_ = XLD((R(3)), 4);
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, x6_);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x3_, x0_);
    x0_ = x8_;
    x5_ = x6_;
    x_ANDPS(&x5_, x13_);
    x_ADDPS(&x3_, x2_);
    x2_ = XLD((R(5)+0x198ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    XST((R(5)+0xb0ull), x2_, 16);
    XST((R(5)+0x70ull), x2_, 4);
    XST((R(5)+0x74ull), x2_, 4);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x78ull), x2_, 4);
    x2_ = XLD((R(3)+0x4ull), 4);
    x_SUBPS(&x1_, x3_);
    XST((R(5)+0x90ull), x0_, 16);
    x0_ = XLD((R(3)+0x8ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = x5_;
    XST((R(5)+0xa0ull), x1_, 16);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x5_;
    x_UNPCKLPS(&x4_, x2_);
    x2_ = x5_;
    x_MULPS(&x4_, x11_);
    x_SHUFPS(&x2_, x5_, 201);
    x_SHUFPS(&x1_, x5_, 210);
    x_MULPS(&x0_, x4_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x1_, x0_);
    x7_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_SUBPS(&x2_, x1_);
    x0_ = XLD((R(5)+0x1c0ull), 4);
    R(6) = 0x1d3aeb0ull;
    R(0) = LD64((R(5)+0x1d0ull));
    R(14) = 0x1d3ba48ull;
    x_SUBPS(&x8_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_ADDSS(&x14_, XLD((R(5)+0x1d8ull), 4));
    x_SHUFPS(&x0_, x0_, 0);
    R(9) = (R(5)+0xffffffffffffffc0ull);
    R(7) = (uint32_t)(LD16((R(0))));
    R(8) = (R(5)+0xffffffffffffffa0ull);
    x_MULPS(&x2_, x7_);
    R(0) = (R(5)+0x60ull);
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    XSTS((R(4)+0x48ull), x14_, 4);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(0) = (R(5)+0xc0ull);
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(7) = (R(7) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    STS64((R(4)+0x40ull), R(0));
    x10_ = x7_;
    x_MULPS(&x10_, x7_);
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x38ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (R(4)+0x50ull);
    XST((R(5)+0xffffffffffffffa0ull), x8_, 16);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    x_ADDPS(&x10_, x0_);
    ST64((R(5)+0xffffffffffffff90ull), R(6));
    x0_ = x3_;
    ST64((R(5)+0xffffffffffffff80ull), R(14));
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x10_, x4_);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x10_, x2_);
    x_ADDPS(&x10_, x0_);
    x0_ = XLD((R(5)+0x1b0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x10_, x0_);
    XSTS((R(4)+0x60ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x1a99b22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a9da60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9a032; }
    goto L_1a99b2a;
L_1a99b2a:
    x9_ = XLDS((R(4)+0x50ull), 16);
    rt_ucomi(&F, x9_.f[0], (x15_).f[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a99cef; }
    goto L_1a99b42;
L_1a99b42:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a99cef; }
    goto L_1a99b4b;
L_1a99b4b:
    R(1) = LD64((R(5)+0xffffffffffffff88ull));
    R(9) = (R(4)+0x70ull);
    R(0) = LD64((R(5)+0xffffffffffffff98ull));
    R(8) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x68ull), R(0));
    R(2) = (R(4)+0x50ull);
    STS64((R(4)+0x58ull), R(1));
    x0_ = XLD((R(1)+0x10ull), 4);
    R(1) = (R(4)+0x60ull);
    x1_ = XLD((R(0)+0x10ull), 4);
    R(0) = (R(5)+0x10ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x1c0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x1b0ull);
    XST((R(5)+0x1c0ull), x1_, 4);
    x2_ = XLD((R(5)+0x1c0ull), 4);
    XST((R(5)+0x1d8ull), x0_, 4);
    x0_ = XLDS(0x1f6df80ull, 4);
    XST((R(5)+0x1b0ull), x0_, 4);
    x0_ = XLD((R(5)+0x1d8ull), 4);
    x1_ = XLD((R(5)+0x1b0ull), 4);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x1b8ull);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    STS64((R(4)+0x28ull), R(0));
    ST8((R(5)+0x1c0ull), 0x0ull);
    XST((R(5)+0x30ull), x15_, 16);
    XST((R(5)+0x20ull), x15_, 16);
    x_MULPS(&x2_, x1_);
    STS64((R(4)+0x60ull), R(6));
    XST((R(5)+0x10ull), x15_, 16);
    XST((R(5)+0x50ull), x15_, 16);
    STS64((R(4)+0x50ull), R(14));
    XSTS((R(4)+0x70ull), x2_, 16);
    STS8((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1a99c25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a9ab20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a99cd8; }
    goto L_1a99c2e;
L_1a99c2e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a99cd8; }
    goto L_1a99c37;
L_1a99c37:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(5)+0x10ull);
    STS64((R(4)+0x38ull), R(0));
    R(9) = (R(5)+0x1b0ull);
    R(0) = (R(4)+0x70ull);
    XST((R(5)+0x1d8ull), x0_, 4);
    x1_ = XLD((R(5)+0x1d8ull), 4);
    R(8) = (R(5)+0x1b8ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(0) = (uint32_t)(LD8((R(5)+0x1c0ull)));
    R(1) = (R(5)+0xffffffffffffff90ull);
    x_SHUFPS(&x1_, x1_, 0);
    STS8((R(4)+0x28ull), 0x0ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x70ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1a99c96ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2fb90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffbull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a99cd8; }
    goto L_1a99c9e;
L_1a99c9e:
    x5_ = x15_;
    x2_ = x15_;
    x_SUBPS(&x5_, x10_);
    x9_ = x15_;
    x8_ = x15_;
    x_MINPS(&x9_, x2_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x5_, x0_);
    goto L_1a99cfb;
L_1a99cd8:
    x2_ = XLD((R(5)+0x50ull), 16);
    x9_ = x15_;
    x8_ = XLD((R(5)+0x10ull), 16);
    x5_ = XLD((R(5)+0x30ull), 16);
    x_MINPS(&x9_, x2_);
    goto L_1a99cfb;
L_1a99cef:
    x8_ = XLD((R(5)+0xc0ull), 16);
    x5_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    goto L_1a99cfb;
L_1a99cfb:
    R(2) = LD64((R(5)+0x1c8ull));
    R(0) = (uint32_t)(0x2ull);
    rt_ucomi(&F, x15_.f[0], (x9_).f[0]);
    ST16((R(2)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a99ec8; }
    goto L_1a99d1a;
L_1a99d1a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a99e8c; }
    goto L_1a99d23;
L_1a99d23:
    { uint64_t a_ = LD16((R(2)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(2)+0x18ull), r_);
    }
    x1_ = x5_;
    x_ANDPS(&x6_, XLDS(0x1d3bae0ull, 16));
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 210);
    x0_ = x6_;
    x_MULPS(&x0_, x8_);
    ST32((R(5)+0x1c0ull), 0xbf000000ull);
    x_SHUFPS(&x1_, x5_, 201);
    ST32((R(5)+0x1d8ull), 0x40000000ull);
    ST32((R(5)+0x1b0ull), 0xbf000000ull);
    x4_ = x0_;
    ST32((R(5)+0x1b8ull), 0x40000000ull);
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x6_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x_MULPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1c0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x1_);
    x1_ = x7_;
    x_MULPS(&x1_, x7_);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x2_, x1_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 210);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1d8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x_SUBPS(&x15_, x2_);
    x2_ = x6_;
    x_SHUFPS(&x2_, x6_, 201);
    x0_ = x15_;
    XST((R(2)+0x28ull), x15_, 4);
    x_SHUFPS(&x0_, x15_, 85);
    XST((R(2)+0x2cull), x0_, 4);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x1b0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x15_, x15_, 170);
    x_SUBPS(&x2_, x1_);
    XST((R(2)+0x30ull), x15_, 4);
    x_MULPS(&x2_, x7_);
    x_MULPS(&x7_, x7_);
    x_ADDPS(&x7_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x_MULPS(&x7_, x8_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x2_, x7_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1b8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x2_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x0_ = x2_;
    XST((R(2)+0x1cull), x2_, 4);
    x_SHUFPS(&x0_, x2_, 85);
    XST((R(2)+0x20ull), x0_, 4);
    x_SHUFPS(&x2_, x2_, 170);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(2)+0x24ull), x2_, 4);
    XST((R(2)+0x34ull), x9_, 4);
    goto L_1a9a034;
L_1a99e8c:
    x1_ = XLDS(0x1f70010ull, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    ST32((R(2)+0x34ull), 0x0ull);
    x3_ = XLD((R(3)), 4);
    x2_ = XLD((R(3)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(3)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(2)+0x28ull), x3_, 4);
    XST((R(2)+0x2cull), x2_, 4);
    XST((R(2)+0x30ull), x0_, 4);
    goto L_1a9a034;
L_1a99ec8:
    { uint64_t a_ = LD16((R(2)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(2)+0x18ull), r_);
    }
    x0_ = x8_;
    x_ANDPS(&x6_, XLDS(0x1d3bae0ull, 16));
    x_MULPS(&x0_, x6_);
    x3_ = x6_;
    ST32((R(5)+0x1c0ull), 0xbf000000ull);
    x_SHUFPS(&x3_, x6_, 201);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 210);
    ST32((R(5)+0x1d8ull), 0x40000000ull);
    x4_ = x0_;
    ST32((R(5)+0x1b0ull), 0xbf000000ull);
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    ST32((R(5)+0x1b8ull), 0x40000000ull);
    x0_ = x5_;
    x_MULPS(&x0_, x6_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x3_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x1c0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x3_, x1_);
    x1_ = x7_;
    x_MULPS(&x1_, x7_);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = x6_;
    x_SHUFPS(&x2_, x6_, 201);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x3_, x1_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 210);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x1d8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x3_, x0_);
    x_SUBPS(&x15_, x3_);
    x0_ = x15_;
    XST((R(2)+0x28ull), x15_, 4);
    x_SHUFPS(&x0_, x15_, 85);
    XST((R(2)+0x2cull), x0_, 4);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x1b0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x15_, x15_, 170);
    x_SUBPS(&x2_, x1_);
    XST((R(2)+0x30ull), x15_, 4);
    x_MULPS(&x2_, x7_);
    x_MULPS(&x7_, x7_);
    x_ADDPS(&x7_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x_MULPS(&x7_, x8_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x2_, x7_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1b8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x2_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x0_ = x2_;
    XST((R(2)+0x1cull), x2_, 4);
    x_SHUFPS(&x0_, x2_, 85);
    XST((R(2)+0x20ull), x0_, 4);
    x_MULPS(&x9_, x11_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(2)+0x24ull), x2_, 4);
    XST((R(2)+0x34ull), x9_, 4);
    goto L_1a9a034;
L_1a9a032:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a9a034;
L_1a9a034:
    R(11) = (R(4)+0x270ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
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
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a9a090(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a9a090:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffdc8ull);
    { uint64_t a_ = R(4), b_ = 0x330ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(9)), 16);
    x0_ = XLD((R(1)+0xcull), 4);
    x_XORPS(&x1_, x1_);
    x5_ = XLDS(0x1f6e9e0ull, 16);
    x2_ = XLD((R(1)+0x8ull), 4);
    x4_ = XLD((R(9)+0x10ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(2)), 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(2)+0x10ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x13_ = XLDS(0x1d3bae0ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x14_ = XLD((R(1)+0x4ull), 4);
    x_UNPCKLPS(&x14_, x0_);
    x_UNPCKLPS(&x14_, x2_);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    R(0) = LD64((R(5)+0x260ull));
    XSTS((R(4)+0x70ull), x9_, 16);
    x_SUBPS(&x9_, x3_);
    XSTS((R(4)+0x50ull), x3_, 16);
    ST32((R(5)+0x260ull), 0x40000000ull);
    x0_ = XLD((R(0)+0x38ull), 4);
    x15_ = XLD((R(0)+0x30ull), 4);
    x2_ = XLD((R(0)+0x34ull), 4);
    x_ANDPS(&x9_, x5_);
    x_UNPCKLPS(&x15_, x0_);
    x0_ = XLD((R(5)+0x270ull), 4);
    XST((R(5)+0x270ull), x0_, 4);
    x0_ = XLD((R(5)+0x270ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLD((R(2)+0x18ull), 4);
    x_UNPCKLPS(&x11_, x0_);
    x0_ = XLD((R(9)+0x18ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = x5_;
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x15_, x2_);
    x2_ = XLD((R(2)+0x14ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x11_, x2_);
    x2_ = XLD((R(9)+0x14ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x3_;
    x_UNPCKLPS(&x4_, x2_);
    x_SHUFPS(&x1_, x3_, 255);
    x_SUBPS(&x11_, x4_);
    x_ANDNPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x4_, 16);
    x_ORPS(&x9_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x7_ = x9_;
    ST32((R(5)+0x270ull), 0xbf000000ull);
    x_ANDPS(&x7_, x13_);
    x_SHUFPS(&x9_, x9_, 255);
    x3_ = x8_;
    x0_ = x7_;
    x_MULPS(&x0_, x11_);
    x_ANDPS(&x3_, x13_);
    x10_ = x7_;
    x_SHUFPS(&x8_, x8_, 255);
    x_SHUFPS(&x10_, x7_, 201);
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 78);
    x_ADDPS(&x6_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x7_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x10_, x0_);
    x2_ = x8_;
    ST32((R(5)+0x1cull), 0x3ull);
    x_MULPS(&x8_, x9_);
    x1_ = x7_;
    ST8((R(5)+0x20ull), 0x0ull);
    x_SHUFPS(&x1_, x7_, 210);
    x12_ = x7_;
    x_MULPS(&x2_, x7_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x12_, x7_, 201);
    x_SUBPS(&x10_, x1_);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 210);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x_ADDPS(&x10_, x2_);
    x_SUBPS(&x8_, x0_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 210);
    x_MULPS(&x12_, x0_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 201);
    x_ANDPS(&x10_, x5_);
    x_MULPS(&x1_, x0_);
    x_ANDNPS(&x5_, x8_);
    x0_ = XLD((R(5)+0x270ull), 4);
    x_ORPS(&x10_, x5_);
    x_SHUFPS(&x0_, x0_, 0);
    x2_ = x10_;
    x_SHUFPS(&x2_, x10_, 255);
    x_SUBPS(&x12_, x1_);
    x_MULPS(&x12_, x9_);
    x_MULPS(&x9_, x9_);
    x_ADDPS(&x9_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 177);
    x_ADDPS(&x0_, x6_);
    x_MULPS(&x9_, x11_);
    x_XORPS(&x11_, x11_);
    x_MULPS(&x0_, x7_);
    x1_ = x11_;
    x_ADDPS(&x12_, x9_);
    x9_ = x10_;
    x_ADDPS(&x9_, x10_);
    x_ANDPS(&x10_, x13_);
    x_ADDPS(&x12_, x0_);
    x0_ = XLD((R(5)+0x260ull), 4);
    x_MULPS(&x2_, x9_);
    x8_ = x9_;
    x_SHUFPS(&x0_, x0_, 0);
    x7_ = x9_;
    x_SHUFPS(&x8_, x9_, 0);
    x_MULPS(&x12_, x0_);
    x_ADDPS(&x2_, XLDS(0x1d3bad0ull, 16));
    x_SHUFPS(&x7_, x9_, 85);
    x_SHUFPS(&x9_, x9_, 170);
    x_MULPS(&x8_, x10_);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x7_, x10_);
    x0_ = x2_;
    x_MULPS(&x9_, x10_);
    XST((R(5)+0x120ull), x12_, 16);
    x_ANDPS(&x1_, x13_);
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x8_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x2_, x1_, 199);
    x_SHUFPS(&x0_, x0_, 210);
    x_SHUFPS(&x2_, x2_, 201);
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x9_, x2_);
    XST((R(5)+0xf0ull), x8_, 16);
    XST((R(5)+0x100ull), x7_, 16);
    XST((R(5)+0x110ull), x9_, 16);
    R(3) = LD64((R(5)+0x268ull));
    x0_ = x14_;
    x10_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x1_ = x14_;
    x_SHUFPS(&x0_, x14_, 85);
    x4_ = x11_;
    x_SHUFPS(&x1_, x14_, 0);
    x6_ = x11_;
    x2_ = XLD((R(3)+0x4ull), 4);
    x5_ = x11_;
    x_MINPS(&x1_, x0_);
    ST32((R(5)+0x5cull), 0x3ull);
    ST8((R(5)+0x60ull), 0x0ull);
    ST32((R(5)+0x260ull), 0x40000000ull);
    x_SHUFPS(&x4_, x11_, 255);
    XST((R(5)+0xcull), x4_, 4);
    XST((R(5)+0x4cull), x4_, 4);
    x4_ = XLD((R(3)), 4);
    x_SHUFPS(&x5_, x11_, 170);
    XST((R(5)+0x30ull), x14_, 16);
    x_SHUFPS(&x14_, x14_, 170);
    x_MINPS(&x1_, x14_);
    x14_ = XLDS((R(4)+0x60ull), 16);
    XST((R(5)+0x270ull), x1_, 4);
    x1_ = XLD((R(5)+0x270ull), 4);
    x0_ = x1_;
    x_SHUFPS(&x6_, x11_, 85);
    x_MULSS(&x0_, XLDS(0x1f6d9ecull, 4));
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    XST((R(5)+0x10ull), x0_, 4);
    x0_ = x15_;
    x_SHUFPS(&x0_, x15_, 85);
    XST((R(5)+0x14ull), x1_, 4);
    XST((R(5)+0x18ull), x1_, 4);
    x1_ = x15_;
    x_SHUFPS(&x1_, x15_, 0);
    x_MINPS(&x1_, x0_);
    XST((R(5)+0x8ull), x5_, 4);
    XST((R(5)+0x48ull), x5_, 4);
    XST((R(5)+0x70ull), x15_, 16);
    x_SHUFPS(&x15_, x15_, 170);
    x_MINPS(&x1_, x15_);
    XST((R(5)+0x4ull), x6_, 4);
    XST((R(5)+0x270ull), x1_, 4);
    x1_ = XLD((R(5)+0x270ull), 4);
    x0_ = x1_;
    XST((R(5)+0x44ull), x6_, 4);
    x_MULSS(&x0_, XLDS(0x1f6d9ecull, 4));
    ST32((R(5)+0x270ull), 0xbf000000ull);
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    x6_ = XLDS((R(4)+0x50ull), 16);
    XST((R(5)+0x50ull), x0_, 4);
    x5_ = x6_;
    x0_ = XLD((R(3)+0x8ull), 4);
    x_ANDPS(&x5_, x13_);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = x5_;
    XST((R(5)+0x54ull), x1_, 4);
    XST((R(5)+0x58ull), x1_, 4);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x5_;
    x_UNPCKLPS(&x4_, x2_);
    x2_ = x5_;
    x_MULPS(&x4_, x14_);
    x_SHUFPS(&x2_, x5_, 201);
    x_SHUFPS(&x1_, x5_, 210);
    XST((R(5)), x11_, 4);
    x_MULPS(&x0_, x4_);
    XST((R(5)+0x40ull), x11_, 4);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x10_);
    x0_ = XLD((R(5)+0x270ull), 4);
    R(6) = 0x1d3af10ull;
    R(0) = LD64((R(5)+0x280ull));
    R(14) = 0x1d3ba48ull;
    x_SHUFPS(&x0_, x0_, 0);
    R(9) = (R(5)+0xffffffffffffffa0ull);
    x1_ = x9_;
    ST64((R(5)+0x80ull), R(6));
    x_UNPCKLPS(&x1_, x11_);
    R(8) = (R(5)+0x120ull);
    R(7) = (uint32_t)(LD16((R(0))));
    R(2) = (R(4)+0x50ull);
    R(0) = (R(5));
    x_UNPCKHPS(&x9_, x11_);
    ST64((R(5)+0x88ull), R(0));
    R(1) = (R(5)+0x80ull);
    x13_ = x10_;
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(7) = (R(7) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    x_MULPS(&x13_, x10_);
    R(0) = (R(5)+0xf0ull);
    ST64((R(5)+0x90ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (R(5)+0x40ull);
    XST((R(5)+0xd0ull), x12_, 16);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xe0ull);
    STS64((R(4)+0x50ull), R(14));
    x_ADDPS(&x13_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x13_, x4_);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x13_, x2_);
    x2_ = x8_;
    x_UNPCKLPS(&x2_, x7_);
    x_UNPCKHPS(&x8_, x7_);
    x8_.q[1] = x9_.q[0];
    XST((R(5)+0xc0ull), x8_, 16);
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(5)+0x260ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x13_, x0_);
    x0_ = x2_;
    x0_.q[1] = x1_.q[0];
    XST((R(5)+0xa0ull), x0_, 16);
    x0_ = XLD((R(5)+0x288ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    x1_.q[0] = x2_.q[1];
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xffffffffffffff80ull), x13_, 16);
    XST((R(5)+0xb0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1a9a63dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a9e790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9aabb; }
    goto L_1a9a645;
L_1a9a645:
    x8_ = XLDS((R(4)+0x60ull), 16);
    rt_ucomi(&F, x8_.f[0], (x11_).f[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9a871; }
    goto L_1a9a65d;
L_1a9a65d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9a871; }
    goto L_1a9a666;
L_1a9a666:
    R(1) = LDS64((R(4)+0x58ull));
    R(9) = (R(4)+0x70ull);
    R(0) = LD64((R(5)+0x88ull));
    R(8) = (R(5)+0x120ull);
    ST64((R(5)+0x138ull), R(0));
    R(2) = (R(4)+0x60ull);
    STS64((R(4)+0x68ull), R(1));
    x0_ = XLD((R(1)+0x10ull), 4);
    R(1) = (R(5)+0x130ull);
    x1_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x90ull));
    XST((R(5)+0x260ull), x0_, 4);
    x0_ = XLDS(0x1f6df80ull, 4);
    XST((R(5)+0x268ull), x0_, 4);
    x0_ = XLD((R(5)+0x260ull), 4);
    XST((R(5)+0xffffffffffffffd0ull), x11_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x11_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x11_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x11_, 16);
    x5_ = XLD((R(0)), 16);
    x4_ = XLD((R(0)+0x20ull), 16);
    x3_ = x5_;
    x_UNPCKLPS(&x3_, XLD((R(0)+0x10ull), 16));
    x_UNPCKHPS(&x5_, XLD((R(0)+0x10ull), 16));
    XST((R(5)+0x270ull), x1_, 4);
    x2_ = XLD((R(5)+0x270ull), 4);
    x1_ = XLD((R(5)+0x268ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x0_);
    ST64((R(5)+0x140ull), R(0));
    x0_ = XLD((R(0)+0x30ull), 16);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x270ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x268ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x280ull);
    XST((R(5)+0x180ull), x0_, 16);
    x0_ = x3_;
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x2_, x1_);
    STS64((R(4)+0x28ull), R(0));
    ST8((R(5)+0x270ull), 0x0ull);
    ST64((R(5)+0x130ull), R(6));
    STS64((R(4)+0x60ull), R(14));
    XSTS((R(4)+0x70ull), x2_, 16);
    x2_ = x4_;
    x_UNPCKLPS(&x2_, x11_);
    x0_.q[1] = x2_.q[0];
    x_UNPCKHPS(&x4_, x11_);
    x2_.q[0] = x3_.q[1];
    x5_.q[1] = x4_.q[0];
    XST((R(5)+0x160ull), x2_, 16);
    XST((R(5)+0x150ull), x0_, 16);
    XST((R(5)+0x170ull), x5_, 16);
    STS8((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1a9a7a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a9c290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9a85b; }
    goto L_1a9a7ad;
L_1a9a7ad:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9a85b; }
    goto L_1a9a7b6;
L_1a9a7b6:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x38ull), R(0));
    R(9) = (R(5)+0x268ull);
    R(0) = (R(4)+0x70ull);
    XST((R(5)+0x260ull), x0_, 4);
    x1_ = XLD((R(5)+0x260ull), 4);
    R(8) = (R(5)+0x280ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = (uint32_t)(LD8((R(5)+0x270ull)));
    R(1) = (R(5)+0x80ull);
    x_SHUFPS(&x1_, x1_, 0);
    STS8((R(4)+0x28ull), 0x0ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x70ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1a9a819ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2fb90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffbull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a9a85b; }
    goto L_1a9a821;
L_1a9a821:
    x5_ = x11_;
    x2_ = x11_;
    x_SUBPS(&x5_, x13_);
    x8_ = x11_;
    x7_ = x11_;
    x_MINPS(&x8_, x2_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x5_, x0_);
    goto L_1a9a87c;
L_1a9a85b:
    x2_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x8_ = x11_;
    x7_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x5_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_MINPS(&x8_, x2_);
    goto L_1a9a87c;
L_1a9a871:
    x7_ = XLD((R(5)+0xe0ull), 16);
    x5_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    goto L_1a9a87c;
L_1a9a87c:
    R(2) = LD64((R(5)+0x278ull));
    R(0) = (uint32_t)(0x2ull);
    rt_ucomi(&F, x11_.f[0], (x8_).f[0]);
    ST16((R(2)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9a92f; }
    goto L_1a9a89b;
L_1a9a89b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9a8f3; }
    goto L_1a9a8a0;
L_1a9a8a0:
    { uint64_t a_ = LD16((R(2)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(2)+0x18ull), r_);
    }
    x1_ = x5_;
    x_ANDPS(&x6_, XLDS(0x1d3bae0ull, 16));
    x3_ = x5_;
    x0_ = x6_;
    x_SHUFPS(&x1_, x5_, 201);
    x_MULPS(&x0_, x7_);
    x_SHUFPS(&x3_, x5_, 210);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x6_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x_MULPS(&x3_, x0_);
    goto L_1a9a981;
L_1a9a8f3:
    x1_ = XLDS(0x1f70010ull, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    ST32((R(2)+0x34ull), 0x0ull);
    x3_ = XLD((R(3)), 4);
    x2_ = XLD((R(3)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(3)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(2)+0x28ull), x3_, 4);
    XST((R(2)+0x2cull), x2_, 4);
    XST((R(2)+0x30ull), x0_, 4);
    goto L_1a9aabd;
L_1a9a92f:
    { uint64_t a_ = LD16((R(2)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(2)+0x18ull), r_);
    }
    x0_ = x7_;
    x_ANDPS(&x6_, XLDS(0x1d3bae0ull, 16));
    x_MULPS(&x0_, x6_);
    x3_ = x6_;
    x_SHUFPS(&x3_, x6_, 201);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 210);
    x_MULPS(&x8_, x14_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x6_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x3_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x1_, x0_);
    goto L_1a9a981;
L_1a9a981:
    x_SUBPS(&x3_, x1_);
    ST32((R(5)+0x270ull), 0xbf000000ull);
    x0_ = XLD((R(5)+0x270ull), 4);
    x1_ = x10_;
    x_SHUFPS(&x0_, x0_, 0);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_MULPS(&x1_, x10_);
    ST32((R(5)+0x260ull), 0x40000000ull);
    x_MULPS(&x3_, x10_);
    ST32((R(5)+0x268ull), 0xbf000000ull);
    ST32((R(5)+0x280ull), 0x40000000ull);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = x6_;
    x_SHUFPS(&x2_, x6_, 201);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x260ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x3_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 210);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x3_, x0_);
    x_SUBPS(&x11_, x3_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 85);
    XST((R(2)+0x2cull), x0_, 4);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x268ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(2)+0x28ull), x11_, 4);
    x_SUBPS(&x2_, x1_);
    x_SHUFPS(&x11_, x11_, 170);
    XST((R(2)+0x30ull), x11_, 4);
    x_MULPS(&x2_, x10_);
    x_MULPS(&x10_, x10_);
    x_ADDPS(&x10_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x_MULPS(&x10_, x7_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x2_, x10_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x280ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x2_, XLD((R(5)+0xffffffffffffff90ull), 16));
    XST((R(2)+0x1cull), x2_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    XST((R(2)+0x20ull), x0_, 4);
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(2)+0x24ull), x2_, 4);
    XST((R(2)+0x34ull), x8_, 4);
    goto L_1a9aabd;
L_1a9aabb:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a9aabd;
L_1a9aabd:
    R(11) = (R(4)+0x330ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(14) = LD64((R(11)+0x28ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a9ab20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a9ab20:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffce8ull);
    { uint64_t a_ = R(4), b_ = 0x3e0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS(0x1f6d9d0ull, 4);
    R(13) = R(1);
    x5_ = XLDS(0x1f70500ull, 16);
    R(15) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    x11_ = x9_;
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    x12_ = x5_;
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(0) = LD64((R(2)+0x8ull));
    x0_ = XLD((R(0)+0x14ull), 4);
    XST((R(5)+0x328ull), x0_, 4);
    R(0) = LD64((R(1)+0x8ull));
    x2_ = XLD((R(5)+0x328ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x0_ = XLD((R(0)+0x14ull), 4);
    XST((R(5)+0x338ull), x0_, 4);
    x6_ = XLD((R(5)+0x338ull), 4);
    XST((R(5)+0x60ull), x1_, 4);
    x0_ = XLD((R(5)+0x60ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    ST32((R(5)+0x68ull), 0x3f800000ull);
    x14_ = XLD((R(5)+0x68ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_MINPS(&x6_, x2_);
    x_SHUFPS(&x14_, x14_, 0);
    x_MULPS(&x6_, x0_);
    x0_ = XLDS(0x1d3b0acull, 4);
    XST((R(5)+0x70ull), x0_, 4);
    R(0) = LD64((R(1)+0x8ull));
    x0_ = XLD((R(5)+0x70ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x14_, x0_);
    XST((R(5)+0x140ull), x6_, 16);
    x0_ = XLD((R(0)+0x10ull), 4);
    XST((R(5)+0x78ull), x0_, 4);
    R(0) = LD64((R(2)+0x8ull));
    x1_ = XLD((R(5)+0x78ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x170ull), x14_, 16);
    x0_ = XLD((R(0)+0x10ull), 4);
    XST((R(5)+0x80ull), x0_, 4);
    R(0) = LD64((R(1)+0x8ull));
    x2_ = XLD((R(5)+0x80ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    R(1) = (uint32_t)(LD8((R(0)+0x20ull)));
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(2)+0x8ull));
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x3_ = x0_;
    R(1) = (uint32_t)(LD8((R(0)+0x20ull)));
    x_ANDPS(&x3_, x1_);
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(5)+0x180ull), x3_, 16);
    ST32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(1));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x0_;
    x0_ = XLD((R(9)), 16);
    x_ANDPS(&x1_, x2_);
    ST32((R(5)+0xffffffffffffffc8ull), 0x7f7fffffull);
    x7_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x15_ = x1_;
    x_ADDPS(&x15_, x3_);
    XST((R(5)+0x190ull), x1_, 16);
    x_SHUFPS(&x7_, x7_, 0);
    x1_ = x9_;
    x_ADDPS(&x0_, x15_);
    XST((R(5)+0x1a0ull), x15_, 16);
    XST((R(5)+0x210ull), x0_, 16);
    R(14) = LD64((R(5)+0x358ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(3) = LD64((R(5)+0x350ull));
    R(6) = LD64((R(5)+0x348ull));
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD8((R(14))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9b4e4; }
    goto L_1a9ad01;
L_1a9ad01:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(11) = 0x2104460ull;
    goto L_1a9ad10;
L_1a9ad10:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x0_ = x9_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(8)+R(6))));
    ST32((R(4)+R(8)*4+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+R(3))));
    ST32((R(4)+R(8)*4+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x1ull);
    R(1) = (uint32_t)(LD8((R(8)+R(6))));
    R(2) = LD64((R(13)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(15)+0x8ull));
    { uint64_t a_ = R(1), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(0)+0x30ull), 16);
    x3_ = XLD((R(2)+R(1)*8), 16);
    x_SUBPS(&x0_, x2_);
    R(1) = (uint32_t)(LD8((R(8)+R(3))));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(9));
    x1_ = XLD((R(11)+R(1)*8), 16);
    x_ANDPS(&x2_, x1_);
    XST((R(5)+R(0)*8+0xf0ull), x3_, 16);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x2_, x1_);
    x1_ = x3_;
    x_SUBPS(&x1_, x2_);
    XST((R(5)+R(0)*8+0xa0ull), x2_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffff80ull), x1_, 16);
    R(0) = (uint32_t)(LD8((R(14))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a9ad9full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a9ad10; }
    goto L_1a9ada5;
L_1a9ada5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9b4a6; }
    goto L_1a9adb1;
L_1a9adb1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9b40f; }
    goto L_1a9adba;
L_1a9adba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9ae0a; }
    goto L_1a9adbf;
L_1a9adbf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9b4a6; }
    goto L_1a9adc8;
L_1a9adc8:
    R(0) = (R(5)+0x320ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x30ull);
    R(0) = (R(4)+0x40ull);
    R(8) = (R(5)+0xa0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xf0ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1a9adfaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2f250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LD32((R(5)+0x320ull)));
    x11_ = x0_;
    goto L_1a9b4aa;
L_1a9ae0a:
    x11_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(9) = (uint32_t)(0x3ull);
    x15_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x10_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x14_ = x15_;
    x_SUBPS(&x10_, x11_);
    ST32((R(5)+0x358ull), 0x34000000ull);
    x_SUBPS(&x14_, x11_);
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(9));
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 210);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 201);
    x3_ = x14_;
    x_MULPS(&x1_, x0_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 201);
    x_SHUFPS(&x3_, x14_, 210);
    x_MULPS(&x3_, x0_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLD((R(5)+0x358ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x3_, x3_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 78);
    x_ADDPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = x10_;
    if (CC_B(&F)) { goto L_1a9af46; }
    goto L_1a9ae99;
L_1a9ae99:
    x_MULPS(&x0_, x10_);
    R(9) = (uint32_t)(0x2ull);
    ST32((R(5)+0xffffffffffffffd0ull), 0x34000000ull);
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0xffffffffffffffd8ull), 0x3f800000ull);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x11_);
    x3_ = x1_;
    x_MULPS(&x0_, x10_);
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9af14; }
    goto L_1a9aefa;
L_1a9aefa:
    x14_ = XLD((R(5)+0x170ull), 16);
    R(9) = (uint32_t)(0x1ull);
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(9));
    goto L_1a9b4aa;
L_1a9af14:
    x0_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    x1_ = x2_;
    x14_ = XLD((R(5)+0x170ull), 16);
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x11_, x1_);
    goto L_1a9b4aa;
L_1a9af46:
    x_SHUFPS(&x0_, x10_, 210);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 201);
    x13_ = x14_;
    x_MULPS(&x1_, x0_);
    R(2) = (uint32_t)(0x1ull);
    ST32((R(5)+0xffffffffffffffe0ull), 0x34000000ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x_SHUFPS(&x13_, x14_, 210);
    x0_ = x10_;
    x8_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    x_SHUFPS(&x0_, x10_, 201);
    x_MULPS(&x13_, x0_);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x78ull), 0x2ull);
    x_SHUFPS(&x8_, x8_, 0);
    x_SUBPS(&x13_, x1_);
    x0_ = x13_;
    x_MULPS(&x0_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    XSTS((R(4)+0x60ull), x0_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9afe9; }
    goto L_1a9afca;
L_1a9afca:
    x11_ = XLD((R(5)+0x1b0ull), 16);
    x14_ = XLD((R(5)+0x170ull), 16);
    ST32((R(5)+0x130ull), 0x7f7fffffull);
    goto L_1a9b4aa;
L_1a9afe9:
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x3_ = x15_;
    x5_ = x0_;
    x_SHUFPS(&x3_, x15_, 201);
    x_SHUFPS(&x5_, x0_, 201);
    x7_ = x0_;
    x_SHUFPS(&x7_, x0_, 210);
    x2_ = x15_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x15_, 210);
    x_MULPS(&x0_, x7_);
    x1_ = x2_;
    x_MULPS(&x1_, x5_);
    x6_ = x11_;
    x_SHUFPS(&x6_, x11_, 201);
    x4_ = x11_;
    x_MULPS(&x2_, x6_);
    x_SUBPS(&x1_, x0_);
    x_SHUFPS(&x4_, x11_, 210);
    x_MULPS(&x3_, x4_);
    x_MULPS(&x7_, x6_);
    x_MULPS(&x1_, x13_);
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x5_, x4_);
    x2_ = x9_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x3_, x13_);
    x_SUBPS(&x7_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x7_, x13_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 78);
    x_ADDPS(&x0_, x7_);
    XST((R(5)+0x90ull), x1_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x9_;
    x_CMPPS(&x0_, x1_, 2);
    x1_ = x9_;
    x_CMPPS(&x1_, XLDS((R(4)+0x50ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0x150ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9b0ff; }
    goto L_1a9b0c3;
L_1a9b0c3:
    x6_ = XLD((R(5)+0x140ull), 16);
    x14_ = XLD((R(5)+0x170ull), 16);
    x_MULPS(&x11_, x13_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 78);
    x_ADDPS(&x0_, x11_);
    x11_ = x0_;
    x_SHUFPS(&x11_, x0_, 177);
    x_ADDPS(&x11_, x0_);
    x_DIVPS(&x11_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x11_, x13_);
    goto L_1a9b4aa;
L_1a9b0ff:
    x7_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x2_ = x9_;
    x_SUBPS(&x2_, x11_);
    x3_ = x9_;
    x_SUBPS(&x3_, x7_);
    x4_ = x9_;
    x_SUBPS(&x4_, x15_);
    R(9) = (uint32_t)(0x2ull);
    x0_ = x2_;
    x_MULPS(&x2_, x14_);
    x_MULPS(&x0_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x2_ = x0_;
    x_ADDPS(&x6_, x1_);
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x10_);
    x_MULPS(&x3_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x13_ = x1_;
    x_SHUFPS(&x13_, x1_, 177);
    x3_ = x0_;
    x_ADDPS(&x13_, x1_);
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x10_);
    x_MULPS(&x4_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x0_, x4_);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 177);
    x4_ = x0_;
    x_ADDPS(&x5_, x1_);
    x_SHUFPS(&x4_, x0_, 177);
    x1_ = x9_;
    x_ADDPS(&x4_, x0_);
    x0_ = x3_;
    x_SUBPS(&x0_, x13_);
    x_CMPPS(&x1_, x6_, 2);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = x13_;
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x150ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9b238; }
    goto L_1a9b1f3;
L_1a9b1f3:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x6_;
    x_SUBPS(&x1_, x13_);
    ST32((R(5)+0xffffffffffffffe8ull), 0x3f800000ull);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x8_, x0_, 1);
    x0_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x0_, x1_);
    x_ANDPS(&x0_, x8_);
    x_ANDNPS(&x8_, x9_);
    x_ORPS(&x0_, x8_);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x11_, x0_);
    goto L_1a9b374;
L_1a9b238:
    x1_ = x4_;
    x0_ = x13_;
    x_CMPPS(&x0_, x3_, 2);
    x_CMPPS(&x1_, x5_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9b2b9; }
    goto L_1a9b25f;
L_1a9b25f:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    ST32((R(5)+0xfffffffffffffff0ull), 0x3f800000ull);
    x_SUBPS(&x15_, x7_);
    x11_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_SHUFPS(&x11_, x11_, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(2));
    x_ADDPS(&x5_, XLDS((R(4)+0x60ull), 16));
    x_DIVPS(&x11_, x5_);
    x_ANDPS(&x0_, x5_);
    x_CMPPS(&x8_, x0_, 1);
    x_ANDPS(&x11_, x8_);
    x_ANDNPS(&x8_, x9_);
    x_ORPS(&x11_, x8_);
    x_MULPS(&x11_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x11_, x15_);
    x_ADDPS(&x11_, x7_);
    goto L_1a9b36f;
L_1a9b2b9:
    x1_ = x9_;
    x0_ = x4_;
    x_CMPPS(&x0_, x9_, 2);
    x_CMPPS(&x1_, x2_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x90ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9b32b; }
    goto L_1a9b2e3;
L_1a9b2e3:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)+0xfffffffffffffff8ull), 0x3f800000ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(2));
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x8_, x0_, 1);
    x0_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x0_, x1_);
    x_ANDPS(&x0_, x8_);
    x_ANDNPS(&x8_, x9_);
    x_ORPS(&x0_, x8_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x11_, x0_);
    goto L_1a9b374;
L_1a9b32b:
    x_CMPPS(&x2_, x9_, 2);
    x_CMPPS(&x6_, x9_, 2);
    x_ANDPS(&x2_, x6_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9b374; }
    goto L_1a9b343;
L_1a9b343:
    x0_ = x9_;
    x_CMPPS(&x0_, x13_, 2);
    x_CMPPS(&x3_, x13_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9b365; }
    goto L_1a9b35c;
L_1a9b35c:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x11_ = x7_;
    goto L_1a9b36f;
L_1a9b365:
    R(10) = (uint32_t)(0x2ull);
    x11_ = x15_;
    goto L_1a9b36f;
L_1a9b36f:
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(10));
    goto L_1a9b374;
L_1a9b374:
    x6_ = XLD((R(5)+0x140ull), 16);
    x14_ = XLD((R(5)+0x170ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(9));
    R(2) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
    R(8) = (uint32_t)(LD32((R(4)+R(1)*4+0x40ull)));
    x1_ = XLD((R(5)+R(0)*8+0xffffffffffffff80ull), 16);
    x2_ = XLD((R(5)+R(0)*8+0xf0ull), 16);
    x3_ = XLD((R(5)+R(0)*8+0xa0ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffff80ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0xa0ull), 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLD((R(5)+R(0)*8+0xf0ull), 16);
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x40ull)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(8));
    XST((R(5)+0xf0ull), x1_, 16);
    XST((R(5)+0x100ull), x2_, 16);
    XST((R(5)+0xa0ull), x0_, 16);
    XST((R(5)+0xb0ull), x3_, 16);
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(2));
    goto L_1a9b4aa;
L_1a9b40f:
    x11_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_SUBPS(&x3_, x11_);
    ST32((R(5)), 0x34000000ull);
    ST32((R(5)+0x8ull), 0x3f800000ull);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x11_);
    x4_ = x1_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x4_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9b480; }
    goto L_1a9b471;
L_1a9b471:
    R(9) = (uint32_t)(0x1ull);
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(9));
    goto L_1a9b4aa;
L_1a9b480:
    x0_ = XLD((R(5)+0x8ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x4_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x11_, x1_);
    goto L_1a9b4aa;
L_1a9b4a6:
    x11_ = x1_;
    goto L_1a9b4aa;
L_1a9b4aa:
    x0_ = x11_;
    XSTS((R(4)+0x50ull), x11_, 16);
    x_MULPS(&x0_, x11_);
    x10_ = x11_;
    x5_ = x6_;
    x8_ = x11_;
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x7_, x0_);
    x_DIVPS(&x10_, x7_);
    x_CMPPS(&x5_, x7_, 1);
    goto L_1a9b554;
L_1a9b4e4:
    x4_ = XLDS(0x1f6e410ull, 16);
    x2_ = x9_;
    XST((R(5)+0xe0ull), x4_, 16);
    x3_ = XLD((R(8)), 16);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    x8_ = x2_;
    x_ANDNPS(&x2_, x4_);
    x_ANDPS(&x8_, x3_);
    x_ORPS(&x8_, x2_);
    x0_ = x8_;
    XSTS((R(4)+0x50ull), x8_, 16);
    x_MULPS(&x0_, x8_);
    x10_ = x8_;
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x10_, x0_);
    goto L_1a9b554;
L_1a9b554:
    R(0) = (uint32_t)(x_MOVMSKPS(x5_));
    x13_ = x7_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9be04; }
    goto L_1a9b564;
L_1a9b564:
    x6_ = XLD((R(5)+0xe0ull), 16);
    goto L_1a9b570;
L_1a9b570:
    R(1) = LD64((R(13)+0x8ull));
    x3_ = x9_;
    x_SUBPS(&x3_, x8_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x11_ = x8_;
    XST((R(5)+0x1d0ull), x7_, 16);
    x13_ = x7_;
    x0_ = XLD((R(1)+0x30ull), 16);
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(1)+0x40ull), 16);
    x_MULPS(&x0_, x3_);
    ST32((R(5)+0x10ull), 0x1ull);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x10ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x_CMPPS(&x3_, x2_, 1);
    x1_ = x3_;
    x4_ = x3_;
    x_PAND(&x1_, x0_);
    x0_ = x9_;
    XST((R(4)+R(0)*4+0x30ull), x1_, 4);
    x2_ = XLD((R(1)+0x30ull), 16);
    x_ANDNPS(&x4_, XLD((R(1)+0x40ull), 16));
    x_ANDPS(&x2_, x3_);
    R(2) = LD64((R(15)+0x8ull));
    x_ORPS(&x4_, x2_);
    R(0) = (uint32_t)(LD32((R(5)+0x320ull)));
    x2_ = x9_;
    x_CMPPS(&x2_, XLDS((R(4)+0x50ull), 16), 1);
    R(1) = (uint32_t)(x_MOVMSKPS(x2_));
    x3_ = x2_;
    x8_ = x4_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(1));
    x1_ = XLD((R(2)+0x30ull), 16);
    x_SUBPS(&x0_, x1_);
    x_ANDPS(&x1_, x2_);
    x_ANDNPS(&x3_, x0_);
    x0_ = x10_;
    x_ORPS(&x3_, x1_);
    x_SUBPS(&x8_, x3_);
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (XLD((R(5)+0x210ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1a9c0cf; }
    goto L_1a9b65d;
L_1a9b65d:
    x0_ = x7_;
    x_MULPS(&x0_, x14_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a9bf0a; }
    goto L_1a9b66d;
L_1a9b66d:
    R(9) = (uint32_t)(LD32((R(5)+0x320ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+R(0)*8+0xf0ull), x4_, 16);
    XST((R(5)+R(0)*8+0xa0ull), x3_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffff80ull), x8_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9bdb3; }
    goto L_1a9b6a6;
L_1a9b6a6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9bd1e; }
    goto L_1a9b6af;
L_1a9b6af:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9b6ff; }
    goto L_1a9b6b4;
L_1a9b6b4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9bdb3; }
    goto L_1a9b6bd;
L_1a9b6bd:
    R(0) = (R(5)+0x320ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x30ull);
    R(0) = (R(4)+0x40ull);
    R(8) = (R(5)+0xa0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xf0ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1a9b6efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2f250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LD32((R(5)+0x320ull)));
    x8_ = x0_;
    goto L_1a9bdb3;
L_1a9b6ff:
    x8_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(9) = (uint32_t)(0x3ull);
    x15_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x14_ = x15_;
    x_SUBPS(&x12_, x8_);
    ST32((R(5)+0x18ull), 0x34000000ull);
    x_SUBPS(&x14_, x8_);
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(9));
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 210);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 201);
    x3_ = x14_;
    x_MULPS(&x1_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 201);
    x_SHUFPS(&x3_, x14_, 210);
    x_MULPS(&x3_, x0_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLD((R(5)+0x18ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x3_, x3_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 78);
    x_ADDPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = x12_;
    if (CC_B(&F)) { goto L_1a9b845; }
    goto L_1a9b788;
L_1a9b788:
    x_MULPS(&x0_, x12_);
    R(9) = (uint32_t)(0x2ull);
    ST32((R(5)+0x20ull), 0x34000000ull);
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0x28ull), 0x3f800000ull);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x8_);
    x3_ = x1_;
    x_MULPS(&x0_, x12_);
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9b80b; }
    goto L_1a9b7e9;
L_1a9b7e9:
    x13_ = XLD((R(5)+0x1d0ull), 16);
    R(9) = (uint32_t)(0x1ull);
    x14_ = XLD((R(5)+0x170ull), 16);
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(9));
    goto L_1a9bdb3;
L_1a9b80b:
    x0_ = XLD((R(5)+0x28ull), 4);
    x1_ = x2_;
    x13_ = XLD((R(5)+0x1d0ull), 16);
    x14_ = XLD((R(5)+0x170ull), 16);
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x8_, x1_);
    goto L_1a9bdb3;
L_1a9b845:
    x_SHUFPS(&x0_, x12_, 210);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 201);
    x13_ = x14_;
    x_MULPS(&x1_, x0_);
    R(2) = (uint32_t)(0x1ull);
    ST32((R(5)+0x58ull), 0x34000000ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x_SHUFPS(&x13_, x14_, 210);
    x0_ = x12_;
    x10_ = XLD((R(5)+0x58ull), 4);
    x_SHUFPS(&x0_, x12_, 201);
    x_MULPS(&x13_, x0_);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x68ull), 0x2ull);
    x_SHUFPS(&x10_, x10_, 0);
    x_SUBPS(&x13_, x1_);
    x0_ = x13_;
    x_MULPS(&x0_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    XST((R(5)+0x90ull), x0_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9b8ee; }
    goto L_1a9b8cb;
L_1a9b8cb:
    x13_ = XLD((R(5)+0x1d0ull), 16);
    x8_ = x6_;
    x14_ = XLD((R(5)+0x170ull), 16);
    ST32((R(5)+0x160ull), 0x7f7fffffull);
    goto L_1a9bdb3;
L_1a9b8ee:
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x2_ = x15_;
    x7_ = x0_;
    x_SHUFPS(&x2_, x15_, 210);
    x_SHUFPS(&x7_, x0_, 210);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 201);
    x1_ = x2_;
    x_MULPS(&x1_, x4_);
    x3_ = x15_;
    x_SHUFPS(&x3_, x15_, 201);
    x6_ = x8_;
    x0_ = x3_;
    x_SHUFPS(&x6_, x8_, 210);
    x_MULPS(&x0_, x7_);
    x5_ = x8_;
    x_MULPS(&x3_, x6_);
    x_SHUFPS(&x5_, x8_, 201);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x7_, x5_);
    x_MULPS(&x4_, x6_);
    x_MULPS(&x1_, x13_);
    x_SUBPS(&x3_, x2_);
    x2_ = x9_;
    x_SUBPS(&x7_, x4_);
    x0_ = x1_;
    x_MULPS(&x3_, x13_);
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x7_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 78);
    x_ADDPS(&x0_, x7_);
    XST((R(5)+0x1c0ull), x1_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x9_;
    x_CMPPS(&x0_, x1_, 2);
    x1_ = x9_;
    x_CMPPS(&x1_, XLDS((R(4)+0x50ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0x150ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9ba08; }
    goto L_1a9b9c8;
L_1a9b9c8:
    x14_ = XLD((R(5)+0x170ull), 16);
    x0_ = x13_;
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x_ADDPS(&x6_, x1_);
    x_DIVPS(&x6_, XLD((R(5)+0x90ull), 16));
    x_MULPS(&x6_, x13_);
    x13_ = XLD((R(5)+0x1d0ull), 16);
    x8_ = x6_;
    goto L_1a9bdb3;
L_1a9ba08:
    x13_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x2_ = x9_;
    x_SUBPS(&x2_, x8_);
    x3_ = x9_;
    x_SUBPS(&x3_, x13_);
    x4_ = x9_;
    x_SUBPS(&x4_, x15_);
    R(9) = (uint32_t)(0x2ull);
    x0_ = x2_;
    x_MULPS(&x2_, x14_);
    x_MULPS(&x0_, x12_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x7_ = x1_;
    x_SHUFPS(&x7_, x1_, 177);
    x2_ = x0_;
    x_ADDPS(&x7_, x1_);
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x3_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x3_ = x0_;
    x_ADDPS(&x6_, x1_);
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x4_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x0_, x4_);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 177);
    x4_ = x0_;
    x_ADDPS(&x5_, x1_);
    x_SHUFPS(&x4_, x0_, 177);
    x1_ = x6_;
    x_ADDPS(&x4_, x0_);
    x0_ = x3_;
    x_SUBPS(&x0_, x6_);
    x_CMPPS(&x1_, x9_, 2);
    XST((R(5)+0x90ull), x0_, 16);
    x0_ = x9_;
    x_CMPPS(&x0_, x7_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x150ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9bb3f; }
    goto L_1a9bafb;
L_1a9bafb:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x7_;
    x_SUBPS(&x1_, x6_);
    ST32((R(5)+0x30ull), 0x3f800000ull);
    x6_ = XLD((R(5)+0x30ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_DIVPS(&x6_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x6_, x10_);
    x_ANDNPS(&x10_, x9_);
    x_ORPS(&x6_, x10_);
    x_MULPS(&x6_, x7_);
    x_MULPS(&x6_, x12_);
    x_ADDPS(&x6_, x8_);
    goto L_1a9bc7e;
L_1a9bb3f:
    x1_ = x4_;
    x0_ = x6_;
    x_CMPPS(&x0_, x3_, 2);
    x_CMPPS(&x1_, x5_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9bbbf; }
    goto L_1a9bb65;
L_1a9bb65:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    ST32((R(5)+0x38ull), 0x3f800000ull);
    x_SUBPS(&x15_, x13_);
    x6_ = XLD((R(5)+0x38ull), 4);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_SHUFPS(&x6_, x6_, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(2));
    x_ADDPS(&x5_, XLD((R(5)+0x90ull), 16));
    x_DIVPS(&x6_, x5_);
    x_ANDPS(&x0_, x5_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x6_, x10_);
    x_ANDNPS(&x10_, x9_);
    x_ORPS(&x6_, x10_);
    x_MULPS(&x6_, XLD((R(5)+0x90ull), 16));
    x_MULPS(&x6_, x15_);
    x_ADDPS(&x6_, x13_);
    goto L_1a9bc79;
L_1a9bbbf:
    x1_ = x4_;
    x0_ = x9_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x1c0ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9bc31; }
    goto L_1a9bbe9;
L_1a9bbe9:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)+0x40ull), 0x3f800000ull);
    x6_ = XLD((R(5)+0x40ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_SHUFPS(&x6_, x6_, 0);
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(2));
    x_DIVPS(&x6_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x6_, x10_);
    x_ANDNPS(&x10_, x9_);
    x_ORPS(&x6_, x10_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x6_, x14_);
    x_ADDPS(&x6_, x8_);
    goto L_1a9bc7e;
L_1a9bc31:
    x_CMPPS(&x2_, x9_, 2);
    x_CMPPS(&x7_, x9_, 2);
    x_ANDPS(&x2_, x7_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9bc4f; }
    goto L_1a9bc49;
L_1a9bc49:
    x6_ = x8_;
    goto L_1a9bc7e;
L_1a9bc4f:
    x0_ = x9_;
    x_CMPPS(&x0_, x6_, 2);
    x_CMPPS(&x3_, x6_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9bc6f; }
    goto L_1a9bc66;
L_1a9bc66:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x6_ = x13_;
    goto L_1a9bc79;
L_1a9bc6f:
    R(10) = (uint32_t)(0x2ull);
    x6_ = x15_;
    goto L_1a9bc79;
L_1a9bc79:
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(10));
    goto L_1a9bc7e;
L_1a9bc7e:
    x13_ = XLD((R(5)+0x1d0ull), 16);
    x8_ = x6_;
    x14_ = XLD((R(5)+0x170ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(9));
    R(2) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
    R(8) = (uint32_t)(LD32((R(4)+R(1)*4+0x40ull)));
    x1_ = XLD((R(5)+R(0)*8+0xffffffffffffff80ull), 16);
    x2_ = XLD((R(5)+R(0)*8+0xf0ull), 16);
    x3_ = XLD((R(5)+R(0)*8+0xa0ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffff80ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0xa0ull), 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLD((R(5)+R(0)*8+0xf0ull), 16);
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x40ull)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(8));
    XST((R(5)+0xf0ull), x1_, 16);
    XST((R(5)+0x100ull), x2_, 16);
    XST((R(5)+0xa0ull), x0_, 16);
    XST((R(5)+0xb0ull), x3_, 16);
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(2));
    goto L_1a9bdb3;
L_1a9bd1e:
    x8_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_SUBPS(&x3_, x8_);
    ST32((R(5)+0x48ull), 0x34000000ull);
    ST32((R(5)+0x50ull), 0x3f800000ull);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x8_);
    x4_ = x1_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x48ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x4_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9bd8f; }
    goto L_1a9bd80;
L_1a9bd80:
    R(9) = (uint32_t)(0x1ull);
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(9));
    goto L_1a9bdb3;
L_1a9bd8f:
    x0_ = XLD((R(5)+0x50ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x4_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x8_, x1_);
    goto L_1a9bdb3;
L_1a9bdb3:
    x0_ = x8_;
    XSTS((R(4)+0x50ull), x8_, 16);
    x_MULPS(&x0_, x8_);
    x10_ = x8_;
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x7_, x0_);
    x0_ = XLD((R(5)+0x140ull), 16);
    x12_ = x7_;
    x_CMPPS(&x12_, x13_, 1);
    x_CMPPS(&x0_, x7_, 1);
    x_ANDPS(&x0_, x12_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    x_DIVPS(&x10_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a9bdfeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a9b570; }
    goto L_1a9be04;
L_1a9be04:
    R(0) = (uint32_t)(x_MOVMSKPS(x12_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9c1fc; }
    goto L_1a9be10;
L_1a9be10:
    R(0) = (uint32_t)((R(9)+0xffffffffffffffffull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9be55; }
    goto L_1a9be19;
L_1a9be19:
    ST8((R(14)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9be4e; }
    goto L_1a9be20;
L_1a9be20:
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1a9be30;
L_1a9be30:
    R(0) = (uint32_t)(LD8((R(4)+R(7)+0x30ull)));
    R(7) = (R(7)+0x4ull);
    ST8((R(3)+R(6)), (uint64_t)(uint8_t)R(0));
    R(3) = (R(3)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(7)+0x3cull)));
    ST8((R(3)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a9be4cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a9be30; }
    goto L_1a9be4e;
L_1a9be4e:
    R(9) = (uint32_t)(LD32((R(5)+0x320ull)));
    goto L_1a9be55;
L_1a9be55:
    XSTS((R(4)+0x50ull), x11_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9c178; }
    goto L_1a9be65;
L_1a9be65:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9c125; }
    goto L_1a9be6f;
L_1a9be6f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9c115; }
    goto L_1a9be79;
L_1a9be79:
    R(0) = (R(5)+0x230ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(0) = (R(5)+0x220ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a9bea7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xf0ull), 16);
    x5_ = XLD((R(5)+0xa0ull), 16);
    x3_ = XLD((R(5)+0x110ull), 16);
    x0_ = XLD((R(5)+0x100ull), 16);
    x_SUBPS(&x3_, x4_);
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x3_, XLD((R(5)+0x230ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x220ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_SUBPS(&x0_, x5_);
    x_ADDPS(&x3_, x4_);
    x4_ = XLD((R(5)+0xc0ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0x220ull), 16));
    x_SUBPS(&x4_, x5_);
    x_MULPS(&x4_, XLD((R(5)+0x230ull), 16));
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x5_);
    goto L_1a9c186;
L_1a9bf0a:
    R(0) = (uint32_t)(LD32((R(5)+0x320ull)));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9bf4e; }
    goto L_1a9bf15;
L_1a9bf15:
    ST8((R(14)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9bf4e; }
    goto L_1a9bf1c;
L_1a9bf1c:
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1a9bf30;
L_1a9bf30:
    R(0) = (uint32_t)(LD8((R(4)+R(7)+0x30ull)));
    R(7) = (R(7)+0x4ull);
    ST8((R(3)+R(6)), (uint64_t)(uint8_t)R(0));
    R(3) = (R(3)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(7)+0x3cull)));
    ST8((R(3)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a9bf4cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a9bf30; }
    goto L_1a9bf4e;
L_1a9bf4e:
    R(3) = LD64((R(5)+0x360ull));
    XST((R(3)+0x20ull), x10_, 16);
    R(0) = (uint32_t)(LD32((R(5)+0x320ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9c06c; }
    goto L_1a9bf69;
L_1a9bf69:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9c019; }
    goto L_1a9bf72;
L_1a9bf72:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9c009; }
    goto L_1a9bf7b;
L_1a9bf7b:
    R(0) = (R(5)+0x1e0ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(0) = (R(5)+0x1f0ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a9bfa9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xf0ull), 16);
    x4_ = XLD((R(5)+0x110ull), 16);
    x0_ = XLD((R(5)+0x100ull), 16);
    x_SUBPS(&x4_, x1_);
    x5_ = XLD((R(5)+0xc0ull), 16);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x4_, XLD((R(5)+0x1e0ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x1f0ull), 16));
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_ADDPS(&x4_, x1_);
    x1_ = XLD((R(5)+0xa0ull), 16);
    x_SUBPS(&x5_, x1_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x5_, XLD((R(5)+0x1e0ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x1f0ull), 16));
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x5_, x1_);
    goto L_1a9c07a;
L_1a9c009:
    x5_ = XLD((R(5)+0xe0ull), 16);
    x4_ = XLD((R(5)+0xe0ull), 16);
    goto L_1a9c07a;
L_1a9c019:
    R(9) = (R(5)+0x200ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a9c032ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0x100ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xf0ull), 16));
    x5_ = XLD((R(5)+0xb0ull), 16);
    x_SUBPS(&x5_, XLD((R(5)+0xa0ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0x200ull), 16));
    x_MULPS(&x5_, XLD((R(5)+0x200ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xf0ull), 16));
    x_ADDPS(&x5_, XLD((R(5)+0xa0ull), 16));
    goto L_1a9c07a;
L_1a9c06c:
    x4_ = XLD((R(5)+0xf0ull), 16);
    x5_ = XLD((R(5)+0xa0ull), 16);
    goto L_1a9c07a;
L_1a9c07a:
    { uint64_t a_ = LD8((R(5)+0x340ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9c098; }
    goto L_1a9c083;
L_1a9c083:
    XST((R(3)), x4_, 16);
    R(0) = (uint32_t)(0x2ull);
    XST((R(3)+0x10ull), x5_, 16);
    XST((R(3)+0x40ull), x7_, 16);
    goto L_1a9c233;
L_1a9c098:
    x_SUBPS(&x7_, XLD((R(5)+0x1a0ull), 16));
    x0_ = x10_;
    x_MULPS(&x10_, XLD((R(5)+0x190ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x180ull), 16));
    x_ADDPS(&x10_, x5_);
    x_SUBPS(&x4_, x0_);
    XST((R(3)), x4_, 16);
    XST((R(3)+0x10ull), x10_, 16);
    XST((R(3)+0x40ull), x7_, 16);
    goto L_1a9c0c5;
L_1a9c0c5:
    R(0) = (uint32_t)(0x2ull);
    goto L_1a9c233;
L_1a9c0cf:
    R(0) = (uint32_t)(LD32((R(5)+0x320ull)));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9c10e; }
    goto L_1a9c0da;
L_1a9c0da:
    ST8((R(14)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9c10e; }
    goto L_1a9c0e1;
L_1a9c0e1:
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1a9c0f0;
L_1a9c0f0:
    R(0) = (uint32_t)(LD8((R(4)+R(7)+0x30ull)));
    R(7) = (R(7)+0x4ull);
    ST8((R(6)+R(3)), (uint64_t)(uint8_t)R(0));
    R(3) = (R(3)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(7)+0x3cull)));
    ST8((R(3)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a9c10cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a9c0f0; }
    goto L_1a9c10e;
L_1a9c10e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a9c233;
L_1a9c115:
    x4_ = XLD((R(5)+0xe0ull), 16);
    x3_ = XLD((R(5)+0xe0ull), 16);
    goto L_1a9c186;
L_1a9c125:
    R(9) = (R(5)+0x1b0ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a9c13eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0x100ull), 16);
    x_SUBPS(&x3_, XLD((R(5)+0xf0ull), 16));
    x4_ = XLD((R(5)+0xb0ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xa0ull), 16));
    x_MULPS(&x3_, XLD((R(5)+0x1b0ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0x1b0ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0xf0ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xa0ull), 16));
    goto L_1a9c186;
L_1a9c178:
    x3_ = XLD((R(5)+0xf0ull), 16);
    x4_ = XLD((R(5)+0xa0ull), 16);
    goto L_1a9c186;
L_1a9c186:
    { uint64_t a_ = LD8((R(5)+0x340ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0x360ull));
    x_DIVPS(&x11_, x13_);
    XST((R(0)+0x20ull), x11_, 16);
    XST((R(0)+0x30ull), x10_, 16);
    if (CC_E(&F)) { goto L_1a9c1b7; }
    goto L_1a9c1a4;
L_1a9c1a4:
    XST((R(0)), x3_, 16);
    XST((R(0)+0x10ull), x4_, 16);
    XST((R(0)+0x40ull), x13_, 16);
    R(0) = (uint32_t)(0x4ull);
    goto L_1a9c233;
L_1a9c1b7:
    x1_ = XLD((R(5)+0x1a0ull), 16);
    x0_ = x11_;
    rt_ucomi(&F, x1_.f[0], (x13_).f[0]);
    x_MULPS(&x0_, XLD((R(5)+0x180ull), 16));
    x_MULPS(&x11_, XLD((R(5)+0x190ull), 16));
    x_SUBPS(&x3_, x0_);
    x0_ = x13_;
    x_SUBPS(&x0_, x1_);
    x_ADDPS(&x11_, x4_);
    XST((R(0)), x3_, 16);
    XST((R(0)+0x10ull), x11_, 16);
    XST((R(0)+0x40ull), x0_, 16);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a9c1efull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a9c0c5; }
    goto L_1a9c1f5;
L_1a9c1f5:
    R(0) = (uint32_t)(0x4ull);
    goto L_1a9c233;
L_1a9c1fc:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9c22e; }
    goto L_1a9c201;
L_1a9c201:
    ST8((R(14)), (uint64_t)(uint8_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9c22e; }
    goto L_1a9c209;
L_1a9c209:
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1a9c210;
L_1a9c210:
    R(0) = (uint32_t)(LD8((R(4)+R(7)+0x30ull)));
    R(7) = (R(7)+0x4ull);
    ST8((R(3)+R(6)), (uint64_t)(uint8_t)R(0));
    R(3) = (R(3)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(7)+0x3cull)));
    ST8((R(3)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a9c22cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a9c210; }
    goto L_1a9c22e;
L_1a9c22e:
    R(0) = (uint32_t)(0x5ull);
    goto L_1a9c233;
L_1a9c233:
    R(11) = (R(4)+0x3e0ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a9c290(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a9c290:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffd08ull);
    { uint64_t a_ = R(4), b_ = 0x3c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS(0x1f6d9d0ull, 4);
    R(15) = R(1);
    x4_ = XLDS(0x1f70500ull, 16);
    R(13) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    x11_ = x9_;
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    x12_ = x4_;
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(0) = LD64((R(2)+0x8ull));
    x0_ = XLD((R(0)+0x14ull), 4);
    XST((R(5)+0x308ull), x0_, 4);
    R(0) = LD64((R(1)+0x8ull));
    x2_ = XLD((R(5)+0x308ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x0_ = XLD((R(0)+0x14ull), 4);
    XST((R(5)+0x318ull), x0_, 4);
    x6_ = XLD((R(5)+0x318ull), 4);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    ST32((R(5)+0xffffffffffffffc8ull), 0x3f800000ull);
    x5_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_MINPS(&x6_, x2_);
    x_SHUFPS(&x5_, x5_, 0);
    x_MULPS(&x6_, x0_);
    x0_ = XLDS(0x1d3b0acull, 4);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 4);
    R(0) = LD64((R(1)+0x8ull));
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x5_, x0_);
    XST((R(5)+0x140ull), x6_, 16);
    x0_ = XLD((R(0)+0x10ull), 4);
    XST((R(5)+0xffffffffffffffd8ull), x0_, 4);
    R(0) = LD64((R(2)+0x8ull));
    x1_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x1a0ull), x5_, 16);
    x0_ = XLD((R(0)+0x10ull), 4);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 4);
    R(0) = LD64((R(1)+0x8ull));
    x2_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    R(1) = (uint32_t)(LD8((R(0)+0x20ull)));
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(2)+0x8ull));
    x0_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x15_ = x0_;
    R(1) = (uint32_t)(LD8((R(0)+0x20ull)));
    x_ANDPS(&x15_, x1_);
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(5)+0x150ull), x15_, 16);
    ST32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(1));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(5)+0xffffffffffffffecull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x0_;
    x_ANDPS(&x1_, x2_);
    x14_ = x1_;
    XST((R(5)+0x160ull), x1_, 16);
    x_ADDPS(&x14_, x15_);
    x1_ = x9_;
    x15_ = XLD((R(9)), 16);
    ST32((R(5)+0xfffffffffffffff0ull), 0x7f7fffffull);
    x7_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    x_SHUFPS(&x7_, x7_, 0);
    x_ADDPS(&x15_, x14_);
    XST((R(5)+0x170ull), x14_, 16);
    XST((R(5)+0x190ull), x15_, 16);
    R(14) = LD64((R(5)+0x338ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(3) = LD64((R(5)+0x330ull));
    R(6) = LD64((R(5)+0x328ull));
    ST32((R(5)+0x300ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD8((R(14))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9cc95; }
    goto L_1a9c46b;
L_1a9c46b:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(10) = 0x2104460ull;
    goto L_1a9c480;
L_1a9c480:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x0_ = x9_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(2)+R(6))));
    ST32((R(4)+R(2)*4+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+R(3))));
    ST32((R(4)+R(2)*4+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(15)+0x8ull));
    R(1) = (uint32_t)(LD8((R(2)+R(6))));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x4_ = XLD((R(0)+0x30ull), 16);
    R(0) = LD64((R(15)+0x10ull));
    x_SUBPS(&x0_, x4_);
    x1_ = XLD((R(10)+R(1)*8), 16);
    R(1) = (uint32_t)(LD8((R(2)+R(3))));
    x_ANDPS(&x4_, x1_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(0)), 16);
    x_ANDNPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x10ull), 16);
    x_ORPS(&x4_, x1_);
    x1_ = x4_;
    x3_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(0)+0x20ull), 16);
    x_SHUFPS(&x3_, x4_, 170);
    x_MULPS(&x1_, x3_);
    x3_ = XLD((R(10)+R(1)*8), 16);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x2_, x4_);
    x4_ = XLD((R(0)+0x30ull), 16);
    R(0) = LD64((R(13)+0x8ull));
    x_ADDPS(&x0_, x2_);
    x2_ = XLD((R(0)+0x30ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x300ull), (uint64_t)(uint32_t)R(9));
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x2_);
    x_ANDPS(&x2_, XLD((R(10)+R(1)*8), 16));
    x_ADDPS(&x4_, x1_);
    x_ANDNPS(&x3_, x0_);
    x_ORPS(&x3_, x2_);
    XST((R(5)+R(0)*8+0xa0ull), x3_, 16);
    x1_ = x4_;
    XST((R(5)+R(0)*8+0xe0ull), x4_, 16);
    x_SUBPS(&x1_, x3_);
    XST((R(5)+R(0)*8+0xffffffffffffff80ull), x1_, 16);
    R(0) = (uint32_t)(LD8((R(14))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a9c549ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a9c480; }
    goto L_1a9c54f;
L_1a9c54f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9cc50; }
    goto L_1a9c55b;
L_1a9c55b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9cbb9; }
    goto L_1a9c564;
L_1a9c564:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9c5b4; }
    goto L_1a9c569;
L_1a9c569:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9cc50; }
    goto L_1a9c572;
L_1a9c572:
    R(0) = (R(5)+0x300ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x30ull);
    R(0) = (R(4)+0x40ull);
    R(8) = (R(5)+0xa0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xe0ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1a9c5a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2f250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LD32((R(5)+0x300ull)));
    x11_ = x0_;
    goto L_1a9cc54;
L_1a9c5b4:
    x11_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(9) = (uint32_t)(0x3ull);
    x15_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x10_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x14_ = x15_;
    x_SUBPS(&x10_, x11_);
    ST32((R(5)+0x338ull), 0x34000000ull);
    x_SUBPS(&x14_, x11_);
    ST32((R(5)+0x300ull), (uint64_t)(uint32_t)R(9));
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 210);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 201);
    x3_ = x14_;
    x_MULPS(&x1_, x0_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 201);
    x_SHUFPS(&x3_, x14_, 210);
    x_MULPS(&x3_, x0_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLD((R(5)+0x338ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x3_, x3_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 78);
    x_ADDPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = x10_;
    if (CC_B(&F)) { goto L_1a9c6f0; }
    goto L_1a9c643;
L_1a9c643:
    x_MULPS(&x0_, x10_);
    R(9) = (uint32_t)(0x2ull);
    ST32((R(5)+0xfffffffffffffff8ull), 0x34000000ull);
    ST32((R(5)+0x300ull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)), 0x3f800000ull);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x11_);
    x3_ = x1_;
    x_MULPS(&x0_, x10_);
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9c6be; }
    goto L_1a9c6a4;
L_1a9c6a4:
    x15_ = XLD((R(5)+0x190ull), 16);
    R(9) = (uint32_t)(0x1ull);
    ST32((R(5)+0x300ull), (uint64_t)(uint32_t)R(9));
    goto L_1a9cc54;
L_1a9c6be:
    x0_ = XLD((R(5)), 4);
    x1_ = x2_;
    x15_ = XLD((R(5)+0x190ull), 16);
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x11_, x1_);
    goto L_1a9cc54;
L_1a9c6f0:
    x_SHUFPS(&x0_, x10_, 210);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 201);
    x13_ = x14_;
    x_MULPS(&x1_, x0_);
    R(2) = (uint32_t)(0x1ull);
    ST32((R(5)+0x8ull), 0x34000000ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x_SHUFPS(&x13_, x14_, 210);
    x0_ = x10_;
    x8_ = XLD((R(5)+0x8ull), 4);
    x_SHUFPS(&x0_, x10_, 201);
    x_MULPS(&x13_, x0_);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x78ull), 0x2ull);
    x_SHUFPS(&x8_, x8_, 0);
    x_SUBPS(&x13_, x1_);
    x0_ = x13_;
    x_MULPS(&x0_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    XSTS((R(4)+0x60ull), x0_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9c793; }
    goto L_1a9c774;
L_1a9c774:
    x11_ = XLD((R(5)+0x180ull), 16);
    x15_ = XLD((R(5)+0x190ull), 16);
    ST32((R(5)+0x130ull), 0x7f7fffffull);
    goto L_1a9cc54;
L_1a9c793:
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x3_ = x15_;
    x5_ = x0_;
    x_SHUFPS(&x3_, x15_, 201);
    x_SHUFPS(&x5_, x0_, 201);
    x7_ = x0_;
    x_SHUFPS(&x7_, x0_, 210);
    x2_ = x15_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x15_, 210);
    x_MULPS(&x0_, x7_);
    x1_ = x2_;
    x_MULPS(&x1_, x5_);
    x6_ = x11_;
    x_SHUFPS(&x6_, x11_, 201);
    x4_ = x11_;
    x_MULPS(&x2_, x6_);
    x_SUBPS(&x1_, x0_);
    x_SHUFPS(&x4_, x11_, 210);
    x_MULPS(&x3_, x4_);
    x_MULPS(&x7_, x6_);
    x_MULPS(&x1_, x13_);
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x5_, x4_);
    x2_ = x9_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x3_, x13_);
    x_SUBPS(&x7_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x7_, x13_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 78);
    x_ADDPS(&x0_, x7_);
    XST((R(5)+0x80ull), x1_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x9_;
    x_CMPPS(&x0_, x1_, 2);
    x1_ = x9_;
    x_CMPPS(&x1_, XLDS((R(4)+0x50ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0x120ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9c8a9; }
    goto L_1a9c86d;
L_1a9c86d:
    x6_ = XLD((R(5)+0x140ull), 16);
    x15_ = XLD((R(5)+0x190ull), 16);
    x_MULPS(&x11_, x13_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 78);
    x_ADDPS(&x0_, x11_);
    x11_ = x0_;
    x_SHUFPS(&x11_, x0_, 177);
    x_ADDPS(&x11_, x0_);
    x_DIVPS(&x11_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x11_, x13_);
    goto L_1a9cc54;
L_1a9c8a9:
    x7_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x2_ = x9_;
    x_SUBPS(&x2_, x11_);
    x3_ = x9_;
    x_SUBPS(&x3_, x7_);
    x4_ = x9_;
    x_SUBPS(&x4_, x15_);
    R(9) = (uint32_t)(0x2ull);
    x0_ = x2_;
    x_MULPS(&x2_, x14_);
    x_MULPS(&x0_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x2_ = x0_;
    x_ADDPS(&x6_, x1_);
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x10_);
    x_MULPS(&x3_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x13_ = x1_;
    x_SHUFPS(&x13_, x1_, 177);
    x3_ = x0_;
    x_ADDPS(&x13_, x1_);
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x10_);
    x_MULPS(&x4_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x0_, x4_);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 177);
    x4_ = x0_;
    x_ADDPS(&x5_, x1_);
    x_SHUFPS(&x4_, x0_, 177);
    x1_ = x13_;
    x_ADDPS(&x4_, x0_);
    x0_ = x3_;
    x_SUBPS(&x0_, x13_);
    x_CMPPS(&x1_, x9_, 2);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = x9_;
    x_CMPPS(&x0_, x6_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x120ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9c9e2; }
    goto L_1a9c99d;
L_1a9c99d:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x6_;
    x_SUBPS(&x1_, x13_);
    ST32((R(5)+0x10ull), 0x3f800000ull);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x8_, x0_, 1);
    x0_ = XLD((R(5)+0x10ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x0_, x1_);
    x_ANDPS(&x0_, x8_);
    x_ANDNPS(&x8_, x9_);
    x_ORPS(&x0_, x8_);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x11_, x0_);
    goto L_1a9cb1e;
L_1a9c9e2:
    x1_ = x4_;
    x0_ = x13_;
    x_CMPPS(&x0_, x3_, 2);
    x_CMPPS(&x1_, x5_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9ca63; }
    goto L_1a9ca09;
L_1a9ca09:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    ST32((R(5)+0x18ull), 0x3f800000ull);
    x_SUBPS(&x15_, x7_);
    x11_ = XLD((R(5)+0x18ull), 4);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_SHUFPS(&x11_, x11_, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(2));
    x_ADDPS(&x5_, XLDS((R(4)+0x60ull), 16));
    x_DIVPS(&x11_, x5_);
    x_ANDPS(&x0_, x5_);
    x_CMPPS(&x8_, x0_, 1);
    x_ANDPS(&x11_, x8_);
    x_ANDNPS(&x8_, x9_);
    x_ORPS(&x11_, x8_);
    x_MULPS(&x11_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x11_, x15_);
    x_ADDPS(&x11_, x7_);
    goto L_1a9cb19;
L_1a9ca63:
    x1_ = x4_;
    x0_ = x9_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x80ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9cad5; }
    goto L_1a9ca8d;
L_1a9ca8d:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)+0x20ull), 0x3f800000ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(2));
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x8_, x0_, 1);
    x0_ = XLD((R(5)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x0_, x1_);
    x_ANDPS(&x0_, x8_);
    x_ANDNPS(&x8_, x9_);
    x_ORPS(&x0_, x8_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x11_, x0_);
    goto L_1a9cb1e;
L_1a9cad5:
    x_CMPPS(&x2_, x9_, 2);
    x_CMPPS(&x6_, x9_, 2);
    x_ANDPS(&x2_, x6_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9cb1e; }
    goto L_1a9caed;
L_1a9caed:
    x0_ = x9_;
    x_CMPPS(&x0_, x13_, 2);
    x_CMPPS(&x3_, x13_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9cb0f; }
    goto L_1a9cb06;
L_1a9cb06:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x11_ = x7_;
    goto L_1a9cb19;
L_1a9cb0f:
    R(10) = (uint32_t)(0x2ull);
    x11_ = x15_;
    goto L_1a9cb19;
L_1a9cb19:
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(10));
    goto L_1a9cb1e;
L_1a9cb1e:
    x6_ = XLD((R(5)+0x140ull), 16);
    x15_ = XLD((R(5)+0x190ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x300ull), (uint64_t)(uint32_t)R(9));
    R(2) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
    R(8) = (uint32_t)(LD32((R(4)+R(1)*4+0x40ull)));
    x1_ = XLD((R(5)+R(0)*8+0xffffffffffffff80ull), 16);
    x2_ = XLD((R(5)+R(0)*8+0xe0ull), 16);
    x3_ = XLD((R(5)+R(0)*8+0xa0ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffff80ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0xa0ull), 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLD((R(5)+R(0)*8+0xe0ull), 16);
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x40ull)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(8));
    XST((R(5)+0xe0ull), x1_, 16);
    XST((R(5)+0xf0ull), x2_, 16);
    XST((R(5)+0xa0ull), x0_, 16);
    XST((R(5)+0xb0ull), x3_, 16);
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(2));
    goto L_1a9cc54;
L_1a9cbb9:
    x11_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_SUBPS(&x3_, x11_);
    ST32((R(5)+0x28ull), 0x34000000ull);
    ST32((R(5)+0x30ull), 0x3f800000ull);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x11_);
    x4_ = x1_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x4_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9cc2a; }
    goto L_1a9cc1b;
L_1a9cc1b:
    R(9) = (uint32_t)(0x1ull);
    ST32((R(5)+0x300ull), (uint64_t)(uint32_t)R(9));
    goto L_1a9cc54;
L_1a9cc2a:
    x0_ = XLD((R(5)+0x30ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x4_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x11_, x1_);
    goto L_1a9cc54;
L_1a9cc50:
    x11_ = x1_;
    goto L_1a9cc54;
L_1a9cc54:
    x5_ = XLD((R(5)+0x1a0ull), 16);
    x0_ = x11_;
    x_MULPS(&x0_, x11_);
    x10_ = x11_;
    x4_ = x6_;
    XSTS((R(4)+0x50ull), x11_, 16);
    x8_ = x11_;
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x7_, x0_);
    x_DIVPS(&x10_, x7_);
    x_CMPPS(&x4_, x7_, 1);
    goto L_1a9cd03;
L_1a9cc95:
    x3_ = XLDS(0x1f6e410ull, 16);
    x2_ = x9_;
    XST((R(5)+0x90ull), x3_, 16);
    x8_ = XLD((R(8)), 16);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    x_ANDPS(&x8_, x2_);
    x_ANDNPS(&x2_, x3_);
    x_ORPS(&x8_, x2_);
    x0_ = x8_;
    XSTS((R(4)+0x50ull), x8_, 16);
    x_MULPS(&x0_, x8_);
    x10_ = x8_;
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x10_, x0_);
    goto L_1a9cd03;
L_1a9cd03:
    R(0) = (uint32_t)(x_MOVMSKPS(x4_));
    x13_ = x7_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9d5db; }
    goto L_1a9cd13;
L_1a9cd13:
    x6_ = XLD((R(5)+0x90ull), 16);
    goto L_1a9cd20;
L_1a9cd20:
    R(8) = LD64((R(15)+0x10ull));
    x3_ = x9_;
    R(2) = LD64((R(15)+0x8ull));
    x_SUBPS(&x3_, x8_);
    x1_ = XLD((R(15)+0x30ull), 16);
    x11_ = x8_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x13_ = x7_;
    XST((R(5)+0x1c0ull), x7_, 16);
    x0_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(15)+0x40ull), 16);
    x_SHUFPS(&x2_, x3_, 170);
    x_MULPS(&x0_, x2_);
    x2_ = x9_;
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(15)+0x20ull), 16));
    x_ADDPS(&x1_, x3_);
    x_ADDPS(&x0_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    R(1) = (uint32_t)(x_MOVMSKPS(x2_));
    x3_ = x2_;
    x0_ = x9_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x30ull), (uint64_t)(uint32_t)R(1));
    x1_ = XLD((R(2)+0x30ull), 16);
    R(2) = LD64((R(13)+0x8ull));
    x_SUBPS(&x0_, x1_);
    x4_ = XLD((R(8)+0x30ull), 16);
    x_ANDPS(&x1_, x2_);
    R(0) = (uint32_t)(LD32((R(5)+0x300ull)));
    x_ANDNPS(&x3_, x0_);
    x0_ = XLD((R(8)+0x10ull), 16);
    x_ORPS(&x3_, x1_);
    x1_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(8)+0x20ull), 16);
    x_SHUFPS(&x2_, x3_, 170);
    x_MULPS(&x1_, x2_);
    x2_ = x9_;
    x_CMPPS(&x2_, XLDS((R(4)+0x50ull), 16), 1);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(8)), 16));
    R(1) = (uint32_t)(x_MOVMSKPS(x2_));
    x_ADDPS(&x0_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x3_ = x2_;
    ST32((R(4)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(1));
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_ADDPS(&x4_, x1_);
    x1_ = XLD((R(2)+0x30ull), 16);
    x_SUBPS(&x0_, x1_);
    x_ANDPS(&x1_, x2_);
    x8_ = x4_;
    x_ANDNPS(&x3_, x0_);
    x0_ = x10_;
    x_ORPS(&x3_, x1_);
    x_SUBPS(&x8_, x3_);
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x15_).f[0]);
    if (CC_A(&F)) { goto L_1a9d89f; }
    goto L_1a9ce2f;
L_1a9ce2f:
    x0_ = x7_;
    x_MULPS(&x0_, x5_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a9d6da; }
    goto L_1a9ce3e;
L_1a9ce3e:
    R(9) = (uint32_t)(LD32((R(5)+0x300ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x300ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+R(0)*8+0xe0ull), x4_, 16);
    XST((R(5)+R(0)*8+0xa0ull), x3_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffff80ull), x8_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9d583; }
    goto L_1a9ce77;
L_1a9ce77:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9d4ee; }
    goto L_1a9ce80;
L_1a9ce80:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9ced0; }
    goto L_1a9ce85;
L_1a9ce85:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9d583; }
    goto L_1a9ce8e;
L_1a9ce8e:
    R(0) = (R(5)+0x300ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x30ull);
    R(0) = (R(4)+0x40ull);
    R(8) = (R(5)+0xa0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xe0ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1a9cec0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2f250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LD32((R(5)+0x300ull)));
    x8_ = x0_;
    goto L_1a9d583;
L_1a9ced0:
    x8_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(9) = (uint32_t)(0x3ull);
    x15_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x14_ = x15_;
    x_SUBPS(&x12_, x8_);
    ST32((R(5)+0x38ull), 0x34000000ull);
    x_SUBPS(&x14_, x8_);
    ST32((R(5)+0x300ull), (uint64_t)(uint32_t)R(9));
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 210);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 201);
    x3_ = x14_;
    x_MULPS(&x1_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 201);
    x_SHUFPS(&x3_, x14_, 210);
    x_MULPS(&x3_, x0_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLD((R(5)+0x38ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x3_, x3_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 78);
    x_ADDPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = x12_;
    if (CC_B(&F)) { goto L_1a9d016; }
    goto L_1a9cf59;
L_1a9cf59:
    x_MULPS(&x0_, x12_);
    R(9) = (uint32_t)(0x2ull);
    ST32((R(5)+0x40ull), 0x34000000ull);
    ST32((R(5)+0x300ull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0x48ull), 0x3f800000ull);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x8_);
    x3_ = x1_;
    x_MULPS(&x0_, x12_);
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9cfdc; }
    goto L_1a9cfba;
L_1a9cfba:
    x13_ = XLD((R(5)+0x1c0ull), 16);
    R(9) = (uint32_t)(0x1ull);
    x15_ = XLD((R(5)+0x190ull), 16);
    ST32((R(5)+0x300ull), (uint64_t)(uint32_t)R(9));
    goto L_1a9d583;
L_1a9cfdc:
    x0_ = XLD((R(5)+0x48ull), 4);
    x1_ = x2_;
    x13_ = XLD((R(5)+0x1c0ull), 16);
    x15_ = XLD((R(5)+0x190ull), 16);
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x8_, x1_);
    goto L_1a9d583;
L_1a9d016:
    x_SHUFPS(&x0_, x12_, 210);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 201);
    x13_ = x14_;
    x_MULPS(&x1_, x0_);
    R(2) = (uint32_t)(0x1ull);
    ST32((R(5)+0x50ull), 0x34000000ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x_SHUFPS(&x13_, x14_, 210);
    x0_ = x12_;
    x10_ = XLD((R(5)+0x50ull), 4);
    x_SHUFPS(&x0_, x12_, 201);
    x_MULPS(&x13_, x0_);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x68ull), 0x2ull);
    x_SHUFPS(&x10_, x10_, 0);
    x_SUBPS(&x13_, x1_);
    x0_ = x13_;
    x_MULPS(&x0_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    XST((R(5)+0x80ull), x0_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9d0bf; }
    goto L_1a9d09c;
L_1a9d09c:
    x13_ = XLD((R(5)+0x1c0ull), 16);
    x8_ = x6_;
    x15_ = XLD((R(5)+0x190ull), 16);
    ST32((R(5)+0x138ull), 0x7f7fffffull);
    goto L_1a9d583;
L_1a9d0bf:
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x2_ = x15_;
    x7_ = x0_;
    x_SHUFPS(&x2_, x15_, 210);
    x_SHUFPS(&x7_, x0_, 210);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 201);
    x1_ = x2_;
    x_MULPS(&x1_, x4_);
    x3_ = x15_;
    x_SHUFPS(&x3_, x15_, 201);
    x6_ = x8_;
    x0_ = x3_;
    x_SHUFPS(&x6_, x8_, 210);
    x_MULPS(&x0_, x7_);
    x5_ = x8_;
    x_MULPS(&x3_, x6_);
    x_SHUFPS(&x5_, x8_, 201);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x7_, x5_);
    x_MULPS(&x4_, x6_);
    x_MULPS(&x1_, x13_);
    x_SUBPS(&x3_, x2_);
    x2_ = x9_;
    x_SUBPS(&x7_, x4_);
    x0_ = x1_;
    x_MULPS(&x3_, x13_);
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x7_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 78);
    x_ADDPS(&x0_, x7_);
    XST((R(5)+0x1b0ull), x1_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x9_;
    x_CMPPS(&x0_, x1_, 2);
    x1_ = x9_;
    x_CMPPS(&x1_, XLDS((R(4)+0x50ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0x120ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9d1d8; }
    goto L_1a9d199;
L_1a9d199:
    x15_ = XLD((R(5)+0x190ull), 16);
    x_MULPS(&x8_, x13_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 78);
    x_ADDPS(&x0_, x8_);
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 177);
    x_ADDPS(&x6_, x0_);
    x_DIVPS(&x6_, XLD((R(5)+0x80ull), 16));
    x_MULPS(&x6_, x13_);
    x13_ = XLD((R(5)+0x1c0ull), 16);
    x8_ = x6_;
    goto L_1a9d583;
L_1a9d1d8:
    x13_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x2_ = x9_;
    x_SUBPS(&x2_, x8_);
    x3_ = x9_;
    x_SUBPS(&x3_, x13_);
    x4_ = x9_;
    x_SUBPS(&x4_, x15_);
    R(9) = (uint32_t)(0x2ull);
    x0_ = x2_;
    x_MULPS(&x2_, x14_);
    x_MULPS(&x0_, x12_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x7_ = x1_;
    x_SHUFPS(&x7_, x1_, 177);
    x2_ = x0_;
    x_ADDPS(&x7_, x1_);
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x3_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x3_ = x0_;
    x_ADDPS(&x6_, x1_);
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x4_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x0_, x4_);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 177);
    x4_ = x0_;
    x_ADDPS(&x5_, x1_);
    x_SHUFPS(&x4_, x0_, 177);
    x1_ = x6_;
    x_ADDPS(&x4_, x0_);
    x0_ = x3_;
    x_SUBPS(&x0_, x6_);
    x_CMPPS(&x1_, x9_, 2);
    XST((R(5)+0x80ull), x0_, 16);
    x0_ = x9_;
    x_CMPPS(&x0_, x7_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x120ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9d30f; }
    goto L_1a9d2cb;
L_1a9d2cb:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x7_;
    x_SUBPS(&x1_, x6_);
    ST32((R(5)+0x58ull), 0x3f800000ull);
    x6_ = XLD((R(5)+0x58ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_DIVPS(&x6_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x6_, x10_);
    x_ANDNPS(&x10_, x9_);
    x_ORPS(&x6_, x10_);
    x_MULPS(&x6_, x7_);
    x_MULPS(&x6_, x12_);
    x_ADDPS(&x6_, x8_);
    goto L_1a9d44e;
L_1a9d30f:
    x1_ = x4_;
    x0_ = x6_;
    x_CMPPS(&x0_, x3_, 2);
    x_CMPPS(&x1_, x5_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9d38f; }
    goto L_1a9d335;
L_1a9d335:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    ST32((R(5)+0x60ull), 0x3f800000ull);
    x_SUBPS(&x15_, x13_);
    x6_ = XLD((R(5)+0x60ull), 4);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_SHUFPS(&x6_, x6_, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(2));
    x_ADDPS(&x5_, XLD((R(5)+0x80ull), 16));
    x_DIVPS(&x6_, x5_);
    x_ANDPS(&x0_, x5_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x6_, x10_);
    x_ANDNPS(&x10_, x9_);
    x_ORPS(&x6_, x10_);
    x_MULPS(&x6_, XLD((R(5)+0x80ull), 16));
    x_MULPS(&x6_, x15_);
    x_ADDPS(&x6_, x13_);
    goto L_1a9d449;
L_1a9d38f:
    x1_ = x4_;
    x0_ = x9_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x1b0ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9d401; }
    goto L_1a9d3b9;
L_1a9d3b9:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)+0x68ull), 0x3f800000ull);
    x6_ = XLD((R(5)+0x68ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_SHUFPS(&x6_, x6_, 0);
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(2));
    x_DIVPS(&x6_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x6_, x10_);
    x_ANDNPS(&x10_, x9_);
    x_ORPS(&x6_, x10_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x6_, x14_);
    x_ADDPS(&x6_, x8_);
    goto L_1a9d44e;
L_1a9d401:
    x_CMPPS(&x2_, x9_, 2);
    x_CMPPS(&x7_, x9_, 2);
    x_ANDPS(&x2_, x7_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9d41f; }
    goto L_1a9d419;
L_1a9d419:
    x6_ = x8_;
    goto L_1a9d44e;
L_1a9d41f:
    x0_ = x9_;
    x_CMPPS(&x0_, x6_, 2);
    x_CMPPS(&x3_, x6_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9d43f; }
    goto L_1a9d436;
L_1a9d436:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x6_ = x13_;
    goto L_1a9d449;
L_1a9d43f:
    R(10) = (uint32_t)(0x2ull);
    x6_ = x15_;
    goto L_1a9d449;
L_1a9d449:
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(10));
    goto L_1a9d44e;
L_1a9d44e:
    x13_ = XLD((R(5)+0x1c0ull), 16);
    x8_ = x6_;
    x15_ = XLD((R(5)+0x190ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x300ull), (uint64_t)(uint32_t)R(9));
    R(2) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
    R(8) = (uint32_t)(LD32((R(4)+R(1)*4+0x40ull)));
    x1_ = XLD((R(5)+R(0)*8+0xffffffffffffff80ull), 16);
    x2_ = XLD((R(5)+R(0)*8+0xe0ull), 16);
    x3_ = XLD((R(5)+R(0)*8+0xa0ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffff80ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0xa0ull), 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLD((R(5)+R(0)*8+0xe0ull), 16);
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x40ull)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(8));
    XST((R(5)+0xe0ull), x1_, 16);
    XST((R(5)+0xf0ull), x2_, 16);
    XST((R(5)+0xa0ull), x0_, 16);
    XST((R(5)+0xb0ull), x3_, 16);
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(2));
    goto L_1a9d583;
L_1a9d4ee:
    x8_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_SUBPS(&x3_, x8_);
    ST32((R(5)+0x70ull), 0x34000000ull);
    ST32((R(5)+0x78ull), 0x3f800000ull);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x8_);
    x4_ = x1_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x70ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x4_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9d55f; }
    goto L_1a9d550;
L_1a9d550:
    R(9) = (uint32_t)(0x1ull);
    ST32((R(5)+0x300ull), (uint64_t)(uint32_t)R(9));
    goto L_1a9d583;
L_1a9d55f:
    x0_ = XLD((R(5)+0x78ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x4_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x8_, x1_);
    goto L_1a9d583;
L_1a9d583:
    x5_ = XLD((R(5)+0x1a0ull), 16);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x10_ = x8_;
    XSTS((R(4)+0x50ull), x8_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x7_, x0_);
    x0_ = XLD((R(5)+0x140ull), 16);
    x12_ = x7_;
    x_CMPPS(&x12_, x13_, 1);
    x_CMPPS(&x0_, x7_, 1);
    x_ANDPS(&x0_, x12_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    x_DIVPS(&x10_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a9d5d5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a9cd20; }
    goto L_1a9d5db;
L_1a9d5db:
    R(0) = (uint32_t)(x_MOVMSKPS(x12_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9d9cc; }
    goto L_1a9d5e7;
L_1a9d5e7:
    R(0) = (uint32_t)((R(9)+0xffffffffffffffffull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9d625; }
    goto L_1a9d5f0;
L_1a9d5f0:
    ST8((R(14)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9d61e; }
    goto L_1a9d5f7;
L_1a9d5f7:
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1a9d600;
L_1a9d600:
    R(0) = (uint32_t)(LD8((R(4)+R(7)+0x30ull)));
    R(7) = (R(7)+0x4ull);
    ST8((R(3)+R(6)), (uint64_t)(uint8_t)R(0));
    R(3) = (R(3)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(7)+0x3cull)));
    ST8((R(3)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a9d61cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a9d600; }
    goto L_1a9d61e;
L_1a9d61e:
    R(9) = (uint32_t)(LD32((R(5)+0x300ull)));
    goto L_1a9d625;
L_1a9d625:
    XSTS((R(4)+0x50ull), x11_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9d948; }
    goto L_1a9d635;
L_1a9d635:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9d8f5; }
    goto L_1a9d63f;
L_1a9d63f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9d8e5; }
    goto L_1a9d649;
L_1a9d649:
    R(0) = (R(5)+0x210ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(0) = (R(5)+0x200ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a9d677ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xe0ull), 16);
    x5_ = XLD((R(5)+0xa0ull), 16);
    x3_ = XLD((R(5)+0x100ull), 16);
    x0_ = XLD((R(5)+0xf0ull), 16);
    x_SUBPS(&x3_, x4_);
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x3_, XLD((R(5)+0x210ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x200ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_SUBPS(&x0_, x5_);
    x_ADDPS(&x3_, x4_);
    x4_ = XLD((R(5)+0xc0ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0x200ull), 16));
    x_SUBPS(&x4_, x5_);
    x_MULPS(&x4_, XLD((R(5)+0x210ull), 16));
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x5_);
    goto L_1a9d956;
L_1a9d6da:
    R(0) = (uint32_t)(LD32((R(5)+0x300ull)));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9d71e; }
    goto L_1a9d6e5;
L_1a9d6e5:
    ST8((R(14)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9d71e; }
    goto L_1a9d6ec;
L_1a9d6ec:
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1a9d700;
L_1a9d700:
    R(0) = (uint32_t)(LD8((R(4)+R(7)+0x30ull)));
    R(7) = (R(7)+0x4ull);
    ST8((R(3)+R(6)), (uint64_t)(uint8_t)R(0));
    R(3) = (R(3)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(7)+0x3cull)));
    ST8((R(3)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a9d71cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a9d700; }
    goto L_1a9d71e;
L_1a9d71e:
    R(3) = LD64((R(5)+0x340ull));
    XST((R(3)+0x20ull), x10_, 16);
    R(0) = (uint32_t)(LD32((R(5)+0x300ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9d83c; }
    goto L_1a9d739;
L_1a9d739:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9d7e9; }
    goto L_1a9d742;
L_1a9d742:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9d7d9; }
    goto L_1a9d74b;
L_1a9d74b:
    R(0) = (R(5)+0x1d0ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(0) = (R(5)+0x1e0ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a9d779ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xe0ull), 16);
    x4_ = XLD((R(5)+0x100ull), 16);
    x0_ = XLD((R(5)+0xf0ull), 16);
    x_SUBPS(&x4_, x1_);
    x5_ = XLD((R(5)+0xc0ull), 16);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x4_, XLD((R(5)+0x1d0ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x1e0ull), 16));
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_ADDPS(&x4_, x1_);
    x1_ = XLD((R(5)+0xa0ull), 16);
    x_SUBPS(&x5_, x1_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x5_, XLD((R(5)+0x1d0ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x1e0ull), 16));
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x5_, x1_);
    goto L_1a9d84a;
L_1a9d7d9:
    x5_ = XLD((R(5)+0x90ull), 16);
    x4_ = XLD((R(5)+0x90ull), 16);
    goto L_1a9d84a;
L_1a9d7e9:
    R(9) = (R(5)+0x1f0ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a9d802ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xf0ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xe0ull), 16));
    x5_ = XLD((R(5)+0xb0ull), 16);
    x_SUBPS(&x5_, XLD((R(5)+0xa0ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0x1f0ull), 16));
    x_MULPS(&x5_, XLD((R(5)+0x1f0ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xe0ull), 16));
    x_ADDPS(&x5_, XLD((R(5)+0xa0ull), 16));
    goto L_1a9d84a;
L_1a9d83c:
    x4_ = XLD((R(5)+0xe0ull), 16);
    x5_ = XLD((R(5)+0xa0ull), 16);
    goto L_1a9d84a;
L_1a9d84a:
    { uint64_t a_ = LD8((R(5)+0x320ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9d868; }
    goto L_1a9d853;
L_1a9d853:
    XST((R(3)), x4_, 16);
    R(0) = (uint32_t)(0x2ull);
    XST((R(3)+0x10ull), x5_, 16);
    XST((R(3)+0x40ull), x7_, 16);
    goto L_1a9da03;
L_1a9d868:
    x_SUBPS(&x7_, XLD((R(5)+0x170ull), 16));
    x0_ = x10_;
    x_MULPS(&x10_, XLD((R(5)+0x160ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x150ull), 16));
    x_ADDPS(&x10_, x5_);
    x_SUBPS(&x4_, x0_);
    XST((R(3)), x4_, 16);
    XST((R(3)+0x10ull), x10_, 16);
    XST((R(3)+0x40ull), x7_, 16);
    goto L_1a9d895;
L_1a9d895:
    R(0) = (uint32_t)(0x2ull);
    goto L_1a9da03;
L_1a9d89f:
    R(0) = (uint32_t)(LD32((R(5)+0x300ull)));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9d8de; }
    goto L_1a9d8aa;
L_1a9d8aa:
    ST8((R(14)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9d8de; }
    goto L_1a9d8b1;
L_1a9d8b1:
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1a9d8c0;
L_1a9d8c0:
    R(0) = (uint32_t)(LD8((R(4)+R(7)+0x30ull)));
    R(7) = (R(7)+0x4ull);
    ST8((R(6)+R(3)), (uint64_t)(uint8_t)R(0));
    R(3) = (R(3)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(7)+0x3cull)));
    ST8((R(3)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a9d8dcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a9d8c0; }
    goto L_1a9d8de;
L_1a9d8de:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a9da03;
L_1a9d8e5:
    x4_ = XLD((R(5)+0x90ull), 16);
    x3_ = XLD((R(5)+0x90ull), 16);
    goto L_1a9d956;
L_1a9d8f5:
    R(9) = (R(5)+0x180ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a9d90eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0xf0ull), 16);
    x_SUBPS(&x3_, XLD((R(5)+0xe0ull), 16));
    x4_ = XLD((R(5)+0xb0ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xa0ull), 16));
    x_MULPS(&x3_, XLD((R(5)+0x180ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0x180ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0xe0ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xa0ull), 16));
    goto L_1a9d956;
L_1a9d948:
    x3_ = XLD((R(5)+0xe0ull), 16);
    x4_ = XLD((R(5)+0xa0ull), 16);
    goto L_1a9d956;
L_1a9d956:
    { uint64_t a_ = LD8((R(5)+0x320ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0x340ull));
    x_DIVPS(&x11_, x13_);
    XST((R(0)+0x20ull), x11_, 16);
    XST((R(0)+0x30ull), x10_, 16);
    if (CC_E(&F)) { goto L_1a9d987; }
    goto L_1a9d974;
L_1a9d974:
    XST((R(0)), x3_, 16);
    XST((R(0)+0x10ull), x4_, 16);
    XST((R(0)+0x40ull), x13_, 16);
    R(0) = (uint32_t)(0x4ull);
    goto L_1a9da03;
L_1a9d987:
    x1_ = XLD((R(5)+0x170ull), 16);
    x0_ = x11_;
    rt_ucomi(&F, x1_.f[0], (x13_).f[0]);
    x_MULPS(&x0_, XLD((R(5)+0x150ull), 16));
    x_MULPS(&x11_, XLD((R(5)+0x160ull), 16));
    x_SUBPS(&x3_, x0_);
    x0_ = x13_;
    x_SUBPS(&x0_, x1_);
    x_ADDPS(&x11_, x4_);
    XST((R(0)), x3_, 16);
    XST((R(0)+0x10ull), x11_, 16);
    XST((R(0)+0x40ull), x0_, 16);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a9d9bfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a9d895; }
    goto L_1a9d9c5;
L_1a9d9c5:
    R(0) = (uint32_t)(0x4ull);
    goto L_1a9da03;
L_1a9d9cc:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9d9fe; }
    goto L_1a9d9d1;
L_1a9d9d1:
    ST8((R(14)), (uint64_t)(uint8_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9d9fe; }
    goto L_1a9d9d9;
L_1a9d9d9:
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1a9d9e0;
L_1a9d9e0:
    R(0) = (uint32_t)(LD8((R(4)+R(7)+0x30ull)));
    R(7) = (R(7)+0x4ull);
    ST8((R(6)+R(3)), (uint64_t)(uint8_t)R(0));
    R(3) = (R(3)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(7)+0x3cull)));
    ST8((R(3)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a9d9fcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a9d9e0; }
    goto L_1a9d9fe;
L_1a9d9fe:
    R(0) = (uint32_t)(0x5ull);
    goto L_1a9da03;
L_1a9da03:
    R(11) = (R(4)+0x3c0ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a9da60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a9da60:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe88ull);
    { uint64_t a_ = R(4), b_ = 0x260ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(5)+0x1c8ull), 4);
    R(15) = R(1);
    x3_ = XLD((R(8)), 16);
    R(9) = (uint32_t)(0x1ull);
    R(14) = LD64((R(1)+0x8ull));
    x1_ = x3_;
    R(7) = LD64((R(5)+0x1a0ull));
    R(3) = LD64((R(5)+0x1a8ull));
    XST((R(5)+0x180ull), x0_, 4);
    x_MULPS(&x1_, x3_);
    ST32((R(5)+0x1c8ull), 0x3f800000ull);
    x0_ = XLD((R(5)+0x1c8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x70ull), x0_, 16);
    x0_ = XLDS(0x1f6e0e4ull, 4);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x2_ = x1_;
    XST((R(5)+0x1c8ull), x0_, 4);
    x_XORPS(&x9_, x9_);
    x0_ = XLD((R(5)+0x1c8ull), 4);
    x15_ = x9_;
    x11_ = XLD((R(7)), 16);
    ST32((R(5)+0x1c8ull), 0x34000000ull);
    x13_ = XLDS(0x1f70500ull, 16);
    x_SHUFPS(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = XLD((R(5)+0x1c8ull), 4);
    XST((R(5)+0x80ull), x0_, 16);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x50ull), x11_, 16);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_CMPPS(&x1_, x0_, 1);
    x_ANDPS(&x3_, x1_);
    x7_ = x1_;
    x_ANDNPS(&x7_, XLDS(0x1f6e410ull, 16));
    x_ORPS(&x7_, x3_);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x9_;
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x7_, x0_);
    x0_ = XLD((R(14)+0x30ull), 16);
    x_SUBPS(&x1_, x7_);
    x_MULPS(&x0_, x1_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(14)+0x40ull), 16);
    x_MULPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    x5_ = x2_;
    x_ANDPS(&x2_, XLD((R(14)+0x30ull), 16));
    x_ANDNPS(&x5_, XLD((R(14)+0x40ull), 16));
    x_ORPS(&x5_, x2_);
    R(6) = LD64((R(2)+0x8ull));
    x8_ = x5_;
    x0_ = x9_;
    XST((R(5)+0xffffffffffffff90ull), x5_, 16);
    x2_ = x9_;
    XST((R(5)+0xffffffffffffffa0ull), x9_, 16);
    x_CMPPS(&x2_, x7_, 1);
    x1_ = XLD((R(6)+0x30ull), 16);
    x3_ = x2_;
    x_SUBPS(&x0_, x1_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x_ANDPS(&x1_, x2_);
    XSTS((R(4)+0x60ull), x9_, 16);
    XSTS((R(4)+0x70ull), x9_, 16);
    x4_ = x9_;
    x10_ = x9_;
    XST((R(5)+0xffffffffffffffb0ull), x9_, 16);
    x12_ = x9_;
    XST((R(5)+0xffffffffffffffc0ull), x9_, 16);
    x_ANDNPS(&x3_, x0_);
    XST((R(5)), x9_, 16);
    x_ORPS(&x3_, x1_);
    XST((R(5)+0x10ull), x9_, 16);
    x1_ = XLDS(0x1f6d9d0ull, 4);
    x_SUBPS(&x8_, x3_);
    XST((R(5)+0x1a8ull), x1_, 4);
    x1_ = XLD((R(5)+0x1a8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0xfffffffffffffff0ull), x3_, 16);
    x_SUBPS(&x10_, x8_);
    XSTS((R(4)+0x40ull), x8_, 16);
    x0_ = XLD((R(6)+0x18ull), 4);
    x5_ = x8_;
    XST((R(5)+0x1c8ull), x0_, 4);
    x0_ = XLD((R(5)+0x1c8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MINPS(&x4_, x0_);
    XST((R(5)+0x20ull), x9_, 16);
    x_MULPS(&x4_, x1_);
    x1_ = XLD((R(5)+0x180ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x4_, x4_);
    x0_ = x1_;
    XST((R(5)+0x60ull), x1_, 16);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = x10_;
    x_MULPS(&x0_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x10_;
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_CMPPS(&x0_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9e5b0; }
    goto L_1a9dd11;
L_1a9dd11:
    x7_ = XLDS((R(4)+0x30ull), 16);
    goto L_1a9dd20;
L_1a9dd20:
    XST((R(5)+0x40ull), x2_, 16);
    x0_ = x10_;
    x_MULPS(&x0_, x10_);
    x14_ = x10_;
    XSTS((R(4)+0x30ull), x8_, 16);
    x6_ = x9_;
    x5_ = x9_;
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x14_, x0_);
    x0_ = XLD((R(14)+0x30ull), 16);
    x_MULPS(&x0_, x14_);
    x_SUBPS(&x6_, x14_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(14)+0x40ull), 16);
    x_MULPS(&x0_, x14_);
    x_CMPPS(&x5_, x6_, 1);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(6)+0x30ull), 16);
    x_CMPPS(&x2_, x0_, 1);
    x13_ = x2_;
    x0_ = x9_;
    x_ANDPS(&x2_, XLD((R(14)+0x30ull), 16));
    x_SUBPS(&x0_, x1_);
    x_ANDNPS(&x13_, XLD((R(14)+0x40ull), 16));
    x_ANDPS(&x1_, x5_);
    x_ORPS(&x13_, x2_);
    x2_ = x5_;
    x8_ = x13_;
    x_ANDNPS(&x2_, x0_);
    x0_ = x9_;
    x_ORPS(&x2_, x1_);
    x_ADDPS(&x2_, x11_);
    x_SUBPS(&x8_, x2_);
    x_SUBPS(&x0_, x8_);
    x_MULPS(&x0_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x_SUBPS(&x4_, XLD((R(5)+0x60ull), 16));
    rt_ucomi(&F, x4_.f[0], (x9_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9deed; }
    goto L_1a9de07;
L_1a9de07:
    x6_ = XLD((R(3)), 16);
    x0_ = x6_;
    x_MULPS(&x0_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x9_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9e59c; }
    goto L_1a9de34;
L_1a9de34:
    x_DIVPS(&x4_, x3_);
    x0_ = x15_;
    x_SUBPS(&x15_, x4_);
    rt_ucomi(&F, x15_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9deed; }
    goto L_1a9de4e;
L_1a9de4e:
    rt_ucomi(&F, x15_.f[0], (XLD((R(5)+0x70ull), 4)).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9e59c; }
    goto L_1a9de5e;
L_1a9de5e:
    x0_ = x11_;
    x8_ = x13_;
    x11_ = x6_;
    x_MULPS(&x11_, x15_);
    x_ADDPS(&x11_, XLD((R(7)), 16));
    x3_ = x11_;
    XST((R(5)+0x50ull), x11_, 16);
    x_SUBPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x1_ = x3_;
    x2_ = x3_;
    x_ADDPS(&x1_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_ADDPS(&x2_, XLD((R(5)), 16));
    x_ADDPS(&x3_, XLD((R(5)+0x10ull), 16));
    x_SUBPS(&x0_, x1_);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_SUBPS(&x1_, x2_);
    XST((R(5)), x2_, 16);
    x_SUBPS(&x12_, x3_);
    XST((R(5)+0x10ull), x3_, 16);
    x2_ = x5_;
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = x9_;
    XSTS((R(4)+0x50ull), x1_, 16);
    XSTS((R(4)+0x60ull), x12_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    x_SUBPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x10_, 16);
    x_ANDPS(&x1_, x5_);
    x_ANDNPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x80ull), 16);
    x_ORPS(&x2_, x1_);
    XST((R(5)+0x40ull), x0_, 16);
    x_ADDPS(&x2_, x11_);
    x_SUBPS(&x8_, x2_);
    goto L_1a9deed;
L_1a9deed:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x1c8ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+R(0)*8+0xffffffffffffff90ull), x13_, 16);
    XST((R(5)+R(0)*8+0xfffffffffffffff0ull), x2_, 16);
    XST((R(4)+R(0)*8+0x40ull), x8_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9e548; }
    goto L_1a9df1a;
L_1a9df1a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9e4ae; }
    goto L_1a9df23;
L_1a9df23:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9df5a; }
    goto L_1a9df28;
L_1a9df28:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9e548; }
    goto L_1a9df31;
L_1a9df31:
    R(9) = (R(5)+0x1c8ull);
    R(8) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1a9df4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2e9a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LD32((R(5)+0x1c8ull)));
    x8_ = x0_;
    goto L_1a9e548;
L_1a9df5a:
    x8_ = XLDS((R(4)+0x40ull), 16);
    R(9) = (uint32_t)(0x3ull);
    x14_ = XLDS((R(4)+0x60ull), 16);
    x11_ = XLDS((R(4)+0x50ull), 16);
    x12_ = x14_;
    x_SUBPS(&x11_, x8_);
    ST32((R(5)+0x1c8ull), 0x34000000ull);
    x_SUBPS(&x12_, x8_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 210);
    x1_ = x12_;
    x_SHUFPS(&x1_, x12_, 201);
    x3_ = x12_;
    x_MULPS(&x1_, x0_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 201);
    x_SHUFPS(&x3_, x12_, 210);
    x_MULPS(&x3_, x0_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLD((R(5)+0x1c8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    ST32((R(5)+0x1c8ull), 0x34000000ull);
    x_MULPS(&x3_, x3_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 78);
    x_ADDPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = x11_;
    if (CC_B(&F)) { goto L_1a9e07a; }
    goto L_1a9dfef;
L_1a9dfef:
    x_MULPS(&x0_, x11_);
    R(9) = (uint32_t)(0x2ull);
    ST32((R(5)+0x1a8ull), 0x3f800000ull);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x8_);
    x3_ = x1_;
    x_MULPS(&x0_, x11_);
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1c8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9e051; }
    goto L_1a9e048;
L_1a9e048:
    R(9) = (uint32_t)((R(0)+0xfffffffffffffff2ull));
    goto L_1a9e548;
L_1a9e051:
    x0_ = XLD((R(5)+0x1a8ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x11_);
    goto L_1a9e544;
L_1a9e07a:
    x10_ = XLD((R(5)+0x1c8ull), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x0_, x11_, 210);
    x1_ = x12_;
    x_SHUFPS(&x1_, x12_, 201);
    x13_ = x12_;
    x_MULPS(&x1_, x0_);
    x0_ = x11_;
    R(8) = (uint32_t)((R(2)+0x1ull));
    x_SHUFPS(&x0_, x11_, 201);
    x_SHUFPS(&x13_, x12_, 210);
    x_MULPS(&x13_, x0_);
    x_SHUFPS(&x10_, x10_, 0);
    x_SUBPS(&x13_, x1_);
    x0_ = x13_;
    x_MULPS(&x0_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1a9e4a5; }
    goto L_1a9e0eb;
L_1a9e0eb:
    x0_ = XLDS((R(4)+0x50ull), 16);
    x2_ = x14_;
    x7_ = x0_;
    x_SHUFPS(&x2_, x14_, 210);
    x_SHUFPS(&x7_, x0_, 210);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 201);
    x1_ = x2_;
    x_MULPS(&x1_, x4_);
    x3_ = x14_;
    x_SHUFPS(&x3_, x14_, 201);
    x6_ = x8_;
    x0_ = x3_;
    x_SHUFPS(&x6_, x8_, 210);
    x_MULPS(&x0_, x7_);
    x5_ = x8_;
    x_MULPS(&x3_, x6_);
    x_SHUFPS(&x5_, x8_, 201);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x7_, x5_);
    x_MULPS(&x4_, x6_);
    x_MULPS(&x1_, x13_);
    x_SUBPS(&x3_, x2_);
    x2_ = x9_;
    x_SUBPS(&x7_, x4_);
    x0_ = x1_;
    x_MULPS(&x3_, x13_);
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x7_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x30ull), x1_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 78);
    x_ADDPS(&x0_, x7_);
    XST((R(5)+0xa0ull), x1_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x9_;
    x_CMPPS(&x0_, x1_, 2);
    x1_ = x9_;
    x_CMPPS(&x1_, XLD((R(5)+0x30ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0x90ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9e1f1; }
    goto L_1a9e1c4;
L_1a9e1c4:
    x0_ = x13_;
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x7_ = x1_;
    x_SHUFPS(&x7_, x1_, 177);
    x_ADDPS(&x7_, x1_);
    x_DIVPS(&x7_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_MULPS(&x7_, x13_);
    x8_ = x7_;
    goto L_1a9e548;
L_1a9e1f1:
    x13_ = XLDS((R(4)+0x50ull), 16);
    x2_ = x9_;
    x_SUBPS(&x2_, x8_);
    x3_ = x9_;
    x_SUBPS(&x3_, x13_);
    x4_ = x9_;
    x_SUBPS(&x4_, x14_);
    R(9) = (uint32_t)(0x2ull);
    x0_ = x2_;
    x_MULPS(&x2_, x12_);
    x_MULPS(&x0_, x11_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x2_ = x0_;
    x_ADDPS(&x6_, x1_);
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x11_);
    x_MULPS(&x3_, x12_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x7_ = x1_;
    x_SHUFPS(&x7_, x1_, 177);
    x3_ = x0_;
    x_ADDPS(&x7_, x1_);
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x11_);
    x_MULPS(&x4_, x12_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x0_, x4_);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 177);
    x4_ = x0_;
    x_ADDPS(&x5_, x1_);
    x_SHUFPS(&x4_, x0_, 177);
    x1_ = x7_;
    x_ADDPS(&x4_, x0_);
    x0_ = x3_;
    x_SUBPS(&x0_, x7_);
    x_CMPPS(&x1_, x9_, 2);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = x9_;
    x_CMPPS(&x0_, x6_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x90ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9e32c; }
    goto L_1a9e2e2;
L_1a9e2e2:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x6_;
    x_SUBPS(&x1_, x7_);
    ST32((R(5)+0x1c8ull), 0x3f800000ull);
    x7_ = XLD((R(5)+0x1c8ull), 4);
    x_SHUFPS(&x7_, x7_, 0);
    x_DIVPS(&x7_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x7_, x10_);
    x_ANDNPS(&x10_, x9_);
    x_ORPS(&x7_, x10_);
    x_MULPS(&x7_, x6_);
    x_MULPS(&x7_, x11_);
    x_ADDPS(&x7_, x8_);
    goto L_1a9e462;
L_1a9e32c:
    x1_ = x4_;
    x0_ = x7_;
    x_CMPPS(&x0_, x3_, 2);
    x_CMPPS(&x1_, x5_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x30ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9e3a7; }
    goto L_1a9e351;
L_1a9e351:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    ST32((R(5)+0x1c8ull), 0x3f800000ull);
    x_SUBPS(&x14_, x13_);
    x7_ = XLD((R(5)+0x1c8ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_SHUFPS(&x7_, x7_, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_ADDPS(&x5_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_DIVPS(&x7_, x5_);
    x_ANDPS(&x0_, x5_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x7_, x10_);
    x_ANDNPS(&x10_, x9_);
    x_ORPS(&x7_, x10_);
    x_MULPS(&x7_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_MULPS(&x7_, x14_);
    x_ADDPS(&x7_, x13_);
    goto L_1a9e462;
L_1a9e3a7:
    x1_ = x4_;
    x0_ = x9_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xa0ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9e41b; }
    goto L_1a9e3d1;
L_1a9e3d1:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)+0x1c8ull), 0x3f800000ull);
    x7_ = XLD((R(5)+0x1c8ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_SHUFPS(&x7_, x7_, 0);
    x_DIVPS(&x7_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x7_, x10_);
    x_ANDNPS(&x10_, x9_);
    x_ORPS(&x7_, x10_);
    x_MULPS(&x7_, x2_);
    x_MULPS(&x7_, x12_);
    x_ADDPS(&x7_, x8_);
    goto L_1a9e462;
L_1a9e41b:
    x_CMPPS(&x2_, x9_, 2);
    x_CMPPS(&x6_, x9_, 2);
    x_ANDPS(&x2_, x6_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9e439; }
    goto L_1a9e433;
L_1a9e433:
    x7_ = x8_;
    goto L_1a9e462;
L_1a9e439:
    x0_ = x9_;
    x_CMPPS(&x0_, x7_, 2);
    x_CMPPS(&x3_, x7_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9e459; }
    goto L_1a9e450;
L_1a9e450:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x7_ = x13_;
    goto L_1a9e462;
L_1a9e459:
    R(2) = (uint32_t)(0x2ull);
    x7_ = x14_;
    goto L_1a9e462;
L_1a9e462:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(4)+R(0)*8+0x40ull), 16);
    x2_ = XLD((R(5)+R(0)*8+0xffffffffffffff90ull), 16);
    x3_ = XLD((R(5)+R(0)*8+0xfffffffffffffff0ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(4)+R(0)*8+0x40ull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0xfffffffffffffff0ull), 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = XLD((R(5)+R(0)*8+0xffffffffffffff90ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 16);
    XST((R(5)), x3_, 16);
    goto L_1a9e4a5;
L_1a9e4a5:
    x8_ = x7_;
    goto L_1a9e548;
L_1a9e4ae:
    x8_ = XLDS((R(4)+0x40ull), 16);
    x3_ = XLDS((R(4)+0x50ull), 16);
    x_SUBPS(&x3_, x8_);
    ST32((R(5)+0x1c8ull), 0x34000000ull);
    ST32((R(5)+0x1a8ull), 0x3f800000ull);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x8_);
    x4_ = x1_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1c8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x4_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9e521; }
    goto L_1a9e51b;
L_1a9e51b:
    R(9) = (uint32_t)((R(0)+0xfffffffffffffff2ull));
    goto L_1a9e548;
L_1a9e521:
    x0_ = XLD((R(5)+0x1a8ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x4_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x3_);
    goto L_1a9e544;
L_1a9e544:
    x_ADDPS(&x8_, x1_);
    goto L_1a9e548;
L_1a9e548:
    x12_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x10_ = x9_;
    x_SUBPS(&x10_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x13_ = x2_;
    x_CMPPS(&x13_, XLD((R(5)+0x40ull), 16), 1);
    x_CMPPS(&x0_, x2_, 1);
    x_ANDPS(&x0_, x13_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9e5a3; }
    goto L_1a9e592;
L_1a9e592:
    x11_ = XLD((R(5)+0x50ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a9e597ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a9dd20;
L_1a9e59c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a9e72e;
L_1a9e5a3:
    x4_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x5_ = XLDS((R(4)+0x30ull), 16);
    goto L_1a9e5b0;
L_1a9e5b0:
    R(0) = (uint32_t)(LD8((R(14)+0x20ull)));
    x7_ = x9_;
    x_CMPPS(&x4_, x2_, 1);
    x_ANDPS(&x4_, x13_);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x1c8ull), (uint64_t)(uint32_t)R(0));
    x3_ = x4_;
    x6_ = XLD((R(5)+0x1c8ull), 4);
    x_ANDNPS(&x3_, x1_);
    R(0) = LD64((R(5)+0x1b8ull));
    x_ANDPS(&x10_, x4_);
    ST32((R(5)+0x1c8ull), 0x34000000ull);
    x_ORPS(&x3_, x10_);
    x2_ = XLD((R(5)+0x1c8ull), 4);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x6_, x6_, 0);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    x0_ = x13_;
    x_ANDNPS(&x0_, x5_);
    x_ANDPS(&x13_, x8_);
    x_ORPS(&x0_, x13_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x_DIVPS(&x3_, x1_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x3_, x2_);
    x_ANDNPS(&x2_, x9_);
    x_ORPS(&x3_, x2_);
    x_SUBPS(&x7_, x3_);
    XST((R(0)), x7_, 16);
    R(0) = LD64((R(5)+0x1b0ull));
    XST((R(0)), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9e6ec; }
    goto L_1a9e65c;
L_1a9e65c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9e6bd; }
    goto L_1a9e662;
L_1a9e662:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9e6f1; }
    goto L_1a9e66c;
L_1a9e66c:
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x60ull);
    R(0) = (R(4)+0x30ull);
    R(8) = (R(4)+0x50ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(4)+0x40ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1a9e697ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x9_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_SUBPS(&x12_, x0_);
    x_SUBPS(&x9_, x0_);
    x_MULPS(&x12_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_MULPS(&x9_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x9_, x12_);
    x_ADDPS(&x9_, x0_);
    goto L_1a9e6f1;
L_1a9e6bd:
    R(9) = (R(4)+0x30ull);
    R(8) = (R(4)+0x50ull);
    R(2) = (R(4)+0x40ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1a9e6d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_SUBPS(&x9_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_MULPS(&x9_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x9_, XLD((R(5)+0xffffffffffffff90ull), 16));
    goto L_1a9e6f1;
L_1a9e6ec:
    x9_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    goto L_1a9e6f1;
L_1a9e6f1:
    R(0) = LD64((R(15)+0x8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x1c0ull));
    XST((R(5)+0x1c8ull), x0_, 4);
    x0_ = x9_;
    x1_ = XLD((R(5)+0x1c8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x7_);
    x_SUBPS(&x0_, x1_);
    x_ANDPS(&x0_, x6_);
    x_ANDNPS(&x6_, x9_);
    x_ORPS(&x0_, x6_);
    XST((R(0)), x0_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a9e72e;
L_1a9e72e:
    R(11) = (R(4)+0x260ull);
    R(3) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
    R(7) = LD64((R(11)+0x38ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a9e790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a9e790:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe68ull);
    { uint64_t a_ = R(4), b_ = 0x270ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(5)+0x1e8ull), 4);
    R(15) = R(1);
    x3_ = XLD((R(8)), 16);
    R(9) = (uint32_t)(0x1ull);
    R(12) = LD64((R(1)+0x8ull));
    x1_ = x3_;
    R(7) = LD64((R(5)+0x1c0ull));
    R(3) = LD64((R(5)+0x1c8ull));
    R(6) = LD64((R(1)+0x10ull));
    x_MULPS(&x1_, x3_);
    ST32((R(5)+0x1e8ull), 0x3f800000ull);
    XST((R(5)+0x1a0ull), x0_, 4);
    x0_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x70ull), x0_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x2_ = x1_;
    x0_ = XLDS(0x1f6e0e4ull, 4);
    x_XORPS(&x9_, x9_);
    x10_ = XLD((R(7)), 16);
    x11_ = XLDS(0x1f70500ull, 16);
    x7_ = x9_;
    x_SHUFPS(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x1e8ull), x0_, 4);
    x0_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x80ull), x0_, 16);
    ST32((R(5)+0x1e8ull), 0x34000000ull);
    x1_ = XLD((R(5)+0x1e8ull), 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_SHUFPS(&x1_, x1_, 0);
    x2_ = x9_;
    XST((R(5)+0xffffffffffffffd0ull), x7_, 16);
    XST((R(5)+0x50ull), x10_, 16);
    x_CMPPS(&x1_, x0_, 1);
    x_ANDPS(&x3_, x1_);
    x5_ = x1_;
    x_ANDNPS(&x5_, XLDS(0x1f6e410ull, 16));
    x_ORPS(&x5_, x3_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x5_, x0_);
    x_SUBPS(&x2_, x5_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_MULPS(&x1_, XLD((R(1)+0x30ull), 16));
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x0_, XLD((R(1)+0x20ull), 16));
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, XLD((R(1)+0x40ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_ADDPS(&x1_, x2_);
    x2_ = x9_;
    x_CMPPS(&x2_, x1_, 1);
    x1_ = XLD((R(12)+0x30ull), 16);
    x3_ = x2_;
    x_SUBPS(&x0_, x1_);
    x_ANDPS(&x1_, x2_);
    x_ANDNPS(&x3_, x0_);
    x_ORPS(&x3_, x1_);
    R(14) = LD64((R(2)+0x8ull));
    x4_ = x3_;
    x_SHUFPS(&x4_, x3_, 85);
    x0_ = x3_;
    x_MULPS(&x4_, XLD((R(6)+0x10ull), 16));
    x2_ = x9_;
    x_SHUFPS(&x0_, x3_, 0);
    x14_ = x9_;
    x_MULPS(&x0_, XLD((R(6)), 16));
    x12_ = x9_;
    x1_ = XLD((R(14)+0x30ull), 16);
    x15_ = x9_;
    x_CMPPS(&x2_, x5_, 1);
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, XLD((R(6)+0x20ull), 16));
    x_ADDPS(&x4_, x0_);
    x0_ = x9_;
    XST((R(5)+0xffffffffffffffa0ull), x9_, 16);
    x_SUBPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffb0ull), x9_, 16);
    x_ANDPS(&x1_, x2_);
    XST((R(5)+0xffffffffffffffc0ull), x9_, 16);
    x_ADDPS(&x4_, x3_);
    XST((R(5)), x9_, 16);
    x3_ = x2_;
    XST((R(5)+0x10ull), x9_, 16);
    XST((R(5)+0x20ull), x9_, 16);
    x_ANDNPS(&x3_, x0_);
    x_ORPS(&x3_, x1_);
    x_ADDPS(&x4_, XLD((R(6)+0x30ull), 16));
    XSTS((R(4)+0x60ull), x9_, 16);
    XSTS((R(4)+0x70ull), x9_, 16);
    XST((R(5)+0xffffffffffffff80ull), x9_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x3_, 16);
    x8_ = x4_;
    XST((R(5)+0xffffffffffffff90ull), x4_, 16);
    x_SUBPS(&x8_, x3_);
    XSTS((R(4)+0x50ull), x8_, 16);
    x_SUBPS(&x14_, x8_);
    x0_ = XLD((R(14)+0x18ull), 4);
    x5_ = x8_;
    x1_ = XLD((R(12)+0x18ull), 4);
    XST((R(5)+0x1e8ull), x1_, 4);
    x4_ = XLD((R(5)+0x1e8ull), 4);
    XST((R(5)+0x1c8ull), x0_, 4);
    x0_ = XLDS(0x1f6d9d0ull, 4);
    XST((R(5)+0x1c0ull), x0_, 4);
    x0_ = XLD((R(5)+0x1c8ull), 4);
    x1_ = XLD((R(5)+0x1c0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x4_, x4_, 0);
    x_MINPS(&x4_, x0_);
    x_MULPS(&x4_, x1_);
    x1_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x4_, x4_);
    x0_ = x1_;
    XST((R(5)+0x60ull), x1_, 16);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    XST((R(5)+0xc0ull), x0_, 16);
    x0_ = x14_;
    x_MULPS(&x0_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x14_;
    XSTS((R(4)+0x40ull), x1_, 16);
    x_CMPPS(&x0_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9f359; }
    goto L_1a9ea88;
L_1a9ea88:
    x6_ = XLDS((R(4)+0x30ull), 16);
    goto L_1a9ea90;
L_1a9ea90:
    x0_ = x14_;
    XST((R(5)+0x40ull), x2_, 16);
    x_MULPS(&x0_, x14_);
    x11_ = x14_;
    x2_ = x9_;
    XSTS((R(4)+0x30ull), x8_, 16);
    x4_ = x9_;
    x13_ = x9_;
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x11_, x0_);
    x_SUBPS(&x4_, x11_);
    x3_ = x11_;
    x_SHUFPS(&x3_, x11_, 0);
    x0_ = x11_;
    x_MULPS(&x3_, XLD((R(15)+0x20ull), 16));
    x1_ = x11_;
    x_SHUFPS(&x0_, x11_, 85);
    x_MULPS(&x0_, XLD((R(15)+0x30ull), 16));
    x_SHUFPS(&x1_, x11_, 170);
    x_MULPS(&x1_, XLD((R(15)+0x40ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x9_;
    x_CMPPS(&x13_, x4_, 1);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(12)+0x30ull), 16);
    x_SUBPS(&x0_, x1_);
    x_CMPPS(&x2_, x3_, 1);
    x_ANDPS(&x1_, x2_);
    x3_ = x2_;
    x_ANDNPS(&x3_, x0_);
    x2_ = x13_;
    x_ORPS(&x3_, x1_);
    x1_ = XLD((R(14)+0x30ull), 16);
    x5_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_MULPS(&x0_, XLD((R(6)+0x10ull), 16));
    x_SHUFPS(&x5_, x3_, 0);
    x_MULPS(&x5_, XLD((R(6)), 16));
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, XLD((R(6)+0x20ull), 16));
    x_ADDPS(&x5_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x1_);
    x_ANDPS(&x1_, x13_);
    x_ADDPS(&x5_, x3_);
    x_ANDNPS(&x2_, x0_);
    x0_ = x9_;
    x_ORPS(&x2_, x1_);
    x_ADDPS(&x2_, x10_);
    x_ADDPS(&x5_, XLD((R(6)+0x30ull), 16));
    x8_ = x5_;
    x_SUBPS(&x8_, x2_);
    x_SUBPS(&x0_, x8_);
    x_MULPS(&x0_, x11_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x_SUBPS(&x4_, XLD((R(5)+0x60ull), 16));
    rt_ucomi(&F, x4_.f[0], (x9_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9ec89; }
    goto L_1a9eba3;
L_1a9eba3:
    x0_ = XLD((R(3)), 16);
    x_MULPS(&x0_, x11_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x9_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9f344; }
    goto L_1a9ebcd;
L_1a9ebcd:
    x_DIVPS(&x4_, x3_);
    x0_ = x7_;
    x_SUBPS(&x7_, x4_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    XST((R(5)+0xffffffffffffffd0ull), x7_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9ec89; }
    goto L_1a9ebe8;
L_1a9ebe8:
    rt_ucomi(&F, x7_.f[0], (XLD((R(5)+0x70ull), 4)).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9f344; }
    goto L_1a9ebf7;
L_1a9ebf7:
    x0_ = x10_;
    x8_ = x5_;
    x10_ = XLD((R(3)), 16);
    x_MULPS(&x10_, x7_);
    x_ADDPS(&x10_, XLD((R(7)), 16));
    x3_ = x10_;
    XST((R(5)+0x50ull), x10_, 16);
    x_SUBPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x1_ = x3_;
    x2_ = x3_;
    x_ADDPS(&x2_, XLD((R(5)), 16));
    x_ADDPS(&x1_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_ADDPS(&x3_, x15_);
    XST((R(5)), x2_, 16);
    x_SUBPS(&x0_, x1_);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_SUBPS(&x12_, x3_);
    x_SUBPS(&x1_, x2_);
    XST((R(5)+0x10ull), x3_, 16);
    x2_ = x13_;
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = x9_;
    XSTS((R(4)+0x70ull), x12_, 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    x_SUBPS(&x0_, XLD((R(14)+0x30ull), 16));
    x_ANDPS(&x13_, XLD((R(14)+0x30ull), 16));
    XSTS((R(4)+0x40ull), x14_, 16);
    x_ANDNPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x80ull), 16);
    x_ORPS(&x2_, x13_);
    XST((R(5)+0x40ull), x0_, 16);
    x_ADDPS(&x2_, x10_);
    x_SUBPS(&x8_, x2_);
    goto L_1a9ec89;
L_1a9ec89:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x1e8ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+R(0)*8+0xffffffffffffff90ull), x5_, 16);
    XST((R(5)+R(0)*8+0xfffffffffffffff0ull), x2_, 16);
    XST((R(4)+R(0)*8+0x50ull), x8_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9f2eb; }
    goto L_1a9ecb5;
L_1a9ecb5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9f251; }
    goto L_1a9ecbe;
L_1a9ecbe:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9ecf5; }
    goto L_1a9ecc3;
L_1a9ecc3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9f2eb; }
    goto L_1a9eccc;
L_1a9eccc:
    R(9) = (R(5)+0x1e8ull);
    R(8) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a9ece5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2e9a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LD32((R(5)+0x1e8ull)));
    x8_ = x0_;
    goto L_1a9f2eb;
L_1a9ecf5:
    x8_ = XLDS((R(4)+0x50ull), 16);
    R(9) = (uint32_t)(0x3ull);
    x14_ = XLDS((R(4)+0x70ull), 16);
    x15_ = XLDS((R(4)+0x60ull), 16);
    x12_ = x14_;
    x_SUBPS(&x12_, x8_);
    ST32((R(5)+0x1e8ull), 0x34000000ull);
    x11_ = x15_;
    x_SUBPS(&x11_, x8_);
    x1_ = x12_;
    x3_ = x12_;
    x_SHUFPS(&x1_, x12_, 201);
    x_SHUFPS(&x3_, x12_, 210);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 201);
    x_MULPS(&x3_, x0_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    ST32((R(5)+0x1e8ull), 0x34000000ull);
    x_MULPS(&x3_, x3_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 78);
    x_ADDPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = x11_;
    if (CC_B(&F)) { goto L_1a9ee19; }
    goto L_1a9ed8e;
L_1a9ed8e:
    x_MULPS(&x0_, x11_);
    R(9) = (uint32_t)(0x2ull);
    ST32((R(5)+0x1c8ull), 0x3f800000ull);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x8_);
    x3_ = x1_;
    x_MULPS(&x0_, x11_);
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9edf0; }
    goto L_1a9ede7;
L_1a9ede7:
    R(9) = (uint32_t)((R(0)+0xfffffffffffffff2ull));
    goto L_1a9f2eb;
L_1a9edf0:
    x0_ = XLD((R(5)+0x1c8ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x11_);
    goto L_1a9f2e7;
L_1a9ee19:
    x10_ = XLD((R(5)+0x1e8ull), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x0_, x11_, 210);
    x1_ = x12_;
    x_SHUFPS(&x1_, x12_, 201);
    x13_ = x12_;
    x_MULPS(&x1_, x0_);
    x0_ = x11_;
    R(8) = (uint32_t)((R(2)+0x1ull));
    x_SHUFPS(&x0_, x11_, 201);
    x_SHUFPS(&x13_, x12_, 210);
    x_MULPS(&x13_, x0_);
    x_SHUFPS(&x10_, x10_, 0);
    x_SUBPS(&x13_, x1_);
    x0_ = x13_;
    x_MULPS(&x0_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    XST((R(5)+0x90ull), x0_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1a9f248; }
    goto L_1a9ee8d;
L_1a9ee8d:
    x2_ = x14_;
    x3_ = x14_;
    x_SHUFPS(&x3_, x14_, 201);
    x7_ = x15_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x14_, 210);
    x1_ = x2_;
    x_SHUFPS(&x7_, x15_, 210);
    x_MULPS(&x0_, x7_);
    x4_ = x15_;
    x_SHUFPS(&x4_, x15_, 201);
    x6_ = x8_;
    x_MULPS(&x1_, x4_);
    x5_ = x8_;
    x_SHUFPS(&x6_, x8_, 210);
    x_MULPS(&x3_, x6_);
    x_SUBPS(&x1_, x0_);
    x_SHUFPS(&x5_, x8_, 201);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x7_, x5_);
    x_MULPS(&x1_, x13_);
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x4_, x6_);
    x2_ = x9_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x3_, x13_);
    x_SUBPS(&x7_, x4_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x7_, x13_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x30ull), x1_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 78);
    x_ADDPS(&x0_, x7_);
    XST((R(5)+0xb0ull), x1_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x9_;
    x_CMPPS(&x0_, x1_, 2);
    x1_ = x9_;
    x_CMPPS(&x1_, XLD((R(5)+0x30ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0xa0ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9ef98; }
    goto L_1a9ef65;
L_1a9ef65:
    x7_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_MULPS(&x8_, x13_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 78);
    x_ADDPS(&x0_, x8_);
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 177);
    x_ADDPS(&x6_, x0_);
    x_DIVPS(&x6_, XLD((R(5)+0x90ull), 16));
    x_MULPS(&x6_, x13_);
    x8_ = x6_;
    goto L_1a9f2eb;
L_1a9ef98:
    x2_ = x9_;
    x3_ = x9_;
    x_SUBPS(&x2_, x8_);
    x4_ = x9_;
    x_SUBPS(&x3_, x15_);
    R(9) = (uint32_t)(0x2ull);
    x_SUBPS(&x4_, x14_);
    x0_ = x2_;
    x_MULPS(&x2_, x12_);
    x_MULPS(&x0_, x11_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x7_ = x1_;
    x_SHUFPS(&x7_, x1_, 177);
    x2_ = x0_;
    x_ADDPS(&x7_, x1_);
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x11_);
    x_MULPS(&x3_, x12_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x3_ = x0_;
    x_ADDPS(&x6_, x1_);
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x11_);
    x_MULPS(&x4_, x12_);
    x13_ = x3_;
    x1_ = x0_;
    x_SUBPS(&x13_, x6_);
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x0_, x4_);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 177);
    x4_ = x0_;
    x_ADDPS(&x5_, x1_);
    x_SHUFPS(&x4_, x0_, 177);
    x1_ = x6_;
    x_ADDPS(&x4_, x0_);
    x0_ = x9_;
    x_CMPPS(&x0_, x7_, 2);
    x_CMPPS(&x1_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xa0ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9f0cb; }
    goto L_1a9f081;
L_1a9f081:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x7_;
    x_SUBPS(&x1_, x6_);
    ST32((R(5)+0x1e8ull), 0x3f800000ull);
    x6_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_DIVPS(&x6_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x6_, x10_);
    x_ANDNPS(&x10_, x9_);
    x_ORPS(&x6_, x10_);
    x_MULPS(&x6_, x7_);
    x_MULPS(&x6_, x11_);
    x_ADDPS(&x6_, x8_);
    goto L_1a9f201;
L_1a9f0cb:
    x1_ = x4_;
    x0_ = x6_;
    x_CMPPS(&x0_, x3_, 2);
    x_CMPPS(&x1_, x5_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x30ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9f146; }
    goto L_1a9f0f0;
L_1a9f0f0:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    ST32((R(5)+0x1e8ull), 0x3f800000ull);
    x_SUBPS(&x14_, x15_);
    x6_ = XLD((R(5)+0x1e8ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_SHUFPS(&x6_, x6_, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_ADDPS(&x5_, x13_);
    x_DIVPS(&x6_, x5_);
    x_ANDPS(&x0_, x5_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x6_, x10_);
    x_ANDNPS(&x10_, x9_);
    x_ORPS(&x6_, x10_);
    x_MULPS(&x6_, x13_);
    x_MULPS(&x6_, x14_);
    x_ADDPS(&x6_, x15_);
    goto L_1a9f201;
L_1a9f146:
    x1_ = x4_;
    x0_ = x9_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9f1ba; }
    goto L_1a9f170;
L_1a9f170:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)+0x1e8ull), 0x3f800000ull);
    x6_ = XLD((R(5)+0x1e8ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_SHUFPS(&x6_, x6_, 0);
    x_DIVPS(&x6_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x6_, x10_);
    x_ANDNPS(&x10_, x9_);
    x_ORPS(&x6_, x10_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x6_, x12_);
    x_ADDPS(&x6_, x8_);
    goto L_1a9f201;
L_1a9f1ba:
    x_CMPPS(&x2_, x9_, 2);
    x_CMPPS(&x7_, x9_, 2);
    x_ANDPS(&x2_, x7_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9f1d8; }
    goto L_1a9f1d2;
L_1a9f1d2:
    x6_ = x8_;
    goto L_1a9f201;
L_1a9f1d8:
    x0_ = x9_;
    x_CMPPS(&x0_, x6_, 2);
    x_CMPPS(&x3_, x6_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9f1f8; }
    goto L_1a9f1ef;
L_1a9f1ef:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x6_ = x15_;
    goto L_1a9f201;
L_1a9f1f8:
    R(2) = (uint32_t)(0x2ull);
    x6_ = x14_;
    goto L_1a9f201;
L_1a9f201:
    x7_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(4)+R(0)*8+0x50ull), 16);
    x2_ = XLD((R(5)+R(0)*8+0xffffffffffffff90ull), 16);
    x3_ = XLD((R(5)+R(0)*8+0xfffffffffffffff0ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(4)+R(0)*8+0x50ull), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0xfffffffffffffff0ull), 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    x1_ = XLD((R(5)+R(0)*8+0xffffffffffffff90ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 16);
    XST((R(5)), x3_, 16);
    goto L_1a9f248;
L_1a9f248:
    x8_ = x6_;
    goto L_1a9f2eb;
L_1a9f251:
    x8_ = XLDS((R(4)+0x50ull), 16);
    x3_ = XLDS((R(4)+0x60ull), 16);
    x_SUBPS(&x3_, x8_);
    ST32((R(5)+0x1e8ull), 0x34000000ull);
    ST32((R(5)+0x1c8ull), 0x3f800000ull);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x8_);
    x4_ = x1_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x4_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9f2c4; }
    goto L_1a9f2be;
L_1a9f2be:
    R(9) = (uint32_t)((R(0)+0xfffffffffffffff2ull));
    goto L_1a9f2eb;
L_1a9f2c4:
    x0_ = XLD((R(5)+0x1c8ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x4_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x3_);
    goto L_1a9f2e7;
L_1a9f2e7:
    x_ADDPS(&x8_, x1_);
    goto L_1a9f2eb;
L_1a9f2eb:
    x12_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x14_ = x9_;
    x_SUBPS(&x14_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xc0ull), 16);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x11_ = x2_;
    x_CMPPS(&x11_, XLD((R(5)+0x40ull), 16), 1);
    x_CMPPS(&x0_, x2_, 1);
    x_ANDPS(&x0_, x11_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9f34b; }
    goto L_1a9f335;
L_1a9f335:
    x15_ = XLD((R(5)+0x10ull), 16);
    x10_ = XLD((R(5)+0x50ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a9f33full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a9ea90;
L_1a9f344:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a9f4dc;
L_1a9f34b:
    x4_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x1_ = XLDS((R(4)+0x40ull), 16);
    x5_ = XLDS((R(4)+0x30ull), 16);
    goto L_1a9f359;
L_1a9f359:
    R(0) = (uint32_t)(LD8((R(12)+0x20ull)));
    x10_ = x9_;
    x_CMPPS(&x4_, x2_, 1);
    x_ANDPS(&x4_, x11_);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x1e8ull), (uint64_t)(uint32_t)R(0));
    x3_ = x4_;
    x6_ = XLD((R(5)+0x1e8ull), 4);
    x_ANDNPS(&x3_, x1_);
    R(0) = LD64((R(5)+0x1d8ull));
    x_ANDPS(&x4_, x14_);
    ST32((R(5)+0x1e8ull), 0x34000000ull);
    x_ORPS(&x3_, x4_);
    x2_ = XLD((R(5)+0x1e8ull), 4);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x6_, x6_, 0);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    x0_ = x11_;
    x_ANDNPS(&x0_, x5_);
    x_ANDPS(&x11_, x8_);
    x_ORPS(&x0_, x11_);
    XSTS((R(4)+0x40ull), x0_, 16);
    x_DIVPS(&x3_, x1_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x3_, x2_);
    x_ANDNPS(&x2_, x9_);
    x_ORPS(&x3_, x2_);
    x_SUBPS(&x10_, x3_);
    XST((R(0)), x10_, 16);
    R(0) = LD64((R(5)+0x1d0ull));
    XST((R(0)), x7_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9f499; }
    goto L_1a9f407;
L_1a9f407:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9f469; }
    goto L_1a9f40d;
L_1a9f40d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9f49e; }
    goto L_1a9f417;
L_1a9f417:
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x70ull);
    R(0) = (R(4)+0x30ull);
    R(8) = (R(4)+0x60ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(4)+0x50ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1a9f443ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x9_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_SUBPS(&x12_, x0_);
    x_SUBPS(&x9_, x0_);
    x_MULPS(&x12_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_MULPS(&x9_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x9_, x12_);
    x_ADDPS(&x9_, x0_);
    goto L_1a9f49e;
L_1a9f469:
    R(9) = (R(4)+0x30ull);
    R(8) = (R(4)+0x60ull);
    R(2) = (R(4)+0x50ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1a9f482ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_SUBPS(&x9_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_MULPS(&x9_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x9_, XLD((R(5)+0xffffffffffffff90ull), 16));
    goto L_1a9f49e;
L_1a9f499:
    x9_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    goto L_1a9f49e;
L_1a9f49e:
    R(0) = LD64((R(15)+0x8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x1e0ull));
    XST((R(5)+0x1e8ull), x0_, 4);
    x0_ = x9_;
    x1_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x10_);
    x_SUBPS(&x0_, x1_);
    x_ANDPS(&x0_, x6_);
    x_ANDNPS(&x6_, x9_);
    x_ORPS(&x0_, x6_);
    XST((R(0)), x0_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a9f4dc;
L_1a9f4dc:
    R(11) = (R(4)+0x270ull);
    R(3) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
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
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a9f530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1a9f530:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d3bb50ull;
    STS64((R(4)+0x48ull), R(7));
    ST64((R(1)), R(0));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1a9f551ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fd250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9f5ba; }
    goto L_1a9f559;
L_1a9f559:
    STS64((R(4)+0x40ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1a9f563ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(6) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a9f56bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1a9f574ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9f581; }
    goto L_1a9f578;
L_1a9f578:
    R(0) = 0x1d27440ull;
    goto L_1a9f594;
L_1a9f581:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8708ull;
    R(4) -= 8; STS64(R(4), 0x1a9f594ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1a9f594;
L_1a9f594:
    R(10) = LD64((R(6)));
    R(9) = 0x1d295d0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x71ull);
    R(2) = R(7);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a9f5b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(6) = LDS64((R(4)+0x40ull));
    goto L_1a9f5bd;
L_1a9f5ba:
    R(0) = R(5);
    goto L_1a9f5bd;
L_1a9f5bd:
    R(7) = LDS64((R(4)+0x48ull));
    ST64((R(3)+0x8ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9f5d3; }
    goto L_1a9f5cb;
L_1a9f5cb:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a9f5d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fd0d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1a9f5d3;
L_1a9f5d3:
    R(1) = (R(3)+0x10ull);
    R(2) = (uint32_t)(0x40ull);
    ST64((R(1)), R(5));
    ST64((R(1)+0x8ull), R(5));
    ST64((R(1)+0x10ull), R(5));
    ST64((R(1)+0x18ull), R(5));
    ST64((R(1)+0x20ull), R(5));
    ST32((R(1)+0x28ull), 0x3f400000ull);
    ST32((R(1)+0x2cull), 0xffffffffull);
    ST64((R(1)+0x30ull), R(5));
    R(4) -= 8; STS64(R(4), 0x1a9f606ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1925970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (R(3)+0x48ull);
    R(2) = (uint32_t)(0x40ull);
    ST64((R(1)), R(5));
    ST64((R(1)+0x8ull), R(5));
    ST64((R(1)+0x10ull), R(5));
    ST64((R(1)+0x18ull), R(5));
    ST64((R(1)+0x20ull), R(5));
    ST32((R(1)+0x28ull), 0x3f400000ull);
    ST32((R(1)+0x2cull), 0xffffffffull);
    ST64((R(1)+0x30ull), R(5));
    R(4) -= 8; STS64(R(4), 0x1a9f639ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1925970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (R(3)+0x80ull);
    R(2) = (uint32_t)(0x40ull);
    ST64((R(1)), R(5));
    ST64((R(1)+0x8ull), R(5));
    ST64((R(1)+0x10ull), R(5));
    ST64((R(1)+0x18ull), R(5));
    ST64((R(1)+0x20ull), R(5));
    ST32((R(1)+0x28ull), 0x3f400000ull);
    ST32((R(1)+0x2cull), 0xffffffffull);
    ST64((R(1)+0x30ull), R(5));
    R(4) -= 8; STS64(R(4), 0x1a9f66full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1925970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (R(3)+0xb8ull);
    R(2) = (uint32_t)(0x40ull);
    ST64((R(1)), R(5));
    ST64((R(1)+0x8ull), R(5));
    ST64((R(1)+0x10ull), R(5));
    ST64((R(1)+0x18ull), R(5));
    ST64((R(1)+0x20ull), R(5));
    ST32((R(1)+0x28ull), 0x3f400000ull);
    ST32((R(1)+0x2cull), 0xffffffffull);
    ST64((R(1)+0x30ull), R(5));
    R(4) -= 8; STS64(R(4), 0x1a9f6a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1925970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = R(3);
    ST64((R(3)+0xf0ull), R(5));
    ST64((R(3)+0xf8ull), R(5));
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1a9f6d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1a9f6d0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)+0xcull), 4);
    R(3) = (R(1)+0xcull);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(15) = R(8);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(6) = R(2);
    x7_ = XLDS(0x1f6ffe0ull, 4);
    R(7) = R(1);
    x_ANDPS(&x0_, x7_);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6db80ull, 4)).f[0]);
    x8_ = x3_;
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(CC_B(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9f7a1; }
    goto L_1a9f727;
L_1a9f727:
    x5_ = XLD((R(8)), 16);
    x_XORPS(&x1_, x1_);
    x6_ = x5_;
    x3_ = x5_;
    x_ADDPS(&x6_, x5_);
    x_SHUFPS(&x3_, x5_, 255);
    x_ANDPS(&x5_, XLDS(0x1d3bae0ull, 16));
    x_MULPS(&x3_, x6_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x3_, XLDS(0x1d3bad0ull, 16));
    x_SUBPS(&x1_, x3_);
    x2_ = x3_;
    x4_ = x3_;
    x_ANDPS(&x1_, XLDS(0x1d3bae0ull, 16));
    x_SHUFPS(&x3_, x1_, 219);
    x_ADDPS(&x0_, x3_);
    x_SHUFPS(&x2_, x1_, 227);
    x_SHUFPS(&x4_, x1_, 199);
    x_SHUFPS(&x2_, x2_, 210);
    x_SHUFPS(&x4_, x4_, 201);
    XST((R(3)), x0_, 16);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x6_, x5_);
    x_ADDPS(&x0_, x2_);
    x_ADDPS(&x6_, x4_);
    XST((R(3)+0xcull), x0_, 16);
    XST((R(3)+0x18ull), x6_, 16);
    goto L_1a9f7c1;
L_1a9f7a1:
    ST64((R(3)), 0x3f800000ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x8ull), R(0));
    ST64((R(3)+0x10ull), 0x3f800000ull);
    ST64((R(3)+0x18ull), R(0));
    ST32((R(3)+0x20ull), 0x3f800000ull);
    goto L_1a9f7c1;
L_1a9f7c1:
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9fb73; }
    goto L_1a9f7e0;
L_1a9f7e0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9f9d2; }
    goto L_1a9f7e9;
L_1a9f7e9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a9f8e2; }
    goto L_1a9f7f2;
L_1a9f7f2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9fc15; }
    goto L_1a9f7fb;
L_1a9f7fb:
    R(10) = LD64((R(2)+0x20ull));
    R(0) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(2)+0x4ull);
    R(0) = (R(5)+0xffffffffffffff97ull);
    R(2) = R(3);
    R(1) = (R(7)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(10)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1a9f825ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1aa1f50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffffa7ull), 16);
    R(1) = (R(5)+0xffffffffffffffb7ull);
    ST32((R(5)+0x6full), 0x3f8147aeull);
    x6_ = XLDS(0x1f6db9cull, 4);
    R(9) = R(15);
    x1_ = XLD((R(5)+0x6full), 4);
    R(8) = R(10);
    x_SHUFPS(&x1_, x1_, 0);
    R(2) = R(6);
    XST((R(5)+0x67ull), x8_, 4);
    x2_ = XLD((R(5)+0x67ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffff97ull), 16);
    x0_ = x1_;
    x_ADDPS(&x1_, x2_);
    x_SUBPS(&x0_, x2_);
    XST((R(7)+0x48ull), x0_, 16);
    XST((R(7)+0x54ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1a9f87dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1aac4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffffb7ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffebull), 4);
    x2_ = XLD((R(5)+0xffffffffffffffe7ull), 4);
    XST((R(3)), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc7ull), 16);
    x_MULSS(&x1_, x6_);
    XST((R(3)+0x10ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffd7ull), 4);
    XST((R(3)+0x20ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffefull), 4);
    XST((R(7)+0x4ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffdfull), 4);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x6_);
    XST((R(7)+0x8ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffdbull), 4);
    XST((R(7)), x2_, 4);
    XST((R(7)+0x30ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffe3ull), 4);
    XST((R(7)+0x38ull), x0_, 4);
    XST((R(7)+0x34ull), x1_, 4);
    goto L_1a9fc15;
L_1a9f8e2:
    x0_ = XLD((R(2)+0x4ull), 4);
    x_XORPS(&x2_, x2_);
    x1_ = XLD((R(2)+0x8ull), 4);
    x4_ = XLD((R(3)+0xcull), 16);
    x5_ = XLD((R(3)), 16);
    x3_ = XLD((R(3)+0x18ull), 16);
    x6_ = XLDS(0x1f6db9cull, 4);
    XST((R(5)+0x6full), x0_, 4);
    x0_ = XLD((R(2)+0xcull), 4);
    XST((R(5)+0x77ull), x0_, 4);
    XST((R(5)+0x67ull), x1_, 4);
    x1_ = x2_;
    x0_ = XLD((R(5)+0x67ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x4_, x0_);
    x0_ = XLD((R(5)+0x6full), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x5_, x0_);
    ST32((R(5)+0x6full), 0x3f8147aeull);
    x0_ = XLD((R(5)+0x77ull), 4);
    x_SUBPS(&x1_, x4_);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x3_, x0_);
    x0_ = x2_;
    x_SUBPS(&x0_, x5_);
    XST((R(5)+0x67ull), x8_, 4);
    x_MAXPS(&x4_, x1_);
    x1_ = XLD((R(5)+0x6full), 4);
    x_SUBPS(&x2_, x3_);
    x_MAXPS(&x5_, x0_);
    x0_ = XLD((R(5)+0x67ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x5_, x4_);
    x_SHUFPS(&x1_, x1_, 0);
    x_MAXPS(&x3_, x2_);
    x_ADDPS(&x5_, x3_);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x5_, x1_);
    x1_ = XLD((R(7)+0x30ull), 16);
    x0_ = x1_;
    x_ADDPS(&x1_, x5_);
    x_SUBPS(&x0_, x5_);
    XST((R(7)+0x48ull), x0_, 16);
    XST((R(7)+0x54ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(7)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(7)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(7)+0x44ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(2)+0x4ull), 4);
    x1_ = XLD((R(2)+0x8ull), 4);
    x0_ = XLD((R(2)+0xcull), 4);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x6_);
    XST((R(7)), x2_, 4);
    XST((R(7)+0x4ull), x1_, 4);
    XST((R(7)+0x8ull), x0_, 4);
    goto L_1a9fc15;
L_1a9f9d2:
    x0_ = XLD((R(2)+0x8ull), 4);
    x3_ = XLD((R(3)), 4);
    x2_ = XLD((R(3)+0x4ull), 4);
    x_ANDPS(&x3_, x7_);
    x1_ = XLD((R(3)+0x8ull), 4);
    x_ANDPS(&x2_, x7_);
    x_ADDSS(&x8_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x2_, x0_);
    x_ANDPS(&x1_, x7_);
    ST32((R(5)+0x6full), 0x3f8147aeull);
    x7_ = XLDS(0x1f6db9cull, 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x3_, x0_);
    x0_ = XLD((R(7)+0x30ull), 4);
    XST((R(5)+0xffffffffffffffa7ull), x0_, 4);
    x0_ = XLD((R(7)+0x38ull), 4);
    XST((R(5)+0xffffffffffffffafull), x0_, 4);
    XST((R(5)+0xffffffffffffff9bull), x2_, 4);
    XST((R(5)+0xffffffffffffff9full), x1_, 4);
    x1_ = XLD((R(7)+0x34ull), 4);
    XST((R(5)+0xffffffffffffffabull), x1_, 4);
    x1_ = XLD((R(5)+0x6full), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0xffffffffffffff97ull), x3_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff97ull), 16);
    XST((R(5)+0x67ull), x8_, 4);
    x2_ = XLD((R(5)+0x67ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffa7ull), 16);
    x0_ = x1_;
    x_ADDPS(&x1_, x2_);
    x_SUBPS(&x0_, x2_);
    XST((R(7)+0x48ull), x0_, 16);
    XST((R(7)+0x54ull), x1_, 16);
    x0_ = XLD((R(8)+0xcull), 4);
    x2_ = XLD((R(8)), 4);
    x3_ = x0_;
    x_ADDSS(&x3_, x0_);
    x6_ = x2_;
    x_ADDSS(&x6_, x2_);
    x5_ = x3_;
    x_MULSS(&x5_, x0_);
    x4_ = x6_;
    x_MULSS(&x4_, XLD((R(8)+0x4ull), 4));
    x0_ = x6_;
    x_MULSS(&x6_, XLD((R(8)+0x8ull), 4));
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x5_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(8)+0x8ull), 4));
    x_MULSS(&x3_, XLD((R(8)+0x4ull), 4));
    x_SUBSS(&x5_, XLDS(0x1f6db88ull, 4));
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x6_, x3_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x6_, x0_);
    x2_ = x5_;
    x_ADDSS(&x2_, XLD((R(8)+0x10ull), 4));
    x1_ = x4_;
    x_ADDSS(&x1_, XLD((R(8)+0x14ull), 4));
    x0_ = x6_;
    x_ADDSS(&x0_, XLD((R(8)+0x18ull), 4));
    XST((R(7)+0x64ull), x2_, 4);
    XST((R(7)+0x68ull), x1_, 4);
    XST((R(7)+0x6cull), x0_, 4);
    x2_ = XLD((R(8)+0x10ull), 4);
    x1_ = XLD((R(8)+0x14ull), 4);
    x_SUBSS(&x2_, x5_);
    x0_ = XLD((R(8)+0x18ull), 4);
    x_SUBSS(&x1_, x4_);
    x_SUBSS(&x0_, x6_);
    XST((R(7)+0x70ull), x2_, 4);
    XST((R(7)+0x74ull), x1_, 4);
    XST((R(7)+0x78ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(7)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(7)+0x3cull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x0_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x0_, x7_);
    XST((R(7)), x0_, 4);
    x0_ = XLD((R(2)+0x4ull), 4);
    x_MULSS(&x0_, x7_);
    XST((R(7)+0x4ull), x0_, 4);
    x1_ = XLD((R(2)+0x4ull), 4);
    x_MULSS(&x1_, x7_);
    XST((R(7)+0x8ull), x1_, 4);
    goto L_1a9fc15;
L_1a9fb73:
    x0_ = XLD((R(7)+0x30ull), 4);
    x1_ = XLD((R(7)+0x34ull), 4);
    x_ADDSS(&x8_, XLD((R(2)+0x4ull), 4));
    XST((R(5)+0xffffffffffffff97ull), x0_, 4);
    x0_ = XLD((R(7)+0x38ull), 4);
    XST((R(5)+0xffffffffffffff9bull), x1_, 4);
    x1_ = XLDS(0x1f6db9cull, 4);
    XST((R(5)+0xffffffffffffff9full), x0_, 4);
    XST((R(5)+0x6full), x1_, 4);
    x1_ = XLD((R(5)+0x6full), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x67ull), x8_, 4);
    x2_ = XLD((R(5)+0x67ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    ST64((R(5)+0xffffffffffffffa7ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffafull), 0x0ull);
    x0_ = XLD((R(5)+0xffffffffffffffa7ull), 16);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffff97ull), 16);
    x0_ = x1_;
    x_ADDPS(&x1_, x2_);
    x_SUBPS(&x0_, x2_);
    XST((R(7)+0x48ull), x0_, 16);
    XST((R(7)+0x54ull), x1_, 16);
    x0_ = XLD((R(8)+0x10ull), 4);
    x1_ = XLD((R(8)+0x14ull), 4);
    x2_ = XLD((R(8)+0x18ull), 4);
    x3_ = XLD((R(2)+0x4ull), 4);
    XST((R(7)+0x64ull), x0_, 4);
    XST((R(7)+0x68ull), x1_, 4);
    XST((R(7)+0x6cull), x2_, 4);
    XST((R(7)+0x70ull), x3_, 4);
    goto L_1a9fc15;
L_1a9fc15:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(12));
    R(11) = (R(4)+0xc0ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    ST16((R(7)+0x60ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(6))));
    ST16((R(7)+0x62ull), (uint64_t)(uint16_t)R(0));
    R(0) = R(7);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1a9fc50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1a9fc50:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d3bb50ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfcull)));
    R(7) = LD64((R(1)+0xf0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9fc96; }
    goto L_1a9fc7b;
L_1a9fc7b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1a9fc96; }
    goto L_1a9fc7f;
L_1a9fc7f:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9fc96; }
    goto L_1a9fc84;
L_1a9fc84:
    R(4) -= 8; STS64(R(4), 0x1a9fc89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a9fc96ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a9fc96;
L_1a9fc96:
    R(7) = LD64((R(3)+0xb8ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9fcb4; }
    goto L_1a9fca2;
L_1a9fca2:
    R(4) -= 8; STS64(R(4), 0x1a9fca7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a9fcb4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a9fcb4;
L_1a9fcb4:
    R(7) = LD64((R(3)+0x80ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9fcd2; }
    goto L_1a9fcc0;
L_1a9fcc0:
    R(4) -= 8; STS64(R(4), 0x1a9fcc5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a9fcd2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a9fcd2;
L_1a9fcd2:
    R(7) = LD64((R(3)+0x48ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9fced; }
    goto L_1a9fcdb;
L_1a9fcdb:
    R(4) -= 8; STS64(R(4), 0x1a9fce0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a9fcedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a9fced;
L_1a9fced:
    R(7) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9fd08; }
    goto L_1a9fcf6;
L_1a9fcf6:
    R(4) -= 8; STS64(R(4), 0x1a9fcfbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a9fd08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a9fd08;
L_1a9fd08:
    R(1) = LD64((R(3)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1a9fd11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fd1e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(3) = LD64((R(3)+0x8ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9fd2c; }
    goto L_1a9fd1a;
L_1a9fd1a:
    R(4) -= 8; STS64(R(4), 0x1a9fd1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a9fd2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a9fd2c;
L_1a9fd2c:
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

void F_1a9fd40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7];
L_1a9fd40:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(9));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x870ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LD64((R(9)));
    R(14) = (R(4)+0x30ull);
    R(5) = LDS64((R(4)+0x8c0ull));
    R(13) = R(8);
    R(7) = LDS64((R(4)+0x8c8ull));
    R(12) = R(2);
    x4_ = XLDS(0x1d3bae0ull, 16);
    R(6) = (uint32_t)(0x1ull);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    STS32((R(4)+0x20ull), 0x3f000000ull);
    x7_ = XLDS((R(4)+0x20ull), 4);
    ST8((R(0)+0xffffffffffffff98ull), 0x1ull);
    ST64((R(0)+0xffffffffffffffa0ull), R(14));
    ST32((R(0)+0xffffffffffffffacull), 0x100ull);
    ST32((R(0)+0xffffffffffffffa8ull), 0x100ull);
    x_SHUFPS(&x7_, x7_, 0);
    STS64((R(4)+0x30ull), R(15));
    goto L_1a9fdd0;
L_1a9fdd0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(3) = LD64((R(14)+R(6)*8));
    x0_ = XLD((R(3)), 16);
    x1_ = XLD((R(3)+0xcull), 16);
    x2_ = x0_;
    x_ADDPS(&x2_, x1_);
    x_SUBPS(&x1_, x0_);
    x0_ = x6_;
    x_MULPS(&x2_, x7_);
    x_MULPS(&x1_, x7_);
    x_ANDPS(&x2_, x4_);
    x_SUBPS(&x2_, XLD((R(5)), 16));
    x_ANDPS(&x1_, x4_);
    x_ADDPS(&x1_, XLD((R(5)+0x10ull), 16));
    x_SUBPS(&x0_, x2_);
    x_MAXPS(&x2_, x0_);
    x_CMPPS(&x2_, x1_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9ff8a; }
    goto L_1a9fe15;
L_1a9fe15:
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9feb4; }
    goto L_1a9fe20;
L_1a9fe20:
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = (R(3)+0x1cull);
    ST64((R(14)+R(6)*8), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LDS32((R(4)+0x844ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9fe4f; }
    goto L_1a9fe43;
L_1a9fe43:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1a9fe4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_1aa5d30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_1a9fe4f;
L_1a9fe4f:
    x3_ = XLD((R(3)+0xcull), 16);
    R(14) = LDS64((R(4)+0x838ull));
    x1_ = XLD((R(3)), 16);
    STS32((R(4)+0x20ull), 0x3f000000ull);
    x4_ = XLDS(0x1d3bae0ull, 16);
    x2_ = x3_;
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_ADDPS(&x2_, x1_);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x2_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_ANDPS(&x2_, x4_);
    x_SUBPS(&x2_, XLD((R(5)), 16));
    x_ANDPS(&x3_, x4_);
    x_ADDPS(&x3_, XLD((R(5)+0x10ull), 16));
    x_SUBPS(&x0_, x2_);
    x_MAXPS(&x2_, x0_);
    x_CMPPS(&x2_, x3_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1a9fea9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1a9fe15; }
    goto L_1a9feaf;
L_1a9feaf:
    goto L_1a9ff8a;
L_1a9feb4:
    R(1) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(0) = LDS64((R(4)+0x8b8ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = LD64((R(0)+0x8ull));
    R(9) = (R(0)+R(1)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9ff8a; }
    goto L_1a9fee1;
L_1a9fee1:
    goto L_1a9fef0;
L_1a9fef0:
    R(2) = (uint32_t)(LD32((R(9))));
    R(9) = (R(9)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a9ff56; }
    goto L_1a9ff00;
L_1a9ff00:
    R(1) = (R(2)+R(2)*2);
    STS32((R(4)+0x20ull), 0x3f000000ull);
    x3_ = XLD((R(13)+R(1)*8+0xcull), 16);
    x1_ = XLD((R(13)+R(1)*8), 16);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x2_ = x3_;
    x_ADDPS(&x2_, x1_);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x2_, x0_);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_ANDPS(&x2_, x4_);
    x_SUBPS(&x2_, XLD((R(5)), 16));
    x_ANDPS(&x3_, x4_);
    x_ADDPS(&x3_, XLD((R(5)+0x10ull), 16));
    x_SUBPS(&x0_, x2_);
    x_MAXPS(&x2_, x0_);
    x_CMPPS(&x2_, x3_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a9ff79; }
    goto L_1a9ff56;
L_1a9ff56:
    R(0) = (uint32_t)(LD32((R(12)+R(2)*4)));
    R(2) = (uint32_t)(LD32((R(7)+0xcull)));
    R(1) = LD64((R(7)));
    ST32((R(1)+R(2)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(7)+0xcull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0xcull), r_);
    }
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9fff5; }
    goto L_1a9ff72;
L_1a9ff72:
    x4_ = XLDS(0x1d3bae0ull, 16);
    goto L_1a9ff79;
L_1a9ff79:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1a9ff7cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1a9fef0; }
    goto L_1a9ff82;
L_1a9ff82:
    R(14) = LDS64((R(4)+0x838ull));
    goto L_1a9ff8a;
L_1a9ff8a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1a9ff8cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1a9fdd0; }
    goto L_1a9ff92;
L_1a9ff92:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a9ff94;
L_1a9ff94:
    R(0) = (uint32_t)(LDS32((R(4)+0x844ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9ffc7; }
    goto L_1a9ffa2;
L_1a9ffa2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1a9ffc7; }
    goto L_1a9ffa6;
L_1a9ffa6:
    R(0) = (R(4)+0x30ull);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9ffc7; }
    goto L_1a9ffb0;
L_1a9ffb0:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a9ffc7; }
    goto L_1a9ffb5;
L_1a9ffb5:
    R(4) -= 8; STS64(R(4), 0x1a9ffbaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = R(14);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a9ffc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_1a9ffc7;
L_1a9ffc7:
    R(11) = (R(4)+0x870ull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; return;
L_1a9fff5:
    R(14) = LDS64((R(4)+0x838ull));
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1a9ffffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1a9ff94;
}
