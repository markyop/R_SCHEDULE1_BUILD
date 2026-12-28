#define LIFTED 1
#include "rt.h"
void F_1a5b9f0(CPU* __restrict);
void F_1a68b80(CPU* __restrict);
void F_1a696f0(CPU* __restrict);
void F_1a73400(CPU* __restrict);
void F_1a75320(CPU* __restrict);
void F_1a8d4a0(CPU* __restrict);
void F_1a936c0(CPU* __restrict);
void F_1aad8e0(CPU* __restrict);
void F_1aadd20(CPU* __restrict);
void F_1aae830(CPU* __restrict);
void F_1abe920(CPU* __restrict);
void F_1abeca0(CPU* __restrict);
void F_1abfcf0(CPU* __restrict);
void F_1ac0990(CPU* __restrict);
void F_1ac3120(CPU* __restrict);
void F_1ac3d60(CPU* __restrict);
void F_1ac4630(CPU* __restrict);
void F_1ac55e0(CPU* __restrict);
void F_1ac8250(CPU* __restrict);
void F_1ac8bd0(CPU* __restrict);
void F_1ac9b60(CPU* __restrict);
void F_1ac9cb0(CPU* __restrict);
void F_1acb480(CPU* __restrict);
void F_1acba20(CPU* __restrict);
void F_1acbd00(CPU* __restrict);
void F_1acbfb0(CPU* __restrict);
void F_1acc3f0(CPU* __restrict);
void F_1acc560(CPU* __restrict);
void F_1acdb00(CPU* __restrict);
void F_1acddd0(CPU* __restrict);
void F_1acf2a0(CPU* __restrict);
void F_1acf960(CPU* __restrict);
void F_1acfbd0(CPU* __restrict);
void F_1acfc90(CPU* __restrict);
void F_1acffb0(CPU* __restrict);
void F_1acffe0(CPU* __restrict);
void F_1ad0240(CPU* __restrict);
void F_1ad0a40(CPU* __restrict);
void F_1ad1130(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_b67010(CPU* __restrict);

void F_1ac8250(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ac8250:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff48ull);
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)+0xcull), 4);
    R(7) = R(8);
    x1_ = XLD((R(8)), 4);
    x3_ = x0_;
    x_ADDSS(&x3_, x0_);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    R(13) = R(2);
    x7_ = XLD((R(9)+0x10ull), 4);
    R(12) = R(1);
    x_SUBSS(&x7_, XLD((R(8)+0x10ull), 4));
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLD((R(9)+0x14ull), 4);
    x_SUBSS(&x8_, XLD((R(8)+0x14ull), 4));
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLD((R(9)+0x18ull), 4);
    x_SUBSS(&x9_, XLD((R(8)+0x18ull), 4));
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = x3_;
    x_MULSS(&x11_, x0_);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x12_ = x1_;
    x13_ = XLDS(0x1f70010ull, 4);
    x_ADDSS(&x12_, x1_);
    x0_ = x12_;
    x10_ = x12_;
    x_MULSS(&x10_, XLD((R(8)+0x4ull), 4));
    x_MULSS(&x12_, XLD((R(8)+0x8ull), 4));
    x_MULSS(&x0_, x1_);
    x1_ = XLD((R(9)), 4);
    x15_ = x1_;
    x_ADDSS(&x11_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x15_, x1_);
    x_MULSS(&x3_, XLD((R(8)+0x4ull), 4));
    x_SUBSS(&x11_, XLDS(0x1f6db88ull, 4));
    x_ADDSS(&x10_, x0_);
    x4_ = x15_;
    x0_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x12_, x3_);
    x_MULSS(&x4_, XLD((R(9)+0x4ull), 4));
    x_MULSS(&x11_, x0_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x12_, x0_);
    x6_ = x11_;
    x0_ = XLD((R(9)+0xcull), 4);
    x_XORPS(&x6_, x13_);
    x3_ = x0_;
    XSTS((R(4)+0x50ull), x11_, 4);
    x_ADDSS(&x3_, x0_);
    XSTS((R(4)+0x54ull), x10_, 4);
    x5_ = x12_;
    XSTS((R(4)+0x58ull), x12_, 4);
    x_XORPS(&x5_, x13_);
    XSTS((R(4)+0x5cull), x6_, 4);
    XSTS((R(4)+0x64ull), x5_, 4);
    x14_ = x3_;
    x_MULSS(&x14_, x0_);
    x0_ = x15_;
    x_MULSS(&x15_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x14_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x3_, XLD((R(9)+0x4ull), 4));
    x_SUBSS(&x14_, XLDS(0x1f6db88ull, 4));
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x15_, x3_);
    x_MULSS(&x14_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x15_, x0_);
    XST((R(5)+0xc0ull), x4_, 4);
    x4_ = x10_;
    x_XORPS(&x4_, x13_);
    XSTS((R(4)+0x60ull), x4_, 4);
    x3_ = XLDS(0x1f6dca8ull, 4);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    x2_ = x5_;
    STS64((R(4)+0x28ull), R(0));
    x_MULSS(&x2_, x3_);
    x_SUBSS(&x5_, x12_);
    R(0) = (R(5)+0xffffffffffffffacull);
    x1_ = x4_;
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x4_, x10_);
    R(9) = (R(5)+0xffffffffffffffb8ull);
    x0_ = x6_;
    XST((R(5)+0xd8ull), x2_, 4);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x6_, x11_);
    R(8) = (R(4)+0x68ull);
    XST((R(5)+0xffffffffffffff90ull), x2_, 4);
    R(2) = (R(4)+0x38ull);
    x2_ = x9_;
    XST((R(5)+0xd0ull), x1_, 4);
    x_ADDSS(&x2_, x15_);
    XST((R(5)+0xc8ull), x0_, 4);
    x_XORPS(&x15_, XLDS(0x1f70010ull, 16));
    R(1) = (R(4)+0x50ull);
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    x_ADDSS(&x9_, x15_);
    x0_ = x7_;
    x_MULSS(&x15_, x3_);
    x_ADDSS(&x0_, x14_);
    XST((R(5)+0xffffffffffffff8cull), x1_, 4);
    x_XORPS(&x14_, x13_);
    XSTS((R(4)+0x70ull), x2_, 4);
    x13_ = XLD((R(5)+0xc0ull), 4);
    x_ADDSS(&x7_, x14_);
    x_XORPS(&x13_, XLDS(0x1f70010ull, 16));
    x1_ = x8_;
    x_ADDSS(&x1_, XLD((R(5)+0xc0ull), 4));
    x_ADDSS(&x8_, x13_);
    x_MULSS(&x14_, x3_);
    x_MULSS(&x13_, x3_);
    XSTS((R(4)+0x74ull), x7_, 4);
    x_SUBSS(&x7_, x0_);
    XSTS((R(4)+0x78ull), x8_, 4);
    x_SUBSS(&x8_, x1_);
    XSTS((R(4)+0x7cull), x9_, 4);
    x3_ = x13_;
    x_SUBSS(&x9_, x2_);
    XSTS((R(4)+0x68ull), x0_, 4);
    XSTS((R(4)+0x6cull), x1_, 4);
    XST((R(5)+0xc0ull), x13_, 4);
    XST((R(5)+0xffffffffffffffbcull), x8_, 4);
    XST((R(5)+0xffffffffffffffa8ull), x15_, 4);
    XST((R(5)+0xffffffffffffff94ull), x14_, 4);
    XST((R(5)+0xffffffffffffff98ull), x3_, 4);
    XST((R(5)+0xffffffffffffff9cull), x15_, 4);
    XST((R(5)+0xffffffffffffffb8ull), x7_, 4);
    XST((R(5)+0xffffffffffffffc0ull), x9_, 4);
    XSTS((R(4)+0x38ull), x6_, 4);
    XSTS((R(4)+0x3cull), x4_, 4);
    XSTS((R(4)+0x40ull), x5_, 4);
    R(4) -= 8; STS64(R(4), 0x1ac8566ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLD((R(13)+0x4ull), 4);
    x_ADDSS(&x11_, XLD((R(12)+0x4ull), 4));
    R(0) = LD64((R(5)+0xe0ull));
    x13_ = XLDS(0x1f6db88ull, 4);
    XST((R(5)+0xffffffffffffffb4ull), x0_, 4);
    x15_ = x11_;
    XSTS((R(4)+0x30ull), x11_, 4);
    x_ADDSS(&x15_, XLD((R(0)), 4));
    x_MULSS(&x15_, x15_);
    rt_ucomi(&F, x0_.f[0], (x15_).f[0]);
    if (CC_B(&F)) { goto L_1ac85aa; }
    goto L_1ac85a3;
L_1ac85a3:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ac8b74;
L_1ac85aa:
    x6_ = XLD((R(5)+0xd0ull), 4);
    x_XORPS(&x8_, x8_);
    x12_ = XLD((R(5)+0xc8ull), 4);
    x2_ = x6_;
    x7_ = XLD((R(5)+0xd8ull), 4);
    x0_ = x12_;
    x5_ = XLD((R(5)+0xc0ull), 4);
    x1_ = x7_;
    x4_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x_XORPS(&x3_, x3_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x2_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x2_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x4_);
    x_SQRTSS(&x8_, x2_);
    x2_ = x5_;
    x_MULSS(&x2_, x5_);
    XST((R(5)+0xe0ull), x8_, 4);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x8_.f[0], (x1_).f[0]);
    x_SQRTSS(&x3_, x2_);
    XST((R(5)+0xe4ull), x3_, 4);
    if (CC_E(&F)) { goto L_1ac8677; }
    goto L_1ac8638;
L_1ac8638:
    x0_ = x13_;
    x_DIVSS(&x0_, x8_);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x7_, x0_);
    XST((R(5)+0xc8ull), x12_, 4);
    XST((R(5)+0xffffffffffffff88ull), x12_, 4);
    XST((R(5)+0xd0ull), x6_, 4);
    XST((R(5)+0xffffffffffffff8cull), x6_, 4);
    XST((R(5)+0xd8ull), x7_, 4);
    XST((R(5)+0xffffffffffffff90ull), x7_, 4);
    goto L_1ac8677;
L_1ac8677:
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1ac86a1; }
    goto L_1ac867c;
L_1ac867c:
    x0_ = x13_;
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x14_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    XST((R(5)+0xffffffffffffff94ull), x14_, 4);
    XST((R(5)+0xffffffffffffff98ull), x5_, 4);
    XST((R(5)+0xffffffffffffff9cull), x4_, 4);
    goto L_1ac86a1;
L_1ac86a1:
    R(3) = LD64((R(5)+0xf0ull));
    x1_ = x6_;
    x_MULSS(&x1_, x5_);
    x0_ = x7_;
    x_MULSS(&x14_, x12_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x1_, x14_);
    x_ADDSS(&x1_, x0_);
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x1_.f[0], (XLDS(0x1d3c3a0ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1ac89ae; }
    goto L_1ac86d8;
L_1ac86d8:
    x_MULSS(&x3_, XLDS(0x1f6d91cull, 4));
    R(11) = (R(4)+0x58ull);
    STS64((R(4)+0x188ull), R(6));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x180ull), R(14));
    x0_ = x8_;
    x_MULSS(&x0_, XLDS(0x1f6d91cull, 4));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x178ull), R(15));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xc4ull), x3_, 4);
    x14_ = x11_;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xc0ull), x0_, 4);
    goto L_1ac8730;
L_1ac8730:
    x12_ = XLD((R(5)+R(14)+0xc0ull), 4);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x11_ = x12_;
    R(10) = (uint32_t)(0x1ull);
    x_XORPS(&x11_, XLDS(0x1f70010ull, 16));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_1ac8760;
L_1ac8760:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (R(10)+R(10)*2);
    R(8) = (R(4)+0x5cull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ac8776; }
    goto L_1ac8771;
L_1ac8771:
    R(8) = (R(4)+0x50ull);
    goto L_1ac8776;
L_1ac8776:
    x0_ = XLD((R(8)+R(0)*8), 4);
    R(8) = (R(8)+R(0)*8);
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    x7_ = XLD((R(11)+0xfffffffffffffff8ull), 4);
    x8_ = XLD((R(11)+0xfffffffffffffffcull), 4);
    x4_ = XLD((R(5)+R(2)+0xffffffffffffff88ull), 4);
    x5_ = XLD((R(5)+R(2)+0xffffffffffffff8cull), 4);
    x3_ = x4_;
    x9_ = XLD((R(11)), 4);
    x6_ = XLD((R(5)+R(2)+0xffffffffffffff90ull), 4);
    XST((R(4)+R(2)+0x38ull), x0_, 4);
    x_SUBSS(&x0_, x7_);
    ST32((R(4)+R(2)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(4)+R(2)+0x40ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(4)+R(2)+0x3cull), 4);
    x2_ = XLD((R(4)+R(2)+0x40ull), 4);
    x_SUBSS(&x1_, x8_);
    x_MULSS(&x3_, x0_);
    x_SUBSS(&x2_, x9_);
    x0_ = x5_;
    x_MULSS(&x0_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_1ac8958; }
    goto L_1ac87fa;
L_1ac87fa:
    x0_ = x12_;
    x_ADDSS(&x0_, XLD((R(5)+R(14)+0xe0ull), 4));
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1ac8958; }
    goto L_1ac8811;
L_1ac8811:
    x_MULSS(&x4_, x3_);
    R(0) = (R(1)+R(1)*2);
    x_MULSS(&x5_, x3_);
    x_ADDSS(&x7_, x4_);
    x_MULSS(&x6_, x3_);
    x_ADDSS(&x8_, x5_);
    x_ADDSS(&x9_, x6_);
    XST((R(4)+R(0)*4+0x38ull), x7_, 4);
    XST((R(4)+R(0)*4+0x3cull), x8_, 4);
    XST((R(4)+R(0)*4+0x40ull), x9_, 4);
    x7_ = XLDS((R(4)+0x44ull), 4);
    x8_ = XLDS((R(4)+0x48ull), 4);
    x4_ = x7_;
    x_SUBSS(&x4_, XLDS((R(4)+0x38ull), 4));
    x9_ = XLDS((R(4)+0x4cull), 4);
    x5_ = x8_;
    x_SUBSS(&x5_, XLDS((R(4)+0x3cull), 4));
    x6_ = x9_;
    x_SUBSS(&x6_, XLDS((R(4)+0x40ull), 4));
    x0_ = x4_;
    x_MULSS(&x0_, x4_);
    x2_ = x5_;
    x_MULSS(&x2_, x5_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1ac8958; }
    goto L_1ac889e;
L_1ac889e:
    rt_ucomi(&F, x2_.f[0], (x15_).f[0]);
    if (CC_AE(&F)) { goto L_1ac8958; }
    goto L_1ac88a8;
L_1ac88a8:
    x_XORPS(&x10_, x10_);
    x0_ = x13_;
    x_SQRTSS(&x10_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = R(12);
    if (CC_NE(&F)) {
    R(0) = R(13);
    }
    x_DIVSS(&x0_, x10_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x1_ = x4_;
    x0_ = XLD((R(0)+0x4ull), 4);
    x2_ = x5_;
    R(0) = (uint32_t)(LD32((R(3)+0x1000ull)));
    x_MULSS(&x1_, x0_);
    x3_ = x6_;
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x0_);
    x_SUBSS(&x7_, x1_);
    x_SUBSS(&x8_, x2_);
    x_SUBSS(&x9_, x3_);
    x_ADDSS(&x7_, XLD((R(7)+0x10ull), 4));
    x_ADDSS(&x8_, XLD((R(7)+0x14ull), 4));
    x_ADDSS(&x9_, XLD((R(7)+0x18ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ac8956; }
    goto L_1ac8914;
L_1ac8914:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_SUBSS(&x10_, x14_);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x1000ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)), x4_, 4);
    XST((R(1)+0x4ull), x5_, 4);
    XST((R(1)+0x8ull), x6_, 4);
    XST((R(1)+0x10ull), x7_, 4);
    XST((R(1)+0x14ull), x8_, 4);
    XST((R(1)+0x18ull), x9_, 4);
    XST((R(1)+0xcull), x10_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1ac8956;
L_1ac8956:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_1ac8958;
L_1ac8958:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac895full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac8760; }
    goto L_1ac8965;
L_1ac8965:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ac8978ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ac8730; }
    goto L_1ac897e;
L_1ac897e:
    R(15) = LDS64((R(4)+0x178ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(6) = LDS64((R(4)+0x188ull));
    R(14) = LDS64((R(4)+0x180ull));
    if (CC_NE(&F)) { goto L_1ac8b72; }
    goto L_1ac899e;
L_1ac899e:
    x11_ = XLDS((R(4)+0x30ull), 4);
    x12_ = XLD((R(5)+0xc8ull), 4);
    goto L_1ac89ae;
L_1ac89ae:
    x0_ = XLD((R(5)+0xffffffffffffffacull), 4);
    x8_ = XLDS((R(4)+0x50ull), 4);
    x9_ = XLDS((R(4)+0x54ull), 4);
    x10_ = XLDS((R(4)+0x58ull), 4);
    x6_ = XLDS((R(4)+0x68ull), 4);
    x5_ = XLDS((R(4)+0x6cull), 4);
    x3_ = XLDS((R(4)+0x5cull), 4);
    x2_ = XLDS((R(4)+0x60ull), 4);
    x_SUBSS(&x3_, x8_);
    x1_ = XLDS((R(4)+0x64ull), 4);
    x_SUBSS(&x2_, x9_);
    x4_ = XLDS((R(4)+0x70ull), 4);
    x_SUBSS(&x1_, x10_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x8_, x3_);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x_ADDSS(&x9_, x2_);
    x2_ = XLDS((R(4)+0x78ull), 4);
    x3_ = XLDS((R(4)+0x74ull), 4);
    x_SUBSS(&x2_, x5_);
    x_ADDSS(&x10_, x1_);
    x7_ = x8_;
    x1_ = XLDS((R(4)+0x7cull), 4);
    x_SUBSS(&x3_, x6_);
    x_SUBSS(&x1_, x4_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x4_, x1_);
    x_SUBSS(&x7_, x6_);
    x6_ = x9_;
    x_SUBSS(&x6_, x5_);
    x5_ = x10_;
    x_SUBSS(&x5_, x4_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x2_ = x6_;
    x_MULSS(&x2_, x6_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS(0x1f6d8a4ull, 4);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1ac8ac8; }
    goto L_1ac8a93;
L_1ac8a93:
    x1_ = XLD((R(5)+0xe0ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1ac8abc; }
    goto L_1ac8aa0;
L_1ac8aa0:
    x1_ = XLD((R(5)+0xd0ull), 4);
    x7_ = x12_;
    x2_ = XLD((R(5)+0xd8ull), 4);
    x6_ = x1_;
    x5_ = x2_;
    goto L_1ac8ae3;
L_1ac8abc:
    x7_ = x13_;
    x_XORPS(&x6_, x6_);
    x_XORPS(&x5_, x5_);
    goto L_1ac8ae3;
L_1ac8ac8:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x_DIVSS(&x13_, x0_);
    x_MULSS(&x7_, x13_);
    x_MULSS(&x6_, x13_);
    x_MULSS(&x5_, x13_);
    goto L_1ac8ae3;
L_1ac8ae3:
    x0_ = XLD((R(12)+0x4ull), 4);
    x1_ = x7_;
    x_ADDSS(&x8_, XLD((R(7)+0x10ull), 4));
    x_ADDSS(&x9_, XLD((R(7)+0x14ull), 4));
    x_ADDSS(&x10_, XLD((R(7)+0x18ull), 4));
    R(0) = (uint32_t)(LD32((R(3)+0x1000ull)));
    x2_ = x6_;
    x_MULSS(&x1_, x0_);
    x3_ = x5_;
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x0_);
    x_SUBSS(&x8_, x1_);
    x_SUBSS(&x9_, x2_);
    x_SUBSS(&x10_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ac8b72; }
    goto L_1ac8b2b;
L_1ac8b2b:
    x_SQRTSS(&x0_, XLD((R(5)+0xffffffffffffffb4ull), 4));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x1000ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)), x7_, 4);
    XST((R(1)+0x4ull), x6_, 4);
    x_SUBSS(&x0_, x11_);
    XST((R(1)+0x8ull), x5_, 4);
    XST((R(1)+0x10ull), x8_, 4);
    XST((R(1)+0x14ull), x9_, 4);
    XST((R(1)+0x18ull), x10_, 4);
    XST((R(1)+0xcull), x0_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1ac8b72;
L_1ac8b72:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ac8b74;
L_1ac8b74:
    R(11) = (R(4)+0x190ull);
    x6_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff50ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff40ull), 16);
    R(4) = R(11);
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1ac8bd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ac8bd0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffd38ull);
    { uint64_t a_ = R(4), b_ = 0x390ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x8ull), 4);
    R(3) = R(9);
    x5_ = XLD((R(8)+0x10ull), 4);
    R(6) = R(8);
    x4_ = XLD((R(8)+0x14ull), 4);
    R(13) = R(2);
    x_SUBSS(&x5_, XLD((R(9)+0x10ull), 4));
    x_SUBSS(&x4_, XLD((R(9)+0x14ull), 4));
    R(15) = LD64((R(2)+0x20ull));
    R(14) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    { uint64_t a_ = R(15), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    XST((R(5)+0x2d0ull), x0_, 4);
    x0_ = XLD((R(2)+0x4ull), 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x_ANDPS(&x0_, XLDS(0x1d3c290ull, 16));
    x7_ = XLD((R(8)+0x18ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x9_ = XLD((R(9)+0xcull), 4);
    x12_ = XLD((R(9)), 4);
    x3_ = x9_;
    x10_ = XLD((R(9)+0x4ull), 4);
    x11_ = XLD((R(9)+0x8ull), 4);
    x13_ = XLDS(0x1f6dca8ull, 4);
    x_SUBSS(&x7_, XLD((R(9)+0x18ull), 4));
    x15_ = XLD((R(5)+0x2d0ull), 4);
    XST((R(5)+0x10ull), x0_, 16);
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x10_, x0_);
    x_MULSS(&x5_, x13_);
    x_XORPS(&x11_, x0_);
    x_MULSS(&x4_, x13_);
    x_XORPS(&x12_, x0_);
    x_MULSS(&x7_, x13_);
    x_MULSS(&x3_, x9_);
    x0_ = x12_;
    x_MULSS(&x0_, x5_);
    x1_ = x11_;
    x_MULSS(&x1_, x7_);
    x2_ = x10_;
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x2_, x4_);
    x8_ = x10_;
    x_MULSS(&x8_, x7_);
    x6_ = x11_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x6_, x5_);
    x0_ = x11_;
    x_SHUFPS(&x15_, x15_, 0);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0x50ull), x12_, 4);
    x1_ = x12_;
    XSTS((R(4)+0x54ull), x10_, 4);
    x_SUBSS(&x8_, x0_);
    XSTS((R(4)+0x58ull), x11_, 4);
    x0_ = x3_;
    XSTS((R(4)+0x5cull), x9_, 4);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x8_, x9_);
    XSTS((R(4)+0x60ull), x15_, 16);
    x_ADDSS(&x8_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x6_, x0_);
    x0_ = x3_;
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x0_, x4_);
    x1_ = x10_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x6_, x9_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x12_, x4_);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    R(1) = (R(4)+0x50ull);
    x_MULSS(&x10_, x5_);
    x_MULSS(&x3_, x7_);
    x_SUBSS(&x12_, x10_);
    x_MULSS(&x11_, x2_);
    x_MULSS(&x12_, x9_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x12_, x11_);
    R(4) -= 8; STS64(R(4), 0x1ac8dc1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLDS(0x1f6db88ull, 4);
    x5_ = x8_;
    rt_ucomi(&F, x14_.f[0], (XLD((R(13)+0x4ull), 4)).f[0]);
    x_UNPCKLPS(&x5_, x12_);
    x_XORPS(&x9_, x9_);
    x1_ = XLD((R(0)+0xcull), 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x3_ = XLD((R(0)), 4);
    x12_ = XLDS(0x1d3c290ull, 16);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = x6_;
    x_UNPCKLPS(&x2_, x9_);
    x8_ = x3_;
    x_ADDPS(&x8_, x3_);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = x3_;
    XST((R(5)+0x30ull), x5_, 16);
    x_SHUFPS(&x2_, x3_, 255);
    x_XORPS(&x6_, x6_);
    x_ANDPS(&x3_, x12_);
    x1_ = x6_;
    x_MULPS(&x2_, x8_);
    x10_ = x8_;
    x_SHUFPS(&x10_, x8_, 0);
    x11_ = x8_;
    x_SHUFPS(&x11_, x8_, 85);
    x_SHUFPS(&x8_, x8_, 170);
    x_ADDPS(&x2_, XLDS(0x1d3c280ull, 16));
    x_MULPS(&x10_, x3_);
    x_MULPS(&x11_, x3_);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x8_, x3_);
    x0_ = x2_;
    x_ANDPS(&x1_, x12_);
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x10_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x2_, x1_, 199);
    x_SHUFPS(&x0_, x0_, 210);
    x_SHUFPS(&x2_, x2_, 201);
    x_ADDPS(&x11_, x0_);
    x_ADDPS(&x8_, x2_);
    XST((R(5)+0x50ull), x10_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x11_, 16);
    XST((R(5)+0x40ull), x8_, 16);
    if (CC_NE(&F)) { goto L_1ac8ea7; }
    goto L_1ac8e92;
L_1ac8e92:
    rt_ucomi(&F, x14_.f[0], (XLD((R(13)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1ac8ea7; }
    goto L_1ac8e99;
L_1ac8e99:
    rt_ucomi(&F, x14_.f[0], (XLD((R(13)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1ac8ea7; }
    goto L_1ac8ea0;
L_1ac8ea0:
    R(2) = (uint32_t)(0x1ull);
    goto L_1ac8ea9;
L_1ac8ea7:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1ac8ea9;
L_1ac8ea9:
    x0_ = XLD((R(15)+0x44ull), 4);
    x4_ = x6_;
    R(0) = (uint32_t)(LD8((R(15)+0x27ull)));
    x2_ = XLD((R(15)+0x40ull), 4);
    x3_ = XLD((R(15)+0x3cull), 4);
    x7_ = XLD((R(5)+0x10ull), 16);
    x_UNPCKLPS(&x3_, x0_);
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)+0x28ull));
    x_UNPCKLPS(&x2_, x9_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x7_);
    ST32((R(5)+0x8cull), 0x0ull);
    R(1) = (R(0)+R(1)*4);
    R(0) = (uint32_t)(LD8((R(15)+0x26ull)));
    ST8((R(5)+0x90ull), 0x0ull);
    XST((R(5)+0x70ull), x6_, 16);
    ST64((R(5)+0x100ull), R(15));
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_SHUFPS(&x3_, x3_, 170);
    ST64((R(5)+0x110ull), R(1));
    ST8((R(5)+0x118ull), (uint64_t)(uint8_t)R(0));
    x_MINPS(&x1_, x0_);
    x_MINPS(&x1_, x3_);
    XST((R(5)+0x2d0ull), x1_, 4);
    x2_ = XLD((R(5)+0x2d0ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLDS(0x1f6d9d0ull, 4));
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    x_MULSS(&x2_, XLDS(0x1f6d988ull, 4));
    XST((R(5)+0x80ull), x0_, 4);
    XST((R(5)+0x84ull), x1_, 4);
    XST((R(5)+0x88ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac8fb4; }
    goto L_1ac8f70;
L_1ac8f70:
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0xa0ull), x0_, 16);
    XST((R(5)+0xb0ull), x1_, 16);
    XST((R(5)+0xc0ull), x2_, 16);
    XST((R(5)+0xd0ull), x0_, 16);
    XST((R(5)+0xe0ull), x1_, 16);
    XST((R(5)+0xf0ull), x2_, 16);
    goto L_1ac92ca;
L_1ac8fb4:
    x3_ = XLDS(0x1f6e830ull, 16);
    x9_ = x7_;
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x_DIVPS(&x3_, x7_);
    x_SHUFPS(&x9_, x7_, 0);
    x_ANDPS(&x3_, x0_);
    x0_ = x9_;
    memcpy(&x0_, &x6_, 4);
    XST((R(5)+0x20ull), x3_, 16);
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
    if (CC_NE(&F)) { goto L_1ac9068; }
    goto L_1ac8ff0;
L_1ac8ff0:
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x2_, x7_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    XST((R(5)+0xa0ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    XST((R(5)+0xb0ull), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XST((R(5)+0xc0ull), x2_, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x2_, x3_);
    XST((R(5)+0xd0ull), x0_, 16);
    XST((R(5)+0xe0ull), x1_, 16);
    XST((R(5)+0xf0ull), x2_, 16);
    goto L_1ac929a;
L_1ac9068:
    x0_ = XLD((R(13)+0x10ull), 16);
    x1_ = x6_;
    x5_ = x0_;
    x2_ = x0_;
    x_ADDPS(&x5_, x0_);
    x_SHUFPS(&x2_, x0_, 255);
    x_MULPS(&x2_, x5_);
    x14_ = x5_;
    x_SHUFPS(&x14_, x5_, 0);
    x15_ = x5_;
    x_SHUFPS(&x15_, x5_, 85);
    x_SHUFPS(&x5_, x5_, 170);
    x_ADDPS(&x2_, XLDS(0x1d3c280ull, 16));
    x_SUBPS(&x1_, x2_);
    x_ANDPS(&x1_, x12_);
    x_ANDPS(&x12_, x0_);
    x0_ = x2_;
    x_MULPS(&x14_, x12_);
    x_SHUFPS(&x0_, x1_, 219);
    x_MULPS(&x15_, x12_);
    x_ADDPS(&x14_, x0_);
    x_MULPS(&x5_, x12_);
    x0_ = x2_;
    x_SHUFPS(&x2_, x1_, 199);
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x15_, x0_);
    x_SHUFPS(&x2_, x2_, 201);
    x_ADDPS(&x5_, x2_);
    x0_ = x14_;
    x2_ = x7_;
    x12_ = x14_;
    x_SHUFPS(&x2_, x7_, 85);
    x10_ = x14_;
    x_SHUFPS(&x7_, x7_, 170);
    x11_ = x14_;
    x_UNPCKLPS(&x0_, x15_);
    x8_ = x15_;
    x4_ = x0_;
    x_UNPCKHPS(&x12_, x15_);
    x_SHUFPS(&x10_, x14_, 0);
    x13_ = x5_;
    x_UNPCKLPS(&x13_, x6_);
    x4_.q[1] = x13_.q[0];
    x13_.q[0] = x0_.q[1];
    x3_ = x4_;
    x_MULPS(&x3_, x9_);
    x0_ = x5_;
    x_UNPCKHPS(&x0_, x6_);
    x9_ = x15_;
    x12_.q[1] = x0_.q[0];
    x6_ = x10_;
    x_MULPS(&x7_, x12_);
    x_MULPS(&x6_, x3_);
    x_MULPS(&x2_, x13_);
    x_SHUFPS(&x11_, x14_, 85);
    x_SHUFPS(&x9_, x15_, 85);
    x_SHUFPS(&x8_, x15_, 0);
    x0_ = x2_;
    x_SHUFPS(&x14_, x14_, 170);
    x_MULPS(&x0_, x11_);
    x1_ = x14_;
    x_MULPS(&x1_, x7_);
    XST((R(5)+0x10ull), x7_, 16);
    x_ADDPS(&x6_, x0_);
    x_SHUFPS(&x15_, x15_, 170);
    x0_ = x9_;
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x6_, x1_);
    x1_ = x15_;
    x_MULPS(&x1_, x7_);
    x7_ = x5_;
    x_SHUFPS(&x7_, x5_, 85);
    XST((R(5)+0xffffffffffffff90ull), x6_, 16);
    x6_ = x8_;
    x_MULPS(&x6_, x3_);
    x_ADDPS(&x6_, x0_);
    x_ADDPS(&x6_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x6_, 16);
    x6_ = x5_;
    x_SHUFPS(&x6_, x5_, 0);
    x_SHUFPS(&x5_, x5_, 170);
    x1_ = x6_;
    x_MULPS(&x1_, x3_);
    x0_ = x7_;
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x60ull), x5_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(5)+0xa0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(5)+0xb0ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = x5_;
    x_MULPS(&x1_, XLD((R(5)+0x10ull), 16));
    x2_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x20ull), 16);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 0);
    x_MULPS(&x5_, x4_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 85);
    x_MULPS(&x4_, x13_);
    x13_ = XLDS(0x1f6dca8ull, 4);
    x3_ = x5_;
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x12_);
    XSTS((R(4)+0x50ull), x2_, 16);
    x0_ = x4_;
    x_MULPS(&x0_, x11_);
    x11_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    XST((R(5)+0xc0ull), x2_, 16);
    x2_ = x5_;
    XST((R(5)+0x20ull), x1_, 16);
    x_MULPS(&x1_, x14_);
    x14_ = XLDS(0x1f6db88ull, 4);
    x_MULPS(&x5_, x6_);
    x_XORPS(&x6_, x6_);
    x_MULPS(&x3_, x10_);
    x10_ = XLD((R(5)+0x50ull), 16);
    x_MULPS(&x2_, x8_);
    x8_ = XLD((R(5)+0x40ull), 16);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x4_, x7_);
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x5_, x4_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x20ull), 16);
    x1_ = x0_;
    x_MULPS(&x0_, XLD((R(5)+0x60ull), 16));
    x_MULPS(&x1_, x15_);
    x15_ = XLDS((R(4)+0x60ull), 16);
    x_ADDPS(&x5_, x0_);
    XST((R(5)+0xd0ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0xf0ull), x5_, 16);
    x5_ = XLD((R(5)+0x30ull), 16);
    XST((R(5)+0xe0ull), x2_, 16);
    goto L_1ac929a;
