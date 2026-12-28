#define LIFTED 1
#include "rt.h"
void F_18fc400(CPU* __restrict);
void F_18fc4e0(CPU* __restrict);
void F_1a588b0(CPU* __restrict);
void F_1a58ed0(CPU* __restrict);
void F_1a59070(CPU* __restrict);
void F_1a59530(CPU* __restrict);
void F_1a59570(CPU* __restrict);
void F_1a59730(CPU* __restrict);
void F_1a5a2b0(CPU* __restrict);
void F_1a5a330(CPU* __restrict);
void F_1a5a370(CPU* __restrict);
void F_1a5a3c0(CPU* __restrict);
void F_1a5a420(CPU* __restrict);
void F_1a5a5e0(CPU* __restrict);
void F_1a5a6f0(CPU* __restrict);
void F_1a5a7a0(CPU* __restrict);
void F_1a5a920(CPU* __restrict);
void F_1a5ac10(CPU* __restrict);
void F_1a5b2e0(CPU* __restrict);
void F_1a5b530(CPU* __restrict);
void F_1a5b7e0(CPU* __restrict);
void F_1a5b890(CPU* __restrict);
void F_1a5b9f0(CPU* __restrict);
void F_1a5c830(CPU* __restrict);
void F_1a5d6b0(CPU* __restrict);
void F_1a5e5a0(CPU* __restrict);
void F_1a5fdf0(CPU* __restrict);
void F_1a67370(CPU* __restrict);
void F_1a68b80(CPU* __restrict);
void F_1a6a850(CPU* __restrict);
void F_1a6b080(CPU* __restrict);
void F_1a6bd10(CPU* __restrict);
void F_1a6d9d0(CPU* __restrict);
void F_1a74c80(CPU* __restrict);
void F_1a75320(CPU* __restrict);
void F_1a84070(CPU* __restrict);
void F_1a84ac0(CPU* __restrict);
void F_1a85340(CPU* __restrict);
void F_1a855b0(CPU* __restrict);
void F_1a864f0(CPU* __restrict);
void F_1aa44d0(CPU* __restrict);
void F_1b2da70(CPU* __restrict);
void F_1b2dbf0(CPU* __restrict);
void F_1b2e9a0(CPU* __restrict);
void F_1b2f250(CPU* __restrict);
void F_b67010(CPU* __restrict);

void F_1a588b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a588b0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(7) = R(9);
    x6_ = XLD((R(8)+0x8ull), 4);
    R(6) = R(8);
    x_SUBSS(&x6_, XLD((R(2)+0x18ull), 4));
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(3) = R(2);
    x7_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x7_, XLD((R(2)+0x14ull), 4));
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(8)), 4);
    x_SUBSS(&x8_, XLD((R(2)+0x10ull), 4));
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(2)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x0_ = x9_;
    x10_ = XLD((R(2)), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x5_ = x10_;
    x11_ = XLD((R(2)+0x8ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x1_ = x11_;
    x12_ = XLD((R(2)+0xcull), 4);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XSTS((R(4)+0x70ull), x15_, 16);
    x13_ = x12_;
    x15_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x7_, x15_);
    x_MULSS(&x8_, x15_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x5_, x8_);
    x_MULSS(&x6_, x15_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x13_, x12_);
    x_MULSS(&x1_, x6_);
    x0_ = x11_;
    x_SUBSS(&x13_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x5_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x6_);
    x4_ = x13_;
    x3_ = x13_;
    x_MULSS(&x3_, x7_);
    x2_ = x13_;
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x4_, x8_);
    x0_ = x10_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x4_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x4_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x50ull), x4_, 4);
    x4_ = XLD((R(9)+0x8ull), 4);
    x0_ = x9_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x3_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, x7_);
    x7_ = XLD((R(9)), 4);
    x_ADDSS(&x7_, x7_);
    x_ADDSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x54ull), x3_, 4);
    x0_ = x11_;
    x_MULSS(&x0_, x5_);
    x5_ = XLD((R(9)+0x4ull), 4);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x5_, x5_);
    x_SUBSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x58ull), x2_, 4);
    x6_ = x10_;
    x_ADDSS(&x4_, x4_);
    x2_ = x13_;
    x_MULSS(&x6_, x7_);
    R(2) = (R(1)+0x4ull);
    x0_ = x9_;
    x_MULSS(&x2_, x7_);
    R(0) = (R(5)+0x20ull);
    x_MULSS(&x0_, x5_);
    R(9) = (R(4)+0x30ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x40ull);
    x1_ = x11_;
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x1_, x4_);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(4)+0x60ull);
    x_ADDSS(&x6_, x0_);
    x3_ = x13_;
    x0_ = x11_;
    x_MULSS(&x3_, x5_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x13_, x4_);
    x1_ = x9_;
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x1_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x2_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x11_, x6_);
    x_ADDSS(&x2_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x10_, x5_);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x30ull), x2_, 4);
    x0_ = x9_;
    x_MULSS(&x9_, x7_);
    x_MULSS(&x0_, x6_);
    x6_ = XLDS(0x1f70010ull, 4);
    x_SUBSS(&x10_, x9_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x10_, x12_);
    x1_ = XLD((R(2)+0x8ull), 4);
    x_XORPS(&x1_, x6_);
    x_SUBSS(&x13_, x10_);
    XSTS((R(4)+0x68ull), x1_, 4);
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(2)), 4);
    x_XORPS(&x0_, x6_);
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = XLD((R(2)+0x4ull), 4);
    x_XORPS(&x0_, x6_);
    x_ADDSS(&x13_, x11_);
    XSTS((R(4)+0x34ull), x3_, 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    XSTS((R(4)+0x38ull), x13_, 4);
    R(4) -= 8; STS64(R(4), 0x1a58b64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a864f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a58b72; }
    goto L_1a58b6b;
L_1a58b6b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a58e88;
L_1a58b72:
    x13_ = XLD((R(5)+0x20ull), 4);
    rt_ucomi(&F, x13_.f[0], (XLD((R(5)+0x40ull), 4)).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a58b7dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a58b6b; }
    goto L_1a58b7f;
L_1a58b7f:
    R(1) = LD64((R(5)+0x58ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(5)+0x48ull));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(10));
    XSTS((R(4)+0x80ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XST((R(1)+0x34ull), x13_, 4);
    R(9) = (uint32_t)(LD16((R(0))));
    ST32((R(1)+0x10ull), 0xffffffffull);
    ST64((R(1)+0x38ull), R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a58cfa; }
    goto L_1a58bba;
L_1a58bba:
    rt_ucomi(&F, x13_.f[0], (x14_).f[0]);
    R(2) = (uint32_t)((R(10)+0x1ull));
    if (CC_E(&F)) { goto L_1a58ce9; }
    goto L_1a58bc8;
L_1a58bc8:
    x6_ = XLD((R(3)+0xcull), 4);
    x3_ = XLD((R(3)+0x4ull), 4);
    x9_ = x6_;
    x12_ = XLD((R(3)), 4);
    x0_ = x3_;
    x7_ = XLD((R(3)+0x8ull), 4);
    x4_ = x12_;
    x10_ = XLDS((R(4)+0x40ull), 4);
    x1_ = x7_;
    x5_ = XLDS((R(4)+0x44ull), 4);
    x8_ = x3_;
    x11_ = XLDS((R(4)+0x48ull), 4);
    x2_ = x7_;
    x_MULSS(&x9_, x6_);
    x_MULSS(&x10_, x15_);
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x5_, x15_);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x11_, x15_);
    x_MULSS(&x4_, x10_);
    x_MULSS(&x8_, x11_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x1_, x11_);
    x0_ = x7_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x4_, x1_);
    x1_ = x12_;
    x_SUBSS(&x8_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x8_, x6_);
    x_MULSS(&x7_, x4_);
    x_ADDSS(&x8_, x0_);
    x0_ = x12_;
    x_MULSS(&x12_, x5_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x8_, x1_);
    x1_ = x3_;
    x_MULSS(&x3_, x10_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x12_, x3_);
    x0_ = x9_;
    x_MULSS(&x9_, x11_);
    x_ADDSS(&x8_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x2_, x6_);
    x_MULSS(&x12_, x6_);
    x6_ = XLDS(0x1f70010ull, 4);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x12_, x9_);
    XST((R(1)+0x1cull), x8_, 4);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x12_, x7_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x12_, XLD((R(3)+0x18ull), 4));
    x_ADDSS(&x2_, XLD((R(3)+0x14ull), 4));
    XST((R(1)+0x24ull), x12_, 4);
    XST((R(1)+0x20ull), x2_, 4);
    goto L_1a58cfa;
L_1a58ce9:
    R(0) = (uint32_t)(LD32((R(6))));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x4ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    goto L_1a58cfa;
L_1a58cfa:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a58e6e; }
    goto L_1a58d04;
L_1a58d04:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    rt_ucomi(&F, x13_.f[0], (x14_).f[0]);
    if (CC_NE(&F)) { goto L_1a58d39; }
    goto L_1a58d0e;
L_1a58d0e:
    x2_ = XLD((R(7)), 4);
    x1_ = XLD((R(7)+0x4ull), 4);
    x_XORPS(&x2_, x6_);
    x0_ = XLD((R(7)+0x8ull), 4);
    x_XORPS(&x1_, x6_);
    x_XORPS(&x0_, x6_);
    XST((R(1)+0x28ull), x2_, 4);
    XST((R(1)+0x2cull), x1_, 4);
    XST((R(1)+0x30ull), x0_, 4);
    goto L_1a58e76;
L_1a58d39:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    STS64((R(4)+0x30ull), R(10));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(10));
    rt_ucomi(&F, x14_.f[0], (XLD((R(4)+R(8)*4+0x40ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1a58d58; }
    goto L_1a58d4e;
L_1a58d4e:
    x0_ = XLDS(0x1f6db88ull, 4);
    goto L_1a58d60;
L_1a58d58:
    x0_ = XLDS(0x1f6e1d0ull, 4);
    goto L_1a58d60;
L_1a58d60:
    x7_ = XLD((R(3)+0xcull), 4);
    x4_ = XLD((R(3)+0x4ull), 4);
    x9_ = x7_;
    x12_ = XLD((R(3)), 4);
    x3_ = x4_;
    x8_ = XLD((R(3)+0x8ull), 4);
    x5_ = x12_;
    XST((R(4)+R(8)*4+0x30ull), x0_, 4);
    x1_ = x8_;
    x10_ = XLDS((R(4)+0x30ull), 4);
    x0_ = x4_;
    x6_ = XLDS((R(4)+0x34ull), 4);
    x2_ = x8_;
    x11_ = XLDS((R(4)+0x38ull), 4);
    x_MULSS(&x10_, x15_);
    x_MULSS(&x6_, x15_);
    x_MULSS(&x11_, x15_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x11_);
    x_MULSS(&x9_, x7_);
    x_MULSS(&x3_, x11_);
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x2_, x10_);
    x_MULSS(&x5_, x10_);
    x_ADDSS(&x5_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x3_, x0_);
    x0_ = x9_;
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x0_, x10_);
    x1_ = x12_;
    x_MULSS(&x3_, x7_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x8_, x5_);
    x0_ = x12_;
    x_MULSS(&x12_, x6_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x3_, x1_);
    x1_ = x4_;
    x_MULSS(&x4_, x10_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x5_);
    x0_ = x9_;
    x_MULSS(&x9_, x11_);
    x_SUBSS(&x12_, x4_);
    XST((R(1)+0x28ull), x3_, 4);
    x_MULSS(&x2_, x7_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x12_, x7_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x12_, x9_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x12_, x8_);
    XST((R(1)+0x2cull), x2_, 4);
    XST((R(1)+0x30ull), x12_, 4);
    goto L_1a58e76;
L_1a58e6e:
    ST64((R(1)+0x28ull), R(10));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(10));
    goto L_1a58e76;
L_1a58e76:
    x14_ = XLDS((R(4)+0x80ull), 16);
    R(0) = (uint32_t)(0x1ull);
    ST16((R(1)+0x18ull), (uint64_t)(uint16_t)R(2));
    goto L_1a58e88;
L_1a58e88:
    x15_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x110ull);
    R(3) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a58ed0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1a58ed0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x4ull), 4);
    R(5) = (R(2)+0x10ull);
    R(3) = LDS64((R(4)+0x98ull));
    R(7) = R(9);
    x2_ = XLDS((R(4)+0x80ull), 4);
    R(9) = R(5);
    R(2) = R(7);
    R(1) = R(8);
    R(14) = (R(3)+0x1cull);
    ST64((R(0)+0xffffffffffffffd8ull), R(14));
    R(6) = (R(3)+0x34ull);
    ST64((R(0)+0xffffffffffffffd0ull), R(6));
    XST((R(0)+0xffffffffffffffc8ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a58f29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1a85340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a58f34; }
    goto L_1a58f2d;
L_1a58f2d:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a59046;
L_1a58f34:
    R(0) = LDS64((R(4)+0x88ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x1ull);
    ST32((R(3)+0x10ull), 0xffffffffull);
    ST64((R(3)+0x38ull), R(2));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { uint64_t a_ = LD8((R(0))), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a59038; }
    goto L_1a58f5c;
L_1a58f5c:
    XSTS((R(4)+0x40ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    rt_ucomi(&F, x6_.f[0], (XLD((R(6)), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a58fa4; }
    goto L_1a58f69;
L_1a58f69:
    x1_ = XLDS(0x1f70010ull, 4);
    R(1) = (uint32_t)((R(2)+0x3ull));
    x2_ = XLD((R(7)+0x4ull), 4);
    x0_ = XLD((R(7)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    x3_ = XLD((R(7)), 4);
    x_XORPS(&x0_, x1_);
    x6_ = XLDS((R(4)+0x40ull), 16);
    x_XORPS(&x3_, x1_);
    XST((R(3)+0x2cull), x2_, 4);
    XST((R(3)+0x30ull), x0_, 4);
    XST((R(3)+0x28ull), x3_, 4);
    goto L_1a5903f;
L_1a58fa4:
    x2_ = XLD((R(14)), 4);
    x0_ = XLD((R(14)+0x8ull), 4);
    x1_ = XLD((R(14)+0x4ull), 4);
    x_SUBSS(&x1_, XLD((R(5)+0x4ull), 4));
    x_SUBSS(&x2_, XLD((R(5)), 4));
    x_SUBSS(&x0_, XLD((R(5)+0x8ull), 4));
    x4_ = x1_;
    XST((R(3)+0x2cull), x1_, 4);
    XST((R(3)+0x28ull), x2_, 4);
    x3_ = x2_;
    x5_ = x0_;
    XST((R(3)+0x30ull), x0_, 4);
    x0_ = x1_;
    x2_ = x2_;
    x_MULSS(&x2_, x3_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1a5902c; }
    goto L_1a59005;
L_1a59005:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x3_, x0_);
    XST((R(3)+0x2cull), x4_, 4);
    XST((R(3)+0x30ull), x5_, 4);
    XST((R(3)+0x28ull), x3_, 4);
    goto L_1a5902c;
L_1a5902c:
    x6_ = XLDS((R(4)+0x40ull), 16);
    R(1) = (uint32_t)(0x3ull);
    goto L_1a5903f;
L_1a59038:
    ST64((R(3)+0x28ull), R(2));
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(2));
    goto L_1a5903f;
L_1a5903f:
    ST16((R(3)+0x18ull), (uint64_t)(uint16_t)R(1));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1a59046;
L_1a59046:
    R(3) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x68ull));
    R(6) = LDS64((R(4)+0x70ull));
    R(7) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1a59070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a59070:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffc1ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 4);
    R(3) = R(9);
    x5_ = XLD((R(2)+0x8ull), 4);
    x3_ = x0_;
    x1_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x3_, x0_);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x4_ = x1_;
    x6_ = XLD((R(2)+0xcull), 4);
    R(7) = R(8);
    x2_ = x6_;
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x7_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x2_, x6_);
    x_MULSS(&x0_, x3_);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    x_MULSS(&x4_, x3_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x6_, x0_);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XSTS((R(4)+0x70ull), x14_, 16);
    XSTS((R(4)+0x60ull), x15_, 16);
    x0_ = x5_;
    x12_ = XLD((R(8)), 4);
    x13_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x6_, x7_);
    x14_ = XLD((R(8)+0x8ull), 4);
    x15_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x5_, x3_);
    x3_ = x13_;
    x_ADDSS(&x4_, x0_);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x0_ = XLD((R(1)+0x8ull), 4);
    x8_ = XLD((R(2)+0x10ull), 4);
    x_SUBSS(&x5_, x1_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_SUBSS(&x8_, x6_);
    x0_ = x6_;
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x_ADDSS(&x0_, XLD((R(2)+0x10ull), 4));
    x6_ = XLD((R(2)+0x14ull), 4);
    x1_ = x4_;
    x_ADDSS(&x1_, XLD((R(2)+0x14ull), 4));
    x9_ = XLD((R(2)+0x18ull), 4);
    x_SUBSS(&x6_, x4_);
    x_SUBSS(&x9_, x5_);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x2_ = x5_;
    XSTS((R(4)+0x40ull), x0_, 4);
    x_ADDSS(&x2_, XLD((R(2)+0x18ull), 4));
    x_SUBSS(&x3_, x1_);
    XSTS((R(4)+0x44ull), x1_, 4);
    x4_ = x12_;
    XSTS((R(4)+0x4cull), x8_, 4);
    x_SUBSS(&x4_, x0_);
    XSTS((R(4)+0x50ull), x6_, 4);
    x_SUBSS(&x6_, x1_);
    XSTS((R(4)+0x54ull), x9_, 4);
    x_SUBSS(&x8_, x0_);
    XSTS((R(4)+0x48ull), x2_, 4);
    x5_ = x14_;
    XSTS((R(4)+0x58ull), x15_, 4);
    x10_ = x3_;
    x_SUBSS(&x5_, x2_);
    x0_ = x4_;
    x_SUBSS(&x9_, x2_);
    x_MULSS(&x10_, x6_);
    x_MULSS(&x0_, x8_);
    x1_ = x5_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x10_, x0_);
    x_ADDSS(&x10_, x1_);
    rt_ucomi(&F, x10_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_1a5923e; }
    goto L_1a591f5;
L_1a591f5:
    x2_ = x6_;
    x0_ = x8_;
    x_MULSS(&x2_, x6_);
    x1_ = x9_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x10_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1a59230; }
    goto L_1a5921c;
L_1a5921c:
    x_DIVSS(&x10_, x2_);
    x_MULSS(&x8_, x10_);
    x_MULSS(&x6_, x10_);
    x_MULSS(&x9_, x10_);
    goto L_1a59230;
L_1a59230:
    x_SUBSS(&x5_, x9_);
    x_SUBSS(&x3_, x6_);
    x_SUBSS(&x4_, x8_);
    goto L_1a5923e;
L_1a5923e:
    x10_ = XLDS((R(4)+0xb0ull), 16);
    x_XORPS(&x6_, x6_);
    x9_ = XLDS((R(4)+0xc0ull), 16);
    x8_ = XLDS((R(4)+0xd0ull), 16);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x5_, x5_);
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x3_, x5_);
    x_SQRTSS(&x6_, x3_);
    x_SUBSS(&x6_, x15_);
    rt_ucomi(&F, x6_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1a59288; }
    goto L_1a5927f;
L_1a5927f:
    x3_ = x11_;
    goto L_1a59330;
L_1a59288:
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6dedcull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1a5929b; }
    goto L_1a59291;
L_1a59291:
    x_ADDSS(&x6_, XLDS(0x1d398e8ull, 4));
    goto L_1a5929f;
L_1a5929b:
    x6_ = x11_;
    goto L_1a5929f;
L_1a5929f:
    x0_ = x6_;
    R(0) = (R(5)+0x47ull);
    x_MULSS(&x0_, XLD((R(9)), 4));
    R(8) = (R(4)+0x40ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = R(3);
    x1_ = x6_;
    XSTS((R(4)+0x20ull), x15_, 4);
    x_MULSS(&x1_, XLD((R(9)+0x4ull), 4));
    R(1) = (R(4)+0x30ull);
    x2_ = x6_;
    x_ADDSS(&x12_, x0_);
    x_MULSS(&x2_, XLD((R(9)+0x8ull), 4));
    R(9) = (R(4)+0x4cull);
    x_ADDSS(&x13_, x1_);
    x_ADDSS(&x14_, x2_);
    XSTS((R(4)+0x30ull), x12_, 4);
    XSTS((R(4)+0x34ull), x13_, 4);
    XSTS((R(4)+0x38ull), x14_, 4);
    R(4) -= 8; STS64(R(4), 0x1a59304ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a84ac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a594f1; }
    goto L_1a5930c;
L_1a5930c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a59318; }
    goto L_1a59311;
L_1a59311:
    x3_ = XLD((R(5)+0x47ull), 4);
    goto L_1a59322;
L_1a59318:
    x3_ = XLD((R(5)+0x4bull), 4);
    x_MINSS(&x3_, XLD((R(5)+0x47ull), 4));
    goto L_1a59322;
L_1a59322:
    x_ADDSS(&x3_, x6_);
    rt_ucomi(&F, x3_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_1a594f1; }
    goto L_1a59330;
L_1a59330:
    rt_ucomi(&F, x3_.f[0], (XLD((R(5)+0x67ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1a594f1; }
    goto L_1a5933a;
L_1a5933a:
    x4_ = XLD((R(3)), 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x5_ = XLD((R(3)+0x4ull), 4);
    x2_ = x4_;
    x6_ = XLD((R(3)+0x8ull), 4);
    x1_ = x5_;
    R(3) = LD64((R(5)+0x7full));
    x0_ = x6_;
    R(0) = LD64((R(5)+0x6full));
    STS64((R(4)+0x128ull), R(6));
    x_MULSS(&x2_, x3_);
    STS64((R(4)+0x130ull), R(14));
    R(14) = (uint32_t)(0x1ull);
    { uint64_t a_ = LD8((R(0))), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint16_t)R(14));
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, XLD((R(7)), 4));
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x1_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, XLD((R(7)+0x8ull), 4));
    XST((R(3)+0x1cull), x2_, 4);
    XST((R(3)+0x20ull), x1_, 4);
    XST((R(3)+0x24ull), x0_, 4);
    XST((R(3)+0x34ull), x3_, 4);
    ST32((R(3)+0x10ull), 0xffffffffull);
    ST64((R(3)+0x38ull), R(1));
    if (CC_E(&F)) { goto L_1a594d1; }
    goto L_1a593b7;
L_1a593b7:
    rt_ucomi(&F, x3_.f[0], (x11_).f[0]);
    R(6) = (uint32_t)((R(1)+0x3ull));
    if (CC_NE(&F)) { goto L_1a593e5; }
    goto L_1a593c0;
L_1a593c0:
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x4_, x0_);
    x_XORPS(&x5_, x0_);
    x_XORPS(&x6_, x0_);
    XST((R(3)+0x28ull), x4_, 4);
    XST((R(3)+0x2cull), x5_, 4);
    XST((R(3)+0x30ull), x6_, 4);
    goto L_1a594d8;
L_1a593e5:
    R(8) = (R(5)+0x47ull);
    R(2) = (R(3)+0x1cull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1a593f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a68b80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x47ull), 4);
    x5_ = XLDS((R(4)+0x50ull), 4);
    x_SUBSS(&x5_, XLDS((R(4)+0x44ull), 4));
    x4_ = XLDS((R(4)+0x54ull), 4);
    x_SUBSS(&x4_, XLDS((R(4)+0x48ull), 4));
    x6_ = XLDS((R(4)+0x4cull), 4);
    x_SUBSS(&x6_, XLDS((R(4)+0x40ull), 4));
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    x_ADDSS(&x5_, XLDS((R(4)+0x44ull), 4));
    x_MULSS(&x6_, x0_);
    x_ADDSS(&x4_, XLDS((R(4)+0x48ull), 4));
    x_ADDSS(&x6_, XLDS((R(4)+0x40ull), 4));
    XST((R(3)+0x2cull), x5_, 4);
    XST((R(3)+0x30ull), x4_, 4);
    XST((R(3)+0x28ull), x6_, 4);
    x2_ = XLD((R(3)+0x1cull), 4);
    x0_ = XLD((R(3)+0x24ull), 4);
    x_SUBSS(&x2_, x6_);
    x1_ = XLD((R(3)+0x20ull), 4);
    x_SUBSS(&x0_, x4_);
    x_SUBSS(&x1_, x5_);
    XST((R(3)+0x28ull), x2_, 4);
    x4_ = x2_;
    x5_ = x0_;
    XST((R(3)+0x30ull), x0_, 4);
    x0_ = x1_;
    XST((R(3)+0x2cull), x1_, 4);
    x2_ = x2_;
    x3_ = x1_;
    x_MULSS(&x0_, x3_);
    x1_ = x5_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_1a594d8; }
    goto L_1a594aa;
L_1a594aa:
    x_DIVSS(&x7_, x0_);
    x0_ = x7_;
    x1_ = x7_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x7_, x5_);
    XST((R(3)+0x28ull), x0_, 4);
    XST((R(3)+0x2cull), x1_, 4);
    XST((R(3)+0x30ull), x7_, 4);
    goto L_1a594d8;
L_1a594d1:
    ST64((R(3)+0x28ull), R(1));
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(1));
    goto L_1a594d8;
L_1a594d8:
    ST16((R(3)+0x18ull), (uint64_t)(uint16_t)R(6));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(14) = LDS64((R(4)+0x130ull));
    R(6) = LDS64((R(4)+0x128ull));
    goto L_1a594f5;
L_1a594f1:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1a594f5;
L_1a594f5:
    x14_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x100ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x15_ = XLDS((R(4)+0x60ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a59530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1a59530:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a59539ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(8) = 0x1d3afc0ull;
    R(0) = 0x1d3af70ull;
    R(9) = (uint32_t)(0x24aull);
    R(2) = (uint32_t)(0x8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a5955full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1a59570(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1a59570:
    R(0) = R(4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(1) = (R(4)+0x20ull);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(7) = R(8);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x30ull), x13_, 16);
    ST64((R(0)+0x8ull), R(3));
    R(3) = R(9);
    R(4) -= 8; STS64(R(4), 0x1a595a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1aa44d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLD((R(3)+0x4ull), 4);
    x_XORPS(&x7_, x7_);
    x11_ = XLD((R(3)), 4);
    x0_ = x12_;
    x13_ = XLD((R(3)+0x8ull), 4);
    x3_ = x11_;
    x4_ = XLDS((R(4)+0x20ull), 4);
    x1_ = x13_;
    x5_ = XLDS((R(4)+0x24ull), 4);
    x6_ = XLDS((R(4)+0x28ull), 4);
    R(3) = LDS64((R(4)+0xc0ull));
    x_MULSS(&x3_, x4_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_1a59601; }
    goto L_1a595fa;
L_1a595fa:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a59708;
L_1a59601:
    rt_ucomi(&F, x3_.f[0], (XLDS(0x1d2ab58ull, 4)).f[0]);
    R(0) = LDS64((R(4)+0xf8ull));
    R(1) = (R(0)+0x1cull);
    if (CC_BE(&F)) { goto L_1a5961f; }
    goto L_1a59616;
L_1a59616:
    rt_ucomi(&F, x3_.f[0], (XLDS(0x1f6d890ull, 4)).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1a5961dull); r0_ = c->r[0]; r1_ = c->r[1]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1a595fa; }
    goto L_1a5961f;
L_1a5961f:
    XSTS((R(4)+0x80ull), x8_, 16);
    x8_ = XLD((R(7)), 4);
    XSTS((R(4)+0x70ull), x9_, 16);
    x2_ = x8_;
    x9_ = XLD((R(7)+0x4ull), 4);
    x_MULSS(&x2_, x4_);
    x0_ = x9_;
    x_MULSS(&x0_, x5_);
    XSTS((R(4)+0x60ull), x10_, 16);
    x10_ = XLD((R(7)+0x8ull), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS(0x1f6e1d0ull, 4);
    x1_ = x10_;
    x_MULSS(&x1_, x6_);
    x_DIVSS(&x0_, x3_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLDS((R(4)+0x2cull), 4));
    x_MULSS(&x2_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a596af; }
    goto L_1a59680;
L_1a59680:
    x_MULSS(&x11_, x2_);
    x_MULSS(&x12_, x2_);
    x_MULSS(&x13_, x2_);
    x_ADDSS(&x8_, x11_);
    x_ADDSS(&x9_, x12_);
    x_ADDSS(&x10_, x13_);
    XST((R(1)), x8_, 4);
    XST((R(1)+0x4ull), x9_, 4);
    XST((R(1)+0x8ull), x10_, 4);
    goto L_1a596af;
L_1a596af:
    rt_ucomi(&F, x2_.f[0], (x7_).f[0]);
    x10_ = XLDS((R(4)+0x60ull), 16);
    x9_ = XLDS((R(4)+0x70ull), 16);
    x8_ = XLDS((R(4)+0x80ull), 16);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1a596c7ull); r0_ = c->r[0]; r1_ = c->r[1]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1a595fa; }
    goto L_1a596cd;
L_1a596cd:
    rt_ucomi(&F, x2_.f[0], (XLDS((R(4)+0xe0ull), 4)).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1a596d5ull); r0_ = c->r[0]; r1_ = c->r[1]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1a595fa; }
    goto L_1a596db;
L_1a596db:
    XST((R(0)+0x34ull), x2_, 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0x38ull), R(1));
    R(1) = (uint32_t)(0x3ull);
    ST32((R(0)+0x10ull), 0xffffffffull);
    ST16((R(0)+0x18ull), (uint64_t)(uint16_t)R(1));
    XST((R(0)+0x28ull), x4_, 4);
    XST((R(0)+0x2cull), x5_, 4);
    XST((R(0)+0x30ull), x6_, 4);
    R(0) = (uint32_t)((R(1)+0xfffffffffffffffeull));
    goto L_1a59708;
