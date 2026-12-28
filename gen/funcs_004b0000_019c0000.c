#define LIFTED 1
#include "rt.h"
void F_188a160(CPU* __restrict);
void F_188a4e0(CPU* __restrict);
void F_18b00a0(CPU* __restrict);
void F_18c0bb0(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_190a300(CPU* __restrict);
void F_19419e0(CPU* __restrict);
void F_19a1b20(CPU* __restrict);
void F_19a9550(CPU* __restrict);
void F_19a97f0(CPU* __restrict);
void F_19a9af0(CPU* __restrict);
void F_19b3da0(CPU* __restrict);
void F_19b4490(CPU* __restrict);
void F_19b4530(CPU* __restrict);
void F_19b45d0(CPU* __restrict);
void F_19b4670(CPU* __restrict);
void F_19b4710(CPU* __restrict);
void F_19b47b0(CPU* __restrict);
void F_19b4850(CPU* __restrict);
void F_19b48f0(CPU* __restrict);
void F_19b7b50(CPU* __restrict);
void F_19b7d20(CPU* __restrict);
void F_19b80d0(CPU* __restrict);
void F_19b8160(CPU* __restrict);
void F_19b81f0(CPU* __restrict);
void F_19b8320(CPU* __restrict);
void F_19b8cf0(CPU* __restrict);
void F_19beb00(CPU* __restrict);
void F_19bf010(CPU* __restrict);
void F_19bfef0(CPU* __restrict);
void F_19c0650(CPU* __restrict);
void F_19c0dd0(CPU* __restrict);
void F_19c0fe0(CPU* __restrict);
void F_19c1730(CPU* __restrict);
void F_19c1940(CPU* __restrict);
void F_19c2500(CPU* __restrict);
void F_19c2ba0(CPU* __restrict);
void F_19c2bc0(CPU* __restrict);
void F_19c3380(CPU* __restrict);
void F_19c3410(CPU* __restrict);
void F_19c34c0(CPU* __restrict);
void F_19c3570(CPU* __restrict);
void F_19c3630(CPU* __restrict);
void F_19c36e0(CPU* __restrict);
void F_19c3790(CPU* __restrict);
void F_19c3820(CPU* __restrict);
void F_19c38c0(CPU* __restrict);
void F_19c3970(CPU* __restrict);
void F_19c39d0(CPU* __restrict);
void F_19c3a70(CPU* __restrict);
void F_19c3ba0(CPU* __restrict);
void F_19c4080(CPU* __restrict);
void F_19c4100(CPU* __restrict);
void F_19c4880(CPU* __restrict);
void F_19c7b40(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_b67010(CPU* __restrict);

void F_19c0650(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19c0650:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(2)+0x4ull), 4);
    R(15) = R(9);
    x1_ = XLD((R(2)), 4);
    R(5) = R(1);
    R(3) = LDS64((R(4)+0x110ull));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = XLD((R(2)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(11) = (uint32_t)(LD32((R(3)+0x48ull)));
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    R(0) = LDS64((R(4)+0x128ull));
    XSTS((R(4)+0x60ull), x11_, 16);
    XSTS((R(4)+0x50ull), x12_, 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    x7_ = XLD((R(0)+0x8ull), 4);
    x8_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x30ull), x14_, 16);
    x14_ = XLD((R(0)), 4);
    XSTS((R(4)+0x20ull), x15_, 16);
    x15_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x6_, x15_);
    XSTS((R(4)), x7_, 4);
    x0_ = x6_;
    XSTS((R(4)+0x100ull), x8_, 4);
    x_MULSS(&x0_, x8_);
    x_XORPS(&x2_, x15_);
    x11_ = x2_;
    x_MULSS(&x6_, x14_);
    x_MULSS(&x11_, x7_);
    x_XORPS(&x1_, x15_);
    x_MULSS(&x2_, x14_);
    x_SUBSS(&x11_, x0_);
    XSTS((R(4)+0xf8ull), x14_, 4);
    x0_ = x7_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x11_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x6_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x1_);
    x9_ = x11_;
    XSTS((R(4)+0x110ull), x11_, 4);
    x_ADDSS(&x6_, XLD((R(0)+0x14ull), 4));
    x_MULSS(&x9_, XLD((R(8)+0x24ull), 4));
    x_SUBSS(&x0_, x2_);
    x10_ = x11_;
    x_MULSS(&x11_, XLD((R(8)+0x2cull), 4));
    x_MULSS(&x10_, XLD((R(8)+0x28ull), 4));
    x2_ = x6_;
    x_ADDSS(&x0_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x2_, XLD((R(8)+0x38ull), 4));
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(8)+0x34ull), 4));
    x5_ = x0_;
    XSTS((R(4)+0xf0ull), x0_, 4);
    x_MULSS(&x5_, XLD((R(8)+0x44ull), 4));
    x_ADDSS(&x11_, x2_);
    x3_ = x0_;
    XSTS((R(4)+0x128ull), x6_, 4);
    x_MULSS(&x3_, XLD((R(8)+0x3cull), 4));
    x_ADDSS(&x10_, x1_);
    x4_ = x0_;
    x_ADDSS(&x11_, x5_);
    x_MULSS(&x4_, XLD((R(8)+0x40ull), 4));
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(8)+0x10ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(8)+0x30ull), 4));
    x5_ = x7_;
    x_MULSS(&x5_, XLD((R(8)+0x18ull), 4));
    x_ADDSS(&x10_, x4_);
    x_ADDSS(&x9_, x0_);
    x6_ = x7_;
    x_MULSS(&x6_, XLD((R(8)+0x1cull), 4));
    x2_ = x8_;
    x_MULSS(&x7_, XLD((R(8)+0x20ull), 4));
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(8)+0xcull), 4));
    x_ADDSS(&x9_, x3_);
    x_MULSS(&x2_, XLD((R(8)+0x14ull), 4));
    R(0) = LDS64((R(4)+0x118ull));
    x12_ = x14_;
    x_MULSS(&x12_, XLD((R(8)), 4));
    x13_ = x14_;
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x13_, XLD((R(8)+0x4ull), 4));
    x_MULSS(&x14_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x12_, x0_);
    x3_ = XLDS((R(4)+0x110ull), 4);
    x_ADDSS(&x13_, x1_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(8)), 4));
    x_ADDSS(&x14_, x2_);
    x2_ = XLDS((R(4)+0x128ull), 4);
    x_ADDSS(&x12_, x5_);
    x5_ = XLDS((R(4)+0xf0ull), 4);
    x_ADDSS(&x13_, x6_);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x14_, x7_);
    x_ADDSS(&x12_, x9_);
    x9_ = x2_;
    x_MULSS(&x9_, XLD((R(8)+0x4ull), 4));
    x_ADDSS(&x13_, x10_);
    x_ADDSS(&x14_, x11_);
    x10_ = x2_;
    x_MULSS(&x10_, XLD((R(8)+0x10ull), 4));
    x11_ = x2_;
    x_MULSS(&x11_, XLD((R(8)+0x1cull), 4));
    x_ADDSS(&x9_, x0_);
    x2_ = XLDS((R(4)+0x100ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(8)+0xcull), 4));
    x_ADDSS(&x9_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(8)+0x14ull), 4));
    x_ADDSS(&x10_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(8)+0x18ull), 4));
    x_ADDSS(&x12_, XLD((R(0)), 4));
    x_ADDSS(&x13_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x10_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(8)+0x20ull), 4));
    x_ADDSS(&x11_, x0_);
    x0_ = XLDS((R(4)), 4);
    x5_ = XLDS((R(4)+0xf8ull), 4);
    x6_ = x0_;
    x_MULSS(&x6_, XLD((R(8)+0x60ull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(8)+0x48ull), 4));
    x_ADDSS(&x11_, x1_);
    x4_ = x5_;
    x_MULSS(&x5_, XLD((R(8)+0x50ull), 4));
    x_MULSS(&x4_, XLD((R(8)+0x4cull), 4));
    x7_ = x0_;
    x_MULSS(&x7_, XLD((R(8)+0x64ull), 4));
    x8_ = x0_;
    x_MULSS(&x8_, XLD((R(8)+0x68ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(8)+0x58ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(8)+0x54ull), 4));
    x_MULSS(&x2_, XLD((R(8)+0x5cull), 4));
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x14_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x4_, x7_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x5_, x8_);
    x_ADDSS(&x10_, x4_);
    x_ADDSS(&x9_, x3_);
    x_ADDSS(&x11_, x5_);
    x_ADDSS(&x10_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x9_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x11_, XLD((R(0)+0x18ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19c0b0e; }
    goto L_19c0995;
L_19c0995:
    R(0) = (uint32_t)((R(11)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (R(4)+0xcull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(3)+0x2cull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((R(0)*4));
    goto L_19c09b2;
L_19c09b2:
    x3_ = x13_;
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(1)+0xffffffffffffffe0ull), 4));
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(1)+0xffffffffffffffe8ull), 4));
    x2_ = x10_;
    x_MULSS(&x2_, XLD((R(1)+0xffffffffffffffd8ull), 4));
    x4_ = x10_;
    x_MULSS(&x3_, XLD((R(1)+0xffffffffffffffe4ull), 4));
    x_MULSS(&x4_, XLD((R(1)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(1)+0xffffffffffffffd4ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(1)+0xffffffffffffffecull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(1)+0xffffffffffffffdcull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(1)+0xfffffffffffffff4ull), 4));
    x_ADDSS(&x3_, x2_);
    x2_ = x13_;
    x_MULSS(&x2_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(1)), 4));
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x3_, x15_);
    XST((R(2)+0xfffffffffffffffcull), x3_, 4);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(1)+0x10ull), 4));
    x3_ = x13_;
    x_MULSS(&x3_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(1)+0x4ull), 4));
    x_ADDSS(&x4_, x2_);
    x2_ = x10_;
    x_MULSS(&x2_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x4_, x15_);
    XST((R(2)), x4_, 4);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(1)+0x28ull), 4));
    x4_ = x13_;
    x_MULSS(&x4_, XLD((R(1)+0x2cull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(1)+0x30ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(1)+0x1cull), 4));
    x_ADDSS(&x3_, x2_);
    x2_ = x10_;
    x_MULSS(&x2_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(1)+0x24ull), 4));
    { uint64_t a_ = R(1), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x3_, x15_);
    XST((R(2)+0x4ull), x3_, 4);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x4_, x2_);
    x_XORPS(&x4_, x15_);
    XST((R(2)+0x8ull), x4_, 4);
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c0b08ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c09b2; }
    goto L_19c0b0e;
L_19c0b0e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19c0b8d; }
    goto L_19c0b13;
L_19c0b13:
    R(2) = (R(4)+0x8ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(0) = (R(9)+R(9)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (R(3)+0x14ull);
    R(2) = (R(2)+R(9)*4);
    R(1) = (R(1)+R(0)*8);
    goto L_19c0b2e;
L_19c0b2e:
    x0_ = x9_;
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(1)+0xffffffffffffffecull), 4));
    x3_ = x10_;
    x_MULSS(&x3_, XLD((R(1)+0xfffffffffffffff0ull), 4));
    x2_ = x13_;
    x_MULSS(&x1_, XLD((R(1)+0xfffffffffffffff4ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(1)), 4));
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x3_, x2_);
    x_XORPS(&x3_, x15_);
    XST((R(2)), x3_, 4);
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c0b8bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c0b2e; }
    goto L_19c0b8d;
L_19c0b8d:
    x15_ = XLDS((R(4)+0x20ull), 16);
    x_XORPS(&x7_, x7_);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x_XORPS(&x8_, x8_);
    x13_ = XLDS((R(4)+0x40ull), 16);
    x_XORPS(&x9_, x9_);
    x12_ = XLDS((R(4)+0x50ull), 16);
    x_XORPS(&x4_, x4_);
    x11_ = XLDS((R(4)+0x60ull), 16);
    x_XORPS(&x5_, x5_);
    x10_ = XLDS((R(4)+0x70ull), 16);
    x_XORPS(&x6_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c0d38; }
    goto L_19c0bce;
L_19c0bce:
    R(10) = LDS64((R(4)+0x120ull));
    R(9) = (R(3)+0x14ull);
    STS64((R(4)+0x108ull), R(6));
    R(6) = R(11);
    STS64((R(4)+0xc8ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0xc0ull), R(14));
    R(14) = R(15);
    { uint64_t a_ = R(14), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_19c0c00;
L_19c0c00:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x3_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19c0c77; }
    goto L_19c0c0b;
L_19c0c0b:
    R(2) = (R(14)+0x18ull);
    R(0) = (uint32_t)((R(11)+0xfffffffffffffffcull));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (R(4)+0xcull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((R(0)*4));
    goto L_19c0c30;
L_19c0c30:
    x1_ = XLD((R(2)+0xffffffffffffffe8ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x0_ = XLD((R(2)+0xfffffffffffffff4ull), 4);
    x_MULSS(&x0_, XLD((R(1)), 4));
    x_ADDSS(&x1_, x3_);
    x3_ = x1_;
    x1_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x1_, XLD((R(2)), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(2)+0xcull), 4);
    { uint64_t a_ = R(2), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULSS(&x0_, XLD((R(1)+0x8ull), 4));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x0_);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c0c75ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c0c30; }
    goto L_19c0c77;
L_19c0c77:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19c0cb2; }
    goto L_19c0c7c;
L_19c0c7c:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (R(7)+R(3)*2);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(4)+0x8ull);
    R(2) = (R(2)+R(3)*4);
    R(8) = (R(15)+R(1)*4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_19c0c97;
L_19c0c97:
    x0_ = XLD((R(8)), 4);
    { uint64_t a_ = R(8), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_MULSS(&x0_, XLD((R(2)), 4));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_ADDSS(&x3_, x0_);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c0cb0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c0c97; }
    goto L_19c0cb2;
L_19c0cb2:
    x0_ = x3_;
    x2_ = x3_;
    x_ADDSS(&x0_, XLD((R(10)), 4));
    x1_ = x3_;
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    XST((R(10)), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(9)+0xfffffffffffffff4ull), 4));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x_MULSS(&x2_, XLD((R(9)+0xffffffffffffffecull), 4));
    x_MULSS(&x1_, XLD((R(9)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x7_, x2_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(9)+0xfffffffffffffffcull), 4));
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(9)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x3_, XLD((R(9)), 4));
    { uint64_t a_ = R(9), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x6_, x3_);
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c0d1aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c0c00; }
    goto L_19c0d20;
L_19c0d20:
    R(14) = LDS64((R(4)+0xc0ull));
    R(7) = LDS64((R(4)+0xc8ull));
    R(6) = LDS64((R(4)+0x108ull));
    goto L_19c0d38;
L_19c0d38:
    x_ADDSS(&x6_, XLDS((R(4)+0xf0ull), 4));
    x0_ = XLDS((R(4)+0xf8ull), 4);
    R(11) = (R(4)+0xd0ull);
    x1_ = XLDS((R(4)+0x100ull), 4);
    x_ADDSS(&x0_, x7_);
    x2_ = XLDS((R(4)), 4);
    x_ADDSS(&x1_, x8_);
    x_ADDSS(&x4_, XLDS((R(4)+0x110ull), 4));
    x_ADDSS(&x5_, XLDS((R(4)+0x128ull), 4));
    x7_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x_ADDSS(&x2_, x9_);
    x8_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(0) = R(5);
    x9_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    XST((R(5)), x0_, 4);
    XST((R(5)+0x4ull), x1_, 4);
    XST((R(5)+0x8ull), x2_, 4);
    ST32((R(5)+0xcull), 0x0ull);
    XST((R(5)+0x18ull), x6_, 4);
    x6_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    XST((R(5)+0x10ull), x4_, 4);
    XST((R(5)+0x14ull), x5_, 4);
    ST32((R(5)+0x1cull), 0x0ull);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19c0dd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_19c0dd0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = LD64((R(1)+0x170ull));
    R(7) = R(1);
    x0_ = XLDS(0x1f70010ull, 4);
    R(14) = LD64((R(1)+0x270ull));
    R(6) = LD64((R(1)+0x38ull));
    ST8((R(1)+0x2adull), 0x1ull);
    x3_ = XLD((R(8)), 16);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x2_ = x3_;
    x6_ = XLD((R(9)), 16);
    x1_ = x3_;
    x5_ = x6_;
    x_SHUFPS(&x2_, x3_, 85);
    x_SHUFPS(&x5_, x6_, 85);
    x4_ = x6_;
    x_SHUFPS(&x6_, x6_, 170);
    x_XORPS(&x4_, x0_);
    XST((R(0)+0xffffffffffffffb8ull), x4_, 4);
    x_XORPS(&x6_, x0_);
    XST((R(0)+0xffffffffffffffc0ull), x6_, 4);
    x_XORPS(&x5_, x0_);
    XST((R(0)+0xffffffffffffffbcull), x5_, 4);
    x_XORPS(&x1_, x0_);
    XST((R(0)+0xffffffffffffffa8ull), x1_, 4);
    x_XORPS(&x2_, x0_);
    XST((R(0)+0xffffffffffffffacull), x2_, 4);
    ST32((R(0)+0xffffffffffffffb4ull), 0x0ull);
    ST32((R(0)+0xffffffffffffffc4ull), 0x0ull);
    x_SHUFPS(&x3_, x3_, 170);
    x_XORPS(&x3_, x0_);
    XST((R(0)+0xffffffffffffffb0ull), x3_, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDSS(&x1_, XLD((R(0)), 4));
    x_ADDSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x3_, XLD((R(0)+0x8ull), 4));
    XST((R(0)), x1_, 4);
    XST((R(0)+0x4ull), x2_, 4);
    XST((R(0)+0x8ull), x3_, 4);
    x_ADDSS(&x6_, XLD((R(0)+0x18ull), 4));
    x_ADDSS(&x4_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x5_, XLD((R(0)+0x14ull), 4));
    XST((R(0)+0x18ull), x6_, 4);
    x6_ = XLDS((R(4)+0x70ull), 16);
    XST((R(0)+0x10ull), x4_, 4);
    XST((R(0)+0x14ull), x5_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c0fbd; }
    goto L_19c0ec2;
L_19c0ec2:
    STS64((R(4)+0x90ull), R(3));
    goto L_19c0ed0;