L_1ac929a:
    x4_ = x6_;
    x0_ = x6_;
    x_SHUFPS(&x4_, x6_, 85);
    x1_ = x6_;
    x_MULPS(&x4_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_XORPS(&x9_, x9_);
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_SHUFPS(&x1_, x6_, 170);
    x_MULPS(&x1_, XLDS((R(4)+0x50ull), 16));
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x1_);
    XST((R(5)+0x70ull), x4_, 16);
    goto L_1ac92ca;
L_1ac92ca:
    R(0) = LD64((R(15)+0x30ull));
    R(9) = (R(4)+0x60ull);
    x1_ = XLDS(0x1f6e410ull, 16);
    R(8) = (R(5)+0xffffffffffffffa0ull);
    x_MULPS(&x1_, x15_);
    R(2) = (R(5)+0xffffffffffffff90ull);
    ST64((R(5)+0x108ull), R(0));
    R(1) = (R(5)+0xffffffffffffff80ull);
    ST64((R(5)+0xffffffffffffffc0ull), 0x0ull);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    R(0) = 0x1d3aeb0ull;
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    R(0) = (R(5)+0x70ull);
    x2_ = x1_;
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    x_SHUFPS(&x2_, x1_, 85);
    R(0) = 0x1d3aee0ull;
    x0_ = x1_;
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    x_SHUFPS(&x0_, x1_, 0);
    R(0) = (R(5)+0x40ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x30ull);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x8_);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x50ull);
    x_MULPS(&x0_, x10_);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x60ull);
    x_MULPS(&x2_, x11_);
    ST32((R(5)+0xffffffffffffffc8ull), 0x0ull);
    XST((R(5)+0xffffffffffffffb0ull), x5_, 16);
    ST32((R(5)+0xffffffffffffffccull), 0x4ull);
    XST((R(5)), x6_, 16);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0xffffffffffffffc0ull), x6_, 4);
    XST((R(5)+0xffffffffffffffc4ull), x6_, 4);
    XST((R(5)+0xffffffffffffffc8ull), x6_, 4);
    ST8((R(5)+0xffffffffffffffd0ull), 0x1ull);
    STS64((R(4)+0x20ull), R(0));
    x_ADDPS(&x2_, x1_);
    x1_ = x5_;
    x_SUBPS(&x1_, x2_);
    x0_ = x2_;
    x_ADDPS(&x0_, x5_);
    x_SUBPS(&x5_, x4_);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLDS(0x1f6e0e4ull, 4);
    XST((R(5)+0x2d0ull), x0_, 4);
    x1_ = XLD((R(5)+0x2d0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XSTS((R(4)+0x60ull), x1_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x5_, 16);
    R(4) -= 8; STS64(R(4), 0x1ac93d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a5b9f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ac941e; }
    goto L_1ac93d6;
L_1ac93d6:
    x0_ = XLDS((R(4)+0x58ull), 4);
    x7_ = x9_;
    x13_ = XLDS((R(4)+0x58ull), 4);
    x11_ = XLDS((R(4)+0x54ull), 4);
    x15_ = XLDS((R(4)+0x50ull), 4);
    XST((R(5)+0x2e8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x54ull), 4);
    XST((R(5)+0x2e0ull), x0_, 4);
    x0_ = XLDS((R(4)+0x50ull), 4);
    XST((R(5)+0x2d8ull), x0_, 4);
    goto L_1ac963e;
L_1ac941e:
    x6_ = XLD((R(3)+0x4ull), 4);
    x8_ = XLD((R(3)+0xcull), 4);
    x15_ = x6_;
    x5_ = XLD((R(5)+0x50ull), 16);
    x9_ = x8_;
    x7_ = XLD((R(3)+0x8ull), 4);
    x4_ = x5_;
    x0_ = XLD((R(5)+0x40ull), 16);
    x3_ = x5_;
    x10_ = XLD((R(5)+0x30ull), 16);
    x1_ = x7_;
    XST((R(5)+0x2d0ull), x0_, 4);
    x11_ = x7_;
    x_MULSS(&x4_, x13_);
    x0_ = x6_;
    x_SHUFPS(&x3_, x5_, 85);
    x_MULSS(&x3_, x13_);
    x_MULSS(&x11_, x4_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x9_, x8_);
    x_SHUFPS(&x5_, x5_, 170);
    x_MULSS(&x5_, x13_);
    x13_ = XLD((R(3)), 4);
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x1_, x5_);
    x2_ = x13_;
    x_MULSS(&x2_, x4_);
    x12_ = x13_;
    x_MULSS(&x12_, x3_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x15_, x5_);
    x0_ = x7_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x2_, x1_);
    x1_ = x13_;
    x_SUBSS(&x15_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x15_, x8_);
    x_ADDSS(&x15_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x11_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x15_, x1_);
    x3_ = x10_;
    x1_ = x6_;
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x15_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x11_, x8_);
    x_SHUFPS(&x3_, x10_, 85);
    x_ADDSS(&x11_, x0_);
    XST((R(5)+0x2d8ull), x15_, 4);
    x0_ = x6_;
    x_MULSS(&x0_, x4_);
    x4_ = x10_;
    x_SHUFPS(&x10_, x10_, 170);
    x_ADDSS(&x11_, x1_);
    x1_ = x7_;
    x_SUBSS(&x12_, x0_);
    x_MULSS(&x1_, x2_);
    x0_ = x9_;
    x2_ = x13_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x11_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x12_, x8_);
    x_ADDSS(&x12_, x0_);
    XST((R(5)+0x2e0ull), x11_, 4);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x10_, x0_);
    x_ADDSS(&x12_, x1_);
    x0_ = x6_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x12_, XLD((R(3)+0x18ull), 4));
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0x2e8ull), x12_, 4);
    x0_ = x7_;
    x1_ = x7_;
    x_MULSS(&x0_, x3_);
    x11_ = x7_;
    x_MULSS(&x1_, x10_);
    x15_ = x6_;
    x_MULSS(&x15_, x10_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x11_, x4_);
    x_SUBSS(&x15_, x0_);
    x1_ = x13_;
    x0_ = x9_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x15_, x8_);
    x_MULSS(&x7_, x2_);
    x_ADDSS(&x15_, x0_);
    x0_ = x13_;
    x_MULSS(&x13_, x3_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x15_, x1_);
    x1_ = x6_;
    x_MULSS(&x6_, x4_);
    x_SUBSS(&x11_, x0_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x13_, x6_);
    x0_ = x9_;
    x_MULSS(&x9_, x10_);
    x_MULSS(&x11_, x8_);
    x_MULSS(&x13_, x8_);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x13_, x9_);
    x_XORPS(&x9_, x9_);
    x_ADDSS(&x11_, x0_);
    x_ADDSS(&x13_, x7_);
    x7_ = XLD((R(5)+0x2d0ull), 4);
    x_ADDSS(&x11_, x1_);
    goto L_1ac963e;
L_1ac963e:
    R(15) = LD64((R(5)+0x2f0ull));
    x0_ = XLD((R(14)+0x4ull), 4);
    XST((R(5)+0x2d0ull), x7_, 4);
    x_ADDSS(&x0_, XLD((R(15)), 4));
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1ac9664; }
    goto L_1ac965d;
L_1ac965d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ac9b0f;
L_1ac9664:
    x0_ = XLD((R(6)), 4);
    x6_ = XLD((R(6)+0xcull), 4);
    x3_ = x0_;
    x5_ = XLD((R(6)+0x8ull), 4);
    x_ADDSS(&x3_, x0_);
    x1_ = XLD((R(6)+0x4ull), 4);
    x2_ = x6_;
    x_ADDSS(&x2_, x6_);
    STS64((R(4)+0x388ull), R(12));
    x4_ = x1_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x4_, x3_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x6_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x5_, x3_);
    x3_ = XLD((R(6)+0x14ull), 4);
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(14)+0x8ull), 4);
    x_SUBSS(&x6_, x14_);
    x_SUBSS(&x5_, x1_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x_SUBSS(&x3_, x4_);
    x0_ = XLD((R(6)+0x10ull), 4);
    x2_ = x4_;
    x4_ = XLD((R(6)+0x18ull), 4);
    x8_ = x5_;
    x_ADDSS(&x2_, XLD((R(6)+0x14ull), 4));
    x_ADDSS(&x8_, XLD((R(6)+0x18ull), 4));
    x_SUBSS(&x0_, x6_);
    XSTS((R(4)+0x70ull), x3_, 4);
    x1_ = x6_;
    x_SUBSS(&x4_, x5_);
    x_ADDSS(&x1_, XLD((R(6)+0x10ull), 4));
    XSTS((R(4)+0x64ull), x2_, 4);
    XSTS((R(4)+0x68ull), x8_, 4);
    XSTS((R(4)+0x6cull), x0_, 4);
    XSTS((R(4)+0x74ull), x4_, 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    XSTS((R(4)+0x60ull), x1_, 4);
    if (CC_NE(&F)) { goto L_1ac973d; }
    goto L_1ac972d;
L_1ac972d:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_NE(&F)) { goto L_1ac973d; }
    goto L_1ac9732;
L_1ac9732:
    rt_ucomi(&F, x8_.f[0], (x4_).f[0]);
    if (CC_NE(&F)) { goto L_1ac973d; }
    goto L_1ac9738;
L_1ac9738:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ac9740;
L_1ac973d:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ac9740;
L_1ac9740:
    x0_ = XLDS(0x1f6e410ull, 16);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(6));
    { uint64_t b_ = (uint64_t)(uint8_t)R(0), r_ = (0 - b_) & 0xFFull; FL(F_SUB, 8, 0, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    XST((R(5)+0x120ull), x0_, 16);
    x1_ = x0_;
    XST((R(5)+0x130ull), x0_, 16);
    x0_ = XLDS(0x1f6e510ull, 16);
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    x1_ = XLDS(0x1f6e4f0ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x14_.f[0], (XLD((R(13)+0x4ull), 4)).f[0]);
    ST32((R(5)+0x160ull), 0x0ull);
    ST32((R(5)+0x164ull), 0x3f800000ull);
    ST8((R(5)+0x168ull), 0x0ull);
    XST((R(5)+0x140ull), x0_, 16);
    XST((R(5)+0x150ull), x1_, 16);
    if (CC_NE(&F)) { goto L_1ac97b1; }
    goto L_1ac97a3;
L_1ac97a3:
    rt_ucomi(&F, x14_.f[0], (XLD((R(13)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1ac97b1; }
    goto L_1ac97aa;
L_1ac97aa:
    rt_ucomi(&F, x14_.f[0], (XLD((R(13)+0xcull), 4)).f[0]);
    if (CC_E(&F)) { goto L_1ac97c5; }
    goto L_1ac97b1;
L_1ac97b1:
    R(8) = (R(13)+0x10ull);
    R(2) = (R(13)+0x4ull);
    R(1) = (R(5)+0x120ull);
    R(4) -= 8; STS64(R(4), 0x1ac97c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a696f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1ac97c5;
L_1ac97c5:
    R(2) = LD64((R(13)+0x30ull));
    R(8) = (R(5)+0x120ull);
    R(1) = (R(5)+0x170ull);
    R(4) -= 8; STS64(R(4), 0x1ac97dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aadd20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x7_.f[0], (x9_).f[0]);
    R(0) = (R(4)+0x50ull);
    R(8) = (R(5)+0x170ull);
    if (CC_BE(&F)) { goto L_1ac9a34; }
    goto L_1ac97f2;
L_1ac97f2:
    x0_ = XLDS(0x1f70010ull, 4);
    R(9) = (R(13)+0x4ull);
    R(7) = LD64((R(5)+0x300ull));
    x_XORPS(&x11_, x0_);
    x_XORPS(&x15_, x0_);
    XST((R(5)+0x2f0ull), x11_, 4);
    x_XORPS(&x13_, x0_);
    XSTS((R(4)+0x50ull), x15_, 4);
    x0_ = XLD((R(15)), 4);
    R(2) = R(3);
    XSTS((R(4)+0x40ull), x0_, 4);
    R(1) = R(7);
    x0_ = XLD((R(14)+0x4ull), 4);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x60ull);
    XSTS((R(4)+0x30ull), x0_, 4);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    XSTS((R(4)+0x54ull), x11_, 4);
    XSTS((R(4)+0x58ull), x13_, 4);
    R(4) -= 8; STS64(R(4), 0x1ac9865ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ac4630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(7)+0x1000ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac9b05; }
    goto L_1ac9872;
L_1ac9872:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ac99ce; }
    goto L_1ac987b;
L_1ac987b:
    x1_ = XLD((R(3)+0x8ull), 4);
    R(0) = (R(4)+0x50ull);
    x0_ = XLD((R(3)+0x4ull), 4);
    R(9) = (R(5)+0xffffffffffffffb0ull);
    x2_ = XLD((R(3)+0xcull), 4);
    R(2) = (R(4)+0x60ull);
    x10_ = XLD((R(3)), 4);
    x12_ = x0_;
    x_ADDSS(&x12_, x0_);
    x3_ = x1_;
    x_ADDSS(&x3_, x1_);
    x9_ = x10_;
    x_ADDSS(&x9_, x10_);
    R(1) = R(7);
    x8_ = x12_;
    x11_ = x12_;
    x_MULSS(&x8_, x1_);
    x4_ = x3_;
    x_MULSS(&x11_, x0_);
    x5_ = x9_;
    x_MULSS(&x5_, x0_);
    x6_ = x9_;
    x_MULSS(&x6_, x1_);
    x7_ = x9_;
    x_MULSS(&x4_, x1_);
    x_MULSS(&x3_, x2_);
    x0_ = x6_;
    x_MULSS(&x7_, x2_);
    x_MULSS(&x12_, x2_);
    x2_ = x14_;
    x1_ = x3_;
    x_MULSS(&x9_, x10_);
    x_ADDSS(&x1_, x5_);
    x_SUBSS(&x0_, x12_);
    x_SUBSS(&x2_, x11_);
    x_SUBSS(&x14_, x9_);
    x_SUBSS(&x5_, x3_);
    XST((R(5)+0xffffffffffffffb4ull), x1_, 4);
    x_ADDSS(&x12_, x6_);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    x0_ = x8_;
    x_ADDSS(&x0_, x7_);
    x1_ = x14_;
    x_SUBSS(&x2_, x4_);
    x_SUBSS(&x1_, x4_);
    XST((R(5)+0xffffffffffffffbcull), x5_, 4);
    x_SUBSS(&x8_, x7_);
    XST((R(5)+0xffffffffffffffc8ull), x12_, 4);
    x_SUBSS(&x14_, x11_);
    XST((R(5)+0xffffffffffffffc4ull), x0_, 4);
    x0_ = XLD((R(3)+0x10ull), 4);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 4);
    x1_ = XLD((R(3)+0x14ull), 4);
    XST((R(5)+0xffffffffffffffd8ull), x1_, 4);
    x1_ = XLD((R(15)), 4);
    XSTS((R(4)+0x38ull), x1_, 4);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x120ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x170ull);
    XST((R(5)+0xffffffffffffffd4ull), x0_, 4);
    x0_ = XLD((R(3)+0x18ull), 4);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 4);
    x2_ = XLD((R(14)+0x4ull), 4);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xffffffffffffffccull), x8_, 4);
    XST((R(5)+0xffffffffffffffd0ull), x14_, 4);
    XST((R(5)+0xffffffffffffffdcull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1ac99bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ac3120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLD((R(5)+0x2f0ull), 4);
    x7_ = XLD((R(5)+0x2d0ull), 4);
    goto L_1ac99ce;
L_1ac99ce:
    { uint64_t a_ = LD32((R(7)+0x1000ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ac9b05; }
    goto L_1ac99db;
L_1ac99db:
    x_SUBSS(&x7_, XLD((R(14)+0x4ull), 4));
    x0_ = XLD((R(5)+0x2d8ull), 4);
    ST32((R(7)+0x1000ull), 0x1ull);
    XST((R(7)), x15_, 4);
    XST((R(7)+0x4ull), x11_, 4);
    XST((R(7)+0x8ull), x13_, 4);
    XST((R(7)+0x10ull), x0_, 4);
    x0_ = XLD((R(5)+0x2e0ull), 4);
    XST((R(7)+0x14ull), x0_, 4);
    x0_ = XLD((R(5)+0x2e8ull), 4);
    XST((R(7)+0x18ull), x0_, 4);
    XST((R(7)+0xcull), x7_, 4);
    ST32((R(7)+0x34ull), 0xffffffffull);
    goto L_1ac9b05;
L_1ac9a34:
    x1_ = XLD((R(14)+0x4ull), 4);
    R(9) = (R(5)+0x120ull);
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(6));
    R(1) = (R(4)+0x60ull);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), 0x0ull);
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1ac9a63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1abfcf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac9b07; }
    goto L_1ac9a6b;
L_1ac9a6b:
    x0_ = XLD((R(15)), 4);
    R(0) = (R(4)+0x50ull);
    R(7) = LD64((R(5)+0x300ull));
    R(9) = (R(13)+0x4ull);
    XSTS((R(4)+0x40ull), x0_, 4);
    R(8) = (R(5)+0x170ull);
    x0_ = XLD((R(14)+0x4ull), 4);
    R(2) = R(3);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(7);
    XSTS((R(4)+0x30ull), x0_, 4);
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x1ac9ab8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ac4630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(7)+0x1000ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ac9b05; }
    goto L_1ac9ac1;
L_1ac9ac1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ac9b05; }
    goto L_1ac9ac6;
L_1ac9ac6:
    x3_ = XLD((R(15)), 4);
    R(0) = (R(4)+0x50ull);
    x2_ = XLD((R(14)+0x4ull), 4);
    R(2) = (R(4)+0x60ull);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(7);
    R(0) = (R(5)+0x120ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x170ull);
    STS64((R(4)+0x28ull), R(3));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ac9b05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ac3d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1ac9b05;
L_1ac9b05:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ac9b07;
L_1ac9b07:
    R(12) = LDS64((R(4)+0x388ull));
    goto L_1ac9b0f;
L_1ac9b0f:
    R(11) = (R(4)+0x390ull);
    x6_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff50ull), 16);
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
}

void F_1ac9b60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1ac9b60:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    STS64((R(4)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffef0ull);
    { uint64_t a_ = R(4), b_ = 0x210ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6e410ull, 16);
    R(6) = R(9);
    x1_ = x0_;
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    R(9) = (R(5)+0xa0ull);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(14) = R(8);
    x0_ = XLDS(0x1f6e510ull, 16);
    R(8) = (R(5)+0x18ull);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(7) = R(2);
    x0_ = XLDS(0x1f6e410ull, 16);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    XSTS((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x1_ = x0_;
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = XLDS(0x1f6e510ull, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 16);
    STS32((R(5)+0xfffffffffffffff0ull), 0x0ull);
    STS32((R(5)+0xfffffffffffffff4ull), 0x3f800000ull);
    STS8((R(5)+0xfffffffffffffff8ull), 0x0ull);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    STS32((R(5)+0xffffffffffffffa0ull), 0x0ull);
    STS32((R(5)+0xffffffffffffffa4ull), 0x3f800000ull);
    STS8((R(5)+0xffffffffffffffa8ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1ac9c17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_1aad8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = (R(5)+0x30ull);
    R(1) = R(7);
    R(8) = (R(5));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(2) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1ac9c2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_1aad8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(9) = (R(5));
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(3));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x48ull), R(0));
    R(8) = (R(5)+0x18ull);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x40ull), R(0));
    R(2) = (R(5)+0x30ull);
    R(0) = LDS64((R(5)+0x150ull));
    R(1) = (R(5)+0xa0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(5)+0x140ull));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(6));
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1ac9c84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_1ac0990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (R(4)+0x210ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(14) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1ac9cb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ac9cb0:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x10ull), R(2));
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x1f8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x50ull);
    { uint64_t a_ = LDS8((R(5)+0x280ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(9);
    R(0) = LDS64((R(5)+0x250ull));
    R(7) = R(2);
    x4_ = XLDS(0x1f70010ull, 4);
    XSTS((R(5)+0x190ull), x6_, 16);
    XSTS((R(5)+0x180ull), x7_, 16);
    x2_ = XLD((R(0)), 4);
    x3_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(5)+0x170ull), x8_, 16);
    XSTS((R(5)+0x160ull), x9_, 16);
    XSTS((R(5)+0x150ull), x10_, 16);
    XSTS((R(5)+0x140ull), x11_, 16);
    x11_ = XLD((R(0)+0x4ull), 4);
    R(0) = (R(5)+0x88ull);
    XSTS((R(5)+0x130ull), x12_, 16);
    XSTS((R(5)+0x120ull), x13_, 16);
    XSTS((R(5)+0x110ull), x14_, 16);
    XSTS((R(5)+0x100ull), x15_, 16);
    STS64((R(5)+0xb8ull), R(0));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_E(&F)) { goto L_1ac9d94; }
    goto L_1ac9d67;
L_1ac9d67:
    x0_ = x2_;
    x1_ = x11_;
    x_XORPS(&x0_, x4_);
    x_XORPS(&x1_, x4_);
    XSTS((R(5)+0x88ull), x0_, 4);
    x0_ = x3_;
    x_XORPS(&x0_, x4_);
    XSTS((R(5)+0x8cull), x1_, 4);
    XSTS((R(5)+0x90ull), x0_, 4);
    goto L_1ac9dad;
L_1ac9d94:
    XSTS((R(5)+0x88ull), x2_, 4);
    XSTS((R(5)+0x8cull), x11_, 4);
    XSTS((R(5)+0x90ull), x3_, 4);
    goto L_1ac9dad;
L_1ac9dad:
    x0_ = XLD((R(0)), 4);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x7_ = XLD((R(0)+0x4ull), 4);
    R(6) = 0xffffffffffffff0ull;
    x8_ = XLD((R(0)+0x8ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = (uint32_t)(LDS32((R(5)+0x220ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0x68ull), x0_, 4);
    XSTS((R(5)+0x6cull), x7_, 4);
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    XSTS((R(5)+0x70ull), x8_, 4);
    STS32((R(5)), (uint64_t)(uint32_t)R(14));
    STS8((R(5)+0x250ull), (uint64_t)(uint8_t)R(14));
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1ac9e09; }
    goto L_1ac9e06;
L_1ac9e06:
    R(0) = R(6);
    goto L_1ac9e09;
L_1ac9e09:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1ac9e12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = R(15);
    STS64((R(5)+0x80ull), R(2));
    R(0) = (R(4)+0x50ull);
    STS64((R(5)+0x18ull), R(0));
    R(0) = (R(15)+0xfull);
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1ac9e34; }
    goto L_1ac9e31;
L_1ac9e31:
    R(0) = R(6);
    goto L_1ac9e34;
L_1ac9e34:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1ac9e3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(15)+0xfull);
    R(9) = (R(4)+0x50ull);
    STS64((R(5)+0xb0ull), R(9));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1ac9e58; }
    goto L_1ac9e55;
L_1ac9e55:
    R(0) = R(6);
    goto L_1ac9e58;
L_1ac9e58:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1ac9e61ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = R(8);
    STS64((R(5)+0x58ull), R(1));
    R(0) = (R(4)+0x50ull);
    STS64((R(5)+0xa8ull), R(0));
    R(0) = (R(8)+0xfull);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1ac9e83; }
    goto L_1ac9e80;
L_1ac9e80:
    R(0) = R(6);
    goto L_1ac9e83;
L_1ac9e83:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1ac9e8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0x50ull);
    STS64((R(5)+0xa0ull), R(0));
    R(0) = (R(8)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1ac9ea7; }
    goto L_1ac9ea4;
L_1ac9ea4:
    R(0) = R(6);
    goto L_1ac9ea7;
L_1ac9ea7:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1ac9eb0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(5)+0x248ull));
    x13_ = x2_;
    R(13) = LDS64((R(5)+0x238ull));
    x0_ = x11_;
    R(6) = LDS64((R(5)+0x278ull));
    x15_ = x11_;
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS32((R(5)+0x14ull), (uint64_t)(uint32_t)R(14));
    x6_ = XLD((R(1)+0x1cull), 4);
    x1_ = x3_;
    x_MULSS(&x0_, XLD((R(13)+0x4ull), 4));
    x_XORPS(&x14_, x14_);
    STS32((R(5)+0x8ull), (uint64_t)(uint32_t)R(14));
    x_MULSS(&x1_, XLD((R(13)+0x8ull), 4));
    R(0) = (R(4)+0x50ull);
    STS64((R(5)+0x78ull), R(0));
    x_MULSS(&x13_, XLD((R(13)), 4));
    R(0) = (uint32_t)(LD32((R(6)+0x1000ull)));
    x_MULSS(&x15_, XLD((R(13)+0x10ull), 4));
    STS32((R(5)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x258ull));
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x11_, XLD((R(13)+0x1cull), 4));
    x0_ = x2_;
    STS32((R(5)+0x278ull), (uint64_t)(uint32_t)R(14));
    x_MULSS(&x2_, XLD((R(13)+0x18ull), 4));
    STS32((R(5)+0x10ull), (uint64_t)(uint32_t)R(14));
    x_MULSS(&x0_, XLD((R(13)+0xcull), 4));
    x_ADDSS(&x13_, x1_);
    STS32((R(5)+0xcull), (uint64_t)(uint32_t)R(14));
    x_MULSS(&x6_, XLD((R(0)+0x28ull), 4));
    x_ADDSS(&x11_, x2_);
    x2_ = XLD((R(1)+0x1cull), 4);
    x_ADDSS(&x15_, x0_);
    x_MULSS(&x2_, XLD((R(0)+0x10ull), 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(13)+0x14ull), 4));
    x_XORPS(&x13_, x4_);
    x0_ = XLD((R(1)+0x18ull), 4);
    x_MULSS(&x0_, XLD((R(0)+0x24ull), 4));
    x10_ = XLD((R(1)+0x1cull), 4);
    x_ADDSS(&x15_, x1_);
    x_MULSS(&x10_, XLD((R(0)+0x1cull), 4));
    x1_ = XLD((R(1)+0x20ull), 4);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x1_, XLD((R(0)+0x2cull), 4));
    x0_ = XLD((R(1)+0x18ull), 4);
    x_XORPS(&x15_, x4_);
    x_MULSS(&x0_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x3_, XLD((R(13)+0x20ull), 4));
    x_ADDSS(&x6_, x1_);
    x1_ = XLD((R(1)+0x20ull), 4);
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x1_, XLD((R(0)+0x20ull), 4));
    x0_ = XLD((R(0)+0xcull), 4);
    x_ADDSS(&x11_, x3_);
    x_MULSS(&x0_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x10_, x1_);
    XSTS((R(5)+0x28ull), x6_, 4);
    x1_ = XLD((R(1)+0x20ull), 4);
    x_MULSS(&x1_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(1)+0x18ull), 4);
    x_XORPS(&x11_, x4_);
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_ADDSS(&x2_, x1_);
    XSTS((R(5)+0x2cull), x10_, 4);
    x1_ = XLD((R(1)+0x20ull), 4);
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    XSTS((R(5)+0x24ull), x2_, 4);
    x2_ = XLD((R(1)+0x1cull), 4);
    x_MULSS(&x2_, XLD((R(0)+0x4ull), 4));
    R(0) = LDS64((R(5)+0x240ull));
    x_ADDSS(&x2_, x0_);
    x0_ = x13_;
    x_ADDSS(&x2_, x1_);
    XSTS((R(5)+0x20ull), x2_, 4);
    x2_ = x15_;
    x_MULSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(0)), 4));
    x1_ = x11_;
    R(14) = LDS64((R(5)+0x288ull));
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    R(12) = LDS64((R(5)+0x228ull));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1aca459; }
    goto L_1aca062;
L_1aca062:
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1f6d890ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1aca459; }
    goto L_1aca06f;
L_1aca06f:
    x12_ = XLD((R(0)+0xcull), 4);
    R(9) = (R(5)+0xcull);
    x0_ = XLDS(0x1f6db88ull, 4);
    R(2) = (R(5)+0x278ull);
    R(0) = LDS64((R(5)+0x230ull));
    x_XORPS(&x12_, x4_);
    STS64((R(4)+0x40ull), R(1));
    R(1) = (R(5)+0x8ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(5)+0x18ull));
    x_DIVSS(&x0_, x2_);
    STS64((R(4)+0x30ull), R(12));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(8));
    R(8) = (R(5)+0x10ull);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0x240ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1aca0c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ad0a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aca477; }
    goto L_1aca0d2;
L_1aca0d2:
    R(15) = LDS64((R(5)+0x200ull));
    R(0) = LDS64((R(5)+0xb0ull));
    R(1) = LDS64((R(5)+0xa8ull));
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x14_ = XLDS((R(5)+0x68ull), 4);
    R(13) = LDS64((R(5)+0x258ull));
    R(12) = LDS64((R(5)+0x248ull));
    STS64((R(5)+0x48ull), R(0));
    STS64((R(5)+0x98ull), R(1));
    goto L_1aca110;