L_1a59708:
    R(11) = (R(4)+0xb0ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1a59730(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a59730:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff98ull);
    { uint64_t a_ = R(4), b_ = 0x168ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f70010ull, 4);
    R(6) = R(9);
    x5_ = XLD((R(2)+0x18ull), 4);
    R(7) = R(8);
    R(3) = LD64((R(1)+0x20ull));
    x_XORPS(&x5_, x0_);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(15) = R(2);
    x6_ = XLD((R(2)+0x14ull), 4);
    R(14) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    x_XORPS(&x6_, x0_);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x8_ = XLD((R(2)+0x10ull), 4);
    x_XORPS(&x8_, x0_);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x9_ = XLD((R(2)+0x4ull), 4);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    x4_ = x9_;
    x10_ = XLD((R(2)+0xcull), 4);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x7_ = x10_;
    x11_ = XLD((R(2)+0x8ull), 4);
    x13_ = x9_;
    x14_ = XLD((R(2)), 4);
    x_XORPS(&x13_, x0_);
    x_MULSS(&x7_, x10_);
    x15_ = x14_;
    x_XORPS(&x15_, x0_);
    XSTS((R(4)+0x7cull), x13_, 4);
    x1_ = x11_;
    XSTS((R(4)+0x78ull), x15_, 4);
    x_SUBSS(&x7_, XLDS(0x1f6da9cull, 4));
    x12_ = x11_;
    x_XORPS(&x12_, x0_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x6_, x0_);
    x3_ = x7_;
    x_MULSS(&x5_, x0_);
    x2_ = x7_;
    x0_ = x14_;
    x_MULSS(&x3_, x8_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x7_, x5_);
    x0_ = x11_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x4_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x1_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x3_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x11_, x4_);
    x_ADDSS(&x3_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x14_, x6_);
    x_SUBSS(&x1_, x0_);
    x0_ = x9_;
    x_MULSS(&x9_, x8_);
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x14_, x9_);
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x14_, x10_);
    x_SUBSS(&x7_, x14_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x7_, x11_);
    x15_ = XLDS(0x1f6db88ull, 4);
    R(8) = (R(4)+0x78ull);
    x0_ = x15_;
    XSTS((R(5)+0xffffffffffffff8cull), x2_, 4);
    x_DIVSS(&x0_, XLD((R(1)+0xcull), 4));
    R(2) = (R(5)+0xffffffffffffff98ull);
    x2_ = x15_;
    XSTS((R(5)+0xffffffffffffff80ull), x12_, 4);
    x_DIVSS(&x2_, XLD((R(1)+0x4ull), 4));
    x1_ = x15_;
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    x_DIVSS(&x1_, XLD((R(1)+0x8ull), 4));
    x0_ = XLD((R(1)+0x10ull), 16);
    R(1) = (R(4)+0x40ull);
    XSTS((R(5)+0xffffffffffffff84ull), x10_, 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffff88ull), x3_, 4);
    XSTS((R(5)+0xffffffffffffff90ull), x7_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffff9cull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a59931ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a67370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(7)+0x8ull), 4);
    x6_ = XLD((R(7)+0x4ull), 4);
    x8_ = XLDS((R(4)+0x5cull), 4);
    x9_ = XLDS((R(4)+0x60ull), 4);
    x4_ = x8_;
    x10_ = XLDS((R(4)+0x50ull), 4);
    x3_ = x9_;
    x14_ = XLDS((R(4)+0x58ull), 4);
    x1_ = x10_;
    x7_ = XLDS((R(4)+0x48ull), 4);
    x5_ = x14_;
    x_MULSS(&x7_, XLD((R(7)), 4));
    R(9) = (uint32_t)(LD8((R(3)+0x47ull)));
    x13_ = XLDS((R(4)+0x4cull), 4);
    x12_ = XLDS((R(4)+0x40ull), 4);
    x2_ = x13_;
    R(10) = LD64((R(3)+0x48ull));
    x11_ = x12_;
    x_MULSS(&x11_, XLD((R(7)), 4));
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x54ull), 4);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x1_, x6_);
    x0_ = XLD((R(6)+0x8ull), 4);
    x_ADDSS(&x11_, x2_);
    x6_ = XLDS((R(4)+0x44ull), 4);
    x_MULSS(&x6_, XLD((R(7)), 4));
    x2_ = XLDS((R(4)+0x54ull), 4);
    x_ADDSS(&x7_, x3_);
    x_ADDSS(&x11_, x5_);
    x3_ = x14_;
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x3_, x0_);
    x5_ = x9_;
    x1_ = x10_;
    x_ADDSS(&x7_, XLDS((R(4)+0x6cull), 4));
    x10_ = XLD((R(6)), 4);
    x9_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x11_, XLDS((R(4)+0x64ull), 4));
    x4_ = x8_;
    x_MULSS(&x5_, x0_);
    x8_ = XLDS((R(4)+0x44ull), 4);
    x_ADDSS(&x6_, XLDS((R(4)+0x68ull), 4));
    XSTS((R(5)+0xa8ull), x7_, 4);
    x7_ = XLD((R(6)+0x4ull), 4);
    x_MULSS(&x4_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x2_, x7_);
    x7_ = x12_;
    x_MULSS(&x7_, x10_);
    XSTS((R(5)+0xb0ull), x6_, 4);
    x_MULSS(&x8_, x10_);
    x_MULSS(&x9_, x10_);
    R(2) = LDS64((R(5)+0xd8ull));
    x_ADDSS(&x7_, x0_);
    x10_ = XLDS(0x1f6e0e4ull, 4);
    x_ADDSS(&x9_, x2_);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_ADDSS(&x8_, x1_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    ST32((R(2)+0x10ull), 0xffffffffull);
    x_ADDSS(&x7_, x3_);
    x_ADDSS(&x9_, x5_);
    x_ADDSS(&x8_, x4_);
    XSTS((R(5)+0xa0ull), x7_, 4);
    x7_ = XLDS(0x1f6e28cull, 4);
    XSTS((R(4)+0x20ull), x9_, 4);
    x9_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0x30ull), x7_, 4);
    XSTS((R(5)+0xb8ull), x8_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a5a1f0; }
    goto L_1a59ad0;
L_1a59ad0:
    R(0) = (R(10)+0x4ull);
    x_XORPS(&x8_, x8_);
    goto L_1a59ae0;
L_1a59ae0:
    x1_ = XLDS((R(5)+0xa8ull), 4);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(0)), 4));
    x5_ = x11_;
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(8));
    x_MULSS(&x5_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_MULSS(&x1_, XLD((R(0)+0x4ull), 4));
    x2_ = XLDS((R(5)+0xb8ull), 4);
    x_ADDSS(&x5_, x0_);
    x6_ = XLDS((R(5)+0xa0ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_MULSS(&x6_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x3_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x5_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x5_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x6_, x1_);
    rt_ucomi(&F, x5_.f[0], (x8_).f[0]);
    x0_ = x5_;
    x_DIVSS(&x0_, x6_);
    if (CC_A(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(8) = (uint32_t)R(8); }
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6d890ull, 4)).f[0]);
    x_XORPS(&x0_, x9_);
    if (CC_BE(&F)) { goto L_1a59b68; }
    goto L_1a59b5c;
L_1a59b5c:
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1a59b8e; }
    goto L_1a59b62;
L_1a59b62:
    x10_ = x0_;
    goto L_1a59b8e;
L_1a59b68:
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1d2ab58ull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1a59b84; }
    goto L_1a59b71;
L_1a59b71:
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1a59b8e; }
    goto L_1a59b76;
L_1a59b76:
    XSTS((R(4)+0x30ull), x0_, 4);
    x7_ = x0_;
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(1));
    goto L_1a59b8e;
L_1a59b84:
    rt_ucomi(&F, x5_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_1a5a1ec; }
    goto L_1a59b8e;
L_1a59b8e:
    x6_ = XLDS((R(5)+0xb0ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a59b9full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a59ae0; }
    goto L_1a59ba5;
L_1a59ba5:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5a1f0; }
    goto L_1a59bae;
L_1a59bae:
    rt_ucomi(&F, x7_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1a5a1ec; }
    goto L_1a59bb8;
L_1a59bb8:
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1a5a1ec; }
    goto L_1a59bc2;
L_1a59bc2:
    x0_ = XLDS((R(5)+0xc0ull), 4);
    x_SUBSS(&x0_, XLDS(0x1f6d8c8ull, 4));
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1a5a1ec; }
    goto L_1a59bdb;
L_1a59bdb:
    R(0) = LDS64((R(5)+0xc8ull));
    R(8) = (uint32_t)(0x400ull);
    R(1) = (uint32_t)(LD16((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a5a0d0; }
    goto L_1a59bf4;
L_1a59bf4:
    x1_ = XLD((R(14)+0x18ull), 4);
    R(8) = (uint32_t)(0x401ull);
    x0_ = XLDS((R(5)+0xa0ull), 4);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x3_, x7_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x2_, x7_);
    x7_ = XLD((R(14)+0x10ull), 4);
    x0_ = x6_;
    x6_ = x7_;
    x_ADDSS(&x0_, x2_);
    x2_ = XLD((R(14)+0x1cull), 4);
    XSTS((R(4)+0x3cull), x11_, 4);
    x_ADDSS(&x6_, x7_);
    XSTS((R(5)+0xb0ull), x0_, 4);
    x0_ = XLDS((R(5)+0xa8ull), 4);
    x12_ = x6_;
    x_ADDSS(&x0_, x3_);
    x5_ = x6_;
    x3_ = x1_;
    x_MULSS(&x5_, x1_);
    x_ADDSS(&x3_, x1_);
    XSTS((R(5)+0xa8ull), x0_, 4);
    x14_ = x5_;
    x0_ = XLD((R(14)+0x14ull), 4);
    x11_ = x0_;
    x_MULSS(&x12_, x0_);
    x_ADDSS(&x11_, x0_);
    x4_ = x3_;
    x_MULSS(&x4_, x1_);
    x_MULSS(&x3_, x2_);
    x9_ = x11_;
    x8_ = x11_;
    x_MULSS(&x9_, x1_);
    x1_ = x15_;
    x_MULSS(&x8_, x0_);
    x13_ = x3_;
    x_MULSS(&x11_, x2_);
    x_ADDSS(&x13_, x12_);
    x_SUBSS(&x12_, x3_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x8_);
    x_SUBSS(&x14_, x11_);
    x_MULSS(&x6_, x7_);
    x_ADDSS(&x11_, x5_);
    XSTS((R(4)+0x34ull), x13_, 4);
    x_SUBSS(&x1_, x4_);
    XSTS((R(5)+0xa0ull), x12_, 4);
    x2_ = x15_;
    x_SUBSS(&x2_, x6_);
    XSTS((R(4)+0x28ull), x14_, 4);
    x5_ = x14_;
    XSTS((R(5)+0xb8ull), x11_, 4);
    x3_ = x1_;
    XSTS((R(4)+0x38ull), x1_, 4);
    x1_ = x11_;
    x11_ = x13_;
    x10_ = x2_;
    x_SUBSS(&x2_, x8_);
    x_SUBSS(&x10_, x4_);
    x8_ = x12_;
    x4_ = x9_;
    x_SUBSS(&x9_, x0_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(14)+0x4ull), 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x3_, x0_);
    x12_ = x10_;
    x_MULSS(&x8_, x0_);
    x13_ = x9_;
    x0_ = XLD((R(14)+0xcull), 4);
    XSTS((R(4)+0x24ull), x1_, 4);
    x1_ = XLD((R(14)+0x8ull), 4);
    x_MULSS(&x11_, x1_);
    x_MULSS(&x12_, x1_);
    x_MULSS(&x13_, x1_);
    XSTS((R(5)+0xd8ull), x4_, 4);
    XSTS((R(4)+0x2cull), x3_, 4);
    XSTS((R(4)+0x20ull), x8_, 4);
    x_MULSS(&x5_, x0_);
    x6_ = x4_;
    x7_ = x2_;
    x_MULSS(&x6_, x0_);
    x1_ = x9_;
    x_MULSS(&x7_, x0_);
    x14_ = x5_;
    x_MULSS(&x14_, x2_);
    x0_ = x9_;
    x_MULSS(&x0_, x11_);
    x15_ = x6_;
    x_MULSS(&x15_, x2_);
    x4_ = x7_;
    x_MULSS(&x4_, x2_);
    x2_ = XLDS((R(5)+0xb8ull), 4);
    x_MULSS(&x2_, x3_);
    x3_ = XLDS((R(5)+0xb8ull), 4);
    x_MULSS(&x3_, x8_);
    x8_ = XLDS((R(5)+0xb8ull), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(5)+0xd8ull), 4);
    x_MULSS(&x8_, XLDS((R(4)+0x24ull), 4));
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x14_, x2_);
    x_MULSS(&x9_, x13_);
    x_ADDSS(&x3_, x1_);
    x2_ = x13_;
    x_MULSS(&x2_, x10_);
    x1_ = x12_;
    x_ADDSS(&x8_, x9_);
    x_MULSS(&x1_, x10_);
    x9_ = x0_;
    x_ADDSS(&x15_, x3_);
    x_MULSS(&x9_, x6_);
    x_ADDSS(&x4_, x8_);
    x8_ = x0_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x8_, x5_);
    XSTS((R(5)+0xd8ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x0_, x10_);
    x10_ = XLDS((R(5)+0xa0ull), 4);
    x_MULSS(&x10_, XLDS((R(4)+0x24ull), 4));
    XSTS((R(5)+0xb8ull), x4_, 4);
    x4_ = XLDS((R(5)+0xa0ull), 4);
    x3_ = x4_;
    x_MULSS(&x4_, XLDS((R(4)+0x20ull), 4));
    x_MULSS(&x3_, XLDS((R(4)+0x2cull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = XLDS((R(5)+0xd8ull), 4);
    x_ADDSS(&x3_, x0_);
    x0_ = x10_;
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x9_, x4_);
    x_ADDSS(&x8_, x3_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x4_ = x0_;
    x_MULSS(&x4_, x5_);
    x5_ = x0_;
    x_MULSS(&x0_, x7_);
    x7_ = XLDS((R(4)+0x38ull), 4);
    x_MULSS(&x5_, x6_);
    x2_ = x7_;
    x6_ = XLDS((R(4)+0x34ull), 4);
    x3_ = x7_;
    x_MULSS(&x2_, XLDS((R(4)+0x2cull), 4));
    x_MULSS(&x3_, XLDS((R(4)+0x20ull), 4));
    x_MULSS(&x7_, XLDS((R(4)+0x24ull), 4));
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = x6_;
    XSTS((R(5)+0xd8ull), x1_, 4);
    x1_ = x6_;
    x_MULSS(&x6_, x13_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x7_, x6_);
    x6_ = XLDS((R(4)+0x28ull), 4);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x5_, x3_);
    x12_ = XLDS((R(4)+0x3cull), 4);
    x_ADDSS(&x6_, x7_);
    x7_ = XLDS((R(5)+0xb0ull), 4);
    x10_ = x12_;
    x13_ = XLDS((R(5)+0xa8ull), 4);
    x11_ = x12_;
    x_MULSS(&x11_, x5_);
    x0_ = x7_;
    x5_ = XLD((R(15)+0x8ull), 4);
    x1_ = x7_;
    x_MULSS(&x7_, XLDS((R(5)+0xd8ull), 4));
    x2_ = x13_;
    x_MULSS(&x0_, x8_);
    x3_ = x13_;
    x_MULSS(&x13_, XLDS((R(5)+0xb8ull), 4));
    x_MULSS(&x1_, x9_);
    x_MULSS(&x12_, x6_);
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x2_, x14_);
    x_MULSS(&x10_, x4_);
    x_ADDSS(&x12_, x7_);
    x7_ = XLD((R(15)+0xcull), 4);
    x4_ = XLD((R(15)+0x4ull), 4);
    x9_ = x7_;
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x9_, x7_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_ADDSS(&x12_, x13_);
    x_MULSS(&x3_, x15_);
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x10_, x2_);
    x_MULSS(&x12_, x0_);
    x_ADDSS(&x11_, x3_);
    x3_ = XLD((R(15)), 4);
    x_MULSS(&x10_, x0_);
    x1_ = x12_;
    x_MULSS(&x11_, x0_);
    x8_ = x12_;
    x_MULSS(&x8_, x4_);
    x6_ = x10_;
    x_MULSS(&x6_, x3_);
    x2_ = x10_;
    x0_ = x11_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x5_);
    x_ADDSS(&x6_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x8_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x10_, x4_);
    x_MULSS(&x8_, x7_);
    x1_ = x6_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x8_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x11_, x3_);
    x1_ = x6_;
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x8_, XLD((R(15)+0x10ull), 4));
    x_SUBSS(&x11_, x10_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x9_, x12_);
    x_MULSS(&x6_, x5_);
    x_MULSS(&x11_, x7_);
    x_ADDSS(&x2_, x1_);
    XST((R(2)+0x1cull), x8_, 4);
    x_ADDSS(&x11_, x9_);
    x_ADDSS(&x2_, XLD((R(15)+0x14ull), 4));
    x_ADDSS(&x11_, x6_);
    XST((R(2)+0x20ull), x2_, 4);
    x_ADDSS(&x11_, XLD((R(15)+0x18ull), 4));
    x7_ = XLDS((R(4)+0x30ull), 4);
    x_XORPS(&x8_, x8_);
    x15_ = XLDS(0x1f6db88ull, 4);
    x12_ = XLDS((R(4)+0x40ull), 4);
    x13_ = XLDS((R(4)+0x4cull), 4);
    x14_ = XLDS((R(4)+0x58ull), 4);
    XST((R(2)+0x24ull), x11_, 4);
    goto L_1a5a0d0;
L_1a5a0d0:
    XST((R(2)+0x34ull), x7_, 4);
    ST64((R(2)+0x38ull), R(11));
    ST64((R(2)+0x28ull), R(11));
    ST32((R(2)+0x30ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a5a1e5; }
    goto L_1a5a0ea;
L_1a5a0ea:
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    x3_ = XLDS((R(4)+0x44ull), 4);
    R(1) = (R(0)+R(0)*4);
    x1_ = XLD((R(10)+R(1)*4+0x4ull), 4);
    x0_ = XLD((R(10)+R(1)*4), 4);
    x2_ = XLD((R(10)+R(1)*4+0x8ull), 4);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x13_, x0_);
    x_ADDSS(&x12_, x3_);
    x_MULSS(&x14_, x0_);
    x3_ = XLDS((R(4)+0x48ull), 4);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x_MULSS(&x3_, x2_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x12_, x3_);
    x3_ = XLDS((R(4)+0x50ull), 4);
    x_MULSS(&x3_, x1_);
    x_ADDSS(&x13_, x3_);
    XST((R(2)+0x28ull), x12_, 4);
    x3_ = XLDS((R(4)+0x54ull), 4);
    x4_ = x12_;
    x_MULSS(&x3_, x2_);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x13_, x3_);
    x3_ = XLDS((R(4)+0x5cull), 4);
    x_MULSS(&x3_, x1_);
    x_ADDSS(&x14_, x3_);
    XST((R(2)+0x2cull), x13_, 4);
    x3_ = x13_;
    x_ADDSS(&x14_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x2_, x0_);
    XST((R(2)+0x30ull), x14_, 4);
    x5_ = x14_;
    x_XORPS(&x0_, x0_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1a5a1e5; }
    goto L_1a5a1bb;
L_1a5a1bb:
    x_DIVSS(&x15_, x0_);
    x0_ = x15_;
    x1_ = x15_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x15_, x5_);
    XST((R(2)+0x28ull), x0_, 4);
    XST((R(2)+0x2cull), x1_, 4);
    XST((R(2)+0x30ull), x15_, 4);
    goto L_1a5a1e5;
L_1a5a1e5:
    ST16((R(2)+0x18ull), (uint64_t)(uint16_t)R(8));
    goto L_1a5a24e;
L_1a5a1ec:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a5a253;
L_1a5a1f0:
    x0_ = XLD((R(7)), 4);
    R(0) = (uint32_t)(0x3ull);
    x1_ = XLD((R(6)+0x4ull), 4);
    x2_ = XLD((R(6)+0x8ull), 4);
    x_XORPS(&x1_, x9_);
    ST64((R(2)+0x34ull), R(11));
    x_XORPS(&x2_, x9_);
    ST32((R(2)+0x10ull), 0xffffffffull);
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(11));
    XST((R(2)+0x1cull), x0_, 4);
    x0_ = XLD((R(7)+0x4ull), 4);
    XST((R(2)+0x20ull), x0_, 4);
    x0_ = XLD((R(7)+0x8ull), 4);
    XST((R(2)+0x24ull), x0_, 4);
    x0_ = XLD((R(6)), 4);
    x_XORPS(&x0_, x9_);
    XST((R(2)+0x2cull), x1_, 4);
    XST((R(2)+0x28ull), x0_, 4);
    XST((R(2)+0x30ull), x2_, 4);
    ST16((R(2)+0x18ull), (uint64_t)(uint16_t)R(0));
    goto L_1a5a24e;
L_1a5a24e:
    R(0) = (uint32_t)(0x1ull);
    goto L_1a5a253;
L_1a5a253:
    R(11) = (R(4)+0x168ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a5a2b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_1a5a2b0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x88ull));
    R(3) = 0x1d3ae20ull;
    x0_ = XLDS((R(4)+0x80ull), 4);
    R(11) = R(1);
    R(1) = LD64((R(1)+0x28ull));
    R(0) = (uint32_t)(LD16((R(0))));
    STS16((R(4)+0x88ull), (uint64_t)(uint16_t)R(0));
    R(0) = LDS64((R(4)+0x98ull));
    R(10) = (uint32_t)(LD16((R(1)+0x8ull)));
    STS64((R(4)+0x40ull), R(0));
    { uint64_t a_ = R(10), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x90ull)));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x88ull);
    STS64((R(4)+0x30ull), R(0));
    XSTS((R(4)+0x28ull), x0_, 4);
    STS64((R(4)+0x20ull), R(9));
    R(9) = R(8);
    R(8) = R(2);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = R(11);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(10)*8)); R(4) -= 8; STS64(R(4), 0x1a5a329ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_1a5a330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1a5a330:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a5a339ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(8) = 0x1d3b060ull;
    R(0) = 0x1d3b010ull;
    R(9) = (uint32_t)(0x21aull);
    R(2) = (uint32_t)(0x8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a5a35full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1a5a370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1a5a370:
    x2_ = XLD((R(9)+0x10ull), 4);
    x3_ = XLD((R(9)+0x14ull), 4);
    x_SUBSS(&x3_, XLD((R(2)+0x14ull), 4));
    x_SUBSS(&x2_, XLD((R(2)+0x10ull), 4));
    x0_ = XLD((R(9)+0x18ull), 4);
    x_SUBSS(&x0_, XLD((R(2)+0x18ull), 4));
    x1_ = XLD((R(1)+0x4ull), 4);
    x_ADDSS(&x1_, XLD((R(8)+0x4ull), 4));
    x_MULSS(&x3_, x3_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x3_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1a5a3c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1a5a3c0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(7) = R(1);
    R(2) = R(9);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1a5a3ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1aa44d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x2_ = XLD((R(3)+0x14ull), 4);
    x0_ = XLD((R(3)+0x10ull), 4);
    x1_ = XLD((R(3)+0x18ull), 4);
    x_MULSS(&x2_, XLD((R(0)+0x4ull), 4));
    R(3) = LDS64((R(4)+0x40ull));
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(0)+0xcull), 4));
    rt_ucomi(&F, x2_.f[0], (XLD((R(7)+0x4ull), 4)).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1a5a420(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1a5a420:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)), 4);
    x5_ = XLD((R(9)+0x8ull), 4);
    x4_ = x0_;
    x1_ = XLD((R(9)+0x4ull), 4);
    x_ADDSS(&x4_, x0_);
    XSTS((R(4)+0x50ull), x6_, 16);
    x2_ = x1_;
    x6_ = XLD((R(9)+0xcull), 4);
    XSTS((R(4)+0x40ull), x7_, 16);
    x3_ = x6_;
    x7_ = XLD((R(2)+0x18ull), 4);
    x_ADDSS(&x3_, x6_);
    x_SUBSS(&x7_, XLD((R(9)+0x18ull), 4));
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x4_);
    XSTS((R(4)+0x30ull), x8_, 16);
    x_MULSS(&x1_, x3_);
    XSTS((R(4)+0x20ull), x9_, 16);
    x_MULSS(&x6_, x3_);
    XSTS((R(4)+0x10ull), x10_, 16);
    XSTS((R(4)), x11_, 16);
    x11_ = XLD((R(1)+0x4ull), 4);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x11_, XLD((R(8)+0x4ull), 4));
    x0_ = x5_;
    x_MULSS(&x5_, x4_);
    x4_ = XLD((R(2)+0x10ull), 4);
    x_SUBSS(&x6_, XLDS(0x1f6db88ull, 4));
    x_SUBSS(&x4_, XLD((R(9)+0x10ull), 4));
    x_SUBSS(&x5_, x1_);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_MULSS(&x5_, x0_);
    x1_ = x0_;
    x_MULSS(&x6_, x0_);
    x0_ = XLDS(0x1f70010ull, 4);
    x_SUBSS(&x7_, x5_);
    x_MULSS(&x1_, x2_);
    x10_ = x5_;
    x2_ = XLD((R(2)+0x14ull), 4);
    x_SUBSS(&x4_, x6_);
    x_SUBSS(&x2_, XLD((R(9)+0x14ull), 4));
    x_XORPS(&x10_, x0_);
    x9_ = x1_;
    x_XORPS(&x9_, x0_);
    x_SUBSS(&x10_, x5_);
    x_SUBSS(&x9_, x1_);
    x8_ = x6_;
    x_XORPS(&x8_, x0_);
    x_SUBSS(&x2_, x1_);
    x_SUBSS(&x8_, x6_);
    x1_ = x10_;
    x5_ = x9_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x5_, x2_);
    x0_ = x8_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x5_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x5_, x1_);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1a5a58b; }
    goto L_1a5a541;
L_1a5a541:
    x3_ = x9_;
    x0_ = x8_;
    x_MULSS(&x3_, x9_);
    x1_ = x10_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x5_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1a5a57c; }
    goto L_1a5a569;