L_19c0ed0:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (R(14)+0x78ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    R(0) = (R(3)+R(3)*4);
    { uint64_t a_ = R(9), b_ = LD64((R(7)+0x210ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (R(3)+R(3)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (R(4)+0x50ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(7)+0x220ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19c0f0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_19beb00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x2_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)+0x10ull), 4);
    x4_ = XLD((R(0)+0x14ull), 4);
    x5_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    R(0) = (uint32_t)(LD32((R(1)+R(6)+0x50ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x38ull), x2_, 4);
    XSTS((R(4)+0x40ull), x3_, 4);
    XSTS((R(4)+0x44ull), x4_, 4);
    XSTS((R(4)+0x48ull), x5_, 4);
    x_ADDSS(&x0_, XLD((R(0)), 4));
    x_ADDSS(&x1_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x2_, XLD((R(0)+0x8ull), 4));
    STS32((R(4)+0x3cull), 0x0ull);
    STS32((R(4)+0x4cull), 0x0ull);
    XST((R(0)), x0_, 4);
    XST((R(0)+0x4ull), x1_, 4);
    XST((R(0)+0x8ull), x2_, 4);
    x_ADDSS(&x3_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x4_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x5_, XLD((R(0)+0x18ull), 4));
    XST((R(0)+0x10ull), x3_, 4);
    XST((R(0)+0x14ull), x4_, 4);
    XST((R(0)+0x18ull), x5_, 4);
    R(2) = (uint32_t)(LD32((R(1)+R(6)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x19c0fafull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_19c0ed0; }
    goto L_19c0fb5;
L_19c0fb5:
    R(3) = LDS64((R(4)+0x90ull));
    goto L_19c0fbd;
L_19c0fbd:
    R(11) = (R(4)+0x80ull);
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_19c0fe0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19c0fe0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff90ull);
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(LDS32((R(5)+0xd0ull)));
    R(15) = R(1);
    R(10) = LD64((R(1)+0x270ull));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(12) = LD64((R(1)+0x170ull));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    ST8((R(1)+0x2adull), 0x1ull);
    R(6) = LD64((R(1)+0x38ull));
    x1_ = XLD((R(8)), 16);
    R(8) = (uint32_t)(0x3ull);
    x0_ = XLD((R(9)), 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(0) = LDS64((R(5)+0xe0ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(0) = LDS64((R(5)+0xd8ull));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS32((R(5)+0xb0ull), (uint64_t)(uint32_t)R(13));
    STS64((R(5)+0xc0ull), R(10));
    x1_ = XLD((R(0)), 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(13), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x30ull), x1_, 16);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x0_ = XLD((R(0)+R(6)+0x20ull), 16);
    x1_ = XLD((R(0)+R(6)+0x30ull), 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(0) = x0_.q[0];
    { uint64_t a_ = R(0), b_ = LD64((R(1)+R(6)+0x20ull)), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(1)+R(6)+0x28ull));
    { uint64_t a_ = LDS64((R(4)+0x78ull)), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    STS64((R(4)+0x78ull), r_);
    }
    R(0) = x1_.q[0];
    { uint64_t a_ = R(0), b_ = LD64((R(1)+R(6)+0x30ull)), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLDS((R(4)+0x70ull), 16);
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 16);
    STS64((R(5)+0xffffffffffffff80ull), R(0));
    R(0) = LD64((R(1)+R(6)+0x38ull));
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffff88ull)), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    STS64((R(5)+0xffffffffffffff88ull), r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x1_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffc0ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    goto L_19c1110;
L_19c1110:
    R(9) = LD64((R(5)+R(0)*8+0xffffffffffffffb0ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c1125; }
    goto L_19c111a;
L_19c111a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c1121ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c1110; }
    goto L_19c1123;
L_19c1123:
    goto L_19c1151;
L_19c1125:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t v_ = LD32((R(5)+R(0)*8+0xffffffffffffffb0ull)); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = (uint32_t)(63 - CLZ64(v_));
    } }
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); rt_setzf(&F, v_ == 0); if (v_) {
    R(7) = (uint32_t)(63 - CLZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((~(uint64_t)(uint32_t)R(2)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_19c1151;
L_19c1151:
    x1_ = XLDS(0x1f70010ull, 4);
    x14_ = XLDS((R(4)+0x30ull), 4);
    x13_ = XLDS((R(4)+0x34ull), 4);
    x_XORPS(&x14_, x1_);
    x15_ = XLDS((R(4)+0x38ull), 4);
    x_XORPS(&x13_, x1_);
    x8_ = XLDS((R(4)+0x50ull), 4);
    x_XORPS(&x15_, x1_);
    x10_ = XLDS((R(4)+0x54ull), 4);
    x_XORPS(&x8_, x1_);
    x9_ = XLDS((R(4)+0x58ull), 4);
    x_XORPS(&x10_, x1_);
    x2_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x_XORPS(&x9_, x1_);
    x12_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    x_XORPS(&x2_, x1_);
    x3_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    x_XORPS(&x12_, x1_);
    x6_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x_XORPS(&x3_, x1_);
    x11_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x_XORPS(&x6_, x1_);
    x7_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    x_XORPS(&x11_, x1_);
    x_XORPS(&x7_, x1_);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { uint64_t a_ = R(11), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    XSTS((R(5)+0xd8ull), x11_, 4);
    XSTS((R(5)+0xe0ull), x7_, 4);
    x0_ = x14_;
    XSTS((R(4)+0x50ull), x8_, 4);
    x1_ = x13_;
    XSTS((R(4)+0x54ull), x10_, 4);
    XSTS((R(4)+0x58ull), x9_, 4);
    XSTS((R(4)+0x60ull), x6_, 4);
    XSTS((R(4)+0x64ull), x11_, 4);
    XSTS((R(4)+0x68ull), x7_, 4);
    XSTS((R(5)+0xd0ull), x2_, 4);
    XSTS((R(5)+0xb8ull), x3_, 4);
    XSTS((R(4)+0x30ull), x14_, 4);
    XSTS((R(4)+0x34ull), x13_, 4);
    XSTS((R(4)+0x38ull), x15_, 4);
    XSTS((R(4)+0x40ull), x2_, 4);
    XSTS((R(4)+0x44ull), x12_, 4);
    XSTS((R(4)+0x48ull), x3_, 4);
    STS32((R(4)+0x5cull), 0x0ull);
    STS32((R(4)+0x6cull), 0x0ull);
    STS32((R(4)+0x3cull), 0x0ull);
    STS32((R(4)+0x4cull), 0x0ull);
    x_ADDSS(&x0_, XLD((R(11)), 4));
    x_ADDSS(&x1_, XLD((R(11)+0x4ull), 4));
    XST((R(11)), x0_, 4);
    x0_ = x15_;
    XST((R(11)+0x4ull), x1_, 4);
    x1_ = x2_;
    x_ADDSS(&x0_, XLD((R(11)+0x8ull), 4));
    XST((R(11)+0x8ull), x0_, 4);
    x0_ = x12_;
    x_ADDSS(&x1_, XLD((R(11)+0x10ull), 4));
    x_ADDSS(&x0_, XLD((R(11)+0x14ull), 4));
    XST((R(11)+0x10ull), x1_, 4);
    x1_ = x3_;
    XST((R(11)+0x14ull), x0_, 4);
    x_ADDSS(&x1_, XLD((R(11)+0x18ull), 4));
    XST((R(11)+0x18ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c1403; }
    goto L_19c12cb;
L_19c12cb:
    R(13) = R(10);
    goto L_19c12d0;
L_19c12d0:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    R(0) = (R(3)+R(3)*4);
    { uint64_t a_ = R(9), b_ = LD64((R(15)+0x210ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (R(3)+R(3)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = (R(13)+0x78ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = (R(5)+0xffffffffffffffb0ull);
    { uint64_t a_ = R(2), b_ = LD64((R(15)+0x220ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19c130cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19beb00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x7_ = XLD((R(0)+0x10ull), 4);
    x11_ = XLD((R(0)+0x18ull), 4);
    x14_ = XLD((R(0)), 4);
    x13_ = XLD((R(0)+0x4ull), 4);
    x0_ = x14_;
    x15_ = XLD((R(0)+0x8ull), 4);
    x1_ = x13_;
    x12_ = XLD((R(0)+0x14ull), 4);
    XSTS((R(4)+0x30ull), x14_, 4);
    XSTS((R(4)+0x34ull), x13_, 4);
    R(0) = (uint32_t)(LD32((R(1)+R(6)+0x50ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x38ull), x15_, 4);
    XSTS((R(5)+0xd0ull), x7_, 4);
    XSTS((R(4)+0x40ull), x7_, 4);
    XSTS((R(4)+0x44ull), x12_, 4);
    x_ADDSS(&x0_, XLD((R(0)), 4));
    x_ADDSS(&x1_, XLD((R(0)+0x4ull), 4));
    XSTS((R(5)+0xb8ull), x11_, 4);
    XSTS((R(4)+0x48ull), x11_, 4);
    STS32((R(4)+0x3cull), 0x0ull);
    XST((R(0)), x0_, 4);
    x0_ = x15_;
    x_ADDSS(&x0_, XLD((R(0)+0x8ull), 4));
    XST((R(0)+0x4ull), x1_, 4);
    x1_ = x7_;
    STS32((R(4)+0x4cull), 0x0ull);
    XST((R(0)+0x8ull), x0_, 4);
    x0_ = x12_;
    x_ADDSS(&x1_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x0_, XLD((R(0)+0x14ull), 4));
    XST((R(0)+0x10ull), x1_, 4);
    x1_ = x11_;
    x_ADDSS(&x1_, XLD((R(0)+0x18ull), 4));
    XST((R(0)+0x14ull), x0_, 4);
    XST((R(0)+0x18ull), x1_, 4);
    R(3) = (uint32_t)(LD32((R(1)+R(6)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c13deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c12d0; }
    goto L_19c13e4;
L_19c13e4:
    x7_ = XLDS((R(5)+0xe0ull), 4);
    x11_ = XLDS((R(5)+0xd8ull), 4);
    R(13) = (uint32_t)(LDS32((R(5)+0xb0ull)));
    R(10) = LDS64((R(5)+0xc0ull));
    goto L_19c1403;
L_19c1403:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    x0_ = x8_;
    { uint64_t a_ = R(14), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x1_ = x10_;
    x_ADDSS(&x0_, XLD((R(14)), 4));
    x_ADDSS(&x1_, XLD((R(14)+0x4ull), 4));
    XST((R(14)), x0_, 4);
    x0_ = x9_;
    XST((R(14)+0x4ull), x1_, 4);
    x1_ = x6_;
    x_ADDSS(&x0_, XLD((R(14)+0x8ull), 4));
    XST((R(14)+0x8ull), x0_, 4);
    x0_ = x11_;
    x_ADDSS(&x1_, XLD((R(14)+0x10ull), 4));
    x_ADDSS(&x0_, XLD((R(14)+0x14ull), 4));
    XST((R(14)+0x10ull), x1_, 4);
    x1_ = x7_;
    XST((R(14)+0x14ull), x0_, 4);
    x_ADDSS(&x1_, XLD((R(14)+0x18ull), 4));
    XST((R(14)+0x18ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c157c; }
    goto L_19c146f;
L_19c146f:
    goto L_19c1470;
L_19c1470:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(8) = (R(10)+0x78ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    R(0) = (R(3)+R(3)*4);
    { uint64_t a_ = R(9), b_ = LD64((R(15)+0x210ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (R(3)+R(3)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (R(5)+0xffffffffffffffb0ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(15)+0x220ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19c14afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19beb00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = LDS64((R(5)+0xc0ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x8_ = XLD((R(0)), 4);
    x10_ = XLD((R(0)+0x4ull), 4);
    x0_ = x8_;
    x9_ = XLD((R(0)+0x8ull), 4);
    x1_ = x10_;
    x6_ = XLD((R(0)+0x10ull), 4);
    x11_ = XLD((R(0)+0x14ull), 4);
    x7_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(4)+0x50ull), x8_, 4);
    XSTS((R(4)+0x54ull), x10_, 4);
    R(0) = (uint32_t)(LD32((R(1)+R(6)+0x50ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x58ull), x9_, 4);
    XSTS((R(4)+0x60ull), x6_, 4);
    XSTS((R(4)+0x64ull), x11_, 4);
    XSTS((R(4)+0x68ull), x7_, 4);
    x_ADDSS(&x0_, XLD((R(0)), 4));
    x_ADDSS(&x1_, XLD((R(0)+0x4ull), 4));
    STS32((R(4)+0x5cull), 0x0ull);
    STS32((R(4)+0x6cull), 0x0ull);
    XST((R(0)), x0_, 4);
    x0_ = x9_;
    x_ADDSS(&x0_, XLD((R(0)+0x8ull), 4));
    XST((R(0)+0x4ull), x1_, 4);
    x1_ = x6_;
    XST((R(0)+0x8ull), x0_, 4);
    x0_ = x11_;
    x_ADDSS(&x1_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x0_, XLD((R(0)+0x14ull), 4));
    XST((R(0)+0x10ull), x1_, 4);
    x1_ = x7_;
    x_ADDSS(&x1_, XLD((R(0)+0x18ull), 4));
    XST((R(0)+0x14ull), x0_, 4);
    XST((R(0)+0x18ull), x1_, 4);
    R(13) = (uint32_t)(LD32((R(1)+R(6)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c1576ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c1470; }
    goto L_19c157c;
L_19c157c:
    STS32((R(4)+0x3cull), 0x0ull);
    x_ADDSS(&x12_, x11_);
    STS32((R(4)+0x4cull), 0x0ull);
    x_ADDSS(&x8_, x14_);
    x_ADDSS(&x13_, x10_);
    x_ADDSS(&x9_, x15_);
    x_ADDSS(&x6_, XLDS((R(5)+0xd0ull), 4));
    XSTS((R(4)+0x44ull), x12_, 4);
    XSTS((R(4)+0x30ull), x8_, 4);
    XSTS((R(4)+0x34ull), x13_, 4);
    XSTS((R(4)+0x38ull), x9_, 4);
    XSTS((R(4)+0x40ull), x6_, 4);
    x_ADDSS(&x7_, XLDS((R(5)+0xb8ull), 4));
    XSTS((R(4)+0x48ull), x7_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c16d4; }
    goto L_19c15e0;
L_19c15e0:
    R(14) = LDS64((R(5)+0xc0ull));
    goto L_19c15f0;
L_19c15f0:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = (R(14)+0x78ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    R(0) = (R(3)+R(3)*4);
    { uint64_t a_ = R(9), b_ = LD64((R(15)+0x210ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (R(3)+R(3)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (R(5)+0xffffffffffffffb0ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(15)+0x220ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19c162eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19beb00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x2_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)+0x10ull), 4);
    x4_ = XLD((R(0)+0x14ull), 4);
    x5_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    R(0) = (uint32_t)(LD32((R(1)+R(6)+0x50ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x38ull), x2_, 4);
    XSTS((R(4)+0x40ull), x3_, 4);
    XSTS((R(4)+0x44ull), x4_, 4);
    XSTS((R(4)+0x48ull), x5_, 4);
    x_ADDSS(&x0_, XLD((R(0)), 4));
    x_ADDSS(&x1_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x2_, XLD((R(0)+0x8ull), 4));
    STS32((R(4)+0x3cull), 0x0ull);
    STS32((R(4)+0x4cull), 0x0ull);
    XST((R(0)), x0_, 4);
    XST((R(0)+0x4ull), x1_, 4);
    XST((R(0)+0x8ull), x2_, 4);
    x_ADDSS(&x3_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x4_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x5_, XLD((R(0)+0x18ull), 4));
    XST((R(0)+0x10ull), x3_, 4);
    XST((R(0)+0x14ull), x4_, 4);
    XST((R(0)+0x18ull), x5_, 4);
    R(7) = (uint32_t)(LD32((R(1)+R(6)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c16ceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c15f0; }
    goto L_19c16d4;
L_19c16d4:
    R(11) = (R(4)+0x170ull);
    R(3) = LD64((R(11)+0x58ull));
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

void F_19c1730(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19c1730:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(1);
    R(7) = R(2);
    R(1) = LD64((R(1)+0x260ull));
    R(14) = (uint32_t)(LD32((R(5)+0x268ull)));
    R(3) = LD64((R(5)+0x170ull));
    ST8((R(5)+0x2adull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_19c18cf; }
    goto L_19c176b;
L_19c176b:
    ST64((R(0)+0x8ull), R(6));
    R(6) = (R(3)+0x14ull);
    ST64((R(0)+0x10ull), R(12));
    R(12) = (R(1)+0x50ull);
    ST64((R(0)+0x18ull), R(15));
    R(15) = R(2);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_19c17a0;
L_19c17a0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = (R(14)+R(14)*4);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (R(14)+R(14)*2);
    { uint64_t a_ = R(9), b_ = LD64((R(5)+0x210ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = (R(4)+0x30ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(8), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(5)+0x270ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(5)+0x220ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19c17e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_19beb00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LD32((R(12))));
    { uint64_t a_ = R(12), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)), 4);
    x_ADDSS(&x0_, XLD((R(0)), 4));
    XST((R(1)), x0_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x4ull), 4));
    XST((R(1)+0x4ull), x1_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x8ull), 4));
    XST((R(1)+0x8ull), x0_, 4);
    x0_ = XLD((R(0)+0x10ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x10ull), 4));
    XST((R(1)+0x10ull), x0_, 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x14ull), 4));
    XST((R(1)+0x14ull), x1_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x18ull), 4));
    XST((R(1)+0x18ull), x0_, 4);
    x1_ = XLD((R(6)+R(15)+0xffffffffffffffecull), 4);
    x_ADDSS(&x1_, XLD((R(6)+0xffffffffffffffecull), 4));
    XST((R(6)+0xffffffffffffffecull), x1_, 4);
    x0_ = XLD((R(15)+R(6)+0xfffffffffffffff0ull), 4);
    x_ADDSS(&x0_, XLD((R(6)+0xfffffffffffffff0ull), 4));
    XST((R(6)+0xfffffffffffffff0ull), x0_, 4);
    x1_ = XLD((R(15)+R(6)+0xfffffffffffffff4ull), 4);
    x_ADDSS(&x1_, XLD((R(6)+0xfffffffffffffff4ull), 4));
    XST((R(6)+0xfffffffffffffff4ull), x1_, 4);
    x0_ = XLD((R(6)+R(15)+0xfffffffffffffffcull), 4);
    x_ADDSS(&x0_, XLD((R(6)+0xfffffffffffffffcull), 4));
    XST((R(6)+0xfffffffffffffffcull), x0_, 4);
    x1_ = XLD((R(15)+R(6)), 4);
    x_ADDSS(&x1_, XLD((R(6)), 4));
    XST((R(6)), x1_, 4);
    x0_ = XLD((R(15)+R(6)+0x4ull), 4);
    x_ADDSS(&x0_, XLD((R(6)+0x4ull), 4));
    XST((R(6)+0x4ull), x0_, 4);
    { uint64_t a_ = R(6), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19c18b7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_19c17a0; }
    goto L_19c18bd;
L_19c18bd:
    R(15) = LDS64((R(4)+0x80ull));
    R(12) = LDS64((R(4)+0x78ull));
    R(6) = LDS64((R(4)+0x70ull));
    goto L_19c18cf;
L_19c18cf:
    x0_ = XLD((R(3)), 4);
    x_ADDSS(&x0_, XLD((R(7)), 4));
    XST((R(3)), x0_, 4);
    x1_ = XLD((R(7)+0x4ull), 4);
    x_ADDSS(&x1_, XLD((R(3)+0x4ull), 4));
    XST((R(3)+0x4ull), x1_, 4);
    x0_ = XLD((R(7)+0x8ull), 4);
    x_ADDSS(&x0_, XLD((R(3)+0x8ull), 4));
    XST((R(3)+0x8ull), x0_, 4);
    x0_ = XLD((R(3)+0x10ull), 4);
    x_ADDSS(&x0_, XLD((R(7)+0x10ull), 4));
    XST((R(3)+0x10ull), x0_, 4);
    x1_ = XLD((R(7)+0x14ull), 4);
    x_ADDSS(&x1_, XLD((R(3)+0x14ull), 4));
    XST((R(3)+0x14ull), x1_, 4);
    x0_ = XLD((R(7)+0x18ull), 4);
    x_ADDSS(&x0_, XLD((R(3)+0x18ull), 4));
    XST((R(3)+0x18ull), x0_, 4);
    R(3) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19c1940(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19c1940:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff08ull);
    { uint64_t a_ = R(4), b_ = 0x1c8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x170ull));
    x_XORPS(&x0_, x0_);
    R(10) = LD64((R(1)+0x260ull));
    x_XORPS(&x1_, x1_);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(15) = R(9);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(0) = LD64((R(1)+0x298ull));
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c1ce7; }
    goto L_19c19cf;
L_19c19cf:
    x0_ = XLDS(0x1f70010ull, 4);
    x13_ = XLD((R(7)+0x10ull), 4);
    x6_ = XLD((R(7)+0x8ull), 4);
    x_XORPS(&x13_, x0_);
    x2_ = XLD((R(7)+0x14ull), 4);
    x_XORPS(&x6_, x0_);
    x12_ = XLD((R(7)+0x18ull), 4);
    x_XORPS(&x2_, x0_);
    x15_ = XLD((R(7)), 4);
    x_XORPS(&x12_, x0_);
    x14_ = XLD((R(7)+0x4ull), 4);
    x_XORPS(&x15_, x0_);
    x8_ = XLD((R(1)+0x2d8ull), 4);
    x_XORPS(&x14_, x0_);
    x7_ = XLD((R(1)+0x2e0ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+0x308ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(1)+0x30cull), 4));
    x3_ = x13_;
    x_MULSS(&x3_, XLD((R(1)+0x2fcull), 4));
    x4_ = x13_;
    x_MULSS(&x4_, XLD((R(1)+0x300ull), 4));
    x9_ = x12_;
    x_MULSS(&x9_, XLD((R(1)+0x314ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x4_, x1_);
    XST((R(5)+0x118ull), x2_, 4);
    x_MULSS(&x2_, XLD((R(1)+0x310ull), 4));
    x5_ = x13_;
    x_MULSS(&x5_, XLD((R(1)+0x304ull), 4));
    x_ADDSS(&x9_, x3_);
    x0_ = x6_;
    XST((R(5)+0xffffffffffffffa0ull), x6_, 4);
    x_MULSS(&x0_, XLD((R(1)+0x2f0ull), 4));
    x3_ = x14_;
    x_MULSS(&x3_, XLD((R(1)+0x2e4ull), 4));
    x_ADDSS(&x5_, x2_);
    XST((R(5)+0x108ull), x0_, 4);
    x2_ = x15_;
    x_MULSS(&x2_, x8_);
    x1_ = x15_;
    x0_ = x6_;
    x10_ = x12_;
    x_MULSS(&x0_, XLD((R(1)+0x2f4ull), 4));
    x11_ = x12_;
    x_MULSS(&x10_, XLD((R(1)+0x318ull), 4));
    x_ADDSS(&x2_, x3_);
    x3_ = XLD((R(5)+0x108ull), 4);
    x_MULSS(&x11_, XLD((R(1)+0x31cull), 4));
    XST((R(5)+0x110ull), x0_, 4);
    x_ADDSS(&x10_, x4_);
    x_ADDSS(&x3_, x2_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(1)+0x2f8ull), 4));
    x_ADDSS(&x11_, x5_);
    x6_ = XLD((R(1)+0x2dcull), 4);
    x5_ = x14_;
    x_MULSS(&x5_, XLD((R(1)+0x2ecull), 4));
    x4_ = x14_;
    x2_ = XLD((R(5)+0x110ull), 4);
    x_ADDSS(&x3_, x9_);
    x_MULSS(&x4_, XLD((R(1)+0x2e8ull), 4));
    x9_ = XLD((R(5)+0x118ull), 4);
    XST((R(5)+0x100ull), x0_, 4);
    x0_ = x15_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x1_, x4_);
    XST((R(5)+0x108ull), x3_, 4);
    x_ADDSS(&x0_, x5_);
    x5_ = x9_;
    x_MULSS(&x5_, x6_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(5)+0x100ull), 4);
    x_ADDSS(&x1_, x0_);
    x0_ = x13_;
    x_ADDSS(&x2_, x10_);
    x_ADDSS(&x1_, x11_);
    XST((R(5)+0x110ull), x2_, 4);
    XST((R(5)+0x100ull), x1_, 4);
    x_MULSS(&x0_, x8_);
    x4_ = x9_;
    STS32((R(4)+0x6cull), 0x0ull);
    x_MULSS(&x4_, XLD((R(1)+0x2e8ull), 4));
    x2_ = x15_;
    STS32((R(4)+0x7cull), 0x0ull);
    x8_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x9_, XLD((R(1)+0x2f4ull), 4));
    x1_ = x12_;
    x_MULSS(&x2_, XLD((R(1)+0x320ull), 4));
    x10_ = x8_;
    x_MULSS(&x10_, XLD((R(1)+0x338ull), 4));
    x11_ = x8_;
    x_MULSS(&x11_, XLD((R(1)+0x33cull), 4));
    x0_ = x13_;
    x_MULSS(&x0_, XLD((R(1)+0x2e4ull), 4));
    x3_ = x15_;
    x_MULSS(&x8_, XLD((R(1)+0x340ull), 4));
    x_MULSS(&x13_, XLD((R(1)+0x2f0ull), 4));
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x3_, XLD((R(1)+0x324ull), 4));
    x0_ = x14_;
    x_MULSS(&x0_, XLD((R(1)+0x32cull), 4));
    x_ADDSS(&x9_, x13_);
    x_MULSS(&x15_, XLD((R(1)+0x328ull), 4));
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x5_, x1_);
    x1_ = x12_;
    x_MULSS(&x1_, XLD((R(1)+0x2ecull), 4));
    x_ADDSS(&x10_, x2_);
    x_MULSS(&x12_, XLD((R(1)+0x2f8ull), 4));
    x2_ = XLD((R(5)+0x108ull), 4);
    x_ADDSS(&x4_, x1_);
    x1_ = x14_;
    XSTS((R(4)+0x60ull), x2_, 4);
    x_MULSS(&x1_, XLD((R(1)+0x330ull), 4));
    x_ADDSS(&x10_, x5_);
    x_MULSS(&x14_, XLD((R(1)+0x334ull), 4));
    x_ADDSS(&x9_, x12_);
    x5_ = XLD((R(5)+0x100ull), 4);
    x_ADDSS(&x3_, x1_);
    XSTS((R(4)+0x68ull), x5_, 4);
    x_ADDSS(&x15_, x14_);
    XSTS((R(4)+0x70ull), x10_, 4);
    x_ADDSS(&x11_, x3_);
    x_ADDSS(&x8_, x15_);
    x_ADDSS(&x11_, x4_);
    x4_ = XLD((R(5)+0x110ull), 4);
    XSTS((R(4)+0x64ull), x4_, 4);
    x_ADDSS(&x8_, x9_);
    XSTS((R(4)+0x74ull), x11_, 4);
    XSTS((R(4)+0x78ull), x8_, 4);
    goto L_19c1d0e;
L_19c1ce7:
    x8_ = XLDS((R(4)+0x78ull), 4);
    x11_ = XLDS((R(4)+0x74ull), 4);
    x10_ = XLDS((R(4)+0x70ull), 4);
    x5_ = XLDS((R(4)+0x68ull), 4);
    x4_ = XLDS((R(4)+0x64ull), 4);
    x2_ = XLDS((R(4)+0x60ull), 4);
    goto L_19c1d0e;
L_19c1d0e:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(1)+R(10)+0x20ull), 16);
    x1_ = XLD((R(1)+R(10)+0x30ull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(0) = x0_.q[0];
    XSTS((R(4)+0x50ull), x1_, 16);
    x6_ = x1_;
    { uint64_t a_ = R(0), b_ = LD64((R(2)+R(10)+0x20ull)), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(2)+R(10)+0x28ull));
    { uint64_t a_ = LDS64((R(4)+0x48ull)), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    STS64((R(4)+0x48ull), r_);
    }
    R(0) = x1_.q[0];
    { uint64_t a_ = R(0), b_ = LD64((R(2)+R(10)+0x30ull)), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLDS((R(4)+0x40ull), 16);
    STS64((R(4)+0x50ull), R(0));
    x3_ = x1_;
    R(0) = LD64((R(2)+R(10)+0x38ull));
    x_PXOR(&x3_, x0_);
    { uint64_t a_ = LDS64((R(4)+0x58ull)), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    STS64((R(4)+0x58ull), r_);
    }
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0xffffffffffffffb0ull), x3_, 16);
    x3_ = XLD((R(2)+R(10)+0x20ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x6_, 16);
    x6_ = XLD((R(2)+R(10)+0x30ull), 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_PXOR(&x3_, x1_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0xffffffffffffffe0ull), x3_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    goto L_19c1db6;
L_19c1db6:
    R(1) = LD64((R(4)+R(0)*8+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c1dd6; }
    goto L_19c1dc0;
L_19c1dc0:
    ST64((R(4)+R(0)*8+0x40ull), 0xffffffffffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c1dd2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c1db6; }
    goto L_19c1dd4;
L_19c1dd4:
    goto L_19c1de1;
L_19c1dd6:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    ST64((R(4)+R(0)*8+0x40ull), R(1));
    goto L_19c1de1;
L_19c1de1:
    x6_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    goto L_19c1df0;
L_19c1df0:
    R(0) = x7_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c1e2e; }
    goto L_19c1dfa;
L_19c1dfa:
    x0_ = x7_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c1e2e; }
    goto L_19c1e0d;
L_19c1e0d:
    R(0) = x6_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c1e2e; }
    goto L_19c1e17;
L_19c1e17:
    x0_ = x6_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c1f93; }
    goto L_19c1e2e;
L_19c1e2e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19c1e40;
L_19c1e40:
    R(9) = LD64((R(4)+R(0)*8+0x40ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c1e58; }
    goto L_19c1e4a;
L_19c1e4a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c1e54ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c1e40; }
    goto L_19c1e56;
L_19c1e56:
    goto L_19c1e85;
L_19c1e58:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = (uint32_t)(CTZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); rt_setzf(&F, v_ == 0); if (v_) {
    R(10) = (uint32_t)(CTZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_19c1e85;
L_19c1e85:
    R(0) = LD64((R(3)+0x1f0ull));
    R(2) = (R(10)+R(10)*4);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(11), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(11), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(1) = (R(11)+R(11)*8);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(10), b_ = LD64((R(3)+0x210ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(9) = (R(0)+R(1)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x30ull), R(0));
    R(1) = (R(5));
    { uint64_t a_ = R(2), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x1e0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x270ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x28ull), R(11));
    STS64((R(4)+0x20ull), R(10));
    R(4) -= 8; STS64(R(4), 0x19c1ee4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bfef0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS32((R(4)+0x6cull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x7cull), 0x0ull);
    XST((R(5)+0xffffffffffffff80ull), x7_, 16);
    x2_ = XLD((R(0)), 4);
    x4_ = XLD((R(0)+0x4ull), 4);
    x5_ = XLD((R(0)+0x8ull), 4);
    x10_ = XLD((R(0)+0x10ull), 4);
    x11_ = XLD((R(0)+0x14ull), 4);
    x8_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(4)+0x60ull), x2_, 4);
    XSTS((R(4)+0x64ull), x4_, 4);
    XSTS((R(4)+0x68ull), x5_, 4);
    XSTS((R(4)+0x70ull), x10_, 4);
    XSTS((R(4)+0x74ull), x11_, 4);
    XSTS((R(4)+0x78ull), x8_, 4);
    XST((R(5)+0xffffffffffffff90ull), x6_, 16);
    goto L_19c1f45;
L_19c1f45:
    R(0) = LD64((R(5)+R(1)*8+0xffffffffffffff80ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c1f63; }
    goto L_19c1f4f;
L_19c1f4f:
    ST64((R(5)+R(1)*8+0xffffffffffffff80ull), 0xffffffffffffffffull);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c1f5full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c1f45; }
    goto L_19c1f61;
L_19c1f61:
    goto L_19c1f70;
L_19c1f63:
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    ST64((R(5)+R(1)*8+0xffffffffffffff80ull), R(0));
    goto L_19c1f70;
L_19c1f70:
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_PAND(&x7_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XSTS((R(4)+0x40ull), x7_, 16);
    x_PAND(&x6_, x0_);
    XSTS((R(4)+0x50ull), x6_, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c1f8eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c1df0;
L_19c1f93:
    x6_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    STS32((R(4)+0x4cull), 0x0ull);
    x7_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    STS32((R(4)+0x5cull), 0x0ull);
    XST((R(5)+0x100ull), x5_, 4);
    x14_ = x2_;
    XST((R(5)+0x110ull), x4_, 4);
    x15_ = x4_;
    XST((R(5)+0x108ull), x2_, 4);
    x9_ = x10_;
    XSTS((R(4)+0x40ull), x2_, 4);
    x12_ = x11_;
    XSTS((R(4)+0x44ull), x4_, 4);
    x13_ = x8_;
    XST((R(5)+0x118ull), x5_, 4);
    XSTS((R(4)+0x48ull), x5_, 4);
    XSTS((R(4)+0x50ull), x10_, 4);
    XSTS((R(4)+0x54ull), x11_, 4);
    XSTS((R(4)+0x58ull), x8_, 4);
    goto L_19c2006;
L_19c2006:
    R(0) = x6_.q[0];
    XST((R(5)+0xffffffffffffffc0ull), x7_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c204e; }
    goto L_19c201a;
L_19c201a:
    x0_ = x6_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c204e; }
    goto L_19c202d;
L_19c202d:
    R(0) = x7_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c204e; }
    goto L_19c2037;
L_19c2037:
    x0_ = x7_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c21c7; }
    goto L_19c204e;
L_19c204e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19c2060;
L_19c2060:
    R(9) = LD64((R(5)+R(0)*8+0xffffffffffffffb0ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c2078; }
    goto L_19c206a;
L_19c206a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c2074ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c2060; }
    goto L_19c2076;
L_19c2076:
    goto L_19c20a5;
L_19c2078:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = (uint32_t)(CTZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); rt_setzf(&F, v_ == 0); if (v_) {
    R(10) = (uint32_t)(CTZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_19c20a5;
L_19c20a5:
    R(0) = LD64((R(3)+0x1f0ull));
    R(2) = (R(10)+R(10)*4);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(11), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(11), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(1) = (R(11)+R(11)*8);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(10), b_ = LD64((R(3)+0x210ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(9) = (R(0)+R(1)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x30ull), R(0));
    R(1) = (R(5));
    { uint64_t a_ = R(2), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x1e0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x270ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x28ull), R(11));
    STS64((R(4)+0x20ull), R(10));
    R(4) -= 8; STS64(R(4), 0x19c2104ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bfef0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS32((R(4)+0x6cull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x7cull), 0x0ull);
    XST((R(5)+0xffffffffffffff80ull), x6_, 16);
    x1_ = XLD((R(0)), 4);
    x10_ = XLD((R(0)+0x10ull), 4);
    x11_ = XLD((R(0)+0x14ull), 4);
    x8_ = XLD((R(0)+0x18ull), 4);
    XST((R(5)+0x108ull), x1_, 4);
    XSTS((R(4)+0x60ull), x1_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XST((R(5)+0x110ull), x1_, 4);
    XSTS((R(4)+0x64ull), x1_, 4);
    x1_ = XLD((R(0)+0x8ull), 4);
    XST((R(5)+0x100ull), x1_, 4);
    XSTS((R(4)+0x68ull), x1_, 4);
    XSTS((R(4)+0x70ull), x10_, 4);
    XSTS((R(4)+0x74ull), x11_, 4);
    XSTS((R(4)+0x78ull), x8_, 4);
    XST((R(5)+0xffffffffffffff90ull), x7_, 16);
    goto L_19c2180;
L_19c2180:
    R(0) = LD64((R(5)+R(1)*8+0xffffffffffffff80ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c219e; }
    goto L_19c218a;
L_19c218a:
    ST64((R(5)+R(1)*8+0xffffffffffffff80ull), 0xffffffffffffffffull);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c219aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c2180; }
    goto L_19c219c;
L_19c219c:
    goto L_19c21b0;
L_19c219e:
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    ST64((R(5)+R(1)*8+0xffffffffffffff80ull), R(0));
    goto L_19c21b0;
L_19c21b0:
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_PAND(&x6_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_PAND(&x7_, x0_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c21c2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c2006;
L_19c21c7:
    x6_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x7_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x4_ = XLD((R(5)+0x118ull), 4);
    goto L_19c21d7;
L_19c21d7:
    R(0) = x6_.q[0];
    XSTS((R(4)+0x70ull), x7_, 16);
    XSTS((R(4)+0x60ull), x6_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c2221; }
    goto L_19c21ed;
L_19c21ed:
    x0_ = x6_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c2221; }
    goto L_19c2200;
L_19c2200:
    R(0) = x7_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c2221; }
    goto L_19c220a;
L_19c220a:
    x0_ = x7_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c2387; }
    goto L_19c2221;
L_19c2221:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19c2230;
L_19c2230:
    R(9) = LD64((R(4)+R(0)*8+0x60ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c2248; }
    goto L_19c223a;
L_19c223a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c2244ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c2230; }
    goto L_19c2246;
L_19c2246:
    goto L_19c2275;
L_19c2248:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = (uint32_t)(CTZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); rt_setzf(&F, v_ == 0); if (v_) {
    R(10) = (uint32_t)(CTZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_19c2275;
L_19c2275:
    R(0) = LD64((R(3)+0x1f0ull));
    R(2) = (R(10)+R(10)*4);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(11), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(11), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(1) = (R(11)+R(11)*8);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(10), b_ = LD64((R(3)+0x210ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(9) = (R(0)+R(1)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    R(0) = (R(4)+0x40ull);
    STS64((R(4)+0x30ull), R(0));
    R(1) = (R(5));
    { uint64_t a_ = R(2), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x1e0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x270ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x28ull), R(11));
    STS64((R(4)+0x20ull), R(10));
    R(4) -= 8; STS64(R(4), 0x19c22d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bfef0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS32((R(4)+0x4cull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x5cull), 0x0ull);
    XST((R(5)+0xffffffffffffff80ull), x6_, 16);
    x14_ = XLD((R(0)), 4);
    x15_ = XLD((R(0)+0x4ull), 4);
    x4_ = XLD((R(0)+0x8ull), 4);
    x9_ = XLD((R(0)+0x10ull), 4);
    x12_ = XLD((R(0)+0x14ull), 4);
    x13_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(4)+0x40ull), x14_, 4);
    XSTS((R(4)+0x44ull), x15_, 4);
    XSTS((R(4)+0x48ull), x4_, 4);
    XSTS((R(4)+0x50ull), x9_, 4);
    XSTS((R(4)+0x54ull), x12_, 4);
    XSTS((R(4)+0x58ull), x13_, 4);
    XST((R(5)+0xffffffffffffff90ull), x7_, 16);
    goto L_19c2340;
L_19c2340:
    R(0) = LD64((R(5)+R(1)*8+0xffffffffffffff80ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c235e; }
    goto L_19c234a;
L_19c234a:
    ST64((R(5)+R(1)*8+0xffffffffffffff80ull), 0xffffffffffffffffull);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c235aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c2340; }
    goto L_19c235c;
L_19c235c:
    goto L_19c2370;
L_19c235e:
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    ST64((R(5)+R(1)*8+0xffffffffffffff80ull), R(0));
    goto L_19c2370;
L_19c2370:
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_PAND(&x6_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_PAND(&x7_, x0_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c2382ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c21d7;
L_19c2387:
    x2_ = XLD((R(5)+0x110ull), 4);
    R(11) = (R(4)+0x1c8ull);
    x1_ = XLD((R(5)+0x100ull), 4);
    R(0) = LD64((R(5)+0x120ull));
    x3_ = XLD((R(5)+0x108ull), 4);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    STS32((R(4)+0x4cull), 0x0ull);
    STS32((R(4)+0x5cull), 0x0ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = LD64((R(3)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    x_ADDSS(&x2_, XLD((R(6)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x8ull), 4));
    x_ADDSS(&x10_, XLD((R(6)+0x10ull), 4));
    x_ADDSS(&x11_, XLD((R(6)+0x14ull), 4));
    x_ADDSS(&x8_, XLD((R(6)+0x18ull), 4));
    x_ADDSS(&x3_, XLD((R(6)), 4));
    XSTS((R(4)+0x54ull), x2_, 4);
    XSTS((R(4)+0x58ull), x1_, 4);
    XSTS((R(4)+0x40ull), x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    XSTS((R(4)+0x44ull), x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    XSTS((R(4)+0x48ull), x8_, 4);
    x2_ = XLDS((R(4)+0x40ull), 16);
    x_ANDPS(&x2_, XLDS(0x1d37e90ull, 16));
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    XSTS((R(4)+0x50ull), x3_, 4);
    x1_ = XLDS((R(4)+0x50ull), 16);
    x_ANDPS(&x1_, XLDS(0x1d37e90ull, 16));
    XST((R(15)), x2_, 16);
    STS32((R(4)+0x4cull), 0x0ull);
    XST((R(15)+0x10ull), x1_, 16);
    { uint64_t a_ = R(14), b_ = LD64((R(3)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    STS32((R(4)+0x5cull), 0x0ull);
    x_ADDSS(&x9_, XLD((R(14)+0x10ull), 4));
    x_ADDSS(&x12_, XLD((R(14)+0x14ull), 4));
    x_ADDSS(&x13_, XLD((R(14)+0x18ull), 4));
    x_ADDSS(&x14_, XLD((R(14)), 4));
    x_ADDSS(&x15_, XLD((R(14)+0x4ull), 4));
    x_ADDSS(&x4_, XLD((R(14)+0x8ull), 4));
    XSTS((R(4)+0x40ull), x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    XSTS((R(4)+0x44ull), x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    XSTS((R(4)+0x48ull), x13_, 4);
    x2_ = XLDS((R(4)+0x40ull), 16);
    x_ANDPS(&x2_, XLDS(0x1d37e90ull, 16));
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    XSTS((R(4)+0x50ull), x14_, 4);
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    XSTS((R(4)+0x54ull), x15_, 4);
    x15_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    XSTS((R(4)+0x58ull), x4_, 4);
    x1_ = XLDS((R(4)+0x50ull), 16);
    x_ANDPS(&x1_, XLDS(0x1d37e90ull, 16));
    XST((R(0)), x2_, 16);
    XST((R(0)+0x10ull), x1_, 16);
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

void F_19c2500(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19c2500:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa0ull);
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(1)+0x170ull));
    R(3) = R(1);
    R(1) = LD64((R(1)+0x260ull));
    x_XORPS(&x0_, x0_);
    XST((R(11)+0xffffffffffffffc8ull), x6_, 16);
    x_XORPS(&x1_, x1_);
    XST((R(11)+0xffffffffffffffb8ull), x7_, 16);
    R(14) = R(2);
    R(0) = LD64((R(3)+0x298ull));
    XST((R(11)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(11)+0xffffffffffffff98ull), x9_, 16);
    XST((R(11)+0xffffffffffffff88ull), x10_, 16);
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    if (CC_NE(&F)) { goto L_19c28bf; }
    goto L_19c2562;
L_19c2562:
    x0_ = XLDS(0x1f70010ull, 4);
    x2_ = XLD((R(6)+0x14ull), 4);
    x7_ = XLD((R(3)+0x2d8ull), 4);
    x_XORPS(&x2_, x0_);
    x1_ = x2_;
    XSTS((R(5)+0xa8ull), x2_, 4);
    x_MULSS(&x1_, XLD((R(3)+0x30cull), 4));
    XST((R(11)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLD((R(6)+0x18ull), 4);
    x_XORPS(&x11_, x0_);
    XST((R(11)+0xffffffffffffff68ull), x12_, 16);
    x12_ = XLD((R(6)+0x10ull), 4);
    x6_ = x11_;
    x_MULSS(&x6_, XLD((R(3)+0x31cull), 4));
    x_XORPS(&x12_, x0_);
    XST((R(11)+0xffffffffffffff58ull), x13_, 16);
    x3_ = x12_;
    x_MULSS(&x3_, XLD((R(3)+0x2fcull), 4));
    x5_ = x12_;
    x13_ = XLD((R(6)+0x4ull), 4);
    x4_ = x12_;
    x_MULSS(&x5_, XLD((R(3)+0x304ull), 4));
    x_XORPS(&x13_, x0_);
    x_MULSS(&x4_, XLD((R(3)+0x300ull), 4));
    x9_ = x11_;
    x_MULSS(&x9_, XLD((R(3)+0x314ull), 4));
    x10_ = x11_;
    x_MULSS(&x10_, XLD((R(3)+0x318ull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(3)+0x2dcull), 4);
    XST((R(11)+0xffffffffffffff48ull), x14_, 16);
    x14_ = XLD((R(6)), 4);
    x_XORPS(&x14_, x0_);
    XST((R(11)+0xffffffffffffff38ull), x15_, 16);
    x15_ = XLD((R(6)+0x8ull), 4);
    x_ADDSS(&x10_, x4_);
    x_XORPS(&x15_, x0_);
    x_MULSS(&x1_, x14_);
    x0_ = x2_;
    x8_ = x15_;
    x_MULSS(&x0_, XLD((R(3)+0x308ull), 4));
    x4_ = x13_;
    x_MULSS(&x2_, XLD((R(3)+0x310ull), 4));
    x_MULSS(&x8_, XLD((R(3)+0x2f8ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x4_, XLD((R(3)+0x2e8ull), 4));
    x_ADDSS(&x5_, x2_);
    x0_ = x15_;
    x2_ = x7_;
    x_MULSS(&x0_, XLD((R(3)+0x2f0ull), 4));
    x_ADDSS(&x9_, x3_);
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x1_, x4_);
    XSTS((R(5)+0xa0ull), x0_, 4);
    x_ADDSS(&x6_, x5_);
    x0_ = x15_;
    x3_ = x13_;
    x_MULSS(&x0_, XLD((R(3)+0x2f4ull), 4));
    x5_ = x13_;
    x_MULSS(&x3_, XLD((R(3)+0x2e4ull), 4));
    x_MULSS(&x5_, XLD((R(3)+0x2ecull), 4));
    XSTS((R(5)+0x90ull), x0_, 4);
    x_ADDSS(&x2_, x3_);
    x3_ = XLDS((R(5)+0xa0ull), 4);
    XSTS((R(5)+0x98ull), x6_, 4);
    x6_ = XLD((R(3)+0x2e0ull), 4);
    x0_ = x6_;
    x_ADDSS(&x3_, x2_);
    x_MULSS(&x0_, x14_);
    x2_ = XLDS((R(5)+0x90ull), 4);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x0_, x5_);
    x_ADDSS(&x3_, x9_);
    x_ADDSS(&x2_, x10_);
    x_ADDSS(&x8_, x0_);
    x0_ = XLDS((R(5)+0x98ull), 4);
    XSTS((R(5)+0xa0ull), x3_, 4);
    XSTS((R(5)+0x90ull), x2_, 4);
    x_ADDSS(&x0_, x8_);
    x8_ = XLDS((R(5)+0xa8ull), 4);
    XSTS((R(5)+0x98ull), x0_, 4);
    x9_ = XLD((R(3)+0x2dcull), 4);
    x10_ = x8_;
    x_MULSS(&x10_, XLD((R(3)+0x2e8ull), 4));
    x2_ = x14_;
    STS32((R(4)+0x4cull), 0x0ull);
    x_MULSS(&x2_, XLD((R(3)+0x320ull), 4));
    x3_ = x14_;
    STS32((R(4)+0x5cull), 0x0ull);
    x_MULSS(&x3_, XLD((R(3)+0x324ull), 4));
    x4_ = x15_;
    x_MULSS(&x14_, XLD((R(3)+0x328ull), 4));
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(3)+0x2e4ull), 4));
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(3)+0x2ecull), 4));
    x5_ = x15_;
    x_MULSS(&x4_, XLD((R(3)+0x338ull), 4));
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x15_, XLD((R(3)+0x340ull), 4));
    x0_ = x13_;
    x_MULSS(&x0_, XLD((R(3)+0x32cull), 4));
    x_MULSS(&x5_, XLD((R(3)+0x33cull), 4));
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x9_, x8_);
    x1_ = x13_;
    x_MULSS(&x8_, XLD((R(3)+0x2f4ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x13_, XLD((R(3)+0x334ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x330ull), 4));
    x_MULSS(&x7_, x12_);
    x_ADDSS(&x4_, x2_);
    x_MULSS(&x12_, XLD((R(3)+0x2f0ull), 4));
    x_ADDSS(&x14_, x13_);
    x2_ = XLDS((R(5)+0xa0ull), 4);
    x_ADDSS(&x3_, x1_);
    x13_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    x_ADDSS(&x9_, x7_);
    x_MULSS(&x6_, x11_);
    x_ADDSS(&x8_, x12_);
    x_MULSS(&x11_, XLD((R(3)+0x2f8ull), 4));
    x_ADDSS(&x15_, x14_);
    x14_ = XLD((R(11)+0xffffffffffffff48ull), 16);
    x_ADDSS(&x5_, x3_);
    x3_ = XLDS((R(5)+0x90ull), 4);
    x_ADDSS(&x9_, x6_);
    x12_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x_ADDSS(&x8_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    XSTS((R(4)+0x40ull), x2_, 4);
    x_ADDSS(&x10_, x5_);
    XSTS((R(4)+0x44ull), x3_, 4);
    x_ADDSS(&x9_, x4_);
    x4_ = XLDS((R(5)+0x98ull), 4);
    x_ADDSS(&x8_, x15_);
    XSTS((R(4)+0x48ull), x4_, 4);
    x15_ = XLD((R(11)+0xffffffffffffff38ull), 16);
    XSTS((R(4)+0x54ull), x10_, 4);
    XSTS((R(4)+0x50ull), x9_, 4);
    XSTS((R(4)+0x58ull), x8_, 4);
    goto L_19c28e6;
L_19c28bf:
    x8_ = XLDS((R(4)+0x58ull), 4);
    x10_ = XLDS((R(4)+0x54ull), 4);
    x9_ = XLDS((R(4)+0x50ull), 4);
    x4_ = XLDS((R(4)+0x48ull), 4);
    x3_ = XLDS((R(4)+0x44ull), 4);
    x2_ = XLDS((R(4)+0x40ull), 4);
    goto L_19c28e6;
L_19c28e6:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)+R(1)+0x20ull), 16);
    x1_ = XLD((R(0)+R(1)+0x30ull), 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    goto L_19c2905;
L_19c2905:
    R(1) = LD64((R(4)+R(0)*8+0x60ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c2925; }
    goto L_19c290f;
L_19c290f:
    ST64((R(4)+R(0)*8+0x60ull), 0xffffffffffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c2921ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c2905; }
    goto L_19c2923;
L_19c2923:
    goto L_19c2930;
L_19c2925:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    ST64((R(4)+R(0)*8+0x60ull), R(1));
    goto L_19c2930;
L_19c2930:
    x6_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    goto L_19c2940;
L_19c2940:
    R(0) = x7_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c297e; }
    goto L_19c294a;
L_19c294a:
    x0_ = x7_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c297e; }
    goto L_19c295d;
L_19c295d:
    R(0) = x6_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c297e; }
    goto L_19c2967;
L_19c2967:
    x0_ = x6_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c2ae7; }
    goto L_19c297e;
L_19c297e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19c2990;
L_19c2990:
    R(9) = LD64((R(4)+R(0)*8+0x60ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c29a8; }
    goto L_19c299a;
L_19c299a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c29a4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c2990; }
    goto L_19c29a6;
L_19c29a6:
    goto L_19c29d5;
L_19c29a8:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); rt_setzf(&F, v_ == 0); if (v_) {
    R(1) = (uint32_t)(CTZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); rt_setzf(&F, v_ == 0); if (v_) {
    R(10) = (uint32_t)(CTZ64(v_));
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_19c29d5;
L_19c29d5:
    R(0) = LD64((R(3)+0x1f0ull));
    R(2) = (R(10)+R(10)*4);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(11), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(11), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(1) = (R(11)+R(11)*8);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(10), b_ = LD64((R(3)+0x210ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(9) = (R(0)+R(1)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    R(0) = (R(4)+0x40ull);
    STS64((R(4)+0x30ull), R(0));
    R(1) = (R(5)+0xffffffffffffffa0ull);
    { uint64_t a_ = R(2), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x1e0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x270ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x28ull), R(11));
    STS64((R(4)+0x20ull), R(10));
    R(4) -= 8; STS64(R(4), 0x19c2a34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bfef0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS32((R(4)+0x4cull), 0x0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x5cull), 0x0ull);
    XSTS((R(5)+0xffffffffffffff80ull), x7_, 16);
    x2_ = XLD((R(0)), 4);
    x3_ = XLD((R(0)+0x4ull), 4);
    x4_ = XLD((R(0)+0x8ull), 4);
    x9_ = XLD((R(0)+0x10ull), 4);
    x10_ = XLD((R(0)+0x14ull), 4);
    x8_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(4)+0x40ull), x2_, 4);
    XSTS((R(4)+0x44ull), x3_, 4);
    XSTS((R(4)+0x48ull), x4_, 4);
    XSTS((R(4)+0x50ull), x9_, 4);
    XSTS((R(4)+0x54ull), x10_, 4);
    XSTS((R(4)+0x58ull), x8_, 4);
    XSTS((R(5)+0xffffffffffffff90ull), x6_, 16);
    goto L_19c2a95;
L_19c2a95:
    R(0) = LD64((R(5)+R(1)*8+0xffffffffffffff80ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c2ab3; }
    goto L_19c2a9f;
L_19c2a9f:
    ST64((R(5)+R(1)*8+0xffffffffffffff80ull), 0xffffffffffffffffull);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c2aafull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c2a95; }
    goto L_19c2ab1;
L_19c2ab1:
    goto L_19c2ac0;
L_19c2ab3:
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    ST64((R(5)+R(1)*8+0xffffffffffffff80ull), R(0));
    goto L_19c2ac0;
L_19c2ac0:
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    x_PAND(&x0_, x7_);
    x7_ = x0_;
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x_PAND(&x6_, x0_);
    XSTS((R(4)+0x70ull), x6_, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c2ae2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c2940;
L_19c2ae7:
    R(11) = (R(4)+0x160ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = LD64((R(3)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = R(14);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    STS32((R(4)+0x6cull), 0x0ull);
    x_ADDSS(&x9_, XLD((R(7)+0x10ull), 4));
    x_ADDSS(&x10_, XLD((R(7)+0x14ull), 4));
    x_ADDSS(&x8_, XLD((R(7)+0x18ull), 4));
    x_ADDSS(&x2_, XLD((R(7)), 4));
    x_ADDSS(&x3_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x4_, XLD((R(7)+0x8ull), 4));
    XSTS((R(4)+0x60ull), x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    XSTS((R(4)+0x64ull), x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    XSTS((R(4)+0x68ull), x8_, 4);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_ANDPS(&x0_, XLDS(0x1d37e90ull, 16));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    XST((R(14)), x0_, 16);
    STS32((R(4)+0x7cull), 0x0ull);
    XSTS((R(4)+0x70ull), x2_, 4);
    XSTS((R(4)+0x74ull), x3_, 4);
    XSTS((R(4)+0x78ull), x4_, 4);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x_ANDPS(&x0_, XLDS(0x1d37e90ull, 16));
    XST((R(14)+0x10ull), x0_, 16);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19c2ba0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_19c2ba0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(3) = R(2);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe0ull)); R(4) -= 8; STS64(R(4), 0x19c2bb2ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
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

void F_19c2bc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19c2bc0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x188ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)));
    XSTS((R(4)+0x110ull), x12_, 16);
    XSTS((R(4)+0x100ull), x13_, 16);
    x13_ = x3_;
    XSTS((R(4)+0xf0ull), x14_, 16);
    x14_ = x1_;
    { uint64_t a_ = LD8((R(7)+0x2adull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = (uint32_t)(LD32((R(7)+0x268ull)));
    STS32((R(4)+0x1c0ull), (uint64_t)(uint32_t)R(6));
    if (CC_E(&F)) { goto L_19c2c18; }
    goto L_19c2c0d;
L_19c2c0d:
    R(2) = R(8);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x19c2c18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19b3da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_19c2c18;
L_19c2c18:
    R(0) = LD64((R(7)+0x100ull));
    R(14) = LD64((R(7)+0x1b0ull));
    R(12) = LD64((R(7)+0x140ull));
    R(15) = LD64((R(7)+0xf0ull));
    R(5) = LD64((R(7)+0xd0ull));
    x12_ = XLDS(0x1f70010ull, 4);
    STS64((R(4)+0x1d0ull), R(3));
    XSTS((R(4)+0x170ull), x6_, 16);
    XSTS((R(4)+0x160ull), x7_, 16);
    XSTS((R(4)+0x150ull), x8_, 16);
    XSTS((R(4)+0x140ull), x9_, 16);
    STS64((R(4)+0xc8ull), R(0));
    R(0) = LD64((R(7)+0xe0ull));
    XSTS((R(4)+0x130ull), x10_, 16);
    STS64((R(4)+0xd0ull), R(0));
    R(0) = LD64((R(7)+0x298ull));
    XST((R(7)+0x288ull), x14_, 4);
    XSTS((R(4)+0x120ull), x11_, 16);
    XSTS((R(4)+0xe0ull), x15_, 16);
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c2f52; }
    goto L_19c2cb9;
L_19c2cb9:
    R(3) = LD64((R(7)+0x2b8ull));
    R(2) = (R(4)+0x70ull);
    x1_ = XLD((R(12)+0x14ull), 4);
    R(1) = (R(4)+0xb8ull);
    x2_ = XLD((R(12)+0x18ull), 4);
    x3_ = XLD((R(12)), 4);
    x0_ = XLD((R(3)), 16);
    x4_ = XLD((R(12)+0x4ull), 4);
    x5_ = XLD((R(12)+0x8ull), 4);
    x8_ = XLD((R(3)+0x10ull), 4);
    x7_ = XLD((R(3)+0x14ull), 4);
    x6_ = XLD((R(3)+0x18ull), 4);
    XSTS((R(4)+0x80ull), x0_, 16);
    x0_ = XLD((R(12)+0x10ull), 4);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x1_, x14_);
    x_MULSS(&x2_, x14_);
    x_MULSS(&x3_, x14_);
    x_MULSS(&x4_, x14_);
    x_MULSS(&x5_, x14_);
    XSTS((R(4)+0x90ull), x8_, 4);
    x_ADDSS(&x8_, x0_);
    XSTS((R(4)+0x94ull), x7_, 4);
    x_ADDSS(&x7_, x1_);
    XSTS((R(4)+0x98ull), x6_, 4);
    x_ADDSS(&x6_, x2_);
    XSTS((R(4)+0x70ull), x3_, 4);
    XSTS((R(4)+0x74ull), x4_, 4);
    XSTS((R(4)+0x78ull), x5_, 4);
    R(4) -= 8; STS64(R(4), 0x19c2d6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19a1b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(8) = (R(4)+0x80ull);
    R(2) = (R(4)+0xa8ull);
    R(4) -= 8; STS64(R(4), 0x19c2d87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLD((R(0)), 4);
    x11_ = XLD((R(0)+0x8ull), 4);
    x15_ = XLD((R(0)+0xcull), 4);
    x10_ = XLD((R(0)+0x4ull), 4);
    x0_ = x15_;
    XST((R(3)), x9_, 4);
    x1_ = x10_;
    XST((R(3)+0x4ull), x10_, 4);
    XST((R(3)+0x8ull), x11_, 4);
    XST((R(3)+0xcull), x15_, 4);
    XST((R(3)+0x14ull), x7_, 4);
    x7_ = x10_;
    XST((R(3)+0x18ull), x6_, 4);
    x6_ = x9_;
    XST((R(3)+0x10ull), x8_, 4);
    x8_ = x15_;
    R(0) = LD64((R(7)+0x1c0ull));
    x2_ = XLD((R(0)+0xcull), 4);
    x3_ = XLD((R(0)), 4);
    x5_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x3_, x12_);
    x4_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x5_, x12_);
    x_MULSS(&x0_, x3_);
    x_XORPS(&x4_, x12_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x7_, x2_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x8_, x5_);
    x0_ = x11_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x6_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x6_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x7_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x7_, x1_);
    x1_ = x9_;
    x_SUBSS(&x7_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x15_, x2_);
    x0_ = x10_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x9_, x3_);
    x_MULSS(&x10_, x4_);
    x_SUBSS(&x15_, x9_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x11_, x5_);
    x_ADDSS(&x8_, x1_);
    x_SUBSS(&x15_, x10_);
    x_SUBSS(&x8_, x0_);
    x_XORPS(&x0_, x0_);
    x_SUBSS(&x15_, x11_);
    rt_ucomi(&F, x15_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_19c2eaf; }
    goto L_19c2e9f;
L_19c2e9f:
    x_XORPS(&x6_, x12_);
    x_XORPS(&x7_, x12_);
    x_XORPS(&x8_, x12_);
    x_XORPS(&x15_, x12_);
    goto L_19c2eaf;
L_19c2eaf:
    R(0) = LD64((R(7)+0x2c8ull));
    x0_ = x14_;
    x1_ = x14_;
    x2_ = x14_;
    x3_ = x14_;
    x4_ = x14_;
    x5_ = x14_;
    XST((R(0)), x6_, 4);
    XST((R(0)+0x4ull), x7_, 4);
    XST((R(0)+0x8ull), x8_, 4);
    XST((R(0)+0xcull), x15_, 4);
    x_MULSS(&x0_, XLD((R(12)), 4));
    x_MULSS(&x1_, XLD((R(12)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(12)+0x8ull), 4));
    x_MULSS(&x3_, XLD((R(12)+0x10ull), 4));
    x_MULSS(&x4_, XLD((R(12)+0x14ull), 4));
    x_MULSS(&x5_, XLD((R(12)+0x18ull), 4));
    x_ADDSS(&x0_, XLD((R(14)), 4));
    x_ADDSS(&x1_, XLD((R(14)+0x4ull), 4));
    x_ADDSS(&x2_, XLD((R(14)+0x8ull), 4));
    XST((R(14)), x0_, 4);
    XST((R(14)+0x4ull), x1_, 4);
    XST((R(14)+0x8ull), x2_, 4);
    x_ADDSS(&x3_, XLD((R(14)+0x10ull), 4));
    x_ADDSS(&x4_, XLD((R(14)+0x14ull), 4));
    x_ADDSS(&x5_, XLD((R(14)+0x18ull), 4));
    XST((R(14)+0x10ull), x3_, 4);
    XST((R(14)+0x14ull), x4_, 4);
    XST((R(14)+0x18ull), x5_, 4);
    goto L_19c2f52;
L_19c2f52:
    STS32((R(4)+0x1c8ull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c330e; }
    goto L_19c2f66;
L_19c2f66:
    R(3) = (uint32_t)(0x1cull);
    STS64((R(4)+0x180ull), R(13));
    R(1) = (uint32_t)(0x50ull);
    STS64((R(4)+0xa0ull), 0x58ull);
    R(8) = (uint32_t)(0x4cull);
    STS64((R(4)+0x70ull), R(1));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0xb8ull), R(3));
    R(13) = (uint32_t)((R(3)+0xfffffffffffffff4ull));
    STS64((R(4)+0xa8ull), R(8));
    R(6) = (R(14)+0x38ull);
    { uint64_t a_ = R(12), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    goto L_19c2fb0;
L_19c2fb0:
    R(14) = LD64((R(7)+0x278ull));
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(LD32((R(14)+0x48ull)));
    { uint64_t a_ = LD8((R(14)+0x4cull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c2ff5; }
    goto L_19c2fc6;
L_19c2fc6:
    goto L_19c2fd0;
L_19c2fd0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x0_ = x13_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, XLD((R(15)+R(0)*4), 4));
    x_ADDSS(&x0_, XLD((R(5)+R(0)*4), 4));
    XST((R(5)+R(0)*4), x0_, 4);
    R(0) = (uint32_t)(LD8((R(14)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c2ff3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c2fd0; }
    goto L_19c2ff5;
L_19c2ff5:
    R(10) = LD64((R(7)+0x2b8ull));
    R(9) = LD64((R(7)+0x260ull));
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(2) = LD64((R(7)+0x210ull));
    R(1) = LD64((R(7)+0x200ull));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LDS64((R(4)+0xa0ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x68ull), R(2));
    R(2) = (R(4)+0x80ull);
    STS64((R(4)+0x60ull), R(1));
    R(1) = R(7);
    R(0) = (uint32_t)(LD32((R(0)+R(9)+0x50ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(0) = LDS64((R(4)+0xc8ull));
    STS64((R(4)+0x58ull), R(0));
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = LDS64((R(4)+0xd0ull));
    STS64((R(4)+0x50ull), R(15));
    STS64((R(4)+0x48ull), R(0));
    R(0) = LD64((R(7)+0x140ull));
    STS64((R(4)+0x40ull), R(11));
    STS64((R(4)+0x38ull), R(8));
    XSTS((R(4)+0x30ull), x14_, 4);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(14));
    R(14) = (uint32_t)(LDS32((R(4)+0x1c8ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x19c3094ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bf010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)+0x1c0ull));
    x10_ = XLDS((R(4)+0x80ull), 4);
    x11_ = XLDS((R(4)+0x8cull), 4);
    x7_ = x10_;
    x15_ = XLDS((R(4)+0x84ull), 4);
    x0_ = x11_;
    x2_ = XLD((R(3)+R(0)+0xcull), 4);
    x1_ = x15_;
    x6_ = XLDS((R(4)+0x88ull), 4);
    x8_ = x15_;
    x3_ = XLD((R(3)+R(0)), 4);
    x9_ = x11_;
    x5_ = XLD((R(3)+R(0)+0x8ull), 4);
    x_XORPS(&x3_, x12_);
    x4_ = XLD((R(3)+R(0)+0x4ull), 4);
    x_XORPS(&x5_, x12_);
    x_MULSS(&x0_, x3_);
    x_XORPS(&x4_, x12_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x8_, x2_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x9_, x5_);
    x0_ = x6_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x7_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x7_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x8_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x8_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x8_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x6_ = x11_;
    x_MULSS(&x6_, x2_);
    x_ADDSS(&x9_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x9_, x1_);
    x1_ = x15_;
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x9_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x6_, x0_);
    x0_ = XLDS((R(4)+0x88ull), 4);
    x_SUBSS(&x6_, x1_);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x6_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_19c31b7; }
    goto L_19c31a7;
L_19c31a7:
    x_XORPS(&x7_, x12_);
    x_XORPS(&x8_, x12_);
    x_XORPS(&x9_, x12_);
    x_XORPS(&x6_, x12_);
    goto L_19c31b7;
L_19c31b7:
    R(0) = LD64((R(7)+0x2c8ull));
    x0_ = x14_;
    R(8) = LDS64((R(4)+0xa8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(11) = LDS64((R(4)+0xb8ull));
    { uint64_t a_ = R(8), b_ = 0x4cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(11), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = LDS64((R(4)+0xa0ull)), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0xa0ull), r_);
    }
    { uint64_t a_ = R(1), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+R(13)), x7_, 4);
    x1_ = x14_;
    x7_ = XLDS((R(4)+0x94ull), 4);
    x2_ = x14_;
    XST((R(0)+R(13)+0x4ull), x8_, 4);
    x4_ = x7_;
    x8_ = XLDS((R(4)+0x90ull), 4);
    XST((R(0)+R(13)+0xcull), x6_, 4);
    x5_ = x8_;
    x6_ = XLDS((R(4)+0x98ull), 4);
    XST((R(0)+R(13)+0x8ull), x9_, 4);
    x3_ = x6_;
    R(0) = LD64((R(7)+0x1c0ull));
    { uint64_t a_ = R(13), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    x_MULSS(&x0_, XLD((R(12)+R(6)+0xffffffffffffffe8ull), 4));
    STS32((R(4)+0x1c8ull), (uint64_t)(uint32_t)R(14));
    x_MULSS(&x1_, XLD((R(12)+R(6)+0xffffffffffffffecull), 4));
    STS64((R(4)+0xa8ull), R(8));
    x_MULSS(&x2_, XLD((R(12)+R(6)+0xfffffffffffffff0ull), 4));
    STS64((R(4)+0xb8ull), R(11));
    x_SUBSS(&x5_, XLD((R(3)+R(0)+0x10ull), 4));
    x_SUBSS(&x4_, XLD((R(3)+R(0)+0x14ull), 4));
    x_SUBSS(&x3_, XLD((R(3)+R(0)+0x18ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0xffffffffffffffe8ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0xffffffffffffffecull), 4));
    x_ADDSS(&x2_, XLD((R(6)+0xfffffffffffffff0ull), 4));
    STS64((R(4)+0x70ull), R(1));
    XST((R(6)+0xffffffffffffffe8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x88ull), 4);
    XST((R(6)+0xffffffffffffffecull), x1_, 4);
    XST((R(6)+0xfffffffffffffff0ull), x2_, 4);
    XST((R(6)+0xfffffffffffffff8ull), x5_, 4);
    XST((R(6)+0xfffffffffffffffcull), x4_, 4);
    XST((R(6)), x3_, 4);
    { uint64_t a_ = R(6), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = LD64((R(7)+0x2b8ull));
    XST((R(3)+R(0)), x10_, 4);
    XST((R(3)+R(0)+0x4ull), x15_, 4);
    XST((R(3)+R(0)+0x8ull), x0_, 4);
    XST((R(3)+R(0)+0xcull), x11_, 4);
    XST((R(3)+R(0)+0x10ull), x8_, 4);
    XST((R(3)+R(0)+0x14ull), x7_, 4);
    XST((R(3)+R(0)+0x18ull), x6_, 4);
    { uint64_t a_ = R(3), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LDS32((R(4)+0x1c0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c3300ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c2fb0; }
    goto L_19c3306;
L_19c3306:
    R(13) = LDS64((R(4)+0x180ull));
    goto L_19c330e;
L_19c330e:
    x15_ = XLDS((R(4)+0xe0ull), 16);
    x11_ = XLDS((R(4)+0x120ull), 16);
    x10_ = XLDS((R(4)+0x130ull), 16);
    x9_ = XLDS((R(4)+0x140ull), 16);
    x8_ = XLDS((R(4)+0x150ull), 16);
    x7_ = XLDS((R(4)+0x160ull), 16);
    x6_ = XLDS((R(4)+0x170ull), 16);
    R(3) = LDS64((R(4)+0x1d0ull));
    x12_ = XLDS((R(4)+0x110ull), 16);
    x13_ = XLDS((R(4)+0x100ull), 16);
    x14_ = XLDS((R(4)+0xf0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x188ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19c3380(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_19c3380:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c33ba; }
    goto L_19c339d;
L_19c339d:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x19c33b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_188a160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_19c33bc;
L_19c33ba:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19c33bc;
L_19c33bc:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(7);
    R(8) = LD64((R(3)));
    R(2) = (R(7)+R(0)*4);
    R(4) -= 8; STS64(R(4), 0x19c33ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_188a4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_19c33ee; }
    goto L_19c33d7;
L_19c33d7:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c33ee; }
    goto L_19c33dc;
L_19c33dc:
    R(4) -= 8; STS64(R(4), 0x19c33e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19c33eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_19c33ee;
L_19c33ee:
    R(5) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_19c3410(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_19c3410:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c3446; }
    goto L_19c3428;
L_19c3428:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(9) = (uint32_t)(0x229ull);
    R(8) = 0x1d273d0ull;
    R(4) -= 8; STS64(R(4), 0x19c3441ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_19b4490(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_19c3448;
L_19c3446:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19c3448;
L_19c3448:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(7);
    R(8) = LD64((R(3)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19c3460ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_19b7b50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_19c34a0; }
    goto L_19c3466;
L_19c3466:
    STS64((R(4)+0x30ull), R(5));
    R(5) = LD64((R(3)));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c3485; }
    goto L_19c3473;
L_19c3473:
    R(4) -= 8; STS64(R(4), 0x19c3478ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19c3485ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_19c3485;
L_19c3485:
    R(5) = LDS64((R(4)+0x30ull));
    ST64((R(3)), R(7));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(3) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_19c34a0:
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_19c34c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_19c34c0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c34f7; }
    goto L_19c34d8;
L_19c34d8:
    R(2) = (R(6)+R(6)*4);
    R(9) = (uint32_t)(0x229ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = 0x1d273d0ull;
    R(4) -= 8; STS64(R(4), 0x19c34f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_19b4530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_19c34f9;
L_19c34f7:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19c34f9;
L_19c34f9:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(7);
    R(8) = LD64((R(3)));
    R(2) = (R(0)+R(0)*4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19c3512ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_19b7d20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_19c3552; }
    goto L_19c3518;
L_19c3518:
    STS64((R(4)+0x30ull), R(5));
    R(5) = LD64((R(3)));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c3537; }
    goto L_19c3525;
L_19c3525:
    R(4) -= 8; STS64(R(4), 0x19c352aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19c3537ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_19c3537;
L_19c3537:
    R(5) = LDS64((R(4)+0x30ull));
    ST64((R(3)), R(7));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(3) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_19c3552:
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_19c3570(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_19c3570:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c35ac; }
    goto L_19c358d;
L_19c358d:
    R(2) = (R(6)+R(6)*8);
    R(9) = (uint32_t)(0x229ull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = 0x1d273d0ull;
    R(4) -= 8; STS64(R(4), 0x19c35a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_19b45d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = R(0);
    goto L_19c35ae;
L_19c35ac:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19c35ae;
L_19c35ae:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(2) = LD64((R(3)));
    R(1) = (R(0)+R(0)*8);
    R(0) = R(7);
    R(8) = (R(7)+R(1)*4);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c35ea; }
    goto L_19c35c4;
L_19c35c4:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c35dd; }
    goto L_19c35c9;
L_19c35c9:
    x0_ = XLD((R(2)), 16);
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    R(1) = (uint32_t)(LD32((R(2)+0x20ull)));
    ST32((R(0)+0x20ull), (uint64_t)(uint32_t)R(1));
    goto L_19c35dd;
L_19c35dd:
    { uint64_t a_ = R(0), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x19c35e8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_19c35c4; }
    goto L_19c35ea;
L_19c35ea:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_19c360a; }
    goto L_19c35f3;
L_19c35f3:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c360a; }
    goto L_19c35f8;
L_19c35f8:
    R(4) -= 8; STS64(R(4), 0x19c35fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19c360aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_19c360a;
L_19c360a:
    R(5) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_19c3630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_19c3630:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c3667; }
    goto L_19c3648;
L_19c3648:
    R(2) = (R(6)+R(6)*2);
    R(9) = (uint32_t)(0x229ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = 0x1d273d0ull;
    R(4) -= 8; STS64(R(4), 0x19c3662ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_19b4670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_19c3669;
L_19c3667:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19c3669;
L_19c3669:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(7);
    R(8) = LD64((R(3)));
    R(2) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19c3682ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_19b80d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_19c36c2; }
    goto L_19c3688;
L_19c3688:
    STS64((R(4)+0x30ull), R(5));
    R(5) = LD64((R(3)));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c36a7; }
    goto L_19c3695;
L_19c3695:
    R(4) -= 8; STS64(R(4), 0x19c369aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19c36a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_19c36a7;
L_19c36a7:
    R(5) = LDS64((R(4)+0x30ull));
    ST64((R(3)), R(7));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(3) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_19c36c2:
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_19c36e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_19c36e0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c3717; }
    goto L_19c36f8;
L_19c36f8:
    R(2) = (R(6)+R(6)*2);
    R(9) = (uint32_t)(0x229ull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = 0x1d273d0ull;
    R(4) -= 8; STS64(R(4), 0x19c3712ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_19b4710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_19c3719;
L_19c3717:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19c3719;
L_19c3719:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(7);
    R(8) = LD64((R(3)));
    R(2) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19c3732ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_19b8160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_19c3772; }
    goto L_19c3738;
L_19c3738:
    STS64((R(4)+0x30ull), R(5));
    R(5) = LD64((R(3)));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c3757; }
    goto L_19c3745;
L_19c3745:
    R(4) -= 8; STS64(R(4), 0x19c374aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19c3757ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_19c3757;
L_19c3757:
    R(5) = LDS64((R(4)+0x30ull));
    ST64((R(3)), R(7));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(3) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_19c3772:
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_19c3790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_19c3790:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c37c8; }
    goto L_19c37ad;
L_19c37ad:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(9) = (uint32_t)(0x229ull);
    R(8) = 0x1d273d0ull;
    R(4) -= 8; STS64(R(4), 0x19c37c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_19b47b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_19c37ca;
L_19c37c8:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19c37ca;
L_19c37ca:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(7);
    R(8) = LD64((R(3)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19c37dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_19b81f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LD64((R(3)));
    if (CC_L(&F)) { goto L_19c37ff; }
    goto L_19c37e8;
L_19c37e8:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c37ff; }
    goto L_19c37ed;
L_19c37ed:
    R(4) -= 8; STS64(R(4), 0x19c37f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19c37ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_19c37ff;
L_19c37ff:
    R(5) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_19c3820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_19c3820:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c3853; }
    goto L_19c3838;
L_19c3838:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(9) = (uint32_t)(0x229ull);
    R(8) = 0x1d273d0ull;
    R(4) -= 8; STS64(R(4), 0x19c384eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_19b4850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_19c3855;
L_19c3853:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19c3855;
L_19c3855:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(7);
    R(8) = LD64((R(3)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19c386aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_19b8320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_19c38aa; }
    goto L_19c3870;
L_19c3870:
    STS64((R(4)+0x30ull), R(5));
    R(5) = LD64((R(3)));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c388f; }
    goto L_19c387d;
L_19c387d:
    R(4) -= 8; STS64(R(4), 0x19c3882ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19c388full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_19c388f;
L_19c388f:
    R(5) = LDS64((R(4)+0x30ull));
    ST64((R(3)), R(7));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(3) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_19c38aa:
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_19c38c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_19c38c0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c38f5; }
    goto L_19c38d8;
L_19c38d8:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x19c38f0ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_19b48f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_19c38f7;
L_19c38f5:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19c38f7;
L_19c38f7:
    R(2) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(7);
    R(8) = LD64((R(3)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19c390cull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18b00a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_19c394c; }
    goto L_19c3912;
L_19c3912:
    STS64((R(4)+0x30ull), R(5));
    R(5) = LD64((R(3)));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c3931; }
    goto L_19c391f;
L_19c391f:
    R(4) -= 8; STS64(R(4), 0x19c3924ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19c3931ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_19c3931;
L_19c3931:
    R(5) = LDS64((R(4)+0x30ull));
    ST64((R(3)), R(7));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(3) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_19c394c:
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_19c3970(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_19c3970:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(6) = R(8);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c3999; }
    goto L_19c3992;
L_19c3992:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x19c3999ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_19c3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_19c3999;
L_19c3999:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(8) = R(6);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19c39b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_19b8cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_19c39d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_19c39d0:
    STS64((R(4)+0x20ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(1);
    R(4) -= 8; STS64(R(4), 0x19c39e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_19a9af0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c3a5a; }
    goto L_19c39e8;
L_19c39e8:
    R(0) = (uint32_t)(LD16((R(6)+0x8cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c3a4d; }
    goto L_19c39f3;
L_19c39f3:
    R(0) = (uint32_t)((R(5)+0x3ull));
    STS64((R(4)+0x30ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x38ull), R(7));
    R(8) = (R(4)+0x40ull);
    STS8((R(4)+0x40ull), 0x0ull);
    R(1) = (R(6)+0x350ull);
    R(7) = (uint32_t)((R(0)+R(0)*8));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x19c3a21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_190a300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = LD64((R(6)+0x350ull));
    R(1) = (R(6)+0xb0ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    ST64((R(6)+0x80ull), R(0));
    ST32((R(6)+0x90ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x19c3a43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_19c3ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(7) = LDS64((R(4)+0x38ull));
    R(3) = LDS64((R(4)+0x30ull));
    goto L_19c3a4d;
L_19c3a4d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(5) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_19c3a5a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(5) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_19c3a70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_19c3a70:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c3aa5; }
    goto L_19c3a9c;
L_19c3a9c:
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x19c3aa5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19c3380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_19c3aa5;
L_19c3aa5:
    ST32((R(7)+0x28ull), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD32((R(7)+0x3cull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c3abe; }
    goto L_19c3ab3;
L_19c3ab3:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(7)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x19c3abeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19c3380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_19c3abe;
L_19c3abe:
    ST32((R(7)+0x38ull), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD32((R(7)+0x4cull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c3ad7; }
    goto L_19c3acc;
L_19c3acc:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(7)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x19c3ad7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19c3380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_19c3ad7;
L_19c3ad7:
    ST32((R(7)+0x48ull), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD32((R(7)+0x5cull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c3af0; }
    goto L_19c3ae5;
L_19c3ae5:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(7)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x19c3af0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19c3380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_19c3af0;
L_19c3af0:
    ST32((R(7)+0x58ull), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD32((R(7)+0x6cull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c3b09; }
    goto L_19c3afe;
L_19c3afe:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(7)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x19c3b09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19c3380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_19c3b09;
L_19c3b09:
    ST32((R(7)+0x68ull), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD32((R(7)+0x7cull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c3b22; }
    goto L_19c3b17;
L_19c3b17:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(7)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x19c3b22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19c3380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_19c3b22;
L_19c3b22:
    R(1) = LD64((R(7)+0x20ull));
    R(0) = (uint32_t)((R(3)*4));
    ST32((R(7)+0x78ull), (uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x19c3b3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64((R(7)+0x30ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x19c3b4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64((R(7)+0x40ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x19c3b58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64((R(7)+0x70ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x19c3b66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64((R(7)+0x50ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x19c3b74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64((R(7)+0x60ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; TAIL F_1cb91d0(c); return;
}

void F_19c3ba0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_19c3ba0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(1);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c3bdd; }
    goto L_19c3bd6;
L_19c3bd6:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x19c3bddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19c38c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_19c3bdd;
L_19c3bdd:
    ST32((R(6)+0x98ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD32((R(6)+0xacull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c3bff; }
    goto L_19c3bf1;
L_19c3bf1:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(6)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0x19c3bffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19c38c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_19c3bff;
L_19c3bff:
    ST32((R(6)+0xa8ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD32((R(6)+0xbcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c3c21; }
    goto L_19c3c13;
L_19c3c13:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(6)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x19c3c21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19c38c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_19c3c21;
L_19c3c21:
    R(1) = (R(6)+0xc0ull);
    ST32((R(6)+0xb8ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c3c40; }
    goto L_19c3c39;
L_19c3c39:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x19c3c40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19c38c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_19c3c40;
L_19c3c40:
    R(1) = (R(6)+0x180ull);
    ST32((R(6)+0xc8ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c3c5f; }
    goto L_19c3c58;
L_19c3c58:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x19c3c5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18c0bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_19c3c5f;
L_19c3c5f:
    R(1) = (R(6)+0x190ull);
    ST32((R(6)+0x188ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c3c7e; }
    goto L_19c3c77;
L_19c3c77:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x19c3c7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18c0bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_19c3c7e;
L_19c3c7e:
    ST32((R(6)+0x198ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD32((R(6)+0x10cull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c3ca0; }
    goto L_19c3c92;
L_19c3c92:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(6)+0x100ull);
    R(4) -= 8; STS64(R(4), 0x19c3ca0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19c38c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_19c3ca0;
L_19c3ca0:
    ST32((R(6)+0x108ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD32((R(6)+0x11cull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c3cc2; }
    goto L_19c3cb4;
L_19c3cb4:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(6)+0x110ull);
    R(4) -= 8; STS64(R(4), 0x19c3cc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19419e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_19c3cc2;
L_19c3cc2:
    R(1) = (R(6)+0x120ull);
    ST32((R(6)+0x118ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c3ce1; }
    goto L_19c3cda;
L_19c3cda:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x19c3ce1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19c36e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_19c3ce1;
L_19c3ce1:
    R(1) = (R(6)+0x130ull);
    ST32((R(6)+0x128ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c3d00; }
    goto L_19c3cf9;
L_19c3cf9:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x19c3d00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19c3790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_19c3d00;
L_19c3d00:
    R(1) = (R(6)+0x140ull);
    ST32((R(6)+0x138ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c3d1f; }
    goto L_19c3d18;
L_19c3d18:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x19c3d1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19c3570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_19c3d1f;
L_19c3d1f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(7));
    R(1) = (R(6)+0x150ull);
    STS64((R(4)+0x40ull), R(0));
    R(8) = (R(4)+0x40ull);
    STS64((R(4)+0x48ull), R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x50ull), R(0));
    STS64((R(4)+0x58ull), R(0));
    STS64((R(4)+0x60ull), R(0));
    STS64((R(4)+0x68ull), R(0));
    STS64((R(4)+0x70ull), R(0));
    STS64((R(4)+0x78ull), R(0));
    STS64((R(4)+0x80ull), R(0));
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x19c3d71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19c3970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = (R(6)+0x160ull);
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c3d8a; }
    goto L_19c3d83;
L_19c3d83:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x19c3d8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19c3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_19c3d8a;
L_19c3d8a:
    R(1) = (R(6)+0x170ull);
    ST32((R(6)+0x168ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c3da9; }
    goto L_19c3da2;
L_19c3da2:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x19c3da9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19c3630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_19c3da9;
L_19c3da9:
    R(1) = (R(6)+0x208ull);
    ST32((R(6)+0x178ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c3dc8; }
    goto L_19c3dc1;
L_19c3dc1:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x19c3dc8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19419e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_19c3dc8;
L_19c3dc8:
    R(1) = (R(6)+0x218ull);
    ST32((R(6)+0x210ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c3de7; }
    goto L_19c3de0;
L_19c3de0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x19c3de7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19a9550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_19c3de7;
L_19c3de7:
    R(1) = (R(6)+0x80ull);
    ST32((R(6)+0x220ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c3e06; }
    goto L_19c3dff;
L_19c3dff:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x19c3e06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19c38c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_19c3e06;
L_19c3e06:
    R(1) = (R(6)+0xd0ull);
    ST32((R(6)+0x88ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c3e25; }
    goto L_19c3e1e;
L_19c3e1e:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x19c3e25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19c38c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_19c3e25;
L_19c3e25:
    R(1) = (R(6)+0x1a0ull);
    ST32((R(6)+0xd8ull), (uint64_t)(uint32_t)R(7));
    R(8) = (R(4)+0x30ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x19c3e3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_19a97f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(3) = LD64((R(6)+0x1c0ull));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c3e65; }
    goto L_19c3e4c;
L_19c3e4c:
    R(4) -= 8; STS64(R(4), 0x19c3e51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19c3e5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    ST64((R(6)+0x1c0ull), R(5));
    goto L_19c3e65;
L_19c3e65:
    R(3) = LD64((R(6)+0x1c8ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c3e8a; }
    goto L_19c3e71;
L_19c3e71:
    R(4) -= 8; STS64(R(4), 0x19c3e76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19c3e83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    ST64((R(6)+0x1c8ull), R(5));
    goto L_19c3e8a;
L_19c3e8a:
    R(3) = LD64((R(6)+0x1d0ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c3eaf; }
    goto L_19c3e96;
L_19c3e96:
    R(4) -= 8; STS64(R(4), 0x19c3e9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x19c3ea8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    ST64((R(6)+0x1d0ull), R(5));
    goto L_19c3eaf;
L_19c3eaf:
    R(5) = (R(7)+R(7)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c3ef5; }
    goto L_19c3ebc;
L_19c3ebc:
    R(4) -= 8; STS64(R(4), 0x19c3ec1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = 0x1d38160ull;
    STS32((R(4)+0x20ull), 0xadull);
    R(8) = 0x1d26c78ull;
    R(2) = R(5);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x19c3ee4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c3ef5; }
    goto L_19c3ee9;
L_19c3ee9:
    ST32((R(0)+0x90ull), 0x0ull);
    goto L_19c3ef7;
L_19c3ef5:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19c3ef7;
L_19c3ef7:
    R(5) = (R(7)+R(7)*4);
    ST64((R(6)+0x1c0ull), R(0));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c3f47; }
    goto L_19c3f0b;
L_19c3f0b:
    R(4) -= 8; STS64(R(4), 0x19c3f10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = 0x1d38160ull;
    STS32((R(4)+0x20ull), 0xaeull);
    R(8) = 0x1d26c78ull;
    R(2) = R(5);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x19c3f33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c3f47; }
    goto L_19c3f38;
L_19c3f38:
    ST32((R(0)+0x48ull), 0xffffffffull);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(0)+0x4eull), 0x0ull);
    goto L_19c3f4b;
L_19c3f47:
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_19c3f4b;
L_19c3f4b:
    R(3) = (R(7)+R(7)*2);
    ST64((R(6)+0x1c8ull), R(0));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c3fa3; }
    goto L_19c3f5f;
L_19c3f5f:
    R(4) -= 8; STS64(R(4), 0x19c3f64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = 0x1d38160ull;
    STS32((R(4)+0x20ull), 0xafull);
    R(8) = 0x1d26c78ull;
    R(2) = R(3);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x19c3f87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c3fa3; }
    goto L_19c3f8c;
L_19c3f8c:
    ST64((R(0)+0xcull), 0x0ull);
    ST64((R(0)), 0x0ull);
    ST32((R(0)+0x14ull), (uint64_t)(uint32_t)R(5));
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(5));
    goto L_19c3fa6;
L_19c3fa3:
    R(0) = R(5);
    goto L_19c3fa6;
L_19c3fa6:
    R(1) = LD64((R(6)+0x90ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(6)+0x1d0ull), R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x19c3fc5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0xa0ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x19c3fd6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0xb0ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x19c3fe7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0xc0ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x19c3ff8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x100ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x19c4009ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x110ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)0x1cull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x19c401bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x1c0ull));
    R(8) = (uint32_t)((R(7)+R(7)*4));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x19c4031ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x1c8ull));
    R(8) = (uint32_t)((R(7)+R(7)*4));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x19c4047ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x1d0ull));
    R(8) = (uint32_t)((R(7)+R(7)*2));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (R(4)+0x90ull);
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; TAIL F_1cb91d0(c); return;
}

void F_19c4080(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_19c4080:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)));
    R(7) = R(1);
    { uint64_t a_ = LD8((R(3)+0x2adull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c40a1; }
    goto L_19c4099;
L_19c4099:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x19c40a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_19b3da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_19c40a1;
L_19c40a1:
    R(8) = (uint32_t)(LD32((R(3)+0x268ull)));
    R(2) = LD64((R(3)+0x140ull));
    R(1) = LD64((R(3)+0x130ull));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x19c40bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = (uint32_t)(LD32((R(3)+0x28cull)));
    R(2) = LD64((R(3)+0xf0ull));
    R(1) = LD64((R(3)+0x120ull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x19c40ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64((R(7)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x118ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_19c4100(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19c4100:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc1ull);
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x10dull)), b_ = 0x42ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(3) = R(8);
    R(6) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_19c412f; }
    goto L_19c4126;
L_19c4126:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c4863; }
    goto L_19c412f;
L_19c412f:
    x0_ = XLD((R(1)), 4);
    R(8) = (R(5)+0xffffffffffffff8full);
    x1_ = XLD((R(1)+0x8ull), 4);
    R(2) = (R(4)+0x20ull);
    STS64((R(4)+0x108ull), R(14));
    XSTS((R(4)+0xd0ull), x6_, 16);
    XSTS((R(4)+0xc0ull), x7_, 16);
    x7_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0xb0ull), x8_, 16);
    x_XORPS(&x0_, x7_);
    XSTS((R(4)+0xa0ull), x9_, 16);
    x_XORPS(&x1_, x7_);
    XSTS((R(4)+0x90ull), x10_, 16);
    XSTS((R(5)+0xffffffffffffff8full), x0_, 4);
    x0_ = XLD((R(1)+0x4ull), 4);
    XSTS((R(4)+0x80ull), x11_, 16);
    x_XORPS(&x0_, x7_);
    XSTS((R(4)+0x70ull), x12_, 16);
    XSTS((R(5)+0xffffffffffffff93ull), x0_, 4);
    x0_ = XLD((R(1)+0xcull), 4);
    { uint64_t a_ = R(1), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x60ull), x13_, 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    XSTS((R(5)+0xffffffffffffff9bull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff97ull), x1_, 4);
    XSTS((R(4)+0x40ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0x19c41cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x13_ = XLDS(0x1f6db88ull, 4);
    x6_ = XLD((R(0)+0x4ull), 4);
    x3_ = XLD((R(0)), 4);
    x0_ = x6_;
    x4_ = XLD((R(0)+0x8ull), 4);
    x2_ = x3_;
    x5_ = XLD((R(0)+0xcull), 4);
    x1_ = x4_;
    R(0) = LDS64((R(5)+0x7full));
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x0_ = x13_;
    x_SQRTSS(&x1_, x2_);
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x6_, x0_);
    XST((R(0)), x3_, 4);
    x_MULSS(&x4_, x0_);
    XST((R(0)+0x4ull), x6_, 4);
    x_MULSS(&x5_, x0_);
    XST((R(0)+0x8ull), x4_, 4);
    XST((R(0)+0xcull), x5_, 4);
    x10_ = XLD((R(7)+0x34ull), 4);
    R(1) = (uint32_t)(LD8((R(7)+0x10eull)));
    x_XORPS(&x10_, x7_);
    x14_ = XLD((R(7)+0x2cull), 4);
    x15_ = XLD((R(7)+0x30ull), 4);
    x_XORPS(&x14_, x7_);
    XSTS((R(5)+0x5full), x10_, 4);
    x_XORPS(&x15_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c4803; }
    goto L_19c427a;
L_19c427a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_19c4676; }
    goto L_19c4283;
L_19c4283:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_19c449f; }
    goto L_19c428c;
L_19c428c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c4808; }
    goto L_19c4295;
L_19c4295:
    R(0) = (uint32_t)(LD8((R(6)+0x4cull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(3)+0x48ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(6)+0x4cull)), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_19c4808; }
    goto L_19c42a7;
L_19c42a7:
    goto L_19c42b0;
L_19c42b0:
    x2_ = XLD((R(7)+0x1cull), 4);
    R(1) = (R(2)+R(2)*2);
    x6_ = XLD((R(7)+0x28ull), 4);
    x10_ = XLD((R(6)+R(1)*8+0x4ull), 4);
    x7_ = x6_;
    x8_ = XLD((R(6)+R(1)*8+0x8ull), 4);
    x_ADDSS(&x10_, x10_);
    x3_ = XLD((R(7)+0x20ull), 4);
    x_ADDSS(&x8_, x8_);
    x4_ = XLD((R(7)+0x24ull), 4);
    x9_ = XLD((R(6)+R(1)*8), 4);
    x_ADDSS(&x9_, x9_);
    x_MULSS(&x7_, x6_);
    x0_ = x10_;
    x11_ = x8_;
    x_MULSS(&x0_, x3_);
    x1_ = x8_;
    x_SUBSS(&x7_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x1_, x4_);
    x5_ = x9_;
    x_MULSS(&x5_, x2_);
    x12_ = x9_;
    x_MULSS(&x11_, x3_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x12_, x4_);
    x0_ = x10_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x5_, x1_);
    x_SUBSS(&x11_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x9_);
    x1_ = x5_;
    x_MULSS(&x9_, x3_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x11_, x6_);
    x_ADDSS(&x11_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x12_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x10_, x2_);
    x1_ = x5_;
    x_MULSS(&x12_, x6_);
    x_SUBSS(&x10_, x9_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x12_, x0_);
    x_MULSS(&x7_, x8_);
    x0_ = x11_;
    x_MULSS(&x5_, x4_);
    x_MULSS(&x10_, x6_);
    x_ADDSS(&x12_, x1_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x10_, x7_);
    x2_ = x12_;
    x_MULSS(&x2_, x12_);
    x_ADDSS(&x10_, x5_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x1_ = x10_;
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_19c440c; }
    goto L_19c43d4;
L_19c43d4:
    x_XORPS(&x0_, x0_);
    R(0) = (R(4)+0x20ull);
    x_SQRTSS(&x0_, x2_);
    x1_ = x13_;
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x11_, x1_);
    x_MULSS(&x12_, x1_);
    x_MULSS(&x10_, x1_);
    XSTS((R(4)+0x20ull), x11_, 4);
    XSTS((R(5)+0xffffffffffffff83ull), x12_, 4);
    XSTS((R(5)+0xffffffffffffff87ull), x10_, 4);
    goto L_19c441f;
L_19c440c:
    STS64((R(5)+0xffffffffffffff8full), 0x0ull);
    R(0) = (R(5)+0xffffffffffffff8full);
    STS32((R(5)+0xffffffffffffff97ull), 0x0ull);
    goto L_19c441f;
L_19c441f:
    x4_ = XLD((R(0)+0x4ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x5_ = XLD((R(0)+0x8ull), 4);
    x6_ = x4_;
    x3_ = XLD((R(0)), 4);
    x0_ = x5_;
    x_MULSS(&x6_, XLDS((R(5)+0x5full), 4));
    x2_ = x5_;
    x_MULSS(&x0_, x15_);
    x1_ = x3_;
    XST((R(3)+R(1)*8), x3_, 4);
    XST((R(3)+R(1)*8+0x4ull), x4_, 4);
    x_SUBSS(&x6_, x0_);
    XST((R(3)+R(1)*8+0x8ull), x5_, 4);
    x0_ = x3_;
    x_MULSS(&x2_, x14_);
    x_MULSS(&x0_, XLDS((R(5)+0x5full), 4));
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x2_, x0_);
    XST((R(3)+R(1)*8+0xcull), x6_, 4);
    x0_ = x4_;
    x_MULSS(&x0_, x14_);
    XST((R(3)+R(1)*8+0x10ull), x2_, 4);
    x_SUBSS(&x1_, x0_);
    XST((R(3)+R(1)*8+0x14ull), x1_, 4);
    R(0) = (uint32_t)(LD8((R(6)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c4494ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c42b0; }
    goto L_19c449a;
L_19c449a:
    goto L_19c4808;
L_19c449f:
    x3_ = XLD((R(7)+0x20ull), 4);
    R(0) = (R(5)+0xffffffffffffff8full);
    x2_ = XLD((R(7)+0x1cull), 4);
    x6_ = XLD((R(7)+0x28ull), 4);
    x11_ = XLD((R(6)+0x4ull), 4);
    x7_ = x6_;
    x8_ = XLD((R(6)+0x8ull), 4);
    x_ADDSS(&x11_, x11_);
    x4_ = XLD((R(7)+0x24ull), 4);
    x_ADDSS(&x8_, x8_);
    x9_ = XLD((R(6)), 4);
    x_ADDSS(&x9_, x9_);
    x_MULSS(&x7_, x6_);
    x0_ = x11_;
    x_MULSS(&x0_, x3_);
    x12_ = x8_;
    x_SUBSS(&x7_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x12_, x3_);
    x5_ = x9_;
    x_MULSS(&x5_, x2_);
    x1_ = x8_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x5_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x12_, x0_);
    x0_ = x7_;
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x12_, x6_);
    x1_ = x5_;
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x12_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x12_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x9_, x3_);
    x_SUBSS(&x1_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x11_, x2_);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x11_, x9_);
    x_MULSS(&x7_, x8_);
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x11_, x6_);
    XSTS((R(5)+0x5full), x1_, 4);
    x1_ = x5_;
    x0_ = XLDS((R(5)+0x5full), 4);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x11_, x7_);
    x_MULSS(&x5_, x4_);
    x_ADDSS(&x0_, x1_);
    x_ADDSS(&x11_, x5_);
    x2_ = x0_;
    x3_ = x0_;
    x0_ = x12_;
    x_MULSS(&x3_, x2_);
    x_MULSS(&x0_, x12_);
    x1_ = x11_;
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_19c45f4; }
    goto L_19c45c6;
L_19c45c6:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x3_);
    x_DIVSS(&x13_, x0_);
    x_MULSS(&x12_, x13_);
    x_MULSS(&x2_, x13_);
    x_MULSS(&x11_, x13_);
    XSTS((R(5)+0xffffffffffffff8full), x12_, 4);
    XSTS((R(5)+0xffffffffffffff93ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffff97ull), x11_, 4);
    goto L_19c4603;
L_19c45f4:
    STS64((R(5)+0xffffffffffffff8full), 0x0ull);
    STS32((R(5)+0xffffffffffffff97ull), 0x0ull);
    goto L_19c4603;
L_19c4603:
    x4_ = XLD((R(0)+0x4ull), 4);
    x5_ = XLD((R(0)+0x8ull), 4);
    x6_ = x4_;
    x3_ = XLD((R(0)), 4);
    x0_ = x5_;
    ST32((R(3)+0x48ull), 0x1ull);
    x2_ = x5_;
    x_MULSS(&x0_, x15_);
    x1_ = x3_;
    XST((R(3)), x3_, 4);
    XST((R(3)+0x4ull), x4_, 4);
    XST((R(3)+0x8ull), x5_, 4);
    x_MULSS(&x6_, x10_);
    x_MULSS(&x2_, x14_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x1_, x15_);
    x0_ = x3_;
    x_MULSS(&x0_, x10_);
    XST((R(3)+0xcull), x6_, 4);
    x_SUBSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x1_, x0_);
    XST((R(3)+0x10ull), x2_, 4);
    XST((R(3)+0x14ull), x1_, 4);
    goto L_19c4808;
L_19c4676:
    x2_ = XLD((R(7)+0x20ull), 4);
    R(0) = (R(5)+0xffffffffffffff8full);
    x10_ = XLD((R(7)+0x1cull), 4);
    x0_ = x2_;
    x4_ = XLD((R(7)+0x28ull), 4);
    x11_ = x2_;
    x5_ = XLD((R(7)+0x24ull), 4);
    x3_ = x10_;
    x9_ = XLD((R(6)+0xcull), 4);
    x7_ = x4_;
    x6_ = XLD((R(6)+0x10ull), 4);
    x_ADDSS(&x9_, x9_);
    x8_ = XLD((R(6)+0x14ull), 4);
    x_ADDSS(&x6_, x6_);
    x_ADDSS(&x8_, x8_);
    x_MULSS(&x7_, x4_);
    x1_ = x5_;
    x12_ = x5_;
    x_MULSS(&x12_, x9_);
    x_SUBSS(&x7_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x11_, x8_);
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x11_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x3_, x1_);
    x1_ = x10_;
    x_MULSS(&x11_, x4_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x5_, x3_);
    x0_ = x10_;
    x_MULSS(&x10_, x6_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x11_, x1_);
    x1_ = x2_;
    x_MULSS(&x2_, x9_);
    x_SUBSS(&x12_, x0_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x10_, x2_);
    x0_ = x7_;
    x_MULSS(&x7_, x8_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x12_, x4_);
    x_MULSS(&x10_, x4_);
    x_ADDSS(&x12_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x10_, x7_);
    x_ADDSS(&x12_, x1_);
    x_ADDSS(&x10_, x5_);
    x2_ = x12_;
    x_MULSS(&x2_, x12_);
    x1_ = x10_;
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_19c47c6; }
    goto L_19c4797;
L_19c4797:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x_DIVSS(&x13_, x0_);
    x_MULSS(&x11_, x13_);
    x_MULSS(&x12_, x13_);
    x_MULSS(&x10_, x13_);
    XSTS((R(5)+0xffffffffffffff8full), x11_, 4);
    XSTS((R(5)+0xffffffffffffff93ull), x12_, 4);
    XSTS((R(5)+0xffffffffffffff97ull), x10_, 4);
    goto L_19c47d5;
L_19c47c6:
    STS64((R(5)+0xffffffffffffff8full), 0x0ull);
    STS32((R(5)+0xffffffffffffff97ull), 0x0ull);
    goto L_19c47d5;
L_19c47d5:
    x0_ = XLD((R(0)), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(0)+0x4ull), 4);
    x2_ = XLD((R(0)+0x8ull), 4);
    ST32((R(3)+0x48ull), 0x1ull);
    ST64((R(3)), R(2));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(2));
    XST((R(3)+0xcull), x0_, 4);
    XST((R(3)+0x10ull), x1_, 4);
    XST((R(3)+0x14ull), x2_, 4);
    goto L_19c4808;
L_19c4803:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(3)+0x48ull), (uint64_t)(uint32_t)R(2));
    goto L_19c4808;
L_19c4808:
    { uint64_t a_ = LD8((R(7)+0x10dull)), b_ = 0xbdull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(7)+0x10dull), r_);
    }
    x15_ = XLDS((R(4)+0x40ull), 16);
    x14_ = XLDS((R(4)+0x50ull), 16);
    x13_ = XLDS((R(4)+0x60ull), 16);
    x12_ = XLDS((R(4)+0x70ull), 16);
    x11_ = XLDS((R(4)+0x80ull), 16);
    x10_ = XLDS((R(4)+0x90ull), 16);
    x9_ = XLDS((R(4)+0xa0ull), 16);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    R(14) = LDS64((R(4)+0x108ull));
    goto L_19c4863;
L_19c4863:
    R(3) = LDS64((R(4)+0x110ull));
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_19c4880(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19c4880:
    R(0) = R(4);
    XST((R(0)+0x20ull), x3_, 4);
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
    R(5) = (R(0)+0xfffffffffffff8a8ull);
    { uint64_t a_ = R(4), b_ = 0x818ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x96ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(14) = R(8);
    x0_ = XLD((R(1)+0x23cull), 4);
    R(6) = R(2);
    x1_ = XLD((R(1)+0x30cull), 4);
    STS8((R(4)+0x40ull), CC_NE(&F));
    { uint64_t a_ = LD8((R(1)+0x166ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(13) = R(1);
    x3_ = XLD((R(1)+0x9cull), 4);
    x2_ = XLD((R(1)+0x16cull), 4);
    STS8((R(4)+0x41ull), CC_NE(&F));
    { uint64_t a_ = LD8((R(1)+0x236ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    STS8((R(4)+0x42ull), CC_NE(&F));
    { uint64_t a_ = LD8((R(1)+0x306ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    STS8((R(4)+0x43ull), CC_NE(&F));
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    { uint64_t a_ = LD8((R(1)+0x94ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x788ull), 4);
    XST((R(5)+0x788ull), x0_, 4);
    x1_ = XLD((R(5)+0x788ull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x440ull), x3_, 16);
    XST((R(5)+0x60ull), x1_, 16);
    if (CC_NE(&F)) { goto L_19c49a3; }
    goto L_19c4981;
L_19c4981:
    { uint64_t a_ = LD8((R(1)+0x164ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c49a3; }
    goto L_19c498a;
L_19c498a:
    { uint64_t a_ = LD8((R(1)+0x234ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c49a3; }
    goto L_19c4993;
L_19c4993:
    { uint64_t a_ = LD8((R(1)+0x304ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST8((R(5)+0x788ull), 0x0ull);
    if (CC_E(&F)) { goto L_19c49aa; }
    goto L_19c49a3;
L_19c49a3:
    ST8((R(5)+0x788ull), 0x1ull);
    goto L_19c49aa;
L_19c49aa:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(0) = (R(1)+0x74ull);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = (uint32_t)(0x4ull);
    goto L_19c49b8;
L_19c49b8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c49c2; }
    goto L_19c49bd;
L_19c49bd:
    { uint64_t a_ = LD32((R(0))), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c49c5; }
    goto L_19c49c2;
L_19c49c2:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_19c49c5;
L_19c49c5:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c49ce; }
    goto L_19c49c9;
L_19c49c9:
    { uint64_t a_ = LD32((R(0))), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c49d0; }
    goto L_19c49ce;
L_19c49ce:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_19c49d0;
L_19c49d0:
    { uint64_t a_ = R(0), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c49daull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c49b8; }
    goto L_19c49dc;
L_19c49dc:
    R(9) = LD64((R(13)+0x298ull));
    R(0) = (uint32_t)(0x60ull);
    R(8) = LD64((R(13)+0x1c8ull));
    R(1) = (uint32_t)(0x90ull);
    R(7) = LD64((R(13)+0x2a0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(3) = LD64((R(13)+0x1d0ull));
    R(10) = LD64((R(13)+0x30ull));
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = LD64((R(13)+0x28ull));
    R(11) = LD64((R(13)+0x100ull));
    x1_ = XLD((R(9)+0x44ull), 4);
    x13_ = XLD((R(10)), 16);
    x14_ = XLD((R(1)), 16);
    x6_ = XLD((R(11)), 16);
    x4_ = XLD((R(1)+0x44ull), 4);
    x3_ = XLD((R(10)+0x44ull), 4);
    x15_ = XLD((R(1)+0x10ull), 16);
    x12_ = XLD((R(10)+0x10ull), 16);
    XST((R(5)+0x40ull), x14_, 16);
    x_UNPCKLPS(&x14_, XLD((R(8)), 16));
    x11_ = XLD((R(5)+0x40ull), 16);
    x_UNPCKHPS(&x11_, XLD((R(8)), 16));
    XST((R(5)+0x40ull), x11_, 16);
    x11_ = x14_;
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x798ull));
    ST8((R(5)+0x770ull), (uint64_t)(uint8_t)R(2));
    R(2) = LD64((R(13)+0xf8ull));
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(12));
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0x7a8ull));
    x2_ = XLD((R(2)+0x44ull), 4);
    x9_ = XLD((R(2)+0x10ull), 16);
    XST((R(5)+0x220ull), x0_, 16);
    x0_ = XLD((R(0)), 16);
    XST((R(5)+0x1d0ull), x0_, 16);
    x0_ = XLD((R(8)+0x44ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(3)+0x44ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(13)+0x238ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(7)+0x44ull), 4);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLD((R(11)+0x44ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(13)+0x308ull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(13)+0x168ull), 4);
    x_MAXPS(&x4_, x3_);
    x3_ = XLD((R(13)+0x98ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0x640ull), x3_, 16);
    x3_ = XLD((R(2)), 16);
    x0_ = x3_;
    XST((R(5)+0x460ull), x4_, 16);
    x_UNPCKLPS(&x0_, XLD((R(9)), 16));
    x_UNPCKHPS(&x3_, XLD((R(9)), 16));
    x_UNPCKLPS(&x14_, x0_);
    x_UNPCKHPS(&x11_, x0_);
    x0_ = XLD((R(5)+0x40ull), 16);
    x_UNPCKLPS(&x0_, x3_);
    x3_ = x13_;
    x_UNPCKLPS(&x3_, XLD((R(3)), 16));
    x_UNPCKHPS(&x13_, XLD((R(3)), 16));
    XST((R(5)+0x40ull), x0_, 16);
    x0_ = x6_;
    x_UNPCKLPS(&x0_, XLD((R(7)), 16));
    x_UNPCKHPS(&x6_, XLD((R(7)), 16));
    XST((R(5)+0x1c0ull), x14_, 16);
    x14_ = x3_;
    x_UNPCKHPS(&x14_, x0_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x13_, x6_);
    XST((R(5)+0x160ull), x14_, 16);
    XST((R(5)+0x150ull), x3_, 16);
    XST((R(5)+0x1b0ull), x11_, 16);
    XST((R(5)+0x170ull), x13_, 16);
    x11_ = XLD((R(11)+0x10ull), 16);
    x1_ = x15_;
    x_UNPCKLPS(&x1_, XLD((R(8)+0x10ull), 16));
    x0_ = x9_;
    x_UNPCKLPS(&x0_, XLD((R(9)+0x10ull), 16));
    x2_ = x1_;
    R(0) = LD64((R(5)+0x790ull));
    x_UNPCKHPS(&x15_, XLD((R(8)+0x10ull), 16));
    x_UNPCKHPS(&x9_, XLD((R(9)+0x10ull), 16));
    x_UNPCKHPS(&x2_, x0_);
    x_UNPCKLPS(&x1_, x0_);
    x0_ = x11_;
    x_UNPCKLPS(&x0_, XLD((R(7)+0x10ull), 16));
    x_UNPCKHPS(&x11_, XLD((R(7)+0x10ull), 16));
    XST((R(5)+0x2f0ull), x2_, 16);
    XST((R(5)+0x2e0ull), x1_, 16);
    x1_ = x12_;
    x_UNPCKLPS(&x1_, XLD((R(3)+0x10ull), 16));
    x_UNPCKHPS(&x12_, XLD((R(3)+0x10ull), 16));
    x2_ = x1_;
    x_UNPCKHPS(&x2_, x0_);
    x_UNPCKLPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x1c0ull), 16);
    x_SUBPS(&x0_, x3_);
    XST((R(5)+0x80ull), x2_, 16);
    x2_ = XLD((R(2)+0xcull), 4);
    x3_ = XLD((R(1)+0xcull), 4);
    XST((R(5)+0x70ull), x1_, 16);
    x1_ = XLD((R(9)+0xcull), 4);
    XST((R(5)+0x480ull), x0_, 16);
    x0_ = XLD((R(5)+0x1b0ull), 16);
    x_SUBPS(&x0_, x14_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(7)+0xcull), 4);
    x_UNPCKLPS(&x12_, x11_);
    x11_ = XLDS(0x1d37e90ull, 16);
    x_UNPCKLPS(&x15_, x9_);
    XST((R(5)+0x490ull), x0_, 16);
    x0_ = XLD((R(5)+0x40ull), 16);
    x_SUBPS(&x0_, x13_);
    XST((R(5)+0x300ull), x15_, 16);
    XST((R(5)+0x90ull), x12_, 16);
    XST((R(5)+0x4a0ull), x0_, 16);
    x0_ = XLD((R(8)+0xcull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(3)+0xcull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0x7a0ull));
    x2_ = XLD((R(11)+0xcull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    XST((R(5)+0x1a0ull), x3_, 16);
    x3_ = XLD((R(10)+0xcull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(1)+0x20ull), 16);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, XLD((R(0)), 16));
    x_ANDPS(&x0_, x11_);
    x2_ = XLD((R(1)+0x3cull), 4);
    XST((R(5)+0xf0ull), x0_, 16);
    x0_ = XLD((R(1)+0x2cull), 16);
    XST((R(5)+0xa0ull), x3_, 16);
    x3_ = XLD((R(1)+0x38ull), 4);
    x_ANDPS(&x0_, x11_);
    XST((R(5)+0x100ull), x0_, 16);
    x0_ = XLD((R(1)+0x40ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(2)+0x20ull), 16);
    x_UNPCKLPS(&x2_, x1_);
    x_ANDPS(&x0_, x11_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(2)+0x3cull), 4);
    XST((R(5)+0xc0ull), x0_, 16);
    x0_ = XLD((R(2)+0x2cull), 16);
    XST((R(5)+0x110ull), x3_, 16);
    x3_ = XLD((R(2)+0x38ull), 4);
    x_ANDPS(&x0_, x11_);
    XST((R(5)+0x240ull), x0_, 16);
    x0_ = XLD((R(2)+0x40ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(8)+0x40ull), 4);
    x15_ = XLD((R(8)+0x38ull), 4);
    x14_ = XLD((R(9)+0x38ull), 4);
    x6_ = XLD((R(8)+0x20ull), 16);
    x10_ = XLD((R(8)+0x2cull), 16);
    x5_ = XLD((R(9)+0x20ull), 16);
    x9_ = XLD((R(9)+0x2cull), 16);
    x13_ = XLD((R(11)+0x20ull), 16);
    x4_ = XLD((R(3)+0x20ull), 16);
    x8_ = XLD((R(3)+0x2cull), 16);
    x12_ = XLD((R(3)+0x38ull), 4);
    x_ANDPS(&x6_, x11_);
    x7_ = XLD((R(7)+0x2cull), 16);
    x_UNPCKLPS(&x2_, x1_);
    x_ANDPS(&x5_, x11_);
    x_UNPCKLPS(&x3_, x2_);
    x_ANDPS(&x10_, x11_);
    x2_ = XLD((R(8)+0x3cull), 4);
    x_ANDPS(&x9_, x11_);
    x_UNPCKLPS(&x15_, x0_);
    x_ANDPS(&x13_, x11_);
    x0_ = XLD((R(9)+0x40ull), 4);
    x_ANDPS(&x4_, x11_);
    x_UNPCKLPS(&x14_, x0_);
    x_ANDPS(&x8_, x11_);
    x0_ = XLD((R(10)+0x20ull), 16);
    x_UNPCKLPS(&x2_, x1_);
    x_ANDPS(&x7_, x11_);
    x_ANDPS(&x0_, x11_);
    x_UNPCKLPS(&x15_, x2_);
    x2_ = XLD((R(9)+0x3cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(5)+0x120ull), x0_, 16);
    x0_ = XLD((R(10)+0x2cull), 16);
    x_UNPCKLPS(&x14_, x2_);
    x2_ = XLD((R(10)+0x3cull), 4);
    x_ANDPS(&x0_, x11_);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(5)+0x130ull), x0_, 16);
    x0_ = XLD((R(10)+0x40ull), 4);
    XST((R(5)+0x230ull), x3_, 16);
    x3_ = XLD((R(10)+0x38ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(11)+0x2cull), 16);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(11)+0x3cull), 4);
    x_ANDPS(&x0_, x11_);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = XLD((R(11)+0x40ull), 4);
    XST((R(5)+0x140ull), x3_, 16);
    x3_ = XLD((R(11)+0x38ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(3)+0x40ull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(3)+0x3cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x12_, x0_);
    x0_ = XLD((R(7)+0x40ull), 4);
    x_UNPCKLPS(&x12_, x2_);
    x2_ = XLD((R(7)+0x3cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(5)+0xd0ull), x3_, 16);
    x3_ = XLD((R(7)+0x20ull), 16);
    x_ANDPS(&x3_, x11_);
    x11_ = XLD((R(7)+0x38ull), 4);
    x_UNPCKLPS(&x11_, x0_);
    x_UNPCKLPS(&x11_, x2_);
    x2_ = XLD((R(5)+0xf0ull), 16);
    x0_ = x2_;
    x_UNPCKHPS(&x2_, x6_);
    x_UNPCKLPS(&x0_, x6_);
    XST((R(5)+0xe0ull), x0_, 16);
    x6_ = XLD((R(5)+0xe0ull), 16);
    x0_ = XLD((R(5)+0xc0ull), 16);
    x1_ = x6_;
    x_UNPCKLPS(&x0_, x5_);
    x_UNPCKHPS(&x1_, x0_);
    x_UNPCKLPS(&x6_, x0_);
    XST((R(5)+0x290ull), x1_, 16);
    XST((R(5)+0xe0ull), x6_, 16);
    x1_ = XLD((R(5)+0xc0ull), 16);
    x_UNPCKHPS(&x1_, x5_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x240ull), 16);
    XST((R(5)+0xf0ull), x2_, 16);
    x0_ = x1_;
    x2_ = XLD((R(5)+0x100ull), 16);
    x5_ = x2_;
    x_UNPCKHPS(&x1_, x9_);
    x_UNPCKHPS(&x2_, x10_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x230ull), 16);
    XST((R(5)+0x100ull), x2_, 16);
    x2_ = XLD((R(5)+0x110ull), 16);
    x_UNPCKLPS(&x0_, x9_);
    x_UNPCKLPS(&x5_, x10_);
    x6_ = x5_;
    x_UNPCKLPS(&x5_, x0_);
    x_UNPCKHPS(&x6_, x0_);
    x0_ = x1_;
    x_UNPCKHPS(&x1_, x14_);
    x_UNPCKLPS(&x0_, x14_);
    XST((R(5)+0x2b0ull), x5_, 16);
    x5_ = x2_;
    x_UNPCKHPS(&x2_, x15_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x120ull), 16);
    XST((R(5)+0x110ull), x2_, 16);
    x2_ = x1_;
    x_UNPCKLPS(&x2_, x4_);
    x_UNPCKHPS(&x1_, x4_);
    x4_ = x2_;
    x_UNPCKLPS(&x5_, x15_);
    XST((R(5)+0x2a0ull), x6_, 16);
    x6_ = x5_;
    x_UNPCKHPS(&x6_, x0_);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = x13_;
    x_UNPCKLPS(&x0_, x3_);
    x_UNPCKLPS(&x2_, x0_);
    x_UNPCKHPS(&x4_, x0_);
    x_UNPCKHPS(&x13_, x3_);
    x_UNPCKLPS(&x1_, x13_);
    XST((R(5)+0x320ull), x2_, 16);
    x2_ = XLD((R(5)+0x130ull), 16);
    x3_ = x2_;
    XST((R(5)+0x120ull), x1_, 16);
    x1_ = XLD((R(5)+0xb0ull), 16);
    x0_ = x1_;
    x_UNPCKLPS(&x3_, x8_);
    x_UNPCKLPS(&x0_, x7_);
    x_UNPCKHPS(&x2_, x8_);
    x_UNPCKHPS(&x1_, x7_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(5)+0xd0ull), 16);
    XST((R(5)+0x310ull), x4_, 16);
    x4_ = x3_;
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKHPS(&x4_, x0_);
    x0_ = x1_;
    XST((R(5)+0x130ull), x2_, 16);
    x2_ = XLD((R(5)+0x140ull), 16);
    XST((R(5)+0x260ull), x3_, 16);
    x3_ = x2_;
    x_UNPCKLPS(&x0_, x11_);
    x_UNPCKLPS(&x3_, x12_);
    XST((R(5)+0x250ull), x4_, 16);
    x4_ = x3_;
    x_UNPCKHPS(&x4_, x0_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x778ull), 4);
    x_UNPCKHPS(&x1_, x11_);
    x_UNPCKHPS(&x2_, x12_);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(5)+0x778ull), x0_, 4);
    x1_ = XLD((R(5)+0x778ull), 4);
    XST((R(5)+0x2c0ull), x6_, 16);
    XST((R(5)+0x2d0ull), x5_, 16);
    XST((R(5)+0x270ull), x4_, 16);
    XST((R(5)+0x280ull), x3_, 16);
    XST((R(5)+0x140ull), x2_, 16);
    x0_ = XLDS(0x1f6db18ull, 4);
    x6_ = XLD((R(13)+0x48ull), 4);
    x5_ = XLD((R(13)+0x118ull), 4);
    x3_ = XLD((R(13)+0x1e8ull), 4);
    x4_ = XLD((R(13)+0x2b8ull), 4);
    XST((R(5)+0x778ull), x0_, 4);
    x0_ = XLD((R(5)+0x780ull), 4);
    x2_ = XLD((R(5)+0x778ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    XST((R(5)+0x3a0ull), x2_, 16);
    XST((R(5)+0x778ull), x0_, 4);
    x0_ = XLD((R(5)+0x778ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x430ull), x0_, 16);
    x0_ = x2_;
    x2_ = XLD((R(13)+0x4cull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0xc0ull), x1_, 16);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(5)+0x450ull), x0_, 16);
    x0_ = XLD((R(13)+0x50ull), 4);
    x_UNPCKLPS(&x6_, x0_);
    x0_ = XLD((R(13)+0x120ull), 4);
    x_UNPCKLPS(&x6_, x2_);
    x2_ = XLD((R(13)+0x11cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(13)+0x1f0ull), 4);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLD((R(13)+0x1ecull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(13)+0x2c0ull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(13)+0x2bcull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x6_;
    x_UNPCKLPS(&x4_, x0_);
    x0_ = x5_;
    x_UNPCKLPS(&x4_, x2_);
    x_UNPCKLPS(&x0_, x4_);
    x_UNPCKLPS(&x1_, x3_);
    x_UNPCKHPS(&x6_, x3_);
    x2_ = x1_;
    x3_ = XLD((R(13)+0x204ull), 4);
    x_UNPCKHPS(&x2_, x0_);
    x_UNPCKLPS(&x1_, x0_);
    x0_ = XLD((R(13)+0x6cull), 4);
    XST((R(5)+0x340ull), x2_, 16);
    x2_ = XLD((R(13)+0x68ull), 4);
    x_UNPCKHPS(&x5_, x4_);
    x4_ = XLD((R(13)+0x2d4ull), 4);
    x_UNPCKLPS(&x6_, x5_);
    x5_ = XLD((R(13)+0x134ull), 4);
    XST((R(5)+0x360ull), x6_, 16);
    x6_ = XLD((R(13)+0x64ull), 4);
    x_UNPCKLPS(&x6_, x0_);
    x0_ = XLD((R(13)+0x13cull), 4);
    XST((R(5)+0x410ull), x1_, 16);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x6_, x2_);
    x2_ = XLD((R(13)+0x138ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(13)+0x20cull), 4);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLD((R(13)+0x208ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(13)+0x2dcull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(13)+0x2d8ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x6_;
    x_UNPCKLPS(&x4_, x0_);
    x_UNPCKLPS(&x1_, x3_);
    x_UNPCKLPS(&x4_, x2_);
    x_UNPCKHPS(&x6_, x3_);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = x5_;
    x_UNPCKLPS(&x0_, x4_);
    x2_ = x1_;
    x_UNPCKHPS(&x2_, x0_);
    x_UNPCKLPS(&x1_, x0_);
    x0_ = XLD((R(13)+0x38ull), 16);
    ST32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(10));
    x_UNPCKHPS(&x5_, x4_);
    XST((R(5)+0x230ull), x0_, 16);
    x0_ = XLD((R(13)+0x108ull), 16);
    ST32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(10));
    x_UNPCKLPS(&x6_, x5_);
    XST((R(5)+0x380ull), x0_, 16);
    x0_ = XLD((R(13)+0x1d8ull), 16);
    ST32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(10));
    XST((R(5)+0x420ull), x2_, 16);
    XST((R(5)+0x390ull), x0_, 16);
    x0_ = XLD((R(13)+0x2a8ull), 16);
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(10));
    XST((R(5)+0x400ull), x1_, 16);
    XST((R(5)+0x3b0ull), x0_, 16);
    x0_ = XLD((R(13)+0x54ull), 16);
    XST((R(5)+0x350ull), x6_, 16);
    XST((R(5)+0x3c0ull), x0_, 16);
    x0_ = XLD((R(13)+0x124ull), 16);
    XST((R(5)+0x3d0ull), x0_, 16);
    x0_ = XLD((R(13)+0x1f4ull), 16);
    XST((R(5)+0x3e0ull), x0_, 16);
    x0_ = XLD((R(13)+0x2c4ull), 16);
    XST((R(5)+0x3f0ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(13)+0x32cull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)(LD32((R(13)+0x25cull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x0_ = XLDS(0x1f6d8f0ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XST((R(5)+0x778ull), x0_, 4);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x0_ = XLD((R(5)+0x778ull), 4);
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)(LD32((R(13)+0x18cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_SHUFPS(&x0_, x0_, 0);
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    XST((R(5)+0x4b0ull), x0_, 16);
    R(1) = (uint32_t)(LD32((R(13)+0xbcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x0_ = XLDS(0x1f6daf4ull, 4);
    XST((R(5)+0x778ull), x0_, 4);
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    x0_ = XLD((R(5)+0x778ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(10));
    ST32((R(5)+0x7a0ull), (uint64_t)(uint32_t)R(10));
    ST32((R(5)+0x50ull), (uint64_t)(uint32_t)R(1));
    XST((R(5)+0x470ull), x0_, 16);
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(10));
    ST32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(10));
    ST32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(10));
    ST32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c7ae8; }
    goto L_19c531c;
L_19c531c:
    x7_ = XLDS(0x1f6db88ull, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x13_ = XLD((R(5)+0xa0ull), 16);
    x_XORPS(&x9_, x9_);
    ST32((R(5)+0x778ull), 0x3f800000ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    x8_ = XLD((R(5)+0x778ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    x_SHUFPS(&x8_, x8_, 0);
    ST8((R(5)+0x790ull), (uint64_t)(uint8_t)R(0));
    XST((R(5)+0x240ull), x8_, 16);
    goto L_19c5360;
L_19c5360:
    R(1) = (uint32_t)(LD32((R(13)+0xbcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)(LD32((R(13)+0x18cull)));
    R(8) = (uint32_t)(LD32((R(13)+0x25cull)));
    ST8((R(5)+0x7a8ull), CC_AE(&F));
    R(3) = (uint32_t)(LD32((R(13)+0x32cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(1));
    ST8((R(5)+0x798ull), CC_AE(&F));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    ST8((R(5)+0x780ull), CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST8((R(5)+0x778ull), CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19c53c8; }
    goto L_19c53ba;
L_19c53ba:
    R(7) = (uint32_t)(LD32((R(13)+0xb8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(7));
    goto L_19c53c8;
L_19c53c8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19c53de; }
    goto L_19c53cd;
L_19c53cd:
    R(12) = (uint32_t)(LD32((R(13)+0x188ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(12));
    goto L_19c53e3;
L_19c53de:
    R(12) = (uint32_t)(LDS32((R(4)+0x58ull)));
    goto L_19c53e3;
L_19c53e3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19c53f7; }
    goto L_19c53e8;
L_19c53e8:
    R(9) = (uint32_t)(LD32((R(13)+0x258ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(9));
    goto L_19c53f7;
L_19c53f7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19c540f; }
    goto L_19c53fc;
L_19c53fc:
    R(13) = (uint32_t)(LD32((R(13)+0x328ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    ST32((R(5)+0x7a0ull), (uint64_t)(uint32_t)R(13));
    goto L_19c5416;
L_19c540f:
    R(13) = (uint32_t)(LD32((R(5)+0x7a0ull)));
    goto L_19c5416;
L_19c5416:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19c5425; }
    goto L_19c541b;
L_19c541b:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(10));
    goto L_19c5434;
L_19c5425:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(11) = (uint32_t)(LD32((R(6)+R(0)*4+0x1c80ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(11));
    goto L_19c5434;
L_19c5434:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19c5444; }
    goto L_19c5439;
L_19c5439:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(10) = (uint32_t)(LD32((R(6)+R(0)*4+0x1c80ull)));
    goto L_19c5444;
L_19c5444:
    ST32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19c5452; }
    goto L_19c544d;
L_19c544d:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19c545d;
L_19c5452:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(LD32((R(6)+R(0)*4+0x1c80ull)));
    goto L_19c545d;
L_19c545d:
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19c546c; }
    goto L_19c5467;
L_19c5467:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19c5477;
L_19c546c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(8) = (uint32_t)(LD32((R(6)+R(0)*4+0x1c80ull)));
    goto L_19c5477;
L_19c5477:
    R(2) = LD64((R(5)+0x760ull));
    x6_ = x9_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(8));
    R(13) = (uint32_t)(LD32((R(6)+R(0)*4+0x1d00ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(13), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(12) = (uint32_t)(LD32((R(6)+R(0)*4+0x1d00ull)));
    R(3) = (uint32_t)(LD16((R(1)+R(6))));
    R(0) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(15) = (uint32_t)(LD32((R(6)+R(0)*4+0x1d00ull)));
    R(0) = (uint32_t)(LD32((R(5)+0x7a0ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(2)+0x88ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST64((R(5)+0xfffffffffffffff0ull), R(3));
    R(7) = (uint32_t)(LD32((R(6)+R(0)*4+0x1d00ull)));
    R(0) = (uint32_t)(LD16((R(1)+R(6))));
    x3_ = XLD((R(3)+0x3cull), 4);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x158ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD16((R(1)+R(6))));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x228ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xffffffffffffffd0ull), R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD16((R(1)+R(6))));
    R(1) = LD64((R(5)+0xffffffffffffffd0ull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x2f8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xffffffffffffffb0ull), R(0));
    x0_ = XLD((R(1)+0x3cull), 4);
    R(1) = LD64((R(5)+0xffffffffffffffc0ull));
    x1_ = XLD((R(0)+0x3cull), 4);
    R(0) = R(14);
    { uint64_t a_ = R(14), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    ST64((R(5)+0xfffffffffffffff8ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_UNPCKLPS(&x3_, x0_);
    x2_ = XLD((R(1)+0x3cull), 4);
    R(1) = (uint32_t)(LDS8((R(4)+0x40ull)));
    ST8((R(0)+0x4ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS8((R(4)+0x41ull)));
    ST8((R(0)+0x5ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS8((R(4)+0x42ull)));
    ST8((R(0)+0x6ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS8((R(4)+0x43ull)));
    ST8((R(0)+0x7ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(5)+0x788ull)));
    ST8((R(0)+0x3ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    x_UNPCKLPS(&x2_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_UNPCKLPS(&x3_, x2_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x_SUBPS(&x6_, x3_);
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(3) = (uint32_t)R(3); }
    R(1) = R(14);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    XST((R(5)+0x1e0ull), x6_, 16);
    ST64((R(5)+0x58ull), R(0));
    R(4) -= 8; STS64(R(4), 0x19c55b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0xfffffffffffffff8ull));
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    ST8((R(2)+0x1ull), (uint64_t)(uint8_t)R(3));
    ST8((R(2)+0x8ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff98ull)));
    ST8((R(2)+0x9ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    ST8((R(2)+0xaull), (uint64_t)(uint8_t)R(0));
    R(1) = LD64((R(5)+0x760ull));
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    x0_ = XLD((R(5)+0x1a0ull), 16);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)LD32((R(5)+0xffffffffffffff80ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    ST8((R(2)+0xbull), (uint64_t)(uint8_t)R(0));
    XST((R(2)+0x40ull), x0_, 16);
    x0_ = XLD((R(5)+0x220ull), 16);
    XST((R(2)+0x50ull), x13_, 16);
    XST((R(2)+0x60ull), x0_, 16);
    x0_ = XLD((R(5)+0x1d0ull), 16);
    XST((R(2)+0x70ull), x0_, 16);
    R(0) = LD64((R(1)+0x80ull));
    ST64((R(2)+0xb0ull), R(0));
    R(0) = LD64((R(1)+0x150ull));
    ST64((R(2)+0xb8ull), R(0));
    R(0) = LD64((R(1)+0x220ull));
    ST64((R(2)+0xc0ull), R(0));
    R(0) = LD64((R(1)+0x2f0ull));
    R(1) = (uint32_t)(LD8((R(5)+0x778ull)));
    ST64((R(2)+0xc8ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(2)+0x10ull), x6_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    R(0) = LD64((R(5)+0xfffffffffffffff0ull));
    x15_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0xffffffffffffffc0ull));
    x14_ = x15_;
    x2_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0xffffffffffffffd0ull));
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0xffffffffffffffb0ull));
    x_UNPCKLPS(&x14_, x0_);
    x_UNPCKHPS(&x15_, x0_);
    x11_ = x14_;
    x0_ = x2_;
    x_UNPCKLPS(&x0_, XLD((R(0)), 16));
    x_UNPCKHPS(&x2_, XLD((R(0)), 16));
    R(0) = (uint32_t)(LD8((R(5)+0x780ull)));
    x_UNPCKHPS(&x11_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(5)+0x798ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_UNPCKLPS(&x15_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(5)+0x7a8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_UNPCKLPS(&x14_, x0_);
    x12_ = x11_;
    x_MULPS(&x12_, XLD((R(5)+0x1b0ull), 16));
    x0_ = x14_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_MULPS(&x0_, XLD((R(5)+0x1c0ull), 16));
    x1_ = x15_;
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    x_MULPS(&x1_, XLD((R(5)+0x40ull), 16));
    x2_ = x11_;
    x_MULPS(&x2_, XLD((R(5)+0x160ull), 16));
    XST((R(2)+0x80ull), x14_, 16);
    x_ADDPS(&x12_, x0_);
    XST((R(2)+0x90ull), x11_, 16);
    x0_ = x14_;
    x_MULPS(&x0_, XLD((R(5)+0x150ull), 16));
    XST((R(5)+0x10ull), x11_, 16);
    XST((R(2)+0xa0ull), x15_, 16);
    x_ADDPS(&x12_, x1_);
    x1_ = x15_;
    x_MULPS(&x1_, XLD((R(5)+0x170ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_SUBPS(&x12_, x2_);
    XST((R(5)+0xffffffffffffffe0ull), x12_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c574f; }
    goto L_19c5732;
L_19c5732:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(6)+0x5ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c574f; }
    goto L_19c5740;
L_19c5740:
    R(13) = (uint32_t)(LD16((R(1)+R(6)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c574dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c5732; }
    goto L_19c574f;
L_19c574f:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c577d; }
    goto L_19c575b;
L_19c575b:
    goto L_19c5760;
L_19c5760:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(6)+0x5ull)), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c577d; }
    goto L_19c576e;
L_19c576e:
    R(12) = (uint32_t)(LD16((R(1)+R(6)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c577bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c5760; }
    goto L_19c577d;
L_19c577d:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c57ad; }
    goto L_19c5789;
L_19c5789:
    goto L_19c5790;
L_19c5790:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(6)+0x5ull)), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c57ad; }
    goto L_19c579e;
L_19c579e:
    R(15) = (uint32_t)(LD16((R(1)+R(6)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c57abull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c5790; }
    goto L_19c57ad;
L_19c57ad:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c57da; }
    goto L_19c57b8;
L_19c57b8:
    goto L_19c57c0;
L_19c57c0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(6)+0x5ull)), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c57da; }
    goto L_19c57cd;
L_19c57cd:
    R(7) = (uint32_t)(LD16((R(1)+R(6)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c57d8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c57c0; }
    goto L_19c57da;
L_19c57da:
    R(3) = (uint32_t)(LDS32((R(4)+0x5cull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LDS32((R(4)+0x70ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19c5823; }
    goto L_19c57e7;
L_19c57e7:
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(13));
    R(11) = (uint32_t)((R(8)+0x1ull));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c5823; }
    goto L_19c57fe;
L_19c57fe:
    goto L_19c5800;
L_19c5800:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(6)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c5823; }
    goto L_19c5811;
L_19c5811:
    R(13) = (uint32_t)(LD16((R(1)+R(6)+0x2ull)));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c5821ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c5800; }
    goto L_19c5823;
L_19c5823:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LDS32((R(4)+0x74ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19c5863; }
    goto L_19c5829;
L_19c5829:
    ST32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(12));
    R(10) = (uint32_t)(0x1ull);
    ST32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c5863; }
    goto L_19c5840;
L_19c5840:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(6)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c5863; }
    goto L_19c5851;
L_19c5851:
    R(12) = (uint32_t)(LD16((R(1)+R(6)+0x2ull)));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c5861ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c5840; }
    goto L_19c5863;
L_19c5863:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LDS32((R(4)+0x54ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19c58a4; }
    goto L_19c5869;
L_19c5869:
    ST32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(15));
    R(9) = (uint32_t)(0x1ull);
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c58a4; }
    goto L_19c5881;
L_19c5881:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(6)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c58a4; }
    goto L_19c5892;
L_19c5892:
    R(15) = (uint32_t)(LD16((R(1)+R(6)+0x2ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c58a2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c5881; }
    goto L_19c58a4;
L_19c58a4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LDS32((R(4)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19c58f0; }
    goto L_19c58aa;
L_19c58aa:
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(0x1ull);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c58f0; }
    goto L_19c58c1;
L_19c58c1:
    goto L_19c58d0;
L_19c58d0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(6)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c58f0; }
    goto L_19c58e0;
L_19c58e0:
    R(7) = (uint32_t)(LD16((R(1)+R(6)+0x2ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c58eeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c58d0; }
    goto L_19c58f0;
L_19c58f0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0x780ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LDS32((R(4)+0x70ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19c5922; }
    goto L_19c58fe;
L_19c58fe:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c5922; }
    goto L_19c5907;
L_19c5907:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    ST32((R(5)+0x7a8ull), 0x0ull);
    R(0) = (uint32_t)(LD8((R(1)+R(6)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19c592c; }
    goto L_19c5922;
L_19c5922:
    ST32((R(5)+0x7a8ull), 0x1ull);
    goto L_19c592c;
L_19c592c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LDS32((R(4)+0x74ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19c5956; }
    goto L_19c5932;
L_19c5932:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c5956; }
    goto L_19c593b;
L_19c593b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    ST32((R(5)+0x798ull), 0x0ull);
    R(0) = (uint32_t)(LD8((R(1)+R(6)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19c5960; }
    goto L_19c5956;
L_19c5956:
    ST32((R(5)+0x798ull), 0x2ull);
    goto L_19c5960;
L_19c5960:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LDS32((R(4)+0x54ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19c598a; }
    goto L_19c5966;
L_19c5966:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c598a; }
    goto L_19c596f;
L_19c596f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    ST32((R(5)+0x778ull), 0x0ull);
    R(0) = (uint32_t)(LD8((R(1)+R(6)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19c5994; }
    goto L_19c598a;
L_19c598a:
    ST32((R(5)+0x778ull), 0x4ull);
    goto L_19c5994;
L_19c5994:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LDS32((R(4)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19c59b6; }
    goto L_19c599a;
L_19c599a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c59b6; }
    goto L_19c59a2;
L_19c59a2:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(6)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19c59b6; }
    goto L_19c59b2;
L_19c59b2:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19c59bb;
L_19c59b6:
    R(3) = (uint32_t)(0x8ull);
    goto L_19c59bb;
L_19c59bb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(5)+0x778ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(5)+0x798ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(5)+0x7a8ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS32((R(4)+0x38ull)), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c62a9; }
    goto L_19c59d8;
L_19c59d8:
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff80ull)));
    ST32((R(5)+0x778ull), 0x3f800000ull);
    x0_ = XLD((R(5)+0x778ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xd0ull), x0_, 16);
    x0_ = x6_;
    x_CMPPS(&x0_, x9_, 1);
    XST((R(5)+0x210ull), x0_, 16);
    STS64((R(4)+0x30ull), R(0));
    goto L_19c5a10;
L_19c5a10:
    ST32((R(5)+0x778ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = LD32((R(5)+0x780ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0x780ull), r_);
    }
    ST64((R(5)), R(14));
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x78ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(5)+0x760ull));
    R(1) = (uint32_t)(LD16((R(1)+R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32((R(4)+0x7cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x88ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff94ull)));
    ST64((R(5)+0x30ull), R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(5)+0x760ull));
    R(1) = (uint32_t)(LD16((R(1)+R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(5)+0xffffffffffffffa0ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x158ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffa4ull)));
    ST64((R(5)+0x38ull), R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(5)+0x760ull));
    R(1) = (uint32_t)(LD16((R(1)+R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32((R(4)+0x64ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x228ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    ST64((R(5)+0x7a8ull), R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(5)+0x760ull));
    R(1) = (uint32_t)(LD16((R(1)+R(6))));
    R(6) = LD64((R(5)+0x7a8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32((R(4)+0x6cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x2f8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(5)+0x30ull));
    ST64((R(5)+0x798ull), R(1));
    R(2) = LD64((R(5)+0x798ull));
    R(1) = LD64((R(5)+0x38ull));
    x8_ = XLD((R(0)+0x10ull), 16);
    x12_ = XLD((R(0)+0x20ull), 16);
    x7_ = x8_;
    x_UNPCKLPS(&x7_, XLD((R(6)+0x10ull), 16));
    x6_ = x12_;
    x_UNPCKHPS(&x12_, XLD((R(6)+0x20ull), 16));
    x10_ = x7_;
    x_UNPCKLPS(&x6_, XLD((R(6)+0x20ull), 16));
    x2_ = XLD((R(1)+0x10ull), 16);
    x5_ = XLD((R(1)+0x20ull), 16);
    x0_ = x2_;
    x_UNPCKLPS(&x0_, XLD((R(2)+0x10ull), 16));
    x4_ = x5_;
    x_UNPCKLPS(&x4_, XLD((R(2)+0x20ull), 16));
    x_UNPCKHPS(&x2_, XLD((R(2)+0x10ull), 16));
    x1_ = XLD((R(2)+0xcull), 4);
    x13_ = XLD((R(0)+0xcull), 4);
    x_UNPCKHPS(&x5_, XLD((R(2)+0x20ull), 16));
    x_UNPCKHPS(&x8_, XLD((R(6)+0x10ull), 16));
    x_UNPCKLPS(&x7_, x0_);
    x_UNPCKHPS(&x10_, x0_);
    x0_ = XLD((R(6)+0xcull), 4);
    x3_ = x10_;
    x_SUBPS(&x3_, XLD((R(5)+0x340ull), 16));
    x_UNPCKLPS(&x13_, x0_);
    x0_ = x6_;
    x_UNPCKHPS(&x0_, x4_);
    x_UNPCKLPS(&x12_, x5_);
    x_UNPCKLPS(&x6_, x4_);
    x4_ = x7_;
    x_SUBPS(&x4_, XLD((R(5)+0x410ull), 16));
    x_SUBPS(&x7_, XLD((R(5)+0x400ull), 16));
    x_UNPCKLPS(&x8_, x2_);
    x2_ = XLD((R(1)+0xcull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x8_;
    x_SUBPS(&x1_, XLD((R(5)+0x360ull), 16));
    x_MULPS(&x12_, x15_);
    x_MULPS(&x0_, x11_);
    x_MULPS(&x6_, x14_);
    x_UNPCKLPS(&x13_, x2_);
    x_ADDPS(&x12_, x0_);
    x_ADDPS(&x12_, x6_);
    x_SUBPS(&x10_, XLD((R(5)+0x420ull), 16));
    x_SUBPS(&x8_, XLD((R(5)+0x350ull), 16));
    x0_ = x11_;
    x6_ = x11_;
    x_MULPS(&x0_, x1_);
    x2_ = x15_;
    x_MULPS(&x6_, x4_);
    x5_ = x14_;
    x_MULPS(&x5_, x1_);
    x_MULPS(&x2_, x3_);
    XST((R(5)+0x20ull), x10_, 16);
    x10_ = XLD((R(5)+0x60ull), 16);
    x_SUBPS(&x2_, x0_);
    x0_ = x15_;
    x_MULPS(&x0_, x4_);
    x1_ = x2_;
    x_SUBPS(&x5_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x6_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x2_);
    x_MAXPS(&x1_, x0_);
    x0_ = x9_;
    x_CMPPS(&x1_, x10_, 1);
    x4_ = x1_;
    x_SUBPS(&x0_, x5_);
    x_ANDPS(&x1_, x9_);
    x_ANDNPS(&x4_, x2_);
    x_ORPS(&x4_, x1_);
    x1_ = x5_;
    x_MAXPS(&x1_, x0_);
    x0_ = x9_;
    x_CMPPS(&x1_, x10_, 1);
    x_ANDPS(&x0_, x1_);
    x3_ = x1_;
    x_ANDNPS(&x3_, x5_);
    x1_ = x6_;
    x5_ = XLD((R(5)+0x290ull), 16);
    x_ORPS(&x3_, x0_);
    x_MULPS(&x5_, x3_);
    x0_ = x9_;
    x_SUBPS(&x0_, x6_);
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xe0ull), 16);
    x_CMPPS(&x1_, x10_, 1);
    x10_ = XLD((R(5)+0x2c0ull), 16);
    x2_ = x1_;
    x_ANDPS(&x1_, x9_);
    x_MULPS(&x0_, x4_);
    x_ANDNPS(&x2_, x6_);
    x_MULPS(&x10_, x3_);
    x6_ = XLD((R(5)+0x2a0ull), 16);
    x_ORPS(&x2_, x1_);
    x1_ = XLD((R(5)+0xf0ull), 16);
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(5)+0x2b0ull), 16);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x6_, x3_);
    x_ADDPS(&x5_, x1_);
    x1_ = XLD((R(5)+0x100ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(5)+0x2d0ull), 16);
    x_MULPS(&x0_, x4_);
    XST((R(5)+0x200ull), x5_, 16);
    x_ADDPS(&x6_, x1_);
    x1_ = XLD((R(5)+0x110ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x10_, x0_);
    x0_ = x6_;
    XST((R(5)+0xb0ull), x6_, 16);
    x_ADDPS(&x10_, x1_);
    x_MULPS(&x0_, x6_);
    x1_ = x5_;
    x_MULPS(&x1_, x5_);
    x11_ = x10_;
    XST((R(5)+0x1f0ull), x10_, 16);
    x_MULPS(&x11_, x10_);
    x_ADDPS(&x11_, x0_);
    { uint64_t a_ = LDS8((R(4)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_ADDPS(&x11_, x1_);
    x10_ = XLD((R(5)+0x2f0ull), 16);
    x0_ = XLD((R(5)+0x2e0ull), 16);
    x1_ = XLD((R(5)+0x300ull), 16);
    R(2) = LD64((R(5)));
    x_MULPS(&x11_, XLD((R(5)+0x220ull), 16));
    x_MULPS(&x10_, x3_);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x11_, XLD((R(5)+0x1a0ull), 16));
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x10_, x0_);
    x_ADDPS(&x10_, x1_);
    x_ADDPS(&x10_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    if (CC_E(&F)) { goto L_19c5eaf; }
    goto L_19c5d40;
L_19c5d40:
    x5_ = XLD((R(5)+0x60ull), 16);
    x2_ = x15_;
    x_MULPS(&x2_, XLD((R(5)+0x20ull), 16));
    x3_ = x14_;
    x0_ = XLD((R(5)+0x10ull), 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    x_MULPS(&x0_, x8_);
    x_MULPS(&x3_, x8_);
    x_MULPS(&x4_, x7_);
    x_SUBPS(&x2_, x0_);
    x0_ = x15_;
    x_MULPS(&x0_, x7_);
    x1_ = x2_;
    x_SUBPS(&x3_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, XLD((R(5)+0x20ull), 16));
    x_SUBPS(&x4_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x2_);
    x_MAXPS(&x1_, x0_);
    x0_ = x9_;
    x_CMPPS(&x1_, x5_, 1);
    x8_ = x1_;
    x_SUBPS(&x0_, x3_);
    x_ANDPS(&x1_, x9_);
    x_ANDNPS(&x8_, x2_);
    x_ORPS(&x8_, x1_);
    x1_ = x3_;
    x_MAXPS(&x1_, x0_);
    x0_ = x9_;
    x_CMPPS(&x1_, x5_, 1);
    x7_ = x1_;
    x_SUBPS(&x0_, x4_);
    x_ANDPS(&x1_, x9_);
    x_ANDNPS(&x7_, x3_);
    x3_ = XLD((R(5)+0x270ull), 16);
    x_ORPS(&x7_, x1_);
    x1_ = x4_;
    x_MULPS(&x3_, x7_);
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x320ull), 16);
    x_CMPPS(&x1_, x5_, 1);
    x5_ = XLD((R(5)+0x310ull), 16);
    x6_ = x1_;
    x_ANDPS(&x1_, x9_);
    x_MULPS(&x0_, x8_);
    x_ANDNPS(&x6_, x4_);
    x_MULPS(&x5_, x7_);
    x4_ = XLD((R(5)+0x250ull), 16);
    x_ORPS(&x6_, x1_);
    x1_ = XLD((R(5)+0x120ull), 16);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x4_, x7_);
    x0_ = XLD((R(5)+0x260ull), 16);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x5_, x1_);
    x1_ = XLD((R(5)+0x130ull), 16);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(5)+0x280ull), 16);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x4_, x1_);
    x1_ = XLD((R(5)+0x140ull), 16);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x1_, x6_);
    x0_ = x4_;
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x0_, x4_);
    x1_ = x5_;
    x_MULPS(&x1_, x5_);
    x2_ = x3_;
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x70ull), 16);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x2_, XLD((R(5)+0x1d0ull), 16));
    x_ADDPS(&x2_, XLD((R(5)+0xa0ull), 16));
    x_ADDPS(&x11_, x2_);
    x2_ = XLD((R(5)+0x80ull), 16);
    x_MULPS(&x2_, x7_);
    x1_ = XLD((R(5)+0x90ull), 16);
    x_MULPS(&x1_, x6_);
    x6_ = XLD((R(5)+0xb0ull), 16);
    XST((R(2)+0x60ull), x5_, 16);
    x_MULPS(&x0_, x8_);
    XST((R(2)+0x70ull), x4_, 16);
    XST((R(2)+0x80ull), x3_, 16);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_SUBPS(&x10_, x2_);
    goto L_19c5f0a;
L_19c5eaf:
    { uint64_t a_ = LD8((R(5)+0x770ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c5f0a; }
    goto L_19c5eb8;
L_19c5eb8:
    x2_ = XLD((R(5)+0x10ull), 16);
    x3_ = x15_;
    x_MULPS(&x3_, XLD((R(5)+0x20ull), 16));
    x0_ = x2_;
    x_MULPS(&x0_, x8_);
    x1_ = x14_;
    x_MULPS(&x1_, x8_);
    x_MULPS(&x2_, x7_);
    x_SUBPS(&x3_, x0_);
    x0_ = x15_;
    x_MULPS(&x0_, x7_);
    x_MULPS(&x3_, XLD((R(5)+0x70ull), 16));
    x_SUBPS(&x1_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, XLD((R(5)+0x20ull), 16));
    x_MULPS(&x1_, XLD((R(5)+0x80ull), 16));
    x_SUBPS(&x2_, x0_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x2_, XLD((R(5)+0x90ull), 16));
    x_ADDPS(&x3_, x2_);
    x_SUBPS(&x10_, x3_);
    goto L_19c5f0a;
L_19c5f0a:
    { uint64_t a_ = LD8((R(5)+0x788ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x1_ = x10_;
    x_CMPPS(&x1_, XLD((R(5)+0x430ull), 16), 1);
    x_ANDPS(&x1_, XLD((R(5)+0x210ull), 16));
    x0_ = x9_;
    x5_ = XLD((R(5)+0xd0ull), 16);
    x_SUBPS(&x13_, XLD((R(5)+0x640ull), 16));
    x4_ = XLD((R(5)+0xc0ull), 16);
    R(6) = LD64((R(5)+0x768ull));
    x_CMPPS(&x0_, x11_, 1);
    x_DIVPS(&x5_, x11_);
    x_MULPS(&x4_, x13_);
    x2_ = x13_;
    x_CMPPS(&x2_, XLD((R(5)+0x440ull), 16), 2);
    x_ANDPS(&x5_, x0_);
    x_ANDNPS(&x0_, x9_);
    x_ORPS(&x5_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x10_);
    x_CMPPS(&x4_, x0_, 1);
    x0_ = XLD((R(5)+0x450ull), 16);
    x_ANDPS(&x4_, x1_);
    x1_ = XLD((R(5)+0x460ull), 16);
    x_ANDPS(&x2_, x4_);
    x_MULPS(&x0_, x13_);
    x3_ = x2_;
    x_ANDPS(&x2_, x9_);
    x_MAXPS(&x1_, x0_);
    x0_ = x9_;
    x_MULPS(&x1_, x5_);
    x_SUBPS(&x0_, x1_);
    x1_ = XLD((R(5)+0x1f0ull), 16);
    x_ANDNPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x200ull), 16);
    XST((R(2)), x0_, 16);
    x_ORPS(&x3_, x2_);
    XST((R(2)+0x10ull), x6_, 16);
    x0_ = x4_;
    XST((R(2)+0x20ull), x1_, 16);
    x_ANDNPS(&x0_, x9_);
    x1_ = XLD((R(5)+0x1e0ull), 16);
    x_MULPS(&x1_, x10_);
    x_SUBPS(&x10_, x12_);
    XST((R(2)+0x30ull), x5_, 16);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x10_, x5_);
    x_ANDPS(&x1_, x4_);
    x_ORPS(&x1_, x0_);
    x0_ = x9_;
    x_ADDPS(&x1_, x3_);
    x_MAXPS(&x0_, x3_);
    x_SUBPS(&x1_, x10_);
    XST((R(2)+0x50ull), x1_, 16);
    x1_ = x4_;
    x_ANDNPS(&x1_, x0_);
    x_ANDPS(&x4_, x3_);
    x_ORPS(&x1_, x4_);
    XST((R(2)+0x40ull), x1_, 16);
    if (CC_E(&F)) { goto L_19c608f; }
    goto L_19c600e;
L_19c600e:
    R(2) = LD64((R(5)+0x798ull));
    x0_ = XLD((R(2)+0x1cull), 4);
    R(2) = LD64((R(5)+0x7a8ull));
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLD((R(1)+0x1cull), 4);
    R(1) = (uint32_t)(LD32((R(5)+0x780ull)));
    x1_ = XLD((R(2)+0x1cull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x38ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(0)+0x1cull), 4);
    R(0) = LD64((R(5)+0xffffffffffffff98ull));
    XST((R(5)+0x7a8ull), x1_, 4);
    x1_ = XLDS((R(4)+0x38ull), 4);
    XST((R(5)+0x798ull), x0_, 4);
    x0_ = XLD((R(5)+0x7a8ull), 4);
    x2_ = XLD((R(5)+0x798ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    memcpy(&x2_, &x0_, 4);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = XLDS((R(4)+0x48ull), 4);
    memcpy(&x1_, &x0_, 4);
    x_SHUFPS(&x2_, x1_, 36);
    XST((R(0)+R(1)*8), x2_, 16);
    goto L_19c608f;
L_19c608f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c60fd; }
    goto L_19c6094;
L_19c6094:
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(11));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c60d0; }
    goto L_19c60ad;
L_19c60ad:
    goto L_19c60b0;
L_19c60b0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(2)+R(6)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c60d0; }
    goto L_19c60c0;
L_19c60c0:
    R(1) = (uint32_t)(LD16((R(2)+R(6)+0x2ull)));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c60ceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c60b0; }
    goto L_19c60d0;
L_19c60d0:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c60f2; }
    goto L_19c60db;
L_19c60db:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(6)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19c60f2; }
    goto L_19c60eb;
L_19c60eb:
    R(1) = (uint32_t)(0x1ull);
    goto L_19c60f4;
L_19c60f2:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19c60f4;
L_19c60f4:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_19c60fd;
L_19c60fd:
    R(2) = (uint32_t)(LD32((R(5)+0x778ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c6175; }
    goto L_19c6108;
L_19c6108:
    ST32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c6146; }
    goto L_19c611f;
L_19c611f:
    goto L_19c6120;
L_19c6120:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(2)+R(6)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c6140; }
    goto L_19c6130;
L_19c6130:
    R(1) = (uint32_t)(LD16((R(2)+R(6)+0x2ull)));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c613eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c6120; }
    goto L_19c6140;
L_19c6140:
    R(2) = (uint32_t)(LD32((R(5)+0x778ull)));
    goto L_19c6146;
L_19c6146:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c6168; }
    goto L_19c6151;
L_19c6151:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(6)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19c6168; }
    goto L_19c6161;
L_19c6161:
    R(1) = (uint32_t)(0x1ull);
    goto L_19c616a;
L_19c6168:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19c616a;
L_19c616a:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_19c6175;
L_19c6175:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c61f6; }
    goto L_19c617a;
L_19c617a:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(9));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c61c6; }
    goto L_19c6192;
L_19c6192:
    goto L_19c61a0;
L_19c61a0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(2)+R(6)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c61c0; }
    goto L_19c61b0;
L_19c61b0:
    R(1) = (uint32_t)(LD16((R(2)+R(6)+0x2ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c61beull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c61a0; }
    goto L_19c61c0;
L_19c61c0:
    R(2) = (uint32_t)(LD32((R(5)+0x778ull)));
    goto L_19c61c6;
L_19c61c6:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c61e8; }
    goto L_19c61d1;
L_19c61d1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(6)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19c61e8; }
    goto L_19c61e1;
L_19c61e1:
    R(1) = (uint32_t)(0x1ull);
    goto L_19c61ea;
L_19c61e8:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19c61ea;
L_19c61ea:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_19c61f6;
L_19c61f6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c6275; }
    goto L_19c61fb;
L_19c61fb:
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c6246; }
    goto L_19c6211;
L_19c6211:
    goto L_19c6220;
L_19c6220:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(2)+R(6)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c6240; }
    goto L_19c6230;
L_19c6230:
    R(1) = (uint32_t)(LD16((R(2)+R(6)+0x2ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c623eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c6220; }
    goto L_19c6240;
L_19c6240:
    R(2) = (uint32_t)(LD32((R(5)+0x778ull)));
    goto L_19c6246;
L_19c6246:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c6267; }
    goto L_19c6250;
L_19c6250:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+R(6)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19c6267; }
    goto L_19c6260;
L_19c6260:
    R(1) = (uint32_t)(0x1ull);
    goto L_19c6269;
L_19c6267:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19c6269;
L_19c6269:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_19c6275;
L_19c6275:
    x11_ = XLD((R(5)+0x10ull), 16);
    R(0) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c6282ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c5a10; }
    goto L_19c6288;
L_19c6288:
    x12_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x13_ = XLD((R(5)+0xa0ull), 16);
    x7_ = XLDS(0x1f6db88ull, 4);
    x8_ = XLD((R(5)+0x240ull), 16);
    R(2) = LD64((R(5)+0xfffffffffffffff8ull));
    goto L_19c62a9;
L_19c62a9:
    { uint64_t a_ = LD8((R(5)+0x788ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c62b6; }
    goto L_19c62b2;
L_19c62b2:
    { uint64_t a_ = R(14), b_ = LD64((R(5)+0x58ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_19c62b6;
L_19c62b6:
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    x10_ = x8_;
    R(8) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(9) = (uint32_t)(LDS32((R(4)+0x50ull)));
    R(10) = (uint32_t)(LD32((R(5)+0x7a0ull)));
    R(15) = (uint32_t)(LDS32((R(4)+0x5cull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0xb00ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0xb00ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0xb00ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(5)+0x38ull), R(1));
    { uint64_t a_ = R(9), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(5)+0x30ull), R(8));
    ST64((R(5)+0x58ull), R(9));
    R(3) = (uint32_t)(LD16((R(1)+0x2ull)));
    { uint64_t a_ = R(0), b_ = 0xb00ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = (uint32_t)(LD16((R(8)+0x2ull)));
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(13) = (uint32_t)(LD16((R(9)+0x2ull)));
    ST64((R(5)), R(0));
    R(0) = (uint32_t)(LD16((R(0)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LDS32((R(4)+0x70ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19c6349; }
    goto L_19c6334;
L_19c6334:
    R(1) = LD64((R(5)+0xfffffffffffffff0ull));
    { uint64_t a_ = LD8((R(1)+0x30ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c6349; }
    goto L_19c633e;
L_19c633e:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+0x778ull), (uint64_t)(uint32_t)R(3));
    goto L_19c6353;
L_19c6349:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0x778ull), (uint64_t)(uint32_t)R(11));
    goto L_19c6353;
L_19c6353:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LDS32((R(4)+0x74ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19c636f; }
    goto L_19c635a;
L_19c635a:
    R(1) = LD64((R(5)+0xffffffffffffffc0ull));
    { uint64_t a_ = LD8((R(1)+0x30ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c636f; }
    goto L_19c6364;
L_19c6364:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(5)+0x780ull), (uint64_t)(uint32_t)R(7));
    goto L_19c6379;
L_19c636f:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0x780ull), (uint64_t)(uint32_t)R(10));
    goto L_19c6379;
L_19c6379:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LDS32((R(4)+0x54ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19c6396; }
    goto L_19c6380;
L_19c6380:
    R(1) = LD64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = LD8((R(1)+0x30ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c6396; }
    goto L_19c638a;
L_19c638a:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    ST32((R(5)+0x7a8ull), (uint64_t)(uint32_t)R(13));
    goto L_19c63a0;
L_19c6396:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0x7a8ull), (uint64_t)(uint32_t)R(9));
    goto L_19c63a0;
L_19c63a0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LDS32((R(4)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_19c63ba; }
    goto L_19c63a7;
L_19c63a7:
    R(1) = LD64((R(5)+0xffffffffffffffb0ull));
    { uint64_t a_ = LD8((R(1)+0x30ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c63ba; }
    goto L_19c63b1;
L_19c63b1:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    goto L_19c63c2;
L_19c63ba:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(8));
    goto L_19c63c2;
L_19c63c2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(11));
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(12) = (uint32_t)R(12); }
    R(1) = LD64((R(5)+0xfffffffffffffff0ull));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = LD8((R(1)+0x30ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c6401; }
    goto L_19c63ee;
L_19c63ee:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c6401; }
    goto L_19c63f3;
L_19c63f3:
    x0_ = XLDS(0x1f6da9cull, 4);
    x8_ = x0_;
    goto L_19c640d;
L_19c6401:
    x0_ = XLDS(0x1f6da9cull, 4);
    x8_ = x7_;
    goto L_19c640d;
L_19c640d:
    R(0) = LD64((R(5)+0xffffffffffffffc0ull));
    { uint64_t a_ = LD8((R(0)+0x30ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c6421; }
    goto L_19c6417;
L_19c6417:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c6421; }
    goto L_19c641c;
L_19c641c:
    x3_ = x0_;
    goto L_19c6424;
L_19c6421:
    x3_ = x7_;
    goto L_19c6424;
L_19c6424:
    R(7) = LD64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = LD8((R(7)+0x30ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c6439; }
    goto L_19c642e;
L_19c642e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c6439; }
    goto L_19c6434;
L_19c6434:
    x2_ = x0_;
    goto L_19c643c;
L_19c6439:
    x2_ = x7_;
    goto L_19c643c;
L_19c643c:
    R(13) = LD64((R(5)+0xffffffffffffffb0ull));
    { uint64_t a_ = LD8((R(13)+0x30ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c6452; }
    goto L_19c6447;
L_19c6447:
    R(3) = LD64((R(5)));
    { uint64_t a_ = LD16((R(3)+0x2ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c6455; }
    goto L_19c6452;
L_19c6452:
    x0_ = x7_;
    goto L_19c6455;
L_19c6455:
    x5_ = x3_;
    x6_ = x2_;
    x7_ = x0_;
    x_MULSS(&x2_, XLD((R(7)+0x38ull), 4));
    x4_ = x8_;
    x_MULSS(&x3_, XLD((R(0)+0x38ull), 4));
    x_MULSS(&x5_, XLD((R(0)+0x2cull), 4));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(12));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    x_MULSS(&x0_, XLD((R(13)+0x38ull), 4));
    x_MULSS(&x8_, XLD((R(1)+0x38ull), 4));
    x_MULSS(&x4_, XLD((R(1)+0x2cull), 4));
    x1_ = x0_;
    x_MULSS(&x7_, XLD((R(13)+0x2cull), 4));
    x0_ = x2_;
    x_MULSS(&x6_, XLD((R(7)+0x2cull), 4));
    x2_ = x3_;
    x_UNPCKLPS(&x2_, x1_);
    x3_ = x8_;
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = x5_;
    XST((R(2)+0x30ull), x3_, 16);
    x3_ = x4_;
    x_UNPCKLPS(&x3_, x6_);
    x_UNPCKLPS(&x2_, x7_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(2)+0x20ull), x3_, 16);
    ST8((R(2)+0x2ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(11));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(2)+0xcull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(2)+0xdull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(2)+0xeull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(2)+0xfull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(5)+0x790ull)));
    ST8((R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c7ab0; }
    goto L_19c64f9;
L_19c64f9:
    x3_ = XLD((R(5)+0x480ull), 16);
    x0_ = x9_;
    x5_ = XLD((R(5)+0x490ull), 16);
    x_SUBPS(&x0_, x14_);
    x6_ = XLD((R(5)+0x4a0ull), 16);
    x7_ = x14_;
    x4_ = XLD((R(5)+0x4b0ull), 16);
    R(10) = R(14);
    ST32((R(5)+0x798ull), 0x3f800000ull);
    { uint64_t a_ = R(14), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x_MAXPS(&x7_, x0_);
    x0_ = x14_;
    x_CMPPS(&x7_, XLD((R(5)+0x470ull), 16), 1);
    x_MULPS(&x0_, x12_);
    x_SUBPS(&x3_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, x12_);
    x1_ = x3_;
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x1_, x3_);
    x0_ = x15_;
    x_MULPS(&x0_, x12_);
    x_SUBPS(&x6_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x2_ = x6_;
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x11_);
    x_ADDPS(&x2_, x1_);
    x1_ = x7_;
    x_ANDPS(&x1_, x9_);
    x_CMPPS(&x4_, x2_, 1);
    x2_ = x7_;
    x11_ = x4_;
    x_ANDNPS(&x2_, x0_);
    x8_ = x4_;
    x_ORPS(&x2_, x1_);
    x0_ = x4_;
    x_ANDPS(&x0_, x3_);
    x_ANDNPS(&x11_, x2_);
    x3_ = XLD((R(5)+0x10ull), 16);
    x_ORPS(&x11_, x0_);
    x0_ = x7_;
    x1_ = x9_;
    x_SUBPS(&x1_, x15_);
    x_ANDNPS(&x0_, x14_);
    x_ANDPS(&x1_, x7_);
    x_ORPS(&x1_, x0_);
    x0_ = x4_;
    x_ANDNPS(&x8_, x1_);
    x_ANDPS(&x0_, x5_);
    x_ORPS(&x8_, x0_);
    x1_ = x4_;
    x_ANDPS(&x4_, x6_);
    x2_ = x8_;
    x_MULPS(&x2_, x8_);
    x0_ = x3_;
    x_ANDPS(&x0_, x7_);
    x_ANDNPS(&x7_, x9_);
    x_ORPS(&x0_, x7_);
    x7_ = x3_;
    x_ANDNPS(&x1_, x0_);
    x0_ = x11_;
    x6_ = x1_;
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    x_MULPS(&x0_, x11_);
    x_ORPS(&x6_, x4_);
    x1_ = x6_;
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x798ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SQRTPS(&x0_, x2_);
    x_DIVPS(&x1_, x0_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x11_, x1_);
    x_MULPS(&x8_, x1_);
    x_MULPS(&x7_, x6_);
    R(13) = LD64((R(5)+0x760ull));
    x0_ = x15_;
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff84ull)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    x_MULPS(&x0_, x8_);
    x_MULPS(&x3_, x11_);
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff88ull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(9), b_ = LD64((R(13)+0xa0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_SUBPS(&x7_, x0_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    x0_ = x14_;
    x_MULPS(&x15_, x11_);
    x_MULPS(&x0_, x6_);
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff8cull)));
    { uint64_t a_ = R(8), b_ = LD64((R(13)+0x170ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    x_SUBPS(&x15_, x0_);
    x_MULPS(&x14_, x8_);
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff90ull)));
    { uint64_t a_ = R(2), b_ = LD64((R(13)+0x240ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_SUBPS(&x14_, x3_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(5)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(1), b_ = LD64((R(13)+0x310ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(10)), x9_, 16);
    ST64((R(10)+0x10ull), R(9));
    ST64((R(10)+0x18ull), R(8));
    ST64((R(10)+0x20ull), R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(10)+0x28ull), R(1));
    R(1) = R(14);
    XST((R(10)+0x30ull), x11_, 16);
    XST((R(10)+0x50ull), x8_, 16);
    XST((R(10)+0x70ull), x6_, 16);
    XST((R(10)+0x40ull), x7_, 16);
    XST((R(10)+0x60ull), x15_, 16);
    XST((R(10)+0x80ull), x14_, 16);
    R(8) = (uint32_t)(LD8((R(0)+0x2ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    ST32((R(5)+0x798ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(7));
    ST32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x19c66f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c7aa2; }
    goto L_19c66ff;
L_19c66ff:
    x4_ = XLD((R(5)+0x230ull), 16);
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff80ull)));
    x5_ = x4_;
    x_SHUFPS(&x5_, x4_, 255);
    STS32((R(4)+0x30ull), 0xbf000000ull);
    x13_ = x5_;
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(4)+0x20ull), 0x40000000ull);
    STS32((R(4)+0x30ull), 0xbf000000ull);
    x_MULPS(&x13_, x5_);
    ST64((R(5)+0xfffffffffffffff8ull), R(0));
    XST((R(5)+0x650ull), x5_, 16);
    x_ADDPS(&x13_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x4c0ull), x0_, 16);
    x0_ = XLD((R(5)+0x380ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    x1_ = x0_;
    XST((R(5)+0x4d0ull), x0_, 16);
    x_MULPS(&x1_, x0_);
    STS32((R(4)+0x20ull), 0x40000000ull);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(4)+0x30ull), 0xbf000000ull);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x660ull), x13_, 16);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x4f0ull), x0_, 16);
    x0_ = XLD((R(5)+0x390ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    XST((R(5)+0x500ull), x0_, 16);
    XST((R(5)+0x4e0ull), x1_, 16);
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    STS32((R(4)+0x20ull), 0x40000000ull);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(4)+0x30ull), 0xbf000000ull);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x520ull), x0_, 16);
    x0_ = XLD((R(5)+0x3b0ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    XST((R(5)+0x530ull), x0_, 16);
    XST((R(5)+0x510ull), x1_, 16);
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    STS32((R(4)+0x20ull), 0x40000000ull);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(4)+0x30ull), 0xbf000000ull);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x550ull), x0_, 16);
    x0_ = XLD((R(5)+0x3c0ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    XST((R(5)+0x560ull), x0_, 16);
    XST((R(5)+0x540ull), x1_, 16);
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    STS32((R(4)+0x20ull), 0x40000000ull);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(4)+0x30ull), 0xbf000000ull);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x580ull), x0_, 16);
    x0_ = XLD((R(5)+0x3d0ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    XST((R(5)+0x570ull), x1_, 16);
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    STS32((R(4)+0x20ull), 0x40000000ull);
    XST((R(5)+0x590ull), x0_, 16);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x0_);
    STS32((R(4)+0x30ull), 0xbf000000ull);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x5b0ull), x0_, 16);
    x0_ = XLD((R(5)+0x3e0ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    XST((R(5)+0x5c0ull), x0_, 16);
    XST((R(5)+0x5a0ull), x1_, 16);
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    STS32((R(4)+0x20ull), 0x40000000ull);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(4)+0x30ull), 0xbf000000ull);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x5e0ull), x0_, 16);
    x0_ = XLD((R(5)+0x3f0ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    XST((R(5)+0x5f0ull), x0_, 16);
    XST((R(5)+0x5d0ull), x1_, 16);
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    STS32((R(4)+0x20ull), 0x40000000ull);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x610ull), x0_, 16);
    XST((R(5)+0x600ull), x1_, 16);
    goto L_19c6980;
L_19c6980:
    R(1) = (uint32_t)(LD32((R(5)+0x798ull)));
    R(12) = R(14);
    R(2) = (uint32_t)(LDS32((R(4)+0x38ull)));
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(8) = (uint32_t)(LD32((R(5)+0xffffffffffffff98ull)));
    R(15) = R(14);
    R(10) = (uint32_t)(LD32((R(5)+0x780ull)));
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(5)+0x778ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (uint32_t)(LD32((R(5)+0x7a8ull)));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    if (CC_B(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(3));
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(5)+0x798ull), (uint64_t)(uint32_t)R(1));
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(2));
    if (CC_B(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(8) = (uint32_t)R(8); }
    ST32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(5)+0x778ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19c6a14; }
    goto L_19c69f9;
L_19c69f9:
    x1_ = XLDS(0x1f704f0ull, 16);
    x0_ = x1_;
    x_ANDPS(&x1_, x10_);
    x_ANDNPS(&x0_, x9_);
    x10_ = x0_;
    x_ORPS(&x10_, x1_);
    goto L_19c6a14;
L_19c6a14:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19c6a34; }
    goto L_19c6a19;
L_19c6a19:
    x1_ = XLDS(0x1f704e0ull, 16);
    x0_ = x1_;
    x_ANDPS(&x1_, x10_);
    x_ANDNPS(&x0_, x9_);
    x10_ = x0_;
    x_ORPS(&x10_, x1_);
    goto L_19c6a34;
L_19c6a34:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19c6a54; }
    goto L_19c6a39;
L_19c6a39:
    x1_ = XLDS(0x1f70480ull, 16);
    x0_ = x1_;
    x_ANDPS(&x1_, x10_);
    x_ANDNPS(&x0_, x9_);
    x10_ = x0_;
    x_ORPS(&x10_, x1_);
    goto L_19c6a54;
L_19c6a54:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_19c6a73; }
    goto L_19c6a58;
L_19c6a58:
    x1_ = XLDS(0x1f6e9e0ull, 16);
    x0_ = x1_;
    x_ANDPS(&x1_, x10_);
    x_ANDNPS(&x0_, x9_);
    x10_ = x0_;
    x_ORPS(&x10_, x1_);
    goto L_19c6a73;
L_19c6a73:
    R(6) = LD64((R(5)+0x38ull));
    R(0) = (R(3)+R(3)*2);
    R(13) = LD64((R(5)+0x30ull));
    x_XORPS(&x1_, x1_);
    x_MULPS(&x7_, x10_);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (R(1)+R(1)*2);
    x0_ = XLD((R(6)+R(0)*4+0x30ull), 4);
    x2_ = XLD((R(6)+R(0)*4+0x2cull), 4);
    x3_ = XLD((R(6)+R(0)*4+0x28ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0xffffffffffffffc0ull), x7_, 16);
    x_MULPS(&x8_, x10_);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (R(2)+R(2)*2);
    x_MULPS(&x11_, x10_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (R(8)+R(8)*2);
    x_MULPS(&x6_, x10_);
    XST((R(5)+0xffffffffffffffd0ull), x8_, 16);
    x8_ = XLDS(0x1d37e90ull, 16);
    x_ANDPS(&x4_, x8_);
    XST((R(5)+0x190ull), x11_, 16);
    x0_ = x4_;
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    x_MULPS(&x0_, x3_);
    x12_ = x4_;
    x_SHUFPS(&x12_, x4_, 201);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 210);
    x_MULPS(&x15_, x10_);
    x2_ = x0_;
    x_MULPS(&x14_, x10_);
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x12_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, x3_);
    x3_ = XLD((R(13)+R(1)*4+0x28ull), 4);
    x_SUBPS(&x12_, x1_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x2_ = XLD((R(13)+R(1)*4+0x2cull), 4);
    x_MULPS(&x12_, x5_);
    x_MULPS(&x1_, x4_);
    x4_ = XLD((R(5)+0x380ull), 16);
    x_ADDPS(&x12_, x0_);
    x_ANDPS(&x4_, x8_);
    x0_ = XLD((R(13)+R(1)*4+0x30ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_ADDPS(&x12_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x0_ = x3_;
    x1_ = x3_;
    x_MULPS(&x0_, x4_);
    x7_ = x3_;
    x_MULPS(&x12_, XLD((R(5)+0x4c0ull), 16));
    x_SHUFPS(&x7_, x3_, 210);
    x2_ = x0_;
    x_SHUFPS(&x1_, x3_, 201);
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x7_, x0_);
    x0_ = XLD((R(5)+0x4e0ull), 16);
    x_SUBPS(&x7_, x1_);
    x_MULPS(&x7_, XLD((R(5)+0x4d0ull), 16));
    R(13) = LD64((R(5)+0x58ull));
    x1_ = x2_;
    R(6) = LD64((R(5)));
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x0_, x3_);
    x2_ = XLD((R(13)+R(2)*4+0x2cull), 4);
    x3_ = XLD((R(13)+R(2)*4+0x28ull), 4);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(13)+R(2)*4+0x30ull), 4);
    x4_ = XLD((R(5)+0x390ull), 16);
    x_UNPCKLPS(&x3_, x0_);
    x_ANDPS(&x4_, x8_);
    x_ADDPS(&x7_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x0_ = x3_;
    x1_ = x3_;
    x_MULPS(&x0_, x4_);
    x6_ = x3_;
    x_MULPS(&x7_, XLD((R(5)+0x4f0ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x2_ = x0_;
    x_SHUFPS(&x6_, x3_, 210);
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x6_, x0_);
    x0_ = XLD((R(5)+0x510ull), 16);
    x_MULPS(&x0_, x3_);
    x3_ = XLD((R(6)+R(8)*4+0x28ull), 4);
    x_SUBPS(&x6_, x1_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x2_ = XLD((R(6)+R(8)*4+0x2cull), 4);
    x_MULPS(&x6_, XLD((R(5)+0x500ull), 16));
    x_MULPS(&x1_, x4_);
    x4_ = XLD((R(5)+0x3b0ull), 16);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(6)+R(8)*4+0x30ull), 4);
    x_ANDPS(&x4_, x8_);
    x_UNPCKLPS(&x3_, x0_);
    x5_ = x4_;
    x_SHUFPS(&x5_, x4_, 201);
    x_ADDPS(&x6_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x4_;
    x_UNPCKLPS(&x3_, x2_);
    x_SHUFPS(&x1_, x4_, 210);
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x_MULPS(&x6_, XLD((R(5)+0x520ull), 16));
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x540ull), 16);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x5_, x1_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x5_, XLD((R(5)+0x530ull), 16));
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x5_, x1_);
    x1_ = x12_;
    x_MULPS(&x5_, XLD((R(5)+0x550ull), 16));
    R(6) = LD64((R(5)+0x38ull));
    x0_ = x7_;
    x4_ = XLD((R(5)+0x3c0ull), 16);
    x_UNPCKLPS(&x0_, x5_);
    x_ANDPS(&x4_, x8_);
    x_UNPCKLPS(&x1_, x6_);
    x3_ = XLD((R(6)+R(0)*4+0x40ull), 4);
    x2_ = x1_;
    x_UNPCKLPS(&x1_, x0_);
    x_UNPCKHPS(&x2_, x0_);
    x0_ = XLD((R(6)+R(0)*4+0x48ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    XST((R(5)+0x180ull), x1_, 16);
    x_XORPS(&x1_, x1_);
    XST((R(5)+0x20ull), x2_, 16);
    x2_ = XLD((R(6)+R(0)*4+0x44ull), 4);
    R(0) = LD64((R(5)+0x30ull));
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x_UNPCKHPS(&x12_, x6_);
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 201);
    x_UNPCKHPS(&x7_, x5_);
    x_UNPCKLPS(&x12_, x7_);
    x2_ = x0_;
    XST((R(5)+0x370ull), x12_, 16);
    x_SHUFPS(&x2_, x0_, 78);
    x12_ = x3_;
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x12_, x3_, 210);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x12_, x0_);
    x0_ = XLD((R(5)+0x570ull), 16);
    x_MULPS(&x0_, x3_);
    x3_ = XLD((R(0)+R(1)*4+0x40ull), 4);
    x_SUBPS(&x12_, x1_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x2_ = XLD((R(0)+R(1)*4+0x44ull), 4);
    x_MULPS(&x12_, XLD((R(5)+0x560ull), 16));
    x_MULPS(&x1_, x4_);
    x4_ = XLD((R(5)+0x3d0ull), 16);
    x_ADDPS(&x12_, x0_);
    x0_ = XLD((R(0)+R(1)*4+0x48ull), 4);
    x_ANDPS(&x4_, x8_);
    x_UNPCKLPS(&x3_, x0_);
    x_ADDPS(&x12_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x0_ = x3_;
    x1_ = x3_;
    x_MULPS(&x0_, x4_);
    x7_ = x3_;
    x_MULPS(&x12_, XLD((R(5)+0x580ull), 16));
    x_SHUFPS(&x1_, x3_, 201);
    x2_ = x0_;
    x_SHUFPS(&x7_, x3_, 210);
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x7_, x0_);
    x0_ = XLD((R(5)+0x5a0ull), 16);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x7_, x1_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x7_, XLD((R(5)+0x590ull), 16));
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(13)+R(2)*4+0x48ull), 4);
    x13_ = x12_;
    R(0) = LD64((R(5)));
    x2_ = XLD((R(13)+R(2)*4+0x44ull), 4);
    x3_ = XLD((R(13)+R(2)*4+0x40ull), 4);
    x_MULPS(&x1_, x4_);
    x4_ = XLD((R(5)+0x3e0ull), 16);
    x_UNPCKLPS(&x3_, x0_);
    x_ANDPS(&x4_, x8_);
    x0_ = x4_;
    x6_ = x4_;
    x_ADDPS(&x7_, x1_);
    x_SHUFPS(&x6_, x4_, 201);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x4_;
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x7_, XLD((R(5)+0x5b0ull), 16));
    x_SHUFPS(&x1_, x4_, 210);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x6_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x5d0ull), 16);
    x_MULPS(&x0_, x3_);
    x3_ = XLD((R(0)+R(8)*4+0x40ull), 4);
    x_SUBPS(&x6_, x1_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x2_ = XLD((R(0)+R(8)*4+0x44ull), 4);
    x_MULPS(&x6_, XLD((R(5)+0x5c0ull), 16));
    x_MULPS(&x1_, x4_);
    x4_ = XLD((R(5)+0x3f0ull), 16);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(0)+R(8)*4+0x48ull), 4);
    x_ANDPS(&x4_, x8_);
    x_UNPCKLPS(&x3_, x0_);
    x5_ = x4_;
    x_SHUFPS(&x5_, x4_, 201);
    x0_ = x4_;
    x_ADDPS(&x6_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x4_;
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x6_, XLD((R(5)+0x5e0ull), 16));
    x_SHUFPS(&x1_, x4_, 210);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x_UNPCKLPS(&x13_, x6_);
    x0_ = x3_;
    x_UNPCKHPS(&x12_, x6_);
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x600ull), 16);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x5_, x1_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x5_, XLD((R(5)+0x5f0ull), 16));
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x5_, x0_);
    x0_ = x7_;
    x_ADDPS(&x5_, x1_);
    x1_ = x13_;
    x_MULPS(&x5_, XLD((R(5)+0x610ull), 16));
    x_UNPCKLPS(&x0_, x5_);
    x_UNPCKHPS(&x1_, x0_);
    R(6) = LD64((R(5)+0x768ull));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(2) = (uint32_t)(LDS32((R(4)+0x50ull)));
    R(8) = (uint32_t)(LD32((R(5)+0x7a0ull)));
    x6_ = XLD((R(5)+0x180ull), 16);
    R(13) = LD64((R(5)+0x760ull));
    R(0) = (R(3)+R(1)*2);
    R(3) = (uint32_t)(LD16((R(6)+R(0)*2+0x1d84ull)));
    x2_ = x6_;
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    x_UNPCKLPS(&x13_, x0_);
    x_UNPCKHPS(&x7_, x5_);
    x0_ = x13_;
    x5_ = XLD((R(5)+0x370ull), 16);
    x_UNPCKLPS(&x12_, x7_);
    R(0) = (R(11)+R(1)*2);
    R(1) = (uint32_t)(LD16((R(6)+R(0)*2+0x1d84ull)));
    R(0) = (R(10)+R(2)*2);
    x7_ = XLD((R(5)+0x20ull), 16);
    R(2) = (uint32_t)(LD16((R(6)+R(0)*2+0x1d84ull)));
    R(0) = (R(9)+R(8)*2);
    R(8) = (uint32_t)(LD16((R(6)+R(0)*2+0x1d84ull)));
    R(9) = LD64((R(5)+0xfffffffffffffff0ull));
    XST((R(5)+0x10ull), x1_, 16);
    x_ADDPS(&x0_, XLD((R(5)+0x400ull), 16));
    x_ADDPS(&x2_, XLD((R(5)+0x410ull), 16));
    x_ADDPS(&x7_, XLD((R(5)+0x340ull), 16));
    x_SUBPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x420ull), 16);
    x_ADDPS(&x0_, x1_);
    x1_ = x5_;
    x_ADDPS(&x1_, XLD((R(5)+0x360ull), 16));
    XST((R(5)+0xd0ull), x2_, 16);
    x_SUBPS(&x7_, x0_);
    x0_ = XLD((R(5)+0x350ull), 16);
    x_ADDPS(&x0_, x12_);
    XST((R(5)+0x1e0ull), x7_, 16);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0xb0ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c7060; }
    goto L_19c705b;
L_19c705b:
    R(0) = R(9);
    goto L_19c706e;
L_19c7060:
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(13)+0x88ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_19c706e;
L_19c706e:
    x4_ = XLD((R(0)+0x20ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c707f; }
    goto L_19c707a;
L_19c707a:
    R(0) = R(9);
    goto L_19c708d;
L_19c707f:
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(13)+0x158ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_19c708d;
L_19c708d:
    x8_ = XLD((R(0)+0x20ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c709f; }
    goto L_19c709a;
L_19c709a:
    R(0) = R(9);
    goto L_19c70ad;
L_19c709f:
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(13)+0x228ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_19c70ad;
L_19c70ad:
    x0_ = XLD((R(0)+0x20ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_19c70bf; }
    goto L_19c70ba;
L_19c70ba:
    R(0) = R(9);
    goto L_19c70cd;
L_19c70bf:
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(13)+0x2f8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_19c70cd;
L_19c70cd:
    x3_ = x4_;
    x_UNPCKHPS(&x4_, x0_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = x8_;
    x_UNPCKLPS(&x0_, XLD((R(0)+0x20ull), 16));
    x2_ = x3_;
    x_UNPCKHPS(&x8_, XLD((R(0)+0x20ull), 16));
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKHPS(&x2_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_UNPCKLPS(&x4_, x8_);
    x8_ = XLD((R(5)+0x60ull), 16);
    XST((R(5)+0x200ull), x3_, 16);
    x3_ = x5_;
    x_MULPS(&x3_, x11_);
    XST((R(5)+0x210ull), x4_, 16);
    x4_ = x6_;
    x_MULPS(&x4_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    XST((R(5)+0x1f0ull), x2_, 16);
    x2_ = XLD((R(5)+0x20ull), 16);
    x_MULPS(&x2_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_SUBPS(&x2_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x1_ = x2_;
    x_SUBPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x20ull), 16);
    x_MULPS(&x0_, x11_);
    x_SUBPS(&x4_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x2_);
    x_MAXPS(&x1_, x0_);
    x0_ = x9_;
    x_CMPPS(&x1_, x8_, 1);
    x6_ = x1_;
    x_SUBPS(&x0_, x3_);
    x_ANDNPS(&x1_, x2_);
    x_ANDPS(&x6_, x9_);
    x_ORPS(&x6_, x1_);
    x1_ = x3_;
    x_MAXPS(&x1_, x0_);
    x0_ = x9_;
    x_CMPPS(&x1_, x8_, 1);
    x5_ = x1_;
    x_SUBPS(&x0_, x4_);
    x_ANDNPS(&x1_, x3_);
    x_ANDPS(&x5_, x9_);
    x_ORPS(&x5_, x1_);
    x1_ = x4_;
    x3_ = x5_;
    x11_ = x5_;
    x_MULPS(&x3_, XLD((R(5)+0x290ull), 16));
    x_MULPS(&x11_, XLD((R(5)+0x2c0ull), 16));
    x_MAXPS(&x1_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, XLD((R(5)+0xe0ull), 16));
    x_CMPPS(&x1_, x8_, 1);
    x2_ = x1_;
    x_ANDNPS(&x1_, x4_);
    x_ANDPS(&x2_, x9_);
    x4_ = x5_;
    x_MULPS(&x4_, XLD((R(5)+0x2a0ull), 16));
    x_ADDPS(&x3_, x0_);
    x_ORPS(&x2_, x1_);
    x0_ = x6_;
    x_MULPS(&x0_, XLD((R(5)+0x2b0ull), 16));
    x1_ = x2_;
    x_MULPS(&x1_, XLD((R(5)+0xf0ull), 16));
    x_ADDPS(&x4_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, XLD((R(5)+0x2d0ull), 16));
    x_ADDPS(&x3_, x1_);
    x1_ = x2_;
    x_MULPS(&x1_, XLD((R(5)+0x100ull), 16));
    x_ADDPS(&x11_, x0_);
    XST((R(5)+0x620ull), x3_, 16);
    x_ADDPS(&x4_, x1_);
    x1_ = x2_;
    x_MULPS(&x1_, XLD((R(5)+0x110ull), 16));
    XST((R(5)+0x630ull), x4_, 16);
    x_MULPS(&x6_, XLD((R(5)+0x2e0ull), 16));
    x_ADDPS(&x11_, x1_);
    R(1) = (uint32_t)(LDS8((R(4)+0x28ull)));
    x_MULPS(&x5_, XLD((R(5)+0x2f0ull), 16));
    x8_ = x4_;
    x_MULPS(&x2_, XLD((R(5)+0x300ull), 16));
    x0_ = x3_;
    XST((R(5)+0x330ull), x11_, 16);
    x1_ = x11_;
    x_MULPS(&x1_, x11_);
    x_MULPS(&x8_, x4_);
    x4_ = XLD((R(5)+0x190ull), 16);
    x_MULPS(&x0_, x3_);
    x3_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x11_ = x3_;
    x_MULPS(&x11_, XLD((R(5)+0x1b0ull), 16));
    x_ADDPS(&x8_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, XLD((R(5)+0x1c0ull), 16));
    x_ADDPS(&x8_, x1_);
    x_ADDPS(&x11_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x1_ = x0_;
    x_MULPS(&x1_, XLD((R(5)+0x40ull), 16));
    x_MULPS(&x8_, XLD((R(5)+0x220ull), 16));
    x_ADDPS(&x11_, x1_);
    x_ADDPS(&x8_, XLD((R(5)+0x1a0ull), 16));
    x_ADDPS(&x11_, x6_);
    XST((R(5)+0xffffffffffffffe0ull), x8_, 16);
    x_ADDPS(&x11_, x5_);
    x_ADDPS(&x11_, x2_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c7467; }
    goto L_19c72b7;
L_19c72b7:
    x5_ = XLD((R(5)+0x60ull), 16);
    x2_ = XLD((R(5)+0x10ull), 16);
    x_MULPS(&x2_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x3_);
    x3_ = x12_;
    x_MULPS(&x3_, x4_);
    x_SUBPS(&x2_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x1_ = x2_;
    x_SUBPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x10ull), 16);
    x_MULPS(&x0_, x4_);
    x4_ = x13_;
    x_MULPS(&x4_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_SUBPS(&x4_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x2_);
    x_MAXPS(&x1_, x0_);
    x0_ = x9_;
    x_CMPPS(&x1_, x5_, 1);
    x8_ = x1_;
    x_SUBPS(&x0_, x3_);
    x_ANDNPS(&x1_, x2_);
    x_ANDPS(&x8_, x9_);
    x_ORPS(&x8_, x1_);
    x1_ = x3_;
    x_MAXPS(&x1_, x0_);
    x0_ = x9_;
    x_CMPPS(&x1_, x5_, 1);
    x_SUBPS(&x0_, x4_);
    x7_ = x1_;
    x_ANDNPS(&x1_, x3_);
    x_ANDPS(&x7_, x9_);
    x_ORPS(&x7_, x1_);
    x1_ = x4_;
    x3_ = x7_;
    x_MULPS(&x3_, XLD((R(5)+0x270ull), 16));
    x_MAXPS(&x1_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, XLD((R(5)+0x320ull), 16));
    x_CMPPS(&x1_, x5_, 1);
    x6_ = x1_;
    x5_ = x7_;
    x_MULPS(&x5_, XLD((R(5)+0x310ull), 16));
    x_ANDNPS(&x1_, x4_);
    x_ANDPS(&x6_, x9_);
    x4_ = x7_;
    x_MULPS(&x4_, XLD((R(5)+0x250ull), 16));
    x_ORPS(&x6_, x1_);
    x_ADDPS(&x5_, x0_);
    x1_ = x6_;
    x_MULPS(&x1_, XLD((R(5)+0x120ull), 16));
    x0_ = x8_;
    x_MULPS(&x0_, XLD((R(5)+0x260ull), 16));
    x_ADDPS(&x5_, x1_);
    x1_ = x6_;
    x_MULPS(&x1_, XLD((R(5)+0x130ull), 16));
    x_ADDPS(&x4_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, XLD((R(5)+0x280ull), 16));
    XST((R(12)+0x60ull), x5_, 16);
    x_ADDPS(&x4_, x1_);
    x1_ = x6_;
    x_MULPS(&x1_, XLD((R(5)+0x140ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x3_, x1_);
    x2_ = x4_;
    x_MULPS(&x2_, x4_);
    x1_ = x3_;
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x3_);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x2_, XLD((R(5)+0x1d0ull), 16));
    x_ADDPS(&x2_, XLD((R(5)+0xa0ull), 16));
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x_MULPS(&x8_, XLD((R(5)+0x70ull), 16));
    R(0) = (uint32_t)(LD8((R(5)+0x770ull)));
    x_MULPS(&x7_, XLD((R(5)+0x80ull), 16));
    x5_ = XLD((R(5)+0x190ull), 16);
    x2_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x0_ = x5_;
    x_MULPS(&x2_, XLD((R(5)+0x160ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x150ull), 16));
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_MULPS(&x1_, XLD((R(5)+0x170ull), 16));
    x_MULPS(&x6_, XLD((R(5)+0x90ull), 16));
    x_ADDPS(&x2_, x0_);
    XST((R(12)+0x70ull), x4_, 16);
    XST((R(12)+0x80ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x8_);
    x8_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_ADDPS(&x2_, x7_);
    x7_ = XLD((R(5)+0x1e0ull), 16);
    x_ADDPS(&x2_, x6_);
    x_SUBPS(&x11_, x2_);
    goto L_19c74ff;
L_19c7467:
    R(0) = (uint32_t)(LD8((R(5)+0x770ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c74f8; }
    goto L_19c7476;
L_19c7476:
    x_MULPS(&x3_, XLD((R(5)+0x160ull), 16));
    x0_ = x4_;
    x_MULPS(&x0_, XLD((R(5)+0x150ull), 16));
    x6_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x2_ = XLD((R(5)+0x10ull), 16);
    x1_ = x6_;
    x_MULPS(&x1_, XLD((R(5)+0x170ull), 16));
    x5_ = XLD((R(5)+0x190ull), 16);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x2_, x6_);
    x0_ = x12_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_ADDPS(&x3_, x1_);
    x1_ = x12_;
    x_MULPS(&x1_, x4_);
    x_SUBPS(&x2_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, x6_);
    x_MULPS(&x2_, XLD((R(5)+0x70ull), 16));
    x_SUBPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x10ull), 16);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x1_, XLD((R(5)+0x80ull), 16));
    x_ADDPS(&x3_, x1_);
    x1_ = x13_;
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, XLD((R(5)+0x90ull), 16));
    x_ADDPS(&x3_, x1_);
    x_SUBPS(&x11_, x3_);
    goto L_19c7503;
L_19c74f8:
    x5_ = XLD((R(5)+0x190ull), 16);
    goto L_19c74ff;
L_19c74ff:
    x6_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    goto L_19c7503;
L_19c7503:
    x4_ = XLD((R(5)+0x3a0ull), 16);
    x0_ = x9_;
    x3_ = XLD((R(5)+0x1f0ull), 16);
    x1_ = XLD((R(5)+0x210ull), 16);
    x2_ = XLD((R(5)+0x630ull), 16);
    x_CMPPS(&x0_, x8_, 1);
    x_MULPS(&x1_, x6_);
    x_DIVPS(&x4_, x8_);
    x8_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_ANDPS(&x4_, x0_);
    x_MULPS(&x3_, x8_);
    x_ANDNPS(&x0_, x9_);
    x_ORPS(&x4_, x0_);
    x0_ = XLD((R(5)+0x200ull), 16);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x4_, x10_);
    x_ADDPS(&x3_, x0_);
    x0_ = x9_;
    x_ADDPS(&x3_, x1_);
    x_SUBPS(&x3_, x11_);
    x11_ = XLD((R(5)+0x180ull), 16);
    x1_ = x3_;
    x_MULPS(&x1_, x4_);
    x_SUBPS(&x0_, x1_);
    x1_ = XLD((R(5)+0x620ull), 16);
    XST((R(12)+0x50ull), x0_, 16);
    x0_ = XLD((R(5)+0x330ull), 16);
    XST((R(12)), x1_, 16);
    x1_ = XLD((R(5)+0xb0ull), 16);
    XST((R(12)+0x10ull), x2_, 16);
    x2_ = x7_;
    XST((R(12)+0x20ull), x0_, 16);
    x0_ = XLD((R(5)+0xd0ull), 16);
    x_MULPS(&x0_, x5_);
    x5_ = XLD((R(5)+0x370ull), 16);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x_MULPS(&x5_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x2_, XLD((R(5)+0xc0ull), 16));
    x_SUBPS(&x2_, x3_);
    x_MULPS(&x2_, x4_);
    XST((R(12)+0x30ull), x2_, 16);
    x2_ = XLD((R(5)+0x20ull), 16);
    x3_ = x2_;
    XST((R(12)+0x40ull), x4_, 16);
    x_MULPS(&x2_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_MULPS(&x3_, x14_);
    x_SUBPS(&x3_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, x14_);
    x_MULPS(&x11_, x15_);
    x1_ = x3_;
    x_SUBPS(&x5_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x3_);
    x_SUBPS(&x11_, x2_);
    x2_ = XLD((R(5)+0x60ull), 16);
    x_MAXPS(&x1_, x0_);
    x0_ = x9_;
    x_CMPPS(&x1_, x2_, 1);
    x4_ = x1_;
    x_SUBPS(&x0_, x5_);
    x_ANDPS(&x1_, x9_);
    x_ANDNPS(&x4_, x3_);
    x_ORPS(&x4_, x1_);
    x1_ = x5_;
    x_MAXPS(&x1_, x0_);
    x0_ = x9_;
    x_CMPPS(&x1_, x2_, 1);
    x3_ = x1_;
    x_SUBPS(&x0_, x11_);
    x_ANDPS(&x1_, x9_);
    x_ANDNPS(&x3_, x5_);
    x_ORPS(&x3_, x1_);
    x1_ = x11_;
    x_MAXPS(&x1_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x0_ = XLD((R(5)+0xe0ull), 16);
    x2_ = x1_;
    x5_ = XLD((R(5)+0x2a0ull), 16);
    x_ANDPS(&x1_, x9_);
    x_MULPS(&x0_, x4_);
    x_ANDNPS(&x2_, x11_);
    x11_ = XLD((R(5)+0x290ull), 16);
    x_ORPS(&x2_, x1_);
    x1_ = XLD((R(5)+0xf0ull), 16);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x11_, x3_);
    x_MULPS(&x5_, x3_);
    x_ADDPS(&x11_, x0_);
    x0_ = XLD((R(5)+0x2b0ull), 16);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x11_, x1_);
    x1_ = XLD((R(5)+0x100ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(5)+0x2d0ull), 16);
    x_MULPS(&x0_, x4_);
    XST((R(5)+0x330ull), x11_, 16);
    x_ADDPS(&x5_, x1_);
    x1_ = XLD((R(5)+0x2c0ull), 16);
    x_MULPS(&x1_, x3_);
    XST((R(5)+0x180ull), x5_, 16);
    x_MULPS(&x5_, x5_);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x1_ = XLD((R(5)+0x110ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = x11_;
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_MULPS(&x0_, x11_);
    x11_ = x15_;
    x_MULPS(&x11_, XLD((R(5)+0x1b0ull), 16));
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0x1c0ull), 16));
    x_ADDPS(&x5_, x1_);
    x1_ = x14_;
    x_MULPS(&x1_, XLD((R(5)+0x40ull), 16));
    x_ADDPS(&x11_, x0_);
    x0_ = XLD((R(5)+0x2e0ull), 16);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x5_, XLD((R(5)+0x220ull), 16));
    x_ADDPS(&x11_, x1_);
    x1_ = XLD((R(5)+0x2f0ull), 16);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x11_, x0_);
    x0_ = XLD((R(5)+0x300ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x5_, XLD((R(5)+0x1a0ull), 16));
    x_ADDPS(&x11_, x1_);
    XST((R(5)+0x20ull), x5_, 16);
    x_ADDPS(&x11_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c792b; }
    goto L_19c7774;
L_19c7774:
    x3_ = XLD((R(5)+0x60ull), 16);
    x0_ = x12_;
    x1_ = XLD((R(5)+0x10ull), 16);
    x_MULPS(&x12_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x2_ = x1_;
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x5_ = XLD((R(5)+0x310ull), 16);
    x4_ = XLD((R(5)+0x250ull), 16);
    x_MULPS(&x0_, x15_);
    x_MULPS(&x2_, x14_);
    x_SUBPS(&x2_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, x14_);
    x_MULPS(&x13_, x15_);
    x_SUBPS(&x12_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x2_);
    x_SUBPS(&x13_, x1_);
    x1_ = x2_;
    x_MAXPS(&x1_, x0_);
    x0_ = x9_;
    x_CMPPS(&x1_, x3_, 1);
    x8_ = x1_;
    x_SUBPS(&x0_, x12_);
    x_ANDNPS(&x1_, x2_);
    x_ANDPS(&x8_, x9_);
    x_ORPS(&x8_, x1_);
    x1_ = x12_;
    x_MAXPS(&x1_, x0_);
    x0_ = x9_;
    x_CMPPS(&x1_, x3_, 1);
    x7_ = x1_;
    x_SUBPS(&x0_, x13_);
    x_ANDNPS(&x1_, x12_);
    x_ANDPS(&x7_, x9_);
    x_ORPS(&x7_, x1_);
    x1_ = x13_;
    x_MULPS(&x5_, x7_);
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x320ull), 16);
    x_CMPPS(&x1_, x3_, 1);
    x3_ = XLD((R(5)+0x270ull), 16);
    x6_ = x1_;
    x_MULPS(&x0_, x8_);
    x_ANDNPS(&x1_, x13_);
    x_MULPS(&x4_, x7_);
    x_ANDPS(&x6_, x9_);
    x_ORPS(&x6_, x1_);
    x_MULPS(&x3_, x7_);
    x1_ = XLD((R(5)+0x120ull), 16);
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(5)+0x260ull), 16);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x5_, x1_);
    x1_ = XLD((R(5)+0x130ull), 16);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(5)+0x280ull), 16);
    x_MULPS(&x0_, x8_);
    XST((R(15)+0x60ull), x5_, 16);
    x_ADDPS(&x4_, x1_);
    x1_ = XLD((R(5)+0x140ull), 16);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x1_, x6_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x2_ = x4_;
    XST((R(15)+0x70ull), x4_, 16);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x2_, x0_);
    XST((R(15)+0x80ull), x3_, 16);
    x0_ = XLD((R(5)+0x20ull), 16);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x2_, XLD((R(5)+0x1d0ull), 16));
    x_ADDPS(&x2_, XLD((R(5)+0xa0ull), 16));
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x20ull), x0_, 16);
    x4_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x2_ = x15_;
    x_MULPS(&x2_, XLD((R(5)+0x160ull), 16));
    x0_ = x4_;
    x_MULPS(&x0_, XLD((R(5)+0x150ull), 16));
    x1_ = x14_;
    x_MULPS(&x1_, XLD((R(5)+0x170ull), 16));
    x5_ = XLD((R(5)+0x20ull), 16);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x70ull), 16);
    x_MULPS(&x0_, x8_);
    x8_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x80ull), 16);
    x_MULPS(&x1_, x7_);
    x7_ = XLD((R(5)+0x1e0ull), 16);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x90ull), 16);
    x_MULPS(&x0_, x6_);
    x6_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x0_);
    x_SUBPS(&x11_, x2_);
    goto L_19c79ad;
L_19c792b:
    x4_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c79ad; }
    goto L_19c7933;
L_19c7933:
    x3_ = x15_;
    x0_ = x4_;
    x_MULPS(&x3_, XLD((R(5)+0x160ull), 16));
    x1_ = x14_;
    x_MULPS(&x0_, XLD((R(5)+0x150ull), 16));
    x_MULPS(&x1_, XLD((R(5)+0x170ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x15_);
    x_MULPS(&x12_, x4_);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(5)+0x10ull), 16);
    x2_ = x1_;
    x_MULPS(&x1_, x4_);
    x_MULPS(&x2_, x14_);
    x_SUBPS(&x2_, x0_);
    x0_ = x13_;
    x_MULPS(&x13_, x15_);
    x_MULPS(&x0_, x14_);
    x_MULPS(&x2_, XLD((R(5)+0x70ull), 16));
    x_SUBPS(&x13_, x1_);
    x_SUBPS(&x12_, x0_);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x13_, XLD((R(5)+0x90ull), 16));
    x_MULPS(&x12_, XLD((R(5)+0x80ull), 16));
    x_ADDPS(&x3_, x12_);
    x_ADDPS(&x3_, x13_);
    x_SUBPS(&x11_, x3_);
    goto L_19c79ad;
L_19c79ad:
    x2_ = XLD((R(5)+0x3a0ull), 16);
    x0_ = x9_;
    x3_ = XLD((R(5)+0x1f0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    x13_ = XLD((R(5)+0x660ull), 16);
    R(3) = (uint32_t)(LDS32((R(4)+0x30ull)));
    R(0) = LD64((R(5)+0xfffffffffffffff8ull));
    x_CMPPS(&x0_, x5_, 1);
    x_DIVPS(&x2_, x5_);
    x5_ = XLD((R(5)+0x650ull), 16);
    x_ANDPS(&x2_, x0_);
    x_ANDNPS(&x0_, x9_);
    x_ORPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x200ull), 16);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x7_, x15_);
    x_MULPS(&x3_, x15_);
    x_MULPS(&x2_, x10_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x210ull), 16);
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x3_, x0_);
    x0_ = x9_;
    x_SUBPS(&x3_, x11_);
    x11_ = XLD((R(5)+0x190ull), 16);
    x1_ = x3_;
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x1_ = XLD((R(5)+0x330ull), 16);
    XST((R(15)+0x50ull), x0_, 16);
    x0_ = XLD((R(5)+0x180ull), 16);
    XST((R(15)), x1_, 16);
    XST((R(15)+0x10ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(15)+0x20ull), x0_, 16);
    x0_ = XLD((R(5)+0xd0ull), 16);
    x_MULPS(&x0_, x4_);
    x4_ = XLD((R(5)+0x230ull), 16);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x7_, x0_);
    x_MULPS(&x7_, XLD((R(5)+0xc0ull), 16));
    x_SUBPS(&x7_, x3_);
    x_MULPS(&x7_, x2_);
    XST((R(15)+0x30ull), x7_, 16);
    x7_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(15)+0x40ull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LDS32((R(4)+0x54ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c7a8full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c6980; }
    goto L_19c7a95;
L_19c7a95:
    x13_ = XLD((R(5)+0xa0ull), 16);
    R(15) = (uint32_t)(LDS32((R(4)+0x5cull)));
    goto L_19c7aa2;
L_19c7aa2:
    { uint64_t a_ = LD32((R(5)+0xffffffffffffff84ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0xffffffffffffff84ull), r_);
    }
    { uint64_t a_ = LD32((R(5)+0xffffffffffffff88ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0xffffffffffffff88ull), r_);
    }
    { uint64_t a_ = LD32((R(5)+0xffffffffffffff8cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0xffffffffffffff8cull), r_);
    }
    { uint64_t a_ = LD32((R(5)+0xffffffffffffff90ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0xffffffffffffff90ull), r_);
    }
    goto L_19c7ab7;
L_19c7ab0:
    R(13) = LD64((R(5)+0x760ull));
    goto L_19c7ab7;
L_19c7ab7:
    x7_ = XLDS(0x1f6db88ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)(0x0ull);
    x8_ = XLD((R(5)+0x240ull), 16);
    R(7) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(9) = (uint32_t)(LDS32((R(4)+0x50ull)));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(5)+0x50ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c7ae2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c5360; }
    goto L_19c7ae8;
L_19c7ae8:
    R(11) = (R(4)+0x818ull);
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

void F_19c7b40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_19c7b40:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe08ull);
    { uint64_t a_ = R(4), b_ = 0x2d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(5)+0x290ull), 4);
    x_XORPS(&x3_, x3_);
    { uint64_t a_ = LD8((R(5)+0x258ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_XORPS(&x1_, x1_);
    R(11) = LD64((R(5)+0x228ull));
    R(6) = R(8);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(13) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(15) = R(1);
    XST((R(5)+0x290ull), x0_, 4);
    R(3) = R(11);
    x0_ = XLD((R(5)+0x290ull), 4);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(5)+0x298ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x2_ = x0_;
    R(0) = LD64((R(5)+0x220ull));
    x12_ = x0_;
    x_UNPCKLPS(&x2_, x3_);
    x_XORPS(&x15_, x15_);
    x3_ = XLD((R(9)+0x10ull), 4);
    x_UNPCKLPS(&x12_, x0_);
    x0_ = XLD((R(5)+0x288ull), 4);
    x_UNPCKLPS(&x12_, x2_);
    x2_ = XLD((R(9)+0x14ull), 4);
    XST((R(5)+0x258ull), x0_, 4);
    x0_ = XLD((R(5)+0x258ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(5)+0x80ull), x0_, 16);
    x0_ = XLD((R(9)+0x18ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(0)+0x18ull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(0)+0x14ull), 4);
    XST((R(5)+0x30ull), x3_, 16);
    x3_ = XLD((R(0)+0x10ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0x40ull), x3_, 16);
    XST((R(5)+0x120ull), x12_, 16);
    R(0) = (uint32_t)(LD8((R(5)+0x260ull)));
    x_XORPS(&x2_, x2_);
    R(14) = (uint32_t)(LD32((R(8)+0x1e08ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = (uint32_t)(0x5ull);
    R(7) = (uint32_t)(0x1ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    if (CC_NE(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(7) = (uint32_t)R(7); }
    R(1) = LD64((R(5)+0x238ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xaull, r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(5)+0x260ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0x230ull));
    x5_ = XLD((R(1)), 4);
    x13_ = XLD((R(1)+0x10ull), 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x4_ = XLD((R(0)), 4);
    x6_ = XLD((R(0)+0x10ull), 4);
    x7_ = XLD((R(0)+0x20ull), 4);
    x14_ = XLD((R(0)+0x2cull), 4);
    x3_ = XLD((R(0)+0x38ull), 4);
    x_UNPCKLPS(&x1_, x2_);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(0)+0x18ull), 4);
    x_UNPCKLPS(&x4_, x1_);
    x1_ = XLD((R(1)+0x4ull), 4);
    x_UNPCKLPS(&x1_, x2_);
    x2_ = XLD((R(0)+0x14ull), 4);
    x_UNPCKLPS(&x6_, x0_);
    x0_ = XLD((R(1)+0x18ull), 4);
    x_UNPCKLPS(&x13_, x0_);
    x0_ = XLD((R(0)+0xcull), 4);
    x_UNPCKLPS(&x5_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x6_, x2_);
    x2_ = XLD((R(1)+0x14ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(1)+0xcull), 4);
    x_UNPCKLPS(&x13_, x2_);
    x2_ = XLD((R(0)+0x24ull), 4);
    XST((R(5)+0x288ull), x0_, 4);
    x0_ = XLD((R(1)+0x44ull), 4);
    XST((R(5)+0x290ull), x0_, 4);
    x0_ = XLD((R(5)+0x290ull), 4);
    XST((R(5)+0x220ull), x1_, 4);
    x1_ = XLD((R(0)+0x44ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x258ull), x1_, 4);
    x1_ = XLD((R(5)+0x258ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x28ull), 4);
    x_UNPCKLPS(&x7_, x0_);
    x0_ = XLD((R(0)+0x34ull), 4);
    x_UNPCKLPS(&x14_, x0_);
    x0_ = XLD((R(0)+0x40ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(1)+0x28ull), 4);
    XST((R(5)), x1_, 16);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x7_, x2_);
    x2_ = XLD((R(0)+0x30ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x14_, x2_);
    x2_ = XLD((R(0)+0x3cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(1)+0x24ull), 4);
    XST((R(5)+0x50ull), x3_, 16);
    x3_ = XLD((R(1)+0x20ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x4_, 16);
    XST((R(5)+0xffffffffffffff90ull), x5_, 16);
    XSTS((R(4)+0x70ull), x6_, 16);
    XST((R(5)+0x110ull), x13_, 16);
    XSTS((R(4)+0x60ull), x7_, 16);
    XST((R(5)+0x100ull), x14_, 16);
    x0_ = XLD((R(1)+0x34ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(1)+0x30ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(5)+0x10ull), x3_, 16);
    x3_ = XLD((R(1)+0x2cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(1)+0x40ull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(1)+0x3cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x248ull), 4);
    XST((R(5)+0x60ull), x3_, 16);
    x3_ = XLD((R(1)+0x38ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x240ull), 4);
    XST((R(5)+0x258ull), x0_, 4);
    x0_ = XLDS(0x1f6db18ull, 4);
    XST((R(5)+0x290ull), x0_, 4);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(5)+0x258ull), 4);
    XST((R(5)+0x258ull), x1_, 4);
    x0_ = XLD((R(5)+0x258ull), 4);
    x1_ = XLD((R(5)+0x278ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x90ull), x0_, 16);
    x0_ = XLDS(0x1f6daf4ull, 4);
    XST((R(5)+0x258ull), x0_, 4);
    x0_ = XLD((R(5)+0x258ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = XLDS(0x1f6d8c8ull, 4);
    XST((R(5)+0x258ull), x0_, 4);
    x0_ = XLD((R(5)+0x258ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xf0ull), x0_, 16);
    x0_ = XLD((R(5)+0x290ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x240ull), x1_, 4);
    x1_ = XLD((R(5)+0x220ull), 4);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    x2_ = x15_;
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLD((R(5)+0x268ull), 4);
    XST((R(5)+0x290ull), x0_, 4);
    x0_ = XLD((R(5)+0x270ull), 4);
    x9_ = XLD((R(5)+0x290ull), 4);
    XST((R(5)+0x258ull), x0_, 4);
    x0_ = XLD((R(5)+0x280ull), 4);
    x10_ = XLD((R(5)+0x258ull), 4);
    XST((R(5)+0x258ull), x0_, 4);
    x0_ = XLD((R(5)+0x288ull), 4);
    x11_ = XLD((R(5)+0x258ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x9_, x9_, 0);
    x_MULPS(&x9_, x0_);
    x0_ = XLD((R(5)+0x240ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x2_, x0_);
    x_SHUFPS(&x10_, x10_, 0);
    x_SHUFPS(&x11_, x11_, 0);
    XST((R(5)+0x20ull), x3_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x10_, 16);
    x_MULPS(&x2_, x1_);
    XST((R(5)+0xffffffffffffffb0ull), x11_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x9_, 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c8427; }
    goto L_19c7fa1;
L_19c7fa1:
    R(10) = (R(8)+0x1d00ull);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_19c7fb0;
L_19c7fb0:
    R(2) = (uint32_t)(LD32((R(10)+0xffffffffffffff80ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c8412; }
    goto L_19c7fbc;
L_19c7fbc:
    R(0) = (uint32_t)(LD32((R(10))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD16((R(1)+R(6))));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x8_ = XLD((R(0)+R(13)), 16);
    x_ANDPS(&x8_, XLDS(0x1d37e90ull, 16));
    x0_ = x8_;
    XSTS((R(4)+0x40ull), x8_, 16);
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 210);
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = XLD((R(0)+R(13)+0x3cull), 4);
    R(0) = R(3);
    XST((R(5)+0x258ull), x0_, 4);
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x0_ = XLD((R(5)+0x258ull), 4);
    x3_ = x1_;
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = x8_;
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = x8_;
    x_SHUFPS(&x1_, x8_, 201);
    XST((R(5)+0xa0ull), x1_, 16);
    x1_ = x8_;
    x_MULPS(&x1_, x4_);
    x_SUBPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = x1_;
    x15_ = XLDS((R(4)+0x20ull), 16);
    x_SHUFPS(&x0_, x1_, 0);
    x_ADDPS(&x15_, x0_);
    x_SHUFPS(&x1_, x1_, 170);
    x0_ = x15_;
    XSTS((R(4)+0x20ull), x15_, 16);
    x_ADDPS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = x3_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x3_, x2_);
    XST((R(5)+0xd0ull), x0_, 16);
    XST((R(5)+0xc0ull), x3_, 16);
    ST8((R(0)+0x1ull), (uint64_t)(uint8_t)R(2));
    x_XORPS(&x15_, x15_);
    ST8((R(0)), (uint64_t)(uint8_t)R(7));
    x0_ = x15_;
    XST((R(0)+0x8ull), x9_, 4);
    x_SUBPS(&x0_, x2_);
    x1_ = x8_;
    x_SHUFPS(&x1_, x8_, 170);
    XST((R(0)+0xcull), x0_, 4);
    x0_ = x8_;
    XST((R(0)+0x4ull), x10_, 4);
    XST((R(0)+0x1cull), x11_, 4);
    XST((R(0)+0x10ull), x8_, 4);
    XST((R(0)+0x18ull), x1_, 4);
    x_SHUFPS(&x0_, x8_, 85);
    XST((R(0)+0x14ull), x0_, 4);
    ST8((R(0)+0x28ull), (uint64_t)(uint8_t)R(12));
    ST64((R(0)+0x20ull), R(15));
    R(0) = (uint32_t)(LD32((R(10))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c8412; }
    goto L_19c8112;
L_19c8112:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD16((R(2)+R(6))));
    R(1) = (uint32_t)(LD8((R(2)+R(6)+0x5ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c83f0; }
    goto L_19c812f;
L_19c812f:
    ST32((R(5)+0x258ull), 0x3f800000ull);
    R(8) = (R(0)+R(13));
    x0_ = XLD((R(5)+0x258ull), 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x70ull), x0_, 16);
    goto L_19c8150;
L_19c8150:
    x0_ = XLD((R(8)), 4);
    R(1) = R(3);
    x2_ = XLD((R(8)+0x14ull), 16);
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_ANDPS(&x2_, XLDS(0x1d37e90ull, 16));
    x3_ = XLD((R(8)+0x4ull), 16);
    x_ANDPS(&x3_, XLDS(0x1d37e90ull, 16));
    XST((R(5)+0x258ull), x0_, 4);
    x_MULPS(&x2_, x8_);
    x9_ = x2_;
    x_SHUFPS(&x9_, x2_, 78);
    x_ADDPS(&x9_, x2_);
    x2_ = x3_;
    x_SUBPS(&x3_, XLD((R(5)+0x40ull), 16));
    x_SUBPS(&x2_, XLD((R(5)+0x30ull), 16));
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x_MULPS(&x0_, XLD((R(5)+0xa0ull), 16));
    x_SHUFPS(&x2_, x2_, 201);
    x_MULPS(&x2_, XLD((R(5)+0xb0ull), 16));
    x_SUBPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x0_, XLD((R(5)+0xa0ull), 16));
    x_SHUFPS(&x3_, x3_, 201);
    x_MULPS(&x3_, XLD((R(5)+0xb0ull), 16));
    x1_ = x2_;
    x_SUBPS(&x3_, x0_);
    x0_ = x15_;
    x_SUBPS(&x0_, x2_);
    x_MAXPS(&x1_, x0_);
    x0_ = x15_;
    x_CMPPS(&x1_, x12_, 1);
    x5_ = x1_;
    x_SUBPS(&x0_, x3_);
    x_ANDPS(&x1_, x15_);
    x_ANDNPS(&x5_, x2_);
    x_ORPS(&x5_, x1_);
    x1_ = x3_;
    x8_ = x5_;
    x_SHUFPS(&x8_, x5_, 85);
    x_MAXPS(&x1_, x0_);
    x_MULPS(&x8_, x14_);
    x0_ = x5_;
    x_CMPPS(&x1_, x12_, 1);
    x4_ = x1_;
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x0_, x7_);
    x_ANDPS(&x1_, x15_);
    x_ANDNPS(&x4_, x3_);
    x_ORPS(&x4_, x1_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 170);
    x7_ = x4_;
    x_MULPS(&x1_, XLD((R(5)+0x50ull), 16));
    x_ADDPS(&x8_, x0_);
    x_SHUFPS(&x7_, x4_, 85);
    x0_ = x4_;
    x_MULPS(&x7_, XLD((R(5)+0x60ull), 16));
    x_ADDPS(&x8_, x1_);
    x_SHUFPS(&x0_, x4_, 0);
    x_MULPS(&x0_, XLD((R(5)+0x10ull), 16));
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x_MULPS(&x1_, XLD((R(5)+0x20ull), 16));
    x_ADDPS(&x7_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x7_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x3_, x11_);
    x_SUBPS(&x3_, XLD((R(5)+0xc0ull), 16));
    x_MULPS(&x5_, x6_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x4_, x13_);
    x2_ = XLD((R(5)+0x258ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SUBPS(&x2_, XLD((R(5)+0x80ull), 16));
    x_MULPS(&x0_, x10_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 78);
    x_ADDPS(&x1_, x4_);
    x4_ = XLD((R(5)+0x70ull), 16);
    x_ADDPS(&x0_, XLD((R(5)+0xd0ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x0_, x5_);
    x5_ = x15_;
    x_DIVPS(&x4_, x3_);
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 177);
    x_ADDPS(&x6_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x2_;
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_ADDPS(&x6_, XLDS((R(4)+0x20ull), 16));
    x_SUBPS(&x6_, x0_);
    x0_ = x15_;
    x_CMPPS(&x0_, x3_, 1);
    x_ANDPS(&x4_, x0_);
    x_ANDNPS(&x0_, x15_);
    x_ORPS(&x4_, x0_);
    x0_ = x15_;
    x_CMPPS(&x0_, XLDS((R(4)+0x30ull), 16), 1);
    x_SUBPS(&x5_, x6_);
    XST((R(1)+0x20ull), x4_, 4);
    x3_ = x6_;
    x_CMPPS(&x3_, XLD((R(5)+0x90ull), 16), 1);
    x_ANDPS(&x3_, x0_);
    x0_ = XLD((R(5)), 16);
    x_CMPPS(&x1_, x5_, 1);
    x_MULPS(&x5_, XLDS((R(4)+0x30ull), 16));
    x_ANDPS(&x3_, x1_);
    x1_ = x2_;
    x_MULPS(&x2_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_CMPPS(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16), 2);
    x_ANDPS(&x1_, x3_);
    x_ANDPS(&x5_, x3_);
    x_MAXPS(&x0_, x2_);
    x2_ = x1_;
    x_MULPS(&x0_, x4_);
    x_ANDNPS(&x2_, x0_);
    x0_ = x15_;
    x_ANDPS(&x0_, x1_);
    x1_ = x9_;
    x_ORPS(&x2_, x0_);
    x_SHUFPS(&x1_, x9_, 177);
    x_ADDPS(&x1_, x9_);
    x0_ = x3_;
    x_ANDNPS(&x0_, x15_);
    x_ORPS(&x5_, x0_);
    x0_ = x15_;
    x_SUBPS(&x0_, x2_);
    x_MAXPS(&x2_, x15_);
    x_ADDPS(&x5_, x1_);
    x1_ = x3_;
    x_ANDPS(&x3_, x15_);
    x_SUBPS(&x5_, x6_);
    x_MULPS(&x5_, x4_);
    x_ADDPS(&x0_, x5_);
    XST((R(1)+0x24ull), x0_, 4);
    x0_ = x15_;
    x_SUBPS(&x0_, x2_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x3_);
    x_ADDPS(&x1_, x5_);
    XST((R(1)+0x28ull), x1_, 4);
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    { uint64_t a_ = R(8), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x6_ = XLDS((R(4)+0x70ull), 16);
    XST((R(1)), x8_, 16);
    x8_ = XLDS((R(4)+0x40ull), 16);
    XST((R(1)+0x10ull), x7_, 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c83eaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c8150; }
    goto L_19c83f0;
L_19c83f0:
    R(0) = (uint32_t)(LD16((R(2)+R(6)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c83faull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c8112; }
    goto L_19c8400;
L_19c8400:
    x9_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x2_ = XLDS((R(4)+0x50ull), 16);
    x4_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x5_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    goto L_19c8412;
L_19c8412:
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c841aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c7fb0; }
    goto L_19c8420;
L_19c8420:
    R(11) = LD64((R(5)+0x228ull));
    goto L_19c8427;
L_19c8427:
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    ST8((R(5)+0x258ull), (uint64_t)(uint8_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c8a21; }
    goto L_19c843a;
L_19c843a:
    R(7) = (uint32_t)(LD32((R(5)+0x250ull)));
    R(12) = (R(6)+0x1c80ull);
    x10_ = XLDS((R(4)+0x50ull), 16);
    R(0) = R(14);
    ST64((R(5)+0x220ull), R(0));
    goto L_19c8460;
L_19c8460:
    R(8) = (uint32_t)(LD32((R(12))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c8a08; }
    goto L_19c846d;
L_19c846d:
    R(0) = (uint32_t)(LD32((R(12)+0x80ull)));
    R(14) = R(3);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(2) = (uint32_t)(LD16((R(1)+R(6))));
    ST16((R(11)+0x2ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD8((R(11)+0x1ull)));
    { uint64_t a_ = R(11), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD8((R(12))));
    R(15) = (uint32_t)(LD8((R(2)+R(13)+0x30ull)));
    x11_ = XLD((R(2)+R(13)+0x2cull), 4);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(15)) & 0xFFull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(11), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    ST8((R(3)+0x1ull), (uint64_t)(uint8_t)R(0));
    ST64((R(5)+0x228ull), R(11));
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_19c84d2; }
    goto L_19c84c9;
L_19c84c9:
    R(0) = (uint32_t)(LD32((R(12))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_19c84d4;
L_19c84d2:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_19c84d4;
L_19c84d4:
    ST8((R(3)+0x2ull), (uint64_t)(uint8_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(LD32((R(12))));
    { uint64_t a_ = R(3), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x19c84fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(12)+0x80ull)));
    x_XORPS(&x1_, x1_);
    x6_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_SUBPS(&x6_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x3_ = XLD((R(5)+0xf0ull), 16);
    x7_ = XLDS(0x1d37880ull, 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD16((R(1)+R(6))));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x8_ = XLD((R(0)), 4);
    x_UNPCKLPS(&x8_, x0_);
    x0_ = x6_;
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x8_, x2_);
    x2_ = x15_;
    x_MULPS(&x0_, x8_);
    x4_ = x8_;
    x_SHUFPS(&x4_, x8_, 85);
    x5_ = x8_;
    x_SHUFPS(&x5_, x8_, 0);
    x_ANDPS(&x7_, x5_);
    x_CMPPS(&x7_, XLD((R(5)+0xe0ull), 16), 1);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x0_, x8_);
    x_SUBPS(&x6_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x15_;
    x_CMPPS(&x3_, x0_, 1);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 170);
    x_SUBPS(&x1_, x0_);
    x0_ = x15_;
    memcpy(&x0_, &x4_, 4);
    memcpy(&x2_, &x1_, 4);
    x1_ = x15_;
    x_SHUFPS(&x2_, x0_, 65);
    x_SUBPS(&x1_, x4_);
    x_ANDPS(&x2_, x7_);
    x4_ = x3_;
    x_ANDPS(&x3_, x6_);
    x0_ = x15_;
    memcpy(&x0_, &x15_, 4);
    memcpy(&x1_, &x5_, 4);
    x_SHUFPS(&x1_, x0_, 65);
    x_ANDNPS(&x7_, x1_);
    x_ORPS(&x2_, x7_);
    x_ANDNPS(&x4_, x2_);
    x_ORPS(&x4_, x3_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x4_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 210);
    x6_ = x4_;
    x_SHUFPS(&x6_, x4_, 201);
    x1_ = x4_;
    x_MULPS(&x6_, x0_);
    x_SHUFPS(&x1_, x4_, 210);
    x_SHUFPS(&x8_, x8_, 201);
    x_MULPS(&x1_, x8_);
    x_SUBPS(&x6_, x1_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c8a00; }
    goto L_19c8659;
L_19c8659:
    R(0) = (uint32_t)(LD8((R(5)+0x260ull)));
    x0_ = x15_;
    x7_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_SUBPS(&x0_, x10_);
    x8_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(14)+0x4ull), x11_, 4);
    XST((R(14)+0x8ull), x9_, 4);
    XST((R(14)+0xcull), x0_, 4);
    XST((R(14)+0x10ull), x7_, 4);
    XST((R(14)+0x14ull), x8_, 4);
    ST8((R(14)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(12)+0x80ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c8a00; }
    goto L_19c86a5;
L_19c86a5:
    goto L_19c86b0;
L_19c86b0:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    R(1) = (uint32_t)(LD16((R(9)+R(6))));
    R(0) = (uint32_t)(LD8((R(9)+R(6)+0x5ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c89da; }
    goto L_19c86cf;
L_19c86cf:
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST8((R(5)+0x258ull), (uint64_t)(uint8_t)R(10));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_19c86e0;
L_19c86e0:
    x0_ = XLD((R(1)+0x4ull), 4);
    x_XORPS(&x1_, x1_);
    x2_ = XLD((R(1)), 4);
    x3_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = x15_;
    x_UNPCKLPS(&x3_, x2_);
    x2_ = x3_;
    x_SUBPS(&x3_, XLD((R(5)+0x40ull), 16));
    x_SUBPS(&x2_, XLD((R(5)+0x30ull), 16));
    x_SUBPS(&x0_, x2_);
    x1_ = x2_;
    x_MAXPS(&x1_, x0_);
    x0_ = x15_;
    x_SUBPS(&x0_, x3_);
    x_CMPPS(&x1_, x12_, 1);
    x13_ = x1_;
    x_ANDPS(&x1_, x15_);
    x_ANDNPS(&x13_, x2_);
    x2_ = XLD((R(1)+0x10ull), 4);
    x_ORPS(&x13_, x1_);
    x1_ = x3_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(1)+0x14ull), 4);
    x_CMPPS(&x1_, x12_, 1);
    x14_ = x1_;
    x_ANDNPS(&x1_, x3_);
    x3_ = XLD((R(1)+0xcull), 4);
    x_ANDPS(&x14_, x15_);
    x_UNPCKLPS(&x3_, x0_);
    x_ORPS(&x14_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0xfffffffffffffff0ull), x3_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_19c89ca; }
    goto L_19c876f;
L_19c876f:
    x3_ = x13_;
    ST32((R(5)+0x290ull), 0x3f800000ull);
    x0_ = XLD((R(5)+0x290ull), 4);
    x5_ = x14_;
    x_SHUFPS(&x3_, x13_, 210);
    R(2) = R(7);
    x_SHUFPS(&x5_, x14_, 210);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)), x0_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x3_, 16);
    x_SHUFPS(&x13_, x13_, 201);
    XST((R(5)+0xffffffffffffffd0ull), x5_, 16);
    x_SHUFPS(&x14_, x14_, 201);
    goto L_19c87b0;
L_19c87b0:
    x12_ = x4_;
    XSTS((R(4)+0x30ull), x4_, 16);
    x2_ = x4_;
    XSTS((R(4)+0x40ull), x6_, 16);
    x_SHUFPS(&x2_, x4_, 201);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 210);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x4_ = x13_;
    R(0) = R(3);
    { uint64_t a_ = R(3), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_MULPS(&x4_, x1_);
    x9_ = x14_;
    x_MULPS(&x9_, x1_);
    x3_ = x15_;
    x_SUBPS(&x4_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x2_);
    x11_ = x4_;
    x1_ = x4_;
    x_SUBPS(&x9_, x0_);
    x_SHUFPS(&x1_, x4_, 170);
    x_MULPS(&x1_, XLD((R(5)+0x50ull), 16));
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 85);
    x_MULPS(&x0_, XLD((R(5)+0x100ull), 16));
    x_SHUFPS(&x11_, x4_, 0);
    x10_ = x9_;
    x_MULPS(&x4_, XLDS((R(4)+0x70ull), 16));
    x_MULPS(&x11_, XLDS((R(4)+0x60ull), 16));
    x_SHUFPS(&x10_, x9_, 85);
    x_MULPS(&x10_, XLD((R(5)+0x60ull), 16));
    x_ADDPS(&x11_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 0);
    x_MULPS(&x0_, XLD((R(5)+0x10ull), 16));
    x_ADDPS(&x11_, x1_);
    x1_ = x9_;
    x_SHUFPS(&x1_, x9_, 170);
    x_MULPS(&x1_, XLD((R(5)+0x20ull), 16));
    x_ADDPS(&x10_, x0_);
    x_MULPS(&x9_, XLD((R(5)+0x110ull), 16));
    x0_ = x11_;
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x10_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x10_;
    x_MULPS(&x0_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x6_, x1_);
    x7_ = x9_;
    x_SHUFPS(&x7_, x9_, 78);
    x_ADDPS(&x7_, x9_);
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_MULPS(&x6_, x8_);
    x8_ = x4_;
    x_SHUFPS(&x8_, x4_, 78);
    x_ADDPS(&x8_, x4_);
    x_SUBPS(&x6_, XLDS((R(4)+0x50ull), 16));
    x_ADDPS(&x6_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_CMPPS(&x3_, x6_, 1);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x9_ = XLDS(0x1f6e9e0ull, 16);
    x_ADDPS(&x4_, x0_);
    x2_ = XLD((R(5)), 16);
    x1_ = x9_;
    XST((R(0)+0x20ull), x10_, 16);
    x_ANDNPS(&x1_, x15_);
    x0_ = x9_;
    x_ANDPS(&x0_, x12_);
    x_MULPS(&x12_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_ORPS(&x1_, x0_);
    x0_ = x15_;
    XST((R(0)), x1_, 16);
    x1_ = x9_;
    x_ANDPS(&x1_, x11_);
    x_DIVPS(&x2_, x6_);
    x6_ = XLDS((R(4)+0x30ull), 16);
    x_ANDPS(&x2_, x3_);
    x_ANDNPS(&x3_, x15_);
    x_ORPS(&x2_, x3_);
    x3_ = x12_;
    x_SHUFPS(&x3_, x12_, 78);
    x_SUBPS(&x0_, x2_);
    x_ADDPS(&x3_, x12_);
    x2_ = x9_;
    x_ANDNPS(&x2_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 177);
    x_ORPS(&x2_, x1_);
    XST((R(0)+0x10ull), x2_, 16);
    x_ADDPS(&x0_, x8_);
    x8_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 177);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 177);
    x_ADDPS(&x2_, x5_);
    x5_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_ADDPS(&x1_, x4_);
    x4_ = XLDS((R(4)+0x40ull), 16);
    x_ADDPS(&x2_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 177);
    x_ADDPS(&x0_, x7_);
    x7_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x3_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x0_, x2_);
    XST((R(0)+0x30ull), x0_, 4);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c89bcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c87b0; }
    goto L_19c89c2;
L_19c89c2:
    x12_ = XLD((R(5)+0x120ull), 16);
    goto L_19c89ca;
L_19c89ca:
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c89d2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c86e0; }
    goto L_19c89d8;
L_19c89d8:
    goto L_19c89e2;
L_19c89da:
    R(10) = (uint32_t)(LD8((R(5)+0x258ull)));
    goto L_19c89e2;
L_19c89e2:
    R(0) = (uint32_t)(LD16((R(9)+R(6)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c89edull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c86b0; }
    goto L_19c89f3;
L_19c89f3:
    x9_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x10_ = XLDS((R(4)+0x50ull), 16);
    goto L_19c8a08;
L_19c8a00:
    R(10) = (uint32_t)(LD8((R(5)+0x258ull)));
    goto L_19c8a08;
L_19c8a08:
    R(11) = LD64((R(5)+0x228ull));
    { uint64_t a_ = R(12), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0x220ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(5)+0x220ull), r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x19c8a1bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_19c8460; }
    goto L_19c8a21;
L_19c8a21:
    R(11) = (R(4)+0x2d0ull);
    ST8((R(3)), 0x0ull);
    R(3) = LD64((R(11)+0x30ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(10));
    R(6) = LD64((R(11)+0x38ull));
    R(7) = LD64((R(11)+0x40ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