L_1aca110:
    R(0) = (uint32_t)(LD8((R(15))));
    R(2) = (uint32_t)(LDS32((R(5)+0x220ull)));
    STS64((R(4)+0x30ull), R(1));
    R(1) = LDS64((R(5)+0x18ull));
    R(0) = (R(0)+R(0)*2);
    x8_ = XLD((R(7)+R(0)*4), 4);
    x4_ = XLD((R(7)+R(0)*4+0x4ull), 4);
    x7_ = x8_;
    x_MULSS(&x7_, XLD((R(13)+0x4ull), 4));
    x9_ = x8_;
    STS64((R(5)+0x258ull), R(0));
    x5_ = XLD((R(7)+R(0)*4+0x8ull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLDS((R(5)+0x24ull), 4));
    x1_ = x5_;
    x_MULSS(&x9_, XLDS((R(5)+0x20ull), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(13)+0x18ull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(13)+0x1cull), 4));
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x5_, XLD((R(13)+0x20ull), 4));
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(13)+0xcull), 4));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x9_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(13)+0x10ull), 4));
    x_MULSS(&x4_, XLD((R(13)+0x14ull), 4));
    x_ADDSS(&x7_, x1_);
    x1_ = x15_;
    x_ADDSS(&x9_, x6_);
    x6_ = x8_;
    x_MULSS(&x6_, XLD((R(13)), 4));
    x_MULSS(&x8_, XLD((R(13)+0x8ull), 4));
    x_ADDSS(&x7_, x3_);
    x10_ = x9_;
    x_ADDSS(&x6_, x0_);
    x0_ = x13_;
    x_ADDSS(&x8_, x4_);
    x_SUBSS(&x10_, x12_);
    x_ADDSS(&x7_, XLD((R(13)+0x28ull), 4));
    x_ADDSS(&x6_, x2_);
    x2_ = x11_;
    x_ADDSS(&x8_, x5_);
    x_MULSS(&x10_, XLDS((R(5)+0x240ull), 4));
    x_ADDSS(&x6_, XLD((R(13)+0x24ull), 4));
    x_ADDSS(&x8_, XLD((R(13)+0x2cull), 4));
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x2_, x10_);
    x_SUBSS(&x7_, x1_);
    x_SUBSS(&x8_, x2_);
    x3_ = x6_;
    x_MULSS(&x6_, XLD((R(12)), 4));
    x_MULSS(&x3_, XLD((R(12)+0xcull), 4));
    x0_ = x7_;
    x_MULSS(&x7_, XLD((R(12)+0x4ull), 4));
    x1_ = x8_;
    x_MULSS(&x0_, XLD((R(12)+0x10ull), 4));
    x_MULSS(&x1_, XLD((R(12)+0x14ull), 4));
    x_ADDSS(&x7_, x6_);
    x_MULSS(&x8_, XLD((R(12)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0xcull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLDS((R(5)+0x10ull), 4);
    x_ADDSS(&x7_, x8_);
    x_ADDSS(&x3_, x1_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x_SUBSS(&x7_, XLDS((R(5)+0x8ull), 4));
    x_SUBSS(&x3_, XLDS((R(5)+0x278ull), 4));
    x2_ = x7_;
    R(4) -= 8; STS64(R(4), 0x1aca288ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ac55e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(5)+0x48ull));
    ST8((R(1)+R(15)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aca406; }
    goto L_1aca298;
L_1aca298:
    { uint64_t a_ = LDS32((R(5))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    STS32((R(5)), r_);
    }
    rt_ucomi(&F, x9_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_1aca406; }
    goto L_1aca2a5;
L_1aca2a5:
    R(0) = (uint32_t)(LD32((R(6)+0x1000ull)));
    STS8((R(5)+0x250ull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1aca406; }
    goto L_1aca2bb;
L_1aca2bb:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(0)+0x1ull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST32((R(6)+0x1000ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_1aca406; }
    goto L_1aca2d3;
L_1aca2d3:
    R(0) = (uint32_t)(LD8((R(15))));
    R(8) = (uint32_t)(LDS32((R(5)+0x14ull)));
    XST((R(2)), x14_, 4);
    ST8((R(5)+R(8)+0xc0ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS8((R(5)+0x280ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xb8ull));
    STS32((R(5)+0x14ull), (uint64_t)(uint32_t)R(8));
    x0_ = XLD((R(0)+0x4ull), 4);
    XST((R(2)+0x4ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XST((R(2)+0x8ull), x0_, 4);
    if (CC_E(&F)) { goto L_1aca339; }
    goto L_1aca313;
L_1aca313:
    x0_ = XLD((R(14)), 4);
    R(0) = (R(5)+0x30ull);
    x1_ = XLD((R(14)+0x4ull), 4);
    XSTS((R(5)+0x30ull), x0_, 4);
    x0_ = XLD((R(14)+0x8ull), 4);
    XSTS((R(5)+0x38ull), x0_, 4);
    XSTS((R(5)+0x34ull), x1_, 4);
    goto L_1aca34c;
L_1aca339:
    STS64((R(5)+0x3cull), 0x0ull);
    R(0) = (R(5)+0x3cull);
    STS32((R(5)+0x44ull), 0x0ull);
    goto L_1aca34c;
L_1aca34c:
    R(1) = LDS64((R(5)+0x258ull));
    x_ADDSS(&x10_, XLDS((R(5)+0x290ull), 4));
    x5_ = XLD((R(7)+R(1)*4+0x4ull), 4);
    x4_ = XLD((R(7)+R(1)*4), 4);
    x2_ = x5_;
    x8_ = XLD((R(7)+R(1)*4+0x8ull), 4);
    x0_ = x4_;
    x_MULSS(&x2_, XLD((R(3)+0xcull), 4));
    x7_ = x8_;
    x_MULSS(&x7_, XLD((R(3)+0x18ull), 4));
    x6_ = x8_;
    x_MULSS(&x6_, XLD((R(3)+0x1cull), 4));
    x1_ = x4_;
    x_MULSS(&x8_, XLD((R(3)+0x20ull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x0_, XLD((R(3)), 4));
    x_MULSS(&x1_, XLD((R(3)+0x4ull), 4));
    x_MULSS(&x5_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x4_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x7_, XLD((R(3)+0x24ull), 4));
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x6_, XLD((R(3)+0x28ull), 4));
    x_ADDSS(&x7_, XLD((R(0)), 4));
    x_ADDSS(&x8_, XLD((R(3)+0x2cull), 4));
    x_ADDSS(&x6_, XLD((R(0)+0x4ull), 4));
    XST((R(2)+0x10ull), x7_, 4);
    x_ADDSS(&x8_, XLD((R(0)+0x8ull), 4));
    R(0) = (uint32_t)(LDS32((R(5)+0x270ull)));
    XST((R(2)+0x14ull), x6_, 4);
    XST((R(2)+0x18ull), x8_, 4);
    XST((R(2)+0xcull), x10_, 4);
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(0));
    goto L_1aca406;
L_1aca406:
    R(1) = LDS64((R(5)+0x98ull));
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    x6_ = XLDS((R(5)+0x28ull), 4);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LDS64((R(5)+0x80ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(5)+0x80ull), r_);
    }
    x10_ = XLDS((R(5)+0x2cull), 4);
    STS64((R(5)+0x98ull), R(1));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aca42dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aca110; }
    goto L_1aca433;
L_1aca433:
    x7_ = XLDS((R(5)+0x6cull), 4);
    x_XORPS(&x14_, x14_);
    x8_ = XLDS((R(5)+0x70ull), 4);
    R(12) = LDS64((R(5)+0x228ull));
    R(13) = LDS64((R(5)+0x238ull));
    R(15) = (uint32_t)(LDS32((R(5)+0x1f0ull)));
    goto L_1aca477;
L_1aca459:
    R(8) = R(2);
    R(1) = R(9);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1aca466ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(5)+0xa8ull));
    R(8) = R(15);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1aca477ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1aca477;
L_1aca477:
    R(0) = (uint32_t)(LDS32((R(5))));
    R(1) = (R(5)+0xc0ull);
    R(9) = LDS64((R(5)+0x218ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(LDS32((R(5)+0x4ull)));
    STS64((R(4)+0x28ull), R(1));
    R(1) = R(6);
    STS64((R(4)+0x20ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1aca4aa; }
    goto L_1aca4a0;
L_1aca4a0:
    R(4) -= 8; STS64(R(4), 0x1aca4a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1abeca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1acb40e;
L_1aca4aa:
    R(4) -= 8; STS64(R(4), 0x1aca4afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1abeca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(5)+0x218ull));
    R(0) = (uint32_t)(LD32((R(6)+0x1000ull)));
    STS32((R(5)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0x240ull), (uint64_t)(uint32_t)R(0));
    x5_ = XLD((R(1)+0x4ull), 4);
    x4_ = XLD((R(1)), 4);
    x0_ = x5_;
    x6_ = XLD((R(1)+0x8ull), 4);
    x9_ = x4_;
    x1_ = x6_;
    STS32((R(5)+0x238ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x260ull));
    x2_ = XLD((R(0)+0x24ull), 4);
    x3_ = XLD((R(0)+0x2cull), 4);
    x11_ = XLD((R(0)+0x28ull), 4);
    x12_ = XLD((R(0)+0x1cull), 4);
    x10_ = x11_;
    x_MULSS(&x10_, XLD((R(1)+0x10ull), 4));
    x13_ = XLD((R(0)+0x10ull), 4);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x11_, XLD((R(1)+0x1cull), 4));
    x_MULSS(&x1_, x3_);
    x_MULSS(&x9_, x2_);
    x_ADDSS(&x9_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x_MULSS(&x2_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x10_, x0_);
    x0_ = x5_;
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x0_, x12_);
    x1_ = x3_;
    x_ADDSS(&x11_, x2_);
    x_MULSS(&x1_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x3_, XLD((R(1)+0x20ull), 4));
    x2_ = XLD((R(0)+0x18ull), 4);
    x_ADDSS(&x10_, x1_);
    x1_ = x6_;
    XSTS((R(5)+0x258ull), x9_, 4);
    x_ADDSS(&x11_, x3_);
    x3_ = XLD((R(0)+0x20ull), 4);
    x_MULSS(&x1_, x3_);
    XSTS((R(5)), x10_, 4);
    x10_ = x4_;
    x_MULSS(&x10_, x2_);
    x_ADDSS(&x10_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x_MULSS(&x2_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x10_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x3_, XLD((R(1)+0x20ull), 4));
    XSTS((R(5)+0x24ull), x10_, 4);
    x10_ = x12_;
    x_MULSS(&x10_, XLD((R(1)+0x10ull), 4));
    x_MULSS(&x12_, XLD((R(1)+0x1cull), 4));
    x_ADDSS(&x10_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x12_, x2_);
    x2_ = XLD((R(0)+0xcull), 4);
    x_ADDSS(&x10_, x1_);
    x1_ = x6_;
    x_ADDSS(&x12_, x3_);
    x3_ = XLD((R(0)+0x14ull), 4);
    x_MULSS(&x1_, x3_);
    XSTS((R(5)+0x14ull), x10_, 4);
    x10_ = x4_;
    x_MULSS(&x10_, x2_);
    x_ADDSS(&x10_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x10_, x1_);
    x1_ = x3_;
    XSTS((R(5)+0x28ull), x10_, 4);
    x10_ = x13_;
    x_MULSS(&x10_, XLD((R(1)+0x10ull), 4));
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x1_, XLD((R(1)+0x14ull), 4));
    R(15) = LDS64((R(5)+0x210ull));
    x15_ = XLD((R(0)+0x4ull), 4);
    x_MULSS(&x2_, XLD((R(1)+0x18ull), 4));
    x0_ = x15_;
    x_MULSS(&x3_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x13_, XLD((R(1)+0x1cull), 4));
    x_MULSS(&x0_, x5_);
    XSTS((R(5)+0x20ull), x10_, 4);
    x_ADDSS(&x13_, x2_);
    x2_ = XLD((R(0)), 4);
    x10_ = x2_;
    x_MULSS(&x10_, x4_);
    x_ADDSS(&x13_, x3_);
    x3_ = XLD((R(0)+0x8ull), 4);
    R(0) = (uint32_t)(LDS32((R(5)+0x1f0ull)));
    x1_ = x3_;
    x_MULSS(&x1_, x6_);
    x6_ = x15_;
    x_MULSS(&x6_, XLD((R(1)+0x10ull), 4));
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x15_, XLD((R(1)+0x1cull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x_MULSS(&x2_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x10_, x1_);
    x1_ = x3_;
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x1_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x3_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x15_, x2_);
    XSTS((R(5)+0x2cull), x10_, 4);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x15_, x3_);
    XSTS((R(5)+0x98ull), x6_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1acaa47; }
    goto L_1aca6e9;
L_1aca6e9:
    x10_ = XLD((R(15)+0xcull), 4);
    R(9) = (R(5)+0xcull);
    x_XORPS(&x10_, XLDS(0x1f70010ull, 16));
    R(8) = (R(5)+0x10ull);
    STS64((R(4)+0x40ull), R(1));
    R(2) = (R(5)+0x278ull);
    R(1) = LDS64((R(5)+0x200ull));
    STS64((R(4)+0x38ull), R(1));
    R(1) = (R(5)+0x8ull);
    STS64((R(4)+0x30ull), R(7));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x18ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1aca732ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ad0a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS32((R(5)+0x220ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1acaa0d; }
    goto L_1aca73f;
L_1aca73f:
    R(3) = LDS64((R(5)+0x230ull));
    R(0) = LDS64((R(5)+0xa0ull));
    R(2) = LDS64((R(5)+0x78ull));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x14_ = XLDS((R(5)+0x68ull), 4);
    R(15) = (uint32_t)(LDS32((R(5)+0x1f0ull)));
    R(7) = LDS64((R(5)+0x58ull));
    STS64((R(5)+0x48ull), R(0));
    STS64((R(5)+0x80ull), R(2));
    goto L_1aca770;
L_1aca770:
    R(0) = (uint32_t)(LD8((R(3))));
    STS64((R(4)+0x30ull), R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = (R(0)+R(0)*2);
    x2_ = XLD((R(12)+R(1)*4+0x4ull), 4);
    x3_ = XLD((R(12)+R(1)*4), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(5)+0x28ull), 4));
    x5_ = x3_;
    STS64((R(5)+0x58ull), R(1));
    x_MULSS(&x5_, XLDS((R(5)+0x2cull), 4));
    x4_ = XLD((R(12)+R(1)*4+0x8ull), 4);
    x_MULSS(&x2_, XLDS((R(5)+0x20ull), 4));
    x1_ = x4_;
    R(1) = LDS64((R(5)+0x18ull));
    x_MULSS(&x1_, XLDS((R(5)+0x24ull), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = XLDS((R(5)+0xcull), 4);
    x_MULSS(&x4_, XLDS((R(5)+0x14ull), 4));
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x5_, x1_);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLDS((R(5)+0x10ull), 4);
    x_ADDSS(&x3_, x2_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x_ADDSS(&x5_, x9_);
    x_ADDSS(&x3_, x4_);
    x_SUBSS(&x5_, XLDS((R(5)+0x8ull), 4));
    x_ADDSS(&x3_, XLDS((R(5)), 4));
    x2_ = x5_;
    x_SUBSS(&x3_, XLDS((R(5)+0x278ull), 4));
    R(4) -= 8; STS64(R(4), 0x1aca806ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ac55e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(5)+0x48ull));
    ST8((R(1)+R(3)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aca9cb; }
    goto L_1aca815;
L_1aca815:
    R(8) = LDS64((R(5)+0x58ull));
    x9_ = x15_;
    { uint64_t a_ = LDS32((R(5)+0x238ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    STS32((R(5)+0x238ull), r_);
    }
    x0_ = x13_;
    x1_ = x12_;
    x_MULSS(&x9_, XLD((R(12)+R(8)*4), 4));
    x_MULSS(&x0_, XLD((R(12)+R(8)*4+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(12)+R(8)*4+0x8ull), 4));
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x9_, x11_);
    rt_ucomi(&F, x9_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1aca9c2; }
    goto L_1aca858;
L_1aca858:
    R(0) = (uint32_t)(LD32((R(6)+0x1000ull)));
    STS8((R(5)+0x250ull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1aca9c2; }
    goto L_1aca86e;
L_1aca86e:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(0)+0x1ull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST32((R(6)+0x1000ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_1aca9c2; }
    goto L_1aca886;
L_1aca886:
    R(9) = (uint32_t)(LDS32((R(5)+0x240ull)));
    R(0) = (uint32_t)(LD8((R(3))));
    XST((R(2)), x14_, 4);
    XST((R(2)+0x4ull), x7_, 4);
    ST8((R(5)+R(9)+0xc0ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS8((R(5)+0x280ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XST((R(2)+0x8ull), x8_, 4);
    STS32((R(5)+0x240ull), (uint64_t)(uint32_t)R(9));
    if (CC_E(&F)) { goto L_1aca8d0; }
    goto L_1aca8bb;
L_1aca8bb:
    STS64((R(5)+0x3cull), 0x0ull);
    R(0) = (R(5)+0x3cull);
    STS32((R(5)+0x44ull), 0x0ull);
    goto L_1aca8f4;
L_1aca8d0:
    x0_ = XLD((R(14)), 4);
    R(0) = (R(5)+0x30ull);
    x1_ = XLD((R(14)+0x4ull), 4);
    XSTS((R(5)+0x30ull), x0_, 4);
    x0_ = XLD((R(14)+0x8ull), 4);
    XSTS((R(5)+0x38ull), x0_, 4);
    XSTS((R(5)+0x34ull), x1_, 4);
    goto L_1aca8f4;
L_1aca8f4:
    x2_ = XLD((R(12)+R(8)*4+0x4ull), 4);
    x_SUBSS(&x9_, x10_);
    x8_ = XLD((R(12)+R(8)*4), 4);
    x0_ = x2_;
    x7_ = XLD((R(12)+R(8)*4+0x8ull), 4);
    x6_ = x8_;
    x_MULSS(&x6_, XLD((R(13)), 4));
    x5_ = x8_;
    x_MULSS(&x5_, XLD((R(13)+0x4ull), 4));
    x1_ = x2_;
    x_MULSS(&x8_, XLD((R(13)+0x8ull), 4));
    x3_ = x7_;
    x_MULSS(&x0_, XLD((R(13)+0xcull), 4));
    x4_ = x7_;
    x_MULSS(&x1_, XLD((R(13)+0x10ull), 4));
    x_MULSS(&x2_, XLD((R(13)+0x14ull), 4));
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x3_, XLD((R(13)+0x18ull), 4));
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x4_, XLD((R(13)+0x1cull), 4));
    x_ADDSS(&x8_, x2_);
    x_MULSS(&x7_, XLD((R(13)+0x20ull), 4));
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x9_, XLDS((R(5)+0x290ull), 4));
    x_ADDSS(&x5_, x4_);
    x_ADDSS(&x8_, x7_);
    x_ADDSS(&x6_, XLD((R(13)+0x24ull), 4));
    x_ADDSS(&x5_, XLD((R(13)+0x28ull), 4));
    x_ADDSS(&x8_, XLD((R(13)+0x2cull), 4));
    x_ADDSS(&x6_, XLD((R(0)), 4));
    x_ADDSS(&x5_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x8_, XLD((R(0)+0x8ull), 4));
    R(0) = (uint32_t)(LDS32((R(5)+0x270ull)));
    XST((R(2)+0x10ull), x6_, 4);
    x6_ = XLDS((R(5)+0x98ull), 4);
    XST((R(2)+0x14ull), x5_, 4);
    XST((R(2)+0x18ull), x8_, 4);
    XST((R(2)+0xcull), x9_, 4);
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(0));
    goto L_1aca9c2;
L_1aca9c2:
    x9_ = XLDS((R(5)+0x258ull), 4);
    goto L_1aca9cb;
L_1aca9cb:
    R(2) = LDS64((R(5)+0x80ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    x7_ = XLDS((R(5)+0x6cull), 4);
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    x8_ = XLDS((R(5)+0x70ull), 4);
    STS64((R(5)+0x80ull), R(2));
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aca9eeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aca770; }
    goto L_1aca9f4;
L_1aca9f4:
    R(3) = LDS64((R(5)+0x208ull));
    x_XORPS(&x14_, x14_);
    R(7) = LDS64((R(5)+0x1f8ull));
    R(15) = LDS64((R(5)+0x210ull));
    goto L_1acaa0d;
L_1acaa0d:
    R(0) = (uint32_t)(LDS32((R(5)+0x238ull)));
    R(1) = (R(5)+0xc0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LDS64((R(5)+0x248ull));
    R(2) = (uint32_t)(LDS32((R(5)+0x4ull)));
    STS64((R(4)+0x28ull), R(1));
    R(1) = R(6);
    STS64((R(4)+0x20ull), R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(5)+0x220ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1acaa3aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aca4a0; }
    goto L_1acaa40;
L_1acaa40:
    R(4) -= 8; STS64(R(4), 0x1acaa45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1abeca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1acaa68;
L_1acaa47:
    R(8) = LDS64((R(5)+0x58ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LDS64((R(5)+0xa0ull));
    R(4) -= 8; STS64(R(4), 0x1acaa59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(5)+0x58ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LDS64((R(5)+0x78ull));
    R(4) -= 8; STS64(R(4), 0x1acaa68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1acaa68;
L_1acaa68:
    R(10) = (uint32_t)(LDS32((R(5)+0x220ull)));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LDS64((R(5)+0x260ull));
    R(13) = LDS64((R(5)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1acad73; }
    goto L_1acaa87;
L_1acaa87:
    R(3) = LDS64((R(5)+0x230ull));
    R(0) = (uint32_t)((R(10)+0xfffffffffffffffcull));
    x9_ = XLD((R(2)+0x18ull), 4);
    R(8) = (R(13)+0x14ull);
    x10_ = XLD((R(2)+0x1cull), 4);
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    x11_ = XLD((R(2)+0x20ull), 4);
    x12_ = XLD((R(2)+0xcull), 4);
    x13_ = XLD((R(2)+0x10ull), 4);
    x15_ = XLD((R(2)+0x14ull), 4);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)((R(0)*4));
    goto L_1acaad0;
L_1acaad0:
    R(0) = (uint32_t)(LD8((R(3)+0xffffffffffffffffull)));
    x3_ = XLD((R(2)), 4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD8((R(3))));
    x2_ = XLD((R(12)+R(1)*4+0x4ull), 4);
    x5_ = XLD((R(12)+R(1)*4), 4);
    x0_ = x2_;
    x8_ = XLD((R(12)+R(1)*4+0x8ull), 4);
    x1_ = x2_;
    x_MULSS(&x3_, x5_);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD8((R(3)+0x1ull)));
    x4_ = x5_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x4_, XLD((R(2)+0x4ull), 4));
    x6_ = x8_;
    x_MULSS(&x5_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(2)+0x2cull), 4);
    x7_ = x8_;
    x_MULSS(&x2_, x15_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x6_, x9_);
    x2_ = XLD((R(2)+0x24ull), 4);
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(2)+0x28ull), 4);
    x_ADDSS(&x3_, x6_);
    x_MULSS(&x7_, x10_);
    x_MULSS(&x8_, x11_);
    x_ADDSS(&x4_, x7_);
    x_ADDSS(&x2_, x3_);
    x3_ = XLD((R(2)), 4);
    x_ADDSS(&x5_, x8_);
    x8_ = XLD((R(12)+R(1)*4+0x8ull), 4);
    x6_ = x8_;
    x7_ = x8_;
    x_MULSS(&x6_, x9_);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x7_, x10_);
    x_ADDSS(&x0_, x5_);
    XST((R(8)+0xffffffffffffffecull), x2_, 4);
    x2_ = XLD((R(12)+R(1)*4+0x4ull), 4);
    x5_ = XLD((R(12)+R(1)*4), 4);
    R(1) = (R(0)+R(0)*2);
    XST((R(8)+0xfffffffffffffff0ull), x1_, 4);
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(2)+0x4ull), 4));
    x1_ = x2_;
    XST((R(8)+0xfffffffffffffff4ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x3_, x5_);
    x_MULSS(&x5_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x2_, x15_);
    x0_ = XLD((R(2)+0x2cull), 4);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x8_, x11_);
    x2_ = XLD((R(2)+0x24ull), 4);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(2)+0x28ull), 4);
    x_ADDSS(&x5_, x8_);
    x8_ = XLD((R(12)+R(1)*4+0x8ull), 4);
    x6_ = x8_;
    x_ADDSS(&x2_, x3_);
    x_MULSS(&x6_, x9_);
    x_ADDSS(&x4_, x7_);
    x7_ = x8_;
    x_ADDSS(&x0_, x5_);
    x_MULSS(&x7_, x10_);
    XST((R(8)+0xfffffffffffffff8ull), x2_, 4);
    x2_ = XLD((R(12)+R(1)*4+0x4ull), 4);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x8_, x11_);
    XST((R(8)+0xfffffffffffffffcull), x1_, 4);
    XST((R(8)), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, x12_);
    x5_ = XLD((R(12)+R(1)*4), 4);
    x1_ = x2_;
    x3_ = XLD((R(2)), 4);
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(2)+0x4ull), 4));
    R(0) = (uint32_t)(LD8((R(3)+0x2ull)));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_MULSS(&x3_, x5_);
    x_MULSS(&x5_, XLD((R(2)+0x8ull), 4));
    R(1) = (R(0)+R(0)*2);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x1_, x13_);
    x0_ = XLD((R(2)+0x2cull), 4);
    x_MULSS(&x2_, x15_);
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(2)+0x28ull), 4);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x5_, x2_);
    x2_ = XLD((R(2)+0x24ull), 4);
    x_ADDSS(&x4_, x7_);
    x_ADDSS(&x2_, x3_);
    x3_ = XLD((R(2)), 4);
    x_ADDSS(&x5_, x8_);
    x8_ = XLD((R(12)+R(1)*4+0x8ull), 4);
    x6_ = x8_;
    x7_ = x8_;
    x_MULSS(&x6_, x9_);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x7_, x10_);
    XST((R(8)+0x4ull), x2_, 4);
    x_ADDSS(&x0_, x5_);
    x2_ = XLD((R(12)+R(1)*4+0x4ull), 4);
    x5_ = XLD((R(12)+R(1)*4), 4);
    XST((R(8)+0x8ull), x1_, 4);
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(2)+0x4ull), 4));
    x1_ = x2_;
    XST((R(8)+0xcull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x3_, x5_);
    x_MULSS(&x5_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x13_);
    x_MULSS(&x2_, x15_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(2)+0x2cull), 4);
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(2)+0x28ull), 4);
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x8_, x11_);
    x2_ = XLD((R(2)+0x24ull), 4);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x4_, x7_);
    x_ADDSS(&x5_, x8_);
    x_ADDSS(&x2_, x3_);
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x0_, x5_);
    XST((R(8)+0x10ull), x2_, 4);
    XST((R(8)+0x14ull), x1_, 4);
    XST((R(8)+0x18ull), x0_, 4);
    { uint64_t a_ = R(8), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1acad66ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1acaad0; }
    goto L_1acad6c;
L_1acad6c:
    R(3) = LDS64((R(5)+0x208ull));
    goto L_1acad73;
L_1acad73:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1acae79; }
    goto L_1acad7c;
L_1acad7c:
    R(9) = LDS64((R(5)+0x230ull));
    x9_ = XLD((R(2)+0x18ull), 4);
    x10_ = XLD((R(2)+0x1cull), 4);
    x11_ = XLD((R(2)+0x20ull), 4);
    x12_ = XLD((R(2)+0xcull), 4);
    x13_ = XLD((R(2)+0x10ull), 4);
    x15_ = XLD((R(2)+0x14ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (R(11)+R(11)*2);
    R(8) = (R(0)*4+0x8ull);
    { uint64_t a_ = R(8), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_1acadbf;
L_1acadbf:
    R(0) = (uint32_t)(LD8((R(9))));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    x3_ = XLD((R(2)), 4);
    R(1) = (R(0)+R(0)*2);
    x2_ = XLD((R(12)+R(1)*4+0x4ull), 4);
    x5_ = XLD((R(12)+R(1)*4), 4);
    x0_ = x2_;
    x8_ = XLD((R(12)+R(1)*4+0x8ull), 4);
    x1_ = x2_;
    x_MULSS(&x3_, x5_);
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(2)+0x4ull), 4));
    x6_ = x8_;
    x_MULSS(&x5_, XLD((R(2)+0x8ull), 4));
    x7_ = x8_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x13_);
    x_MULSS(&x2_, x15_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(2)+0x2cull), 4);
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(2)+0x28ull), 4);
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x6_, x9_);
    x2_ = XLD((R(2)+0x24ull), 4);
    x_MULSS(&x7_, x10_);
    x_MULSS(&x8_, x11_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x4_, x7_);
    x_ADDSS(&x5_, x8_);
    x_ADDSS(&x2_, x3_);
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x0_, x5_);
    XST((R(8)+0xfffffffffffffff8ull), x2_, 4);
    XST((R(8)+0xfffffffffffffffcull), x1_, 4);
    XST((R(8)), x0_, 4);
    { uint64_t a_ = R(8), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1acae6cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1acadbf; }
    goto L_1acae72;
L_1acae72:
    R(10) = (uint32_t)(LDS32((R(5)+0x220ull)));
    goto L_1acae79;
L_1acae79:
    R(12) = (uint32_t)(LDS32((R(5)+0x1f0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1acb40e; }
    goto L_1acae8a;
L_1acae8a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1acb40e; }
    goto L_1acae94;
L_1acae94:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acb40e; }
    goto L_1acae9f;
L_1acae9f:
    R(9) = LDS64((R(5)+0x78ull));
    R(11) = (R(13)+0x8ull);
    R(2) = LDS64((R(5)+0xa0ull));
    R(8) = R(9);
    x8_ = XLDS(0x1f6ffe0ull, 4);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(5)+0x258ull), R(2));
    STS64((R(5)+0x238ull), R(9));
    goto L_1acaed0;
L_1acaed0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(5)+0x248ull), (uint64_t)(uint32_t)R(0));
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD8((R(8)+R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acaf00; }
    goto L_1acaee7;
L_1acaee7:
    R(14) = LDS64((R(5)+0xa0ull));
    { uint64_t a_ = LD8((R(1)+R(14))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(14) = LDS64((R(5)+0x288ull));
    if (CC_NE(&F)) { goto L_1acb3f1; }
    goto L_1acaf00;
L_1acaf00:
    R(0) = (uint32_t)(LD8((R(1)+R(9))));
    { uint64_t a_ = LD8((R(8))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1acb3ea; }
    goto L_1acaf0e;
L_1acaf0e:
    R(2) = (R(1)+R(1)*2);
    R(0) = (uint32_t)(0x1ull);
    x10_ = XLD((R(13)+R(2)*4+0x8ull), 4);
    R(1) = (uint32_t)(0x2ull);
    x_SUBSS(&x10_, XLD((R(11)), 4));
    x11_ = XLD((R(13)+R(2)*4), 4);
    x_SUBSS(&x11_, XLD((R(11)+0xfffffffffffffff8ull), 4));
    x4_ = XLD((R(13)+R(2)*4+0x4ull), 4);
    x_SUBSS(&x4_, XLD((R(11)+0xfffffffffffffffcull), 4));
    x0_ = x10_;
    XSTS((R(5)+0x50ull), x10_, 4);
    x_MULSS(&x0_, XLD((R(15)+0x4ull), 4));
    STS32((R(5)+0x1f0ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x10_, XLD((R(15)), 4));
    x12_ = x4_;
    XSTS((R(5)+0x48ull), x11_, 4);
    x_MULSS(&x12_, XLD((R(15)+0x8ull), 4));
    XSTS((R(5)+0x4cull), x4_, 4);
    x_MULSS(&x4_, XLD((R(15)), 4));
    x_SUBSS(&x12_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(15)+0x8ull), 4));
    x_MULSS(&x11_, XLD((R(15)+0x4ull), 4));
    x_SUBSS(&x10_, x0_);
    x13_ = x12_;
    x_MULSS(&x13_, XLD((R(11)+0xfffffffffffffff8ull), 4));
    x2_ = x12_;
    x_SUBSS(&x11_, x4_);
    x_ANDPS(&x2_, x8_);
    x0_ = x10_;
    x_MULSS(&x0_, XLD((R(11)+0xfffffffffffffffcull), 4));
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(11)), 4));
    x_ADDSS(&x13_, x0_);
    x0_ = x11_;
    x_ANDPS(&x0_, x8_);
    x_ADDSS(&x13_, x1_);
    x1_ = x10_;
    x_ANDPS(&x1_, x8_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    x_XORPS(&x13_, XLDS(0x1f70010ull, 16));
    if (CC_BE(&F)) { goto L_1acafed; }
    goto L_1acafe2;
L_1acafe2:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1acafed; }
    goto L_1acafe7;
L_1acafe7:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1acaff9;
L_1acafed:
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1acafff; }
    goto L_1acaff2;
L_1acaff2:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0x1ull);
    goto L_1acaff9;
L_1acaff9:
    STS32((R(5)+0x1f0ull), (uint64_t)(uint32_t)R(0));
    goto L_1acafff;
L_1acafff:
    x1_ = XLD((R(5)+R(0)*4+0x48ull), 4);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x15_ = XLDS(0x1f6db88ull, 4);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x0_ = XLD((R(5)+R(13)*4+0x48ull), 4);
    x_MULSS(&x0_, XLD((R(15)+R(0)*4), 4));
    x_MULSS(&x1_, XLD((R(15)+R(13)*4), 4));
    x_SUBSS(&x1_, x0_);
    x_DIVSS(&x15_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acb3e2; }
    goto L_1acb039;
L_1acb039:
    R(8) = LDS64((R(5)+0xa8ull));
    R(0) = LDS64((R(5)+0xb0ull));
    R(10) = R(8);
    R(1) = LDS64((R(5)+0x200ull));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0x240ull), R(0));
    STS64((R(5)+0x278ull), R(1));
    goto L_1acb070;
L_1acb070:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD8((R(0)+R(10))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acb095; }
    goto L_1acb083;