L_1a5a569:
    x_DIVSS(&x5_, x3_);
    x_MULSS(&x8_, x5_);
    x_MULSS(&x9_, x5_);
    x_MULSS(&x10_, x5_);
    goto L_1a5a57c;
L_1a5a57c:
    x_SUBSS(&x7_, x10_);
    x_SUBSS(&x2_, x9_);
    x_SUBSS(&x4_, x8_);
    goto L_1a5a58b;
L_1a5a58b:
    x6_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x9_ = XLDS((R(4)+0x20ull), 16);
    x10_ = XLDS((R(4)+0x10ull), 16);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x11_, x11_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x2_, x7_);
    x7_ = XLDS((R(4)+0x40ull), 16);
    rt_ucomi(&F, x11_.f[0], (x2_).f[0]);
    x11_ = XLDS((R(4)), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_1a5a5e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1a5a5e0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)), 16);
    x5_ = XLDS(0x1d3ae10ull, 16);
    x_XORPS(&x1_, x1_);
    x4_ = x0_;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_SHUFPS(&x4_, x0_, 255);
    x6_ = x0_;
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x4_, XLDS(0x1d3ae00ull, 16));
    x_SUBPS(&x1_, x4_);
    x2_ = x4_;
    x3_ = x4_;
    x_ANDPS(&x1_, x5_);
    x_ANDPS(&x5_, x0_);
    x_SHUFPS(&x2_, x1_, 227);
    x0_ = x6_;
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x4_, x1_, 219);
    x1_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_SHUFPS(&x1_, x6_, 85);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x5_);
    x_SHUFPS(&x6_, x6_, 170);
    x_ADDPS(&x0_, x4_);
    x_MULPS(&x6_, x5_);
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 201);
    XST((R(0)+0xffffffffffffffa8ull), x0_, 16);
    x0_ = XLD((R(9)+0x10ull), 4);
    x_ADDPS(&x6_, x3_);
    XST((R(0)+0xffffffffffffffb4ull), x1_, 16);
    x1_ = XLD((R(9)+0x14ull), 4);
    XST((R(0)+0xffffffffffffffd0ull), x1_, 4);
    x1_ = XLD((R(8)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x1_, 4);
    x1_ = XLD((R(8)+0xcull), 4);
    XST((R(0)+0xffffffffffffffe0ull), x1_, 4);
    x1_ = XLD((R(2)+0x14ull), 4);
    XST((R(0)+0xffffffffffffffc0ull), x6_, 16);
    XST((R(0)+0xffffffffffffffccull), x0_, 4);
    x0_ = XLD((R(9)+0x18ull), 4);
    XST((R(0)+0xffffffffffffffd4ull), x0_, 4);
    x0_ = XLD((R(8)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffdcull), x0_, 4);
    x0_ = XLD((R(2)+0x10ull), 4);
    XST((R(0)+0xffffffffffffff9cull), x1_, 4);
    x1_ = XLD((R(1)+0x4ull), 4);
    R(1) = (R(0)+0xffffffffffffff98ull);
    XST((R(0)+0xffffffffffffff98ull), x0_, 4);
    x0_ = XLD((R(2)+0x18ull), 4);
    R(2) = (R(0)+0xffffffffffffffa8ull);
    XST((R(0)+0xffffffffffffffa4ull), x1_, 4);
    XST((R(0)+0xffffffffffffffa0ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a5a6ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1a855b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1a5a6f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1a5a6f0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0xa0ull));
    R(0) = R(9);
    XSTS((R(4)+0x60ull), x6_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    XSTS((R(4)+0x40ull), x8_, 16);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a5a72e; }
    goto L_1a5a716;
L_1a5a716:
    { uint64_t a_ = LD16((R(3)+0xcull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5a72e; }
    goto L_1a5a71d;
L_1a5a71d:
    x6_ = XLD((R(3)), 4);
    x7_ = XLD((R(3)+0x4ull), 4);
    x8_ = XLD((R(3)+0x8ull), 4);
    goto L_1a5a73d;
L_1a5a72e:
    x8_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x6_, x6_);
    x7_ = x6_;
    goto L_1a5a73d;
L_1a5a73d:
    x1_ = XLD((R(1)+0x4ull), 4);
    R(10) = (R(4)+0x30ull);
    R(9) = (R(8)+0x4ull);
    STS64((R(4)+0x28ull), R(10));
    R(8) = LD64((R(8)+0x20ull));
    R(1) = R(2);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a5a761ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a6b080(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x1_ = c->x[1]; 
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a5a786; }
    goto L_1a5a766;
L_1a5a766:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a5a780; }
    goto L_1a5a76a;
L_1a5a76a:
    XST((R(3)), x6_, 4);
    R(1) = (uint32_t)(0x2ull);
    XST((R(3)+0x4ull), x7_, 4);
    XST((R(3)+0x8ull), x8_, 4);
    goto L_1a5a782;
L_1a5a780:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a5a782;
L_1a5a782:
    ST16((R(3)+0xcull), (uint64_t)(uint16_t)R(1));
    goto L_1a5a786;
L_1a5a786:
    x6_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1a5a7a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1a5a7a0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)), 4);
    R(1) = (R(4)+0x20ull);
    x1_ = XLD((R(9)+0x4ull), 4);
    x5_ = x0_;
    x4_ = XLD((R(9)+0x8ull), 4);
    x_ADDSS(&x5_, x0_);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x2_ = x1_;
    x6_ = XLD((R(9)+0xcull), 4);
    x3_ = x6_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x_ADDSS(&x3_, x6_);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x_MULSS(&x0_, x5_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(9)+0x10ull), 4);
    x_MULSS(&x6_, x3_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x6_, x0_);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(9)+0x14ull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, x3_);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x3_ = XLD((R(8)+0x8ull), 4);
    x_SUBSS(&x6_, XLDS(0x1f6db88ull, 4));
    x11_ = XLD((R(9)+0x18ull), 4);
    x12_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x4_, x5_);
    x_ADDSS(&x2_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x4_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x9_, x0_);
    x8_ = x0_;
    x_ADDSS(&x8_, XLD((R(9)+0x10ull), 4));
    x_MULSS(&x3_, x4_);
    x_SUBSS(&x10_, x1_);
    x6_ = x1_;
    x_ADDSS(&x6_, XLD((R(9)+0x14ull), 4));
    x7_ = x3_;
    x_SUBSS(&x11_, x3_);
    x_ADDSS(&x7_, XLD((R(9)+0x18ull), 4));
    R(4) -= 8; STS64(R(4), 0x1a5a887ull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1aa44d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS((R(4)+0x24ull), 4);
    x4_ = XLDS((R(4)+0x20ull), 4);
    x2_ = x3_;
    x5_ = XLDS((R(4)+0x28ull), 4);
    x0_ = x4_;
    x_MULSS(&x2_, x6_);
    x1_ = x5_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x2cull), 4);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_BE(&F)) { goto L_1a5a8ec; }
    goto L_1a5a8c7;
L_1a5a8c7:
    x_MULSS(&x3_, x10_);
    x_MULSS(&x4_, x9_);
    x_MULSS(&x5_, x11_);
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x12_).f[0]);
    if (CC_BE(&F)) { goto L_1a5a8ec; }
    goto L_1a5a8e8;
L_1a5a8e8:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a5a8ee;
L_1a5a8ec:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a5a8ee;
L_1a5a8ee:
    R(11) = (R(4)+0xa8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1a5a920(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a5a920:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(9)+0x8ull), 4);
    R(1) = (R(4)+0x40ull);
    x0_ = XLD((R(9)+0x4ull), 4);
    x3_ = x1_;
    x2_ = XLD((R(9)+0xcull), 4);
    x_ADDSS(&x3_, x1_);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(3) = R(8);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(9)), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x6_ = x7_;
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x_ADDSS(&x6_, x7_);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x9_ = x0_;
    x10_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x9_, x0_);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x4_ = x3_;
    x_MULSS(&x4_, x1_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x60ull), x14_, 16);
    XSTS((R(4)+0x50ull), x15_, 16);
    x5_ = x6_;
    x8_ = x9_;
    x_MULSS(&x3_, x2_);
    x_MULSS(&x5_, x1_);
    x11_ = x9_;
    x_MULSS(&x11_, x1_);
    x12_ = x6_;
    x_MULSS(&x8_, x0_);
    x1_ = x10_;
    x_MULSS(&x12_, x0_);
    x0_ = x6_;
    x_SUBSS(&x1_, x8_);
    x_MULSS(&x9_, x2_);
    x_MULSS(&x7_, x6_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x4_);
    x_SUBSS(&x10_, x7_);
    XST((R(0)+0x20ull), x1_, 4);
    x1_ = x3_;
    x13_ = XLD((R(9)+0x18ull), 4);
    x_ADDSS(&x1_, x12_);
    x_SUBSS(&x12_, x3_);
    x6_ = x10_;
    x_SUBSS(&x6_, x4_);
    x_SUBSS(&x10_, x8_);
    x8_ = XLD((R(9)+0x10ull), 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    x1_ = x5_;
    x_SUBSS(&x1_, x9_);
    XSTS((R(4)+0x28ull), x12_, 4);
    x12_ = XLD((R(9)+0x14ull), 4);
    x_ADDSS(&x9_, x5_);
    XSTS((R(4)+0x110ull), x6_, 4);
    XSTS((R(4)+0x24ull), x1_, 4);
    x1_ = x11_;
    x_ADDSS(&x1_, x0_);
    x_SUBSS(&x11_, x0_);
    XSTS((R(4)+0x2cull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a5aa5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aa44d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLD((R(3)+0xcull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x15_ = XLDS((R(4)+0x4cull), 4);
    goto L_1a5aa70;
L_1a5aa70:
    x1_ = XLD((R(3)+0x4ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x3_ = XLDS((R(4)+0x118ull), 4);
    x4_ = XLDS((R(4)+0x20ull), 4);
    x7_ = XLDS((R(4)+0x24ull), 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x7_, x1_);
    XSTS((R(4)+0x30ull), x3_, 4);
    XSTS((R(4)+0x34ull), x4_, 4);
    XSTS((R(4)+0x38ull), x7_, 4);
    goto L_1a5aac0;
L_1a5aac0:
    x1_ = XLD((R(3)+0x8ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x2_ = XLDS((R(4)+0x28ull), 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x2cull), 4);
    x5_ = x1_;
    x_MULSS(&x2_, x1_);
    x_MULSS(&x5_, x6_);
    x6_ = x3_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x6_, x2_);
    x_ADDSS(&x5_, x4_);
    x_ADDSS(&x7_, x0_);
    goto L_1a5ab00;
L_1a5ab00:
    x1_ = x14_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x2_ = x9_;
    x4_ = x10_;
    x_MULSS(&x1_, x0_);
    x3_ = x6_;
    x0_ = x11_;
    x_MULSS(&x2_, x1_);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x4_, x1_);
    x_ADDSS(&x3_, x2_);
    x2_ = XLDS((R(4)+0x40ull), 4);
    x1_ = x5_;
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x44ull), 4);
    x_ADDSS(&x4_, x7_);
    x_ADDSS(&x3_, x8_);
    x_ADDSS(&x1_, x12_);
    x_ADDSS(&x4_, x13_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x15_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1a5abbe; }
    goto L_1a5ab7b;
L_1a5ab7b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a5ab81ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a5ab00; }
    goto L_1a5ab87;
L_1a5ab87:
    x3_ = XLDS((R(4)+0x30ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x4_ = XLDS((R(4)+0x34ull), 4);
    x7_ = XLDS((R(4)+0x38ull), 4);
    x6_ = XLDS((R(4)+0x110ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a5aba8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a5aac0; }
    goto L_1a5abae;
L_1a5abae:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a5abb4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a5aa70; }
    goto L_1a5abba;
L_1a5abba:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a5abc0;
L_1a5abbe:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a5abc0;
L_1a5abc0:
    x14_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0xf0ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x15_ = XLDS((R(4)+0x50ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a5ac10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a5ac10:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff88ull);
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS(0x1f70010ull, 4);
    R(3) = R(8);
    x5_ = XLD((R(9)+0x10ull), 4);
    x4_ = XLD((R(9)+0x14ull), 4);
    x_XORPS(&x5_, x1_);
    x3_ = XLD((R(9)+0x18ull), 4);
    x_XORPS(&x4_, x1_);
    R(7) = LD64((R(8)+0x20ull));
    x_XORPS(&x3_, x1_);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x7_ = XLD((R(9)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x2_ = x7_;
    x8_ = XLD((R(9)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLD((R(9)), 4);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x0_ = x9_;
    x_XORPS(&x0_, x1_);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x15_ = x7_;
    XST((R(5)+0x88ull), x0_, 4);
    x_XORPS(&x15_, x1_);
    x14_ = XLD((R(9)+0xcull), 4);
    x0_ = x8_;
    x_XORPS(&x0_, x1_);
    x12_ = x14_;
    XST((R(5)+0x90ull), x0_, 4);
    x1_ = x8_;
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x12_, x14_);
    x_ADDSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x4_);
    x13_ = x12_;
    x_SUBSS(&x13_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x3_);
    x11_ = x13_;
    x10_ = x13_;
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x11_, x5_);
    x0_ = x9_;
    x_MULSS(&x10_, x4_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x14_);
    x_MULSS(&x13_, x3_);
    x_SUBSS(&x11_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x8_, x2_);
    x_ADDSS(&x11_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x9_, x4_);
    x_SUBSS(&x1_, x0_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x5_ = XLD((R(5)+0x88ull), 4);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x9_, x7_);
    x_MULSS(&x1_, x14_);
    XSTS((R(4)+0x50ull), x5_, 4);
    x_SUBSS(&x10_, x1_);
    x_MULSS(&x9_, x14_);
    x_SUBSS(&x13_, x9_);
    x_ADDSS(&x10_, x0_);
    x_ADDSS(&x13_, x8_);
    x9_ = XLD((R(5)+0x90ull), 4);
    R(1) = (R(4)+0x50ull);
    x4_ = XLD((R(2)+0x10ull), 4);
    x2_ = x15_;
    x3_ = XLD((R(2)+0x18ull), 4);
    x_ADDSS(&x4_, x4_);
    x8_ = XLD((R(2)+0x14ull), 4);
    x_ADDSS(&x3_, x3_);
    x_SUBSS(&x12_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x8_, x8_);
    XSTS((R(4)+0x54ull), x15_, 4);
    x1_ = x9_;
    XSTS((R(4)+0x58ull), x9_, 4);
    x0_ = x4_;
    XSTS((R(4)+0x5cull), x14_, 4);
    x_MULSS(&x0_, x5_);
    x7_ = x15_;
    R(8) = R(2);
    R(2) = (R(4)+0x70ull);
    x_MULSS(&x7_, x3_);
    x6_ = x9_;
    x_MULSS(&x2_, x8_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x6_, x4_);
    x0_ = x9_;
    XSTS((R(4)+0x60ull), x11_, 4);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0x64ull), x10_, 4);
    XSTS((R(4)+0x68ull), x13_, 4);
    x_SUBSS(&x7_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x4_);
    x1_ = x2_;
    x_MULSS(&x9_, x2_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x7_, x14_);
    x_ADDSS(&x7_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x6_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x8_, x5_);
    x1_ = x15_;
    x_MULSS(&x6_, x14_);
    x_MULSS(&x15_, x4_);
    x_ADDSS(&x7_, x11_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x12_, x3_);
    x_SUBSS(&x8_, x15_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x8_, x14_);
    x_ADDSS(&x8_, x12_);
    x_ADDSS(&x6_, x10_);
    x_ADDSS(&x8_, x9_);
    x_ADDSS(&x8_, x13_);
    R(4) -= 8; STS64(R(4), 0x1a5aeccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(4)+0x50ull);
    R(1) = (R(4)+0x70ull);
    x0_ = XLD((R(0)), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    x1_ = XLD((R(0)+0xcull), 4);
    XSTS((R(4)+0x5cull), x1_, 4);
    XSTS((R(4)+0x60ull), x7_, 4);
    XSTS((R(4)+0x64ull), x6_, 4);
    XSTS((R(4)+0x68ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x1a5af19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aa44d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLD((R(3)+0x10ull), 4);
    x0_ = XLD((R(3)+0x14ull), 4);
    x6_ = x7_;
    x1_ = XLD((R(3)+0x18ull), 4);
    x_ADDSS(&x6_, x7_);
    x2_ = XLD((R(3)+0x1cull), 4);
    x9_ = x0_;
    x3_ = x1_;
    x_ADDSS(&x9_, x0_);
    x5_ = x6_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x5_, x1_);
    x10_ = x6_;
    x_MULSS(&x10_, x0_);
    x12_ = x9_;
    x8_ = x9_;
    x_MULSS(&x8_, x0_);
    x4_ = x3_;
    x_MULSS(&x9_, x2_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x3_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x12_, x1_);
    x14_ = x2_;
    x_MULSS(&x4_, x1_);
    x_SUBSS(&x14_, x8_);
    x_MULSS(&x6_, x7_);
    x13_ = x3_;
    x_ADDSS(&x13_, x10_);
    x1_ = x5_;
    x_SUBSS(&x1_, x9_);
    x_SUBSS(&x10_, x3_);
    x3_ = x12_;
    x_ADDSS(&x3_, x0_);
    x_SUBSS(&x12_, x0_);
    x0_ = XLD((R(3)+0x4ull), 4);
    x_SUBSS(&x2_, x6_);
    XSTS((R(4)+0x44ull), x13_, 4);
    x_SUBSS(&x14_, x4_);
    XST((R(5)+0x90ull), x1_, 4);
    x1_ = XLD((R(3)+0x8ull), 4);
    x_ADDSS(&x9_, x5_);
    x6_ = x10_;
    x_MULSS(&x13_, x1_);
    x_MULSS(&x6_, x0_);
    x15_ = x12_;
    x11_ = x2_;
    x_MULSS(&x15_, x1_);
    x_SUBSS(&x2_, x8_);
    XSTS((R(4)+0x30ull), x9_, 4);
    x8_ = XLD((R(5)+0x90ull), 4);
    x_SUBSS(&x11_, x4_);
    x5_ = x14_;
    XSTS((R(4)+0x38ull), x10_, 4);
    x_MULSS(&x5_, x0_);
    x7_ = x9_;
    x_MULSS(&x7_, x0_);
    x9_ = x3_;
    x0_ = XLD((R(3)+0xcull), 4);
    x10_ = x2_;
    x_MULSS(&x10_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    x4_ = x10_;
    x0_ = x8_;
    XSTS((R(4)+0x48ull), x14_, 4);
    x_MULSS(&x0_, x2_);
    x14_ = x11_;
    x_MULSS(&x14_, x1_);
    x1_ = x12_;
    XST((R(5)+0x98ull), x0_, 4);
    x0_ = x9_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x4_, x2_);
    XSTS((R(4)+0x34ull), x0_, 4);
    x0_ = x12_;
    XST((R(5)+0x88ull), x3_, 4);
    x3_ = XLDS((R(4)+0x30ull), 4);
    x2_ = x3_;
    x_MULSS(&x0_, x13_);
    XSTS((R(4)+0x4cull), x5_, 4);
    XSTS((R(4)+0x3cull), x6_, 4);
    XSTS((R(4)+0x40ull), x7_, 4);
    x_MULSS(&x1_, x14_);
    x_MULSS(&x12_, x15_);
    x_MULSS(&x2_, x5_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, x6_);
    R(2) = (R(7)+0x20ull);
    x0_ = XLD((R(5)+0x98ull), 4);
    R(0) = (R(5)+0xffffffffffffff80ull);
    x6_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x6_, x7_);
    x_ADDSS(&x0_, x2_);
    x1_ = x14_;
    x_MULSS(&x1_, x11_);
    x2_ = x15_;
    x_ADDSS(&x6_, x12_);
    x_MULSS(&x2_, x11_);
    XST((R(5)+0x98ull), x0_, 4);
    x0_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x0_, x3_);
    x3_ = XLDS((R(4)+0x38ull), 4);
    x_ADDSS(&x4_, x6_);
    x_MULSS(&x3_, x5_);
    x5_ = XLDS((R(4)+0x38ull), 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    x0_ = XLD((R(5)+0x88ull), 4);
    x7_ = x0_;
    XSTS((R(4)+0x30ull), x4_, 4);
    x6_ = x0_;
    x_MULSS(&x7_, x8_);
    x_MULSS(&x0_, x10_);
    x4_ = x5_;
    x_MULSS(&x5_, XLDS((R(4)+0x40ull), 4));
    x_MULSS(&x4_, XLDS((R(4)+0x3cull), 4));
    XST((R(5)+0x88ull), x0_, 4);
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x6_, x9_);
    x0_ = x13_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(5)+0x88ull), 4);
    x_ADDSS(&x0_, x5_);
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x7_, x3_);
    XST((R(5)+0x88ull), x0_, 4);
    x0_ = XLD((R(5)+0x90ull), 4);
    x4_ = x0_;
    XST((R(5)+0xffffffffffffff90ull), x6_, 4);
    x5_ = x0_;
    x_MULSS(&x4_, x9_);
    x9_ = x0_;
    x_MULSS(&x5_, x8_);
    x8_ = XLDS((R(4)+0x44ull), 4);
    x_MULSS(&x9_, x10_);
    x0_ = x8_;
    x10_ = XLDS((R(4)+0x48ull), 4);
    x1_ = x8_;
    x_MULSS(&x0_, x13_);
    x2_ = x10_;
    x_MULSS(&x2_, XLDS((R(4)+0x4cull), 4));
    x3_ = x10_;
    x_MULSS(&x3_, XLDS((R(4)+0x3cull), 4));
    x_MULSS(&x10_, XLDS((R(4)+0x40ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+0x88ull), 4);
    XST((R(5)+0xffffffffffffff94ull), x0_, 4);
    x0_ = XLD((R(5)+0x98ull), 4);
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    x_ADDSS(&x5_, x2_);
    x0_ = XLDS((R(4)+0x34ull), 4);
    x_MULSS(&x1_, x14_);
    x_MULSS(&x8_, x15_);
    x_ADDSS(&x3_, x1_);
    XST((R(5)+0xffffffffffffff9cull), x0_, 4);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x10_, x8_);
    XST((R(5)+0xffffffffffffff80ull), x5_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    XST((R(5)+0xffffffffffffff8cull), x7_, 4);
    x_ADDSS(&x4_, x3_);
    x_ADDSS(&x9_, x10_);
    XST((R(5)+0xffffffffffffff84ull), x4_, 4);
    XST((R(5)+0xffffffffffffff88ull), x9_, 4);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0x90ull);
    R(0) = (R(4)+0x70ull);
    R(8) = (R(5)+0x88ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (R(5)+0xffffffffffffffa8ull);
    R(4) -= 8; STS64(R(4), 0x1a5b27aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6bd10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x7cull), 4);
    R(11) = (R(4)+0x160ull);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLD((R(5)+0x88ull), 4)).f[0]);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a5b2e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1a5b2e0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 4);
    R(6) = R(8);
    x1_ = XLD((R(2)+0x4ull), 4);
    x3_ = x0_;
    x5_ = XLD((R(9)+0x8ull), 4);
    x_ADDSS(&x3_, x0_);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(7) = R(1);
    x6_ = XLD((R(9)+0xcull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = x1_;
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x0_, x3_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(9)+0x10ull), 4);
    x_SUBSS(&x9_, XLD((R(2)+0x10ull), 4));
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(9)+0x14ull), 4);
    x_SUBSS(&x10_, XLD((R(2)+0x14ull), 4));
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(9)+0x18ull), 4);
    x_SUBSS(&x11_, XLD((R(2)+0x18ull), 4));
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(2)+0xcull), 4);
    x2_ = x12_;
    x_MULSS(&x7_, x3_);
    x_ADDSS(&x2_, x12_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x12_, x2_);
    x_ADDSS(&x12_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x2_);
    x2_ = x6_;
    x_ADDSS(&x2_, x6_);
    x_MULSS(&x8_, x3_);
    x_SUBSS(&x12_, XLDS(0x1f6db88ull, 4));
    x_ADDSS(&x7_, x0_);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x8_, x1_);
    x1_ = XLD((R(9)), 4);
    x3_ = x1_;
    x_MULSS(&x6_, x2_);
    x_MULSS(&x12_, x0_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x5_, x3_);
    x_ADDSS(&x6_, x1_);
    x1_ = XLD((R(9)+0x4ull), 4);
    x4_ = x1_;
    x_MULSS(&x1_, x2_);
    x2_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x4_, x3_);
    x_SUBSS(&x6_, XLDS(0x1f6db88ull, 4));
    x_SUBSS(&x5_, x1_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    x_SUBSS(&x9_, x6_);
    x0_ = x6_;
    x_SUBSS(&x11_, x5_);
    x_MULSS(&x0_, x2_);
    x1_ = x5_;
    x_SUBSS(&x10_, x4_);
    x_MULSS(&x1_, x2_);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x0_, x2_);
    XSTS((R(4)+0x38ull), x1_, 4);
    XSTS((R(4)+0x3cull), x9_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    x0_ = x12_;
    x_MULSS(&x0_, x2_);
    XSTS((R(4)+0x40ull), x10_, 4);
    XSTS((R(4)+0x44ull), x11_, 4);
    x1_ = x7_;
    XSTS((R(4)+0x48ull), x0_, 4);
    x_MULSS(&x1_, x2_);
    R(9) = (R(4)+0x30ull);
    R(8) = (R(4)+0x3cull);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = x8_;
    STS64((R(4)+0x28ull), R(3));
    x_MULSS(&x0_, x2_);
    R(2) = (R(4)+0x48ull);
    R(1) = (R(4)+0x54ull);
    STS64((R(4)+0x20ull), R(3));
    XSTS((R(4)+0x4cull), x1_, 4);
    x1_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x12_, x1_);
    XSTS((R(4)+0x50ull), x0_, 4);
    XSTS((R(4)+0x54ull), x12_, 4);
    x_XORPS(&x7_, x1_);
    x_XORPS(&x8_, x1_);
    XST((R(0)+0xffffffffffffff80ull), x7_, 4);
    XST((R(0)+0xffffffffffffff84ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x1a5b4ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(7)+0x4ull), 4);
    R(11) = (R(4)+0xd0ull);
    x_ADDSS(&x1_, XLD((R(6)+0x4ull), 4));
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x_MULSS(&x1_, x1_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1a5b530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a5b530:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(2)+0xcull), 4);
    x1_ = XLD((R(9)+0x14ull), 4);
    x2_ = x4_;
    x_SUBSS(&x1_, XLD((R(2)+0x14ull), 4));
    x0_ = XLD((R(9)+0x10ull), 4);
    x_ADDSS(&x2_, x4_);
    x_SUBSS(&x0_, XLD((R(2)+0x10ull), 4));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(9)+0x18ull), 4);
    x_SUBSS(&x0_, XLD((R(2)+0x18ull), 4));
    x_MULSS(&x4_, x2_);
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = XLD((R(2)), 4);
    x3_ = x1_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_ADDSS(&x3_, x1_);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x15_ = XLD((R(2)+0x8ull), 4);
    x13_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x1_, x3_);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = x15_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x15_, x3_);
    x1_ = XLD((R(2)+0x4ull), 4);
    x14_ = x1_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x14_, x3_);
    x_SUBSS(&x4_, x13_);
    x_SUBSS(&x15_, x1_);
    x_ADDSS(&x14_, x0_);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x15_, x0_);
    XST((R(0)+0x8ull), x4_, 4);
    x1_ = XLD((R(9)+0x8ull), 4);
    x2_ = XLD((R(9)+0xcull), 4);
    x3_ = x1_;
    x10_ = XLD((R(9)), 4);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x14_, x0_);
    x9_ = x10_;
    x0_ = XLD((R(9)+0x4ull), 4);
    x_ADDSS(&x9_, x10_);
    x12_ = x0_;
    XSTS((R(4)+0x60ull), x4_, 4);
    x_ADDSS(&x12_, x0_);
    XSTS((R(4)+0x64ull), x14_, 4);
    x4_ = x3_;
    XSTS((R(4)+0x68ull), x15_, 4);
    x_MULSS(&x3_, x2_);
    x_MULSS(&x4_, x1_);
    x6_ = x9_;
    x_MULSS(&x6_, x1_);
    x11_ = x12_;
    x_MULSS(&x11_, x0_);
    x8_ = x12_;
    x_MULSS(&x12_, x2_);
    x7_ = x9_;
    x_MULSS(&x7_, x2_);
    x5_ = x9_;
    x_MULSS(&x5_, x0_);
    x2_ = x13_;
    x_MULSS(&x8_, x1_);
    x_SUBSS(&x2_, x11_);
    x1_ = x3_;
    x0_ = x6_;
    x_ADDSS(&x1_, x5_);
    x_SUBSS(&x0_, x12_);
    x_SUBSS(&x2_, x4_);
    XSTS((R(4)+0x74ull), x1_, 4);
    XSTS((R(4)+0x70ull), x2_, 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x_SUBSS(&x5_, x3_);
    x0_ = x8_;
    x_MULSS(&x10_, x9_);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (R(8)+0x4ull);
    x_ADDSS(&x0_, x7_);
    STS64((R(4)+0x30ull), R(3));
    x_ADDSS(&x12_, x6_);
    STS64((R(4)+0x28ull), R(3));
    x6_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x13_, x10_);
    XSTS((R(4)+0x7cull), x5_, 4);
    x_SUBSS(&x8_, x7_);
    R(8) = (R(4)+0x40ull);
    XST((R(0)+0xffffffffffffff3cull), x0_, 4);
    R(2) = (R(4)+0x50ull);
    x0_ = XLDS(0x1f70010ull, 4);
    R(1) = (R(4)+0x60ull);
    x1_ = x13_;
    XST((R(0)+0xffffffffffffff40ull), x12_, 4);
    x_SUBSS(&x1_, x4_);
    XST((R(0)+0xffffffffffffff44ull), x8_, 4);
    x_XORPS(&x14_, x0_);
    x_SUBSS(&x13_, x11_);
    x_XORPS(&x15_, x0_);
    XST((R(0)+0xffffffffffffff38ull), x1_, 4);
    XST((R(0)+0xffffffffffffff48ull), x13_, 4);
    x1_ = XLD((R(0)+0x8ull), 4);
    R(0) = (R(4)+0x70ull);
    x_XORPS(&x1_, x0_);
    XSTS((R(4)+0x54ull), x14_, 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x58ull), x15_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a5b788ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a74c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x140ull);
    x_MULSS(&x6_, x6_);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a5b7e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1a5b7e0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0xa0ull));
    R(0) = R(9);
    XSTS((R(4)+0x60ull), x6_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    XSTS((R(4)+0x40ull), x8_, 16);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a5b81e; }
    goto L_1a5b806;
L_1a5b806:
    { uint64_t a_ = LD16((R(3)+0xcull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5b81e; }
    goto L_1a5b80d;
L_1a5b80d:
    x6_ = XLD((R(3)), 4);
    x7_ = XLD((R(3)+0x4ull), 4);
    x8_ = XLD((R(3)+0x8ull), 4);
    goto L_1a5b82d;
L_1a5b81e:
    x8_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x6_, x6_);
    x7_ = x6_;
    goto L_1a5b82d;
L_1a5b82d:
    R(10) = (R(4)+0x30ull);
    R(9) = (R(8)+0x4ull);
    STS64((R(4)+0x28ull), R(10));
    R(8) = LD64((R(8)+0x20ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a5b849ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a6a850(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a5b86e; }
    goto L_1a5b84e;
L_1a5b84e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a5b868; }
    goto L_1a5b852;
L_1a5b852:
    XST((R(3)), x6_, 4);
    R(1) = (uint32_t)(0x2ull);
    XST((R(3)+0x4ull), x7_, 4);
    XST((R(3)+0x8ull), x8_, 4);
    goto L_1a5b86a;
L_1a5b868:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a5b86a;
L_1a5b86a:
    ST16((R(3)+0xcull), (uint64_t)(uint16_t)R(1));
    goto L_1a5b86e;
L_1a5b86e:
    x6_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1a5b890(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x8_ = c->x[8], x9_ = c->x[9];
L_1a5b890:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)), 16);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS8((R(4)+0x30ull), 0x1ull);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = x0_;
    XST((R(0)+0xffffffffffffffd8ull), x8_, 16);
    x_ADDPS(&x6_, x0_);
    XST((R(0)+0xffffffffffffffc8ull), x9_, 16);
    x9_ = XLDS(0x1d3ae10ull, 16);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 255);
    x_XORPS(&x8_, x8_);
    x1_ = x8_;
    x5_ = x9_;
    x_ANDPS(&x5_, x0_);
    x_MULPS(&x4_, x6_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x4_, XLDS(0x1d3ae00ull, 16));
    x_SUBPS(&x1_, x4_);
    x2_ = x4_;
    x3_ = x4_;
    x_ANDPS(&x1_, x9_);
    x_SHUFPS(&x4_, x1_, 219);
    x_SHUFPS(&x2_, x1_, 227);
    x_ADDPS(&x0_, x4_);
    x_SHUFPS(&x3_, x1_, 199);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 85);
    x_MULPS(&x1_, x5_);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLD((R(2)), 16);
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 201);
    x4_ = x0_;
    x_SHUFPS(&x6_, x6_, 170);
    x_ADDPS(&x4_, x0_);
    x_MULPS(&x6_, x5_);
    XST((R(0)+0xffffffffffffff84ull), x1_, 16);
    x1_ = x0_;
    x_ADDPS(&x6_, x3_);
    x_SHUFPS(&x1_, x0_, 255);
    x_MULPS(&x1_, x4_);
    XST((R(0)+0xffffffffffffff90ull), x6_, 16);
    x_ADDPS(&x1_, XLDS(0x1d3ae00ull, 16));
    x_SUBPS(&x8_, x1_);
    x2_ = x1_;
    x3_ = x1_;
    x_ANDPS(&x8_, x9_);
    x_ANDPS(&x9_, x0_);
    x_SHUFPS(&x1_, x8_, 219);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 0);
    x_MULPS(&x0_, x9_);
    x_SHUFPS(&x2_, x8_, 227);
    x_SHUFPS(&x3_, x8_, 199);
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x0_, x1_);
    x_SHUFPS(&x3_, x3_, 201);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    x_SHUFPS(&x4_, x4_, 170);
    x_MULPS(&x1_, x9_);
    XST((R(0)+0xffffffffffffffa0ull), x0_, 16);
    x_MULPS(&x4_, x9_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x4_, x3_);
    XST((R(0)+0xffffffffffffffacull), x1_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x4_, 16);
    R(0) = (R(9)+0x10ull);
    R(9) = (R(8)+0x4ull);
    R(8) = (R(4)+0x40ull);
    STS64((R(4)+0x28ull), R(8));
    R(8) = (R(4)+0x68ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a5b9d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[8] = x8_; c->x[9] = x9_; F_1a84070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0xc8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1a5b9f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a5b9f0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe78ull);
    { uint64_t a_ = R(4), b_ = 0x258ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(8)), 16);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = LD64((R(2)+0x8ull));
    x0_ = x3_;
    R(6) = LD64((R(1)+0x8ull));
    R(14) = R(2);
    x_MULPS(&x0_, x3_);
    R(15) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x1_ = x0_;
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    x_XORPS(&x10_, x10_);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    x2_ = x10_;
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    x0_ = x1_;
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    x8_ = x2_;
    x_ANDPS(&x2_, x3_);
    x_ANDNPS(&x8_, XLDS(0x1f6e410ull, 16));
    x_ORPS(&x8_, x2_);
    x0_ = x8_;
    XSTS((R(4)+0x40ull), x8_, 16);
    R(0) = (uint32_t)(LD8((R(6)+0x20ull)));
    x9_ = x8_;
    x_MULPS(&x0_, x8_);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS(0x1f6d8a4ull, 4);
    XST((R(5)+0x1a8ull), x1_, 4);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x9_, x0_);
    x0_ = XLDS(0x1f6d9d0ull, 4);
    XST((R(5)+0x1a0ull), x0_, 4);
    x0_ = XLD((R(7)+0x14ull), 4);
    x1_ = XLD((R(5)+0x1a0ull), 4);
    XST((R(5)+0x198ull), x0_, 4);
    x0_ = XLD((R(6)+0x14ull), 4);
    XST((R(5)+0x190ull), x0_, 4);
    x2_ = XLD((R(5)+0x190ull), 4);
    x0_ = XLD((R(5)+0x198ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_MINPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1a8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x2_, x1_);
    x1_ = XLDS(0x1f6e0e4ull, 4);
    XST((R(5)+0x190ull), x1_, 4);
    x7_ = XLD((R(5)+0x190ull), 4);
    ST32((R(5)+0x190ull), (uint64_t)(uint32_t)R(0));
    x13_ = XLD((R(5)+0x190ull), 4);
    R(0) = (uint32_t)(LD8((R(7)+0x20ull)));
    x_SHUFPS(&x0_, x0_, 0);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MAXPS(&x0_, x2_);
    ST32((R(5)+0x190ull), (uint64_t)(uint32_t)R(0));
    x14_ = XLD((R(5)+0x190ull), 4);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1d3b0acull, 4);
    x_SHUFPS(&x13_, x13_, 0);
    x_SHUFPS(&x14_, x14_, 0);
    XST((R(5)+0x1a0ull), x0_, 4);
    x_SHUFPS(&x7_, x7_, 0);
    XST((R(5)+0x40ull), x13_, 16);
    XST((R(5)+0x50ull), x14_, 16);
    x0_ = XLD((R(7)+0x10ull), 4);
    x1_ = XLD((R(6)+0x10ull), 4);
    x6_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0x190ull), x0_, 4);
    x12_ = XLD((R(5)+0x190ull), 4);
    x0_ = XLD((R(9)), 16);
    XST((R(5)+0x198ull), x1_, 4);
    x1_ = XLD((R(5)+0x198ull), 4);
    x_SHUFPS(&x12_, x12_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_ANDPS(&x12_, x14_);
    x_ANDPS(&x1_, x13_);
    ST32((R(5)+0x190ull), 0x3f800000ull);
    x13_ = XLD((R(5)+0x190ull), 4);
    x_ADDPS(&x12_, x1_);
    x_SHUFPS(&x13_, x13_, 0);
    x_ADDPS(&x0_, x12_);
    XST((R(5)+0x80ull), x12_, 16);
    XST((R(5)+0x60ull), x0_, 16);
    x0_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x13_, x0_);
    XST((R(5)+0xa0ull), x13_, 16);
    goto L_1a5bc30;
L_1a5bc30:
    XST((R(5)+0x30ull), x8_, 16);
    R(2) = (R(5)+0x20ull);
    x0_ = XLD((R(6)+0x30ull), 16);
    x1_ = x10_;
    x5_ = XLD((R(7)+0x30ull), 16);
    x_SUBPS(&x1_, x8_);
    x4_ = XLD((R(7)+0x50ull), 16);
    R(1) = R(7);
    x_MULPS(&x5_, x8_);
    x15_ = x7_;
    x_MULPS(&x4_, x8_);
    x14_ = x9_;
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x90ull), x7_, 16);
    XSTS((R(4)+0x50ull), x9_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(6)+0x40ull), 16);
    x_MULPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x3_ = XLD((R(7)+0x40ull), 16);
    x_MULPS(&x3_, x8_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x5_;
    x_UNPCKLPS(&x1_, x3_);
    x_UNPCKHPS(&x5_, x3_);
    x_CMPPS(&x2_, x0_, 1);
    x11_ = x2_;
    x0_ = x4_;
    x_ANDPS(&x2_, XLD((R(6)+0x30ull), 16));
    x_ANDNPS(&x11_, XLD((R(6)+0x40ull), 16));
    x_ORPS(&x11_, x2_);
    x_UNPCKLPS(&x0_, x10_);
    x2_ = x1_;
    x_UNPCKHPS(&x4_, x10_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x5_.q[1] = x4_.q[0];
    x_ADDPS(&x2_, x5_);
    XST((R(5)+0x20ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1a5bcebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x8_ = x11_;
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0xa0ull));
    x1_ = XLD((R(0)+R(1)*4), 16);
    x_ANDPS(&x1_, XLDS(0x1d3ae10ull, 16));
    x3_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x3_, x1_, 85);
    x_MULPS(&x3_, XLD((R(7)+0x40ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(7)+0x30ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(7)+0x50ull), 16));
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x_SUBPS(&x8_, x3_);
    x0_ = x8_;
    x_MULPS(&x0_, x9_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (XLD((R(5)+0x60ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1a5c7d6; }
    goto L_1a5bd55;
L_1a5bd55:
    x1_ = x13_;
    x0_ = x12_;
    x_MULPS(&x1_, x7_);
    x_CMPPS(&x0_, x2_, 1);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a5c659; }
    goto L_1a5bd77;
L_1a5bd77:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x190ull), (uint64_t)(uint32_t)R(3));
    XST((R(5)+R(0)*8+0xffffffffffffffa0ull), x11_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffffe0ull), x3_, 16);
    XST((R(4)+R(0)*8+0x60ull), x8_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5c3fb; }
    goto L_1a5bda0;
L_1a5bda0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5c362; }
    goto L_1a5bda9;
L_1a5bda9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5bddf; }
    goto L_1a5bdae;
L_1a5bdae:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5c3fb; }
    goto L_1a5bdb7;
L_1a5bdb7:
    R(9) = (R(5)+0x190ull);
    R(8) = (R(5)+0xffffffffffffffe0ull);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1a5bdd0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2e9a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)(LD32((R(5)+0x190ull)));
    x8_ = x0_;
    goto L_1a5c3fb;
L_1a5bddf:
    x8_ = XLDS((R(4)+0x60ull), 16);
    R(3) = (uint32_t)(0x3ull);
    x14_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x11_ = XLDS((R(4)+0x70ull), 16);
    x13_ = x14_;
    x_SUBPS(&x11_, x8_);
    ST32((R(5)+0x190ull), 0x34000000ull);
    x_SUBPS(&x13_, x8_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 210);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 201);
    x3_ = x13_;
    x_MULPS(&x1_, x0_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 201);
    x_SHUFPS(&x3_, x13_, 210);
    x_MULPS(&x3_, x0_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLD((R(5)+0x190ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    ST32((R(5)+0x190ull), 0x34000000ull);
    x_MULPS(&x3_, x3_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 78);
    x_ADDPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = x11_;
    if (CC_B(&F)) { goto L_1a5bf1b; }
    goto L_1a5be72;
L_1a5be72:
    x_MULPS(&x0_, x11_);
    R(3) = (uint32_t)(0x2ull);
    ST32((R(5)+0x198ull), 0x3f800000ull);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x10_;
    x_SUBPS(&x0_, x8_);
    x3_ = x1_;
    x_MULPS(&x0_, x11_);
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x190ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5bee0; }
    goto L_1a5beca;
L_1a5beca:
    x13_ = XLD((R(5)+0xa0ull), 16);
    R(3) = (uint32_t)((R(0)+0xfffffffffffffff2ull));
    x14_ = XLDS((R(4)+0x50ull), 16);
    goto L_1a5c3fb;
L_1a5bee0:
    x0_ = XLD((R(5)+0x198ull), 4);
    x1_ = x2_;
    x13_ = XLD((R(5)+0xa0ull), 16);
    x14_ = XLDS((R(4)+0x50ull), 16);
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x10_);
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x8_, x1_);
    goto L_1a5c3fb;
L_1a5bf1b:
    x9_ = XLD((R(5)+0x190ull), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x0_, x11_, 210);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 201);
    x12_ = x13_;
    x_MULPS(&x1_, x0_);
    x0_ = x11_;
    R(8) = (uint32_t)((R(2)+0x1ull));
    x_SHUFPS(&x0_, x11_, 201);
    x_SHUFPS(&x12_, x13_, 210);
    x_MULPS(&x12_, x0_);
    x_SHUFPS(&x9_, x9_, 0);
    x_SUBPS(&x12_, x1_);
    x0_ = x12_;
    x_MULPS(&x0_, x12_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x15_ = x1_;
    x_SHUFPS(&x15_, x1_, 177);
    x_ADDPS(&x15_, x1_);
    rt_ucomi(&F, x15_.f[0], (x10_).f[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1a5c33b; }
    goto L_1a5bf8b;
L_1a5bf8b:
    x0_ = XLDS((R(4)+0x70ull), 16);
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
    x_MULPS(&x1_, x12_);
    x_SUBPS(&x3_, x2_);
    x2_ = x10_;
    x_SUBPS(&x7_, x4_);
    x0_ = x1_;
    x_MULPS(&x3_, x12_);
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x7_, x12_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    XSTS((R(4)+0x40ull), x1_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 78);
    x_ADDPS(&x0_, x7_);
    XST((R(5)+0x70ull), x1_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x10_;
    x_CMPPS(&x0_, x1_, 2);
    x1_ = x10_;
    x_CMPPS(&x1_, XLDS((R(4)+0x40ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0x20ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5c089; }
    goto L_1a5c060;
L_1a5c060:
    x0_ = x12_;
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x_ADDPS(&x6_, x1_);
    x_DIVPS(&x6_, x15_);
    x_MULPS(&x6_, x12_);
    goto L_1a5c33b;
L_1a5c089:
    x7_ = XLDS((R(4)+0x70ull), 16);
    x2_ = x10_;
    x_SUBPS(&x2_, x8_);
    x3_ = x10_;
    x_SUBPS(&x3_, x7_);
    x4_ = x10_;
    x_SUBPS(&x4_, x14_);
    R(3) = (uint32_t)(0x2ull);
    x0_ = x2_;
    x_MULPS(&x2_, x13_);
    x_MULPS(&x0_, x11_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 177);
    x2_ = x0_;
    x_ADDPS(&x5_, x1_);
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x11_);
    x_MULPS(&x3_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x12_ = x1_;
    x_SHUFPS(&x12_, x1_, 177);
    x_ADDPS(&x12_, x1_);
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 177);
    x_ADDPS(&x6_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, x4_);
    x15_ = x6_;
    x1_ = x0_;
    x_SUBPS(&x15_, x12_);
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, x4_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x10_;
    x_CMPPS(&x0_, x5_, 2);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x1_ = x12_;
    x_CMPPS(&x1_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x20ull), 16);
    x_CMPPS(&x0_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5c1c4; }
    goto L_1a5c179;
L_1a5c179:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x5_;
    x_SUBPS(&x1_, x12_);
    ST32((R(5)+0x190ull), 0x3f800000ull);
    x6_ = XLD((R(5)+0x190ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_DIVPS(&x6_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x9_, x0_, 1);
    x_ANDPS(&x6_, x9_);
    x_ANDNPS(&x9_, x10_);
    x_ORPS(&x6_, x9_);
    x_MULPS(&x6_, x5_);
    x_MULPS(&x6_, x11_);
    x_ADDPS(&x6_, x8_);
    goto L_1a5c2f8;
L_1a5c1c4:
    x1_ = x4_;
    x0_ = x12_;
    x_CMPPS(&x0_, x6_, 2);
    x_CMPPS(&x1_, x3_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_CMPPS(&x0_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5c240; }
    goto L_1a5c1eb;
L_1a5c1eb:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x3_, x4_);
    ST32((R(5)+0x190ull), 0x3f800000ull);
    x_SUBPS(&x14_, x7_);
    x6_ = XLD((R(5)+0x190ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_SHUFPS(&x6_, x6_, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_ADDPS(&x3_, x15_);
    x_DIVPS(&x6_, x3_);
    x_ANDPS(&x0_, x3_);
    x_CMPPS(&x9_, x0_, 1);
    x_ANDPS(&x6_, x9_);
    x_ANDNPS(&x9_, x10_);
    x_ORPS(&x6_, x9_);
    x_MULPS(&x6_, x15_);
    x_MULPS(&x6_, x14_);
    x_ADDPS(&x6_, x7_);
    goto L_1a5c2f8;
L_1a5c240:
    x1_ = x4_;
    x0_ = x10_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x70ull), 16);
    x_CMPPS(&x0_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5c2b1; }
    goto L_1a5c267;
L_1a5c267:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)+0x190ull), 0x3f800000ull);
    x6_ = XLD((R(5)+0x190ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_SHUFPS(&x6_, x6_, 0);
    x_DIVPS(&x6_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x9_, x0_, 1);
    x_ANDPS(&x6_, x9_);
    x_ANDNPS(&x9_, x10_);
    x_ORPS(&x6_, x9_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x6_, x13_);
    x_ADDPS(&x6_, x8_);
    goto L_1a5c2f8;
L_1a5c2b1:
    x_CMPPS(&x2_, x10_, 2);
    x_CMPPS(&x5_, x10_, 2);
    x_ANDPS(&x2_, x5_);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5c2cf; }
    goto L_1a5c2c9;
L_1a5c2c9:
    x6_ = x8_;
    goto L_1a5c2f8;
L_1a5c2cf:
    x0_ = x10_;
    x_CMPPS(&x0_, x12_, 2);
    x_CMPPS(&x6_, x12_, 2);
    x_ANDPS(&x0_, x6_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5c2ef; }
    goto L_1a5c2e8;
L_1a5c2e8:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x6_ = x7_;
    goto L_1a5c2f8;
L_1a5c2ef:
    R(2) = (uint32_t)(0x2ull);
    x6_ = x14_;
    goto L_1a5c2f8;
L_1a5c2f8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(4)+R(0)*8+0x60ull), 16);
    x2_ = XLD((R(5)+R(0)*8+0xffffffffffffffa0ull), 16);
    x3_ = XLD((R(5)+R(0)*8+0xffffffffffffffe0ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(4)+R(0)*8+0x60ull), 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffffe0ull), 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    x1_ = XLD((R(5)+R(0)*8+0xffffffffffffffa0ull), 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x3_, 16);
    goto L_1a5c33b;
L_1a5c33b:
    x12_ = XLD((R(5)+0x80ull), 16);
    x8_ = x6_;
    x15_ = XLD((R(5)+0x90ull), 16);
    x13_ = XLD((R(5)+0xa0ull), 16);
    x14_ = XLDS((R(4)+0x50ull), 16);
    goto L_1a5c3fb;
L_1a5c362:
    x8_ = XLDS((R(4)+0x60ull), 16);
    x3_ = XLDS((R(4)+0x70ull), 16);
    x_SUBPS(&x3_, x8_);
    ST32((R(5)+0x190ull), 0x34000000ull);
    ST32((R(5)+0x198ull), 0x3f800000ull);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x10_;
    x_SUBPS(&x0_, x8_);
    x4_ = x1_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x190ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x4_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5c3d4; }
    goto L_1a5c3cf;
L_1a5c3cf:
    R(3) = (uint32_t)((R(0)+0xfffffffffffffff2ull));
    goto L_1a5c3fb;
L_1a5c3d4:
    x0_ = XLD((R(5)+0x198ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x4_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x10_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x8_, x1_);
    goto L_1a5c3fb;
L_1a5c3fb:
    x0_ = x8_;
    XSTS((R(4)+0x40ull), x8_, 16);
    x_MULPS(&x0_, x8_);
    x9_ = x8_;
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x1_ = x7_;
    x_CMPPS(&x1_, x15_, 1);
    x_CMPPS(&x0_, x7_, 1);
    x_ANDPS(&x0_, x1_);
    R(1) = (uint32_t)(x_MOVMSKPS(x0_));
    x_DIVPS(&x9_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a5c442ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a5bc30; }
    goto L_1a5c448;
L_1a5c448:
    R(1) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5c465; }
    goto L_1a5c450;
L_1a5c450:
    R(1) = LD64((R(5)+0x1c8ull));
    R(0) = (uint32_t)(0x2ull);
    XST((R(1)), x10_, 16);
    goto L_1a5c7d8;
L_1a5c465:
    x0_ = XLDS(0x1f6da10ull, 4);
    x3_ = x10_;
    x1_ = XLD((R(7)+0x10ull), 4);
    x7_ = x10_;
    XST((R(5)+0x1a0ull), x0_, 4);
    x_SUBPS(&x7_, x14_);
    x0_ = XLD((R(6)+0x10ull), 4);
    XST((R(5)+0x190ull), x0_, 4);
    x2_ = XLD((R(5)+0x190ull), 4);
    XST((R(5)+0x198ull), x1_, 4);
    x0_ = XLD((R(5)+0x198ull), 4);
    x1_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_CMPPS(&x3_, x12_, 1);
    x6_ = x3_;
    x_ANDPS(&x3_, x12_);
    x_MINPS(&x2_, x0_);
    x_MULPS(&x2_, x1_);
    x_ANDNPS(&x6_, x2_);
    x_ORPS(&x6_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5c5a7; }
    goto L_1a5c4e0;
L_1a5c4e0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5c56b; }
    goto L_1a5c4e9;
L_1a5c4e9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5c55f; }
    goto L_1a5c4ee;
L_1a5c4ee:
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(0) = (R(4)+0x50ull);
    R(8) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(4)+0x60ull);
    R(1) = (R(5)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1a5c519ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x5_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_SUBPS(&x3_, x4_);
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x3_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_SUBPS(&x0_, x5_);
    x_ADDPS(&x3_, x4_);
    x4_ = XLD((R(5)), 16);
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_SUBPS(&x4_, x5_);
    x_MULPS(&x4_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x5_);
    goto L_1a5c5af;
L_1a5c55f:
    x4_ = XLDS((R(4)+0x30ull), 16);
    x3_ = XLDS((R(4)+0x30ull), 16);
    goto L_1a5c5af;
L_1a5c56b:
    R(9) = (R(4)+0x30ull);
    R(8) = (R(4)+0x70ull);
    R(2) = (R(4)+0x60ull);
    R(1) = (R(5)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1a5c583ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_SUBPS(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x4_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_MULPS(&x3_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x4_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    goto L_1a5c5af;
L_1a5c5a7:
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x4_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    goto L_1a5c5af;
L_1a5c5af:
    R(0) = LD64((R(15)+0x8ull));
    x_SUBPS(&x15_, x12_);
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x1b0ull));
    XST((R(5)+0x190ull), x0_, 4);
    x1_ = XLD((R(5)+0x190ull), 4);
    x0_ = XLD((R(5)+0x40ull), 16);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x7_);
    x_MAXPS(&x10_, x15_);
    x_ADDPS(&x1_, x3_);
    rt_ucomi(&F, x10_.f[0], (x6_).f[0]);
    x_ANDPS(&x1_, x0_);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x1_, x0_);
    XST((R(0)), x1_, 16);
    R(0) = LD64((R(14)+0x8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x1b8ull));
    XST((R(5)+0x190ull), x0_, 4);
    x0_ = x4_;
    x1_ = XLD((R(5)+0x190ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x7_);
    x_SUBPS(&x0_, x1_);
    x1_ = XLD((R(5)+0x50ull), 16);
    x_ANDPS(&x0_, x1_);
    x_ANDNPS(&x1_, x4_);
    x_ORPS(&x0_, x1_);
    XST((R(0)), x0_, 16);
    R(0) = LD64((R(5)+0x1c0ull));
    XST((R(0)), x7_, 16);
    R(0) = LD64((R(5)+0x1c8ull));
    XST((R(0)), x10_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1a5c7d8;
L_1a5c659:
    x6_ = x10_;
    x_SUBPS(&x6_, x9_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5c733; }
    goto L_1a5c66a;
L_1a5c66a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5c6f6; }
    goto L_1a5c673;
L_1a5c673:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5c6ea; }
    goto L_1a5c678;
L_1a5c678:
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(0) = (R(4)+0x50ull);
    R(8) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(4)+0x60ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1a5c6a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x5_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_SUBPS(&x3_, x4_);
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x3_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_SUBPS(&x0_, x5_);
    x_ADDPS(&x3_, x4_);
    x4_ = XLD((R(5)), 16);
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_SUBPS(&x4_, x5_);
    x_MULPS(&x4_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x5_);
    goto L_1a5c73b;
L_1a5c6ea:
    x4_ = XLDS((R(4)+0x30ull), 16);
    x3_ = XLDS((R(4)+0x30ull), 16);
    goto L_1a5c73b;