L_1acb083:
    R(8) = LDS64((R(5)+0xb0ull));
    { uint64_t a_ = LD8((R(1)+R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1acb3b8; }
    goto L_1acb095;
L_1acb095:
    R(0) = LDS64((R(5)+0xa8ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD8((R(1)+R(0))));
    { uint64_t a_ = LD8((R(10))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1acb3b8; }
    goto L_1acb0ac;
L_1acb0ac:
    R(0) = LDS64((R(5)+0x278ull));
    R(0) = (uint32_t)(LD8((R(0)+R(10))));
    R(1) = (R(0)+R(0)*2);
    R(0) = LDS64((R(5)+0x200ull));
    x8_ = XLD((R(7)+R(1)*4+0x4ull), 4);
    x6_ = XLD((R(7)+R(1)*4), 4);
    x0_ = x8_;
    x7_ = XLD((R(7)+R(1)*4+0x8ull), 4);
    x3_ = x6_;
    R(0) = (uint32_t)(LD8((R(8)+R(0))));
    x1_ = x7_;
    x_MULSS(&x3_, x12_);
    x_MULSS(&x0_, x10_);
    R(8) = (R(0)+R(0)*2);
    x_MULSS(&x1_, x11_);
    x5_ = XLD((R(7)+R(8)*4+0x4ull), 4);
    x_ADDSS(&x3_, x0_);
    x4_ = XLD((R(7)+R(8)*4), 4);
    x0_ = x5_;
    x9_ = XLD((R(7)+R(8)*4+0x8ull), 4);
    x2_ = x4_;
    x_MULSS(&x2_, x12_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x10_);
    x1_ = x9_;
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x3_, x13_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x13_);
    x_MULSS(&x2_, x3_);
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    if (CC_A(&F)) { goto L_1acb3b8; }
    goto L_1acb14c;
L_1acb14c:
    x_SUBSS(&x4_, x6_);
    x_SUBSS(&x5_, x8_);
    x_SUBSS(&x9_, x7_);
    x0_ = x4_;
    x2_ = x5_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x2_, x10_);
    x1_ = x9_;
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    if (CC_E(&F)) { goto L_1acb3b8; }
    goto L_1acb185;
L_1acb185:
    R(1) = (uint32_t)(LDS32((R(5)+0x1f0ull)));
    x_DIVSS(&x3_, x2_);
    x0_ = x3_;
    x1_ = x3_;
    x_MULSS(&x3_, x9_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x7_, x3_);
    x_SUBSS(&x6_, x0_);
    x_SUBSS(&x8_, x1_);
    XSTS((R(5)+0x60ull), x7_, 4);
    XSTS((R(5)+0x58ull), x6_, 4);
    XSTS((R(5)+0x5cull), x8_, 4);
    x9_ = XLD((R(5)+R(13)*4+0x58ull), 4);
    x_SUBSS(&x9_, XLD((R(11)+R(13)*4+0xfffffffffffffff8ull), 4));
    x0_ = XLD((R(5)+R(1)*4+0x58ull), 4);
    x_SUBSS(&x0_, XLD((R(11)+R(1)*4+0xfffffffffffffff8ull), 4));
    x_MULSS(&x9_, XLD((R(5)+R(1)*4+0x48ull), 4));
    x_MULSS(&x0_, XLD((R(5)+R(13)*4+0x48ull), 4));
    x_SUBSS(&x9_, x0_);
    x_MULSS(&x9_, x15_);
    rt_ucomi(&F, x9_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { goto L_1acb3b8; }
    goto L_1acb1fc;
L_1acb1fc:
    R(0) = LDS64((R(5)+0x18ull));
    x1_ = x9_;
    x_MULSS(&x1_, XLD((R(15)+0x4ull), 4));
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(15)), 4));
    x2_ = x9_;
    x_MULSS(&x2_, XLD((R(15)+0x8ull), 4));
    x_SUBSS(&x8_, x1_);
    x3_ = XLD((R(0)+R(2)*4+0x4ull), 4);
    x_SUBSS(&x6_, x0_);
    x0_ = XLD((R(11)+0xfffffffffffffffcull), 4);
    x1_ = XLD((R(0)+R(2)*4), 4);
    x_SUBSS(&x7_, x2_);
    x2_ = XLD((R(0)+R(2)*4+0x8ull), 4);
    x_SUBSS(&x0_, x8_);
    x_SUBSS(&x3_, x8_);
    x_SUBSS(&x1_, x6_);
    x_SUBSS(&x2_, x7_);
    x_MULSS(&x3_, x0_);
    x0_ = XLD((R(11)+0xfffffffffffffff8ull), 4);
    x_SUBSS(&x0_, x6_);
    x_MULSS(&x1_, x0_);
    x0_ = XLD((R(11)), 4);
    x_SUBSS(&x0_, x7_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x14_).f[0]);
    if (CC_AE(&F)) { goto L_1acb3b8; }
    goto L_1acb284;
L_1acb284:
    R(0) = (uint32_t)(LD32((R(6)+0x1000ull)));
    STS8((R(5)+0x250ull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1acb3b8; }
    goto L_1acb29a;
L_1acb29a:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(0)+0x1ull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST32((R(6)+0x1000ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_1acb3b8; }
    goto L_1acb2b2;
L_1acb2b2:
    { uint64_t a_ = LDS8((R(5)+0x280ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LDS64((R(5)+0xb8ull));
    x0_ = XLD((R(0)), 4);
    XST((R(1)), x0_, 4);
    x0_ = XLD((R(0)+0x4ull), 4);
    XST((R(1)+0x4ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XST((R(1)+0x8ull), x0_, 4);
    if (CC_E(&F)) { goto L_1acb2f3; }
    goto L_1acb2de;
L_1acb2de:
    STS64((R(5)+0x3cull), 0x0ull);
    R(0) = (R(5)+0x3cull);
    STS32((R(5)+0x44ull), 0x0ull);
    goto L_1acb317;
L_1acb2f3:
    x0_ = XLD((R(14)), 4);
    R(0) = (R(5)+0x30ull);
    x1_ = XLD((R(14)+0x4ull), 4);
    XSTS((R(5)+0x30ull), x0_, 4);
    x0_ = XLD((R(14)+0x8ull), 4);
    XSTS((R(5)+0x38ull), x0_, 4);
    XSTS((R(5)+0x34ull), x1_, 4);
    goto L_1acb317;
L_1acb317:
    x5_ = x6_;
    x4_ = x6_;
    x_MULSS(&x5_, XLD((R(3)), 4));
    x0_ = x8_;
    x_MULSS(&x4_, XLD((R(3)+0x4ull), 4));
    x1_ = x8_;
    x_MULSS(&x6_, XLD((R(3)+0x8ull), 4));
    x2_ = x7_;
    x_MULSS(&x0_, XLD((R(3)+0xcull), 4));
    x3_ = x7_;
    x_MULSS(&x1_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x8_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x2_, XLD((R(3)+0x18ull), 4));
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x3_, XLD((R(3)+0x1cull), 4));
    x_ADDSS(&x6_, x8_);
    x_MULSS(&x7_, XLD((R(3)+0x20ull), 4));
    x_ADDSS(&x5_, x2_);
    x0_ = XLDS((R(5)+0x290ull), 4);
    x_ADDSS(&x4_, x3_);
    x_SUBSS(&x0_, x9_);
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x5_, XLD((R(3)+0x24ull), 4));
    x_ADDSS(&x4_, XLD((R(3)+0x28ull), 4));
    x_ADDSS(&x6_, XLD((R(3)+0x2cull), 4));
    x_ADDSS(&x5_, XLD((R(0)), 4));
    x_ADDSS(&x4_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x6_, XLD((R(0)+0x8ull), 4));
    R(0) = (uint32_t)(LDS32((R(5)+0x270ull)));
    XST((R(1)+0x10ull), x5_, 4);
    XST((R(1)+0x14ull), x4_, 4);
    XST((R(1)+0x18ull), x6_, 4);
    XST((R(1)+0xcull), x0_, 4);
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    goto L_1acb3b8;
L_1acb3b8:
    R(0) = LDS64((R(5)+0x240ull));
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1acb3c5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1acb070; }
    goto L_1acb3cb;
L_1acb3cb:
    x8_ = XLDS(0x1f6ffe0ull, 4);
    R(10) = (uint32_t)(LDS32((R(5)+0x220ull)));
    R(8) = LDS64((R(5)+0x238ull));
    goto L_1acb3e2;
L_1acb3e2:
    R(9) = LDS64((R(5)+0x78ull));
    R(13) = LDS64((R(5)+0x18ull));
    goto L_1acb3ea;
L_1acb3ea:
    R(2) = LDS64((R(5)+0x258ull));
    goto L_1acb3f1;
L_1acb3f1:
    R(0) = (uint32_t)(LDS32((R(5)+0x248ull)));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    STS64((R(5)+0x238ull), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1acb408ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1acaed0; }
    goto L_1acb40e;
L_1acb40e:
    R(0) = (uint32_t)(LDS8((R(5)+0x250ull)));
    x6_ = XLDS((R(5)+0x190ull), 16);
    x7_ = XLDS((R(5)+0x180ull), 16);
    x8_ = XLDS((R(5)+0x170ull), 16);
    x9_ = XLDS((R(5)+0x160ull), 16);
    x10_ = XLDS((R(5)+0x150ull), 16);
    x11_ = XLDS((R(5)+0x140ull), 16);
    x12_ = XLDS((R(5)+0x130ull), 16);
    x13_ = XLDS((R(5)+0x120ull), 16);
    x14_ = XLDS((R(5)+0x110ull), 16);
    x15_ = XLDS((R(5)+0x100ull), 16);
    R(4) = (R(5)+0x1a8ull);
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

void F_1acb480(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1acb480:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6dca8ull, 4);
    R(10) = R(2);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x6_ = XLD((R(8)+0x18ull), 4);
    x_SUBSS(&x6_, XLD((R(9)+0x18ull), 4));
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(9)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x1_ = x7_;
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x3_ = x6_;
    x_MULSS(&x3_, x0_);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(9)+0x4ull), 4);
    x_MULSS(&x1_, x3_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = LDS64((R(4)+0xd0ull));
    XSTS((R(4)+0x20ull), x13_, 16);
    x13_ = XLD((R(9)), 4);
    XSTS((R(4)+0x10ull), x14_, 16);
    x2_ = x13_;
    x14_ = XLD((R(8)+0x10ull), 4);
    XSTS((R(4)), x15_, 16);
    x9_ = x14_;
    x15_ = XLD((R(8)+0x14ull), 4);
    x_SUBSS(&x9_, XLD((R(9)+0x10ull), 4));
    x10_ = x15_;
    x_SUBSS(&x10_, XLD((R(9)+0x14ull), 4));
    x5_ = x9_;
    x_MULSS(&x5_, x0_);
    x4_ = x10_;
    x_MULSS(&x4_, x0_);
    x0_ = XLD((R(9)+0xcull), 4);
    x8_ = x0_;
    x_MULSS(&x2_, x5_);
    x_MULSS(&x8_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x8_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x4_);
    x12_ = x8_;
    XSTS((R(4)+0xd0ull), x8_, 4);
    x7_ = x8_;
    x_MULSS(&x12_, x5_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x8_, x3_);
    x1_ = x11_;
    x_MULSS(&x7_, x4_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x1_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, XLD((R(9)+0xcull), 4));
    x_SUBSS(&x12_, x1_);
    x1_ = XLD((R(9)+0x8ull), 4);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x12_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x3_);
    x3_ = XLD((R(9)+0x8ull), 4);
    x_SUBSS(&x1_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, XLD((R(9)+0xcull), 4));
    x_SUBSS(&x7_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x7_, x0_);
    x0_ = x11_;
    x11_ = XLD((R(10)+0x4ull), 4);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x1_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, XLD((R(9)+0xcull), 4));
    x_SUBSS(&x8_, x1_);
    x_ADDSS(&x8_, x0_);
    x13_ = XLDS(0x1f70010ull, 4);
    x0_ = x11_;
    x_XORPS(&x0_, x13_);
    rt_ucomi(&F, x12_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1acb627; }
    goto L_1acb621;
L_1acb621:
    x12_ = x0_;
    goto L_1acb631;
L_1acb627:
    rt_ucomi(&F, x12_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_1acb633; }
    goto L_1acb62d;
L_1acb62d:
    x12_ = x11_;
    goto L_1acb631;
L_1acb631:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1acb633;
L_1acb633:
    x4_ = XLD((R(10)+0x8ull), 4);
    x0_ = x4_;
    x_XORPS(&x0_, x13_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1acb64a; }
    goto L_1acb645;
L_1acb645:
    x7_ = x0_;
    goto L_1acb652;
L_1acb64a:
    rt_ucomi(&F, x7_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1acb654; }
    goto L_1acb64f;
L_1acb64f:
    x7_ = x4_;
    goto L_1acb652;
L_1acb652:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1acb654;
L_1acb654:
    x5_ = XLD((R(10)+0xcull), 4);
    x0_ = x5_;
    x_XORPS(&x0_, x13_);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1acb66d; }
    goto L_1acb667;
L_1acb667:
    x8_ = x0_;
    goto L_1acb681;
L_1acb66d:
    rt_ucomi(&F, x8_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_1acb679; }
    goto L_1acb673;
L_1acb673:
    x8_ = x5_;
    goto L_1acb681;
L_1acb679:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acb7ea; }
    goto L_1acb681;
L_1acb681:
    x0_ = XLDS(0x1f6dca8ull, 4);
    x13_ = XLD((R(9)), 4);
    x11_ = XLD((R(9)+0x4ull), 4);
    x4_ = XLD((R(9)+0xcull), 4);
    x5_ = XLDS((R(4)+0xd0ull), 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x8_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x11_);
    x2_ = x12_;
    x_MULSS(&x2_, x13_);
    x15_ = x12_;
    x_MULSS(&x15_, x3_);
    x1_ = x8_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x3_);
    x0_ = x7_;
    x14_ = x8_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x14_, x11_);
    x_SUBSS(&x14_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x12_);
    x1_ = x2_;
    x_MULSS(&x1_, x13_);
    x_MULSS(&x14_, x4_);
    x_MULSS(&x12_, x11_);
    x_ADDSS(&x14_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x13_);
    x_SUBSS(&x15_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x14_, x1_);
    x_MULSS(&x7_, x13_);
    x1_ = x2_;
    x_MULSS(&x15_, x4_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x9_, x14_);
    x_SUBSS(&x7_, x12_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x15_, x0_);
    x_MULSS(&x5_, x8_);
    x0_ = x9_;
    x_MULSS(&x7_, x4_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x15_, x1_);
    x_ADDSS(&x7_, x5_);
    x_SUBSS(&x10_, x15_);
    x_ADDSS(&x7_, x2_);
    x2_ = XLD((R(1)+0x4ull), 4);
    x4_ = x10_;
    x_MULSS(&x4_, x10_);
    x_SUBSS(&x6_, x7_);
    x_ADDSS(&x4_, x0_);
    x0_ = x2_;
    x_ADDSS(&x0_, XLD((R(0)), 4));
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x4_, x1_);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1acb7e3; }
    goto L_1acb7a3;
L_1acb7a3:
    x1_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x14_, XLD((R(9)+0x10ull), 4));
    x_ADDSS(&x15_, XLD((R(9)+0x14ull), 4));
    x_ADDSS(&x7_, XLD((R(9)+0x18ull), 4));
    x_SQRTSS(&x0_, x4_);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x9_, x1_);
    x_SUBSS(&x4_, x2_);
    x_MULSS(&x10_, x1_);
    x_MULSS(&x6_, x1_);
    goto L_1acb988;
L_1acb7e3:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1acb9db;
L_1acb7ea:
    x0_ = XLDS(0x1f6ffe0ull, 4);
    x3_ = x12_;
    x1_ = x7_;
    x_ANDPS(&x3_, x0_);
    x_ANDPS(&x1_, x0_);
    x_SUBSS(&x11_, x3_);
    x_SUBSS(&x4_, x1_);
    x2_ = x8_;
    x_ANDPS(&x2_, x0_);
    x_SUBSS(&x5_, x2_);
    rt_ucomi(&F, x4_.f[0], (x11_).f[0]);
    if (CC_AE(&F)) { goto L_1acb856; }
    goto L_1acb819;
L_1acb819:
    rt_ucomi(&F, x4_.f[0], (x5_).f[0]);
    if (CC_AE(&F)) { goto L_1acb842; }
    goto L_1acb81e;
L_1acb81e:
    x_XORPS(&x3_, x3_);
    rt_ucomi(&F, x7_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1acb834; }
    goto L_1acb826;
L_1acb826:
    x6_ = XLDS(0x1f6db88ull, 4);
    x8_ = x3_;
    goto L_1acb898;
L_1acb834:
    x6_ = XLDS(0x1f6e1d0ull, 4);
    x8_ = x3_;
    goto L_1acb898;
L_1acb842:
    x_XORPS(&x6_, x6_);
    goto L_1acb845;
L_1acb845:
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1acb889; }
    goto L_1acb84b;
L_1acb84b:
    x8_ = XLDS(0x1f6db88ull, 4);
    goto L_1acb892;
L_1acb856:
    rt_ucomi(&F, x11_.f[0], (x5_).f[0]);
    x_XORPS(&x6_, x6_);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1acb85dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1acb845; }
    goto L_1acb85f;
L_1acb85f:
    rt_ucomi(&F, x12_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1acb877; }
    goto L_1acb865;
L_1acb865:
    x3_ = XLDS(0x1f6db88ull, 4);
    x8_ = x6_;
    x4_ = x11_;
    goto L_1acb898;
L_1acb877:
    x3_ = XLDS(0x1f6e1d0ull, 4);
    x8_ = x6_;
    x4_ = x11_;
    goto L_1acb898;
L_1acb889:
    x8_ = XLDS(0x1f6e1d0ull, 4);
    goto L_1acb892;
L_1acb892:
    x4_ = x5_;
    x3_ = x6_;
    goto L_1acb898;
L_1acb898:
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_XORPS(&x4_, x13_);
    x13_ = XLD((R(9)), 4);
    x11_ = XLD((R(9)+0x4ull), 4);
    x12_ = XLD((R(9)+0x8ull), 4);
    x5_ = XLDS((R(4)+0xd0ull), 4);
    x7_ = XLD((R(8)+0x18ull), 4);
    x_SUBSS(&x4_, XLD((R(1)+0x4ull), 4));
    x_MULSS(&x6_, x0_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x8_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x11_);
    x2_ = x3_;
    x_MULSS(&x2_, x13_);
    x10_ = x3_;
    x_MULSS(&x10_, x12_);
    x1_ = x8_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x12_);
    x0_ = x6_;
    x9_ = x8_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x9_, x11_);
    x_SUBSS(&x9_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x3_);
    x1_ = x2_;
    x_MULSS(&x1_, x13_);
    x_MULSS(&x9_, XLD((R(9)+0xcull), 4));
    x_MULSS(&x3_, x11_);
    x_ADDSS(&x9_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x13_);
    x_SUBSS(&x10_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x6_, x13_);
    x1_ = x2_;
    x_MULSS(&x10_, XLD((R(9)+0xcull), 4));
    x_SUBSS(&x6_, x3_);
    x_MULSS(&x5_, x8_);
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x1_, x11_);
    x_MULSS(&x2_, x12_);
    x_MULSS(&x6_, XLD((R(9)+0xcull), 4));
    x_ADDSS(&x10_, x1_);
    x_ADDSS(&x6_, x5_);
    x_ADDSS(&x6_, x2_);
    goto L_1acb988;
L_1acb988:
    R(2) = LDS64((R(4)+0xe0ull));
    R(0) = (uint32_t)(LD32((R(2)+0x1000ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1acb9d9; }
    goto L_1acb99b;
L_1acb99b:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+0x1000ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)), x9_, 4);
    XST((R(1)+0x4ull), x10_, 4);
    XST((R(1)+0x8ull), x6_, 4);
    XST((R(1)+0x10ull), x14_, 4);
    XST((R(1)+0x14ull), x15_, 4);
    XST((R(1)+0x18ull), x7_, 4);
    XST((R(1)+0xcull), x4_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1acb9d9;
L_1acb9d9:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1acb9db;
L_1acb9db:
    x13_ = XLDS((R(4)+0x20ull), 16);
    R(11) = (R(4)+0xa8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x15_ = XLDS((R(4)), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1acba20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1acba20:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)), 4);
    R(3) = R(9);
    x5_ = XLD((R(9)+0x8ull), 4);
    x3_ = x0_;
    x1_ = XLD((R(9)+0x4ull), 4);
    x_ADDSS(&x3_, x0_);
    R(0) = LDS64((R(4)+0x100ull));
    x4_ = x1_;
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(9)+0xcull), 4);
    x2_ = x6_;
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x2_, x6_);
    x_MULSS(&x0_, x3_);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(8)+0x10ull), 4);
    x_SUBSS(&x8_, XLD((R(9)+0x10ull), 4));
    x_MULSS(&x6_, x2_);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(8)+0x14ull), 4);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x50ull), x13_, 16);
    x_ADDSS(&x6_, x0_);
    x10_ = XLD((R(8)+0x18ull), 4);
    x0_ = x5_;
    x11_ = XLD((R(1)+0x4ull), 4);
    R(8) = (R(11)+0x28ull);
    x_SUBSS(&x9_, XLD((R(9)+0x14ull), 4));
    x_SUBSS(&x10_, XLD((R(9)+0x18ull), 4));
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x6_, x7_);
    R(1) = (R(4)+0x30ull);
    x_MULSS(&x4_, x3_);
    x12_ = x11_;
    x_ADDSS(&x12_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x5_, x3_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(2)+0x8ull), 4);
    R(2) = (R(4)+0x20ull);
    x_MULSS(&x6_, x0_);
    x_SUBSS(&x5_, x1_);
    XSTS((R(4)+0x20ull), x8_, 4);
    x_MULSS(&x4_, x0_);
    x3_ = x6_;
    XSTS((R(4)+0x30ull), x6_, 4);
    x6_ = x12_;
    XSTS((R(4)+0x24ull), x9_, 4);
    x_ADDSS(&x6_, XLD((R(0)), 4));
    x_MULSS(&x5_, x0_);
    x2_ = x4_;
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x2_, x0_);
    XSTS((R(4)+0x34ull), x4_, 4);
    x1_ = x5_;
    XSTS((R(4)+0x40ull), x2_, 4);
    x_XORPS(&x3_, x0_);
    XSTS((R(4)+0x38ull), x5_, 4);
    x_XORPS(&x1_, x0_);
    XSTS((R(4)+0x3cull), x3_, 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    XSTS((R(4)+0x28ull), x10_, 4);
    R(4) -= 8; STS64(R(4), 0x1acbb6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1a68b80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x6_, x6_);
    x13_ = x0_;
    rt_ucomi(&F, x13_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1acbb82; }
    goto L_1acbb7b;
L_1acbb7b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1acbcca;
L_1acbb82:
    x0_ = XLDS((R(4)+0x100ull), 4);
    x6_ = XLDS((R(4)+0x30ull), 4);
    x5_ = XLDS((R(4)+0x34ull), 4);
    x3_ = XLDS((R(4)+0x3cull), 4);
    x2_ = XLDS((R(4)+0x40ull), 4);
    x_SUBSS(&x3_, x6_);
    x1_ = XLDS((R(4)+0x44ull), 4);
    x_SUBSS(&x2_, x5_);
    x4_ = XLDS((R(4)+0x38ull), 4);
    x_SUBSS(&x1_, x4_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x5_, x2_);
    x3_ = x8_;
    x_ADDSS(&x4_, x1_);
    x_SUBSS(&x3_, x6_);
    x6_ = x9_;
    x_SUBSS(&x6_, x5_);
    x5_ = x10_;
    x_SUBSS(&x5_, x4_);
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x2_ = x6_;
    x_MULSS(&x2_, x6_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_NE(&F)) { goto L_1acbc1b; }
    goto L_1acbc10;
L_1acbc10:
    x3_ = x7_;
    x6_ = x0_;
    x5_ = x0_;
    goto L_1acbc32;
L_1acbc1b:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x_DIVSS(&x7_, x0_);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x6_, x7_);
    x_MULSS(&x5_, x7_);
    goto L_1acbc32;
L_1acbc32:
    R(2) = LDS64((R(4)+0x110ull));
    x0_ = x3_;
    x_ADDSS(&x8_, XLD((R(3)+0x10ull), 4));
    x_ADDSS(&x9_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x10_, XLD((R(3)+0x18ull), 4));
    R(0) = (uint32_t)(LD32((R(2)+0x1000ull)));
    x1_ = x6_;
    x_MULSS(&x0_, x11_);
    x2_ = x5_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x2_, x11_);
    x_SUBSS(&x8_, x0_);
    x_SUBSS(&x9_, x1_);
    x_SUBSS(&x10_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1acbcc8; }
    goto L_1acbc7e;
L_1acbc7e:
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_SQRTSS(&x0_, x13_);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+0x1000ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)), x3_, 4);
    XST((R(1)+0x4ull), x6_, 4);
    x_SUBSS(&x0_, x12_);
    XST((R(1)+0x8ull), x5_, 4);
    XST((R(1)+0x10ull), x8_, 4);
    XST((R(1)+0x14ull), x9_, 4);
    XST((R(1)+0x18ull), x10_, 4);
    XST((R(1)+0xcull), x0_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1acbcc8;
L_1acbcc8:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1acbcca;
L_1acbcca:
    R(11) = (R(4)+0xd0ull);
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1acbd00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1acbd00:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff2b8ull);
    { uint64_t a_ = R(4), b_ = 0xe40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1f6db88ull, 4);
    R(10) = R(9);
    x5_ = XLD((R(9)), 4);
    x0_ = x2_;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x1_ = x2_;
    x6_ = XLD((R(9)+0x8ull), 4);
    x3_ = x5_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(9)+0xcull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(8)+0x18ull), 4);
    x_SUBSS(&x8_, XLD((R(9)+0x18ull), 4));
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(8)+0x14ull), 4);
    x_SUBSS(&x9_, XLD((R(9)+0x14ull), 4));
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(8)+0x10ull), 4);
    x_SUBSS(&x11_, XLD((R(9)+0x10ull), 4));
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = x7_;
    R(0) = LD64((R(2)+0x8ull));
    STS64((R(4)+0x70ull), R(0));
    STS64((R(4)+0x78ull), R(2));
    x_DIVSS(&x0_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x12_, x7_);
    XSTS((R(4)+0x64ull), x0_, 4);
    x_DIVSS(&x1_, XLD((R(2)+0x14ull), 4));
    x_SUBSS(&x12_, XLDS(0x1f6da9cull, 4));
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x8_, x0_);
    XSTS((R(4)+0x60ull), x1_, 4);
    x10_ = x12_;
    x_DIVSS(&x2_, XLD((R(2)+0x18ull), 4));
    x_MULSS(&x9_, x0_);
    x1_ = x6_;
    x_MULSS(&x1_, x8_);
    x4_ = x12_;
    x_MULSS(&x3_, x11_);
    XSTS((R(4)+0x68ull), x2_, 4);
    x2_ = XLD((R(9)+0x4ull), 4);
    x0_ = x2_;
    x_MULSS(&x10_, x11_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x4_, x9_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x12_, x8_);
    x0_ = x6_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x3_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x1_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x10_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x6_, x3_);
    x_ADDSS(&x10_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x5_, x9_);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x30ull), x10_, 4);
    x0_ = x2_;
    x_MULSS(&x2_, x11_);
    x_MULSS(&x0_, x3_);
    x3_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x5_, x2_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x5_, x7_);
    x_SUBSS(&x4_, x1_);
    x_SUBSS(&x12_, x5_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x12_, x6_);
    XSTS((R(4)+0x34ull), x4_, 4);
    XSTS((R(4)+0x38ull), x12_, 4);
    R(0) = LD64((R(5)+0xd70ull));
    x2_ = x10_;
    R(3) = LD64((R(5)+0xd80ull));
    x1_ = x4_;
    x0_ = x12_;
    ST64((R(5)+0xffffffffffffff88ull), R(1));
    ST64((R(5)+0xffffffffffffff90ull), R(8));
    R(1) = (R(4)+0x60ull);
    x_ADDSS(&x3_, XLD((R(0)), 4));
    R(0) = 0x1d3c390ull;
    ST64((R(5)+0xffffffffffffff98ull), R(9));
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    R(8) = (R(4)+0x40ull);
    R(0) = (R(4)+0x30ull);
    ST64((R(5)+0xffffffffffffffa0ull), R(3));
    ST64((R(5)+0xffffffffffffffa8ull), R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_ADDSS(&x2_, x3_);
    ST32((R(5)+0xffffffffffffffb4ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x1_, x3_);
    ST32((R(5)+0x9b8ull), (uint64_t)(uint32_t)R(0));
    x_ADDSS(&x0_, x3_);
    R(0) = LD64((R(5)+0xd88ull));
    x_SUBSS(&x10_, x3_);
    ST64((R(5)+0xcc0ull), R(0));
    x_SUBSS(&x4_, x3_);
    x_SUBSS(&x12_, x3_);
    XSTS((R(4)+0x4cull), x2_, 4);
    R(0) = (R(4)+0x60ull);
    x_MULSS(&x3_, x3_);
    ST64((R(5)+0xcc8ull), R(0));
    R(2) = R(10);
    R(0) = (R(5)+0xffffffffffffff80ull);
    XSTS((R(4)+0x40ull), x10_, 4);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x44ull), x4_, 4);
    XSTS((R(4)+0x48ull), x12_, 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x54ull), x0_, 4);
    XST((R(5)+0xffffffffffffffb0ull), x3_, 4);
    R(4) -= 8; STS64(R(4), 0x1acbf68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1a936c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0xffffffffffffff88ull);
    R(4) -= 8; STS64(R(4), 0x1acbf71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1acf2a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(3)+0x1000ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(11) = (R(4)+0xe40ull);
    R(3) = LD64((R(11)+0x10ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1acbfb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1acbfb0:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0x10ull), R(6));
    ST64((R(11)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xfffffffffffff1f8ull);
    { uint64_t a_ = R(4), b_ = 0xef0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6dca8ull, 4);
    R(3) = R(9);
    x2_ = XLD((R(9)+0x4ull), 4);
    R(14) = R(8);
    x4_ = XLD((R(9)), 4);
    R(15) = R(1);
    x5_ = XLD((R(9)+0x8ull), 4);
    x3_ = x4_;
    R(7) = LD64((R(2)+0x30ull));
    x1_ = x5_;
    R(0) = LD64((R(5)+0xe30ull));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(11)+0xffffffffffffffd8ull), x6_, 16);
    x6_ = XLD((R(9)+0xcull), 4);
    XST((R(11)+0xffffffffffffff98ull), x10_, 16);
    x10_ = x6_;
    XST((R(11)+0xffffffffffffff88ull), x11_, 16);
    XST((R(11)+0xffffffffffffff78ull), x12_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x7_, 16);
    x7_ = XLD((R(8)+0x18ull), 4);
    x_SUBSS(&x7_, XLD((R(9)+0x18ull), 4));
    x_MULSS(&x10_, x6_);
    XST((R(11)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = XLD((R(8)+0x14ull), 4);
    x_SUBSS(&x10_, XLDS(0x1f6da9cull, 4));
    x_SUBSS(&x8_, XLD((R(9)+0x14ull), 4));
    x_MULSS(&x7_, x0_);
    XST((R(11)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLD((R(8)+0x10ull), 4);
    x11_ = x10_;
    x_SUBSS(&x9_, XLD((R(9)+0x10ull), 4));
    x_MULSS(&x8_, x0_);
    x12_ = x10_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x9_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x3_, x9_);
    x_MULSS(&x11_, x9_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x12_, x8_);
    x0_ = x5_;
    x_MULSS(&x10_, x7_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x3_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x1_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x11_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x5_, x3_);
    x_ADDSS(&x11_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_MULSS(&x4_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x_SUBSS(&x1_, x0_);
    x0_ = x2_;
    XSTS((R(4)+0x30ull), x11_, 4);
    x_MULSS(&x2_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x4_, x2_);
    x_SUBSS(&x12_, x1_);
    x_MULSS(&x4_, x6_);
    x6_ = XLD((R(1)+0x4ull), 4);
    x_ADDSS(&x12_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)), 4)).f[0]);
    x_ADDSS(&x6_, XLD((R(0)), 4));
    x_SUBSS(&x10_, x4_);
    XSTS((R(4)+0x34ull), x12_, 4);
    x_ADDSS(&x10_, x5_);
    XSTS((R(4)+0x38ull), x10_, 4);
    if (CC_NE(&F)) { goto L_1acc235; }
    goto L_1acc157;
L_1acc157:
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1acc235; }
    goto L_1acc161;