L_1a5c6f6:
    R(9) = (R(4)+0x30ull);
    R(8) = (R(4)+0x70ull);
    R(2) = (R(4)+0x60ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1a5c70full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_SUBPS(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x4_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_MULPS(&x3_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x4_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    goto L_1a5c73b;
L_1a5c733:
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x4_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    goto L_1a5c73b;
L_1a5c73b:
    R(0) = LD64((R(15)+0x8ull));
    x_SUBPS(&x7_, x12_);
    R(1) = LD64((R(5)+0x1b8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x1b0ull));
    XST((R(5)+0x190ull), x0_, 4);
    x1_ = XLD((R(5)+0x190ull), 4);
    x0_ = XLD((R(5)+0x40ull), 16);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x6_);
    x_MAXPS(&x10_, x7_);
    x_ADDPS(&x1_, x3_);
    x_ANDPS(&x1_, x0_);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x1_, x0_);
    XST((R(0)), x1_, 16);
    R(0) = LD64((R(14)+0x8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = (uint32_t)(0x1ull);
    XST((R(5)+0x190ull), x0_, 4);
    x0_ = x4_;
    x1_ = XLD((R(5)+0x190ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x6_);
    x_SUBPS(&x0_, x1_);
    x1_ = XLD((R(5)+0x50ull), 16);
    x_ANDPS(&x0_, x1_);
    x_ANDNPS(&x1_, x4_);
    x_ORPS(&x0_, x1_);
    XST((R(1)), x0_, 16);
    R(1) = LD64((R(5)+0x1c8ull));
    XST((R(1)), x10_, 16);
    R(1) = LD64((R(5)+0x1c0ull));
    XST((R(1)), x6_, 16);
    goto L_1a5c7d8;
L_1a5c7d6:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a5c7d8;
L_1a5c7d8:
    R(11) = (R(4)+0x258ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a5c830(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a5c830:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe68ull);
    { uint64_t a_ = R(4), b_ = 0x260ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(8)), 16);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = LD64((R(2)+0x8ull));
    x0_ = x3_;
    R(14) = LD64((R(1)+0x8ull));
    R(15) = R(2);
    x_MULPS(&x0_, x3_);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x1_ = x0_;
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x_SHUFPS(&x1_, x0_, 78);
    x_XORPS(&x9_, x9_);
    x_ADDPS(&x1_, x0_);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    x2_ = x9_;
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    x0_ = x1_;
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    x8_ = x2_;
    x_ANDPS(&x2_, x3_);
    x_ANDNPS(&x8_, XLDS(0x1f6e410ull, 16));
    x_ORPS(&x8_, x2_);
    x0_ = x8_;
    XSTS((R(4)+0x40ull), x8_, 16);
    R(0) = (uint32_t)(LD8((R(14)+0x20ull)));
    x10_ = x8_;
    x_MULPS(&x0_, x8_);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS(0x1f6d8a4ull, 4);
    XST((R(5)+0x1b8ull), x1_, 4);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x10_, x0_);
    x0_ = XLDS(0x1f6d9d0ull, 4);
    XST((R(5)+0x1b0ull), x0_, 4);
    x0_ = XLD((R(7)+0x14ull), 4);
    x1_ = XLD((R(5)+0x1b0ull), 4);
    XST((R(5)+0x1a8ull), x0_, 4);
    x0_ = XLD((R(14)+0x14ull), 4);
    XST((R(5)+0x1a0ull), x0_, 4);
    x2_ = XLD((R(5)+0x1a0ull), 4);
    x0_ = XLD((R(5)+0x1a8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_MINPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1b8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x2_, x1_);
    x1_ = XLDS(0x1f6e0e4ull, 4);
    XST((R(5)+0x1a0ull), x1_, 4);
    x7_ = XLD((R(5)+0x1a0ull), 4);
    ST32((R(5)+0x1a0ull), (uint64_t)(uint32_t)R(0));
    x13_ = XLD((R(5)+0x1a0ull), 4);
    R(0) = (uint32_t)(LD8((R(7)+0x20ull)));
    x_SHUFPS(&x0_, x0_, 0);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MAXPS(&x0_, x2_);
    ST32((R(5)+0x1a0ull), (uint64_t)(uint32_t)R(0));
    x14_ = XLD((R(5)+0x1a0ull), 4);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1d3b0acull, 4);
    x_SHUFPS(&x13_, x13_, 0);
    x_SHUFPS(&x14_, x14_, 0);
    XST((R(5)+0x1b0ull), x0_, 4);
    x_SHUFPS(&x7_, x7_, 0);
    XST((R(5)+0x40ull), x13_, 16);
    XST((R(5)+0x50ull), x14_, 16);
    x0_ = XLD((R(7)+0x10ull), 4);
    x1_ = XLD((R(14)+0x10ull), 4);
    R(12) = LD64((R(1)+0x10ull));
    x6_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0x1a0ull), x0_, 4);
    x12_ = XLD((R(5)+0x1a0ull), 4);
    x0_ = XLD((R(9)), 16);
    XST((R(5)+0x1a8ull), x1_, 4);
    x1_ = XLD((R(5)+0x1a8ull), 4);
    x_SHUFPS(&x12_, x12_, 0);
    x_ANDPS(&x12_, x14_);
    x_SHUFPS(&x1_, x1_, 0);
    x_ANDPS(&x1_, x13_);
    ST32((R(5)+0x1a0ull), 0x3f800000ull);
    x14_ = XLD((R(5)+0x1a0ull), 4);
    x_ADDPS(&x12_, x1_);
    x_SHUFPS(&x14_, x14_, 0);
    x_ADDPS(&x0_, x12_);
    XST((R(5)+0x90ull), x12_, 16);
    XST((R(5)+0x60ull), x0_, 16);
    x0_ = XLD((R(5)+0x1b0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x14_, x0_);
    XST((R(5)+0xb0ull), x14_, 16);
    goto L_1a5ca80;
L_1a5ca80:
    XST((R(5)+0x30ull), x8_, 16);
    R(2) = (R(5)+0x20ull);
    x5_ = XLD((R(7)+0x30ull), 16);
    x2_ = x9_;
    x4_ = XLD((R(7)+0x50ull), 16);
    x_SUBPS(&x2_, x8_);
    x_MULPS(&x5_, x8_);
    R(1) = R(7);
    x_MULPS(&x4_, x8_);
    x13_ = x7_;
    XST((R(5)+0xa0ull), x7_, 16);
    x15_ = x10_;
    x1_ = x2_;
    XSTS((R(4)+0x50ull), x10_, 16);
    x_SHUFPS(&x1_, x2_, 0);
    x0_ = x2_;
    x_MULPS(&x1_, XLD((R(6)+0x20ull), 16));
    x_SHUFPS(&x0_, x2_, 85);
    x_MULPS(&x0_, XLD((R(6)+0x30ull), 16));
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, XLD((R(6)+0x40ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_ADDPS(&x1_, x2_);
    x2_ = x9_;
    x_CMPPS(&x2_, x1_, 1);
    x1_ = XLD((R(14)+0x30ull), 16);
    x3_ = x2_;
    x_SUBPS(&x0_, x1_);
    x_ANDPS(&x1_, x2_);
    x_ANDNPS(&x3_, x0_);
    x_ORPS(&x3_, x1_);
    x1_ = x5_;
    x11_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x11_, x3_, 0);
    x_MULPS(&x11_, XLD((R(12)), 16));
    x_SHUFPS(&x0_, x3_, 85);
    x_MULPS(&x0_, XLD((R(12)+0x10ull), 16));
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, XLD((R(12)+0x20ull), 16));
    x_ADDPS(&x11_, x0_);
    x0_ = x4_;
    x_UNPCKLPS(&x0_, x9_);
    x_UNPCKHPS(&x4_, x9_);
    x_ADDPS(&x11_, x3_);
    x3_ = XLD((R(7)+0x40ull), 16);
    x_MULPS(&x3_, x8_);
    x_ADDPS(&x11_, XLD((R(12)+0x30ull), 16));
    x_UNPCKLPS(&x1_, x3_);
    x2_ = x1_;
    x_UNPCKHPS(&x5_, x3_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x5_.q[1] = x4_.q[0];
    x_ADDPS(&x2_, x5_);
    XST((R(5)+0x20ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1a5cb67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x8_ = x11_;
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0xa0ull));
    x1_ = XLD((R(0)+R(1)*4), 16);
    x_ANDPS(&x1_, XLDS(0x1d3ae10ull, 16));
    x3_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x3_, x1_, 0);
    x_MULPS(&x3_, XLD((R(7)+0x30ull), 16));
    x_SHUFPS(&x0_, x1_, 85);
    x_MULPS(&x0_, XLD((R(7)+0x40ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(7)+0x50ull), 16));
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x_SUBPS(&x8_, x3_);
    x0_ = x8_;
    x_MULPS(&x0_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (XLD((R(5)+0x60ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1a5d65f; }
    goto L_1a5cbd1;
L_1a5cbd1:
    x1_ = x14_;
    x0_ = x12_;
    x_MULPS(&x1_, x7_);
    x_CMPPS(&x0_, x2_, 1);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a5d4e2; }
    goto L_1a5cbf3;
L_1a5cbf3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x1a0ull), (uint64_t)(uint32_t)R(3));
    XST((R(5)+R(0)*8+0xffffffffffffffa0ull), x11_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffffe0ull), x3_, 16);
    XST((R(4)+R(0)*8+0x60ull), x8_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5d283; }
    goto L_1a5cc1c;
L_1a5cc1c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5d1ea; }
    goto L_1a5cc25;
L_1a5cc25:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5cc5b; }
    goto L_1a5cc2a;
L_1a5cc2a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5d283; }
    goto L_1a5cc33;
L_1a5cc33:
    R(9) = (R(5)+0x1a0ull);
    R(8) = (R(5)+0xffffffffffffffe0ull);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1a5cc4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2e9a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)(LD32((R(5)+0x1a0ull)));
    x8_ = x0_;
    goto L_1a5d283;
L_1a5cc5b:
    x8_ = XLDS((R(4)+0x60ull), 16);
    R(3) = (uint32_t)(0x3ull);
    x14_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x15_ = XLDS((R(4)+0x70ull), 16);
    x13_ = x14_;
    x_SUBPS(&x13_, x8_);
    ST32((R(5)+0x1a0ull), 0x34000000ull);
    x11_ = x15_;
    x_SUBPS(&x11_, x8_);
    x1_ = x13_;
    x3_ = x13_;
    x_SHUFPS(&x1_, x13_, 201);
    x_SHUFPS(&x3_, x13_, 210);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 201);
    x_MULPS(&x3_, x0_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    ST32((R(5)+0x1a0ull), 0x34000000ull);
    x_MULPS(&x3_, x3_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 78);
    x_ADDPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = x11_;
    if (CC_B(&F)) { goto L_1a5cdab; }
    goto L_1a5ccf2;
L_1a5ccf2:
    x_MULPS(&x0_, x11_);
    R(3) = (uint32_t)(0x2ull);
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
    x0_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5cd68; }
    goto L_1a5cd4a;
L_1a5cd4a:
    x13_ = XLD((R(5)+0xa0ull), 16);
    R(3) = (uint32_t)((R(0)+0xfffffffffffffff2ull));
    x14_ = XLD((R(5)+0xb0ull), 16);
    x15_ = XLDS((R(4)+0x50ull), 16);
    goto L_1a5d283;
L_1a5cd68:
    x0_ = XLD((R(5)+0x1a8ull), 4);
    x1_ = x2_;
    x13_ = XLD((R(5)+0xa0ull), 16);
    x14_ = XLD((R(5)+0xb0ull), 16);
    x15_ = XLDS((R(4)+0x50ull), 16);
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x8_, x1_);
    goto L_1a5d283;
L_1a5cdab:
    x10_ = XLD((R(5)+0x1a0ull), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x0_, x11_, 210);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 201);
    x12_ = x13_;
    x_MULPS(&x1_, x0_);
    x0_ = x11_;
    R(8) = (uint32_t)((R(2)+0x1ull));
    x_SHUFPS(&x0_, x11_, 201);
    x_SHUFPS(&x12_, x13_, 210);
    x_MULPS(&x12_, x0_);
    x_SHUFPS(&x10_, x10_, 0);
    x_SUBPS(&x12_, x1_);
    x0_ = x12_;
    x_MULPS(&x0_, x12_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    XST((R(5)+0x20ull), x0_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1a5d1c3; }
    goto L_1a5ce1c;
L_1a5ce1c:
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
    x_MULPS(&x1_, x12_);
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x4_, x6_);
    x2_ = x9_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x3_, x12_);
    x_SUBPS(&x7_, x4_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x7_, x12_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    XSTS((R(4)+0x40ull), x1_, 16);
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
    x_CMPPS(&x1_, XLDS((R(4)+0x40ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0x70ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5cf1b; }
    goto L_1a5cef3;
L_1a5cef3:
    x_MULPS(&x8_, x12_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 78);
    x_ADDPS(&x0_, x8_);
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 177);
    x_ADDPS(&x6_, x0_);
    x_DIVPS(&x6_, XLD((R(5)+0x20ull), 16));
    x_MULPS(&x6_, x12_);
    goto L_1a5d1c3;
L_1a5cf1b:
    x2_ = x9_;
    x3_ = x9_;
    x_SUBPS(&x2_, x8_);
    x4_ = x9_;
    x_SUBPS(&x3_, x15_);
    R(3) = (uint32_t)(0x2ull);
    x_SUBPS(&x4_, x14_);
    x0_ = x2_;
    x_MULPS(&x2_, x13_);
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
    x_MULPS(&x3_, x13_);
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
    x_MULPS(&x4_, x13_);
    x12_ = x3_;
    x1_ = x0_;
    x_SUBPS(&x12_, x6_);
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
    x0_ = XLD((R(5)+0x70ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5d04a; }
    goto L_1a5d000;
L_1a5d000:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x7_;
    x_SUBPS(&x1_, x6_);
    ST32((R(5)+0x1a0ull), 0x3f800000ull);
    x6_ = XLD((R(5)+0x1a0ull), 4);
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
    goto L_1a5d180;
L_1a5d04a:
    x1_ = x4_;
    x0_ = x6_;
    x_CMPPS(&x0_, x3_, 2);
    x_CMPPS(&x1_, x5_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5d0c6; }
    goto L_1a5d070;
L_1a5d070:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    ST32((R(5)+0x1a0ull), 0x3f800000ull);
    x_SUBPS(&x14_, x15_);
    x6_ = XLD((R(5)+0x1a0ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_SHUFPS(&x6_, x6_, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_ADDPS(&x5_, x12_);
    x_DIVPS(&x6_, x5_);
    x_ANDPS(&x0_, x5_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x6_, x10_);
    x_ANDNPS(&x10_, x9_);
    x_ORPS(&x6_, x10_);
    x_MULPS(&x6_, x12_);
    x_MULPS(&x6_, x14_);
    x_ADDPS(&x6_, x15_);
    goto L_1a5d180;
L_1a5d0c6:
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
    if (CC_NE(&F)) { goto L_1a5d13a; }
    goto L_1a5d0f0;
L_1a5d0f0:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)+0x1a0ull), 0x3f800000ull);
    x6_ = XLD((R(5)+0x1a0ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_SHUFPS(&x6_, x6_, 0);
    x_DIVPS(&x6_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x6_, x10_);
    x_ANDNPS(&x10_, x9_);
    x_ORPS(&x6_, x10_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x6_, x13_);
    x_ADDPS(&x6_, x8_);
    goto L_1a5d180;
L_1a5d13a:
    x_CMPPS(&x2_, x9_, 2);
    x_CMPPS(&x7_, x9_, 2);
    x_ANDPS(&x2_, x7_);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5d158; }
    goto L_1a5d152;
L_1a5d152:
    x6_ = x8_;
    goto L_1a5d180;
L_1a5d158:
    x0_ = x9_;
    x_CMPPS(&x0_, x6_, 2);
    x_CMPPS(&x3_, x6_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5d177; }
    goto L_1a5d16f;
L_1a5d16f:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x6_ = x15_;
    goto L_1a5d180;
L_1a5d177:
    R(2) = (uint32_t)(0x2ull);
    x6_ = x14_;
    goto L_1a5d180;
L_1a5d180:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(4)+R(0)*8+0x60ull), 16);
    x2_ = XLD((R(5)+R(0)*8+0xffffffffffffffa0ull), 16);
    x3_ = XLD((R(5)+R(0)*8+0xffffffffffffffe0ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(4)+R(0)*8+0x60ull), 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffffe0ull), 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    x1_ = XLD((R(5)+R(0)*8+0xffffffffffffffa0ull), 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x3_, 16);
    goto L_1a5d1c3;
L_1a5d1c3:
    x12_ = XLD((R(5)+0x90ull), 16);
    x8_ = x6_;
    x13_ = XLD((R(5)+0xa0ull), 16);
    x14_ = XLD((R(5)+0xb0ull), 16);
    x15_ = XLDS((R(4)+0x50ull), 16);
    goto L_1a5d283;
L_1a5d1ea:
    x8_ = XLDS((R(4)+0x60ull), 16);
    x3_ = XLDS((R(4)+0x70ull), 16);
    x_SUBPS(&x3_, x8_);
    ST32((R(5)+0x1a0ull), 0x34000000ull);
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
    x0_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x4_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5d25c; }
    goto L_1a5d257;
L_1a5d257:
    R(3) = (uint32_t)((R(0)+0xfffffffffffffff2ull));
    goto L_1a5d283;
L_1a5d25c:
    x0_ = XLD((R(5)+0x1a8ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x4_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x8_, x1_);
    goto L_1a5d283;
L_1a5d283:
    x0_ = x8_;
    XSTS((R(4)+0x40ull), x8_, 16);
    x_MULPS(&x0_, x8_);
    x10_ = x8_;
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x1_ = x7_;
    x_CMPPS(&x1_, x13_, 1);
    x_CMPPS(&x0_, x7_, 1);
    x_ANDPS(&x0_, x1_);
    R(1) = (uint32_t)(x_MOVMSKPS(x0_));
    x_DIVPS(&x10_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a5d2caull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a5ca80; }
    goto L_1a5d2d0;
L_1a5d2d0:
    R(1) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5d2ed; }
    goto L_1a5d2d8;
L_1a5d2d8:
    R(1) = LD64((R(5)+0x1d8ull));
    R(0) = (uint32_t)(0x2ull);
    XST((R(1)), x9_, 16);
    goto L_1a5d661;
L_1a5d2ed:
    x0_ = XLDS(0x1f6da10ull, 4);
    x3_ = x9_;
    x1_ = XLD((R(7)+0x10ull), 4);
    x7_ = x9_;
    XST((R(5)+0x1b0ull), x0_, 4);
    x_SUBPS(&x7_, x15_);
    x0_ = XLD((R(14)+0x10ull), 4);
    XST((R(5)+0x1a0ull), x0_, 4);
    x2_ = XLD((R(5)+0x1a0ull), 4);
    XST((R(5)+0x1a8ull), x1_, 4);
    x0_ = XLD((R(5)+0x1a8ull), 4);
    x1_ = XLD((R(5)+0x1b0ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_CMPPS(&x3_, x12_, 1);
    x6_ = x3_;
    x_ANDPS(&x3_, x12_);
    x_MINPS(&x2_, x0_);
    x_MULPS(&x2_, x1_);
    x_ANDNPS(&x6_, x2_);
    x_ORPS(&x6_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5d430; }
    goto L_1a5d369;
L_1a5d369:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5d3f4; }
    goto L_1a5d372;
L_1a5d372:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5d3e8; }
    goto L_1a5d377;
L_1a5d377:
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(0) = (R(4)+0x30ull);
    R(8) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(4)+0x60ull);
    R(1) = (R(5)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1a5d3a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x5_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_SUBPS(&x3_, x4_);
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x3_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)), 16);
    x_SUBPS(&x0_, x5_);
    x_ADDPS(&x3_, x4_);
    x4_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_SUBPS(&x4_, x5_);
    x_MULPS(&x4_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x5_);
    goto L_1a5d438;
L_1a5d3e8:
    x4_ = XLDS((R(4)+0x30ull), 16);
    x3_ = XLDS((R(4)+0x30ull), 16);
    goto L_1a5d438;
L_1a5d3f4:
    R(9) = (R(4)+0x30ull);
    R(8) = (R(4)+0x70ull);
    R(2) = (R(4)+0x60ull);
    R(1) = (R(5)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1a5d40cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_SUBPS(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x4_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_MULPS(&x3_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x4_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    goto L_1a5d438;
L_1a5d430:
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x4_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    goto L_1a5d438;
L_1a5d438:
    R(0) = LD64((R(6)+0x8ull));
    x_SUBPS(&x13_, x12_);
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x1c0ull));
    XST((R(5)+0x1a0ull), x0_, 4);
    x1_ = XLD((R(5)+0x1a0ull), 4);
    x0_ = XLD((R(5)+0x40ull), 16);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x7_);
    x_MAXPS(&x9_, x13_);
    x_ADDPS(&x1_, x3_);
    rt_ucomi(&F, x9_.f[0], (x6_).f[0]);
    x_ANDPS(&x1_, x0_);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x1_, x0_);
    XST((R(0)), x1_, 16);
    R(0) = LD64((R(15)+0x8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x1c8ull));
    XST((R(5)+0x1a0ull), x0_, 4);
    x0_ = x4_;
    x1_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x7_);
    x_SUBPS(&x0_, x1_);
    x1_ = XLD((R(5)+0x50ull), 16);
    x_ANDPS(&x0_, x1_);
    x_ANDNPS(&x1_, x4_);
    x_ORPS(&x0_, x1_);
    XST((R(0)), x0_, 16);
    R(0) = LD64((R(5)+0x1d0ull));
    XST((R(0)), x7_, 16);
    R(0) = LD64((R(5)+0x1d8ull));
    XST((R(0)), x9_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1a5d661;
L_1a5d4e2:
    x6_ = x9_;
    x_SUBPS(&x6_, x10_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5d5bc; }
    goto L_1a5d4f3;
L_1a5d4f3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5d57f; }
    goto L_1a5d4fc;
L_1a5d4fc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5d573; }
    goto L_1a5d501;
L_1a5d501:
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(0) = (R(4)+0x50ull);
    R(8) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(4)+0x60ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1a5d52dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x5_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_SUBPS(&x3_, x4_);
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x3_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_SUBPS(&x0_, x5_);
    x_ADDPS(&x3_, x4_);
    x4_ = XLD((R(5)), 16);
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_SUBPS(&x4_, x5_);
    x_MULPS(&x4_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x5_);
    goto L_1a5d5c4;
L_1a5d573:
    x4_ = XLDS((R(4)+0x30ull), 16);
    x3_ = XLDS((R(4)+0x30ull), 16);
    goto L_1a5d5c4;
L_1a5d57f:
    R(9) = (R(4)+0x30ull);
    R(8) = (R(4)+0x70ull);
    R(2) = (R(4)+0x60ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1a5d598ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_SUBPS(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x4_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_MULPS(&x3_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x4_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    goto L_1a5d5c4;
L_1a5d5bc:
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x4_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    goto L_1a5d5c4;
L_1a5d5c4:
    R(0) = LD64((R(6)+0x8ull));
    x_SUBPS(&x7_, x12_);
    R(1) = LD64((R(5)+0x1c8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x1c0ull));
    XST((R(5)+0x1a0ull), x0_, 4);
    x1_ = XLD((R(5)+0x1a0ull), 4);
    x0_ = XLD((R(5)+0x40ull), 16);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x6_);
    x_MAXPS(&x9_, x7_);
    x_ADDPS(&x1_, x3_);
    x_ANDPS(&x1_, x0_);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x1_, x0_);
    XST((R(0)), x1_, 16);
    R(0) = LD64((R(15)+0x8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = (uint32_t)(0x1ull);
    XST((R(5)+0x1a0ull), x0_, 4);
    x0_ = x4_;
    x1_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x6_);
    x_SUBPS(&x0_, x1_);
    x1_ = XLD((R(5)+0x50ull), 16);
    x_ANDPS(&x0_, x1_);
    x_ANDNPS(&x1_, x4_);
    x_ORPS(&x0_, x1_);
    XST((R(1)), x0_, 16);
    R(1) = LD64((R(5)+0x1d8ull));
    XST((R(1)), x9_, 16);
    R(1) = LD64((R(5)+0x1d0ull));
    XST((R(1)), x6_, 16);
    goto L_1a5d661;
L_1a5d65f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a5d661;
L_1a5d661:
    R(11) = (R(4)+0x260ull);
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a5d6b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a5d6b0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe68ull);
    { uint64_t a_ = R(4), b_ = 0x260ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(8)), 16);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = LD64((R(2)+0x8ull));
    x0_ = x3_;
    R(6) = LD64((R(1)+0x8ull));
    R(15) = R(2);
    x_MULPS(&x0_, x3_);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x1_ = x0_;
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x_SHUFPS(&x1_, x0_, 78);
    x_XORPS(&x9_, x9_);
    x_ADDPS(&x1_, x0_);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    x2_ = x9_;
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    x0_ = x1_;
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    x8_ = x2_;
    x_ANDPS(&x2_, x3_);
    x_ANDNPS(&x8_, XLDS(0x1f6e410ull, 16));
    x_ORPS(&x8_, x2_);
    x0_ = x8_;
    XSTS((R(4)+0x40ull), x8_, 16);
    R(0) = (uint32_t)(LD8((R(6)+0x20ull)));
    x10_ = x8_;
    x_MULPS(&x0_, x8_);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS(0x1f6d8a4ull, 4);
    XST((R(5)+0x1b8ull), x1_, 4);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x10_, x0_);
    x0_ = XLDS(0x1f6d9d0ull, 4);
    XST((R(5)+0x1b0ull), x0_, 4);
    x0_ = XLD((R(14)+0x14ull), 4);
    x1_ = XLD((R(5)+0x1b0ull), 4);
    XST((R(5)+0x1a8ull), x0_, 4);
    x0_ = XLD((R(6)+0x14ull), 4);
    XST((R(5)+0x1a0ull), x0_, 4);
    x2_ = XLD((R(5)+0x1a0ull), 4);
    x0_ = XLD((R(5)+0x1a8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_MINPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1b8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x2_, x1_);
    x1_ = XLDS(0x1f6e0e4ull, 4);
    XST((R(5)+0x1a0ull), x1_, 4);
    x7_ = XLD((R(5)+0x1a0ull), 4);
    ST32((R(5)+0x1a0ull), (uint64_t)(uint32_t)R(0));
    x13_ = XLD((R(5)+0x1a0ull), 4);
    R(0) = (uint32_t)(LD8((R(14)+0x20ull)));
    x_SHUFPS(&x0_, x0_, 0);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MAXPS(&x0_, x2_);
    ST32((R(5)+0x1a0ull), (uint64_t)(uint32_t)R(0));
    x14_ = XLD((R(5)+0x1a0ull), 4);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLDS(0x1d3b0acull, 4);
    x_SHUFPS(&x13_, x13_, 0);
    x_SHUFPS(&x14_, x14_, 0);
    XST((R(5)+0x1b0ull), x0_, 4);
    x_SHUFPS(&x7_, x7_, 0);
    XST((R(5)+0x40ull), x13_, 16);
    XST((R(5)+0x50ull), x14_, 16);
    x0_ = XLD((R(14)+0x10ull), 4);
    x1_ = XLD((R(6)+0x10ull), 4);
    x15_ = XLD((R(9)), 16);
    R(12) = LD64((R(1)+0x10ull));
    x6_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0x1a0ull), x0_, 4);
    x11_ = XLD((R(5)+0x1a0ull), 4);
    x0_ = XLD((R(5)+0x1b0ull), 4);
    XST((R(5)+0x1a8ull), x1_, 4);
    x1_ = XLD((R(5)+0x1a8ull), 4);
    x_SHUFPS(&x11_, x11_, 0);
    x_ANDPS(&x11_, x14_);
    x_SHUFPS(&x1_, x1_, 0);
    x_ANDPS(&x1_, x13_);
    ST32((R(5)+0x1a0ull), 0x3f800000ull);
    x14_ = XLD((R(5)+0x1a0ull), 4);
    x_ADDPS(&x11_, x1_);
    x_SHUFPS(&x14_, x14_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x14_, x0_);
    x_ADDPS(&x15_, x11_);
    XST((R(5)+0x90ull), x11_, 16);
    XST((R(5)+0xa0ull), x14_, 16);
    XST((R(5)+0xb0ull), x15_, 16);
    goto L_1a5d900;