L_1acc161:
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1acc235; }
    goto L_1acc16b;
L_1acc16b:
    R(10) = (uint32_t)(LD16((R(7)+0x8ull)));
    R(0) = (R(4)+0x30ull);
    ST64((R(5)+0x50ull), R(0));
    R(6) = 0x1d3c370ull;
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x40ull), R(3));
    R(3) = LD64((R(5)+0xe40ull));
    R(2) = (R(4)+0x60ull);
    x0_ = x6_;
    ST32((R(5)+0x5cull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x0_, x6_);
    { uint64_t a_ = R(10), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    ST32((R(5)+0xa60ull), (uint64_t)(uint32_t)R(0));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    R(0) = LD64((R(5)+0xe48ull));
    ST64((R(5)+0x30ull), R(1));
    R(1) = R(7);
    XST((R(5)+0x58ull), x0_, 4);
    x0_ = XLDS(0x1f6e410ull, 16);
    ST64((R(5)+0x38ull), R(8));
    x1_ = x0_;
    ST64((R(5)+0xd68ull), R(0));
    R(8) = (R(5)+0x20ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = 0x1d3c2a0ull;
    XST((R(5)+0xffffffffffffff84ull), x11_, 4);
    XST((R(5)+0xffffffffffffff88ull), x12_, 4);
    XST((R(5)+0xffffffffffffff8cull), x10_, 4);
    XST((R(5)+0xffffffffffffff90ull), x6_, 4);
    XST((R(5)+0xffffffffffffff94ull), x6_, 4);
    XST((R(5)+0xffffffffffffff98ull), x6_, 4);
    ST32((R(5)+0x28ull), 0x2ull);
    ST64((R(5)+0x20ull), R(6));
    ST64((R(5)+0x48ull), R(3));
    ST64((R(5)+0xd70ull), R(7));
    XSTS((R(4)+0x60ull), x0_, 16);
    ST32((R(5)+0xffffffffffffff80ull), 0x3f800000ull);
    XSTS((R(4)+0x70ull), x0_, 16);
    STS8((R(4)+0x20ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(10)*8)); R(4) -= 8; STS64(R(4), 0x1acc230ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1acc3a1;
L_1acc235:
    R(8) = (R(2)+0xcull);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x1acc242ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1a696f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(4)+0x34ull), 4);
    R(0) = (R(4)+0x30ull);
    ST64((R(5)+0x50ull), R(0));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x40ull), R(3));
    R(3) = LD64((R(5)+0xe40ull));
    R(8) = (R(4)+0x50ull);
    ST32((R(5)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    ST32((R(5)+0xa60ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(5)+0xe48ull));
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    ST64((R(5)+0xd68ull), R(0));
    R(0) = 0x1d3c380ull;
    ST64((R(5)+0x20ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(4)+0x44ull), x1_, 4);
    XST((R(5)+0x58ull), x0_, 4);
    x0_ = XLDS((R(4)+0x30ull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = x0_;
    XSTS((R(4)+0x50ull), x6_, 4);
    XSTS((R(4)+0x54ull), x6_, 4);
    XSTS((R(4)+0x58ull), x6_, 4);
    ST32((R(5)+0x28ull), 0x2ull);
    ST64((R(5)+0x30ull), R(15));
    ST64((R(5)+0x38ull), R(14));
    ST64((R(5)+0x48ull), R(3));
    ST64((R(5)+0xd70ull), R(7));
    ST64((R(5)+0xd78ull), R(0));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    ST32((R(5)+0xffffffffffffffc0ull), 0x3f800000ull);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1acc311ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1aae830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(0) = 0x1d3c2a0ull;
    R(10) = (uint32_t)(LD16((R(7)+0x8ull)));
    x1_ = XLDS((R(4)+0x40ull), 4);
    R(8) = (R(5)+0x20ull);
    XSTS((R(4)+0x60ull), x0_, 16);
    { uint64_t a_ = R(10), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    R(2) = (R(4)+0x60ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(10));
    XST((R(5)+0xffffffffffffff84ull), x1_, 4);
    R(1) = R(7);
    x1_ = XLDS((R(4)+0x48ull), 4);
    XSTS((R(4)+0x70ull), x0_, 16);
    STS8((R(4)+0x20ull), 0x1ull);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLDS((R(4)+0x44ull), 4);
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    x0_ = XLDS((R(4)+0x50ull), 4);
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    x0_ = XLDS((R(4)+0x58ull), 4);
    XST((R(5)+0xffffffffffffff8cull), x1_, 4);
    x1_ = XLDS((R(4)+0x54ull), 4);
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    XST((R(5)+0xffffffffffffff94ull), x1_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(10)*8)); R(4) -= 8; STS64(R(4), 0x1acc39aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(6) = 0x1d3c370ull;
    goto L_1acc3a1;
L_1acc3a1:
    R(1) = (R(5)+0x30ull);
    ST64((R(5)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1acc3aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1acf2a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(3)+0x1000ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(11) = (R(4)+0xef0ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(7) = LD64((R(11)+0x30ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1acc3f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1acc3f0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(8)+0x10ull), 4);
    x2_ = XLD((R(8)+0x14ull), 4);
    x_SUBSS(&x3_, XLD((R(9)+0x10ull), 4));
    x_SUBSS(&x2_, XLD((R(9)+0x14ull), 4));
    x4_ = XLD((R(8)+0x18ull), 4);
    x_SUBSS(&x4_, XLD((R(9)+0x18ull), 4));
    x5_ = XLD((R(1)+0x4ull), 4);
    R(0) = LDS64((R(4)+0x60ull));
    x0_ = x3_;
    XSTS((R(4)+0x20ull), x6_, 16);
    x6_ = x2_;
    x_MULSS(&x0_, x3_);
    XSTS((R(4)+0x10ull), x7_, 16);
    x1_ = x4_;
    x7_ = XLD((R(2)+0x4ull), 4);
    XSTS((R(4)), x8_, 16);
    x8_ = x5_;
    x_MULSS(&x6_, x2_);
    x_ADDSS(&x8_, x7_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x6_, x0_);
    x0_ = x8_;
    x_ADDSS(&x0_, XLD((R(0)), 4));
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x0_, x0_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1acc483; }
    goto L_1acc46d;
L_1acc46d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x6_ = XLDS((R(4)+0x20ull), 16);
    x7_ = XLDS((R(4)+0x10ull), 16);
    x8_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_1acc483:
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x6_);
    rt_ucomi(&F, x1_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    if (CC_A(&F)) { goto L_1acc4a3; }
    goto L_1acc493;
L_1acc493:
    x3_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x2_, x2_);
    x4_ = x2_;
    goto L_1acc4bb;
L_1acc4a3:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x4_, x0_);
    goto L_1acc4bb;
L_1acc4bb:
    R(2) = LDS64((R(4)+0x70ull));
    x_ADDSS(&x5_, x1_);
    x6_ = x2_;
    R(0) = (uint32_t)(LD32((R(2)+0x1000ull)));
    x_SUBSS(&x5_, x7_);
    x7_ = x4_;
    x_MULSS(&x5_, XLDS(0x1f6e1a0ull, 4));
    x_MULSS(&x6_, x5_);
    x0_ = x5_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x7_, x5_);
    x_ADDSS(&x0_, XLD((R(8)+0x10ull), 4));
    x_ADDSS(&x6_, XLD((R(8)+0x14ull), 4));
    x_ADDSS(&x7_, XLD((R(8)+0x18ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1acc541; }
    goto L_1acc502;
L_1acc502:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_SUBSS(&x1_, x8_);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+0x1000ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)), x3_, 4);
    XST((R(1)+0x4ull), x2_, 4);
    XST((R(1)+0x8ull), x4_, 4);
    XST((R(1)+0x10ull), x0_, 4);
    XST((R(1)+0x14ull), x6_, 4);
    XST((R(1)+0x18ull), x7_, 4);
    XST((R(1)+0xcull), x1_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1acc541;
L_1acc541:
    x6_ = XLDS((R(4)+0x20ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x7_ = XLDS((R(4)+0x10ull), 16);
    x8_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1acc560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1acc560:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff80ull);
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LDS64((R(5)+0xb8ull));
    R(7) = R(9);
    R(10) = LDS64((R(5)+0xb0ull));
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x4_ = XLD((R(11)+0x24ull), 4);
    x3_ = XLD((R(10)+0x4ull), 4);
    x2_ = XLD((R(10)+0x8ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(11)+0x4ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(11)+0x8ull), 4));
    x5_ = XLD((R(10)), 4);
    x_SUBSS(&x4_, XLD((R(10)+0x24ull), 4));
    x6_ = XLD((R(11)+0x28ull), 4);
    x_SUBSS(&x6_, XLD((R(10)+0x28ull), 4));
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x8_ = x5_;
    x7_ = XLD((R(11)+0x2cull), 4);
    x11_ = x5_;
    x_SUBSS(&x7_, XLD((R(10)+0x2cull), 4));
    x14_ = XLD((R(11)), 4);
    x10_ = x5_;
    x12_ = XLD((R(11)+0xcull), 4);
    x9_ = XLD((R(11)+0x18ull), 4);
    x15_ = XLD((R(8)), 4);
    x_MULSS(&x8_, x14_);
    x_MULSS(&x11_, x9_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x10_, x12_);
    x0_ = x3_;
    x_MULSS(&x5_, x4_);
    x_MULSS(&x0_, XLD((R(11)+0x10ull), 4));
    x_ADDSS(&x8_, x1_);
    XSTS((R(5)+0xffffffffffffffacull), x6_, 4);
    x1_ = x2_;
    XSTS((R(5)+0xffffffffffffffa8ull), x4_, 4);
    x_MULSS(&x1_, XLD((R(11)+0x14ull), 4));
    x_ADDSS(&x10_, x0_);
    x4_ = XLD((R(2)), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(11)+0x1cull), 4));
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x3_, x6_);
    x6_ = XLDS(0x1f6ffe0ull, 4);
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(11)+0x20ull), 4));
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x5_, x3_);
    x3_ = XLDS(0x1f6d8a4ull, 4);
    x0_ = x8_;
    x_ADDSS(&x11_, x1_);
    XSTS((R(5)+0xffffffffffffffbcull), x8_, 4);
    x8_ = XLD((R(8)+0x8ull), 4);
    x1_ = x10_;
    x_ADDSS(&x5_, x2_);
    XSTS((R(5)+0xffffffffffffff88ull), x7_, 4);
    x_ANDPS(&x0_, x6_);
    XSTS((R(5)+0xffffffffffffffc0ull), x10_, 4);
    x_ANDPS(&x1_, x6_);
    x_ADDSS(&x0_, x3_);
    x2_ = x11_;
    XSTS((R(5)+0xffffffffffffffc8ull), x11_, 4);
    x11_ = XLD((R(8)+0x4ull), 4);
    x_ADDSS(&x1_, x3_);
    x_ANDPS(&x2_, x6_);
    XSTS((R(5)+0xffffffffffffffb4ull), x5_, 4);
    x_ADDSS(&x2_, x3_);
    XSTS((R(4)+0x40ull), x5_, 4);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x2_, 4);
    x7_ = XLDS((R(5)+0xc0ull), 4);
    x13_ = x15_;
    x_MULSS(&x13_, x0_);
    x_XORPS(&x10_, x10_);
    x0_ = x11_;
    x_MULSS(&x0_, x1_);
    x1_ = x8_;
    x_ADDSS(&x13_, x4_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x13_, x0_);
    x0_ = x5_;
    x_ANDPS(&x0_, x6_);
    x_ADDSS(&x13_, x1_);
    x_SUBSS(&x13_, x0_);
    x_ADDSS(&x13_, x7_);
    rt_ucomi(&F, x13_.f[0], (x10_).f[0]);
    XSTS((R(4)+0x70ull), x13_, 4);
    if (CC_B(&F)) { goto L_1accf13; }
    goto L_1acc764;
L_1acc764:
    x2_ = XLD((R(10)+0x10ull), 4);
    x5_ = XLD((R(10)+0xcull), 4);
    x3_ = XLD((R(10)+0x14ull), 4);
    x0_ = XLD((R(11)+0x4ull), 4);
    x1_ = XLD((R(11)+0x8ull), 4);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x14_, x5_);
    x_ADDSS(&x14_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(11)+0x10ull), 4));
    x_ADDSS(&x14_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(11)+0x14ull), 4));
    XSTS((R(5)+0xffffffffffffffb8ull), x14_, 4);
    x14_ = x5_;
    x_MULSS(&x14_, x12_);
    x12_ = x5_;
    x_MULSS(&x5_, XLDS((R(5)+0xffffffffffffffa8ull), 4));
    x_ADDSS(&x14_, x0_);
    x_MULSS(&x12_, x9_);
    x0_ = x2_;
    x_MULSS(&x2_, XLDS((R(5)+0xffffffffffffffacull), 4));
    x_MULSS(&x0_, XLD((R(11)+0x1cull), 4));
    x_ADDSS(&x14_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(11)+0x20ull), 4));
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffff88ull), 4));
    x_ADDSS(&x12_, x0_);
    x2_ = XLDS(0x1f6d8a4ull, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    x_ADDSS(&x5_, x3_);
    XSTS((R(5)+0xffffffffffffffc4ull), x14_, 4);
    x_ADDSS(&x12_, x1_);
    x_ANDPS(&x0_, x6_);
    x_ADDSS(&x0_, x2_);
    x1_ = x14_;
    x_ANDPS(&x1_, x6_);
    x_ADDSS(&x1_, x2_);
    XSTS((R(4)+0x44ull), x5_, 4);
    x3_ = x12_;
    XSTS((R(5)+0xffffffffffffffccull), x12_, 4);
    x12_ = XLD((R(2)+0x4ull), 4);
    x_ANDPS(&x3_, x6_);
    x_ADDSS(&x3_, x2_);
    XSTS((R(5)+0xffffffffffffff8cull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x1_, 4);
    x2_ = x15_;
    x_MULSS(&x2_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x1_);
    x1_ = x8_;
    x_ADDSS(&x2_, x12_);
    x_MULSS(&x1_, x3_);
    XSTS((R(5)+0xffffffffffffffa0ull), x3_, 4);
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_ANDPS(&x0_, x6_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, x0_);
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    XSTS((R(5)+0xffffffffffffffd0ull), x2_, 4);
    XSTS((R(4)+0x74ull), x2_, 4);
    if (CC_B(&F)) { goto L_1accf13; }
    goto L_1acc899;
L_1acc899:
    x2_ = XLD((R(10)+0x1cull), 4);
    x14_ = XLD((R(10)+0x18ull), 4);
    x3_ = XLD((R(10)+0x20ull), 4);
    x1_ = XLD((R(11)), 4);
    x0_ = XLD((R(11)+0x4ull), 4);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(5)+0xc0ull), x1_, 4);
    x0_ = XLDS((R(5)+0xc0ull), 4);
    x1_ = XLD((R(11)+0x8ull), 4);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x0_, x1_);
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(11)+0xcull), 4));
    XSTS((R(5)+0xc0ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(11)+0x10ull), 4));
    x_ADDSS(&x1_, x0_);
    XSTS((R(5)+0xb0ull), x1_, 4);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(11)+0x14ull), 4));
    x0_ = XLDS((R(5)+0xb0ull), 4);
    x_ADDSS(&x0_, x1_);
    x1_ = x14_;
    x_MULSS(&x14_, XLDS((R(5)+0xffffffffffffffa8ull), 4));
    x_MULSS(&x1_, x9_);
    x9_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    XSTS((R(5)+0xb0ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(11)+0x1cull), 4));
    x_MULSS(&x2_, x9_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x14_, x2_);
    x2_ = XLDS((R(5)+0xb0ull), 4);
    x_ANDPS(&x2_, x6_);
    x_ADDSS(&x2_, XLDS(0x1f6d8a4ull, 4));
    XSTS((R(5)+0x98ull), x1_, 4);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(11)+0x20ull), 4));
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffff88ull), 4));
    x0_ = XLDS((R(5)+0x98ull), 4);
    x_ADDSS(&x0_, x1_);
    XSTS((R(5)+0xa0ull), x2_, 4);
    x1_ = XLDS((R(5)+0xc0ull), 4);
    x_ADDSS(&x14_, x3_);
    x_ANDPS(&x1_, x6_);
    x2_ = x15_;
    x_ADDSS(&x1_, XLDS(0x1f6d8a4ull, 4));
    x3_ = x0_;
    XSTS((R(5)+0x98ull), x0_, 4);
    XSTS((R(5)+0xb8ull), x14_, 4);
    x_ANDPS(&x3_, x6_);
    x_ADDSS(&x3_, XLDS(0x1f6d8a4ull, 4));
    x_MULSS(&x2_, x1_);
    x0_ = x11_;
    x_MULSS(&x0_, XLDS((R(5)+0xa0ull), 4));
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 4);
    x1_ = x8_;
    x_MULSS(&x1_, x3_);
    XSTS((R(4)+0x48ull), x14_, 4);
    x14_ = XLD((R(2)+0x8ull), 4);
    x_ADDSS(&x2_, x14_);
    XSTS((R(5)+0xffffffffffffff9cull), x3_, 4);
    x3_ = XLDS((R(5)+0xb8ull), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = x3_;
    x_ANDPS(&x0_, x6_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, x0_);
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    XSTS((R(5)+0xffffffffffffffd4ull), x2_, 4);
    XSTS((R(4)+0x78ull), x2_, 4);
    if (CC_B(&F)) { goto L_1accf13; }
    goto L_1acca30;
L_1acca30:
    x0_ = XLD((R(11)+0x4ull), 4);
    x1_ = x14_;
    x2_ = XLD((R(11)), 4);
    x8_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffffb0ull), 4));
    x_MULSS(&x0_, x9_);
    x9_ = x4_;
    x_MULSS(&x9_, XLDS((R(5)+0xffffffffffffff90ull), 4));
    x_MULSS(&x2_, x8_);
    x_ADDSS(&x9_, x15_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(11)+0x8ull), 4);
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff88ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff8cull), 4));
    x_ADDSS(&x9_, x0_);
    XSTS((R(4)+0x4cull), x2_, 4);
    x_ANDPS(&x2_, x6_);
    x_ADDSS(&x9_, x1_);
    x_SUBSS(&x9_, x2_);
    x_ADDSS(&x9_, x7_);
    rt_ucomi(&F, x9_.f[0], (x10_).f[0]);
    XSTS((R(4)+0x7cull), x9_, 4);
    if (CC_B(&F)) { goto L_1accf13; }
    goto L_1accaad;
L_1accaad:
    x0_ = XLD((R(11)+0x10ull), 4);
    x1_ = x14_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffacull), 4));
    x2_ = XLD((R(11)+0xcull), 4);
    x_MULSS(&x1_, XLDS((R(5)+0xa0ull), 4));
    x_MULSS(&x2_, x8_);
    x8_ = x4_;
    x_MULSS(&x8_, XLDS((R(5)+0xffffffffffffff98ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(11)+0x14ull), 4);
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff88ull), 4));
    x_ADDSS(&x8_, x11_);
    x_ADDSS(&x2_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff94ull), 4));
    x_ADDSS(&x8_, x0_);
    XSTS((R(4)+0x50ull), x2_, 4);
    x_ANDPS(&x2_, x6_);
    x_ADDSS(&x8_, x1_);
    x_SUBSS(&x8_, x2_);
    x_ADDSS(&x8_, x7_);
    rt_ucomi(&F, x8_.f[0], (x10_).f[0]);
    XSTS((R(5)+0xffffffffffffff80ull), x8_, 4);
    if (CC_B(&F)) { goto L_1accf13; }
    goto L_1accb27;
L_1accb27:
    x0_ = XLD((R(11)+0x1cull), 4);
    x11_ = x4_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffacull), 4));
    x1_ = x14_;
    x_MULSS(&x11_, XLDS((R(5)+0xffffffffffffffa4ull), 4));
    x2_ = XLD((R(11)+0x18ull), 4);
    x_MULSS(&x2_, XLDS((R(5)+0xffffffffffffffa8ull), 4));
    x_ADDSS(&x11_, XLD((R(8)+0x8ull), 4));
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffff9cull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(11)+0x20ull), 4);
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff88ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffa0ull), 4));
    x_ADDSS(&x11_, x0_);
    XSTS((R(4)+0x54ull), x2_, 4);
    x_ANDPS(&x2_, x6_);
    x_ADDSS(&x11_, x1_);
    x_SUBSS(&x11_, x2_);
    x_ADDSS(&x11_, x7_);
    rt_ucomi(&F, x11_.f[0], (x10_).f[0]);
    XSTS((R(5)+0xffffffffffffff84ull), x11_, 4);
    if (CC_B(&F)) { goto L_1accf13; }
    goto L_1accb9f;
L_1accb9f:
    R(0) = (uint32_t)(LD32((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1accf62; }
    goto L_1accbaa;
L_1accbaa:
    x0_ = XLDS((R(5)+0xc0ull), 4);
    x2_ = x12_;
    x_MULSS(&x2_, XLDS((R(5)+0xffffffffffffffb0ull), 4));
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffffb8ull), 4));
    x1_ = XLD((R(8)+0x4ull), 4);
    x_ADDSS(&x2_, x7_);
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffffa4ull), 4));
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x3_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff8cull), 4));
    x_ADDSS(&x2_, x0_);
    x_ANDPS(&x3_, x6_);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff98ull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1accf13; }
    goto L_1accc03;
L_1accc03:
    x0_ = XLDS((R(5)+0xb0ull), 4);
    x2_ = x12_;
    x_MULSS(&x2_, XLDS((R(5)+0xa0ull), 4));
    x1_ = x15_;
    x3_ = XLDS((R(5)+0xb8ull), 4);
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffffc4ull), 4));
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffffa4ull), 4));
    x_ADDSS(&x2_, x7_);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x3_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff94ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ANDPS(&x3_, x6_);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff90ull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1accf13; }
    goto L_1accc65;
L_1accc65:
    x0_ = XLDS((R(5)+0x98ull), 4);
    x1_ = x15_;
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffff98ull), 4));
    x2_ = x12_;
    x_MULSS(&x2_, XLDS((R(5)+0xffffffffffffff9cull), 4));
    x3_ = XLDS((R(5)+0xb8ull), 4);
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffffccull), 4));
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x7_);
    x_SUBSS(&x3_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffa0ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ANDPS(&x3_, x6_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(8)+0x4ull), 4);
    x0_ = x1_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff90ull), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1accf13; }
    goto L_1acccc7;
L_1acccc7:
    x2_ = XLDS((R(5)+0xc0ull), 4);
    x0_ = XLDS((R(5)+0xb8ull), 4);
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffbcull), 4));
    x3_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffffa0ull), 4));
    x_MULSS(&x2_, x3_);
    x_SUBSS(&x2_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff90ull), 4));
    x_ANDPS(&x2_, x6_);
    XSTS((R(5)+0xc0ull), x2_, 4);
    x2_ = x4_;
    x_MULSS(&x2_, XLDS((R(5)+0xffffffffffffffb0ull), 4));
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff94ull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(5)+0xc0ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1accf13; }
    goto L_1accd36;
L_1accd36:
    x1_ = XLDS((R(5)+0xb0ull), 4);
    x2_ = x4_;
    x_MULSS(&x2_, XLDS((R(5)+0xa0ull), 4));
    x0_ = XLDS((R(5)+0xb8ull), 4);
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffc0ull), 4));
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x7_);
    x_SUBSS(&x1_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff98ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ANDPS(&x1_, x6_);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff8cull), 4));
    XSTS((R(5)+0xb0ull), x1_, 4);
    x1_ = x15_;
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffffa0ull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(5)+0xb0ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1accf13; }
    goto L_1accda7;
L_1accda7:
    x1_ = XLDS((R(5)+0x98ull), 4);
    x2_ = x4_;
    x_MULSS(&x2_, XLDS((R(5)+0xffffffffffffff9cull), 4));
    x0_ = XLDS((R(5)+0xb8ull), 4);
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffc8ull), 4));
    x_MULSS(&x14_, XLDS((R(5)+0xffffffffffffffa4ull), 4));
    x_ADDSS(&x2_, x7_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x14_);
    x14_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x1_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff94ull), 4));
    x_ANDPS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(5)+0x98ull), x1_, 4);
    x1_ = x14_;
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffff8cull), 4));
    x0_ = XLDS((R(5)+0x98ull), 4);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1accf13; }
    goto L_1acce17;
L_1acce17:
    x0_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    x3_ = x5_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffb4ull), 4));
    x2_ = x4_;
    x_MULSS(&x2_, XLDS((R(5)+0xffffffffffffff8cull), 4));
    x1_ = x14_;
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffffbcull), 4));
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffff9cull), 4));
    x_ADDSS(&x2_, x7_);
    x_SUBSS(&x3_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff90ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ANDPS(&x3_, x6_);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_MULSS(&x0_, XLDS((R(5)+0xa0ull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1accf13; }
    goto L_1acce71;
L_1acce71:
    x0_ = XLDS((R(5)+0xffffffffffffffc4ull), 4);
    x1_ = x15_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffb4ull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffffc0ull), 4));
    x2_ = x4_;
    x_MULSS(&x2_, XLDS((R(5)+0xffffffffffffff94ull), 4));
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffff9cull), 4));
    x_SUBSS(&x3_, x0_);
    x_ADDSS(&x2_, x7_);
    x0_ = x12_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff98ull), 4));
    x_ANDPS(&x3_, x6_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1accf13; }
    goto L_1accec8;
L_1accec8:
    x_MULSS(&x4_, XLDS((R(5)+0xffffffffffffffa0ull), 4));
    x_MULSS(&x5_, XLDS((R(5)+0xffffffffffffffc8ull), 4));
    x_MULSS(&x12_, XLDS((R(5)+0xffffffffffffffa4ull), 4));
    x_ADDSS(&x4_, x7_);
    x_MULSS(&x15_, XLDS((R(5)+0xa0ull), 4));
    x0_ = XLDS((R(5)+0xffffffffffffffccull), 4);
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffb4ull), 4));
    x_ADDSS(&x4_, x12_);
    x_MULSS(&x14_, x1_);
    x_SUBSS(&x5_, x0_);
    x_ADDSS(&x4_, x15_);
    x_ANDPS(&x5_, x6_);
    x_ADDSS(&x4_, x14_);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1accfa0; }
    goto L_1accf13;
L_1accf13:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1accf15;
L_1accf15:
    R(11) = (R(4)+0x180ull);
    R(3) = LD64((R(11)+0x10ull));
    R(7) = LD64((R(11)+0x28ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1accf62:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_ = XLD((R(4)+R(0)*4+0x70ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6db6cull, 4));
    XST((R(4)+R(0)*4+0x70ull), x0_, 4);
    x11_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x8_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x9_ = XLDS((R(4)+0x7cull), 4);
    x2_ = XLDS((R(4)+0x78ull), 4);
    x1_ = XLDS((R(4)+0x74ull), 4);
    x13_ = XLDS((R(4)+0x70ull), 4);
    goto L_1accfaa;
L_1accfa0:
    x1_ = XLDS((R(5)+0xffffffffffffffd0ull), 4);
    x2_ = XLDS((R(5)+0xffffffffffffffd4ull), 4);
    goto L_1accfaa;
L_1accfaa:
    rt_ucomi(&F, x13_.f[0], (x10_).f[0]);
    x0_ = XLDS(0x1f6e0e4ull, 4);
    if (CC_B(&F)) { goto L_1accfc2; }
    goto L_1accfb8;
L_1accfb8:
    rt_ucomi(&F, x13_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1accfc2; }
    goto L_1accfbe;
L_1accfbe:
    x0_ = x13_;
    goto L_1accfc2;
L_1accfc2:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    if (CC_B(&F)) { goto L_1accfda; }
    goto L_1accfce;
L_1accfce:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1accfda; }
    goto L_1accfd3;
L_1accfd3:
    x0_ = x1_;
    R(1) = (uint32_t)((R(9)+0x1ull));
    goto L_1accfda;
L_1accfda:
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1accfed; }
    goto L_1accfe0;
L_1accfe0:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1accfed; }
    goto L_1accfe5;
L_1accfe5:
    x0_ = x2_;
    R(1) = (uint32_t)(0x2ull);
    goto L_1accfed;
L_1accfed:
    rt_ucomi(&F, x9_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1acd002; }
    goto L_1accff3;
L_1accff3:
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1acd002; }
    goto L_1accff9;
L_1accff9:
    x0_ = x9_;
    R(1) = (uint32_t)(0x3ull);
    goto L_1acd002;
L_1acd002:
    rt_ucomi(&F, x8_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1acd017; }
    goto L_1acd008;
L_1acd008:
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1acd017; }
    goto L_1acd00e;
L_1acd00e:
    x0_ = x8_;
    R(1) = (uint32_t)(0x4ull);
    goto L_1acd017;
L_1acd017:
    rt_ucomi(&F, x11_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1acd029; }
    goto L_1acd01d;
L_1acd01d:
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    R(0) = (uint32_t)(0x5ull);
    if (CC_A(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    goto L_1acd029;
L_1acd029:
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    rt_ucomi(&F, x10_.f[0], (XLD((R(4)+R(0)*4+0x40ull), 4)).f[0]);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1acd03eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1accf13; }
    goto L_1acd044;
L_1acd044:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(7) = 0x4b0000ull;
    R(1) = (uint32_t)(LD32((R(7)+R(0)*4+0x161dadcull)));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1acd05aull: goto L_1acd05a;
    case 0x1acd209ull: goto L_1acd209;
    case 0x1acd3c8ull: goto L_1acd3c8;
    case 0x1acd586ull: goto L_1acd586;
    case 0x1acd750ull: goto L_1acd750;
    case 0x1acd921ull: goto L_1acd921;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1acd05a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acd0ff; }
    goto L_1acd063;
L_1acd063:
    x3_ = XLD((R(10)), 4);
    x4_ = XLD((R(10)+0x4ull), 4);
    x5_ = XLD((R(10)+0x8ull), 4);
    x0_ = XLD((R(10)+0xcull), 16);
    x1_ = XLD((R(10)+0x20ull), 4);
    x2_ = XLD((R(10)+0x24ull), 4);
    XSTS((R(4)+0x4cull), x0_, 16);
    x0_ = XLD((R(10)+0x1cull), 4);
    XSTS((R(4)+0x5cull), x0_, 4);
    x0_ = XLD((R(2)), 4);
    XSTS((R(4)+0x60ull), x1_, 4);
    x1_ = XLD((R(10)+0x28ull), 4);
    XSTS((R(4)+0x70ull), x3_, 4);
    XSTS((R(4)+0x74ull), x4_, 4);
    XSTS((R(4)+0x78ull), x5_, 4);
    XSTS((R(4)+0x40ull), x3_, 4);
    x_MULSS(&x3_, x0_);
    XSTS((R(4)+0x44ull), x4_, 4);
    x_MULSS(&x4_, x0_);
    XSTS((R(4)+0x48ull), x5_, 4);
    x_SUBSS(&x2_, x3_);
    x_MULSS(&x5_, x0_);
    x0_ = XLD((R(10)+0x2cull), 4);
    x_SUBSS(&x1_, x4_);
    x_SUBSS(&x0_, x5_);
    XSTS((R(4)+0x64ull), x2_, 4);
    XSTS((R(4)+0x68ull), x1_, 4);
    XSTS((R(4)+0x6cull), x0_, 4);
    goto L_1acd1d3;
L_1acd0ff:
    x3_ = XLDS(0x1f70010ull, 4);
    x5_ = XLD((R(10)+0x4ull), 4);
    x4_ = XLD((R(10)+0x8ull), 4);
    x1_ = x5_;
    x6_ = XLD((R(10)), 4);
    x_XORPS(&x1_, x3_);
    XSTS((R(4)+0x74ull), x1_, 4);
    x0_ = x4_;
    x_XORPS(&x0_, x3_);
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = XLD((R(10)+0x10ull), 4);
    x2_ = x6_;
    XSTS((R(4)+0x78ull), x0_, 4);
    x_XORPS(&x2_, x3_);
    XSTS((R(4)+0x48ull), x0_, 4);
    x_XORPS(&x1_, x3_);
    x0_ = XLD((R(10)+0x14ull), 4);
    x_XORPS(&x0_, x3_);
    XSTS((R(4)+0x50ull), x1_, 4);
    x1_ = XLD((R(10)+0x1cull), 4);
    XSTS((R(4)+0x54ull), x0_, 4);
    x0_ = XLD((R(10)+0x18ull), 4);
    XSTS((R(4)+0x70ull), x2_, 4);
    XSTS((R(4)+0x40ull), x2_, 4);
    x2_ = XLD((R(10)+0xcull), 4);
    XSTS((R(4)+0x5cull), x1_, 4);
    x_XORPS(&x2_, x3_);
    x1_ = XLD((R(2)), 4);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x5_, x1_);
    x_ADDSS(&x6_, XLD((R(10)+0x24ull), 4));
    x_MULSS(&x4_, x1_);
    x_ADDSS(&x5_, XLD((R(10)+0x28ull), 4));
    XSTS((R(4)+0x58ull), x0_, 4);
    x_ADDSS(&x4_, XLD((R(10)+0x2cull), 4));
    x0_ = XLD((R(10)+0x20ull), 4);
    XSTS((R(4)+0x64ull), x6_, 4);
    XSTS((R(4)+0x68ull), x5_, 4);
    XSTS((R(4)+0x4cull), x2_, 4);
    XSTS((R(4)+0x6cull), x4_, 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    goto L_1acd1d3;
L_1acd1d3:
    x3_ = XLD((R(2)+0x8ull), 4);
    R(0) = (R(4)+0x40ull);
    x2_ = XLD((R(2)+0x4ull), 4);
    R(1) = R(3);
    XSTS((R(4)+0x38ull), x7_, 4);
    R(2) = (R(4)+0x70ull);
    STS64((R(4)+0x30ull), R(11));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(8));
    R(4) -= 8; STS64(R(4), 0x1acd204ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1acddd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1acd204ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1accf15;
L_1acd209:
    x0_ = XLD((R(10)), 4);
    x1_ = XLD((R(10)+0x4ull), 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(10)+0x8ull), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    XSTS((R(4)+0x5cull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acd2db; }
    goto L_1acd235;
L_1acd235:
    x2_ = XLD((R(10)+0xcull), 4);
    x4_ = XLD((R(2)+0x4ull), 4);
    x3_ = XLD((R(10)+0x10ull), 4);
    x5_ = XLD((R(10)+0x14ull), 4);
    x0_ = XLD((R(10)+0x18ull), 4);
    x1_ = XLD((R(10)+0x1cull), 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    x0_ = XLD((R(10)+0x20ull), 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    x1_ = x4_;
    XSTS((R(4)+0x54ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x3_);
    XSTS((R(4)+0x70ull), x2_, 4);
    XSTS((R(4)+0x40ull), x2_, 4);
    x2_ = XLD((R(10)+0x24ull), 4);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x4_, x5_);
    x1_ = XLD((R(10)+0x28ull), 4);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x74ull), x3_, 4);
    x0_ = XLD((R(10)+0x2cull), 4);
    x_SUBSS(&x0_, x4_);
    XSTS((R(4)+0x78ull), x5_, 4);
    XSTS((R(4)+0x44ull), x3_, 4);
    XSTS((R(4)+0x48ull), x5_, 4);
    XSTS((R(4)+0x64ull), x2_, 4);
    XSTS((R(4)+0x68ull), x1_, 4);
    XSTS((R(4)+0x6cull), x0_, 4);
    goto L_1acd393;
L_1acd2db:
    x3_ = XLDS(0x1f70010ull, 4);
    x6_ = XLD((R(10)+0xcull), 4);
    x5_ = XLD((R(10)+0x10ull), 4);
    x2_ = x6_;
    x4_ = XLD((R(10)+0x14ull), 4);
    x_XORPS(&x2_, x3_);
    XSTS((R(4)+0x70ull), x2_, 4);
    x1_ = x5_;
    x_XORPS(&x1_, x3_);
    XSTS((R(4)+0x40ull), x2_, 4);
    x2_ = XLD((R(10)+0x18ull), 4);
    x0_ = x4_;
    x_XORPS(&x0_, x3_);
    XSTS((R(4)+0x74ull), x1_, 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x_XORPS(&x2_, x3_);
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = XLD((R(10)+0x1cull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x_XORPS(&x1_, x3_);
    x0_ = XLD((R(10)+0x20ull), 4);
    x_XORPS(&x0_, x3_);
    XSTS((R(4)+0x4cull), x2_, 4);
    x2_ = XLD((R(2)+0x4ull), 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    x1_ = x2_;
    XSTS((R(4)+0x54ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x1_, XLD((R(10)+0x24ull), 4));
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x0_, XLD((R(10)+0x28ull), 4));
    x_ADDSS(&x2_, XLD((R(10)+0x2cull), 4));
    XSTS((R(4)+0x64ull), x1_, 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    XSTS((R(4)+0x6cull), x2_, 4);
    goto L_1acd393;
L_1acd393:
    x3_ = XLD((R(2)), 4);
    R(0) = (R(4)+0x40ull);
    x2_ = XLD((R(2)+0x8ull), 4);
    R(1) = R(3);
    XSTS((R(4)+0x38ull), x7_, 4);
    R(2) = (R(4)+0x70ull);
    STS64((R(4)+0x30ull), R(11));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(8));
    R(4) -= 8; STS64(R(4), 0x1acd3c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1acddd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1acd3c3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1accf15;
L_1acd3c8:
    x0_ = XLD((R(10)+0xcull), 4);
    x1_ = XLD((R(10)+0x10ull), 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(10)+0x14ull), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    XSTS((R(4)+0x5cull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acd49a; }
    goto L_1acd3f5;
L_1acd3f5:
    x2_ = XLD((R(10)+0x18ull), 4);
    x4_ = XLD((R(2)+0x8ull), 4);
    x3_ = XLD((R(10)+0x1cull), 4);
    x5_ = XLD((R(10)+0x20ull), 4);
    x0_ = XLD((R(10)), 4);
    x1_ = XLD((R(10)+0x4ull), 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    x0_ = XLD((R(10)+0x8ull), 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    x1_ = x4_;
    XSTS((R(4)+0x54ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x3_);
    XSTS((R(4)+0x70ull), x2_, 4);
    XSTS((R(4)+0x40ull), x2_, 4);
    x2_ = XLD((R(10)+0x24ull), 4);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x4_, x5_);
    x1_ = XLD((R(10)+0x28ull), 4);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x74ull), x3_, 4);
    x0_ = XLD((R(10)+0x2cull), 4);
    x_SUBSS(&x0_, x4_);
    XSTS((R(4)+0x78ull), x5_, 4);
    XSTS((R(4)+0x44ull), x3_, 4);
    XSTS((R(4)+0x48ull), x5_, 4);
    XSTS((R(4)+0x64ull), x2_, 4);
    XSTS((R(4)+0x68ull), x1_, 4);
    XSTS((R(4)+0x6cull), x0_, 4);
    goto L_1acd551;
L_1acd49a:
    x3_ = XLDS(0x1f70010ull, 4);
    x6_ = XLD((R(10)+0x18ull), 4);
    x5_ = XLD((R(10)+0x1cull), 4);
    x2_ = x6_;
    x4_ = XLD((R(10)+0x20ull), 4);
    x_XORPS(&x2_, x3_);
    XSTS((R(4)+0x70ull), x2_, 4);
    x1_ = x5_;
    x_XORPS(&x1_, x3_);
    XSTS((R(4)+0x40ull), x2_, 4);
    x2_ = XLD((R(10)), 4);
    x0_ = x4_;
    x_XORPS(&x0_, x3_);
    XSTS((R(4)+0x74ull), x1_, 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x_XORPS(&x2_, x3_);
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = XLD((R(10)+0x4ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x_XORPS(&x1_, x3_);
    x0_ = XLD((R(10)+0x8ull), 4);
    x_XORPS(&x0_, x3_);
    XSTS((R(4)+0x4cull), x2_, 4);
    x2_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    x1_ = x2_;
    XSTS((R(4)+0x54ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x1_, XLD((R(10)+0x24ull), 4));
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x0_, XLD((R(10)+0x28ull), 4));
    x_ADDSS(&x2_, XLD((R(10)+0x2cull), 4));
    XSTS((R(4)+0x64ull), x1_, 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    XSTS((R(4)+0x6cull), x2_, 4);
    goto L_1acd551;
L_1acd551:
    x3_ = XLD((R(2)+0x4ull), 4);
    R(0) = (R(4)+0x40ull);
    x2_ = XLD((R(2)), 4);
    R(1) = R(3);
    XSTS((R(4)+0x38ull), x7_, 4);
    R(2) = (R(4)+0x70ull);
    STS64((R(4)+0x30ull), R(11));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(8));
    R(4) -= 8; STS64(R(4), 0x1acd581ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1acddd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1acd581ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1accf15;
L_1acd586:
    x5_ = XLD((R(11)+0x4ull), 4);
    x1_ = x5_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acd66f; }
    goto L_1acd598;
L_1acd598:
    x3_ = XLDS(0x1f70010ull, 4);
    x6_ = XLD((R(11)+0x8ull), 4);
    x_XORPS(&x1_, x3_);
    x4_ = XLD((R(11)), 4);
    x0_ = x6_;
    x_XORPS(&x0_, x3_);
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = XLD((R(11)+0x10ull), 4);
    x2_ = x4_;
    XSTS((R(4)+0x48ull), x0_, 4);
    x_XORPS(&x2_, x3_);
    x0_ = XLD((R(11)+0x14ull), 4);
    x_XORPS(&x1_, x3_);
    x_XORPS(&x0_, x3_);
    XSTS((R(4)+0x40ull), x2_, 4);
    x2_ = XLD((R(11)+0xcull), 4);
    XSTS((R(4)+0x54ull), x0_, 4);
    x_XORPS(&x2_, x3_);
    x0_ = XLD((R(11)+0x18ull), 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(11)+0x20ull), 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    x1_ = XLD((R(11)+0x1cull), 4);
    XSTS((R(4)+0x4cull), x2_, 4);
    x2_ = XLD((R(8)), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = x2_;
    XSTS((R(4)+0x5cull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x0_, XLD((R(11)+0x28ull), 4));
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x1_, XLD((R(11)+0x24ull), 4));
    XSTS((R(4)+0x70ull), x4_, 4);
    x_ADDSS(&x2_, XLD((R(11)+0x2cull), 4));
    XSTS((R(4)+0x68ull), x0_, 4);
    XSTS((R(4)+0x74ull), x5_, 4);
    XSTS((R(4)+0x78ull), x6_, 4);
    XSTS((R(4)+0x64ull), x1_, 4);
    XSTS((R(4)+0x6cull), x2_, 4);
    goto L_1acd718;
L_1acd66f:
    x2_ = XLDS(0x1f70010ull, 4);
    x4_ = XLD((R(11)+0x8ull), 4);
    x_XORPS(&x1_, x2_);
    x6_ = XLD((R(11)), 4);
    x0_ = x4_;
    x_XORPS(&x0_, x2_);
    XSTS((R(4)+0x74ull), x1_, 4);
    x1_ = XLD((R(11)+0x20ull), 4);
    x3_ = x6_;
    XSTS((R(4)+0x78ull), x0_, 4);
    x_XORPS(&x3_, x2_);
    x0_ = XLD((R(11)+0xcull), 16);
    x2_ = XLD((R(11)+0x24ull), 4);
    XSTS((R(4)+0x4cull), x0_, 16);
    x0_ = XLD((R(11)+0x1cull), 4);
    XSTS((R(4)+0x5cull), x0_, 4);
    x0_ = XLD((R(8)), 4);
    XSTS((R(4)+0x60ull), x1_, 4);
    x1_ = XLD((R(11)+0x28ull), 4);
    XSTS((R(4)+0x40ull), x6_, 4);
    x_MULSS(&x6_, x0_);
    XSTS((R(4)+0x44ull), x5_, 4);
    x_MULSS(&x5_, x0_);
    XSTS((R(4)+0x48ull), x4_, 4);
    x_SUBSS(&x2_, x6_);
    x_MULSS(&x4_, x0_);
    x0_ = XLD((R(11)+0x2cull), 4);
    x_SUBSS(&x1_, x5_);
    XSTS((R(4)+0x70ull), x3_, 4);
    x_SUBSS(&x0_, x4_);
    XSTS((R(4)+0x64ull), x2_, 4);
    XSTS((R(4)+0x68ull), x1_, 4);
    XSTS((R(4)+0x6cull), x0_, 4);
    goto L_1acd718;
L_1acd718:
    x3_ = XLD((R(8)+0x8ull), 4);
    R(0) = (R(4)+0x40ull);
    x2_ = XLD((R(8)+0x4ull), 4);
    R(1) = R(3);
    XSTS((R(4)+0x38ull), x7_, 4);
    STS64((R(4)+0x30ull), R(10));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(2));
    R(2) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x1acd74bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1acddd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1acd74bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1accf15;
L_1acd750:
    x8_ = XLD((R(11)), 4);
    x9_ = XLD((R(11)+0x4ull), 4);
    x10_ = XLD((R(11)+0x8ull), 4);
    x5_ = XLD((R(11)+0x10ull), 4);
    x4_ = XLD((R(11)+0x14ull), 4);
    x1_ = x5_;
    x6_ = XLD((R(11)+0xcull), 4);
    x0_ = x4_;
    XSTS((R(4)+0x58ull), x8_, 4);
    XSTS((R(4)+0x5cull), x9_, 4);
    XSTS((R(4)+0x60ull), x10_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acd837; }
    goto L_1acd797;
L_1acd797:
    x3_ = XLDS(0x1f70010ull, 4);
    x2_ = x6_;
    x_XORPS(&x2_, x3_);
    XSTS((R(4)+0x70ull), x6_, 4);
    XSTS((R(4)+0x40ull), x2_, 4);
    x_XORPS(&x1_, x3_);
    x2_ = XLD((R(11)+0x18ull), 4);
    x_XORPS(&x0_, x3_);
    x_XORPS(&x2_, x3_);
    XSTS((R(4)+0x74ull), x5_, 4);
    XSTS((R(4)+0x78ull), x4_, 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = XLD((R(11)+0x1cull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x_XORPS(&x1_, x3_);
    x0_ = XLD((R(11)+0x20ull), 4);
    XSTS((R(4)+0x4cull), x2_, 4);
    x_XORPS(&x0_, x3_);
    x2_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x5_, x2_);
    x_ADDSS(&x6_, XLD((R(11)+0x24ull), 4));
    x_MULSS(&x4_, x2_);
    x_ADDSS(&x5_, XLD((R(11)+0x28ull), 4));
    XSTS((R(4)+0x50ull), x1_, 4);
    x_ADDSS(&x4_, XLD((R(11)+0x2cull), 4));
    XSTS((R(4)+0x64ull), x6_, 4);
    XSTS((R(4)+0x54ull), x0_, 4);
    XSTS((R(4)+0x68ull), x5_, 4);
    XSTS((R(4)+0x6cull), x4_, 4);
    goto L_1acd8ea;
L_1acd837:
    x2_ = XLDS(0x1f70010ull, 4);
    x3_ = x6_;
    x_XORPS(&x0_, x2_);
    XSTS((R(4)+0x40ull), x6_, 4);
    x_XORPS(&x1_, x2_);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLD((R(11)+0x18ull), 4);
    x_XORPS(&x3_, x2_);
    x2_ = XLD((R(11)+0x24ull), 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    x0_ = XLD((R(11)+0x20ull), 4);
    XSTS((R(4)+0x54ull), x0_, 4);
    x0_ = XLD((R(8)+0x4ull), 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    x1_ = XLD((R(11)+0x1cull), 4);
    x_MULSS(&x6_, x0_);
    XSTS((R(4)+0x50ull), x1_, 4);
    x1_ = XLD((R(11)+0x28ull), 4);
    XSTS((R(4)+0x44ull), x5_, 4);
    x_SUBSS(&x2_, x6_);
    x_MULSS(&x5_, x0_);
    XSTS((R(4)+0x48ull), x4_, 4);
    x_MULSS(&x4_, x0_);
    x0_ = XLD((R(11)+0x2cull), 4);
    x_SUBSS(&x1_, x5_);
    XSTS((R(4)+0x64ull), x2_, 4);
    x_SUBSS(&x0_, x4_);
    XSTS((R(4)+0x70ull), x3_, 4);
    XSTS((R(4)+0x58ull), x8_, 4);
    XSTS((R(4)+0x5cull), x9_, 4);
    XSTS((R(4)+0x68ull), x1_, 4);
    XSTS((R(4)+0x60ull), x10_, 4);
    XSTS((R(4)+0x6cull), x0_, 4);
    goto L_1acd8ea;
L_1acd8ea:
    x3_ = XLD((R(8)), 4);
    R(0) = (R(4)+0x40ull);
    x2_ = XLD((R(8)+0x8ull), 4);
    R(1) = R(3);
    XSTS((R(4)+0x38ull), x7_, 4);
    STS64((R(4)+0x30ull), R(10));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(2));
    R(2) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x1acd91cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1acddd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1acd91cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1accf15;
L_1acd921:
    x0_ = XLD((R(11)+0xcull), 4);
    x1_ = XLD((R(11)+0x10ull), 4);
    x5_ = XLD((R(11)+0x1cull), 4);
    x4_ = XLD((R(11)+0x20ull), 4);
    x6_ = XLD((R(11)+0x18ull), 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(11)+0x14ull), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = x4_;
    XSTS((R(4)+0x5cull), x1_, 4);
    x1_ = x5_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acda05; }
    goto L_1acd966;
L_1acd966:
    x3_ = XLDS(0x1f70010ull, 4);
    x2_ = x6_;
    x_XORPS(&x2_, x3_);
    XSTS((R(4)+0x70ull), x6_, 4);
    XSTS((R(4)+0x40ull), x2_, 4);
    x_XORPS(&x1_, x3_);
    x2_ = XLD((R(11)), 4);
    x_XORPS(&x0_, x3_);
    x_XORPS(&x2_, x3_);
    XSTS((R(4)+0x74ull), x5_, 4);
    XSTS((R(4)+0x78ull), x4_, 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = XLD((R(11)+0x4ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x_XORPS(&x1_, x3_);
    x0_ = XLD((R(11)+0x8ull), 4);
    XSTS((R(4)+0x4cull), x2_, 4);
    x_XORPS(&x0_, x3_);
    x2_ = XLD((R(8)+0x8ull), 4);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x5_, x2_);
    x_ADDSS(&x6_, XLD((R(11)+0x24ull), 4));
    x_MULSS(&x4_, x2_);
    x_ADDSS(&x5_, XLD((R(11)+0x28ull), 4));
    XSTS((R(4)+0x50ull), x1_, 4);
    x_ADDSS(&x4_, XLD((R(11)+0x2cull), 4));
    XSTS((R(4)+0x64ull), x6_, 4);
    XSTS((R(4)+0x54ull), x0_, 4);
    XSTS((R(4)+0x68ull), x5_, 4);
    XSTS((R(4)+0x6cull), x4_, 4);
    goto L_1acdaa2;
L_1acda05:
    x2_ = XLDS(0x1f70010ull, 4);
    x3_ = x6_;
    x_XORPS(&x1_, x2_);
    XSTS((R(4)+0x40ull), x6_, 4);
    x_XORPS(&x0_, x2_);
    XSTS((R(4)+0x74ull), x1_, 4);
    x1_ = XLD((R(11)+0x4ull), 4);
    x_XORPS(&x3_, x2_);
    x2_ = XLD((R(11)+0x24ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLD((R(11)), 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    x1_ = XLD((R(8)+0x8ull), 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    x0_ = XLD((R(11)+0x8ull), 4);
    x_MULSS(&x6_, x1_);
    XSTS((R(4)+0x54ull), x0_, 4);
    x0_ = XLD((R(11)+0x2cull), 4);
    XSTS((R(4)+0x44ull), x5_, 4);
    x_SUBSS(&x2_, x6_);
    x_MULSS(&x5_, x1_);
    XSTS((R(4)+0x48ull), x4_, 4);
    x_MULSS(&x4_, x1_);
    x1_ = XLD((R(11)+0x28ull), 4);
    x_SUBSS(&x1_, x5_);
    XSTS((R(4)+0x64ull), x2_, 4);
    x_SUBSS(&x0_, x4_);
    XSTS((R(4)+0x70ull), x3_, 4);
    XSTS((R(4)+0x68ull), x1_, 4);
    XSTS((R(4)+0x6cull), x0_, 4);
    goto L_1acdaa2;
L_1acdaa2:
    x3_ = XLD((R(8)+0x4ull), 4);
    R(0) = (R(4)+0x40ull);
    x2_ = XLD((R(8)), 4);
    R(1) = R(3);
    XSTS((R(4)+0x38ull), x7_, 4);
    STS64((R(4)+0x30ull), R(10));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(2));
    R(2) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x1acdad4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1acddd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1acdad4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1accf15;
}

void F_1acdb00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1acdb00:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x60ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    XSTS((R(4)+0x50ull), x7_, 16);
    XSTS((R(4)+0x40ull), x8_, 16);
    XSTS((R(4)+0x30ull), x9_, 16);
    XSTS((R(4)), x12_, 16);
    x12_ = XLD((R(2)+0x8ull), 4);
    x0_ = x12_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6db70ull, 4)).f[0]);
    if (CC_A(&F)) { goto L_1acdbfe; }
    goto L_1acdb40;
L_1acdb40:
    x7_ = XLD((R(2)), 4);
    x0_ = x12_;
    x9_ = XLD((R(2)+0x4ull), 4);
    x3_ = x7_;
    x5_ = XLDS(0x1f6db88ull, 4);
    x2_ = x7_;
    x_XORPS(&x9_, XLDS(0x1f70010ull, 16));
    x_ADDSS(&x0_, x5_);
    x1_ = x9_;
    x_DIVSS(&x5_, x0_);
    x0_ = x9_;
    x_MULSS(&x1_, x5_);
    x8_ = x5_;
    x_MULSS(&x8_, x6_);
    x_MULSS(&x0_, x1_);
    x4_ = x1_;
    x_MULSS(&x2_, x1_);
    x1_ = x7_;
    x_ADDSS(&x0_, x12_);
    x_MULSS(&x3_, x8_);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x1_, x5_);
    XST((R(1)), x0_, 4);
    x0_ = x4_;
    x_ADDSS(&x0_, x7_);
    x_MULSS(&x8_, x6_);
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x4_, x7_);
    x_ADDSS(&x8_, x12_);
    XST((R(1)+0xcull), x2_, 4);
    XST((R(1)+0x18ull), x0_, 4);
    x0_ = x3_;
    x_SUBSS(&x0_, x9_);
    XST((R(1)+0x4ull), x2_, 4);
    x_ADDSS(&x1_, x12_);
    XST((R(1)+0x8ull), x4_, 4);
    x_ADDSS(&x3_, x9_);
    XST((R(1)+0x20ull), x8_, 4);
    XST((R(1)+0x1cull), x0_, 4);
    XST((R(1)+0x10ull), x1_, 4);
    XST((R(1)+0x14ull), x3_, 4);
    goto L_1acddad;
L_1acdbfe:
    x9_ = XLD((R(2)), 4);
    x_XORPS(&x9_, XLDS(0x1f70010ull, 16));
    x_XORPS(&x12_, XLDS(0x1f70010ull, 16));
    x7_ = x9_;
    x_MULSS(&x7_, x6_);
    x0_ = x9_;
    x_MULSS(&x0_, x9_);
    x1_ = x12_;
    x_MULSS(&x1_, x12_);
    XSTS((R(4)+0x20ull), x10_, 16);
    XSTS((R(4)+0x10ull), x11_, 16);
    x11_ = XLDS(0x1f6db88ull, 4);
    x8_ = x11_;
    x10_ = x11_;
    x_SUBSS(&x10_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x7_, x10_);
    x2_ = x10_;
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x2_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x7_, x0_);
    x_DIVSS(&x8_, x2_);
    x_ADDSS(&x8_, x8_);
    x_MULSS(&x7_, x8_);
    x3_ = x8_;
    x_MULSS(&x3_, x9_);
    x4_ = x7_;
    x_MULSS(&x4_, x9_);
    x1_ = x3_;
    x_MULSS(&x1_, x10_);
    x0_ = x4_;
    x2_ = x4_;
    x_MULSS(&x2_, XLDS(0x1f6e1d0ull, 4));
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x4_, x6_);
    XST((R(1)+0xcull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x3_, x9_);
    x_SUBSS(&x2_, x0_);
    x_SUBSS(&x4_, x3_);
    x3_ = x7_;
    x_MULSS(&x3_, x10_);
    XST((R(1)+0x18ull), x2_, 4);
    x2_ = x8_;
    x_MULSS(&x2_, x10_);
    x1_ = x3_;
    x_MULSS(&x8_, x12_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x4_, x11_);
    x0_ = x2_;
    x_MULSS(&x7_, x12_);
    x_MULSS(&x0_, x9_);
    XST((R(1)), x4_, 4);
    x_SUBSS(&x1_, x0_);
    x0_ = x3_;
    x_MULSS(&x3_, XLDS(0x1f6e1d0ull, 4));
    XST((R(1)+0x4ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x12_);
    x_ADDSS(&x1_, x11_);
    x_SUBSS(&x2_, x11_);
    x_SUBSS(&x0_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x3_, x2_);
    XST((R(1)+0x10ull), x0_, 4);
    XST((R(1)+0x1cull), x3_, 4);
    x0_ = XLD((R(1)+0x10ull), 4);
    x_ADDSS(&x0_, x11_);
    XST((R(1)+0x10ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x1_, x0_);
    XST((R(1)+0x8ull), x1_, 4);
    x1_ = x8_;
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x1_, x11_);
    x10_ = XLDS((R(4)+0x20ull), 16);
    x0_ = x7_;
    x_MULSS(&x7_, x11_);
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x8_, x12_);
    XST((R(1)+0x14ull), x0_, 4);
    x_ADDSS(&x8_, x11_);
    x_ADDSS(&x8_, x7_);
    x_SUBSS(&x11_, x8_);
    XST((R(1)+0x20ull), x11_, 4);
    x11_ = XLDS((R(4)+0x10ull), 16);
    goto L_1acddad;
L_1acddad:
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(0) = R(1);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLDS((R(4)+0x40ull), 16);
    x9_ = XLDS((R(4)+0x30ull), 16);
    x12_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1acddd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1acddd0:
    R(0) = R(4);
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
    R(6) = LDS64((R(5)+0xb8ull));
    x0_ = x3_;
    x_ADDSS(&x0_, XLDS((R(5)+0xc8ull), 4));
    x_ADDSS(&x2_, XLDS((R(5)+0xc8ull), 4));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x1000ull), (uint64_t)(uint32_t)R(14));
    R(9) = R(2);
    x3_ = XLD((R(6)+0x24ull), 4);
    R(8) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x8_ = XLD((R(6)+0x28ull), 4);
    XSTS((R(5)+0xa8ull), x0_, 4);
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x8_, x0_);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x9_ = XLD((R(6)+0x1cull), 4);
    x_XORPS(&x3_, x0_);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x7_ = x8_;
    XSTS((R(5)+0xa0ull), x2_, 4);
    x6_ = x8_;
    x_MULSS(&x6_, XLD((R(6)+0x10ull), 4));
    R(0) = LDS64((R(5)+0xc0ull));
    x_MULSS(&x7_, XLD((R(6)+0x4ull), 4));
    x2_ = XLD((R(6)+0x2cull), 4);
    x15_ = XLD((R(6)+0x8ull), 4);
    x_XORPS(&x2_, x0_);
    x5_ = XLD((R(0)+0x2cull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(6)), 4));
    x1_ = x2_;
    x_MULSS(&x8_, XLD((R(6)+0x1cull), 4));
    x4_ = x5_;
    x14_ = XLD((R(6)+0x10ull), 4);
    x_ADDSS(&x7_, x0_);
    x12_ = XLD((R(6)+0x14ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(6)+0xcull), 4));
    x_MULSS(&x3_, XLD((R(6)+0x18ull), 4));
    x13_ = XLD((R(6)+0x20ull), 4);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x8_, x3_);
    x_MULSS(&x4_, x12_);
    x_ADDSS(&x7_, x1_);
    x3_ = x5_;
    x1_ = x2_;
    x_MULSS(&x5_, x13_);
    x_MULSS(&x1_, XLD((R(6)+0x14ull), 4));
    x_MULSS(&x2_, XLD((R(6)+0x20ull), 4));
    x_ADDSS(&x6_, x1_);
    XSTS((R(4)), x7_, 4);
    x_MULSS(&x3_, x15_);
    x_ADDSS(&x8_, x2_);
    x2_ = XLD((R(0)+0x28ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(6)+0x4ull), 4));
    XSTS((R(4)+0x4ull), x6_, 4);
    x6_ = XLD((R(0)+0x24ull), 4);
    x7_ = x6_;
    x_MULSS(&x1_, x14_);
    x_MULSS(&x6_, XLD((R(6)+0xcull), 4));
    x_MULSS(&x7_, XLD((R(6)), 4));
    XSTS((R(5)+0xc0ull), x6_, 4);
    x6_ = XLD((R(0)+0x24ull), 4);
    x_MULSS(&x6_, XLD((R(6)+0x18ull), 4));
    x_ADDSS(&x7_, x0_);
    x0_ = XLDS((R(5)+0xc0ull), 4);
    x_ADDSS(&x0_, x1_);
    x_MULSS(&x2_, x9_);
    x_ADDSS(&x6_, x2_);
    XSTS((R(5)+0xc0ull), x0_, 4);
    x0_ = x7_;
    x2_ = XLD((R(0)+0x1cull), 4);
    x_ADDSS(&x6_, x5_);
    x5_ = XLD((R(0)+0x20ull), 4);
    x_ADDSS(&x0_, x3_);
    x7_ = XLD((R(0)+0x18ull), 4);
    x3_ = x5_;
    x1_ = XLDS((R(5)+0xc0ull), 4);
    x11_ = XLD((R(0)+0xcull), 4);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x3_, x15_);
    x4_ = x5_;
    x_ADDSS(&x0_, XLDS((R(4)), 4));
    x15_ = x7_;
    x_MULSS(&x5_, x13_);
    x_ADDSS(&x1_, XLDS((R(4)+0x4ull), 4));
    x_MULSS(&x15_, XLD((R(6)), 4));
    x10_ = x11_;
    x_MULSS(&x10_, XLD((R(6)+0xcull), 4));
    XSTS((R(5)+0x90ull), x0_, 4);
    x0_ = x2_;
    XSTS((R(5)+0xc0ull), x1_, 4);
    x1_ = x6_;
    x_ADDSS(&x1_, x8_);
    x_MULSS(&x4_, x12_);
    x8_ = XLD((R(6)+0x4ull), 4);
    x6_ = x7_;
    x_MULSS(&x7_, XLD((R(6)+0x18ull), 4));
    x_MULSS(&x6_, XLD((R(6)+0xcull), 4));
    x_MULSS(&x0_, x8_);
    XSTS((R(5)+0xb8ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x2_, x9_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x15_, x0_);
    x_ADDSS(&x7_, x2_);
    x2_ = XLD((R(0)+0x10ull), 4);
    x0_ = x2_;
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x0_, x8_);
    x1_ = x2_;
    x_ADDSS(&x15_, x3_);
    x_ADDSS(&x7_, x5_);
    x_MULSS(&x2_, x9_);
    x5_ = XLD((R(0)+0x14ull), 4);
    x_ADDSS(&x6_, x4_);
    x9_ = x11_;
    x_MULSS(&x1_, x14_);
    x_MULSS(&x11_, XLD((R(6)+0x18ull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(6)+0x8ull), 4));
    x4_ = x5_;
    x_MULSS(&x9_, XLD((R(6)), 4));
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x5_, x13_);
    x_ADDSS(&x11_, x2_);
    x2_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x4_, x12_);
    x0_ = x2_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x11_, x5_);
    x8_ = XLD((R(0)), 4);
    x_ADDSS(&x9_, x3_);
    XSTS((R(4)), x7_, 4);
    x1_ = x2_;
    x7_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x10_, x4_);
    x_MULSS(&x2_, XLD((R(6)+0x1cull), 4));
    x5_ = x8_;
    x_MULSS(&x5_, XLD((R(6)), 4));
    x3_ = x7_;
    x_MULSS(&x3_, XLD((R(6)+0x8ull), 4));
    x4_ = x7_;
    XSTS((R(4)+0x4ull), x6_, 4);
    x6_ = x8_;
    x_MULSS(&x6_, XLD((R(6)+0xcull), 4));
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x8_, XLD((R(6)+0x18ull), 4));
    x_MULSS(&x4_, x12_);
    x_MULSS(&x7_, x13_);
    x_MULSS(&x1_, x14_);
    R(0) = LDS64((R(5)+0xb0ull));
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x8_, x2_);
    x_ADDSS(&x5_, x3_);
    x3_ = XLDS((R(5)+0xb8ull), 4);
    x2_ = XLD((R(0)), 4);
    x14_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x6_, x4_);
    x0_ = x2_;
    x_ADDSS(&x8_, x7_);
    x7_ = XLD((R(0)+0x8ull), 4);
    x1_ = x2_;
    x_MULSS(&x0_, x5_);
    x12_ = x14_;
    x_MULSS(&x12_, x9_);
    x5_ = x7_;
    x_MULSS(&x1_, x6_);
    x13_ = x14_;
    x_MULSS(&x2_, x8_);
    x6_ = x7_;
    x_MULSS(&x7_, XLDS((R(4)), 4));
    x_MULSS(&x6_, XLDS((R(4)+0x4ull), 4));
    x_MULSS(&x14_, x11_);
    x4_ = x7_;
    x11_ = XLDS((R(5)+0x90ull), 4);
    x_MULSS(&x5_, x15_);
    x8_ = x11_;
    x15_ = XLDS((R(5)+0xc0ull), 4);
    x_ADDSS(&x11_, x0_);
    x_SUBSS(&x8_, x0_);
    x_MULSS(&x13_, x10_);
    x10_ = x3_;
    x_ADDSS(&x4_, x14_);
    x_ADDSS(&x3_, x2_);
    x9_ = x15_;
    x_ADDSS(&x15_, x1_);
    x_SUBSS(&x9_, x1_);
    x0_ = x8_;
    x_SUBSS(&x10_, x2_);
    x2_ = x5_;
    x_ADDSS(&x2_, x12_);
    XSTS((R(5)+0xb8ull), x3_, 4);
    x_SUBSS(&x12_, x5_);
    x3_ = x6_;
    x_SUBSS(&x14_, x7_);
    x_ADDSS(&x3_, x13_);
    x1_ = x9_;
    x_SUBSS(&x13_, x6_);
    x_SUBSS(&x0_, x2_);
    x_SUBSS(&x1_, x3_);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = x10_;
    x_SUBSS(&x0_, x4_);
    XSTS((R(4)+0x34ull), x1_, 4);
    x1_ = x11_;
    x_SUBSS(&x1_, x2_);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = x15_;
    x_SUBSS(&x0_, x3_);
    XSTS((R(4)+0x40ull), x1_, 4);
    x1_ = XLDS((R(5)+0xb8ull), 4);
    x_SUBSS(&x1_, x4_);
    XSTS((R(4)+0x44ull), x0_, 4);
    x0_ = x2_;
    x_ADDSS(&x0_, x8_);
    x_ADDSS(&x2_, x11_);
    XSTS((R(4)+0x48ull), x1_, 4);
    x1_ = x3_;
    x_ADDSS(&x1_, x9_);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 4);
    x_ADDSS(&x3_, x15_);
    x0_ = x4_;
    XSTS((R(5)+0xffffffffffffffa0ull), x2_, 4);
    x2_ = XLDS((R(5)+0xb8ull), 4);
    x_ADDSS(&x0_, x10_);
    x_ADDSS(&x4_, x2_);
    XSTS((R(5)+0xffffffffffffff94ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x3_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x0_, 4);
    x0_ = x12_;
    XSTS((R(5)+0xffffffffffffffa8ull), x4_, 4);
    x7_ = XLDS((R(5)+0xc8ull), 4);
    x_ADDSS(&x0_, x8_);
    x3_ = XLDS(0x1f6ffe0ull, 4);
    x_SUBSS(&x8_, x12_);
    x1_ = x13_;
    R(2) = (R(4)+0x34ull);
    x_ADDSS(&x1_, x9_);
    x4_ = x7_;
    x_SUBSS(&x9_, x13_);
    XSTS((R(4)+0x50ull), x0_, 4);
    R(10) = (uint32_t)((R(14)+0x2ull));
    x0_ = x14_;
    XSTS((R(4)+0x70ull), x8_, 4);
    x_ADDSS(&x0_, x10_);
    XSTS((R(4)+0x54ull), x1_, 4);
    x_SUBSS(&x10_, x14_);
    x1_ = x12_;
    XSTS((R(4)+0x74ull), x9_, 4);
    x_ADDSS(&x1_, x11_);
    x_SUBSS(&x11_, x12_);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = x13_;
    x_ADDSS(&x0_, x15_);
    XSTS((R(4)+0x78ull), x10_, 4);
    x_SUBSS(&x15_, x13_);
    x13_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0x60ull), x1_, 4);
    x_XORPS(&x4_, x13_);
    x1_ = x14_;
    XSTS((R(5)+0xffffffffffffff80ull), x11_, 4);
    x_ADDSS(&x1_, x2_);
    x_SUBSS(&x2_, x14_);
    XSTS((R(4)+0x64ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x15_, 4);
    XSTS((R(4)+0x68ull), x1_, 4);
    x1_ = XLDS((R(5)+0xa8ull), 4);
    XSTS((R(5)+0xffffffffffffff88ull), x2_, 4);
    goto L_1ace356;
L_1ace356:
    x2_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    rt_ucomi(&F, x2_.f[0], (x4_).f[0]);
    x10_ = XLDS((R(5)+0xa0ull), 4);
    if (CC_AE(&F)) { goto L_1ace370; }
    goto L_1ace369;
L_1ace369:
    ST16((R(2)+0x8ull), (uint64_t)(uint16_t)R(14));
    goto L_1ace3ea;
L_1ace370:
    x0_ = XLD((R(2)), 4);
    x_ANDPS(&x0_, x3_);
    ST8((R(2)+0x8ull), 0x1ull);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1ace3e6; }
    goto L_1ace381;