L_1a5d900:
    XST((R(5)+0x30ull), x8_, 16);
    R(2) = (R(4)+0x50ull);
    x5_ = XLD((R(6)+0x30ull), 16);
    x1_ = x9_;
    x3_ = XLD((R(6)+0x40ull), 16);
    x_SUBPS(&x1_, x8_);
    x4_ = XLD((R(6)+0x50ull), 16);
    R(1) = R(6);
    x13_ = x7_;
    XST((R(5)+0x80ull), x7_, 16);
    XSTS((R(4)+0x30ull), x10_, 16);
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 0);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    x_SHUFPS(&x0_, x1_, 85);
    x_MULPS(&x0_, XLD((R(7)+0x30ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(7)+0x40ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x3_, x2_);
    x_MULPS(&x4_, x2_);
    x1_ = x5_;
    x_UNPCKLPS(&x1_, x3_);
    x2_ = x1_;
    x_UNPCKHPS(&x5_, x3_);
    x0_ = x4_;
    x_UNPCKHPS(&x4_, x9_);
    x_UNPCKLPS(&x0_, x9_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x5_.q[1] = x4_.q[0];
    x_ADDPS(&x2_, x5_);
    XSTS((R(4)+0x50ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1a5d98full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(14)+0x30ull), 16);
    x3_ = XLD((R(14)+0x40ull), 16);
    x4_ = XLD((R(14)+0x50ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_MULPS(&x5_, x8_);
    x_MULPS(&x3_, x8_);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(6)+0xa0ull));
    x_MULPS(&x4_, x8_);
    x1_ = XLD((R(0)+R(1)*4), 16);
    x_ANDPS(&x1_, XLDS(0x1d3ae10ull, 16));
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(6)+0x40ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(6)+0x30ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(6)+0x50ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = x5_;
    x_UNPCKLPS(&x1_, x3_);
    x_UNPCKHPS(&x5_, x3_);
    x12_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x12_, x2_, 0);
    x_MULPS(&x12_, XLD((R(12)), 16));
    x_SHUFPS(&x0_, x2_, 85);
    x_MULPS(&x0_, XLD((R(12)+0x10ull), 16));
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, XLD((R(12)+0x20ull), 16));
    x_ADDPS(&x12_, x0_);
    x0_ = x4_;
    x_UNPCKLPS(&x0_, x9_);
    x_UNPCKHPS(&x4_, x9_);
    x5_.q[1] = x4_.q[0];
    x_ADDPS(&x12_, x2_);
    x2_ = x1_;
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x12_, XLD((R(12)+0x30ull), 16));
    x_ADDPS(&x2_, x5_);
    R(1) = R(14);
    R(2) = (R(4)+0x50ull);
    XSTS((R(4)+0x50ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1a5da51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x8_ = x12_;
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(14)+0xa0ull));
    x1_ = XLD((R(0)+R(1)*4), 16);
    x_ANDPS(&x1_, XLDS(0x1d3ae10ull, 16));
    x3_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x3_, x1_, 0);
    x_MULPS(&x3_, XLD((R(14)+0x30ull), 16));
    x_SHUFPS(&x0_, x1_, 85);
    x_MULPS(&x0_, XLD((R(14)+0x40ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(14)+0x50ull), 16));
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x_SUBPS(&x8_, x3_);
    x0_ = x8_;
    x_MULPS(&x0_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x15_).f[0]);
    if (CC_A(&F)) { goto L_1a5e548; }
    goto L_1a5dabe;
L_1a5dabe:
    x1_ = x14_;
    x0_ = x11_;
    x_MULPS(&x1_, x7_);
    x_CMPPS(&x0_, x2_, 1);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a5e3cd; }
    goto L_1a5dae0;
L_1a5dae0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x1a0ull), (uint64_t)(uint32_t)R(3));
    XST((R(5)+R(0)*8+0xffffffffffffffb0ull), x12_, 16);
    XST((R(5)+R(0)*8+0xfffffffffffffff0ull), x3_, 16);
    XST((R(4)+R(0)*8+0x70ull), x8_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5e16f; }
    goto L_1a5db09;
L_1a5db09:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5e0d7; }
    goto L_1a5db12;
L_1a5db12:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5db48; }
    goto L_1a5db17;
L_1a5db17:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5e16f; }
    goto L_1a5db20;
L_1a5db20:
    R(9) = (R(5)+0x1a0ull);
    R(8) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(1) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x1a5db39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2e9a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)(LD32((R(5)+0x1a0ull)));
    x8_ = x0_;
    goto L_1a5e16f;
L_1a5db48:
    x8_ = XLDS((R(4)+0x70ull), 16);
    R(3) = (uint32_t)(0x3ull);
    x14_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x15_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x12_ = x14_;
    x_SUBPS(&x12_, x8_);
    ST32((R(5)+0x1a0ull), 0x34000000ull);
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
    x1_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    ST32((R(5)+0x1a0ull), 0x34000000ull);
    x_MULPS(&x3_, x3_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 78);
    x_ADDPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = x11_;
    if (CC_B(&F)) { goto L_1a5dc9b; }
    goto L_1a5dbde;
L_1a5dbde:
    x_MULPS(&x0_, x11_);
    R(3) = (uint32_t)(0x2ull);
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
    x0_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5dc56; }
    goto L_1a5dc36;
L_1a5dc36:
    x11_ = XLD((R(5)+0x90ull), 16);
    R(3) = (uint32_t)((R(0)+0xfffffffffffffff2ull));
    x14_ = XLD((R(5)+0xa0ull), 16);
    x15_ = XLD((R(5)+0xb0ull), 16);
    goto L_1a5e16f;
L_1a5dc56:
    x0_ = XLD((R(5)+0x1a8ull), 4);
    x1_ = x2_;
    x14_ = XLD((R(5)+0xa0ull), 16);
    x15_ = XLD((R(5)+0xb0ull), 16);
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x11_);
    x11_ = XLD((R(5)+0x90ull), 16);
    x_ADDPS(&x8_, x1_);
    goto L_1a5e16f;
L_1a5dc9b:
    x10_ = XLD((R(5)+0x1a0ull), 4);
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
    XSTS((R(4)+0x50ull), x0_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1a5e0ae; }
    goto L_1a5dd0d;
L_1a5dd0d:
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
    XSTS((R(4)+0x40ull), x1_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 78);
    x_ADDPS(&x0_, x7_);
    XST((R(5)+0x70ull), x1_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x9_;
    x_CMPPS(&x0_, x1_, 2);
    x1_ = x9_;
    x_CMPPS(&x1_, XLDS((R(4)+0x40ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0x60ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5de0a; }
    goto L_1a5dde1;
L_1a5dde1:
    x_MULPS(&x8_, x13_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 78);
    x_ADDPS(&x0_, x8_);
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 177);
    x_ADDPS(&x6_, x0_);
    x_DIVPS(&x6_, XLDS((R(4)+0x50ull), 16));
    x_MULPS(&x6_, x13_);
    goto L_1a5e0ae;
L_1a5de0a:
    x2_ = x9_;
    x3_ = x9_;
    x_SUBPS(&x2_, x8_);
    x4_ = x9_;
    x_SUBPS(&x3_, x15_);
    R(3) = (uint32_t)(0x2ull);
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
    x0_ = XLD((R(5)+0x60ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5df39; }
    goto L_1a5deef;
L_1a5deef:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x7_;
    x_SUBPS(&x1_, x6_);
    ST32((R(5)+0x1a0ull), 0x3f800000ull);
    x6_ = XLD((R(5)+0x1a0ull), 4);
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
    goto L_1a5e06c;
L_1a5df39:
    x1_ = x4_;
    x0_ = x6_;
    x_CMPPS(&x0_, x3_, 2);
    x_CMPPS(&x1_, x5_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5dfb5; }
    goto L_1a5df5f;
L_1a5df5f:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    ST32((R(5)+0x1a0ull), 0x3f800000ull);
    x_SUBPS(&x14_, x15_);
    x6_ = XLD((R(5)+0x1a0ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_SHUFPS(&x6_, x6_, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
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
    goto L_1a5e06c;
L_1a5dfb5:
    x1_ = x4_;
    x0_ = x9_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x70ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5e026; }
    goto L_1a5dfdc;
L_1a5dfdc:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)+0x1a0ull), 0x3f800000ull);
    x6_ = XLD((R(5)+0x1a0ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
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
    goto L_1a5e06c;
L_1a5e026:
    x_CMPPS(&x2_, x9_, 2);
    x_CMPPS(&x7_, x9_, 2);
    x_ANDPS(&x2_, x7_);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5e044; }
    goto L_1a5e03e;
L_1a5e03e:
    x6_ = x8_;
    goto L_1a5e06c;
L_1a5e044:
    x0_ = x9_;
    x_CMPPS(&x0_, x6_, 2);
    x_CMPPS(&x3_, x6_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5e063; }
    goto L_1a5e05b;
L_1a5e05b:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x6_ = x15_;
    goto L_1a5e06c;
L_1a5e063:
    R(2) = (uint32_t)(0x2ull);
    x6_ = x14_;
    goto L_1a5e06c;
L_1a5e06c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(4)+R(0)*8+0x70ull), 16);
    x2_ = XLD((R(5)+R(0)*8+0xffffffffffffffb0ull), 16);
    x3_ = XLD((R(5)+R(0)*8+0xfffffffffffffff0ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(4)+R(0)*8+0x70ull), 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0xfffffffffffffff0ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x1_ = XLD((R(5)+R(0)*8+0xffffffffffffffb0ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    XST((R(5)), x3_, 16);
    goto L_1a5e0ae;
L_1a5e0ae:
    x13_ = XLD((R(5)+0x80ull), 16);
    x8_ = x6_;
    x11_ = XLD((R(5)+0x90ull), 16);
    x14_ = XLD((R(5)+0xa0ull), 16);
    x15_ = XLD((R(5)+0xb0ull), 16);
    goto L_1a5e16f;
L_1a5e0d7:
    x8_ = XLDS((R(4)+0x70ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_SUBPS(&x3_, x8_);
    ST32((R(5)+0x1a0ull), 0x34000000ull);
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
    x0_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x4_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5e148; }
    goto L_1a5e143;
L_1a5e143:
    R(3) = (uint32_t)((R(0)+0xfffffffffffffff2ull));
    goto L_1a5e16f;
L_1a5e148:
    x0_ = XLD((R(5)+0x1a8ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x4_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x8_, x1_);
    goto L_1a5e16f;
L_1a5e16f:
    x0_ = x8_;
    XSTS((R(4)+0x40ull), x8_, 16);
    x_MULPS(&x0_, x8_);
    x10_ = x8_;
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x1_ = x7_;
    x_CMPPS(&x1_, x13_, 1);
    x_CMPPS(&x0_, x7_, 1);
    x_ANDPS(&x0_, x1_);
    R(1) = (uint32_t)(x_MOVMSKPS(x0_));
    x_DIVPS(&x10_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a5e1b6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a5d900; }
    goto L_1a5e1bc;
L_1a5e1bc:
    R(1) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5e1d9; }
    goto L_1a5e1c4;
L_1a5e1c4:
    R(1) = LD64((R(5)+0x1d8ull));
    R(0) = (uint32_t)(0x2ull);
    XST((R(1)), x9_, 16);
    goto L_1a5e54a;
L_1a5e1d9:
    x0_ = XLDS(0x1f6da10ull, 4);
    x3_ = x9_;
    x1_ = XLD((R(14)+0x10ull), 4);
    x7_ = x9_;
    XST((R(5)+0x1b0ull), x0_, 4);
    x0_ = XLD((R(6)+0x10ull), 4);
    XST((R(5)+0x1a0ull), x0_, 4);
    x2_ = XLD((R(5)+0x1a0ull), 4);
    XST((R(5)+0x1a8ull), x1_, 4);
    x0_ = XLD((R(5)+0x1a8ull), 4);
    x1_ = XLD((R(5)+0x1b0ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x7_, XLDS((R(4)+0x30ull), 16));
    x_CMPPS(&x3_, x11_, 1);
    x6_ = x3_;
    x_ANDPS(&x3_, x11_);
    x_MINPS(&x2_, x0_);
    x_MULPS(&x2_, x1_);
    x_ANDNPS(&x6_, x2_);
    x_ORPS(&x6_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5e31b; }
    goto L_1a5e256;
L_1a5e256:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5e2e0; }
    goto L_1a5e25f;
L_1a5e25f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5e2d4; }
    goto L_1a5e264;
L_1a5e264:
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(0) = (R(4)+0x60ull);
    R(8) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(4)+0x70ull);
    R(1) = (R(5)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1a5e28eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x5_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_SUBPS(&x3_, x4_);
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x3_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)), 16);
    x_SUBPS(&x0_, x5_);
    x_ADDPS(&x3_, x4_);
    x4_ = XLD((R(5)+0x10ull), 16);
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x_SUBPS(&x4_, x5_);
    x_MULPS(&x4_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x5_);
    goto L_1a5e323;
L_1a5e2d4:
    x4_ = XLDS((R(4)+0x30ull), 16);
    x3_ = XLDS((R(4)+0x30ull), 16);
    goto L_1a5e323;
L_1a5e2e0:
    R(9) = (R(4)+0x30ull);
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(2) = (R(4)+0x70ull);
    R(1) = (R(5)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1a5e2f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_SUBPS(&x3_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x4_ = XLD((R(5)), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_MULPS(&x3_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x4_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    goto L_1a5e323;
L_1a5e31b:
    x3_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x4_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    goto L_1a5e323;
L_1a5e323:
    R(0) = LD64((R(7)+0x8ull));
    x_SUBPS(&x13_, x11_);
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x1c0ull));
    XST((R(5)+0x1a0ull), x0_, 4);
    x1_ = XLD((R(5)+0x1a0ull), 4);
    x0_ = XLD((R(5)+0x40ull), 16);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x7_);
    x_MAXPS(&x9_, x13_);
    x_ADDPS(&x1_, x3_);
    rt_ucomi(&F, x9_.f[0], (x6_).f[0]);
    x_ANDPS(&x1_, x0_);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x1_, x0_);
    XST((R(0)), x1_, 16);
    R(0) = LD64((R(15)+0x8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x1c8ull));
    XST((R(5)+0x1a0ull), x0_, 4);
    x0_ = x4_;
    x1_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x7_);
    x_SUBPS(&x0_, x1_);
    x1_ = XLD((R(5)+0x50ull), 16);
    x_ANDPS(&x0_, x1_);
    x_ANDNPS(&x1_, x4_);
    x_ORPS(&x0_, x1_);
    XST((R(0)), x0_, 16);
    R(0) = LD64((R(5)+0x1d0ull));
    XST((R(0)), x7_, 16);
    R(0) = LD64((R(5)+0x1d8ull));
    XST((R(0)), x9_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1a5e54a;
L_1a5e3cd:
    x6_ = x9_;
    x_SUBPS(&x6_, x10_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5e4a5; }
    goto L_1a5e3de;
L_1a5e3de:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5e469; }
    goto L_1a5e3e7;
L_1a5e3e7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5e45d; }
    goto L_1a5e3ec;
L_1a5e3ec:
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(0) = (R(4)+0x60ull);
    R(8) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(4)+0x70ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1a5e417ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x5_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_SUBPS(&x3_, x4_);
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x3_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)), 16);
    x_SUBPS(&x0_, x5_);
    x_ADDPS(&x3_, x4_);
    x4_ = XLD((R(5)+0x10ull), 16);
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x_SUBPS(&x4_, x5_);
    x_MULPS(&x4_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x5_);
    goto L_1a5e4ad;
L_1a5e45d:
    x4_ = XLDS((R(4)+0x30ull), 16);
    x3_ = XLDS((R(4)+0x30ull), 16);
    goto L_1a5e4ad;
L_1a5e469:
    R(9) = (R(4)+0x30ull);
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(2) = (R(4)+0x70ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1a5e481ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_SUBPS(&x3_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x4_ = XLD((R(5)), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_MULPS(&x3_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x4_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    goto L_1a5e4ad;
L_1a5e4a5:
    x3_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x4_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    goto L_1a5e4ad;
L_1a5e4ad:
    R(0) = LD64((R(7)+0x8ull));
    x_SUBPS(&x7_, x11_);
    R(1) = LD64((R(5)+0x1c8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x1c0ull));
    XST((R(5)+0x1a0ull), x0_, 4);
    x1_ = XLD((R(5)+0x1a0ull), 4);
    x0_ = XLD((R(5)+0x40ull), 16);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x6_);
    x_MAXPS(&x9_, x7_);
    x_ADDPS(&x1_, x3_);
    x_ANDPS(&x1_, x0_);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x1_, x0_);
    XST((R(0)), x1_, 16);
    R(0) = LD64((R(15)+0x8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = (uint32_t)(0x1ull);
    XST((R(5)+0x1a0ull), x0_, 4);
    x0_ = x4_;
    x1_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x6_);
    x_SUBPS(&x0_, x1_);
    x1_ = XLD((R(5)+0x50ull), 16);
    x_ANDPS(&x0_, x1_);
    x_ANDNPS(&x1_, x4_);
    x_ORPS(&x0_, x1_);
    XST((R(1)), x0_, 16);
    R(1) = LD64((R(5)+0x1d8ull));
    XST((R(1)), x9_, 16);
    R(1) = LD64((R(5)+0x1d0ull));
    XST((R(1)), x6_, 16);
    goto L_1a5e54a;
L_1a5e548:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a5e54a;
L_1a5e54a:
    R(11) = (R(4)+0x260ull);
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a5e5a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a5e5a0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffcd8ull);
    { uint64_t a_ = R(4), b_ = 0x3f8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS(0x1f6d9d0ull, 4);
    R(13) = R(2);
    x4_ = XLDS(0x1f70500ull, 16);
    R(2) = R(1);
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
    R(0) = LD64((R(13)+0x8ull));
    x0_ = XLD((R(0)+0x14ull), 4);
    XST((R(5)+0x348ull), x0_, 4);
    R(0) = LD64((R(1)+0x8ull));
    x2_ = XLD((R(5)+0x348ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x0_ = XLD((R(0)+0x14ull), 4);
    XST((R(5)+0x68ull), x0_, 4);
    x6_ = XLD((R(5)+0x68ull), 4);
    XST((R(5)+0x70ull), x1_, 4);
    x0_ = XLD((R(5)+0x70ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    ST32((R(5)+0x78ull), 0x3f800000ull);
    x14_ = XLD((R(5)+0x78ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_MINPS(&x6_, x2_);
    x_SHUFPS(&x14_, x14_, 0);
    x_MULPS(&x6_, x0_);
    x0_ = XLDS(0x1d3b0acull, 4);
    XST((R(5)+0x80ull), x0_, 4);
    R(0) = LD64((R(1)+0x8ull));
    x0_ = XLD((R(5)+0x80ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x14_, x0_);
    XST((R(5)+0x140ull), x6_, 16);
    x0_ = XLD((R(0)+0x10ull), 4);
    XST((R(5)+0x88ull), x0_, 4);
    R(0) = LD64((R(13)+0x8ull));
    x1_ = XLD((R(5)+0x88ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x170ull), x14_, 16);
    x0_ = XLD((R(0)+0x10ull), 4);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 4);
    R(0) = LD64((R(1)+0x8ull));
    x2_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    R(1) = (uint32_t)(LD8((R(0)+0x20ull)));
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(13)+0x8ull));
    x0_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x15_ = x0_;
    R(1) = (uint32_t)(LD8((R(0)+0x20ull)));
    x_ANDPS(&x15_, x1_);
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(5)+0x190ull), x15_, 16);
    ST32((R(5)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(1));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(5)+0xffffffffffffffccull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x0_;
    x_ANDPS(&x1_, x2_);
    x2_ = x9_;
    x0_ = x1_;
    XST((R(5)+0x1a0ull), x1_, 16);
    x_ADDPS(&x0_, x15_);
    x15_ = XLD((R(9)), 16);
    ST32((R(5)+0xffffffffffffffd0ull), 0x7f7fffffull);
    x7_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x_SHUFPS(&x7_, x7_, 0);
    x_ADDPS(&x15_, x0_);
    XST((R(5)+0x1b0ull), x0_, 16);
    XST((R(5)+0x180ull), x15_, 16);
    R(12) = LD64((R(5)+0x368ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(6) = LD64((R(5)+0x360ull));
    R(15) = LD64((R(5)+0x358ull));
    ST32((R(5)+0x338ull), (uint64_t)(uint32_t)R(14));
    R(0) = (uint32_t)(LD8((R(12))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a5efbb; }
    goto L_1a5e78a;
L_1a5e78a:
    x5_ = XLDS(0x1d3ae10ull, 16);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(14) = LD64((R(5)+0x330ull));
    goto L_1a5e7a0;
L_1a5e7a0:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(8)+R(15))));
    ST32((R(4)+R(8)*4+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+R(6))));
    ST32((R(4)+R(8)*4+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x1ull);
    R(1) = (uint32_t)(LD8((R(8)+R(15))));
    R(2) = LD64((R(14)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+R(6))));
    { uint64_t a_ = R(1), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = LD64((R(13)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x4_ = XLD((R(2)+R(1)*8), 16);
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(8)+0xa0ull));
    x0_ = XLD((R(8)+0x40ull), 16);
    x3_ = XLD((R(0)+R(2)*4), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDPS(&x3_, x5_);
    x1_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x2_, x3_, 170);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(8)+0x50ull), 16);
    x_MULPS(&x1_, x2_);
    x2_ = x4_;
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(8)+0x30ull), 16));
    ST32((R(5)+0x338ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+R(0)*8+0xf0ull), x4_, 16);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(5)+R(0)*8+0xa0ull), x1_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffff80ull), x2_, 16);
    R(0) = (uint32_t)(LD8((R(12))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a5e853ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a5e7a0; }
    goto L_1a5e859;
L_1a5e859:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5ef76; }
    goto L_1a5e868;
L_1a5e868:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5eedf; }
    goto L_1a5e871;
L_1a5e871:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5e8c1; }
    goto L_1a5e876;
L_1a5e876:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5ef76; }
    goto L_1a5e87f;
L_1a5e87f:
    R(0) = (R(5)+0x338ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(0) = (R(4)+0x30ull);
    R(8) = (R(5)+0xa0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xf0ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1a5e8b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2f250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LD32((R(5)+0x338ull)));
    x11_ = x0_;
    goto L_1a5ef7a;
L_1a5e8c1:
    x11_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(9) = (uint32_t)(0x3ull);
    x15_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x10_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x13_ = x15_;
    x_SUBPS(&x10_, x11_);
    ST32((R(5)+0x368ull), 0x34000000ull);
    x_SUBPS(&x13_, x11_);
    ST32((R(5)+0x338ull), (uint64_t)(uint32_t)R(9));
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 210);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 201);
    x3_ = x13_;
    x_MULPS(&x1_, x0_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 201);
    x_SHUFPS(&x3_, x13_, 210);
    x_MULPS(&x3_, x0_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLD((R(5)+0x368ull), 4);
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
    if (CC_B(&F)) { goto L_1a5e9fd; }
    goto L_1a5e950;
L_1a5e950:
    x_MULPS(&x0_, x10_);
    R(9) = (uint32_t)(0x2ull);
    ST32((R(5)+0xffffffffffffffd8ull), 0x34000000ull);
    ST32((R(5)+0x338ull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0xffffffffffffffe0ull), 0x3f800000ull);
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
    x0_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5e9cb; }
    goto L_1a5e9b1;
L_1a5e9b1:
    x15_ = XLD((R(5)+0x180ull), 16);
    R(9) = (uint32_t)(0x1ull);
    ST32((R(5)+0x338ull), (uint64_t)(uint32_t)R(9));
    goto L_1a5ef7a;
L_1a5e9cb:
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    x1_ = x2_;
    x15_ = XLD((R(5)+0x180ull), 16);
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x11_, x1_);
    goto L_1a5ef7a;
L_1a5e9fd:
    x_SHUFPS(&x0_, x10_, 210);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 201);
    x14_ = x13_;
    x_MULPS(&x1_, x0_);
    R(2) = (uint32_t)(0x1ull);
    ST32((R(5)+0xffffffffffffffe8ull), 0x34000000ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x_SHUFPS(&x14_, x13_, 210);
    x0_ = x10_;
    x8_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    x_SHUFPS(&x0_, x10_, 201);
    x_MULPS(&x14_, x0_);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x78ull), 0x2ull);
    x_SHUFPS(&x8_, x8_, 0);
    x_SUBPS(&x14_, x1_);
    x0_ = x14_;
    x_MULPS(&x0_, x14_);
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
    if (CC_E(&F)) { goto L_1a5eaa9; }
    goto L_1a5ea82;
L_1a5ea82:
    x11_ = XLD((R(5)+0x1c0ull), 16);
    x14_ = XLD((R(5)+0x170ull), 16);
    x15_ = XLD((R(5)+0x180ull), 16);
    ST32((R(5)+0x130ull), 0x7f7fffffull);
    goto L_1a5ef7a;
L_1a5eaa9:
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
    x_MULPS(&x1_, x14_);
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x5_, x4_);
    x2_ = x9_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x3_, x14_);
    x_SUBPS(&x7_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x7_, x14_);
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
    XST((R(5)+0x150ull), x1_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x9_;
    x_CMPPS(&x0_, x1_, 2);
    x1_ = x9_;
    x_CMPPS(&x1_, XLDS((R(4)+0x50ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0x90ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5ebc7; }
    goto L_1a5eb83;
L_1a5eb83:
    x6_ = XLD((R(5)+0x140ull), 16);
    x15_ = XLD((R(5)+0x180ull), 16);
    x_MULPS(&x11_, x14_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 78);
    x_ADDPS(&x0_, x11_);
    x11_ = x0_;
    x_SHUFPS(&x11_, x0_, 177);
    x_ADDPS(&x11_, x0_);
    x_DIVPS(&x11_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x11_, x14_);
    x14_ = XLD((R(5)+0x170ull), 16);
    goto L_1a5ef7a;
L_1a5ebc7:
    x7_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x2_ = x9_;
    x_SUBPS(&x2_, x11_);
    x3_ = x9_;
    x_SUBPS(&x3_, x7_);
    x4_ = x9_;
    x_SUBPS(&x4_, x15_);
    R(9) = (uint32_t)(0x2ull);
    x0_ = x2_;
    x_MULPS(&x2_, x13_);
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
    x_MULPS(&x3_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x14_ = x1_;
    x_SHUFPS(&x14_, x1_, 177);
    x3_ = x0_;
    x_ADDPS(&x14_, x1_);
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x10_);
    x_MULPS(&x4_, x13_);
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
    x1_ = x14_;
    x_ADDPS(&x4_, x0_);
    x0_ = x3_;
    x_SUBPS(&x0_, x14_);
    x_CMPPS(&x1_, x9_, 2);
    XSTS((R(4)+0x60ull), x0_, 16);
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
    if (CC_NE(&F)) { goto L_1a5ed00; }
    goto L_1a5ecbb;
L_1a5ecbb:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x6_;
    x_SUBPS(&x1_, x14_);
    ST32((R(5)+0xfffffffffffffff0ull), 0x3f800000ull);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x8_, x0_, 1);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x0_, x1_);
    x_ANDPS(&x0_, x8_);
    x_ANDNPS(&x8_, x9_);
    x_ORPS(&x0_, x8_);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x11_, x0_);
    goto L_1a5ee3c;
L_1a5ed00:
    x1_ = x4_;
    x0_ = x14_;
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
    if (CC_NE(&F)) { goto L_1a5ed81; }
    goto L_1a5ed27;
L_1a5ed27:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    ST32((R(5)+0xfffffffffffffff8ull), 0x3f800000ull);
    x_SUBPS(&x15_, x7_);
    x11_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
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
    goto L_1a5ee37;
L_1a5ed81:
    x1_ = x4_;
    x0_ = x9_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x150ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5edf3; }
    goto L_1a5edab;