L_1ace381:
    x0_ = XLD((R(2)+0x4ull), 4);
    x_ANDPS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1ace3e6; }
    goto L_1ace38e;
L_1ace38e:
    R(0) = (uint32_t)(LD32((R(8)+0x1000ull)));
    x_XORPS(&x2_, x13_);
    ST8((R(2)+0x9ull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ace3ea; }
    goto L_1ace3a2;
L_1ace3a2:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x1000ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0xcull), x2_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1ace3ea;
L_1ace3e6:
    ST8((R(2)+0x9ull), (uint64_t)(uint8_t)R(14));
    goto L_1ace3ea;
L_1ace3ea:
    rt_ucomi(&F, x4_.f[0], (XLD((R(2)+0xcull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1ace3fa; }
    goto L_1ace3f0;
L_1ace3f0:
    ST16((R(2)+0x18ull), (uint64_t)(uint16_t)R(14));
    goto L_1ace47b;
L_1ace3fa:
    ST8((R(2)+0x18ull), 0x1ull);
    x0_ = XLD((R(2)+0x10ull), 4);
    x_ANDPS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1ace477; }
    goto L_1ace40c;
L_1ace40c:
    x0_ = XLD((R(2)+0x14ull), 4);
    x_ANDPS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1ace477; }
    goto L_1ace419;
L_1ace419:
    R(0) = (uint32_t)(LD32((R(8)+0x1000ull)));
    ST8((R(2)+0x19ull), 0x1ull);
    x0_ = XLD((R(2)+0xcull), 4);
    x_XORPS(&x0_, x13_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ace47b; }
    goto L_1ace432;
L_1ace432:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x1000ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0xcull), x0_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1ace47b;
L_1ace477:
    ST8((R(2)+0x19ull), (uint64_t)(uint8_t)R(14));
    goto L_1ace47b;
L_1ace47b:
    rt_ucomi(&F, x4_.f[0], (XLD((R(2)+0x1cull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1ace48b; }
    goto L_1ace481;
L_1ace481:
    ST16((R(2)+0x28ull), (uint64_t)(uint16_t)R(14));
    goto L_1ace50c;
L_1ace48b:
    ST8((R(2)+0x28ull), 0x1ull);
    x0_ = XLD((R(2)+0x20ull), 4);
    x_ANDPS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1ace508; }
    goto L_1ace49d;
L_1ace49d:
    x0_ = XLD((R(2)+0x24ull), 4);
    x_ANDPS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1ace508; }
    goto L_1ace4aa;
L_1ace4aa:
    R(0) = (uint32_t)(LD32((R(8)+0x1000ull)));
    ST8((R(2)+0x29ull), 0x1ull);
    x0_ = XLD((R(2)+0x1cull), 4);
    x_XORPS(&x0_, x13_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ace50c; }
    goto L_1ace4c3;
L_1ace4c3:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x1000ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x20ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x24ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0xcull), x0_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1ace50c;
L_1ace508:
    ST8((R(2)+0x29ull), (uint64_t)(uint8_t)R(14));
    goto L_1ace50c;
L_1ace50c:
    rt_ucomi(&F, x4_.f[0], (XLD((R(2)+0x2cull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1ace51c; }
    goto L_1ace512;
L_1ace512:
    ST16((R(2)+0x38ull), (uint64_t)(uint16_t)R(14));
    goto L_1ace59d;
L_1ace51c:
    ST8((R(2)+0x38ull), 0x1ull);
    x0_ = XLD((R(2)+0x30ull), 4);
    x_ANDPS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1ace599; }
    goto L_1ace52e;
L_1ace52e:
    x0_ = XLD((R(2)+0x34ull), 4);
    x_ANDPS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1ace599; }
    goto L_1ace53b;
L_1ace53b:
    R(0) = (uint32_t)(LD32((R(8)+0x1000ull)));
    ST8((R(2)+0x39ull), 0x1ull);
    x0_ = XLD((R(2)+0x2cull), 4);
    x_XORPS(&x0_, x13_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ace59d; }
    goto L_1ace554;
L_1ace554:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x1000ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x2cull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x30ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x34ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0xcull), x0_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1ace59d;
L_1ace599:
    ST8((R(2)+0x39ull), (uint64_t)(uint8_t)R(14));
    goto L_1ace59d;
L_1ace59d:
    { uint64_t a_ = R(2), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ace5a5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ace356; }
    goto L_1ace5ab;
L_1ace5ab:
    x8_ = XLDS(0x1f6e1d0ull, 4);
    R(11) = 0x1d3c2b0ull;
    R(3) = 0x1d3c310ull;
    x_XORPS(&x12_, x12_);
    goto L_1ace5d0;
L_1ace5d0:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11))));
    R(10) = (R(4)+0x30ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (R(4)+0x30ull);
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x4ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(11), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(10)+0xcull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ace603; }
    goto L_1ace5f9;
L_1ace5f9:
    { uint64_t a_ = LD8((R(2)+0xcull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acea0d; }
    goto L_1ace603;
L_1ace603:
    { uint64_t a_ = LD8((R(10)+0xdull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ace613; }
    goto L_1ace609;
L_1ace609:
    { uint64_t a_ = LD8((R(2)+0xdull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ace948; }
    goto L_1ace613;
L_1ace613:
    x0_ = XLD((R(2)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)+0x4ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ace628; }
    goto L_1ace61f;
L_1ace61f:
    R(0) = R(10);
    R(10) = R(2);
    R(2) = R(0);
    goto L_1ace628;
L_1ace628:
    x1_ = XLD((R(10)+0x4ull), 4);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    x2_ = XLDS((R(5)+0xa8ull), 4);
    if (CC_AE(&F)) { goto L_1ace6ef; }
    goto L_1ace640;
L_1ace640:
    x0_ = XLD((R(2)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1ace6ef; }
    goto L_1ace64f;
L_1ace64f:
    x4_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x0_, x1_);
    x_SUBSS(&x4_, XLD((R(10)+0x8ull), 4));
    x5_ = x10_;
    x_SUBSS(&x5_, x1_);
    x_DIVSS(&x5_, x0_);
    x_MULSS(&x4_, x5_);
    x_ADDSS(&x4_, XLD((R(10)+0x8ull), 4));
    x0_ = x4_;
    x_ANDPS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1ace6ef; }
    goto L_1ace67f;
L_1ace67f:
    x1_ = XLD((R(2)), 4);
    x_SUBSS(&x1_, XLD((R(10)), 4));
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x1_, XLD((R(10)), 4));
    x0_ = x1_;
    x_ADDSS(&x0_, x7_);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1ace6ef; }
    goto L_1ace69e;
L_1ace69e:
    R(0) = (uint32_t)(LD32((R(8)+0x1000ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ace6ef; }
    goto L_1ace6aa;
L_1ace6aa:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x1000ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x10ull), x1_, 4);
    x_XORPS(&x1_, x13_);
    XST((R(1)+0x14ull), x10_, 4);
    XST((R(1)+0x18ull), x4_, 4);
    XST((R(1)+0xcull), x1_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1ace6ef;
L_1ace6ef:
    x1_ = XLD((R(10)+0x4ull), 4);
    x5_ = x10_;
    x_XORPS(&x5_, x13_);
    rt_ucomi(&F, x1_.f[0], (x5_).f[0]);
    if (CC_AE(&F)) { goto L_1ace7b2; }
    goto L_1ace706;
L_1ace706:
    x0_ = XLD((R(2)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1ace7b2; }
    goto L_1ace714;
L_1ace714:
    x4_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x0_, x1_);
    x_SUBSS(&x4_, XLD((R(10)+0x8ull), 4));
    x6_ = x5_;
    x_SUBSS(&x6_, x1_);
    x_DIVSS(&x6_, x0_);
    x_MULSS(&x4_, x6_);
    x_ADDSS(&x4_, XLD((R(10)+0x8ull), 4));
    x0_ = x4_;
    x_ANDPS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1ace7b2; }
    goto L_1ace743;
L_1ace743:
    x1_ = XLD((R(2)), 4);
    x_SUBSS(&x1_, XLD((R(10)), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, XLD((R(10)), 4));
    x0_ = x1_;
    x_ADDSS(&x0_, x7_);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1ace7b2; }
    goto L_1ace762;
L_1ace762:
    R(0) = (uint32_t)(LD32((R(8)+0x1000ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ace7b2; }
    goto L_1ace76e;
L_1ace76e:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x1000ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x10ull), x1_, 4);
    x_XORPS(&x1_, x13_);
    XST((R(1)+0x14ull), x5_, 4);
    XST((R(1)+0x18ull), x4_, 4);
    XST((R(1)+0xcull), x1_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1ace7b2;
L_1ace7b2:
    x0_ = XLD((R(2)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)+0x8ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ace7c7; }
    goto L_1ace7be;
L_1ace7be:
    R(0) = R(10);
    R(10) = R(2);
    R(2) = R(0);
    goto L_1ace7c7;
L_1ace7c7:
    x1_ = XLD((R(10)+0x8ull), 4);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1ace883; }
    goto L_1ace7d6;
L_1ace7d6:
    x0_ = XLD((R(2)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1ace883; }
    goto L_1ace7e4;
L_1ace7e4:
    x4_ = XLD((R(2)+0x4ull), 4);
    x_SUBSS(&x0_, x1_);
    x_SUBSS(&x4_, XLD((R(10)+0x4ull), 4));
    x5_ = x2_;
    x_SUBSS(&x5_, x1_);
    x_DIVSS(&x5_, x0_);
    x_MULSS(&x4_, x5_);
    x_ADDSS(&x4_, XLD((R(10)+0x4ull), 4));
    x0_ = x4_;
    x_ANDPS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1ace883; }
    goto L_1ace814;
L_1ace814:
    x1_ = XLD((R(2)), 4);
    x_SUBSS(&x1_, XLD((R(10)), 4));
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x1_, XLD((R(10)), 4));
    x0_ = x1_;
    x_ADDSS(&x0_, x7_);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1ace883; }
    goto L_1ace833;
L_1ace833:
    R(0) = (uint32_t)(LD32((R(8)+0x1000ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ace883; }
    goto L_1ace83f;
L_1ace83f:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x1000ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x10ull), x1_, 4);
    x_XORPS(&x1_, x13_);
    XST((R(1)+0x14ull), x4_, 4);
    XST((R(1)+0x18ull), x2_, 4);
    XST((R(1)+0xcull), x1_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1ace883;
L_1ace883:
    x1_ = XLD((R(10)+0x8ull), 4);
    x5_ = x2_;
    x_XORPS(&x5_, x13_);
    rt_ucomi(&F, x1_.f[0], (x5_).f[0]);
    if (CC_AE(&F)) { goto L_1ace950; }
    goto L_1ace899;
L_1ace899:
    x0_ = XLD((R(2)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1ace950; }
    goto L_1ace8a7;
L_1ace8a7:
    x4_ = XLD((R(2)+0x4ull), 4);
    x_SUBSS(&x0_, x1_);
    x_SUBSS(&x4_, XLD((R(10)+0x4ull), 4));
    x6_ = x5_;
    x_SUBSS(&x6_, x1_);
    x_DIVSS(&x6_, x0_);
    x_MULSS(&x4_, x6_);
    x_ADDSS(&x4_, XLD((R(10)+0x4ull), 4));
    x0_ = x4_;
    x_ANDPS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1ace950; }
    goto L_1ace8d7;
L_1ace8d7:
    x1_ = XLD((R(2)), 4);
    x_SUBSS(&x1_, XLD((R(10)), 4));
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, XLD((R(10)), 4));
    x0_ = x1_;
    x_ADDSS(&x0_, x7_);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1ace950; }
    goto L_1ace8f6;
L_1ace8f6:
    R(0) = (uint32_t)(LD32((R(8)+0x1000ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ace950; }
    goto L_1ace902;
L_1ace902:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x1000ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x10ull), x1_, 4);
    x_XORPS(&x1_, x13_);
    XST((R(1)+0x14ull), x4_, 4);
    XST((R(1)+0x18ull), x5_, 4);
    XST((R(1)+0xcull), x1_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1ace950;
L_1ace948:
    x2_ = XLDS((R(5)+0xa8ull), 4);
    goto L_1ace950;
L_1ace950:
    { uint64_t a_ = LD8((R(10)+0xcull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ace95c; }
    goto L_1ace956;
L_1ace956:
    { uint64_t a_ = LD8((R(2)+0xdull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ace970; }
    goto L_1ace95c;
L_1ace95c:
    { uint64_t a_ = LD8((R(2)+0xcull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1acea0d; }
    goto L_1ace966;
L_1ace966:
    { uint64_t a_ = LD8((R(10)+0xdull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1acea0d; }
    goto L_1ace970;
L_1ace970:
    x0_ = XLD((R(2)), 4);
    x5_ = x8_;
    x_SUBSS(&x0_, XLD((R(10)), 4));
    x4_ = XLD((R(2)+0x4ull), 4);
    x_SUBSS(&x4_, XLD((R(10)+0x4ull), 4));
    x_DIVSS(&x5_, x0_);
    x_MULSS(&x5_, XLD((R(10)), 4));
    x_MULSS(&x4_, x5_);
    x_ADDSS(&x4_, XLD((R(10)+0x4ull), 4));
    x0_ = x4_;
    x_ANDPS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1acea0d; }
    goto L_1ace9a7;
L_1ace9a7:
    x1_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x1_, XLD((R(10)+0x8ull), 4));
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x1_, XLD((R(10)+0x8ull), 4));
    x0_ = x1_;
    x_ANDPS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1acea0d; }
    goto L_1ace9c7;
L_1ace9c7:
    R(0) = (uint32_t)(LD32((R(8)+0x1000ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1acea0d; }
    goto L_1ace9d3;
L_1ace9d3:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x1000ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0xcull), R(14));
    XST((R(1)+0x14ull), x4_, 4);
    XST((R(1)+0x18ull), x1_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1acea0d;
L_1acea0d:
    { uint64_t a_ = R(11), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1acea10ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ace5d0; }
    goto L_1acea16;
L_1acea16:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(15) = 0x1d3c318ull;
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1acea23;
L_1acea23:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acf193; }
    goto L_1acea2c;
L_1acea2c:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+0xfffffffffffffff8ull)));
    R(10) = (R(4)+0x30ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(4)+0x8ull), R(10));
    { uint64_t a_ = LD8((R(10)+0xcull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acf182; }
    goto L_1acea4b;
L_1acea4b:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+0xfffffffffffffffcull)));
    R(11) = (R(4)+0x30ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(11), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    STS64((R(4)+0x10ull), R(11));
    { uint64_t a_ = LD8((R(11)+0xcull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acf182; }
    goto L_1acea6a;
L_1acea6a:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(15))));
    R(1) = (R(4)+0x30ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x18ull), R(1));
    { uint64_t a_ = LD8((R(1)+0xcull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acf182; }
    goto L_1acea88;
L_1acea88:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+0x4ull)));
    R(2) = (R(4)+0x30ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x20ull), R(2));
    { uint64_t a_ = LD8((R(2)+0xcull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acf182; }
    goto L_1aceaa7;
L_1aceaa7:
    { uint64_t a_ = LD8((R(10)+0xdull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aceac3; }
    goto L_1aceaad;
L_1aceaad:
    { uint64_t a_ = LD8((R(11)+0xdull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aceac3; }
    goto L_1aceab3;
L_1aceab3:
    { uint64_t a_ = LD8((R(1)+0xdull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1aceac3; }
    goto L_1aceab9;
L_1aceab9:
    { uint64_t a_ = LD8((R(2)+0xdull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1acf182; }
    goto L_1aceac3;
L_1aceac3:
    x11_ = XLDS((R(5)+0xa8ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1acec87; }
    goto L_1acead6;
L_1acead6:
    x14_ = XLD((R(2)+0x4ull), 4);
    R(3) = (R(4)+0x8ull);
    x4_ = XLD((R(2)+0x8ull), 4);
    x7_ = x10_;
    x_XORPS(&x7_, x13_);
    XSTS((R(5)+0xa0ull), x4_, 4);
    x15_ = x11_;
    XSTS((R(5)+0xc8ull), x7_, 4);
    x_XORPS(&x15_, x13_);
    x3_ = x14_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1aceb10;
L_1aceb10:
    R(0) = LD64((R(3)));
    x0_ = x15_;
    x_SUBSS(&x0_, x4_);
    x5_ = XLD((R(0)+0x4ull), 4);
    x6_ = XLD((R(0)+0x8ull), 4);
    x2_ = x5_;
    x_SUBSS(&x2_, x3_);
    x1_ = x6_;
    x_SUBSS(&x1_, x4_);
    x_MULSS(&x2_, x0_);
    x0_ = x7_;
    x_SUBSS(&x0_, x3_);
    x_MULSS(&x1_, x0_);
    x_SUBSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_1acec87; }
    goto L_1aceb50;
L_1aceb50:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x3_ = x5_;
    x4_ = x6_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aceb5full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aceb10; }
    goto L_1aceb61;
L_1aceb61:
    x6_ = XLD((R(10)+0x4ull), 4);
    x8_ = x7_;
    x5_ = XLD((R(10)+0x8ull), 4);
    x_SUBSS(&x14_, x6_);
    x1_ = XLD((R(11)+0x8ull), 4);
    x_SUBSS(&x8_, x6_);
    x4_ = XLD((R(10)), 4);
    x_SUBSS(&x1_, x5_);
    x3_ = XLD((R(11)+0x4ull), 4);
    x9_ = x15_;
    x2_ = XLD((R(11)), 4);
    x_SUBSS(&x9_, x5_);
    x_SUBSS(&x3_, x6_);
    x_SUBSS(&x2_, x4_);
    x7_ = x1_;
    x_MULSS(&x1_, x1_);
    x_MULSS(&x7_, x9_);
    x0_ = x3_;
    x_MULSS(&x3_, x3_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x8_, x14_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x14_, x14_);
    x0_ = XLD((R(2)), 4);
    x_SUBSS(&x0_, x4_);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x3_, x1_);
    x1_ = XLDS((R(5)+0xa0ull), 4);
    x_SUBSS(&x1_, x5_);
    x_DIVSS(&x7_, x3_);
    x_MULSS(&x9_, x1_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x7_, x4_);
    x_ADDSS(&x9_, x8_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x14_, x0_);
    x_ADDSS(&x14_, x1_);
    x_DIVSS(&x9_, x14_);
    x_ADDSS(&x9_, x7_);
    rt_ucomi(&F, x9_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1acec87; }
    goto L_1acec29;
L_1acec29:
    R(0) = (uint32_t)(LD32((R(8)+0x1000ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1acec87; }
    goto L_1acec38;
L_1acec38:
    x0_ = XLDS((R(5)+0xc8ull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x1000ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x10ull), x9_, 4);
    x_XORPS(&x9_, x13_);
    XST((R(1)+0x14ull), x0_, 4);
    XST((R(1)+0x18ull), x15_, 4);
    XST((R(1)+0xcull), x9_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1acec87;
L_1acec87:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1acee31; }
    goto L_1acec91;
L_1acec91:
    x14_ = XLD((R(2)+0x4ull), 4);
    R(3) = (R(4)+0x8ull);
    x4_ = XLD((R(2)+0x8ull), 4);
    x15_ = x11_;
    XSTS((R(5)+0xa0ull), x4_, 4);
    x_XORPS(&x15_, x13_);
    x3_ = x14_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1acecc0;
L_1acecc0:
    R(0) = LD64((R(3)));
    x0_ = x15_;
    x_SUBSS(&x0_, x4_);
    x1_ = x10_;
    x_SUBSS(&x1_, x3_);
    x5_ = XLD((R(0)+0x4ull), 4);
    x6_ = XLD((R(0)+0x8ull), 4);
    x2_ = x5_;
    x_SUBSS(&x2_, x3_);
    x_MULSS(&x2_, x0_);
    x0_ = x6_;
    x_SUBSS(&x0_, x4_);
    x_MULSS(&x1_, x0_);
    x_SUBSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_1acee31; }
    goto L_1aced01;
L_1aced01:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x3_ = x5_;
    x4_ = x6_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aced10ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1acecc0; }
    goto L_1aced12;
L_1aced12:
    x6_ = XLD((R(10)+0x4ull), 4);
    x8_ = x10_;
    x5_ = XLD((R(10)+0x8ull), 4);
    x_SUBSS(&x14_, x6_);
    x1_ = XLD((R(11)+0x8ull), 4);
    x_SUBSS(&x8_, x6_);
    x4_ = XLD((R(10)), 4);
    x_SUBSS(&x1_, x5_);
    x3_ = XLD((R(11)+0x4ull), 4);
    x9_ = x15_;
    x2_ = XLD((R(11)), 4);
    x_SUBSS(&x9_, x5_);
    x_SUBSS(&x3_, x6_);
    x_SUBSS(&x2_, x4_);
    x7_ = x1_;
    x_MULSS(&x1_, x1_);
    x_MULSS(&x7_, x9_);
    x0_ = x3_;
    x_MULSS(&x3_, x3_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x8_, x14_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x14_, x14_);
    x0_ = XLD((R(2)), 4);
    x_SUBSS(&x0_, x4_);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x3_, x1_);
    x1_ = XLDS((R(5)+0xa0ull), 4);
    x_SUBSS(&x1_, x5_);
    x_DIVSS(&x7_, x3_);
    x_MULSS(&x9_, x1_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x7_, x4_);
    x_ADDSS(&x9_, x8_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x14_, x0_);
    x_ADDSS(&x14_, x1_);
    x_DIVSS(&x9_, x14_);
    x_ADDSS(&x9_, x7_);
    rt_ucomi(&F, x9_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1acee31; }
    goto L_1acedda;
L_1acedda:
    R(0) = (uint32_t)(LD32((R(8)+0x1000ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1acee31; }
    goto L_1acede9;
L_1acede9:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x1000ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x10ull), x9_, 4);
    x_XORPS(&x9_, x13_);
    XST((R(1)+0x14ull), x10_, 4);
    XST((R(1)+0x18ull), x15_, 4);
    XST((R(1)+0xcull), x9_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1acee31;
L_1acee31:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1acefe7; }
    goto L_1acee3b;
L_1acee3b:
    x14_ = XLD((R(2)+0x4ull), 4);
    R(3) = (R(4)+0x8ull);
    x4_ = XLD((R(2)+0x8ull), 4);
    x15_ = x10_;
    XSTS((R(5)+0xa0ull), x4_, 4);
    x_XORPS(&x15_, x13_);
    x3_ = x14_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1acee70;
L_1acee70:
    R(0) = LD64((R(3)));
    x2_ = x11_;
    x_SUBSS(&x2_, x4_);
    x5_ = XLD((R(0)+0x4ull), 4);
    x6_ = XLD((R(0)+0x8ull), 4);
    x0_ = x5_;
    x_SUBSS(&x0_, x3_);
    x1_ = x6_;
    x_SUBSS(&x1_, x4_);
    x_MULSS(&x2_, x0_);
    x0_ = x15_;
    x_SUBSS(&x0_, x3_);
    x_MULSS(&x1_, x0_);
    x_SUBSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_1acefe7; }
    goto L_1aceeb1;
L_1aceeb1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x3_ = x5_;
    x4_ = x6_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1aceec0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1acee70; }
    goto L_1aceec2;
L_1aceec2:
    x6_ = XLD((R(10)+0x4ull), 4);
    x8_ = x15_;
    x5_ = XLD((R(10)+0x8ull), 4);
    x_SUBSS(&x14_, x6_);
    x3_ = XLD((R(11)+0x4ull), 4);
    x_SUBSS(&x8_, x6_);
    x1_ = XLD((R(11)+0x8ull), 4);
    x_SUBSS(&x3_, x6_);
    x4_ = XLD((R(10)), 4);
    x_SUBSS(&x1_, x5_);
    x2_ = XLD((R(11)), 4);
    x7_ = x11_;
    x_SUBSS(&x2_, x4_);
    x_SUBSS(&x7_, x5_);
    x0_ = x3_;
    x_MULSS(&x3_, x3_);
    x9_ = x1_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x9_, x7_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x9_, x0_);
    x0_ = x14_;
    x_MULSS(&x14_, x14_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x9_, x2_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(2)), 4);
    x_SUBSS(&x1_, x4_);
    x_DIVSS(&x9_, x3_);
    x3_ = XLDS((R(5)+0xa0ull), 4);
    x_SUBSS(&x3_, x5_);
    x_ADDSS(&x9_, x4_);
    x2_ = x3_;
    x_MULSS(&x3_, x3_);
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x14_, x1_);
    x_ADDSS(&x14_, x3_);
    x_DIVSS(&x2_, x14_);
    x_ADDSS(&x2_, x9_);
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1acefe7; }
    goto L_1acef92;
L_1acef92:
    R(0) = (uint32_t)(LD32((R(8)+0x1000ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1acefe7; }
    goto L_1acefa1;
L_1acefa1:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x1000ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x10ull), x2_, 4);
    x_XORPS(&x2_, x13_);
    XST((R(1)+0x14ull), x15_, 4);
    XST((R(1)+0x18ull), x11_, 4);
    XST((R(1)+0xcull), x2_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1acefe7;
L_1acefe7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1acf182; }
    goto L_1aceff1;
L_1aceff1:
    x14_ = XLD((R(2)+0x4ull), 4);
    R(3) = (R(4)+0x8ull);
    x15_ = XLD((R(2)+0x8ull), 4);
    x3_ = x14_;
    x4_ = x15_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1acf010;
L_1acf010:
    R(0) = LD64((R(3)));
    x0_ = x11_;
    x_SUBSS(&x0_, x4_);
    x1_ = x10_;
    x_SUBSS(&x1_, x3_);
    x5_ = XLD((R(0)+0x4ull), 4);
    x6_ = XLD((R(0)+0x8ull), 4);
    x2_ = x5_;
    x_SUBSS(&x2_, x3_);
    x_MULSS(&x2_, x0_);
    x0_ = x6_;
    x_SUBSS(&x0_, x4_);
    x_MULSS(&x1_, x0_);
    x_SUBSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_1acf182; }
    goto L_1acf051;
L_1acf051:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x3_ = x5_;
    x4_ = x6_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1acf060ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1acf010; }
    goto L_1acf062;