L_1a5edab:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)), 0x3f800000ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(2));
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x8_, x0_, 1);
    x0_ = XLD((R(5)), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x0_, x1_);
    x_ANDPS(&x0_, x8_);
    x_ANDNPS(&x8_, x9_);
    x_ORPS(&x0_, x8_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x13_);
    x_ADDPS(&x11_, x0_);
    goto L_1a5ee3c;
L_1a5edf3:
    x_CMPPS(&x2_, x9_, 2);
    x_CMPPS(&x6_, x9_, 2);
    x_ANDPS(&x2_, x6_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a5ee3c; }
    goto L_1a5ee0b;
L_1a5ee0b:
    x0_ = x9_;
    x_CMPPS(&x0_, x14_, 2);
    x_CMPPS(&x3_, x14_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5ee2d; }
    goto L_1a5ee24;
L_1a5ee24:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x11_ = x7_;
    goto L_1a5ee37;
L_1a5ee2d:
    R(10) = (uint32_t)(0x2ull);
    x11_ = x15_;
    goto L_1a5ee37;
L_1a5ee37:
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(10));
    goto L_1a5ee3c;
L_1a5ee3c:
    x6_ = XLD((R(5)+0x140ull), 16);
    x14_ = XLD((R(5)+0x170ull), 16);
    x15_ = XLD((R(5)+0x180ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x338ull), (uint64_t)(uint32_t)R(9));
    R(2) = (uint32_t)(LD32((R(4)+R(1)*4+0x40ull)));
    R(8) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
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
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x40ull)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(8));
    XST((R(5)+0xf0ull), x1_, 16);
    XST((R(5)+0x100ull), x2_, 16);
    XST((R(5)+0xa0ull), x0_, 16);
    XST((R(5)+0xb0ull), x3_, 16);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(2));
    goto L_1a5ef7a;
L_1a5eedf:
    x11_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_SUBPS(&x3_, x11_);
    ST32((R(5)+0x8ull), 0x34000000ull);
    ST32((R(5)+0x10ull), 0x3f800000ull);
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
    x0_ = XLD((R(5)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x4_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5ef50; }
    goto L_1a5ef41;
L_1a5ef41:
    R(9) = (uint32_t)(0x1ull);
    ST32((R(5)+0x338ull), (uint64_t)(uint32_t)R(9));
    goto L_1a5ef7a;
L_1a5ef50:
    x0_ = XLD((R(5)+0x10ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x4_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x11_, x1_);
    goto L_1a5ef7a;
L_1a5ef76:
    x11_ = x2_;
    goto L_1a5ef7a;
L_1a5ef7a:
    R(2) = LD64((R(5)+0x330ull));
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
    goto L_1a5f029;
L_1a5efbb:
    x3_ = XLDS(0x1f6e410ull, 16);
    x2_ = x9_;
    XST((R(5)+0xe0ull), x3_, 16);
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
    goto L_1a5f029;
L_1a5f029:
    R(0) = (uint32_t)(x_MOVMSKPS(x4_));
    x13_ = x7_;
    STS64((R(4)+0x440ull), R(3));
    STS64((R(4)+0x3f0ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5f950; }
    goto L_1a5f049;
L_1a5f049:
    x6_ = XLD((R(5)+0xe0ull), 16);
    goto L_1a5f050;
L_1a5f050:
    R(1) = LD64((R(2)+0x8ull));
    x3_ = x9_;
    x_SUBPS(&x3_, x8_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (R(5)+0x150ull);
    XST((R(5)+0x1e0ull), x7_, 16);
    x13_ = x7_;
    x11_ = x8_;
    x0_ = XLD((R(1)+0x30ull), 16);
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(1)+0x40ull), 16);
    x_MULPS(&x0_, x3_);
    ST32((R(5)+0x18ull), 0x1ull);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x18ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x_CMPPS(&x3_, x2_, 1);
    x1_ = x3_;
    x12_ = x3_;
    x_PAND(&x1_, x0_);
    XST((R(4)+R(0)*4+0x40ull), x1_, 4);
    R(7) = LD64((R(13)+0x8ull));
    x0_ = XLDS((R(4)+0x50ull), 16);
    x2_ = XLD((R(1)+0x30ull), 16);
    x5_ = x0_;
    x_ANDNPS(&x12_, XLD((R(1)+0x40ull), 16));
    x_ANDPS(&x2_, x3_);
    x_MULPS(&x5_, XLD((R(7)+0x30ull), 16));
    x_ORPS(&x12_, x2_);
    R(1) = R(7);
    R(3) = (uint32_t)(LD32((R(5)+0x338ull)));
    x3_ = XLD((R(7)+0x40ull), 16);
    x4_ = XLD((R(7)+0x50ull), 16);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x4_, x0_);
    x1_ = x5_;
    x_UNPCKLPS(&x1_, x3_);
    x2_ = x1_;
    x_UNPCKHPS(&x5_, x3_);
    x0_ = x4_;
    x_UNPCKHPS(&x4_, x9_);
    x_UNPCKLPS(&x0_, x9_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x5_.q[1] = x4_.q[0];
    x_ADDPS(&x2_, x5_);
    XST((R(5)+0x150ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1a5f13aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(4)+R(3)*4+0x30ull), (uint64_t)(uint32_t)R(0));
    x8_ = x12_;
    x1_ = XLD((R(7)+0x30ull), 16);
    x4_ = XLD((R(7)+0x50ull), 16);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0xa0ull));
    x0_ = XLD((R(0)+R(1)*4), 16);
    x_ANDPS(&x0_, XLDS(0x1d3ae10ull, 16));
    x2_ = x0_;
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 170);
    x_SHUFPS(&x2_, x0_, 85);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(7)+0x40ull), 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x4_, x3_);
    x_ADDPS(&x0_, x1_);
    x_ADDPS(&x4_, x0_);
    x_SUBPS(&x8_, x4_);
    x0_ = x10_;
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x15_).f[0]);
    if (CC_A(&F)) { goto L_1a5fc12; }
    goto L_1a5f1b1;
L_1a5f1b1:
    x0_ = x7_;
    x_MULPS(&x0_, x14_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a5fa4f; }
    goto L_1a5f1c1;
L_1a5f1c1:
    R(9) = (uint32_t)(LD32((R(5)+0x338ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x338ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+R(0)*8+0xf0ull), x12_, 16);
    XST((R(5)+R(0)*8+0xa0ull), x4_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffff80ull), x8_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5f8f8; }
    goto L_1a5f1fb;
L_1a5f1fb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5f863; }
    goto L_1a5f204;
L_1a5f204:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5f254; }
    goto L_1a5f209;
L_1a5f209:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5f8f8; }
    goto L_1a5f212;
L_1a5f212:
    R(0) = (R(5)+0x338ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(0) = (R(4)+0x30ull);
    R(8) = (R(5)+0xa0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xf0ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1a5f244ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2f250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LD32((R(5)+0x338ull)));
    x8_ = x0_;
    goto L_1a5f8f8;
L_1a5f254:
    x8_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(9) = (uint32_t)(0x3ull);
    x15_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x13_ = x15_;
    x_SUBPS(&x12_, x8_);
    ST32((R(5)+0x20ull), 0x34000000ull);
    x_SUBPS(&x13_, x8_);
    ST32((R(5)+0x338ull), (uint64_t)(uint32_t)R(9));
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 210);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 201);
    x3_ = x13_;
    x_MULPS(&x1_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 201);
    x_SHUFPS(&x3_, x13_, 210);
    x_MULPS(&x3_, x0_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLD((R(5)+0x20ull), 4);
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
    if (CC_B(&F)) { goto L_1a5f3aa; }
    goto L_1a5f2dd;
L_1a5f2dd:
    x_MULPS(&x0_, x12_);
    R(9) = (uint32_t)(0x2ull);
    ST32((R(5)+0x28ull), 0x34000000ull);
    ST32((R(5)+0x338ull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0x30ull), 0x3f800000ull);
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
    x0_ = XLD((R(5)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5f368; }
    goto L_1a5f33e;
L_1a5f33e:
    x13_ = XLD((R(5)+0x1e0ull), 16);
    R(9) = (uint32_t)(0x1ull);
    x14_ = XLD((R(5)+0x170ull), 16);
    x15_ = XLD((R(5)+0x180ull), 16);
    ST32((R(5)+0x338ull), (uint64_t)(uint32_t)R(9));
    goto L_1a5f8f8;
L_1a5f368:
    x0_ = XLD((R(5)+0x30ull), 4);
    x1_ = x2_;
    x13_ = XLD((R(5)+0x1e0ull), 16);
    x14_ = XLD((R(5)+0x170ull), 16);
    x15_ = XLD((R(5)+0x180ull), 16);
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x8_, x1_);
    goto L_1a5f8f8;
L_1a5f3aa:
    x_SHUFPS(&x0_, x12_, 210);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 201);
    x14_ = x13_;
    x_MULPS(&x1_, x0_);
    R(2) = (uint32_t)(0x1ull);
    ST32((R(5)+0x60ull), 0x34000000ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x_SHUFPS(&x14_, x13_, 210);
    x0_ = x12_;
    x10_ = XLD((R(5)+0x60ull), 4);
    x_SHUFPS(&x0_, x12_, 201);
    x_MULPS(&x14_, x0_);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x68ull), 0x2ull);
    x_SHUFPS(&x10_, x10_, 0);
    x_SUBPS(&x14_, x1_);
    x0_ = x14_;
    x_MULPS(&x0_, x14_);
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
    if (CC_E(&F)) { goto L_1a5f440; }
    goto L_1a5f431;
L_1a5f431:
    ST32((R(5)+0x160ull), 0x7f7fffffull);
    goto L_1a5f842;
L_1a5f440:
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
    x_MULPS(&x1_, x14_);
    x_SUBPS(&x3_, x2_);
    x2_ = x9_;
    x_SUBPS(&x7_, x4_);
    x0_ = x1_;
    x_MULPS(&x3_, x14_);
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x7_, x14_);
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
    XST((R(5)+0x1d0ull), x1_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x9_;
    x_CMPPS(&x0_, x1_, 2);
    x1_ = x9_;
    x_CMPPS(&x1_, XLDS((R(4)+0x50ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0x220ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5f545; }
    goto L_1a5f51a;
L_1a5f51a:
    x_MULPS(&x8_, x14_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 78);
    x_ADDPS(&x0_, x8_);
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 177);
    x_ADDPS(&x6_, x0_);
    x_DIVPS(&x6_, XLD((R(5)+0x90ull), 16));
    x_MULPS(&x6_, x14_);
    goto L_1a5f842;
L_1a5f545:
    x14_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x2_ = x9_;
    x_SUBPS(&x2_, x8_);
    x3_ = x9_;
    x_SUBPS(&x3_, x14_);
    x4_ = x9_;
    x_SUBPS(&x4_, x15_);
    R(9) = (uint32_t)(0x2ull);
    x0_ = x2_;
    x_MULPS(&x2_, x13_);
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
    x_MULPS(&x3_, x13_);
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
    x_MULPS(&x4_, x13_);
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
    x0_ = XLD((R(5)+0x220ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5f67c; }
    goto L_1a5f638;
L_1a5f638:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x7_;
    x_SUBPS(&x1_, x6_);
    ST32((R(5)+0x38ull), 0x3f800000ull);
    x6_ = XLD((R(5)+0x38ull), 4);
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
    goto L_1a5f7bb;
L_1a5f67c:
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
    if (CC_NE(&F)) { goto L_1a5f6fc; }
    goto L_1a5f6a2;
L_1a5f6a2:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    ST32((R(5)+0x40ull), 0x3f800000ull);
    x_SUBPS(&x15_, x14_);
    x6_ = XLD((R(5)+0x40ull), 4);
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
    x_ADDPS(&x6_, x14_);
    goto L_1a5f7b6;
L_1a5f6fc:
    x1_ = x4_;
    x0_ = x9_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x1d0ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5f76e; }
    goto L_1a5f726;
L_1a5f726:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)+0x48ull), 0x3f800000ull);
    x6_ = XLD((R(5)+0x48ull), 4);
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
    x_MULPS(&x6_, x13_);
    x_ADDPS(&x6_, x8_);
    goto L_1a5f7bb;
L_1a5f76e:
    x_CMPPS(&x2_, x9_, 2);
    x_CMPPS(&x7_, x9_, 2);
    x_ANDPS(&x2_, x7_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5f78c; }
    goto L_1a5f786;
L_1a5f786:
    x6_ = x8_;
    goto L_1a5f7bb;
L_1a5f78c:
    x0_ = x9_;
    x_CMPPS(&x0_, x6_, 2);
    x_CMPPS(&x3_, x6_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5f7ac; }
    goto L_1a5f7a3;
L_1a5f7a3:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x6_ = x14_;
    goto L_1a5f7b6;
L_1a5f7ac:
    R(10) = (uint32_t)(0x2ull);
    x6_ = x15_;
    goto L_1a5f7b6;
L_1a5f7b6:
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(10));
    goto L_1a5f7bb;
L_1a5f7bb:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x338ull), (uint64_t)(uint32_t)R(9));
    R(2) = (uint32_t)(LD32((R(4)+R(1)*4+0x40ull)));
    R(8) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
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
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x40ull)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(8));
    XST((R(5)+0xf0ull), x1_, 16);
    XST((R(5)+0x100ull), x2_, 16);
    XST((R(5)+0xa0ull), x0_, 16);
    XST((R(5)+0xb0ull), x3_, 16);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(2));
    goto L_1a5f842;
L_1a5f842:
    x13_ = XLD((R(5)+0x1e0ull), 16);
    x8_ = x6_;
    x14_ = XLD((R(5)+0x170ull), 16);
    x15_ = XLD((R(5)+0x180ull), 16);
    goto L_1a5f8f8;
L_1a5f863:
    x8_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_SUBPS(&x3_, x8_);
    ST32((R(5)+0x50ull), 0x34000000ull);
    ST32((R(5)+0x58ull), 0x3f800000ull);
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
    x0_ = XLD((R(5)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x4_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5f8d4; }
    goto L_1a5f8c5;
L_1a5f8c5:
    R(9) = (uint32_t)(0x1ull);
    ST32((R(5)+0x338ull), (uint64_t)(uint32_t)R(9));
    goto L_1a5f8f8;
L_1a5f8d4:
    x0_ = XLD((R(5)+0x58ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x4_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x8_, x1_);
    goto L_1a5f8f8;
L_1a5f8f8:
    R(2) = LD64((R(5)+0x330ull));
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
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a5f94aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a5f050; }
    goto L_1a5f950;
L_1a5f950:
    R(0) = (uint32_t)(x_MOVMSKPS(x12_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5fd42; }
    goto L_1a5f95c;
L_1a5f95c:
    R(0) = (uint32_t)((R(9)+0xffffffffffffffffull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a5f99a; }
    goto L_1a5f965;
L_1a5f965:
    ST8((R(12)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a5f993; }
    goto L_1a5f96d;
L_1a5f96d:
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1a5f972;
L_1a5f972:
    R(0) = (uint32_t)(LD8((R(4)+R(14)+0x40ull)));
    R(14) = (R(14)+0x4ull);
    ST8((R(6)+R(15)), (uint64_t)(uint8_t)R(0));
    R(6) = (R(6)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(14)+0x2cull)));
    ST8((R(6)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a5f991ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a5f972; }
    goto L_1a5f993;
L_1a5f993:
    R(9) = (uint32_t)(LD32((R(5)+0x338ull)));
    goto L_1a5f99a;
L_1a5f99a:
    XSTS((R(4)+0x50ull), x11_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5fcbb; }
    goto L_1a5f9aa;
L_1a5f9aa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5fc68; }
    goto L_1a5f9b4;
L_1a5f9b4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5fc58; }
    goto L_1a5f9be;
L_1a5f9be:
    R(0) = (R(5)+0x240ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(0) = (R(5)+0x230ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a5f9ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xf0ull), 16);
    x5_ = XLD((R(5)+0xa0ull), 16);
    x3_ = XLD((R(5)+0x110ull), 16);
    x0_ = XLD((R(5)+0x100ull), 16);
    x_SUBPS(&x3_, x4_);
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x3_, XLD((R(5)+0x240ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x230ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_SUBPS(&x0_, x5_);
    x_ADDPS(&x3_, x4_);
    x4_ = XLD((R(5)+0xc0ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0x230ull), 16));
    x_SUBPS(&x4_, x5_);
    x_MULPS(&x4_, XLD((R(5)+0x240ull), 16));
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x5_);
    goto L_1a5fcc9;
L_1a5fa4f:
    R(0) = (uint32_t)(LD32((R(5)+0x338ull)));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a5fa91; }
    goto L_1a5fa5a;
L_1a5fa5a:
    ST8((R(12)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a5fa91; }
    goto L_1a5fa62;
L_1a5fa62:
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1a5fa70;
L_1a5fa70:
    R(0) = (uint32_t)(LD8((R(4)+R(14)+0x40ull)));
    R(14) = (R(14)+0x4ull);
    ST8((R(6)+R(15)), (uint64_t)(uint8_t)R(0));
    R(6) = (R(6)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(14)+0x2cull)));
    ST8((R(6)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a5fa8full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a5fa70; }
    goto L_1a5fa91;
L_1a5fa91:
    R(3) = LD64((R(5)+0x370ull));
    XST((R(3)+0x20ull), x10_, 16);
    R(0) = (uint32_t)(LD32((R(5)+0x338ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5fbaf; }
    goto L_1a5faac;
L_1a5faac:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a5fb5c; }
    goto L_1a5fab5;
L_1a5fab5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a5fb4c; }
    goto L_1a5fabe;
L_1a5fabe:
    R(0) = (R(5)+0x1f0ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(0) = (R(5)+0x200ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a5faecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xf0ull), 16);
    x4_ = XLD((R(5)+0x110ull), 16);
    x0_ = XLD((R(5)+0x100ull), 16);
    x_SUBPS(&x4_, x1_);
    x5_ = XLD((R(5)+0xc0ull), 16);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x4_, XLD((R(5)+0x1f0ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x200ull), 16));
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_ADDPS(&x4_, x1_);
    x1_ = XLD((R(5)+0xa0ull), 16);
    x_SUBPS(&x5_, x1_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x5_, XLD((R(5)+0x1f0ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x200ull), 16));
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x5_, x1_);
    goto L_1a5fbbd;
L_1a5fb4c:
    x5_ = XLD((R(5)+0xe0ull), 16);
    x4_ = XLD((R(5)+0xe0ull), 16);
    goto L_1a5fbbd;
L_1a5fb5c:
    R(9) = (R(5)+0x210ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a5fb75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0x100ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xf0ull), 16));
    x5_ = XLD((R(5)+0xb0ull), 16);
    x_SUBPS(&x5_, XLD((R(5)+0xa0ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0x210ull), 16));
    x_MULPS(&x5_, XLD((R(5)+0x210ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xf0ull), 16));
    x_ADDPS(&x5_, XLD((R(5)+0xa0ull), 16));
    goto L_1a5fbbd;
L_1a5fbaf:
    x4_ = XLD((R(5)+0xf0ull), 16);
    x5_ = XLD((R(5)+0xa0ull), 16);
    goto L_1a5fbbd;
L_1a5fbbd:
    { uint64_t a_ = LD8((R(5)+0x350ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a5fbdb; }
    goto L_1a5fbc6;
L_1a5fbc6:
    XST((R(3)), x4_, 16);
    R(0) = (uint32_t)(0x2ull);
    XST((R(3)+0x10ull), x5_, 16);
    XST((R(3)+0x40ull), x7_, 16);
    goto L_1a5fd86;
L_1a5fbdb:
    x_SUBPS(&x7_, XLD((R(5)+0x1b0ull), 16));
    x0_ = x10_;
    x_MULPS(&x10_, XLD((R(5)+0x1a0ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x190ull), 16));
    x_ADDPS(&x10_, x5_);
    x_SUBPS(&x4_, x0_);
    XST((R(3)), x4_, 16);
    XST((R(3)+0x10ull), x10_, 16);
    XST((R(3)+0x40ull), x7_, 16);
    goto L_1a5fc08;
L_1a5fc08:
    R(0) = (uint32_t)(0x2ull);
    goto L_1a5fd86;
L_1a5fc12:
    R(0) = (uint32_t)(LD32((R(5)+0x338ull)));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a5fc51; }
    goto L_1a5fc1d;
L_1a5fc1d:
    ST8((R(12)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a5fc51; }
    goto L_1a5fc25;
L_1a5fc25:
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1a5fc30;
L_1a5fc30:
    R(0) = (uint32_t)(LD8((R(4)+R(14)+0x40ull)));
    R(14) = (R(14)+0x4ull);
    ST8((R(15)+R(6)), (uint64_t)(uint8_t)R(0));
    R(6) = (R(6)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(14)+0x2cull)));
    ST8((R(6)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a5fc4full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a5fc30; }
    goto L_1a5fc51;
L_1a5fc51:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a5fd86;
L_1a5fc58:
    x4_ = XLD((R(5)+0xe0ull), 16);
    x3_ = XLD((R(5)+0xe0ull), 16);
    goto L_1a5fcc9;
L_1a5fc68:
    R(9) = (R(5)+0x1c0ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a5fc81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0x100ull), 16);
    x_SUBPS(&x3_, XLD((R(5)+0xf0ull), 16));
    x4_ = XLD((R(5)+0xb0ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xa0ull), 16));
    x_MULPS(&x3_, XLD((R(5)+0x1c0ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0x1c0ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0xf0ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xa0ull), 16));
    goto L_1a5fcc9;
L_1a5fcbb:
    x3_ = XLD((R(5)+0xf0ull), 16);
    x4_ = XLD((R(5)+0xa0ull), 16);
    goto L_1a5fcc9;
L_1a5fcc9:
    { uint64_t a_ = LD8((R(5)+0x350ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0x370ull));
    x_DIVPS(&x11_, x13_);
    XST((R(0)+0x20ull), x11_, 16);
    XST((R(0)+0x30ull), x10_, 16);
    if (CC_E(&F)) { goto L_1a5fcfd; }
    goto L_1a5fce7;
L_1a5fce7:
    XST((R(0)), x3_, 16);
    XST((R(0)+0x10ull), x4_, 16);
    XST((R(0)+0x40ull), x13_, 16);
    R(0) = (uint32_t)(0x4ull);
    goto L_1a5fd86;
L_1a5fcfd:
    x1_ = XLD((R(5)+0x1b0ull), 16);
    x0_ = x11_;
    rt_ucomi(&F, x1_.f[0], (x13_).f[0]);
    x_MULPS(&x0_, XLD((R(5)+0x190ull), 16));
    x_MULPS(&x11_, XLD((R(5)+0x1a0ull), 16));
    x_SUBPS(&x3_, x0_);
    x0_ = x13_;
    x_SUBPS(&x0_, x1_);
    x_ADDPS(&x11_, x4_);
    XST((R(0)), x3_, 16);
    XST((R(0)+0x10ull), x11_, 16);
    XST((R(0)+0x40ull), x0_, 16);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a5fd35ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a5fc08; }
    goto L_1a5fd3b;
L_1a5fd3b:
    R(0) = (uint32_t)(0x4ull);
    goto L_1a5fd86;
L_1a5fd42:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a5fd81; }
    goto L_1a5fd47;
L_1a5fd47:
    ST8((R(12)), (uint64_t)(uint8_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a5fd81; }
    goto L_1a5fd50;
L_1a5fd50:
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1a5fd60;
L_1a5fd60:
    R(0) = (uint32_t)(LD8((R(4)+R(14)+0x40ull)));
    R(14) = (R(14)+0x4ull);
    ST8((R(15)+R(6)), (uint64_t)(uint8_t)R(0));
    R(6) = (R(6)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(14)+0x2cull)));
    ST8((R(6)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a5fd7full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a5fd60; }
    goto L_1a5fd81;
L_1a5fd81:
    R(0) = (uint32_t)(0x5ull);
    goto L_1a5fd86;
L_1a5fd86:
    R(7) = LDS64((R(4)+0x3f0ull));
    R(11) = (R(4)+0x3f8ull);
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
    R(3) = LDS64((R(4)+0x440ull));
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a5fdf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a5fdf0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffcd8ull);
    { uint64_t a_ = R(4), b_ = 0x3f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS(0x1f6d9d0ull, 4);
    R(13) = R(1);
    x5_ = XLDS(0x1f70500ull, 16);
    R(11) = R(2);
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
    XST((R(5)+0x348ull), x0_, 4);
    R(0) = LD64((R(1)+0x8ull));
    x2_ = XLD((R(5)+0x348ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x0_ = XLD((R(0)+0x14ull), 4);
    XST((R(5)+0x58ull), x0_, 4);
    x6_ = XLD((R(5)+0x58ull), 4);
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
    XST((R(5)+0x1c0ull), x14_, 16);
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
    x15_ = x0_;
    R(1) = (uint32_t)(LD8((R(0)+0x20ull)));
    x_ANDPS(&x15_, x1_);
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(5)+0x180ull), x15_, 16);
    ST32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(1));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x0_;
    x_ANDPS(&x1_, x2_);
    x2_ = x9_;
    x0_ = x1_;
    XST((R(5)+0x1a0ull), x1_, 16);
    x_ADDPS(&x0_, x15_);
    x15_ = XLD((R(9)), 16);
    ST32((R(5)+0xffffffffffffffc8ull), 0x7f7fffffull);
    x7_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x_SHUFPS(&x7_, x7_, 0);
    x_ADDPS(&x15_, x0_);
    XST((R(5)+0x1b0ull), x0_, 16);
    XST((R(5)+0x170ull), x15_, 16);
    R(12) = LD64((R(5)+0x368ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(6) = LD64((R(5)+0x360ull));
    R(15) = LD64((R(5)+0x358ull));
    ST32((R(5)+0x330ull), (uint64_t)(uint32_t)R(14));
    R(0) = (uint32_t)(LD8((R(12))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6083e; }
    goto L_1a5ffd5;
L_1a5ffd5:
    x5_ = XLDS(0x1d3ae10ull, 16);
    R(3) = 0x2104460ull;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1a5fff0;
L_1a5fff0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x0_ = x9_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(2)+R(15))));
    ST32((R(4)+R(2)*4+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+R(6))));
    ST32((R(4)+R(2)*4+0x30ull), (uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(11)+0x8ull));
    R(0) = LD64((R(13)+0x8ull));
    R(1) = (uint32_t)(LD8((R(2)+R(15))));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x3_ = XLD((R(0)+0x30ull), 16);
    R(0) = LD64((R(13)+0x10ull));
    x_SUBPS(&x0_, x3_);
    x1_ = XLD((R(3)+R(1)*8), 16);
    x_ANDPS(&x3_, x1_);
    x4_ = XLD((R(0)+0x30ull), 16);
    x_ANDNPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x10ull), 16);
    x_ORPS(&x3_, x1_);
    x1_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(0)+0x20ull), 16);
    x_SHUFPS(&x2_, x3_, 170);
    x_MULPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(0)), 16));
    R(0) = (uint32_t)(LD8((R(2)+R(6))));
    x_ADDPS(&x0_, x3_);
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(8)+0xa0ull));
    x3_ = XLD((R(0)+R(2)*4), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x_ADDPS(&x1_, x0_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(8)+0x40ull), 16);
    x_ANDPS(&x3_, x5_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 170);
    x_ADDPS(&x4_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(8)+0x50ull), 16);
    x_MULPS(&x1_, x2_);
    x2_ = x4_;
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(8)+0x30ull), 16));
    ST32((R(5)+0x330ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+R(0)*8+0xf0ull), x4_, 16);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(5)+R(0)*8+0x90ull), x1_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffff80ull), x2_, 16);
    R(0) = (uint32_t)(LD8((R(12))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a600d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a5fff0; }
    goto L_1a600df;
L_1a600df:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a60800; }
    goto L_1a600eb;
L_1a600eb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a60769; }
    goto L_1a600f4;
L_1a600f4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a6014b; }
    goto L_1a600f9;
L_1a600f9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a60800; }
    goto L_1a60102;