L_1acf062:
    x6_ = XLD((R(10)+0x4ull), 4);
    x8_ = x10_;
    x5_ = XLD((R(10)+0x8ull), 4);
    x_SUBSS(&x14_, x6_);
    x1_ = XLD((R(11)+0x8ull), 4);
    x_SUBSS(&x8_, x6_);
    x4_ = XLD((R(10)), 4);
    x_SUBSS(&x1_, x5_);
    x3_ = XLD((R(11)+0x4ull), 4);
    x_SUBSS(&x15_, x5_);
    x2_ = XLD((R(11)), 4);
    x_SUBSS(&x3_, x6_);
    x_SUBSS(&x2_, x4_);
    x7_ = x11_;
    x_SUBSS(&x7_, x5_);
    x9_ = x1_;
    x_MULSS(&x1_, x1_);
    x0_ = x3_;
    x_MULSS(&x3_, x3_);
    x_MULSS(&x9_, x7_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x9_, x0_);
    x0_ = x14_;
    x_MULSS(&x14_, x14_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x9_, x2_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x3_, x2_);
    x2_ = x15_;
    x_MULSS(&x2_, x7_);
    x_MULSS(&x15_, x15_);
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(2)), 4);
    x_ADDSS(&x2_, x0_);
    x_SUBSS(&x1_, x4_);
    x_DIVSS(&x9_, x3_);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x9_, x4_);
    x_ADDSS(&x14_, x1_);
    x_ADDSS(&x14_, x15_);
    x_DIVSS(&x2_, x14_);
    x_ADDSS(&x2_, x9_);
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1acf182; }
    goto L_1acf12d;
L_1acf12d:
    R(0) = (uint32_t)(LD32((R(8)+0x1000ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1acf182; }
    goto L_1acf13c;
L_1acf13c:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x1000ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x10ull), x2_, 4);
    x_XORPS(&x2_, x13_);
    XST((R(1)+0x14ull), x10_, 4);
    XST((R(1)+0x18ull), x11_, 4);
    XST((R(1)+0xcull), x2_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1acf182;
L_1acf182:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(15), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1acf18dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1acea23; }
    goto L_1acf193;
L_1acf193:
    { uint64_t a_ = LD32((R(8)+0x1000ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1acf24b; }
    goto L_1acf1a0;
L_1acf1a0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x5_ = XLD((R(0)+R(8)+0x14ull), 4);
    x4_ = XLD((R(0)+R(8)+0x10ull), 4);
    x2_ = x5_;
    x8_ = XLD((R(0)+R(8)+0x18ull), 4);
    x0_ = x4_;
    x_MULSS(&x2_, XLD((R(6)+0xcull), 4));
    x7_ = x8_;
    x_MULSS(&x7_, XLD((R(6)+0x18ull), 4));
    x6_ = x8_;
    x_MULSS(&x6_, XLD((R(6)+0x1cull), 4));
    x1_ = x4_;
    x_MULSS(&x8_, XLD((R(6)+0x20ull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(6)+0x10ull), 4));
    x_MULSS(&x0_, XLD((R(6)), 4));
    x_MULSS(&x1_, XLD((R(6)+0x4ull), 4));
    x_MULSS(&x5_, XLD((R(6)+0x14ull), 4));
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x4_, XLD((R(6)+0x8ull), 4));
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x7_, XLD((R(6)+0x24ull), 4));
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x6_, XLD((R(6)+0x28ull), 4));
    x_ADDSS(&x8_, XLD((R(6)+0x2cull), 4));
    XST((R(0)+R(8)+0x10ull), x7_, 4);
    XST((R(0)+R(8)+0x14ull), x6_, 4);
    XST((R(0)+R(8)+0x18ull), x8_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(8)+0x1000ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1acf245ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1acf1a0; }
    goto L_1acf24b;
L_1acf24b:
    R(0) = (uint32_t)(LD32((R(8)+0x1000ull)));
    R(11) = (R(4)+0x150ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1acf2a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1acf2a0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(LD32((R(1)+0x2cull)));
    R(14) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acf93b; }
    goto L_1acf2bb;
L_1acf2bb:
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    R(9) = (R(0)+0x8ull);
    R(15) = (R(1)+0x830ull);
    STS32((R(4)+0x20ull), 0x40ull);
    R(1) = R(15);
    R(8) = (R(0)+0x8ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1acf2e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1abe920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acf933; }
    goto L_1acf2e8;
L_1acf2e8:
    STS64((R(4)+0x140ull), R(5));
    STS64((R(4)+0x110ull), R(6));
    STS64((R(4)+0x108ull), R(7));
    STS64((R(4)+0x100ull), R(12));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0xf8ull), R(13));
    R(13) = 0x4b0000ull;
    XSTS((R(4)+0xe0ull), x6_, 16);
    x6_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0xd0ull), x7_, 16);
    x7_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0xc0ull), x8_, 16);
    x_XORPS(&x8_, x8_);
    XSTS((R(4)+0x60ull), x14_, 16);
    x14_ = XLDS(0x1f6dca8ull, 4);
    XSTS((R(4)+0xb0ull), x9_, 16);
    XSTS((R(4)+0xa0ull), x10_, 16);
    XSTS((R(4)+0x90ull), x11_, 16);
    XSTS((R(4)+0x80ull), x12_, 16);
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x50ull), x15_, 16);
    goto L_1acf390;
L_1acf390:
    R(5) = (uint32_t)(LD32((R(15)+0x4ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(5)+0x3cull)));
    R(3) = (uint32_t)(LD32((R(14)+R(5)+0x44ull)));
    R(7) = (uint32_t)(LD32((R(14)+R(5)+0x48ull)));
    R(6) = (uint32_t)(LD32((R(14)+R(5)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1acf876; }
    goto L_1acf3b5;
L_1acf3b5:
    R(1) = (uint32_t)(LD32((R(13)+R(0)*4+0x161f948ull)));
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1acf3c2ull: goto L_1acf3c2;
    case 0x1acf40cull: goto L_1acf40c;
    case 0x1acf44bull: goto L_1acf44b;
    case 0x1acf489ull: goto L_1acf489;
    case 0x1acf48dull: goto L_1acf48d;
    case 0x1acf493ull: goto L_1acf493;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1acf3c2:
    R(1) = (uint32_t)(LD32((R(14)+0xa30ull)));
    R(2) = (R(14)+0xa34ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acf4b2; }
    goto L_1acf3d8;
L_1acf3d8:
    goto L_1acf3e0;
L_1acf3e0:
    R(0) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acf876; }
    goto L_1acf3f1;
L_1acf3f1:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acf876; }
    goto L_1acf3fa;
L_1acf3fa:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acf876; }
    goto L_1acf403;
L_1acf403:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1acf405ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1acf3e0; }
    goto L_1acf407;
L_1acf407:
    goto L_1acf4b2;
L_1acf40c:
    R(1) = (uint32_t)(LD32((R(14)+0xa30ull)));
    R(2) = (R(14)+0xa34ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acf4b2; }
    goto L_1acf422;
L_1acf422:
    R(0) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acf876; }
    goto L_1acf433;
L_1acf433:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acf876; }
    goto L_1acf43c;
L_1acf43c:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acf876; }
    goto L_1acf445;
L_1acf445:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1acf447ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1acf422; }
    goto L_1acf449;
L_1acf449:
    goto L_1acf4b2;
L_1acf44b:
    R(1) = (uint32_t)(LD32((R(14)+0xa30ull)));
    R(2) = (R(14)+0xa34ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acf4b2; }
    goto L_1acf45d;
L_1acf45d:
    goto L_1acf460;
L_1acf460:
    R(0) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acf876; }
    goto L_1acf471;
L_1acf471:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acf876; }
    goto L_1acf47a;
L_1acf47a:
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acf876; }
    goto L_1acf483;
L_1acf483:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1acf485ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1acf460; }
    goto L_1acf487;
L_1acf487:
    goto L_1acf4b2;
L_1acf489:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1acf495;
L_1acf48d:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1acf497;
L_1acf493:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_1acf495;
L_1acf495:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1acf497;
L_1acf497:
    R(9) = (uint32_t)(LD32((R(14)+0xa30ull)));
    R(8) = (R(14)+0xa34ull);
    R(4) -= 8; STS64(R(4), 0x1acf4aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ad1130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acf876; }
    goto L_1acf4b2;
L_1acf4b2:
    x0_ = XLD((R(15)), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8f0ull, 4)).f[0]);
    R(8) = (uint32_t)(LD32((R(14)+R(5)+0x40ull)));
    if (CC_BE(&F)) { goto L_1acf4f9; }
    goto L_1acf4c5;
L_1acf4c5:
    x_XORPS(&x13_, x13_);
    x10_ = x7_;
    x_SQRTSS(&x13_, x0_);
    x_DIVSS(&x10_, x13_);
    x12_ = x10_;
    x11_ = x10_;
    x_MULSS(&x12_, XLD((R(14)+R(5)+0x30ull), 4));
    x_MULSS(&x11_, XLD((R(14)+R(5)+0x34ull), 4));
    x_MULSS(&x10_, XLD((R(14)+R(5)+0x38ull), 4));
    goto L_1acf5a1;
L_1acf4f9:
    x3_ = XLD((R(14)+R(5)+0x34ull), 4);
    x13_ = x8_;
    x4_ = XLD((R(14)+R(5)+0x30ull), 4);
    x0_ = x3_;
    x5_ = XLD((R(14)+R(5)+0x38ull), 4);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    x1_ = x5_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1acf56e; }
    goto L_1acf535;
L_1acf535:
    x_XORPS(&x0_, x0_);
    R(0) = (R(4)+0x30ull);
    x_SQRTSS(&x0_, x2_);
    x2_ = x7_;
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x2_, x5_);
    XSTS((R(4)+0x30ull), x1_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x38ull), x2_, 4);
    goto L_1acf584;
L_1acf56e:
    STS64((R(4)+0x3cull), 0x0ull);
    R(0) = (R(4)+0x3cull);
    STS32((R(4)+0x44ull), 0x0ull);
    goto L_1acf584;
L_1acf584:
    x12_ = XLD((R(0)), 4);
    x11_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x12_, x6_);
    x10_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x11_, x6_);
    x_XORPS(&x10_, x6_);
    goto L_1acf5a1;
L_1acf5a1:
    R(1) = LD64((R(14)+0x10ull));
    x4_ = x11_;
    R(0) = LD64((R(14)));
    x9_ = x10_;
    x_MULSS(&x9_, x14_);
    x8_ = x12_;
    x5_ = XLD((R(1)+0xcull), 4);
    x2_ = XLD((R(1)+0x4ull), 4);
    x7_ = x5_;
    x6_ = XLD((R(1)+0x8ull), 4);
    x0_ = x2_;
    x_MULSS(&x8_, x14_);
    x1_ = x6_;
    x_MULSS(&x1_, x9_);
    x15_ = x2_;
    x_MULSS(&x4_, x14_);
    x14_ = XLD((R(1)), 4);
    x_MULSS(&x7_, x5_);
    x3_ = x14_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x7_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x15_, x9_);
    x_MULSS(&x3_, x8_);
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x15_, x0_);
    x0_ = x7_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x8_);
    x1_ = x14_;
    x_MULSS(&x15_, x5_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x15_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x14_, x4_);
    x_ADDSS(&x15_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x6_, x3_);
    x_SUBSS(&x1_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x4_);
    x4_ = x5_;
    x_MULSS(&x7_, x9_);
    x9_ = XLD((R(1)), 4);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x130ull), x1_, 4);
    x1_ = x2_;
    x0_ = XLDS((R(4)+0x130ull), 4);
    x_MULSS(&x2_, x8_);
    x8_ = XLD((R(0)+0x4ull), 4);
    R(0) = LD64((R(14)+0x20ull));
    x_SUBSS(&x14_, x2_);
    x_MULSS(&x1_, x3_);
    x2_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x11_, x8_);
    x_ADDSS(&x0_, x1_);
    x_MULSS(&x10_, x8_);
    x1_ = XLDS(0x1f70010ull, 4);
    x_ADDSS(&x11_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x10_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x14_, x5_);
    x_XORPS(&x0_, x1_);
    XSTS((R(4)+0x130ull), x0_, 4);
    x_XORPS(&x15_, x1_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_ADDSS(&x14_, x7_);
    x_MULSS(&x11_, x0_);
    x7_ = x8_;
    x_MULSS(&x10_, x0_);
    x_MULSS(&x7_, x12_);
    x_ADDSS(&x14_, x6_);
    x6_ = x5_;
    x_MULSS(&x6_, x4_);
    x_ADDSS(&x7_, XLD((R(0)), 4));
    x_SUBSS(&x6_, XLDS(0x1f6da9cull, 4));
    x_XORPS(&x14_, x1_);
    x_MULSS(&x7_, x0_);
    x5_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x13_, x8_);
    R(2) = LD64((R(14)+0x18ull));
    x3_ = x9_;
    x0_ = x2_;
    x_MULSS(&x3_, x7_);
    x_MULSS(&x0_, x11_);
    x1_ = x5_;
    R(0) = (uint32_t)(LD32((R(2)+0x1000ull)));
    x_MULSS(&x1_, x10_);
    x12_ = x2_;
    x_MULSS(&x12_, x10_);
    x_ADDSS(&x3_, x0_);
    x0_ = x5_;
    x_XORPS(&x8_, x8_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x3_, x1_);
    x1_ = x9_;
    x_SUBSS(&x12_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x12_, x4_);
    x_ADDSS(&x12_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x9_, x11_);
    x_ADDSS(&x12_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x5_, x3_);
    x_SUBSS(&x1_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x6_, x10_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x12_, XLD((R(1)+0x10ull), 4));
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x138ull), x1_, 4);
    x1_ = x2_;
    x0_ = XLDS((R(4)+0x138ull), 4);
    x_MULSS(&x2_, x7_);
    x7_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x9_, x2_);
    x_ADDSS(&x0_, x1_);
    x_MULSS(&x9_, x4_);
    x_ADDSS(&x0_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x9_, x6_);
    x6_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0x138ull), x0_, 4);
    x_ADDSS(&x9_, x5_);
    x_ADDSS(&x9_, XLD((R(1)+0x18ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1acf86d; }
    goto L_1acf81f;
L_1acf81f:
    x0_ = XLDS((R(4)+0x130ull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)+0x1000ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x4ull), x0_, 4);
    x0_ = XLDS((R(4)+0x138ull), 4);
    XST((R(1)), x15_, 4);
    XST((R(1)+0x8ull), x14_, 4);
    XST((R(1)+0x14ull), x0_, 4);
    XST((R(1)+0x10ull), x12_, 4);
    XST((R(1)+0x18ull), x9_, 4);
    XST((R(1)+0xcull), x13_, 4);
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(8));
    goto L_1acf86d;
L_1acf86d:
    x14_ = XLDS(0x1f6dca8ull, 4);
    goto L_1acf876;
L_1acf876:
    R(1) = (uint32_t)(LD32((R(14)+0xa30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1acf8ae; }
    goto L_1acf882;
L_1acf882:
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(14)+0xa30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (R(1)+R(1)*2);
    ST32((R(14)+R(1)*4+0xa34ull), (uint64_t)(uint32_t)R(3));
    ST32((R(14)+R(1)*4+0xa3cull), (uint64_t)(uint32_t)R(6));
    R(0) = (R(0)+R(0)*2);
    ST32((R(14)+R(0)*4+0xa38ull), (uint64_t)(uint32_t)R(7));
    goto L_1acf8ae;
L_1acf8ae:
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1acf8b6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1acf390; }
    goto L_1acf8bc;
L_1acf8bc:
    x15_ = XLDS((R(4)+0x50ull), 16);
    x14_ = XLDS((R(4)+0x60ull), 16);
    x13_ = XLDS((R(4)+0x70ull), 16);
    x12_ = XLDS((R(4)+0x80ull), 16);
    x11_ = XLDS((R(4)+0x90ull), 16);
    x10_ = XLDS((R(4)+0xa0ull), 16);
    x9_ = XLDS((R(4)+0xb0ull), 16);
    x8_ = XLDS((R(4)+0xc0ull), 16);
    x7_ = XLDS((R(4)+0xd0ull), 16);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    R(13) = LDS64((R(4)+0xf8ull));
    R(12) = LDS64((R(4)+0x100ull));
    R(7) = LDS64((R(4)+0x108ull));
    R(6) = LDS64((R(4)+0x110ull));
    R(5) = LDS64((R(4)+0x140ull));
    goto L_1acf933;
L_1acf933:
    R(15) = LDS64((R(4)+0xf0ull));
    goto L_1acf93b;
L_1acf93b:
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1acf960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1acf960:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(9)), 4);
    R(11) = R(2);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x5_ = x4_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x2_ = x4_;
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(10) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(9)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x0_ = x9_;
    x10_ = XLD((R(9)+0x8ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x1_ = x10_;
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x_XORPS(&x11_, x11_);
    R(0) = LDS64((R(4)+0xe0ull));
    XSTS((R(4)+0x10ull), x13_, 16);
    XSTS((R(4)), x14_, 16);
    x13_ = XLD((R(0)+0x4ull), 4);
    x12_ = XLD((R(0)), 4);
    x14_ = XLD((R(0)+0x8ull), 4);
    R(0) = LDS64((R(4)+0xe8ull));
    x_MULSS(&x5_, x12_);
    x_MULSS(&x0_, x13_);
    x7_ = XLD((R(0)+0x4ull), 4);
    x6_ = XLD((R(0)), 4);
    x8_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x2_, x6_);
    x0_ = x9_;
    x_MULSS(&x1_, x14_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x5_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x5_, XLD((R(9)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(9)+0xcull), 4));
    x_MULSS(&x2_, x5_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_1acfa40; }
    goto L_1acfa39;
L_1acfa39:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1acfb92;
L_1acfa40:
    x_SUBSS(&x6_, x12_);
    x_SUBSS(&x7_, x13_);
    x_SUBSS(&x8_, x14_);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x9_, x7_);
    x_MULSS(&x10_, x8_);
    x_ADDSS(&x4_, x9_);
    x_ADDSS(&x4_, x10_);
    rt_ucomi(&F, x4_.f[0], (x11_).f[0]);
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1acfa6bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1acfa39; }
    goto L_1acfa6d;
L_1acfa6d:
    R(2) = LDS64((R(4)+0xf8ull));
    R(0) = (uint32_t)(LDS32((R(4)+0xc0ull)));
    R(1) = (uint32_t)(LDS32((R(4)+0xc8ull)));
    x_DIVSS(&x5_, x4_);
    x_MULSS(&x6_, x5_);
    x_MULSS(&x7_, x5_);
    x_MULSS(&x8_, x5_);
    x_SUBSS(&x12_, x6_);
    x_SUBSS(&x13_, x7_);
    x_SUBSS(&x14_, x8_);
    XST((R(2)), x12_, 4);
    XST((R(2)+0x4ull), x13_, 4);
    XST((R(2)+0x8ull), x14_, 4);
    x0_ = XLD((R(2)+R(0)*4), 4);
    x_SUBSS(&x0_, XLD((R(10)+R(0)*4), 4));
    x5_ = XLD((R(2)+R(1)*4), 4);
    x_SUBSS(&x5_, XLD((R(10)+R(1)*4), 4));
    x_MULSS(&x0_, XLD((R(8)+R(1)*4), 4));
    x_MULSS(&x5_, XLD((R(8)+R(0)*4), 4));
    R(0) = LDS64((R(4)+0xf0ull));
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x5_, XLDS((R(4)+0xd0ull), 4));
    rt_ucomi(&F, x5_.f[0], (x11_).f[0]);
    XST((R(0)), x5_, 4);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1acfaf3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1acfa39; }
    goto L_1acfaf9;
L_1acfaf9:
    R(0) = LDS64((R(4)+0xd8ull));
    x0_ = x5_;
    x2_ = XLD((R(2)+0x4ull), 4);
    x1_ = x5_;
    x3_ = XLD((R(2)), 4);
    x4_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_MULSS(&x5_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x1_, XLD((R(0)+0x4ull), 4));
    x_SUBSS(&x3_, x0_);
    x_SUBSS(&x4_, x5_);
    x_SUBSS(&x2_, x1_);
    XST((R(2)), x3_, 4);
    XST((R(2)+0x8ull), x4_, 4);
    XST((R(2)+0x4ull), x2_, 4);
    x0_ = XLD((R(11)+0x4ull), 4);
    x5_ = XLD((R(10)+0x4ull), 4);
    x_SUBSS(&x0_, x2_);
    x1_ = XLD((R(10)), 4);
    x_SUBSS(&x5_, x2_);
    x2_ = XLD((R(10)+0x8ull), 4);
    x_SUBSS(&x1_, x3_);
    x_SUBSS(&x2_, x4_);
    x_MULSS(&x5_, x0_);
    x0_ = XLD((R(11)), 4);
    x_SUBSS(&x0_, x3_);
    x_MULSS(&x1_, x0_);
    x0_ = XLD((R(11)+0x8ull), 4);
    x_SUBSS(&x0_, x4_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x5_, x2_);
    rt_ucomi(&F, x5_.f[0], (x11_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_B(&F));
    goto L_1acfb92;
L_1acfb92:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1acfbd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_1acfbd0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(8);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(5) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1acfc79; }
    goto L_1acfbed;
L_1acfbed:
    ST64((R(0)+0x8ull), R(7));
    ST64((R(0)+0x10ull), R(14));
    ST64((R(0)+0x18ull), R(15));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1acfc00;
L_1acfc00:
    R(7) = (uint32_t)(LD32((R(6))));
    R(9) = (R(4)+0x40ull);
    R(2) = LD64((R(5)+0x18ull));
    R(8) = (R(4)+0x50ull);
    R(1) = LD64((R(5)+0xd48ull));
    R(6) = (R(6)+0x4ull);
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(15));
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(15));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0x1acfc33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_1a8d4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(4)+0x40ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x5cull);
    R(0) = (R(4)+0x68ull);
    R(8) = (R(4)+0x50ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (R(5)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x1acfc5cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_1ad0240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1acfc5full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1acfc00; }
    goto L_1acfc61;
L_1acfc61:
    R(15) = LDS64((R(4)+0xb0ull));
    R(14) = LDS64((R(4)+0xa8ull));
    R(7) = LDS64((R(4)+0xa0ull));
    goto L_1acfc79;
L_1acfc79:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1acfc90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1acfc90:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(3) = (R(1)+0xcull);
    R(5) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(2) = LDS64((R(4)+0xb0ull));
    R(15) = R(9);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    R(9) = R(1);
    ST64((R(0)+0xffffffffffffffa8ull), R(3));
    R(1) = LDS64((R(4)+0xc0ull));
    R(14) = R(8);
    x2_ = XLD((R(2)+0xcull), 4);
    R(4) -= 8; STS64(R(4), 0x1acfce6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a73400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(4)+0xb8ull));
    R(6) = (R(5)+0xcull);
    R(1) = LDS64((R(4)+0xc8ull));
    R(9) = R(5);
    STS64((R(4)+0x20ull), R(6));
    x2_ = XLD((R(2)+0xcull), 4);
    R(4) -= 8; STS64(R(4), 0x1acfd0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a73400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0xd0ull));
    x7_ = XLD((R(7)), 4);
    x2_ = XLD((R(7)+0x4ull), 4);
    x6_ = x7_;
    x8_ = XLD((R(7)+0x8ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(0)+0x14ull), 4));
    x3_ = x7_;
    x_MULSS(&x6_, XLD((R(0)), 4));
    x4_ = x8_;
    x_MULSS(&x3_, XLD((R(0)+0x4ull), 4));
    x5_ = x8_;
    x_MULSS(&x1_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x7_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x4_, XLD((R(0)+0x18ull), 4));
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x5_, XLD((R(0)+0x1cull), 4));
    x_ADDSS(&x7_, x2_);
    x_MULSS(&x8_, XLD((R(0)+0x20ull), 4));
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x7_, x8_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(0)+0x24ull), 4));
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(0)+0x28ull), 4));
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(0)+0x2cull), 4));
    R(0) = LDS64((R(4)+0xd8ull));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(3)), 4);
    XST((R(7)), x6_, 4);
    XST((R(7)+0x4ull), x3_, 4);
    XST((R(7)+0x8ull), x7_, 4);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x0_, x2_);
    XST((R(3)), x0_, 4);
    x2_ = XLD((R(5)+0x4ull), 4);
    x7_ = XLD((R(5)), 4);
    x0_ = x2_;
    x8_ = XLD((R(5)+0x8ull), 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x6_ = x7_;
    x_MULSS(&x1_, XLD((R(0)+0x10ull), 4));
    x3_ = x7_;
    x_MULSS(&x6_, XLD((R(0)), 4));
    x4_ = x8_;
    x_MULSS(&x3_, XLD((R(0)+0x4ull), 4));
    x5_ = x8_;
    x_MULSS(&x4_, XLD((R(0)+0x18ull), 4));
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x5_, XLD((R(0)+0x1cull), 4));
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x8_, XLD((R(0)+0x20ull), 4));
    x_MULSS(&x2_, XLD((R(0)+0x14ull), 4));
    x_MULSS(&x7_, XLD((R(0)+0x8ull), 4));
    R(1) = LDS64((R(4)+0xa0ull));
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x3_, x5_);
    R(11) = (R(4)+0x60ull);
    x_ADDSS(&x7_, x8_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(0)+0x24ull), 4));
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(0)+0x28ull), 4));
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(0)+0x2cull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(6)), 4);
    XST((R(5)), x6_, 4);
    XST((R(5)+0x4ull), x3_, 4);
    XST((R(5)+0x8ull), x7_, 4);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x0_, x2_);
    x2_ = XLDS((R(4)+0xe0ull), 4);
    XST((R(6)), x0_, 4);
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(14)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(14)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(14)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(14)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    R(1) = LDS64((R(4)+0xa8ull));
    ST32((R(14)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(15)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(15)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(15)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(15)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    ST32((R(15)+0x14ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(14)), 4);
    x1_ = XLD((R(14)+0x8ull), 4);
    x_SUBSS(&x0_, x2_);
    x_SUBSS(&x1_, x2_);
    XST((R(14)), x0_, 4);
    x0_ = XLD((R(14)+0x4ull), 4);
    XST((R(14)+0x8ull), x1_, 4);
    x_SUBSS(&x0_, x2_);
    XST((R(14)+0x4ull), x0_, 4);
    x0_ = XLD((R(15)), 4);
    x1_ = XLD((R(15)+0x4ull), 4);
    x_SUBSS(&x0_, x2_);
    x_SUBSS(&x1_, x2_);
    XST((R(15)), x0_, 4);
    x0_ = XLD((R(15)+0x8ull), 4);
    XST((R(15)+0x4ull), x1_, 4);
    x_SUBSS(&x0_, x2_);
    x1_ = x2_;
    XST((R(15)+0x8ull), x0_, 4);
    x0_ = x2_;
    x_ADDSS(&x1_, XLD((R(14)+0xcull), 4));
    x_ADDSS(&x0_, XLD((R(14)+0x10ull), 4));
    XST((R(14)+0xcull), x1_, 4);
    x1_ = x2_;
    x_ADDSS(&x1_, XLD((R(14)+0x14ull), 4));
    XST((R(14)+0x10ull), x0_, 4);
    x0_ = x2_;
    XST((R(14)+0x14ull), x1_, 4);
    x1_ = x2_;
    x_ADDSS(&x1_, XLD((R(15)+0x10ull), 4));
    x_ADDSS(&x0_, XLD((R(15)+0xcull), 4));
    x_ADDSS(&x2_, XLD((R(15)+0x14ull), 4));
    XST((R(15)+0x10ull), x1_, 4);
    XST((R(15)+0xcull), x0_, 4);
    XST((R(15)+0x14ull), x2_, 4);
    R(3) = LD64((R(11)+0x20ull));
    R(5) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
    x6_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1acffb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1acffb0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(LD32((R(2)+0x10ull)));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x60ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1acffd4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_1ad0240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_1acffe0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1acffe0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(1)+0xd58ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(8)), 4);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(8)+0x4ull), 4);
    { uint64_t a_ = LD8((R(10)+0x48ull)), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x4_ = x6_;
    x_MULSS(&x4_, XLD((R(10)+0xcull), 4));
    x5_ = x6_;
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    x_MULSS(&x6_, XLD((R(10)+0x14ull), 4));
    x_MULSS(&x5_, XLD((R(10)+0x10ull), 4));
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(8)+0x8ull), 4);
    x8_ = x9_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_MULSS(&x8_, XLD((R(10)+0x18ull), 4));
    x7_ = x9_;
    x_MULSS(&x9_, XLD((R(10)+0x20ull), 4));
    x_MULSS(&x7_, XLD((R(10)+0x1cull), 4));
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = (uint32_t)((R(11)+0x1ull));
    x10_ = XLD((R(10)+0x8ull), 4);
    R(0) = (R(0)+R(0)*2);
    x12_ = XLD((R(10)), 4);
    x1_ = x10_;
    x11_ = XLD((R(10)+0x4ull), 4);
    x3_ = x12_;
    x_MULSS(&x3_, x0_);
    x2_ = x11_;
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x3_, x4_);
    x_MULSS(&x2_, x0_);
    x0_ = XLD((R(9)), 4);
    x_ADDSS(&x1_, x6_);
    x6_ = XLD((R(9)+0x4ull), 4);
    x_ADDSS(&x2_, x5_);
    x4_ = x6_;
    x_MULSS(&x4_, XLD((R(10)+0xcull), 4));
    x_ADDSS(&x8_, x3_);
    x_ADDSS(&x9_, x1_);
    x5_ = x6_;
    x_MULSS(&x5_, XLD((R(10)+0x10ull), 4));
    x3_ = x10_;
    x_MULSS(&x6_, XLD((R(10)+0x14ull), 4));
    x_ADDSS(&x7_, x2_);
    XSTS((R(4)+0x30ull), x8_, 4);
    x1_ = x12_;
    XSTS((R(4)+0x38ull), x9_, 4);
    x2_ = x11_;
    x9_ = XLD((R(9)+0x8ull), 4);
    XSTS((R(4)+0x34ull), x7_, 4);
    x8_ = x9_;
    x_MULSS(&x8_, XLD((R(10)+0x18ull), 4));
    x7_ = x9_;
    x_MULSS(&x7_, XLD((R(10)+0x1cull), 4));
    x_MULSS(&x9_, XLD((R(10)+0x20ull), 4));
    x_MULSS(&x3_, x0_);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x3_, x6_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x2_, x5_);
    x_ADDSS(&x9_, x3_);
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x7_, x2_);
    XST((R(4)+R(0)*4+0x38ull), x9_, 4);
    XST((R(4)+R(0)*4+0x30ull), x8_, 4);
    XST((R(4)+R(0)*4+0x34ull), x7_, 4);
    R(0) = LDS64((R(4)+0x100ull));
    x6_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)+0x4ull), 4);
    x5_ = x6_;
    x_MULSS(&x5_, XLD((R(10)+0x18ull), 4));
    x4_ = x6_;
    x_MULSS(&x4_, XLD((R(10)+0x1cull), 4));
    x_MULSS(&x6_, XLD((R(10)+0x20ull), 4));
    x0_ = XLD((R(0)), 4);
    R(9) = (R(4)+0x3cull);
    R(2) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(8) = (R(4)+0x30ull);
    x1_ = x3_;
    x_MULSS(&x12_, x0_);
    R(0) = (uint32_t)(0x2ull);
    x_MULSS(&x1_, XLD((R(10)+0xcull), 4));
    x2_ = x3_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULSS(&x2_, XLD((R(10)+0x10ull), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x_MULSS(&x3_, XLD((R(10)+0x14ull), 4));
    x_ADDSS(&x12_, x1_);
    x_MULSS(&x11_, x0_);
    R(1) = (R(0)+R(0)*2);
    R(0) = LDS64((R(4)+0x110ull));
    x_MULSS(&x10_, x0_);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x48ull);
    x_ADDSS(&x5_, x12_);
    STS64((R(4)+0x20ull), R(0));
    x_ADDSS(&x11_, x2_);
    x_ADDSS(&x10_, x3_);
    XST((R(4)+R(1)*4+0x30ull), x5_, 4);
    x_ADDSS(&x4_, x11_);
    x_ADDSS(&x6_, x10_);
    XST((R(4)+R(1)*4+0x34ull), x4_, 4);
    XST((R(4)+R(1)*4+0x38ull), x6_, 4);
    R(1) = (R(3)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x1ad020cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1ad0240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0xd0ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}