L_1a60102:
    R(0) = (R(5)+0x330ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(0) = (R(4)+0x30ull);
    R(8) = (R(5)+0x90ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xf0ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1a60134ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2f250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LD32((R(5)+0x330ull)));
    x11_ = x0_;
    R(11) = LD64((R(5)+0x338ull));
    goto L_1a60804;
L_1a6014b:
    x11_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(9) = (uint32_t)(0x3ull);
    x15_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x10_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x13_ = x15_;
    x_SUBPS(&x10_, x11_);
    ST32((R(5)+0x368ull), 0x34000000ull);
    x_SUBPS(&x13_, x11_);
    ST32((R(5)+0x330ull), (uint64_t)(uint32_t)R(9));
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 210);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 201);
    x3_ = x13_;
    x_MULPS(&x1_, x0_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 201);
    x_SHUFPS(&x3_, x13_, 210);
    x_MULPS(&x3_, x0_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLD((R(5)+0x368ull), 4);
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
    if (CC_B(&F)) { goto L_1a60287; }
    goto L_1a601da;
L_1a601da:
    x_MULPS(&x0_, x10_);
    R(9) = (uint32_t)(0x2ull);
    ST32((R(5)+0xffffffffffffffd0ull), 0x34000000ull);
    ST32((R(5)+0x330ull), (uint64_t)(uint32_t)R(9));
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
    if (CC_NE(&F)) { goto L_1a60255; }
    goto L_1a6023b;
L_1a6023b:
    x15_ = XLD((R(5)+0x170ull), 16);
    R(9) = (uint32_t)(0x1ull);
    ST32((R(5)+0x330ull), (uint64_t)(uint32_t)R(9));
    goto L_1a60804;
L_1a60255:
    x0_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    x1_ = x2_;
    x15_ = XLD((R(5)+0x170ull), 16);
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x11_, x1_);
    goto L_1a60804;
L_1a60287:
    x_SHUFPS(&x0_, x10_, 210);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 201);
    x14_ = x13_;
    x_MULPS(&x1_, x0_);
    R(2) = (uint32_t)(0x1ull);
    ST32((R(5)+0xffffffffffffffe0ull), 0x34000000ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x_SHUFPS(&x14_, x13_, 210);
    x0_ = x10_;
    x8_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    x_SHUFPS(&x0_, x10_, 201);
    x_MULPS(&x14_, x0_);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x78ull), 0x2ull);
    x_SHUFPS(&x8_, x8_, 0);
    x_SUBPS(&x14_, x1_);
    x0_ = x14_;
    x_MULPS(&x0_, x14_);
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
    if (CC_E(&F)) { goto L_1a60333; }
    goto L_1a6030c;
L_1a6030c:
    x11_ = XLD((R(5)+0x190ull), 16);
    x14_ = XLD((R(5)+0x1c0ull), 16);
    x15_ = XLD((R(5)+0x170ull), 16);
    ST32((R(5)+0x130ull), 0x7f7fffffull);
    goto L_1a60804;
L_1a60333:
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
    x_MULPS(&x1_, x14_);
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x5_, x4_);
    x2_ = x9_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x3_, x14_);
    x_SUBPS(&x7_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x7_, x14_);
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
    XST((R(5)+0x160ull), x1_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x9_;
    x_CMPPS(&x0_, x1_, 2);
    x1_ = x9_;
    x_CMPPS(&x1_, XLDS((R(4)+0x50ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0xe0ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a60451; }
    goto L_1a6040d;
L_1a6040d:
    x6_ = XLD((R(5)+0x140ull), 16);
    x15_ = XLD((R(5)+0x170ull), 16);
    x_MULPS(&x11_, x14_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 78);
    x_ADDPS(&x0_, x11_);
    x11_ = x0_;
    x_SHUFPS(&x11_, x0_, 177);
    x_ADDPS(&x11_, x0_);
    x_DIVPS(&x11_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x11_, x14_);
    x14_ = XLD((R(5)+0x1c0ull), 16);
    goto L_1a60804;
L_1a60451:
    x7_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x2_ = x9_;
    x_SUBPS(&x2_, x11_);
    x3_ = x9_;
    x_SUBPS(&x3_, x7_);
    x4_ = x9_;
    x_SUBPS(&x4_, x15_);
    R(9) = (uint32_t)(0x2ull);
    x0_ = x2_;
    x_MULPS(&x2_, x13_);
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
    x_MULPS(&x3_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x14_ = x1_;
    x_SHUFPS(&x14_, x1_, 177);
    x3_ = x0_;
    x_ADDPS(&x14_, x1_);
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x10_);
    x_MULPS(&x4_, x13_);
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
    x1_ = x14_;
    x_ADDPS(&x4_, x0_);
    x0_ = x3_;
    x_SUBPS(&x0_, x14_);
    x_CMPPS(&x1_, x9_, 2);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = x9_;
    x_CMPPS(&x0_, x6_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xe0ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6058a; }
    goto L_1a60545;
L_1a60545:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x6_;
    x_SUBPS(&x1_, x14_);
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
    goto L_1a606c6;
L_1a6058a:
    x1_ = x4_;
    x0_ = x14_;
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
    if (CC_NE(&F)) { goto L_1a6060b; }
    goto L_1a605b1;
L_1a605b1:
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
    goto L_1a606c1;
L_1a6060b:
    x1_ = x4_;
    x0_ = x9_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x160ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6067d; }
    goto L_1a60635;
L_1a60635:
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
    x_MULPS(&x0_, x13_);
    x_ADDPS(&x11_, x0_);
    goto L_1a606c6;
L_1a6067d:
    x_CMPPS(&x2_, x9_, 2);
    x_CMPPS(&x6_, x9_, 2);
    x_ANDPS(&x2_, x6_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a606c6; }
    goto L_1a60695;
L_1a60695:
    x0_ = x9_;
    x_CMPPS(&x0_, x14_, 2);
    x_CMPPS(&x3_, x14_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a606b7; }
    goto L_1a606ae;
L_1a606ae:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x11_ = x7_;
    goto L_1a606c1;
L_1a606b7:
    R(10) = (uint32_t)(0x2ull);
    x11_ = x15_;
    goto L_1a606c1;
L_1a606c1:
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(10));
    goto L_1a606c6;
L_1a606c6:
    x6_ = XLD((R(5)+0x140ull), 16);
    x14_ = XLD((R(5)+0x1c0ull), 16);
    x15_ = XLD((R(5)+0x170ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x330ull), (uint64_t)(uint32_t)R(9));
    R(2) = (uint32_t)(LD32((R(4)+R(1)*4+0x40ull)));
    R(8) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
    x1_ = XLD((R(5)+R(0)*8+0xffffffffffffff80ull), 16);
    x2_ = XLD((R(5)+R(0)*8+0xf0ull), 16);
    x3_ = XLD((R(5)+R(0)*8+0x90ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffff80ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0x90ull), 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLD((R(5)+R(0)*8+0xf0ull), 16);
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x40ull)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(8));
    XST((R(5)+0xf0ull), x1_, 16);
    XST((R(5)+0x100ull), x2_, 16);
    XST((R(5)+0x90ull), x0_, 16);
    XST((R(5)+0xa0ull), x3_, 16);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(2));
    goto L_1a60804;
L_1a60769:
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
    if (CC_NE(&F)) { goto L_1a607da; }
    goto L_1a607cb;
L_1a607cb:
    R(9) = (uint32_t)(0x1ull);
    ST32((R(5)+0x330ull), (uint64_t)(uint32_t)R(9));
    goto L_1a60804;
L_1a607da:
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
    goto L_1a60804;
L_1a60800:
    x11_ = x2_;
    goto L_1a60804;
L_1a60804:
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
    goto L_1a608ae;
L_1a6083e:
    x4_ = XLDS(0x1f6e410ull, 16);
    x2_ = x9_;
    XST((R(5)+0xd0ull), x4_, 16);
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
    goto L_1a608ae;
L_1a608ae:
    R(0) = (uint32_t)(x_MOVMSKPS(x5_));
    x13_ = x7_;
    STS64((R(4)+0x440ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a611ea; }
    goto L_1a608c6;
L_1a608c6:
    x6_ = XLD((R(5)+0xd0ull), 16);
    goto L_1a608d0;
L_1a608d0:
    R(8) = LD64((R(13)+0x10ull));
    x2_ = x9_;
    R(2) = LD64((R(13)+0x8ull));
    x_SUBPS(&x2_, x8_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x13_ = x7_;
    XST((R(5)+0x1e0ull), x7_, 16);
    x11_ = x8_;
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_MULPS(&x1_, XLD((R(13)+0x30ull), 16));
    x_SHUFPS(&x0_, x2_, 170);
    x_MULPS(&x0_, XLD((R(13)+0x40ull), 16));
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, XLD((R(13)+0x20ull), 16));
    x_ADDPS(&x1_, x2_);
    x2_ = x9_;
    x_ADDPS(&x0_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    R(1) = (uint32_t)(x_MOVMSKPS(x2_));
    x3_ = x2_;
    x0_ = x9_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(1));
    R(7) = LD64((R(11)+0x8ull));
    x1_ = XLD((R(2)+0x30ull), 16);
    R(1) = R(7);
    x12_ = XLD((R(8)+0x30ull), 16);
    x_SUBPS(&x0_, x1_);
    R(3) = (uint32_t)(LD32((R(5)+0x330ull)));
    R(2) = (R(5)+0x160ull);
    x5_ = XLD((R(7)+0x30ull), 16);
    x_ANDPS(&x1_, x2_);
    x4_ = XLD((R(7)+0x50ull), 16);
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
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(8)), 16));
    x_ADDPS(&x0_, x3_);
    x3_ = XLD((R(7)+0x40ull), 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x5_, x0_);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x4_, x0_);
    x_ADDPS(&x12_, x1_);
    x1_ = x5_;
    x_UNPCKLPS(&x1_, x3_);
    x2_ = x1_;
    x_UNPCKHPS(&x5_, x3_);
    x0_ = x4_;
    x_UNPCKHPS(&x4_, x9_);
    x_UNPCKLPS(&x0_, x9_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x5_.q[1] = x4_.q[0];
    x_ADDPS(&x2_, x5_);
    XST((R(5)+0x160ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1a609d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(4)+R(3)*4+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0xa0ull));
    x3_ = XLD((R(0)+R(1)*4), 16);
    x_ANDPS(&x3_, XLDS(0x1d3ae10ull, 16));
    x1_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x2_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(7)+0x30ull), 16));
    x0_ = XLD((R(7)+0x40ull), 16);
    x8_ = x12_;
    x4_ = XLD((R(7)+0x50ull), 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x4_, x2_);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x4_, x0_);
    x0_ = x10_;
    x_SUBPS(&x8_, x4_);
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x15_).f[0]);
    if (CC_A(&F)) { goto L_1a614b2; }
    goto L_1a60a4b;
L_1a60a4b:
    x0_ = x7_;
    x_MULPS(&x0_, x14_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a612ed; }
    goto L_1a60a5b;
L_1a60a5b:
    R(9) = (uint32_t)(LD32((R(5)+0x330ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x330ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+R(0)*8+0xf0ull), x12_, 16);
    XST((R(5)+R(0)*8+0x90ull), x4_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffff80ull), x8_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a61192; }
    goto L_1a60a95;
L_1a60a95:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a610fd; }
    goto L_1a60a9e;
L_1a60a9e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a60aee; }
    goto L_1a60aa3;
L_1a60aa3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a61192; }
    goto L_1a60aac;
L_1a60aac:
    R(0) = (R(5)+0x330ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(0) = (R(4)+0x30ull);
    R(8) = (R(5)+0x90ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xf0ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1a60adeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2f250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LD32((R(5)+0x330ull)));
    x8_ = x0_;
    goto L_1a61192;
L_1a60aee:
    x8_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(9) = (uint32_t)(0x3ull);
    x15_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x13_ = x15_;
    x_SUBPS(&x12_, x8_);
    ST32((R(5)+0x10ull), 0x34000000ull);
    x_SUBPS(&x13_, x8_);
    ST32((R(5)+0x330ull), (uint64_t)(uint32_t)R(9));
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 210);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 201);
    x3_ = x13_;
    x_MULPS(&x1_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 201);
    x_SHUFPS(&x3_, x13_, 210);
    x_MULPS(&x3_, x0_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLD((R(5)+0x10ull), 4);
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
    if (CC_B(&F)) { goto L_1a60c44; }
    goto L_1a60b77;
L_1a60b77:
    x_MULPS(&x0_, x12_);
    R(9) = (uint32_t)(0x2ull);
    ST32((R(5)+0x18ull), 0x34000000ull);
    ST32((R(5)+0x330ull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0x20ull), 0x3f800000ull);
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
    x0_ = XLD((R(5)+0x18ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a60c02; }
    goto L_1a60bd8;
L_1a60bd8:
    x13_ = XLD((R(5)+0x1e0ull), 16);
    R(9) = (uint32_t)(0x1ull);
    x14_ = XLD((R(5)+0x1c0ull), 16);
    x15_ = XLD((R(5)+0x170ull), 16);
    ST32((R(5)+0x330ull), (uint64_t)(uint32_t)R(9));
    goto L_1a61192;
L_1a60c02:
    x0_ = XLD((R(5)+0x20ull), 4);
    x1_ = x2_;
    x13_ = XLD((R(5)+0x1e0ull), 16);
    x14_ = XLD((R(5)+0x1c0ull), 16);
    x15_ = XLD((R(5)+0x170ull), 16);
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x8_, x1_);
    goto L_1a61192;
L_1a60c44:
    x_SHUFPS(&x0_, x12_, 210);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 201);
    x14_ = x13_;
    x_MULPS(&x1_, x0_);
    R(2) = (uint32_t)(0x1ull);
    ST32((R(5)+0x28ull), 0x34000000ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x_SHUFPS(&x14_, x13_, 210);
    x0_ = x12_;
    x10_ = XLD((R(5)+0x28ull), 4);
    x_SHUFPS(&x0_, x12_, 201);
    x_MULPS(&x14_, x0_);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x68ull), 0x2ull);
    x_SHUFPS(&x10_, x10_, 0);
    x_SUBPS(&x14_, x1_);
    x0_ = x14_;
    x_MULPS(&x0_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    XST((R(5)+0xe0ull), x0_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a60cda; }
    goto L_1a60ccb;
L_1a60ccb:
    ST32((R(5)+0x150ull), 0x7f7fffffull);
    goto L_1a610dc;
L_1a60cda:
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
    x_MULPS(&x1_, x14_);
    x_SUBPS(&x3_, x2_);
    x2_ = x9_;
    x_SUBPS(&x7_, x4_);
    x0_ = x1_;
    x_MULPS(&x3_, x14_);
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x7_, x14_);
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
    XST((R(5)+0x1d0ull), x1_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x9_;
    x_CMPPS(&x0_, x1_, 2);
    x1_ = x9_;
    x_CMPPS(&x1_, XLDS((R(4)+0x50ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0x220ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a60ddf; }
    goto L_1a60db4;
L_1a60db4:
    x_MULPS(&x8_, x14_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 78);
    x_ADDPS(&x0_, x8_);
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 177);
    x_ADDPS(&x6_, x0_);
    x_DIVPS(&x6_, XLD((R(5)+0xe0ull), 16));
    x_MULPS(&x6_, x14_);
    goto L_1a610dc;
L_1a60ddf:
    x14_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x2_ = x9_;
    x_SUBPS(&x2_, x8_);
    x3_ = x9_;
    x_SUBPS(&x3_, x14_);
    x4_ = x9_;
    x_SUBPS(&x4_, x15_);
    R(9) = (uint32_t)(0x2ull);
    x0_ = x2_;
    x_MULPS(&x2_, x13_);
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
    x_MULPS(&x3_, x13_);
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
    x_MULPS(&x4_, x13_);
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
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = x9_;
    x_CMPPS(&x0_, x7_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x220ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a60f16; }
    goto L_1a60ed2;
L_1a60ed2:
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
    goto L_1a61055;
L_1a60f16:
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
    if (CC_NE(&F)) { goto L_1a60f96; }
    goto L_1a60f3c;
L_1a60f3c:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    ST32((R(5)+0x38ull), 0x3f800000ull);
    x_SUBPS(&x15_, x14_);
    x6_ = XLD((R(5)+0x38ull), 4);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_SHUFPS(&x6_, x6_, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(2));
    x_ADDPS(&x5_, XLD((R(5)+0xe0ull), 16));
    x_DIVPS(&x6_, x5_);
    x_ANDPS(&x0_, x5_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x6_, x10_);
    x_ANDNPS(&x10_, x9_);
    x_ORPS(&x6_, x10_);
    x_MULPS(&x6_, XLD((R(5)+0xe0ull), 16));
    x_MULPS(&x6_, x15_);
    x_ADDPS(&x6_, x14_);
    goto L_1a61050;
L_1a60f96:
    x1_ = x4_;
    x0_ = x9_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x1d0ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a61008; }
    goto L_1a60fc0;
L_1a60fc0:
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
    x_MULPS(&x6_, x13_);
    x_ADDPS(&x6_, x8_);
    goto L_1a61055;
L_1a61008:
    x_CMPPS(&x2_, x9_, 2);
    x_CMPPS(&x7_, x9_, 2);
    x_ANDPS(&x2_, x7_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a61026; }
    goto L_1a61020;
L_1a61020:
    x6_ = x8_;
    goto L_1a61055;
L_1a61026:
    x0_ = x9_;
    x_CMPPS(&x0_, x6_, 2);
    x_CMPPS(&x3_, x6_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a61046; }
    goto L_1a6103d;
L_1a6103d:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x6_ = x14_;
    goto L_1a61050;
L_1a61046:
    R(10) = (uint32_t)(0x2ull);
    x6_ = x15_;
    goto L_1a61050;
L_1a61050:
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(10));
    goto L_1a61055;
L_1a61055:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x330ull), (uint64_t)(uint32_t)R(9));
    R(2) = (uint32_t)(LD32((R(4)+R(1)*4+0x40ull)));
    R(8) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
    x1_ = XLD((R(5)+R(0)*8+0xffffffffffffff80ull), 16);
    x2_ = XLD((R(5)+R(0)*8+0xf0ull), 16);
    x3_ = XLD((R(5)+R(0)*8+0x90ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffff80ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0x90ull), 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLD((R(5)+R(0)*8+0xf0ull), 16);
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x40ull)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(8));
    XST((R(5)+0xf0ull), x1_, 16);
    XST((R(5)+0x100ull), x2_, 16);
    XST((R(5)+0x90ull), x0_, 16);
    XST((R(5)+0xa0ull), x3_, 16);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(2));
    goto L_1a610dc;
L_1a610dc:
    x13_ = XLD((R(5)+0x1e0ull), 16);
    x8_ = x6_;
    x14_ = XLD((R(5)+0x1c0ull), 16);
    x15_ = XLD((R(5)+0x170ull), 16);
    goto L_1a61192;
L_1a610fd:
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
    if (CC_NE(&F)) { goto L_1a6116e; }
    goto L_1a6115f;
L_1a6115f:
    R(9) = (uint32_t)(0x1ull);
    ST32((R(5)+0x330ull), (uint64_t)(uint32_t)R(9));
    goto L_1a61192;
L_1a6116e:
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
    goto L_1a61192;
L_1a61192:
    R(11) = LD64((R(5)+0x338ull));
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
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a611e4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a608d0; }
    goto L_1a611ea;
L_1a611ea:
    R(0) = (uint32_t)(x_MOVMSKPS(x12_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a615e2; }
    goto L_1a611f6;
L_1a611f6:
    R(0) = (uint32_t)((R(9)+0xffffffffffffffffull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a61238; }
    goto L_1a611ff;
L_1a611ff:
    ST8((R(12)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a61231; }
    goto L_1a61207;
L_1a61207:
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1a61210;
L_1a61210:
    R(0) = (uint32_t)(LD8((R(4)+R(14)+0x40ull)));
    R(14) = (R(14)+0x4ull);
    ST8((R(6)+R(15)), (uint64_t)(uint8_t)R(0));
    R(6) = (R(6)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(14)+0x2cull)));
    ST8((R(6)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a6122full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a61210; }
    goto L_1a61231;
L_1a61231:
    R(9) = (uint32_t)(LD32((R(5)+0x330ull)));
    goto L_1a61238;
L_1a61238:
    XSTS((R(4)+0x50ull), x11_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a6155b; }
    goto L_1a61248;
L_1a61248:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a61508; }
    goto L_1a61252;
L_1a61252:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a614f8; }
    goto L_1a6125c;
L_1a6125c:
    R(0) = (R(5)+0x240ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(0) = (R(5)+0x230ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a6128aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xf0ull), 16);
    x5_ = XLD((R(5)+0x90ull), 16);
    x3_ = XLD((R(5)+0x110ull), 16);
    x0_ = XLD((R(5)+0x100ull), 16);
    x_SUBPS(&x3_, x4_);
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x3_, XLD((R(5)+0x240ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x230ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xa0ull), 16);
    x_SUBPS(&x0_, x5_);
    x_ADDPS(&x3_, x4_);
    x4_ = XLD((R(5)+0xb0ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0x230ull), 16));
    x_SUBPS(&x4_, x5_);
    x_MULPS(&x4_, XLD((R(5)+0x240ull), 16));
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x5_);
    goto L_1a61569;
L_1a612ed:
    R(0) = (uint32_t)(LD32((R(5)+0x330ull)));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a61331; }
    goto L_1a612f8;
L_1a612f8:
    ST8((R(12)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a61331; }
    goto L_1a61300;
L_1a61300:
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1a61310;
L_1a61310:
    R(0) = (uint32_t)(LD8((R(4)+R(14)+0x40ull)));
    R(14) = (R(14)+0x4ull);
    ST8((R(6)+R(15)), (uint64_t)(uint8_t)R(0));
    R(6) = (R(6)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(14)+0x2cull)));
    ST8((R(6)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a6132full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a61310; }
    goto L_1a61331;
L_1a61331:
    R(3) = LD64((R(5)+0x370ull));
    XST((R(3)+0x20ull), x10_, 16);
    R(0) = (uint32_t)(LD32((R(5)+0x330ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a6144f; }
    goto L_1a6134c;
L_1a6134c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a613fc; }
    goto L_1a61355;
L_1a61355:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a613ec; }
    goto L_1a6135e;
L_1a6135e:
    R(0) = (R(5)+0x1f0ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(0) = (R(5)+0x200ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a6138cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xf0ull), 16);
    x4_ = XLD((R(5)+0x110ull), 16);
    x0_ = XLD((R(5)+0x100ull), 16);
    x_SUBPS(&x4_, x1_);
    x5_ = XLD((R(5)+0xb0ull), 16);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x4_, XLD((R(5)+0x1f0ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x200ull), 16));
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(5)+0xa0ull), 16);
    x_ADDPS(&x4_, x1_);
    x1_ = XLD((R(5)+0x90ull), 16);
    x_SUBPS(&x5_, x1_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x5_, XLD((R(5)+0x1f0ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x200ull), 16));
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x5_, x1_);
    goto L_1a6145d;
L_1a613ec:
    x5_ = XLD((R(5)+0xd0ull), 16);
    x4_ = XLD((R(5)+0xd0ull), 16);
    goto L_1a6145d;
L_1a613fc:
    R(9) = (R(5)+0x210ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a61415ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0x100ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xf0ull), 16));
    x5_ = XLD((R(5)+0xa0ull), 16);
    x_SUBPS(&x5_, XLD((R(5)+0x90ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0x210ull), 16));
    x_MULPS(&x5_, XLD((R(5)+0x210ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xf0ull), 16));
    x_ADDPS(&x5_, XLD((R(5)+0x90ull), 16));
    goto L_1a6145d;
L_1a6144f:
    x4_ = XLD((R(5)+0xf0ull), 16);
    x5_ = XLD((R(5)+0x90ull), 16);
    goto L_1a6145d;
L_1a6145d:
    { uint64_t a_ = LD8((R(5)+0x350ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6147b; }
    goto L_1a61466;
L_1a61466:
    XST((R(3)), x4_, 16);
    R(0) = (uint32_t)(0x2ull);
    XST((R(3)+0x10ull), x5_, 16);
    XST((R(3)+0x40ull), x7_, 16);
    goto L_1a61626;
L_1a6147b:
    x_SUBPS(&x7_, XLD((R(5)+0x1b0ull), 16));
    x0_ = x10_;
    x_MULPS(&x10_, XLD((R(5)+0x1a0ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x180ull), 16));
    x_ADDPS(&x10_, x5_);
    x_SUBPS(&x4_, x0_);
    XST((R(3)), x4_, 16);
    XST((R(3)+0x10ull), x10_, 16);
    XST((R(3)+0x40ull), x7_, 16);
    goto L_1a614a8;
L_1a614a8:
    R(0) = (uint32_t)(0x2ull);
    goto L_1a61626;
L_1a614b2:
    R(0) = (uint32_t)(LD32((R(5)+0x330ull)));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a614f1; }
    goto L_1a614bd;
L_1a614bd:
    ST8((R(12)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a614f1; }
    goto L_1a614c5;
L_1a614c5:
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1a614d0;
L_1a614d0:
    R(0) = (uint32_t)(LD8((R(4)+R(14)+0x40ull)));
    R(14) = (R(14)+0x4ull);
    ST8((R(15)+R(6)), (uint64_t)(uint8_t)R(0));
    R(6) = (R(6)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(14)+0x2cull)));
    ST8((R(6)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a614efull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a614d0; }
    goto L_1a614f1;
L_1a614f1:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a61626;
L_1a614f8:
    x4_ = XLD((R(5)+0xd0ull), 16);
    x3_ = XLD((R(5)+0xd0ull), 16);
    goto L_1a61569;
L_1a61508:
    R(9) = (R(5)+0x190ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a61521ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0x100ull), 16);
    x_SUBPS(&x3_, XLD((R(5)+0xf0ull), 16));
    x4_ = XLD((R(5)+0xa0ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0x90ull), 16));
    x_MULPS(&x3_, XLD((R(5)+0x190ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0x190ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0xf0ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0x90ull), 16));
    goto L_1a61569;
L_1a6155b:
    x3_ = XLD((R(5)+0xf0ull), 16);
    x4_ = XLD((R(5)+0x90ull), 16);
    goto L_1a61569;
L_1a61569:
    { uint64_t a_ = LD8((R(5)+0x350ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0x370ull));
    x_DIVPS(&x11_, x13_);
    XST((R(0)+0x20ull), x11_, 16);
    XST((R(0)+0x30ull), x10_, 16);
    if (CC_E(&F)) { goto L_1a6159d; }
    goto L_1a61587;
L_1a61587:
    XST((R(0)), x3_, 16);
    XST((R(0)+0x10ull), x4_, 16);
    XST((R(0)+0x40ull), x13_, 16);
    R(0) = (uint32_t)(0x4ull);
    goto L_1a61626;
L_1a6159d:
    x1_ = XLD((R(5)+0x1b0ull), 16);
    x0_ = x11_;
    rt_ucomi(&F, x1_.f[0], (x13_).f[0]);
    x_MULPS(&x0_, XLD((R(5)+0x180ull), 16));
    x_MULPS(&x11_, XLD((R(5)+0x1a0ull), 16));
    x_SUBPS(&x3_, x0_);
    x0_ = x13_;
    x_SUBPS(&x0_, x1_);
    x_ADDPS(&x11_, x4_);
    XST((R(0)), x3_, 16);
    XST((R(0)+0x10ull), x11_, 16);
    XST((R(0)+0x40ull), x0_, 16);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a615d5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a614a8; }
    goto L_1a615db;
L_1a615db:
    R(0) = (uint32_t)(0x4ull);
    goto L_1a61626;
L_1a615e2:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a61621; }
    goto L_1a615e7;
L_1a615e7:
    ST8((R(12)), (uint64_t)(uint8_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a61621; }
    goto L_1a615f0;
L_1a615f0:
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1a61600;
L_1a61600:
    R(0) = (uint32_t)(LD8((R(4)+R(14)+0x40ull)));
    R(14) = (R(14)+0x4ull);
    ST8((R(6)+R(15)), (uint64_t)(uint8_t)R(0));
    R(6) = (R(6)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(14)+0x2cull)));
    ST8((R(6)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a6161full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a61600; }
    goto L_1a61621;
L_1a61621:
    R(0) = (uint32_t)(0x5ull);
    goto L_1a61626;
L_1a61626:
    R(7) = LDS64((R(4)+0x440ull));
    R(11) = (R(4)+0x3f0ull);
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
