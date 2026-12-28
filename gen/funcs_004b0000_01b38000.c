#define LIFTED 1
#include "rt.h"
void F_18fc4d0(CPU* __restrict);
void F_1a68b80(CPU* __restrict);
void F_1a6c7a0(CPU* __restrict);
void F_1a6c820(CPU* __restrict);
void F_1a6c8e0(CPU* __restrict);
void F_1a75320(CPU* __restrict);
void F_1a75da0(CPU* __restrict);
void F_1a83180(CPU* __restrict);
void F_1a84ac0(CPU* __restrict);
void F_1a857a0(CPU* __restrict);
void F_1a866f0(CPU* __restrict);
void F_1b32430(CPU* __restrict);
void F_1b33a70(CPU* __restrict);
void F_1b35890(CPU* __restrict);
void F_1b378f0(CPU* __restrict);
void F_1b39070(CPU* __restrict);
void F_1b396f0(CPU* __restrict);
void F_1b39870(CPU* __restrict);
void F_1b3a2b0(CPU* __restrict);
void F_1b3a550(CPU* __restrict);
void F_1b3b340(CPU* __restrict);
void F_1b3d370(CPU* __restrict);
void F_1b3d740(CPU* __restrict);
void F_1b3daa0(CPU* __restrict);
void F_1b3dbc0(CPU* __restrict);
void F_1b3dc90(CPU* __restrict);
void F_1b3e6a0(CPU* __restrict);
void F_1b3e6d0(CPU* __restrict);
void F_1b3e700(CPU* __restrict);
void F_1b3e730(CPU* __restrict);
void F_1b3e770(CPU* __restrict);
void F_1b3eec0(CPU* __restrict);
void F_1b3f0a0(CPU* __restrict);
void F_1b3f580(CPU* __restrict);
void F_1b3f890(CPU* __restrict);
void F_1b46cd0(CPU* __restrict);
void F_1b472b0(CPU* __restrict);
void F_1b5e5c0(CPU* __restrict);
void F_1b60240(CPU* __restrict);
void F_1c97110(CPU* __restrict);

void F_1b39070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b39070:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(6) = R(8);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = x3_;
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    R(0) = LD64((R(5)+0x68ull));
    x14_ = XLD((R(1)+0xcull), 4);
    XSTS((R(4)+0x70ull), x15_, 16);
    x15_ = XLD((R(2)+0x18ull), 4);
    { uint64_t a_ = LD8((R(0))), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x10_ = x15_;
    x_ADDSS(&x10_, x14_);
    if (CC_NE(&F)) { goto L_1b391f8; }
    goto L_1b390ea;
L_1b390ea:
    x4_ = XLD((R(1)), 4);
    x3_ = XLD((R(1)+0x4ull), 4);
    x5_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x4_, XLD((R(2)), 4));
    x_SUBSS(&x3_, XLD((R(2)+0x4ull), 4));
    x6_ = XLD((R(2)+0xcull), 4);
    x7_ = XLD((R(2)+0x10ull), 4);
    x_SUBSS(&x6_, XLD((R(2)), 4));
    x_SUBSS(&x7_, XLD((R(2)+0x4ull), 4));
    x8_ = XLD((R(2)+0x14ull), 4);
    x2_ = x4_;
    x_SUBSS(&x5_, XLD((R(2)+0x8ull), 4));
    x_SUBSS(&x8_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x2_, x6_);
    x0_ = x3_;
    x_MULSS(&x0_, x7_);
    x1_ = x5_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_BE(&F)) { goto L_1b39191; }
    goto L_1b39149;
L_1b39149:
    x9_ = x6_;
    x0_ = x7_;
    x_MULSS(&x9_, x6_);
    x1_ = x8_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x9_, x1_);
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_AE(&F)) { goto L_1b39184; }
    goto L_1b39172;
L_1b39172:
    x_DIVSS(&x2_, x9_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x8_, x2_);
    goto L_1b39184;
L_1b39184:
    x_SUBSS(&x5_, x8_);
    x_SUBSS(&x3_, x7_);
    x_SUBSS(&x4_, x6_);
    goto L_1b39191;
L_1b39191:
    x_MULSS(&x3_, x3_);
    x0_ = x10_;
    x_MULSS(&x4_, x4_);
    x_MULSS(&x5_, x5_);
    x_ADDSS(&x3_, x4_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x3_, x5_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b391f8; }
    goto L_1b391b3;
L_1b391b3:
    x1_ = XLDS(0x1f70010ull, 4);
    R(0) = LD64((R(5)+0x50ull));
    ST32((R(0)), 0x0ull);
    R(0) = LD64((R(5)+0x60ull));
    x3_ = XLD((R(8)), 4);
    x2_ = XLD((R(8)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(0)), x3_, 4);
    XST((R(0)+0x4ull), x2_, 4);
    XST((R(0)+0x8ull), x0_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b39304;
L_1b391f8:
    XSTS((R(4)+0x90ull), x13_, 16);
    x13_ = XLD((R(2)), 4);
    rt_ucomi(&F, x13_.f[0], (XLD((R(2)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b3934c; }
    goto L_1b39211;
L_1b39211:
    x0_ = XLD((R(2)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b3934c; }
    goto L_1b39220;
L_1b39220:
    x0_ = XLD((R(2)+0x14ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b3934c; }
    goto L_1b3922f;
L_1b3922f:
    x1_ = XLD((R(8)), 4);
    R(0) = (R(4)+0x44ull);
    x0_ = XLDS(0x1f70010ull, 4);
    x3_ = x15_;
    x2_ = XLD((R(8)+0x4ull), 4);
    x_XORPS(&x1_, x0_);
    x4_ = XLD((R(8)+0x8ull), 4);
    x_XORPS(&x2_, x0_);
    R(6) = LD64((R(5)+0x60ull));
    x_XORPS(&x4_, x0_);
    x_MULSS(&x1_, x11_);
    R(8) = R(3);
    STS64((R(4)+0x30ull), R(6));
    x_MULSS(&x2_, x11_);
    STS64((R(4)+0x140ull), R(14));
    R(14) = LD64((R(5)+0x50ull));
    x_MULSS(&x4_, x11_);
    STS64((R(4)+0x28ull), R(14));
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = x14_;
    XSTS((R(4)+0x48ull), x2_, 4);
    XSTS((R(4)+0x4cull), x4_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b392a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b396f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b39348; }
    goto L_1b392ae;
L_1b392ae:
    x_MULSS(&x11_, XLD((R(14)), 4));
    R(0) = LD64((R(5)+0x58ull));
    XST((R(14)), x11_, 4);
    x2_ = XLD((R(7)+0xcull), 4);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(6)), 4));
    x_MULSS(&x0_, XLD((R(6)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(6)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x2_, XLD((R(7)+0x8ull), 4));
    XST((R(0)), x1_, 4);
    XST((R(0)+0x4ull), x0_, 4);
    XST((R(0)+0x8ull), x2_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b392f3;
L_1b392f3:
    R(14) = LDS64((R(4)+0x140ull));
    goto L_1b392fb;
L_1b392fb:
    x13_ = XLDS((R(4)+0x90ull), 16);
    goto L_1b39304;
L_1b39304:
    x15_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x110ull);
    R(3) = LD64((R(11)+0x38ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1b39348:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3934aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b392f3;
L_1b3934c:
    x14_ = XLD((R(2)+0x4ull), 4);
    x7_ = XLD((R(2)+0xcull), 4);
    x8_ = XLD((R(2)+0x10ull), 4);
    x15_ = XLD((R(2)+0x8ull), 4);
    x9_ = XLD((R(2)+0x14ull), 4);
    x4_ = XLD((R(1)), 4);
    x2_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x4_, x13_);
    x5_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x2_, x14_);
    XST((R(5)+0x30ull), x7_, 4);
    x_SUBSS(&x5_, x15_);
    XSTS((R(4)+0x5cull), x7_, 4);
    x_SUBSS(&x7_, x13_);
    XST((R(5)+0x38ull), x8_, 4);
    XSTS((R(4)+0x60ull), x8_, 4);
    x0_ = x4_;
    x_SUBSS(&x8_, x14_);
    XSTS((R(4)+0x40ull), x9_, 4);
    x3_ = x2_;
    XSTS((R(4)+0x64ull), x9_, 4);
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x9_, x15_);
    x1_ = x5_;
    XSTS((R(4)+0x50ull), x13_, 4);
    x_MULSS(&x3_, x8_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x3_, x0_);
    XSTS((R(4)+0x54ull), x14_, 4);
    XSTS((R(4)+0x58ull), x15_, 4);
    XSTS((R(4)+0x68ull), x10_, 4);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x12_).f[0]);
    if (CC_BE(&F)) { goto L_1b39442; }
    goto L_1b393fc;
L_1b393fc:
    x6_ = x8_;
    x0_ = x7_;
    x_MULSS(&x6_, x8_);
    x1_ = x9_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x6_, x1_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1b39434; }
    goto L_1b39422;
L_1b39422:
    x_DIVSS(&x3_, x6_);
    x_MULSS(&x7_, x3_);
    x_MULSS(&x8_, x3_);
    x_MULSS(&x9_, x3_);
    goto L_1b39434;
L_1b39434:
    x_SUBSS(&x5_, x9_);
    x_SUBSS(&x2_, x8_);
    x_SUBSS(&x4_, x7_);
    goto L_1b39442;
L_1b39442:
    x_MULSS(&x2_, x2_);
    x_XORPS(&x6_, x6_);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x5_, x5_);
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x2_, x5_);
    x_SQRTSS(&x6_, x2_);
    x_SUBSS(&x6_, x10_);
    rt_ucomi(&F, x6_.f[0], (x12_).f[0]);
    if (CC_A(&F)) { goto L_1b39486; }
    goto L_1b39468;
L_1b39468:
    x3_ = XLD((R(5)+0x30ull), 4);
    x2_ = x12_;
    x4_ = XLD((R(5)+0x38ull), 4);
    x5_ = XLDS((R(4)+0x40ull), 4);
    XST((R(5)+0x68ull), x2_, 4);
    goto L_1b39556;
L_1b39486:
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6dedcull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1b39499; }
    goto L_1b3948f;
L_1b3948f:
    x_ADDSS(&x6_, XLDS(0x1d398e8ull, 4));
    goto L_1b3949d;
L_1b39499:
    x6_ = x12_;
    goto L_1b3949d;
L_1b3949d:
    x0_ = x6_;
    R(0) = (R(5)+0x68ull);
    x_MULSS(&x0_, XLD((R(8)), 4));
    R(9) = (R(4)+0x5cull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = R(6);
    x1_ = x6_;
    XSTS((R(4)+0x20ull), x10_, 4);
    x_MULSS(&x1_, XLD((R(8)+0x4ull), 4));
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(8)+0x8ull), 4));
    R(8) = (R(4)+0x50ull);
    x_ADDSS(&x0_, XLD((R(1)), 4));
    x_ADDSS(&x1_, XLD((R(1)+0x4ull), 4));
    x_ADDSS(&x2_, XLD((R(1)+0x8ull), 4));
    R(1) = (R(4)+0x44ull);
    XSTS((R(4)+0x44ull), x0_, 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x4cull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x1b394feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a84ac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b396e0; }
    goto L_1b39506;
L_1b39506:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b39512; }
    goto L_1b3950b;
L_1b3950b:
    x2_ = XLD((R(5)+0x68ull), 4);
    goto L_1b3951c;
L_1b39512:
    x2_ = XLD((R(5)+0x6cull), 4);
    x_MINSS(&x2_, XLD((R(5)+0x68ull), 4));
    goto L_1b3951c;
L_1b3951c:
    x_ADDSS(&x2_, x6_);
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    XST((R(5)+0x68ull), x2_, 4);
    if (CC_B(&F)) { goto L_1b396e0; }
    goto L_1b3952f;
L_1b3952f:
    x5_ = XLDS((R(4)+0x64ull), 4);
    x4_ = XLDS((R(4)+0x60ull), 4);
    x3_ = XLDS((R(4)+0x5cull), 4);
    x15_ = XLDS((R(4)+0x58ull), 4);
    x14_ = XLDS((R(4)+0x54ull), 4);
    x13_ = XLDS((R(4)+0x50ull), 4);
    goto L_1b39556;
L_1b39556:
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1b396e0; }
    goto L_1b39560;
L_1b39560:
    R(0) = LD64((R(5)+0x50ull));
    R(8) = (R(5)+0x68ull);
    x1_ = x2_;
    R(1) = (R(4)+0x50ull);
    x0_ = x2_;
    R(2) = R(7);
    XST((R(0)), x2_, 4);
    x_MULSS(&x1_, XLD((R(6)), 4));
    x_MULSS(&x0_, XLD((R(6)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(6)+0x8ull), 4));
    x_SUBSS(&x13_, x1_);
    x_SUBSS(&x14_, x0_);
    x_SUBSS(&x3_, x1_);
    x_SUBSS(&x15_, x2_);
    x_SUBSS(&x4_, x0_);
    XSTS((R(4)+0x50ull), x13_, 4);
    x_SUBSS(&x5_, x2_);
    XSTS((R(4)+0x54ull), x14_, 4);
    XSTS((R(4)+0x5cull), x3_, 4);
    XSTS((R(4)+0x58ull), x15_, 4);
    XSTS((R(4)+0x60ull), x4_, 4);
    XSTS((R(4)+0x64ull), x5_, 4);
    R(4) -= 8; STS64(R(4), 0x1b395cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a68b80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x68ull), 4);
    x_XORPS(&x3_, x3_);
    R(1) = LD64((R(5)+0x58ull));
    x4_ = XLDS((R(4)+0x5cull), 4);
    x_SUBSS(&x4_, XLDS((R(4)+0x50ull), 4));
    x5_ = XLDS((R(4)+0x60ull), 4);
    x_SUBSS(&x5_, XLDS((R(4)+0x54ull), 4));
    x6_ = XLDS((R(4)+0x64ull), 4);
    x_SUBSS(&x6_, XLDS((R(4)+0x58ull), 4));
    R(0) = LD64((R(5)+0x60ull));
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_ADDSS(&x4_, XLDS((R(4)+0x50ull), 4));
    x_MULSS(&x6_, x0_);
    x_ADDSS(&x5_, XLDS((R(4)+0x54ull), 4));
    x_ADDSS(&x6_, XLDS((R(4)+0x58ull), 4));
    XST((R(1)), x4_, 4);
    XST((R(1)+0x4ull), x5_, 4);
    XST((R(1)+0x8ull), x6_, 4);
    x_SUBSS(&x4_, XLD((R(7)), 4));
    x_SUBSS(&x5_, XLD((R(7)+0x4ull), 4));
    x_SUBSS(&x6_, XLD((R(7)+0x8ull), 4));
    x0_ = x4_;
    XST((R(0)), x4_, 4);
    x2_ = x5_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x5_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    XST((R(0)+0x4ull), x5_, 4);
    XST((R(0)+0x8ull), x6_, 4);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x12_).f[0]);
    if (CC_BE(&F)) { goto L_1b39698; }
    goto L_1b39672;
L_1b39672:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    XST((R(0)), x4_, 4);
    XST((R(0)+0x4ull), x5_, 4);
    XST((R(0)+0x8ull), x6_, 4);
    goto L_1b39698;
L_1b39698:
    x3_ = XLD((R(3)+0x18ull), 4);
    x0_ = XLD((R(1)), 4);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(0)), 4));
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x3_, XLD((R(0)+0x8ull), 4));
    x_SUBSS(&x0_, x1_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x1_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x1_, x2_);
    XST((R(1)), x0_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x0_, x3_);
    XST((R(1)+0x4ull), x1_, 4);
    XST((R(1)+0x8ull), x0_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b396dbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b392fb;
L_1b396e0:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b396e2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b392fb;
}

void F_1b396f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1b396f0:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = LDS64((R(4)+0x90ull));
    R(0) = (R(11)+0x28ull);
    R(3) = LDS64((R(4)+0x98ull));
    R(10) = R(8);
    ST64((R(11)+0xffffffffffffffd0ull), R(0));
    R(8) = R(1);
    ST64((R(11)+0xffffffffffffffc8ull), R(3));
    R(0) = (R(11)+0xffffffffffffffd8ull);
    ST64((R(11)+0xffffffffffffffc0ull), R(0));
    R(2) = R(1);
    x0_ = XLD((R(10)), 4);
    x_ADDSS(&x0_, XLD((R(9)), 4));
    ST64((R(11)+0xffffffffffffffb8ull), R(10));
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(9)+0x4ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x4ull), 4));
    XSTS((R(4)+0x44ull), x0_, 4);
    x0_ = XLD((R(9)+0x8ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0x8ull), 4));
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1b39765ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b378f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3976f; }
    goto L_1b39769;
L_1b39769:
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_1b3976f:
    x2_ = XLD((R(3)), 4);
    R(0) = LDS64((R(4)+0xa0ull));
    XSTS((R(4)+0x50ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_NE(&F)) { goto L_1b397ba; }
    goto L_1b39788;
L_1b39788:
    x3_ = XLD((R(9)), 4);
    x2_ = XLD((R(9)+0x4ull), 4);
    x1_ = XLD((R(9)+0x8ull), 4);
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x3_, x0_);
    x_XORPS(&x2_, x0_);
    x_XORPS(&x1_, x0_);
    XST((R(0)), x3_, 4);
    XST((R(0)+0x4ull), x2_, 4);
    XST((R(0)+0x8ull), x1_, 4);
    goto L_1b39801;
L_1b397ba:
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(9)), 4));
    x_MULSS(&x0_, XLD((R(9)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(9)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(10)), 4));
    x_ADDSS(&x0_, XLD((R(10)+0x4ull), 4));
    x_ADDSS(&x2_, XLD((R(10)+0x8ull), 4));
    x_SUBSS(&x1_, XLD((R(8)), 4));
    x_SUBSS(&x0_, XLD((R(8)+0x4ull), 4));
    x_SUBSS(&x2_, XLD((R(8)+0x8ull), 4));
    XST((R(0)), x1_, 4);
    XST((R(0)+0x4ull), x0_, 4);
    XST((R(0)+0x8ull), x2_, 4);
    goto L_1b39801;
L_1b39801:
    x4_ = XLD((R(0)+0x4ull), 4);
    x3_ = XLD((R(0)), 4);
    x0_ = x4_;
    x5_ = XLD((R(0)+0x8ull), 4);
    x2_ = x3_;
    x_MULSS(&x2_, x3_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    x6_ = XLDS((R(4)+0x50ull), 16);
    if (CC_BE(&F)) { goto L_1b39863; }
    goto L_1b3983d;
L_1b3983d:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    XST((R(0)), x3_, 4);
    XST((R(0)+0x4ull), x4_, 4);
    XST((R(0)+0x8ull), x5_, 4);
    goto L_1b39863;
L_1b39863:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1b39870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b39870:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LDS8((R(4)+0xf0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(9);
    x2_ = XLD((R(1)+0x10ull), 4);
    R(9) = (R(1)+0x8ull);
    x5_ = XLD((R(1)+0x14ull), 4);
    R(11) = R(8);
    x3_ = XLD((R(1)+0x1cull), 4);
    R(3) = R(2);
    x1_ = XLD((R(1)+0x20ull), 4);
    R(10) = R(1);
    x4_ = XLD((R(1)+0x18ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(1)+0xcull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(1)), 4);
    x_SUBSS(&x6_, x11_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x4_, x11_);
    x_SUBSS(&x2_, x12_);
    XSTS((R(4)+0x30ull), x13_, 16);
    x13_ = XLD((R(9)), 4);
    x_SUBSS(&x3_, x12_);
    x_SUBSS(&x5_, x13_);
    XSTS((R(4)), x11_, 4);
    x_SUBSS(&x1_, x13_);
    XSTS((R(4)+0xc0ull), x13_, 4);
    x7_ = x2_;
    x_MULSS(&x2_, x4_);
    x0_ = x5_;
    x_MULSS(&x5_, x4_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x7_, x1_);
    x_SUBSS(&x7_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x1_);
    x_MULSS(&x6_, x3_);
    x_SUBSS(&x5_, x0_);
    x_SUBSS(&x6_, x2_);
    if (CC_E(&F)) { goto L_1b39972; }
    goto L_1b39943;
L_1b39943:
    x2_ = x5_;
    x0_ = x7_;
    x_MULSS(&x2_, XLD((R(8)+0x4ull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(8)), 4));
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1b39972; }
    goto L_1b3996b;
L_1b3996b:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b39ada;
L_1b39972:
    x0_ = x11_;
    XSTS((R(4)+0x80ull), x8_, 16);
    x8_ = XLDS(0x1f6e28cull, 4);
    x1_ = x13_;
    x_MULSS(&x0_, x7_);
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(1)+0x10ull), 4));
    x11_ = x5_;
    x_MULSS(&x1_, x6_);
    x4_ = x12_;
    XSTS((R(4)+0x70ull), x9_, 16);
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(1)+0x1cull), 4));
    x9_ = XLDS(0x1f6e0e4ull, 4);
    x_MULSS(&x4_, x5_);
    XSTS((R(4)+0x20ull), x14_, 16);
    x14_ = XLDS(0x1f70010ull, 4);
    x_ADDSS(&x4_, x0_);
    XSTS((R(4)+0x10ull), x15_, 16);
    x15_ = XLDS(0x1f6ffe0ull, 4);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x_ANDPS(&x11_, x15_);
    x_MULSS(&x11_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x7_;
    x_ANDPS(&x0_, x15_);
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x6_;
    x_ADDSS(&x11_, x0_);
    x_ANDPS(&x1_, x15_);
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x0_ = x3_;
    x_MAXSS(&x0_, x4_);
    x_MINSS(&x3_, x4_);
    x_ADDSS(&x11_, x1_);
    x_MAXSS(&x0_, x2_);
    x_MINSS(&x3_, x2_);
    x13_ = x11_;
    x_XORPS(&x13_, x14_);
    x_SUBSS(&x13_, x0_);
    x_SUBSS(&x11_, x3_);
    rt_ucomi(&F, x13_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1b39a75; }
    goto L_1b39a6b;
L_1b39a6b:
    rt_ucomi(&F, x11_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1b39a75; }
    goto L_1b39a71;
L_1b39a71:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b39a77;
L_1b39a75:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b39a77;
L_1b39a77:
    x2_ = XLD((R(8)+0x4ull), 4);
    x0_ = XLD((R(8)), 4);
    x1_ = XLD((R(8)+0x8ull), 4);
    x12_ = XLDS(0x1f6d8a4ull, 4);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x0_ = x2_;
    x_ANDPS(&x0_, x15_);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_1b39b0b; }
    goto L_1b39ab2;
L_1b39ab2:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b39b4d; }
    goto L_1b39abd;
L_1b39abd:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b39abf;
L_1b39abf:
    x15_ = XLDS((R(4)+0x10ull), 16);
    x14_ = XLDS((R(4)+0x20ull), 16);
    x9_ = XLDS((R(4)+0x70ull), 16);
    x8_ = XLDS((R(4)+0x80ull), 16);
    goto L_1b39ada;
L_1b39ada:
    R(11) = (R(4)+0xb0ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = LD64((R(11)+0x18ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1b39b0b:
    x1_ = XLDS(0x1f6e1d0ull, 4);
    x_DIVSS(&x1_, x2_);
    x0_ = x1_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x0_, x13_);
    x2_ = x1_;
    x_MINSS(&x2_, x0_);
    x_MAXSS(&x1_, x0_);
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b39b33ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b39abd; }
    goto L_1b39b35;
L_1b39b35:
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b39b39ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b39abd; }
    goto L_1b39b3b;
L_1b39b3b:
    x_MINSS(&x1_, x9_);
    x_MAXSS(&x2_, x8_);
    x9_ = x1_;
    x8_ = x2_;
    goto L_1b39b4d;
L_1b39b4d:
    x2_ = XLD((R(10)+0xcull), 4);
    x13_ = XLD((R(10)), 4);
    x0_ = x2_;
    x5_ = XLD((R(2)), 4);
    x_MAXSS(&x0_, x13_);
    x3_ = XLD((R(7)), 4);
    x_MINSS(&x2_, x13_);
    x4_ = x5_;
    x_XORPS(&x4_, x14_);
    x_MAXSS(&x0_, XLD((R(10)+0x18ull), 4));
    x_MINSS(&x2_, XLD((R(10)+0x18ull), 4));
    x_SUBSS(&x4_, x0_);
    x_SUBSS(&x5_, x2_);
    rt_ucomi(&F, x4_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1b39b98; }
    goto L_1b39b8e;
L_1b39b8e:
    rt_ucomi(&F, x5_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1b39b98; }
    goto L_1b39b94;
L_1b39b94:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b39b9a;
L_1b39b98:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b39b9a;
L_1b39b9a:
    x0_ = XLD((R(11)), 4);
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    x_ANDPS(&x0_, x15_);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_1b39bbc; }
    goto L_1b39bb0;
L_1b39bb0:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b39bfc; }
    goto L_1b39bb7;
L_1b39bb7:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b39bb7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b39abd;
L_1b39bbc:
    x_XORPS(&x3_, x14_);
    x0_ = x3_;
    x_MULSS(&x3_, x5_);
    x_MULSS(&x0_, x4_);
    x1_ = x3_;
    x_MINSS(&x1_, x0_);
    x_MAXSS(&x3_, x0_);
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b39bdaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b39abd; }
    goto L_1b39be0;
L_1b39be0:
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b39be4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b39abd; }
    goto L_1b39bea;
L_1b39bea:
    x_MINSS(&x3_, x9_);
    x_MAXSS(&x1_, x8_);
    x9_ = x3_;
    x8_ = x1_;
    goto L_1b39bfc;
L_1b39bfc:
    x2_ = XLD((R(10)+0x10ull), 4);
    x6_ = XLD((R(2)+0x4ull), 4);
    x0_ = x2_;
    x_MAXSS(&x0_, XLD((R(10)+0x4ull), 4));
    x_MINSS(&x2_, XLD((R(10)+0x4ull), 4));
    x3_ = XLD((R(7)+0x4ull), 4);
    x4_ = x6_;
    x_XORPS(&x4_, x14_);
    x5_ = x6_;
    x_MAXSS(&x0_, XLD((R(10)+0x1cull), 4));
    x_MINSS(&x2_, XLD((R(10)+0x1cull), 4));
    x_SUBSS(&x4_, x0_);
    x_SUBSS(&x5_, x2_);
    rt_ucomi(&F, x4_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1b39c49; }
    goto L_1b39c3f;
L_1b39c3f:
    rt_ucomi(&F, x5_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1b39c49; }
    goto L_1b39c45;
L_1b39c45:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b39c4b;
L_1b39c49:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b39c4b;
L_1b39c4b:
    x0_ = XLD((R(11)+0x4ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    x_ANDPS(&x0_, x15_);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_1b39c6a; }
    goto L_1b39c5e;
L_1b39c5e:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b39caa; }
    goto L_1b39c65;
L_1b39c65:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b39c65ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b39abd;
L_1b39c6a:
    x_XORPS(&x3_, x14_);
    x0_ = x3_;
    x_MULSS(&x3_, x5_);
    x_MULSS(&x0_, x4_);
    x1_ = x3_;
    x_MINSS(&x1_, x0_);
    x_MAXSS(&x3_, x0_);
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b39c88ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b39abd; }
    goto L_1b39c8e;
L_1b39c8e:
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b39c92ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b39abd; }
    goto L_1b39c98;
L_1b39c98:
    x_MINSS(&x3_, x9_);
    x_MAXSS(&x1_, x8_);
    x9_ = x3_;
    x8_ = x1_;
    goto L_1b39caa;
L_1b39caa:
    x2_ = XLD((R(10)+0x14ull), 4);
    x6_ = XLD((R(2)+0x8ull), 4);
    x0_ = x2_;
    x_MAXSS(&x0_, XLDS((R(4)+0xc0ull), 4));
    x_MINSS(&x2_, XLDS((R(4)+0xc0ull), 4));
    x3_ = XLD((R(7)+0x8ull), 4);
    x4_ = x6_;
    x_XORPS(&x4_, x14_);
    x5_ = x6_;
    x_MAXSS(&x0_, XLD((R(10)+0x20ull), 4));
    x_MINSS(&x2_, XLD((R(10)+0x20ull), 4));
    x_SUBSS(&x4_, x0_);
    x_SUBSS(&x5_, x2_);
    rt_ucomi(&F, x4_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1b39cfd; }
    goto L_1b39cf3;
L_1b39cf3:
    rt_ucomi(&F, x5_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1b39cfd; }
    goto L_1b39cf9;
L_1b39cf9:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b39cff;
L_1b39cfd:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b39cff;
L_1b39cff:
    x0_ = XLD((R(11)+0x8ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    x_ANDPS(&x0_, x15_);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_1b39d1e; }
    goto L_1b39d12;
L_1b39d12:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b39d5e; }
    goto L_1b39d19;
L_1b39d19:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b39d19ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b39abd;
L_1b39d1e:
    x_XORPS(&x3_, x14_);
    x0_ = x3_;
    x_MULSS(&x3_, x5_);
    x_MULSS(&x0_, x4_);
    x1_ = x3_;
    x_MINSS(&x1_, x0_);
    x_MAXSS(&x3_, x0_);
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b39d3cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b39abd; }
    goto L_1b39d42;
L_1b39d42:
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b39d46ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b39abd; }
    goto L_1b39d4c;
L_1b39d4c:
    x_MINSS(&x3_, x9_);
    x_MAXSS(&x1_, x8_);
    x9_ = x3_;
    x8_ = x1_;
    goto L_1b39d5e;
L_1b39d5e:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b39d62;
L_1b39d62:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = (uint32_t)((R(1)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*2);
    x5_ = XLD((R(10)+R(1)*4+0x8ull), 4);
    x7_ = XLD((R(10)+R(1)*4+0x4ull), 4);
    x_SUBSS(&x7_, XLD((R(9)+0xfffffffffffffffcull), 4));
    x_SUBSS(&x5_, XLD((R(9)), 4));
    x11_ = XLD((R(10)+R(1)*4), 4);
    x_SUBSS(&x11_, XLD((R(9)+0xfffffffffffffff8ull), 4));
    x0_ = x7_;
    x6_ = x5_;
    x_MULSS(&x0_, x7_);
    x_XORPS(&x6_, x14_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1b39f2b; }
    goto L_1b39dbb;
L_1b39dbb:
    x4_ = XLD((R(10)+0x4ull), 4);
    x0_ = x13_;
    x_MULSS(&x0_, x10_);
    x3_ = x6_;
    x_MULSS(&x3_, XLD((R(10)+0x10ull), 4));
    x13_ = x6_;
    x_ANDPS(&x13_, x15_);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x13_, XLD((R(3)+0x4ull), 4));
    x1_ = x7_;
    x_ADDSS(&x4_, x0_);
    x_ANDPS(&x1_, x15_);
    x_MULSS(&x1_, XLD((R(3)+0x8ull), 4));
    x2_ = x6_;
    x0_ = XLDS((R(4)+0xc0ull), 4);
    x_MULSS(&x2_, XLD((R(10)+0x1cull), 4));
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(10)+0xcull), 4);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x3_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(10)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(10)+0x18ull), 4);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(10)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(3)), 4);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x13_, x0_);
    x0_ = x3_;
    x_MAXSS(&x0_, x4_);
    x_MINSS(&x3_, x4_);
    x_ADDSS(&x13_, x1_);
    x_MAXSS(&x0_, x2_);
    x_MINSS(&x3_, x2_);
    x1_ = x13_;
    x_XORPS(&x1_, x14_);
    x_SUBSS(&x1_, x0_);
    x_SUBSS(&x13_, x3_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    XSTS((R(4)+0xf0ull), x1_, 4);
    if (CC_A(&F)) { goto L_1b39e97; }
    goto L_1b39e8d;
L_1b39e8d:
    rt_ucomi(&F, x13_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1b39e97; }
    goto L_1b39e93;
L_1b39e93:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b39e99;
L_1b39e97:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b39e99;
L_1b39e99:
    x_MULSS(&x6_, XLD((R(11)+0x4ull), 4));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    x0_ = XLD((R(11)), 4);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x6_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(11)+0x8ull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = x6_;
    x_ANDPS(&x0_, x15_);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_1b39ed7; }
    goto L_1b39eca;
L_1b39eca:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b39ecfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b39abf; }
    goto L_1b39ed5;
L_1b39ed5:
    goto L_1b39f25;
L_1b39ed7:
    x1_ = XLDS(0x1f6e1d0ull, 4);
    x_DIVSS(&x1_, x6_);
    x0_ = x1_;
    x_MULSS(&x1_, x13_);
    x_MULSS(&x0_, XLDS((R(4)+0xf0ull), 4));
    x2_ = x1_;
    x_MINSS(&x2_, x0_);
    x_MAXSS(&x1_, x0_);
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b39f03ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b39abf; }
    goto L_1b39f09;
L_1b39f09:
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b39f0dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b39abf; }
    goto L_1b39f13;
L_1b39f13:
    x_MINSS(&x1_, x9_);
    x_MAXSS(&x2_, x8_);
    x9_ = x1_;
    x8_ = x2_;
    goto L_1b39f25;
L_1b39f25:
    x13_ = XLDS((R(4)), 4);
    goto L_1b39f2b;
L_1b39f2b:
    x6_ = x11_;
    x0_ = x5_;
    x_XORPS(&x6_, x14_);
    x_MULSS(&x0_, x5_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1b3a0b5; }
    goto L_1b39f4f;
L_1b39f4f:
    x0_ = XLD((R(10)+0x4ull), 4);
    x4_ = x13_;
    x3_ = XLD((R(10)+0x10ull), 4);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(10)+0x14ull), 4));
    x13_ = x5_;
    x_MULSS(&x0_, x10_);
    x_ANDPS(&x13_, x15_);
    x_MULSS(&x13_, XLD((R(3)), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(10)+0x18ull), 4));
    x_MULSS(&x3_, x10_);
    x_MULSS(&x4_, x5_);
    x_ADDSS(&x4_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLDS((R(4)+0xc0ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(10)+0xcull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(10)+0x1cull), 4);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x3_, x1_);
    x1_ = x6_;
    x_ADDSS(&x2_, x0_);
    x_ANDPS(&x1_, x15_);
    x_MULSS(&x1_, XLD((R(3)+0x8ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(10)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(3)+0x4ull), 4);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x13_, x0_);
    x0_ = x3_;
    x_MAXSS(&x0_, x4_);
    x_MINSS(&x3_, x4_);
    x_ADDSS(&x13_, x1_);
    x_MAXSS(&x0_, x2_);
    x_MINSS(&x3_, x2_);
    x1_ = x13_;
    x_XORPS(&x1_, x14_);
    x_SUBSS(&x1_, x0_);
    x_SUBSS(&x13_, x3_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    XSTS((R(4)+0xf0ull), x1_, 4);
    if (CC_A(&F)) { goto L_1b3a02a; }
    goto L_1b3a020;
L_1b3a020:
    rt_ucomi(&F, x13_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1b3a02a; }
    goto L_1b3a026;
L_1b3a026:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b3a02c;
L_1b3a02a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b3a02c;
L_1b3a02c:
    x_MULSS(&x5_, XLD((R(11)), 4));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    x0_ = XLD((R(11)+0x4ull), 4);
    x_MULSS(&x6_, XLD((R(11)+0x8ull), 4));
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x6_);
    x0_ = x5_;
    x_ANDPS(&x0_, x15_);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_1b3a067; }
    goto L_1b3a05a;
L_1b3a05a:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3a05full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b39abf; }
    goto L_1b3a065;
L_1b3a065:
    goto L_1b3a0b5;
L_1b3a067:
    x1_ = XLDS(0x1f6e1d0ull, 4);
    x_DIVSS(&x1_, x5_);
    x0_ = x1_;
    x_MULSS(&x1_, x13_);
    x_MULSS(&x0_, XLDS((R(4)+0xf0ull), 4));
    x2_ = x1_;
    x_MINSS(&x2_, x0_);
    x_MAXSS(&x1_, x0_);
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3a093ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b39abf; }
    goto L_1b3a099;
L_1b3a099:
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3a09dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b39abf; }
    goto L_1b3a0a3;
L_1b3a0a3:
    x_MINSS(&x1_, x9_);
    x_MAXSS(&x2_, x8_);
    x9_ = x1_;
    x8_ = x2_;
    goto L_1b3a0b5;
L_1b3a0b5:
    x_XORPS(&x7_, x14_);
    x0_ = x11_;
    x1_ = x7_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1b3a239; }
    goto L_1b3a0d7;
L_1b3a0d7:
    x1_ = XLDS((R(4)+0xc0ull), 4);
    x0_ = x7_;
    x4_ = XLD((R(10)+0x4ull), 4);
    x3_ = x11_;
    x_MULSS(&x3_, XLD((R(10)+0x10ull), 4));
    x5_ = x7_;
    x13_ = XLD((R(10)), 4);
    x_ANDPS(&x5_, x15_);
    x_MULSS(&x5_, XLD((R(3)), 4));
    x2_ = x11_;
    x_MULSS(&x2_, XLD((R(10)+0x1cull), 4));
    x_MULSS(&x0_, x13_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x4_, x11_);
    x_ADDSS(&x4_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(10)+0xcull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(10)+0x18ull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = XLD((R(10)+0x14ull), 4);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x0_ = x11_;
    x_ANDPS(&x0_, x15_);
    x_MULSS(&x0_, XLD((R(3)+0x4ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(10)+0x20ull), 4);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x5_, x0_);
    x0_ = XLD((R(3)+0x8ull), 4);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x5_, x0_);
    x0_ = x3_;
    x_MAXSS(&x0_, x4_);
    x_MINSS(&x3_, x4_);
    x6_ = x5_;
    x_MAXSS(&x0_, x2_);
    x_XORPS(&x6_, x14_);
    x_MINSS(&x3_, x2_);
    x_SUBSS(&x6_, x0_);
    x_SUBSS(&x5_, x3_);
    rt_ucomi(&F, x6_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1b3a1ad; }
    goto L_1b3a1a3;
L_1b3a1a3:
    rt_ucomi(&F, x5_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1b3a1ad; }
    goto L_1b3a1a9;
L_1b3a1a9:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b3a1af;
L_1b3a1ad:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b3a1af;
L_1b3a1af:
    x2_ = XLD((R(11)+0x4ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    x0_ = XLD((R(11)+0x8ull), 4);
    x_MULSS(&x7_, XLD((R(11)), 4));
    x_MULSS(&x2_, x11_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = x2_;
    x_ANDPS(&x0_, x15_);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_1b3a1ef; }
    goto L_1b3a1e2;
L_1b3a1e2:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3a1e7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b39abf; }
    goto L_1b3a1ed;
L_1b3a1ed:
    goto L_1b3a23f;
L_1b3a1ef:
    x1_ = XLDS(0x1f6e1d0ull, 4);
    x_DIVSS(&x1_, x2_);
    x0_ = x1_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x0_, x6_);
    x2_ = x1_;
    x_MINSS(&x2_, x0_);
    x_MAXSS(&x1_, x0_);
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3a215ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b39abf; }
    goto L_1b3a21b;
L_1b3a21b:
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3a21full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b39abf; }
    goto L_1b3a225;
L_1b3a225:
    x_MINSS(&x1_, x9_);
    x_MAXSS(&x2_, x8_);
    x9_ = x1_;
    x8_ = x2_;
    goto L_1b3a23f;
L_1b3a239:
    x13_ = XLDS((R(4)), 4);
    goto L_1b3a23f;
L_1b3a23f:
    { uint64_t a_ = R(9), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3a248ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b39d62; }
    goto L_1b3a24e;
L_1b3a24e:
    rt_ucomi(&F, x8_.f[0], (XLDS((R(4)+0xe0ull), 4)).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3a257ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b39abf; }
    goto L_1b3a25d;
L_1b3a25d:
    rt_ucomi(&F, x9_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3a261ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b39abf; }
    goto L_1b3a267;
L_1b3a267:
    rt_ucomi(&F, x8_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1b3a28a; }
    goto L_1b3a26d;
L_1b3a26d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3a270ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b39abf; }
    goto L_1b3a276;
L_1b3a276:
    R(0) = LDS64((R(4)+0xe8ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3a285ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b39abf;
L_1b3a28a:
    R(0) = LDS64((R(4)+0xe8ull));
    R(2) = (uint32_t)(0x1ull);
    XST((R(0)), x8_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3a29cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b39abf;
}

void F_1b3a2b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b3a2b0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)+0x4ull), 4);
    R(10) = R(1);
    R(1) = LDS64((R(4)+0xd8ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x2_ = XLD((R(1)+0x4ull), 4);
    x3_ = XLD((R(1)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(1)), 4);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x9_ = x11_;
    R(0) = LDS64((R(4)+0xd0ull));
    x10_ = x11_;
    x12_ = XLD((R(9)), 4);
    XSTS((R(4)+0xd0ull), x0_, 4);
    x8_ = x12_;
    x_MULSS(&x9_, x11_);
    x5_ = XLD((R(0)+0x4ull), 4);
    x4_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x20ull), x13_, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    x_SUBSS(&x5_, x0_);
    x6_ = XLD((R(0)), 4);
    x13_ = XLD((R(9)+0x4ull), 4);
    x14_ = XLD((R(9)+0x8ull), 4);
    x7_ = x13_;
    x0_ = XLD((R(8)+0x8ull), 4);
    x1_ = x14_;
    x15_ = XLD((R(8)), 4);
    x_SUBSS(&x4_, x0_);
    XSTS((R(4)+0xb0ull), x0_, 4);
    x_SUBSS(&x6_, x15_);
    x_MULSS(&x1_, x14_);
    x0_ = x12_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x10_, x12_);
    x_MULSS(&x7_, x13_);
    x_MULSS(&x8_, x6_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x11_, x6_);
    x0_ = x2_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x7_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x9_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x2_, x5_);
    x_ADDSS(&x9_, x1_);
    x1_ = x3_;
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x1_, x14_);
    x0_ = x13_;
    x_MULSS(&x3_, x4_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x11_, x2_);
    x_ADDSS(&x10_, x1_);
    x5_ = x9_;
    x_MULSS(&x5_, x7_);
    x1_ = x14_;
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x1_, x4_);
    x4_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x11_, x3_);
    x0_ = x10_;
    x_XORPS(&x2_, x2_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x8_, x1_);
    x_SUBSS(&x5_, x0_);
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    if (CC_E(&F)) { goto L_1b3a448; }
    goto L_1b3a423;
L_1b3a423:
    x1_ = x8_;
    x0_ = x11_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x1_, x0_);
    x_DIVSS(&x1_, x5_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1b3a448; }
    goto L_1b3a442;
L_1b3a442:
    x_MINSS(&x1_, x4_);
    goto L_1b3a44b;
L_1b3a448:
    x1_ = x2_;
    goto L_1b3a44b;
L_1b3a44b:
    rt_ucomi(&F, x9_.f[0], (x2_).f[0]);
    if (CC_E(&F)) { goto L_1b3a480; }
    goto L_1b3a451;
L_1b3a451:
    x3_ = x1_;
    x_MULSS(&x3_, x10_);
    x_SUBSS(&x3_, x11_);
    x_DIVSS(&x3_, x9_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1b3a480; }
    goto L_1b3a468;
L_1b3a468:
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1b3a49e; }
    goto L_1b3a46d;
L_1b3a46d:
    rt_ucomi(&F, x7_.f[0], (x2_).f[0]);
    x3_ = x4_;
    if (CC_E(&F)) { goto L_1b3a49b; }
    goto L_1b3a475;
L_1b3a475:
    x1_ = x8_;
    x_ADDSS(&x1_, x10_);
    goto L_1b3a48c;
L_1b3a480:
    rt_ucomi(&F, x7_.f[0], (x2_).f[0]);
    x3_ = x2_;
    if (CC_E(&F)) { goto L_1b3a49b; }
    goto L_1b3a488;
L_1b3a488:
    x1_ = x8_;
    goto L_1b3a48c;
L_1b3a48c:
    x_DIVSS(&x1_, x7_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1b3a49b; }
    goto L_1b3a495;
L_1b3a495:
    x_MINSS(&x1_, x4_);
    goto L_1b3a49e;
L_1b3a49b:
    x1_ = x2_;
    goto L_1b3a49e;
L_1b3a49e:
    x0_ = XLDS((R(4)+0xd0ull), 4);
    R(11) = (R(4)+0xa8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x_MULSS(&x13_, x1_);
    x_MULSS(&x12_, x1_);
    x_MULSS(&x14_, x1_);
    x_ADDSS(&x0_, x13_);
    x1_ = XLDS((R(4)+0xb0ull), 4);
    x_ADDSS(&x15_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLDS((R(4)+0x20ull), 16);
    x_ADDSS(&x1_, x14_);
    x14_ = XLDS((R(4)+0x10ull), 16);
    XST((R(10)+0x4ull), x0_, 4);
    x0_ = x3_;
    XST((R(10)), x15_, 4);
    x15_ = XLDS((R(4)), 16);
    XST((R(10)+0x8ull), x1_, 4);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(1)), 4));
    x_MULSS(&x0_, XLD((R(1)+0x4ull), 4));
    x_MULSS(&x3_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(0)), 4));
    x_ADDSS(&x0_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x3_, XLD((R(0)+0x8ull), 4));
    XST((R(2)), x1_, 4);
    XST((R(2)+0x4ull), x0_, 4);
    XST((R(2)+0x8ull), x3_, 4);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b3a550(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b3a550:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffef8ull);
    { uint64_t a_ = R(4), b_ = 0x208ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = (uint32_t)(LDS32((R(5)+0x178ull)));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x1f0ull), x6_, 16);
    R(6) = R(8);
    x6_ = XLD((R(2)+0x18ull), 4);
    R(14) = R(2);
    XSTS((R(4)+0x1a0ull), x11_, 16);
    x11_ = x3_;
    R(7) = R(1);
    x_ADDSS(&x6_, XLD((R(1)+0x18ull), 4));
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3a6de; }
    goto L_1b3a5a3;
L_1b3a5a3:
    x2_ = XLD((R(1)), 4);
    rt_ucomi(&F, x2_.f[0], (XLD((R(1)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b3a5d6; }
    goto L_1b3a5ad;
L_1b3a5ad:
    x0_ = XLD((R(1)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b3a5d6; }
    goto L_1b3a5b8;
L_1b3a5b8:
    x0_ = XLD((R(1)+0x14ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b3a5d6; }
    goto L_1b3a5c3;
L_1b3a5c3:
    R(2) = R(1);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1b3a5d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a68b80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b3a67a;
L_1b3a5d6:
    x1_ = XLD((R(2)), 4);
    rt_ucomi(&F, x1_.f[0], (XLD((R(2)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b3a600; }
    goto L_1b3a5e0;
L_1b3a5e0:
    x0_ = XLD((R(2)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b3a600; }
    goto L_1b3a5eb;
L_1b3a5eb:
    x0_ = XLD((R(2)+0x14ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b3a600; }
    goto L_1b3a5f6;
L_1b3a5f6:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1b3a5feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a68b80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b3a67a;
L_1b3a600:
    x0_ = XLD((R(2)+0xcull), 4);
    R(9) = (R(4)+0x50ull);
    x_SUBSS(&x0_, x1_);
    STS64((R(4)+0x28ull), R(3));
    x1_ = XLD((R(2)+0x10ull), 4);
    R(8) = R(14);
    x_SUBSS(&x1_, XLD((R(2)+0x4ull), 4));
    STS64((R(4)+0x20ull), R(3));
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(2)+0x14ull), 4);
    x_SUBSS(&x0_, XLD((R(2)+0x8ull), 4));
    XSTS((R(4)+0x54ull), x1_, 4);
    R(2) = (R(4)+0x40ull);
    x1_ = XLD((R(1)+0xcull), 4);
    x_SUBSS(&x1_, x2_);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(1)+0x10ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+0x4ull), 4));
    XSTS((R(4)+0x40ull), x1_, 4);
    x1_ = XLD((R(1)+0x14ull), 4);
    x_SUBSS(&x1_, XLD((R(1)+0x8ull), 4));
    XSTS((R(4)+0x44ull), x0_, 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1b3a67aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b3a67a;
L_1b3a67a:
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3a6de; }
    goto L_1b3a68b;
L_1b3a68b:
    x1_ = XLDS(0x1f70010ull, 4);
    R(1) = (uint32_t)(0x2ull);
    R(0) = LDS64((R(5)+0x160ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(3));
    x3_ = XLD((R(6)), 4);
    x2_ = XLD((R(6)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(6)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    R(0) = LDS64((R(5)+0x170ull));
    x_XORPS(&x0_, x1_);
    XST((R(0)), x3_, 4);
    XST((R(0)+0x4ull), x2_, 4);
    XST((R(0)+0x8ull), x0_, 4);
    R(0) = LDS64((R(5)+0x180ull));
    ST16((R(0)), (uint64_t)(uint16_t)R(1));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b3b31b;
L_1b3a6de:
    x3_ = XLD((R(14)), 4);
    x1_ = XLD((R(14)+0xcull), 4);
    x2_ = XLD((R(14)+0x8ull), 4);
    x_SUBSS(&x1_, x3_);
    x0_ = XLD((R(14)+0x14ull), 4);
    x5_ = XLD((R(14)+0x4ull), 4);
    x_SUBSS(&x0_, x2_);
    STS64((R(4)+0x250ull), R(12));
    XSTS((R(4)+0x1e0ull), x7_, 16);
    XSTS((R(4)+0x1d0ull), x8_, 16);
    XSTS((R(4)+0x1c0ull), x9_, 16);
    XSTS((R(5)+0x178ull), x3_, 4);
    x3_ = XLD((R(14)+0x10ull), 4);
    x_SUBSS(&x3_, x5_);
    XSTS((R(4)+0x1b0ull), x10_, 16);
    XSTS((R(4)+0x190ull), x12_, 16);
    x12_ = x1_;
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x180ull), x13_, 16);
    XSTS((R(4)+0x38ull), x1_, 4);
    x1_ = XLDS(0x1f6da9cull, 4);
    x13_ = x3_;
    x_MULSS(&x12_, x1_);
    x_MULSS(&x13_, x1_);
    XSTS((R(5)+0xffffffffffffff94ull), x3_, 4);
    x8_ = x12_;
    XSTS((R(4)+0x170ull), x14_, 16);
    x14_ = x0_;
    x_MULSS(&x14_, x1_);
    x9_ = x13_;
    x1_ = XLD((R(7)+0x4ull), 4);
    x_ADDSS(&x9_, x1_);
    XSTS((R(4)+0x30ull), x2_, 4);
    x2_ = XLD((R(7)), 4);
    x10_ = x14_;
    x_ADDSS(&x8_, x2_);
    XSTS((R(5)+0x140ull), x5_, 4);
    x5_ = XLD((R(7)+0x14ull), 4);
    x0_ = x2_;
    x_SUBSS(&x0_, x12_);
    XSTS((R(4)+0x160ull), x15_, 16);
    x15_ = XLD((R(7)+0xcull), 4);
    x_SUBSS(&x5_, x14_);
    x_SUBSS(&x15_, x12_);
    XSTS((R(5)+0xffffffffffffffbcull), x9_, 4);
    x_ADDSS(&x12_, XLD((R(7)+0xcull), 4));
    XSTS((R(5)+0xffffffffffffffb8ull), x8_, 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = x1_;
    x_SUBSS(&x0_, x13_);
    XSTS((R(4)+0x70ull), x5_, 4);
    x1_ = x5_;
    XSTS((R(5)+0xffffffffffffffb4ull), x15_, 4);
    x4_ = x15_;
    XSTS((R(5)+0xffffffffffffff88ull), x12_, 4);
    x_SUBSS(&x4_, x8_);
    x7_ = x12_;
    x_SUBSS(&x7_, x8_);
    XSTS((R(4)+0x64ull), x0_, 4);
    x0_ = XLD((R(7)+0x8ull), 4);
    x_ADDSS(&x10_, x0_);
    x3_ = x0_;
    x_SUBSS(&x3_, x14_);
    x_ADDSS(&x14_, XLD((R(7)+0x14ull), 4));
    x_SUBSS(&x1_, x10_);
    XSTS((R(5)+0xffffffffffffffc0ull), x10_, 4);
    XSTS((R(4)+0x68ull), x3_, 4);
    x3_ = XLD((R(7)+0x10ull), 4);
    x5_ = x14_;
    x_SUBSS(&x3_, x13_);
    XSTS((R(5)+0xffffffffffffff90ull), x14_, 4);
    x_ADDSS(&x13_, XLD((R(7)+0x10ull), 4));
    x_SUBSS(&x5_, x10_);
    XSTS((R(4)+0x6cull), x3_, 4);
    x_SUBSS(&x3_, x9_);
    x2_ = x13_;
    XSTS((R(5)+0xffffffffffffff8cull), x13_, 4);
    x_SUBSS(&x2_, x9_);
    x0_ = x5_;
    x8_ = x2_;
    x_MULSS(&x8_, x1_);
    x9_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x10_, x10_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x8_, x0_);
    x_MULSS(&x5_, x4_);
    x0_ = x7_;
    x_MULSS(&x7_, x3_);
    x_MULSS(&x0_, x1_);
    x_XORPS(&x3_, x3_);
    x_SUBSS(&x7_, x2_);
    x_SUBSS(&x5_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x8_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x2_ = x5_;
    x_MULSS(&x2_, x5_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_1b3a90f; }
    goto L_1b3a8fa;
L_1b3a8fa:
    x0_ = x9_;
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x7_, x0_);
    goto L_1b3a90f;
L_1b3a90f:
    x2_ = x5_;
    x0_ = x8_;
    x_MULSS(&x2_, XLD((R(6)+0x4ull), 4));
    x1_ = x7_;
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x_MULSS(&x0_, XLD((R(6)), 4));
    x_MULSS(&x1_, XLD((R(6)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x8_, x6_);
    x_MULSS(&x5_, x6_);
    x_MULSS(&x7_, x6_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1b3a994; }
    goto L_1b3a945;
L_1b3a945:
    x1_ = XLDS((R(4)+0x60ull), 4);
    x_SUBSS(&x12_, x8_);
    x3_ = XLDS((R(4)+0x64ull), 4);
    x_SUBSS(&x1_, x8_);
    x0_ = XLDS((R(4)+0x68ull), 4);
    x_SUBSS(&x3_, x5_);
    x4_ = XLDS((R(4)+0x6cull), 4);
    x_SUBSS(&x0_, x7_);
    x2_ = x15_;
    x_SUBSS(&x4_, x5_);
    x15_ = XLDS((R(4)+0x70ull), 4);
    x_SUBSS(&x2_, x8_);
    x_SUBSS(&x15_, x7_);
    x_SUBSS(&x13_, x5_);
    x_SUBSS(&x14_, x7_);
    goto L_1b3a9eb;
L_1b3a994:
    x2_ = x8_;
    x12_ = x8_;
    x_ADDSS(&x12_, XLDS((R(4)+0x60ull), 4));
    x_ADDSS(&x2_, x15_);
    x13_ = x5_;
    x_ADDSS(&x13_, XLDS((R(4)+0x64ull), 4));
    x15_ = x7_;
    x14_ = x7_;
    x_ADDSS(&x15_, XLDS((R(4)+0x70ull), 4));
    x_ADDSS(&x14_, XLDS((R(4)+0x68ull), 4));
    x4_ = x5_;
    x1_ = x8_;
    x_ADDSS(&x4_, XLDS((R(4)+0x6cull), 4));
    x_ADDSS(&x1_, XLDS((R(5)+0xffffffffffffff88ull), 4));
    x3_ = x5_;
    x0_ = x7_;
    x_ADDSS(&x3_, XLDS((R(5)+0xffffffffffffff8cull), 4));
    x_ADDSS(&x0_, XLDS((R(5)+0xffffffffffffff90ull), 4));
    goto L_1b3a9eb;
L_1b3a9eb:
    x10_ = XLDS(0x1f6da9cull, 4);
    x_SUBSS(&x0_, x15_);
    x7_ = XLDS((R(5)+0x140ull), 4);
    x_SUBSS(&x3_, x4_);
    x8_ = XLDS((R(4)+0x30ull), 4);
    x_SUBSS(&x1_, x2_);
    x_ADDSS(&x8_, XLD((R(14)+0x14ull), 4));
    x5_ = XLDS((R(5)+0x178ull), 4);
    x_SUBSS(&x12_, x2_);
    x_ADDSS(&x7_, XLD((R(14)+0x10ull), 4));
    x_ADDSS(&x5_, XLD((R(14)+0xcull), 4));
    XSTS((R(4)+0x74ull), x0_, 4);
    x_SUBSS(&x13_, x4_);
    x_MULSS(&x0_, XLD((R(6)+0x4ull), 4));
    x_SUBSS(&x14_, x15_);
    STS64((R(4)+0x200ull), R(15));
    x_MULSS(&x8_, x10_);
    XSTS((R(5)+0x148ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(6)+0x8ull), 4));
    x_MULSS(&x7_, x10_);
    x_MULSS(&x5_, x10_);
    x10_ = XLDS((R(5)+0x148ull), 4);
    x_SUBSS(&x10_, x0_);
    XSTS((R(4)+0x30ull), x8_, 4);
    XSTS((R(5)+0xffffffffffffffacull), x3_, 4);
    x_MULSS(&x3_, XLD((R(6)), 4));
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 4);
    XSTS((R(5)+0x148ull), x10_, 4);
    x10_ = x1_;
    x_MULSS(&x10_, XLD((R(6)+0x8ull), 4));
    XSTS((R(5)+0x140ull), x7_, 4);
    x7_ = XLDS((R(4)+0x74ull), 4);
    x0_ = x7_;
    XSTS((R(5)+0x178ull), x5_, 4);
    x_MULSS(&x0_, XLD((R(6)), 4));
    x_SUBSS(&x10_, x0_);
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(6)+0x4ull), 4));
    x_SUBSS(&x3_, x0_);
    XSTS((R(4)+0x74ull), x10_, 4);
    x0_ = XLDS((R(5)+0x148ull), 4);
    x8_ = x10_;
    x_MULSS(&x8_, x13_);
    x_XORPS(&x10_, x10_);
    x_MULSS(&x0_, x12_);
    x1_ = x3_;
    XSTS((R(5)+0xffffffffffffffa8ull), x3_, 4);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x8_, x1_);
    rt_ucomi(&F, x8_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1b3ac0c; }
    goto L_1b3ab15;
L_1b3ab15:
    x3_ = x5_;
    x5_ = XLDS((R(5)+0x140ull), 4);
    x_SUBSS(&x5_, x4_);
    x_SUBSS(&x3_, x2_);
    x2_ = XLDS((R(4)+0x30ull), 4);
    x_SUBSS(&x2_, x15_);
    x4_ = x5_;
    x_MULSS(&x4_, XLDS((R(4)+0x74ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLDS((R(5)+0x148ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffffa8ull), 4));
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    rt_ucomi(&F, x4_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1b3ac04; }
    goto L_1b3ab61;
L_1b3ab61:
    rt_ucomi(&F, x4_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_1b3ac04; }
    goto L_1b3ab6b;
L_1b3ab6b:
    x4_ = x5_;
    x0_ = x2_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x5_, x12_);
    x_MULSS(&x4_, x14_);
    x_MULSS(&x2_, x12_);
    x_SUBSS(&x4_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x3_, x13_);
    x_SUBSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(6)), 4));
    x_SUBSS(&x3_, x5_);
    x5_ = x2_;
    x_MULSS(&x5_, XLD((R(6)+0x4ull), 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(6)+0x8ull), 4));
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x1_);
    rt_ucomi(&F, x5_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1b3ac04; }
    goto L_1b3abc3;
L_1b3abc3:
    rt_ucomi(&F, x5_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_1b3ac04; }
    goto L_1b3abc9;
L_1b3abc9:
    x_MULSS(&x2_, XLDS((R(5)+0xffffffffffffffacull), 4));
    x0_ = x9_;
    x_MULSS(&x4_, XLDS((R(5)+0xffffffffffffffb0ull), 4));
    x_DIVSS(&x0_, x8_);
    x_ADDSS(&x2_, x4_);
    x_MULSS(&x3_, x7_);
    x_ADDSS(&x2_, x3_);
    x_MULSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1b3ac04; }
    goto L_1b3abf2;
L_1b3abf2:
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_AE(&F)) { goto L_1b3ac04; }
    goto L_1b3abf8;
L_1b3abf8:
    x11_ = x2_;
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b3aec2;
L_1b3ac04:
    x5_ = XLDS((R(5)+0x178ull), 4);
    goto L_1b3ac0c;
L_1b3ac0c:
    x0_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    R(3) = (R(5)+0xfffffffffffffff4ull);
    x1_ = XLDS((R(4)+0x6cull), 4);
    R(15) = (uint32_t)(0x4ull);
    x2_ = XLDS((R(4)+0x70ull), 4);
    x3_ = XLDS((R(4)+0x60ull), 4);
    x4_ = XLDS((R(4)+0x64ull), 4);
    x7_ = XLDS((R(4)+0x68ull), 4);
    x14_ = XLDS(0x1f6dedcull, 4);
    x15_ = XLDS(0x1d398e8ull, 4);
    x9_ = XLDS((R(5)+0x140ull), 4);
    x13_ = XLDS((R(4)+0x30ull), 4);
    XSTS((R(5)+0xffffffffffffffecull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff0ull), x1_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x2_, 4);
    XSTS((R(5)+0xfffffffffffffffcull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    XSTS((R(5)), x1_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    XSTS((R(5)+0x4ull), x2_, 4);
    x2_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    XSTS((R(5)+0x8ull), x0_, 4);
    XSTS((R(5)+0xcull), x1_, 4);
    XSTS((R(5)+0x10ull), x2_, 4);
    XSTS((R(5)+0x18ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    XSTS((R(5)+0x1cull), x1_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffbcull), 4);
    XSTS((R(5)+0x20ull), x2_, 4);
    x2_ = XLDS((R(5)+0xffffffffffffffc0ull), 4);
    XSTS((R(5)+0x24ull), x0_, 4);
    XSTS((R(5)+0x28ull), x1_, 4);
    XSTS((R(5)+0x2cull), x2_, 4);
    XSTS((R(5)+0x40ull), x0_, 4);
    XSTS((R(5)+0x44ull), x1_, 4);
    XSTS((R(5)+0x48ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffe0ull), x3_, 4);
    XSTS((R(5)+0xffffffffffffffe4ull), x4_, 4);
    XSTS((R(5)+0xffffffffffffffe8ull), x7_, 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x6_, 4);
    XSTS((R(5)+0x14ull), x6_, 4);
    XSTS((R(5)+0x30ull), x6_, 4);
    XSTS((R(5)+0x34ull), x3_, 4);
    XSTS((R(5)+0x38ull), x4_, 4);
    XSTS((R(5)+0x3cull), x7_, 4);
    XSTS((R(5)+0x4cull), x6_, 4);
    goto L_1b3ad10;
L_1b3ad10:
    x6_ = XLD((R(3)+0xfffffffffffffff8ull), 4);
    R(8) = (R(3)+0xffffffffffffffecull);
    x7_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    R(9) = (R(3)+0xfffffffffffffff8ull);
    x_SUBSS(&x6_, XLD((R(8)), 4));
    x_SUBSS(&x7_, XLD((R(3)+0xfffffffffffffff0ull), 4));
    x8_ = XLD((R(3)), 4);
    x4_ = x5_;
    x_SUBSS(&x4_, XLD((R(8)), 4));
    x_SUBSS(&x8_, XLD((R(3)+0xfffffffffffffff4ull), 4));
    x12_ = XLD((R(3)+0x4ull), 4);
    x3_ = x9_;
    x_SUBSS(&x3_, XLD((R(3)+0xfffffffffffffff0ull), 4));
    x5_ = x13_;
    x_SUBSS(&x5_, XLD((R(3)+0xfffffffffffffff4ull), 4));
    x0_ = x4_;
    x_MULSS(&x0_, x6_);
    x2_ = x3_;
    x_MULSS(&x2_, x7_);
    x1_ = x5_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_1b3adcc; }
    goto L_1b3ad7b;
L_1b3ad7b:
    x9_ = x7_;
    x0_ = x6_;
    x_MULSS(&x9_, x7_);
    x1_ = x8_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x9_, x1_);
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_AE(&F)) { goto L_1b3adb6; }
    goto L_1b3ada4;
L_1b3ada4:
    x_DIVSS(&x2_, x9_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x8_, x2_);
    goto L_1b3adb6;
L_1b3adb6:
    x9_ = XLDS((R(5)+0x140ull), 4);
    x_SUBSS(&x5_, x8_);
    x_SUBSS(&x3_, x7_);
    x_SUBSS(&x4_, x6_);
    goto L_1b3adcc;
L_1b3adcc:
    x_MULSS(&x3_, x3_);
    x_XORPS(&x6_, x6_);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x5_, x5_);
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x3_, x5_);
    x_SQRTSS(&x6_, x3_);
    x_SUBSS(&x6_, x12_);
    rt_ucomi(&F, x6_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1b3adfb; }
    goto L_1b3adf2;
L_1b3adf2:
    x0_ = x10_;
    goto L_1b3ae94;
L_1b3adfb:
    rt_ucomi(&F, x6_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1b3ae08; }
    goto L_1b3ae01;
L_1b3ae01:
    x_ADDSS(&x6_, x15_);
    goto L_1b3ae0c;
L_1b3ae08:
    x6_ = x10_;
    goto L_1b3ae0c;
L_1b3ae0c:
    x0_ = x6_;
    R(0) = (R(5)+0x148ull);
    x_MULSS(&x0_, XLD((R(6)), 4));
    R(1) = (R(4)+0x50ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = R(6);
    x1_ = x6_;
    XSTS((R(4)+0x20ull), x12_, 4);
    x_MULSS(&x1_, XLD((R(6)+0x4ull), 4));
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(6)+0x8ull), 4));
    x_ADDSS(&x0_, XLDS((R(5)+0x178ull), 4));
    x_ADDSS(&x1_, x9_);
    x_ADDSS(&x2_, x13_);
    XSTS((R(4)+0x50ull), x0_, 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    XSTS((R(4)+0x58ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x1b3ae67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a84ac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3aea1; }
    goto L_1b3ae6b;
L_1b3ae6b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3ae7a; }
    goto L_1b3ae70;
L_1b3ae70:
    x0_ = XLDS((R(5)+0x148ull), 4);
    goto L_1b3ae8a;
L_1b3ae7a:
    x0_ = XLDS((R(5)+0x14cull), 4);
    x_MINSS(&x0_, XLDS((R(5)+0x148ull), 4));
    goto L_1b3ae8a;
L_1b3ae8a:
    x_ADDSS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1b3aea1; }
    goto L_1b3ae94;
L_1b3ae94:
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1b3aea1; }
    goto L_1b3ae9a;
L_1b3ae9a:
    x11_ = x0_;
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b3aea1;
L_1b3aea1:
    x5_ = XLDS((R(5)+0x178ull), 4);
    { uint64_t a_ = R(3), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3aeb1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b3ad10; }
    goto L_1b3aeb7;
L_1b3aeb7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3b2c0; }
    goto L_1b3aec0;
L_1b3aec0:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b3aec2;
L_1b3aec2:
    R(15) = LDS64((R(5)+0x180ull));
    ST16((R(15)), (uint64_t)(uint16_t)R(3));
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3b2b4; }
    goto L_1b3aed7;
L_1b3aed7:
    x0_ = XLD((R(7)), 4);
    R(0) = (R(4)+0x50ull);
    x1_ = XLD((R(7)+0x4ull), 4);
    R(9) = (R(5)+0xffffffffffffffc8ull);
    x2_ = XLD((R(7)+0x8ull), 4);
    R(8) = (R(5)+0xffffffffffffff98ull);
    x6_ = XLD((R(7)+0xcull), 4);
    R(2) = (R(4)+0x40ull);
    x7_ = XLD((R(7)+0x10ull), 4);
    R(1) = (R(4)+0x78ull);
    x8_ = XLD((R(7)+0x14ull), 4);
    x5_ = x11_;
    x_MULSS(&x5_, XLD((R(6)), 4));
    x4_ = x11_;
    STS64((R(4)+0x28ull), R(0));
    x_MULSS(&x4_, XLD((R(6)+0x4ull), 4));
    x3_ = x11_;
    STS64((R(4)+0x20ull), R(14));
    x_MULSS(&x3_, XLD((R(6)+0x8ull), 4));
    x_SUBSS(&x0_, x5_);
    x_SUBSS(&x1_, x4_);
    x_SUBSS(&x6_, x5_);
    x_SUBSS(&x2_, x3_);
    XSTS((R(5)+0xffffffffffffff98ull), x0_, 4);
    x_SUBSS(&x7_, x4_);
    x_SUBSS(&x8_, x3_);
    XSTS((R(5)+0xffffffffffffff9cull), x1_, 4);
    x_SUBSS(&x6_, x0_);
    x0_ = XLDS((R(4)+0x38ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLDS((R(4)+0x34ull), 4);
    x_SUBSS(&x7_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x_SUBSS(&x8_, x2_);
    XSTS((R(4)+0x58ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffc8ull), x6_, 4);
    XSTS((R(5)+0xffffffffffffffa0ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffccull), x7_, 4);
    XSTS((R(5)+0xffffffffffffffd0ull), x8_, 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1b3af9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b3a2b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS((R(4)+0x78ull), 4);
    x12_ = XLDS((R(4)+0x40ull), 4);
    x13_ = XLDS((R(4)+0x7cull), 4);
    x14_ = XLDS((R(4)+0x44ull), 4);
    x15_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3b226; }
    goto L_1b3afc9;
L_1b3afc9:
    R(3) = LDS64((R(5)+0x170ull));
    x3_ = x9_;
    x_SUBSS(&x3_, x12_);
    x4_ = x13_;
    x_SUBSS(&x4_, x14_);
    x5_ = x15_;
    x_SUBSS(&x5_, XLDS((R(4)+0x48ull), 4));
    x0_ = x3_;
    XST((R(3)), x3_, 4);
    x_MULSS(&x0_, x3_);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    XST((R(3)+0x4ull), x4_, 4);
    x_XORPS(&x0_, x0_);
    XST((R(3)+0x8ull), x5_, 4);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    XSTS((R(5)+0x178ull), x0_, 4);
    if (CC_BE(&F)) { goto L_1b3b060; }
    goto L_1b3b02c;
L_1b3b02c:
    x2_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x2_, x0_);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x2_, x5_);
    XST((R(3)), x0_, 4);
    x0_ = XLDS((R(5)+0x178ull), 4);
    XST((R(3)+0x4ull), x1_, 4);
    XST((R(3)+0x8ull), x2_, 4);
    goto L_1b3b060;
L_1b3b060:
    x5_ = XLDS(0x1f6d91cull, 4);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_AE(&F)) { goto L_1b3b221; }
    goto L_1b3b071;
L_1b3b071:
    x1_ = XLDS((R(4)+0x34ull), 4);
    x4_ = XLDS((R(4)+0x38ull), 4);
    x0_ = x1_;
    x2_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x3_ = x2_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x3_, x8_);
    x_SUBSS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x4_, x7_);
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x4_, x2_);
    XST((R(3)), x3_, 4);
    x_SUBSS(&x1_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    XSTS((R(4)+0x38ull), x4_, 4);
    XST((R(3)+0x8ull), x4_, 4);
    x2_ = x1_;
    XSTS((R(4)+0x34ull), x1_, 4);
    x_MULSS(&x2_, x1_);
    XST((R(3)+0x4ull), x1_, 4);
    x1_ = x4_;
    x_MULSS(&x1_, x4_);
    x_XORPS(&x4_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x4_, x2_);
    rt_ucomi(&F, x4_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_1b3b125; }
    goto L_1b3b0f5;
L_1b3b0f5:
    x2_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x2_, x4_);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x1_, XLDS((R(4)+0x34ull), 4));
    x_MULSS(&x2_, XLDS((R(4)+0x38ull), 4));
    x_MULSS(&x0_, x3_);
    XST((R(3)+0x4ull), x1_, 4);
    XST((R(3)+0x8ull), x2_, 4);
    XST((R(3)), x0_, 4);
    goto L_1b3b125;
L_1b3b125:
    rt_ucomi(&F, x4_.f[0], (x5_).f[0]);
    if (CC_AE(&F)) { goto L_1b3b221; }
    goto L_1b3b12e;
L_1b3b12e:
    x0_ = XLD((R(7)+0xcull), 4);
    R(0) = (R(4)+0x50ull);
    x_SUBSS(&x0_, XLD((R(7)), 4));
    x1_ = XLD((R(7)+0x10ull), 4);
    R(9) = (R(5)+0xffffffffffffff98ull);
    x_SUBSS(&x1_, XLD((R(7)+0x4ull), 4));
    STS64((R(4)+0x28ull), R(0));
    R(2) = (R(4)+0x40ull);
    R(8) = R(7);
    STS64((R(4)+0x20ull), R(14));
    XSTS((R(5)+0xffffffffffffff98ull), x0_, 4);
    R(1) = (R(4)+0x78ull);
    x0_ = XLD((R(7)+0x14ull), 4);
    x_SUBSS(&x0_, XLD((R(7)+0x8ull), 4));
    XSTS((R(5)+0xffffffffffffff9cull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1b3b17full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b3a2b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS((R(4)+0x78ull), 4);
    x13_ = XLDS((R(4)+0x7cull), 4);
    x3_ = x9_;
    x12_ = XLDS((R(4)+0x40ull), 4);
    x4_ = x13_;
    x14_ = XLDS((R(4)+0x44ull), 4);
    x_SUBSS(&x3_, x12_);
    x15_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_SUBSS(&x4_, x14_);
    x5_ = x15_;
    x_SUBSS(&x5_, XLDS((R(4)+0x48ull), 4));
    x0_ = x3_;
    XST((R(3)), x3_, 4);
    x_MULSS(&x0_, x3_);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    XST((R(3)+0x4ull), x4_, 4);
    x_XORPS(&x0_, x0_);
    XST((R(3)+0x8ull), x5_, 4);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_1b3b221; }
    goto L_1b3b1f5;
L_1b3b1f5:
    x2_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x2_, x0_);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x2_, x5_);
    XST((R(3)), x0_, 4);
    XST((R(3)+0x4ull), x1_, 4);
    XST((R(3)+0x8ull), x2_, 4);
    goto L_1b3b221;
L_1b3b221:
    { uint64_t a_ = LD16((R(15))), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(15)), r_);
    }
    goto L_1b3b226;
L_1b3b226:
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3b2b4; }
    goto L_1b3b230;
L_1b3b230:
    x7_ = XLD((R(7)+0x18ull), 4);
    x3_ = XLD((R(14)+0x18ull), 4);
    x2_ = x7_;
    x_MULSS(&x2_, XLDS((R(4)+0x48ull), 4));
    x6_ = x3_;
    R(1) = LDS64((R(5)+0x168ull));
    x4_ = x3_;
    x_MULSS(&x6_, x15_);
    x5_ = x3_;
    x_MULSS(&x4_, x9_);
    x0_ = x7_;
    x_MULSS(&x5_, x13_);
    x_ADDSS(&x6_, x2_);
    x_MULSS(&x0_, x12_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x3_, x7_);
    x1_ = x7_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x4_, x0_);
    x_DIVSS(&x2_, x3_);
    x_ADDSS(&x5_, x1_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x0_, x5_);
    XST((R(1)), x1_, 4);
    XST((R(1)+0x8ull), x2_, 4);
    XST((R(1)+0x4ull), x0_, 4);
    { uint64_t a_ = LD16((R(15))), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(15)), r_);
    }
    goto L_1b3b2b4;
L_1b3b2b4:
    R(1) = LDS64((R(5)+0x160ull));
    XST((R(1)), x11_, 4);
    goto L_1b3b2c0;
L_1b3b2c0:
    x15_ = XLDS((R(4)+0x160ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(12));
    R(12) = LDS64((R(4)+0x250ull));
    x14_ = XLDS((R(4)+0x170ull), 16);
    x13_ = XLDS((R(4)+0x180ull), 16);
    x12_ = XLDS((R(4)+0x190ull), 16);
    x10_ = XLDS((R(4)+0x1b0ull), 16);
    x9_ = XLDS((R(4)+0x1c0ull), 16);
    x8_ = XLDS((R(4)+0x1d0ull), 16);
    x7_ = XLDS((R(4)+0x1e0ull), 16);
    R(15) = LDS64((R(4)+0x200ull));
    goto L_1b3b31b;
L_1b3b31b:
    x6_ = XLDS((R(4)+0x1f0ull), 16);
    x11_ = XLDS((R(4)+0x1a0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x208ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b3b340(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b3b340:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x10ull), R(2));
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffce0ull);
    { uint64_t a_ = R(4), b_ = 0x420ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(9);
    R(10) = R(8);
    R(12) = R(2);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3b37f; }
    goto L_1b3b371;
L_1b3b371:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x420ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
L_1b3b37f:
    R(0) = LDS64((R(5)+0x380ull));
    R(1) = (uint32_t)(LDS8((R(5)+0x388ull)));
    STS64((R(4)+0x408ull), R(14));
    STS64((R(4)+0x400ull), R(15));
    R(2) = (uint32_t)(LD16((R(0))));
    XSTS((R(4)+0x3f0ull), x6_, 16);
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(2));
    XSTS((R(4)+0x3e0ull), x7_, 16);
    XSTS((R(4)+0x3d0ull), x8_, 16);
    XSTS((R(4)+0x3c0ull), x9_, 16);
    XSTS((R(4)+0x3b0ull), x10_, 16);
    XSTS((R(4)+0x3a0ull), x11_, 16);
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    XSTS((R(4)+0x390ull), x12_, 16);
    XSTS((R(4)+0x380ull), x13_, 16);
    XSTS((R(4)+0x360ull), x15_, 16);
    STS8((R(5)+0xffffffffffffff80ull), (uint64_t)(uint8_t)R(14));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3b40d; }
    goto L_1b3b403;
L_1b3b403:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3b40d; }
    goto L_1b3b408;
L_1b3b408:
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b3b410;
L_1b3b40d:
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b3b410;
L_1b3b410:
    x6_ = XLDS(0x1f6da9cull, 4);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    x9_ = XLD((R(8)), 4);
    x_XORPS(&x7_, x7_);
    x10_ = XLD((R(8)+0x4ull), 4);
    x15_ = x9_;
    x_SUBSS(&x15_, XLD((R(8)+0xcull), 4));
    x12_ = XLD((R(8)+0x8ull), 4);
    x8_ = x10_;
    x_SUBSS(&x8_, XLD((R(8)+0x10ull), 4));
    x13_ = x12_;
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    } }
    x_SUBSS(&x13_, XLD((R(8)+0x14ull), 4));
    x_MULSS(&x15_, x6_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(2)) & 0xFFull);
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    x_MULSS(&x8_, x6_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(4)+0x70ull), (uint64_t)(uint8_t)R(15));
    x_MULSS(&x13_, x6_);
    x_XORPS(&x11_, x11_);
    STS8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    x0_ = x15_;
    XSTS((R(5)+0x30ull), x15_, 4);
    x2_ = x8_;
    x_MULSS(&x0_, x15_);
    STS16((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint16_t)R(2));
    x_MULSS(&x2_, x8_);
    x1_ = x13_;
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(5)+0x38ull), x8_, 4);
    XSTS((R(5)+0x8ull), x13_, 4);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x7_, x2_);
    rt_ucomi(&F, x7_.f[0], (x11_).f[0]);
    if (CC_NE(&F)) { goto L_1b3b516; }
    goto L_1b3b4b8;
L_1b3b4b8:
    x0_ = XLDS((R(5)+0x360ull), 4);
    x3_ = XLD((R(8)+0x18ull), 4);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(2));
    R(2) = R(12);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = LDS64((R(5)+0x378ull));
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(14));
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x370ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(5)+0x368ull));
    STS64((R(4)+0x30ull), R(0));
    XSTS((R(4)+0x28ull), x0_, 4);
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1b3b511ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b5e5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b3d302;
L_1b3b516:
    STS64((R(4)+0x458ull), R(3));
    x0_ = x9_;
    x_ADDSS(&x0_, XLD((R(8)+0xcull), 4));
    STS64((R(4)+0x418ull), R(7));
    x2_ = x12_;
    x_ADDSS(&x2_, XLD((R(8)+0x14ull), 4));
    STS64((R(4)+0x410ull), R(13));
    x1_ = x10_;
    x_ADDSS(&x1_, XLD((R(8)+0x10ull), 4));
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x6_);
    x6_ = XLD((R(9)), 4);
    XSTS((R(5)), x2_, 4);
    x2_ = x6_;
    XSTS((R(4)+0x370ull), x14_, 16);
    x14_ = XLDS(0x1f6db88ull, 4);
    x5_ = x14_;
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    x_DIVSS(&x5_, x7_);
    XSTS((R(5)+0xfffffffffffffffcull), x1_, 4);
    x4_ = x5_;
    x3_ = x5_;
    x_MULSS(&x3_, x8_);
    x8_ = XLD((R(9)+0x8ull), 4);
    x_MULSS(&x5_, x13_);
    x1_ = x8_;
    x13_ = XLD((R(9)+0x4ull), 4);
    x_MULSS(&x4_, x15_);
    x0_ = x13_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(5)+0xffffffffffffffa0ull), x13_, 4);
    x_ADDSS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1f6db78ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1b3bdec; }
    goto L_1b3b5e0;
L_1b3b5e0:
    x4_ = XLD((R(8)+0xcull), 4);
    x3_ = XLD((R(8)+0x10ull), 4);
    x_SUBSS(&x4_, x9_);
    x2_ = XLD((R(8)+0x14ull), 4);
    x_SUBSS(&x3_, x10_);
    x_SUBSS(&x2_, x12_);
    x0_ = x4_;
    XSTS((R(5)+0x150ull), x4_, 4);
    x5_ = x3_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x5_, x3_);
    x1_ = x2_;
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x5_, x0_);
    XSTS((R(5)+0x154ull), x3_, 4);
    XSTS((R(5)+0x158ull), x2_, 4);
    x_ADDSS(&x5_, x1_);
    rt_ucomi(&F, x5_.f[0], (x11_).f[0]);
    XSTS((R(5)+0x15cull), x5_, 4);
    if (CC_E(&F)) { goto L_1b3b656; }
    goto L_1b3b644;
L_1b3b644:
    x0_ = x14_;
    x_DIVSS(&x0_, x5_);
    XSTS((R(5)+0x160ull), x0_, 4);
    goto L_1b3b660;
L_1b3b656:
    STS32((R(5)+0x160ull), 0x0ull);
    goto L_1b3b660;
L_1b3b660:
    R(0) = LDS64((R(5)+0x368ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = x6_;
    x1_ = x13_;
    x2_ = x8_;
    x_MULSS(&x0_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x_MULSS(&x1_, x7_);
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x0_, XLDS((R(5)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x1_, XLDS((R(5)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x2_, XLDS((R(5)), 4));
    XSTS((R(5)+0x20ull), x0_, 4);
    XSTS((R(5)+0x24ull), x1_, 4);
    XSTS((R(5)+0x28ull), x2_, 4);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3b6ad; }
    goto L_1b3b6aa;
L_1b3b6aa:
    R(15) = (uint32_t)(LD32((R(0))));
    goto L_1b3b6ad;
L_1b3b6ad:
    x1_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x_MULSS(&x1_, XLDS((R(5)+0x24ull), 4));
    x_MULSS(&x6_, XLDS((R(5)+0x20ull), 4));
    x_MULSS(&x8_, XLDS((R(5)+0x28ull), 4));
    x2_ = XLDS(0x1f6dca8ull, 4);
    x_ADDSS(&x1_, x6_);
    x9_ = XLDS((R(5)+0x360ull), 4);
    XSTS((R(5)+0xffffffffffffff84ull), x2_, 4);
    XSTS((R(4)+0x78ull), x11_, 4);
    XSTS((R(4)+0x7cull), x11_, 4);
    XSTS((R(4)+0x74ull), x11_, 4);
    x_ADDSS(&x1_, x8_);
    XSTS((R(5)+0xffffffffffffffa0ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3d0d4; }
    goto L_1b3b706;
L_1b3b706:
    R(13) = (uint32_t)(LDS8((R(4)+0x70ull)));
    goto L_1b3b70c;
L_1b3b70c:
    x1_ = XLDS(0x1f6da40ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3b71d; }
    goto L_1b3b718;
L_1b3b718:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_1b3b725;
L_1b3b71d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_E(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(7) = (uint32_t)R(7); }
    goto L_1b3b725;
L_1b3b725:
    x12_ = XLD((R(6)+0x4ull), 4);
    x8_ = XLD((R(6)), 4);
    x13_ = XLD((R(6)+0x8ull), 4);
    x2_ = x8_;
    x14_ = XLD((R(10)+0x18ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)+R(0)*8);
    R(0) = LDS64((R(5)+0x348ull));
    x0_ = XLD((R(0)+R(1)*4+0x4ull), 4);
    R(14) = (R(0)+R(1)*4);
    x15_ = XLD((R(14)), 4);
    R(8) = (R(14)+0xcull);
    x3_ = x0_;
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x_ADDSS(&x3_, XLD((R(8)+0x4ull), 4));
    x0_ = XLD((R(14)+0x8ull), 4);
    R(9) = (R(14)+0x18ull);
    x5_ = x0_;
    XSTS((R(5)+0xffffffffffffffecull), x0_, 4);
    x_ADDSS(&x5_, XLD((R(8)+0x8ull), 4));
    x4_ = x15_;
    x0_ = x12_;
    x_ADDSS(&x4_, XLD((R(8)), 4));
    x_ADDSS(&x3_, XLD((R(9)+0x4ull), 4));
    x_ADDSS(&x5_, XLD((R(9)+0x8ull), 4));
    x_ADDSS(&x4_, XLD((R(9)), 4));
    x_MULSS(&x3_, x1_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x4_, x1_);
    x6_ = x3_;
    x_SUBSS(&x6_, XLDS((R(5)+0x24ull), 4));
    x10_ = x5_;
    x1_ = x13_;
    x_SUBSS(&x10_, XLDS((R(5)+0x28ull), 4));
    x7_ = x4_;
    x_SUBSS(&x7_, XLDS((R(5)+0x20ull), 4));
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1b3b7ed; }
    goto L_1b3b7e9;
L_1b3b7e9:
    x2_ = x11_;
    goto L_1b3b7ed;
L_1b3b7ed:
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_1b3b7f7; }
    goto L_1b3b7f3;
L_1b3b7f3:
    x2_ = x9_;
    goto L_1b3b7f7;
L_1b3b7f7:
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x7_, x1_);
    x_MULSS(&x2_, x13_);
    x_SUBSS(&x6_, x0_);
    x_SUBSS(&x10_, x2_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x6_, x6_);
    x_MULSS(&x10_, x10_);
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x6_, x10_);
    x_SQRTSS(&x6_, x6_);
    x_SUBSS(&x6_, x14_);
    x_SUBSS(&x6_, XLDS(0x1f6d8f0ull, 4));
    rt_ucomi(&F, x6_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_1b3b90c; }
    goto L_1b3b84a;
L_1b3b84a:
    x7_ = XLD((R(14)+0x4ull), 4);
    x1_ = x4_;
    x10_ = XLD((R(14)+0x8ull), 4);
    x_SUBSS(&x1_, x15_);
    x2_ = x3_;
    x_MULSS(&x6_, x6_);
    x_SUBSS(&x2_, x7_);
    x0_ = x5_;
    x_SUBSS(&x0_, x10_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b3b917; }
    goto L_1b3b88e;
L_1b3b88e:
    x1_ = x4_;
    x2_ = x3_;
    x_SUBSS(&x2_, XLD((R(8)+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(8)), 4));
    x0_ = x5_;
    x_SUBSS(&x0_, XLD((R(8)+0x8ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b3b917; }
    goto L_1b3b8c1;
L_1b3b8c1:
    x_SUBSS(&x3_, XLD((R(9)+0x4ull), 4));
    x_SUBSS(&x4_, XLD((R(9)), 4));
    x_SUBSS(&x5_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x3_, x3_);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x5_, x5_);
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x3_, x5_);
    rt_ucomi(&F, x6_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1b3b917; }
    goto L_1b3b8eb;
L_1b3b8eb:
    x7_ = XLDS(0x1f70010ull, 4);
    x8_ = XLDS((R(4)+0x78ull), 4);
    x10_ = XLDS((R(4)+0x7cull), 4);
    x6_ = XLDS((R(4)+0x74ull), 4);
    goto L_1b3bcdd;
L_1b3b90c:
    x7_ = XLDS((R(5)+0xfffffffffffffff0ull), 4);
    x10_ = XLDS((R(5)+0xffffffffffffffecull), 4);
    goto L_1b3b917;
L_1b3b917:
    x4_ = x7_;
    x0_ = x15_;
    x_MULSS(&x0_, x8_);
    x1_ = x10_;
    x_MULSS(&x1_, x13_);
    x3_ = x12_;
    x_MULSS(&x3_, XLD((R(8)+0x4ull), 4));
    x2_ = x12_;
    x_MULSS(&x2_, XLD((R(9)+0x4ull), 4));
    x_MULSS(&x4_, x12_);
    x_ADDSS(&x4_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(8)), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(9)), 4));
    x_ADDSS(&x3_, x1_);
    x5_ = x4_;
    x1_ = x13_;
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    x_ADDSS(&x2_, x1_);
    if (CC_B(&F)) { goto L_1b3b98e; }
    goto L_1b3b98b;
L_1b3b98b:
    x5_ = x3_;
    goto L_1b3b98e;
L_1b3b98e:
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1b3b996; }
    goto L_1b3b993;
L_1b3b993:
    x5_ = x2_;
    goto L_1b3b996;
L_1b3b996:
    x1_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x_ADDSS(&x14_, XLDS(0x1d3be88ull, 4));
    x0_ = x1_;
    x_ADDSS(&x0_, x9_);
    x_ADDSS(&x0_, x14_);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3b9b4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b3b8eb; }
    goto L_1b3b9ba;
L_1b3b9ba:
    x0_ = x1_;
    x_SUBSS(&x0_, x14_);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b3b9d5; }
    goto L_1b3b9c7;
L_1b3b9c7:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b3b9d5; }
    goto L_1b3b9cc;
L_1b3b9cc:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3b9cfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b3b8eb; }
    goto L_1b3b9d5;
L_1b3b9d5:
    x2_ = XLD((R(8)+0x4ull), 4);
    x5_ = XLD((R(8)+0x8ull), 4);
    x_SUBSS(&x2_, x7_);
    x6_ = XLD((R(8)), 4);
    x_SUBSS(&x5_, x10_);
    x3_ = XLD((R(9)+0x4ull), 4);
    x_SUBSS(&x6_, x15_);
    x1_ = XLD((R(9)+0x8ull), 4);
    x_SUBSS(&x3_, x7_);
    x4_ = XLD((R(9)), 4);
    x_SUBSS(&x1_, x10_);
    x_SUBSS(&x4_, x15_);
    x7_ = x2_;
    x0_ = x5_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x7_, x1_);
    x_MULSS(&x5_, x4_);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x7_, x0_);
    x0_ = x6_;
    x_MULSS(&x6_, x3_);
    x_MULSS(&x0_, x1_);
    XSTS((R(5)+0xffffffffffffff90ull), x7_, 4);
    x_SUBSS(&x6_, x2_);
    x_SUBSS(&x5_, x0_);
    XSTS((R(5)+0xffffffffffffff98ull), x6_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x5_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3ba77; }
    goto L_1b3ba54;
L_1b3ba54:
    x_MULSS(&x8_, x7_);
    x_MULSS(&x12_, x5_);
    x_MULSS(&x13_, x6_);
    x_ADDSS(&x8_, x12_);
    x_ADDSS(&x8_, x13_);
    rt_ucomi(&F, x8_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3ba71ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b3b8eb; }
    goto L_1b3ba77;
L_1b3ba77:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3babd; }
    goto L_1b3ba7b;
L_1b3ba7b:
    R(0) = (R(5)+0x150ull);
    R(2) = R(14);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(10));
    R(4) -= 8; STS64(R(4), 0x1b3ba98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a83180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3bcfa; }
    goto L_1b3baa0;
L_1b3baa0:
    x6_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    x5_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x7_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    R(10) = LDS64((R(5)+0x350ull));
    R(11) = (uint32_t)(LDS32((R(5)+0x340ull)));
    goto L_1b3babd;
L_1b3babd:
    x2_ = x5_;
    x0_ = x7_;
    x_MULSS(&x2_, x5_);
    x1_ = x6_;
    x_MULSS(&x0_, x7_);
    x_XORPS(&x3_, x3_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x11_).f[0]);
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3bae5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b3b8eb; }
    goto L_1b3baeb;
L_1b3baeb:
    x14_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(4)+0x70ull);
    x0_ = x14_;
    STS8((R(4)+0x38ull), 0x0ull);
    x_DIVSS(&x0_, x3_);
    R(8) = (R(5)+0x20ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe8ull);
    R(1) = R(14);
    R(2) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(6));
    x3_ = XLD((R(10)+0x18ull), 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    XSTS((R(5)+0xffffffffffffff90ull), x7_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x5_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1b3bb4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b60240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f70010ull, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3bcc2; }
    goto L_1b3bb5a;
L_1b3bb5a:
    x4_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x5_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(6)+0x4ull), 4));
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(6)), 4));
    x6_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    x3_ = XLDS((R(5)+0xffffffffffffffe8ull), 4);
    x1_ = x6_;
    rt_ucomi(&F, x3_.f[0], (XLDS((R(5)+0x360ull), 4)).f[0]);
    x_MULSS(&x1_, XLD((R(6)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_XORPS(&x2_, x7_);
    if (CC_A(&F)) { goto L_1b3bcc2; }
    goto L_1b3bba4;
L_1b3bba4:
    x1_ = x3_;
    x0_ = x9_;
    x_MAXSS(&x1_, x9_);
    x_MAXSS(&x1_, x14_);
    x_MULSS(&x1_, XLDS(0x1f6d91cull, 4));
    x_SUBSS(&x0_, x1_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b3bbef; }
    goto L_1b3bbc6;
L_1b3bbc6:
    x_ADDSS(&x1_, x9_);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    x1_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    if (CC_AE(&F)) { goto L_1b3bbda; }
    goto L_1b3bbd5;
L_1b3bbd5:
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1b3bbef; }
    goto L_1b3bbda;
L_1b3bbda:
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_NE(&F)) { goto L_1b3bbe5; }
    goto L_1b3bbdf;
L_1b3bbdf:
    rt_ucomi(&F, x3_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_1b3bbef; }
    goto L_1b3bbe5;
L_1b3bbe5:
    rt_ucomi(&F, x3_.f[0], (x11_).f[0]);
    if (CC_NE(&F)) { goto L_1b3bcc2; }
    goto L_1b3bbef;
L_1b3bbef:
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffff88ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x9_ = x3_;
    XSTS((R(5)+0xffffffffffffff84ull), x2_, 4);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XSTS((R(4)+0x78ull), x5_, 4);
    x8_ = x5_;
    XSTS((R(4)+0x7cull), x4_, 4);
    x10_ = x4_;
    XSTS((R(4)+0x74ull), x6_, 4);
    if (CC_E(&F)) { goto L_1b3bcd6; }
    goto L_1b3bc1f;
L_1b3bc1f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3d0d4; }
    goto L_1b3bc29;
L_1b3bc29:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = (R(5)+0x20ull);
    R(9) = R(6);
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = (R(0)+R(0)*8);
    R(0) = LDS64((R(5)+0x348ull));
    R(0) = (R(0)+R(1)*4);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(5)+0x170ull);
    XSTS((R(4)+0x20ull), x9_, 4);
    R(4) -= 8; STS64(R(4), 0x1b3bc5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b472b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffff80ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3bd71; }
    goto L_1b3bc68;
L_1b3bc68:
    { uint64_t a_ = LDS8((R(5)+0x388ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3bd71; }
    goto L_1b3bc75;
L_1b3bc75:
    x2_ = x10_;
    x0_ = x8_;
    x_MULSS(&x2_, XLD((R(6)+0x4ull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(6)), 4));
    x_MULSS(&x1_, XLD((R(6)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3bd71; }
    goto L_1b3bca5;
L_1b3bca5:
    x2_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x3_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x_XORPS(&x2_, x7_);
    x4_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    x_XORPS(&x3_, x7_);
    x_XORPS(&x4_, x7_);
    goto L_1b3bd80;
L_1b3bcc2:
    x6_ = XLDS((R(4)+0x74ull), 4);
    x10_ = XLDS((R(4)+0x7cull), 4);
    x8_ = XLDS((R(4)+0x78ull), 4);
    goto L_1b3bcd6;
L_1b3bcd6:
    R(11) = (uint32_t)(LDS32((R(5)+0x340ull)));
    goto L_1b3bcdd;
L_1b3bcdd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3bce2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b3bc1f; }
    goto L_1b3bce8;
L_1b3bce8:
    R(10) = LDS64((R(5)+0x350ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(LDS16((R(5)+0xffffffffffffffc4ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3bcf5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b3b70c;
L_1b3bcfa:
    x2_ = XLD((R(6)), 4);
    R(1) = (uint32_t)(0x402ull);
    x1_ = XLD((R(6)+0x4ull), 4);
    x0_ = XLD((R(6)+0x8ull), 4);
    x3_ = XLDS(0x1f70010ull, 4);
    R(0) = LDS64((R(5)+0x378ull));
    x_XORPS(&x2_, x3_);
    x_XORPS(&x1_, x3_);
    x_XORPS(&x0_, x3_);
    XST((R(0)), x2_, 4);
    XST((R(0)+0x4ull), x1_, 4);
    XST((R(0)+0x8ull), x0_, 4);
    R(0) = LDS64((R(5)+0x370ull));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(7));
    ST16((R(0)+0x18ull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLD((R(6)), 4);
    x1_ = XLD((R(6)+0x4ull), 4);
    x_XORPS(&x2_, x3_);
    x0_ = XLD((R(6)+0x8ull), 4);
    x_XORPS(&x1_, x3_);
    x_XORPS(&x0_, x3_);
    XST((R(0)+0x28ull), x2_, 4);
    XST((R(0)+0x2cull), x1_, 4);
    XST((R(0)+0x30ull), x0_, 4);
    ST32((R(0)+0x34ull), (uint64_t)(uint32_t)R(1));
    goto L_1b3d2df;
L_1b3bd71:
    x4_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    x3_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x2_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    goto L_1b3bd80;
L_1b3bd80:
    R(0) = LDS64((R(5)+0x370ull));
    R(1) = (uint32_t)(0x3ull);
    x0_ = XLDS((R(5)+0x170ull), 4);
    x1_ = XLDS((R(5)+0x174ull), 4);
    XST((R(0)+0x1cull), x0_, 4);
    x0_ = XLDS((R(5)+0x178ull), 4);
    XST((R(0)+0x24ull), x0_, 4);
    XST((R(0)+0x20ull), x1_, 4);
    XST((R(0)+0x28ull), x2_, 4);
    XST((R(0)+0x2cull), x3_, 4);
    XST((R(0)+0x30ull), x4_, 4);
    XST((R(0)+0x34ull), x9_, 4);
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(12));
    ST16((R(0)+0x18ull), (uint64_t)(uint16_t)R(1));
    R(0) = LDS64((R(5)+0x378ull));
    XST((R(0)), x8_, 4);
    XST((R(0)+0x4ull), x10_, 4);
    XST((R(0)+0x8ull), x6_, 4);
    goto L_1b3d2df;
L_1b3bdec:
    R(13) = LDS64((R(5)+0x370ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LDS64((R(5)+0x368ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS32((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(2));
    ST32((R(13)+0x10ull), 0xffffffffull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3be13; }
    goto L_1b3be0e;
L_1b3be0e:
    R(1) = (uint32_t)(LD32((R(0))));
    STS32((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(1));
    goto L_1b3be13;
L_1b3be13:
    x0_ = XLD((R(8)+0x18ull), 4);
    x7_ = x11_;
    x4_ = XLD((R(8)+0xcull), 4);
    x8_ = x11_;
    x_SUBSS(&x4_, XLD((R(8)), 4));
    x3_ = XLD((R(8)+0x10ull), 4);
    x9_ = x11_;
    x_SUBSS(&x3_, XLD((R(8)+0x4ull), 4));
    x1_ = XLDS((R(5)), 4);
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x2_ = XLD((R(8)+0x14ull), 4);
    x_SUBSS(&x2_, XLD((R(8)+0x8ull), 4));
    x13_ = XLDS((R(5)+0xfffffffffffffffcull), 4);
    x5_ = x3_;
    x_MULSS(&x13_, XLD((R(9)+0x4ull), 4));
    x12_ = XLDS((R(5)+0x360ull), 4);
    XSTS((R(5)+0x3cull), x0_, 4);
    x0_ = XLDS((R(5)+0xfffffffffffffff8ull), 4);
    x_MULSS(&x0_, XLD((R(9)), 4));
    x_MULSS(&x5_, x3_);
    x_ADDSS(&x13_, x0_);
    XSTS((R(5)+0xffffffffffffffecull), x11_, 4);
    x0_ = XLDS(0x1f6dca8ull, 4);
    XSTS((R(5)+0x10ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x13_, x1_);
    XSTS((R(4)+0x74ull), x7_, 4);
    x1_ = x2_;
    XSTS((R(5)+0xfffffffffffffff0ull), x11_, 4);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, x2_);
    XSTS((R(5)+0x180ull), x4_, 4);
    XSTS((R(5)+0x40ull), x13_, 4);
    XSTS((R(5)+0x184ull), x3_, 4);
    x_ADDSS(&x5_, x1_);
    XSTS((R(5)+0x188ull), x2_, 4);
    rt_ucomi(&F, x5_.f[0], (x11_).f[0]);
    XSTS((R(5)+0x18cull), x5_, 4);
    if (CC_E(&F)) { goto L_1b3befb; }
    goto L_1b3bee9;
L_1b3bee9:
    x0_ = x14_;
    x_DIVSS(&x0_, x5_);
    XSTS((R(5)+0x190ull), x0_, 4);
    goto L_1b3bf01;
L_1b3befb:
    STS32((R(5)+0x190ull), (uint64_t)(uint32_t)R(2));
    goto L_1b3bf01;
L_1b3bf01:
    x6_ = XLDS(0x1f70010ull, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS32((R(5)+0x34ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3d0cd; }
    goto L_1b3bf17;
L_1b3bf17:
    R(11) = LDS64((R(5)+0x390ull));
    goto L_1b3bf20;
L_1b3bf20:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3bf29; }
    goto L_1b3bf24;
L_1b3bf24:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1b3bf32;
L_1b3bf29:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(12) = (uint32_t)R(12); }
    goto L_1b3bf32;
L_1b3bf32:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = (R(0)+R(0)*8);
    R(0) = LDS64((R(5)+0x348ull));
    x4_ = XLD((R(0)+R(1)*4+0x10ull), 4);
    R(3) = (R(0)+R(1)*4);
    x8_ = XLD((R(3)+0x14ull), 4);
    R(14) = (R(3)+0x18ull);
    x9_ = XLD((R(3)+0xcull), 4);
    x5_ = XLD((R(14)+0x4ull), 4);
    x3_ = XLD((R(14)+0x8ull), 4);
    x6_ = XLD((R(14)), 4);
    x_SUBSS(&x8_, XLD((R(3)+0x8ull), 4));
    x_SUBSS(&x9_, XLD((R(3)), 4));
    x_SUBSS(&x4_, XLD((R(3)+0x4ull), 4));
    x_SUBSS(&x5_, XLD((R(3)+0x4ull), 4));
    x_SUBSS(&x3_, XLD((R(3)+0x8ull), 4));
    x0_ = x8_;
    x_SUBSS(&x6_, XLD((R(3)), 4));
    x10_ = x4_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x10_, x3_);
    x_MULSS(&x8_, x6_);
    x_MULSS(&x4_, x6_);
    x_SUBSS(&x10_, x0_);
    x0_ = x9_;
    x_MULSS(&x9_, x5_);
    x_MULSS(&x0_, x3_);
    XSTS((R(5)+0xffffffffffffff90ull), x10_, 4);
    x_SUBSS(&x9_, x4_);
    x_SUBSS(&x8_, x0_);
    XSTS((R(5)+0xffffffffffffff98ull), x9_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x8_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3c002; }
    goto L_1b3bfd6;
L_1b3bfd6:
    x2_ = x8_;
    x0_ = x10_;
    x_MULSS(&x2_, XLD((R(6)+0x4ull), 4));
    x1_ = x9_;
    x_MULSS(&x0_, XLD((R(6)), 4));
    x_MULSS(&x1_, XLD((R(6)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1b3cde8; }
    goto L_1b3c002;
L_1b3c002:
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3c03a; }
    goto L_1b3c007;
L_1b3c007:
    R(9) = R(14);
    R(8) = (R(3)+0xcull);
    R(2) = R(3);
    R(1) = R(11);
    R(4) -= 8; STS64(R(4), 0x1b3c019ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a857a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = LDS64((R(5)+0x350ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3cddf; }
    goto L_1b3c028;
L_1b3c028:
    x9_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    x8_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x10_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    goto L_1b3c03a;
L_1b3c03a:
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffffc4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3c07e; }
    goto L_1b3c040;
L_1b3c040:
    R(0) = (R(5)+0x180ull);
    R(9) = R(14);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(3)+0xcull);
    R(2) = R(3);
    STS64((R(4)+0x20ull), R(10));
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(4) -= 8; STS64(R(4), 0x1b3c064ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a83180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3d037; }
    goto L_1b3c06c;
L_1b3c06c:
    x9_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    x8_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x10_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    goto L_1b3c07e;
L_1b3c07e:
    x2_ = XLDS((R(5)+0x38ull), 4);
    x13_ = XLDS((R(5)+0x8ull), 4);
    x14_ = x2_;
    x6_ = XLD((R(3)), 4);
    x7_ = XLD((R(3)+0x4ull), 4);
    x0_ = x6_;
    x4_ = XLD((R(3)+0x10ull), 4);
    x_SUBSS(&x0_, x15_);
    x3_ = XLD((R(3)+0xcull), 4);
    x_SUBSS(&x4_, x2_);
    x5_ = XLD((R(3)+0x14ull), 4);
    x_SUBSS(&x3_, x15_);
    x_ADDSS(&x14_, XLD((R(14)+0x4ull), 4));
    x_SUBSS(&x5_, x13_);
    XSTS((R(5)+0xffffffffffffffbcull), x0_, 4);
    x_ADDSS(&x6_, x15_);
    x0_ = x7_;
    XSTS((R(5)+0xffffffffffffffe0ull), x4_, 4);
    x_SUBSS(&x0_, x2_);
    XSTS((R(5)+0xffffffffffffffe4ull), x3_, 4);
    x_ADDSS(&x7_, x2_);
    XSTS((R(5)+0xffffffffffffffacull), x5_, 4);
    XSTS((R(5)+0xffffffffffffffd8ull), x6_, 4);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 4);
    x0_ = XLD((R(3)+0x8ull), 4);
    x1_ = x0_;
    XSTS((R(5)+0xffffffffffffffdcull), x7_, 4);
    x_ADDSS(&x0_, x13_);
    x_SUBSS(&x1_, x13_);
    XSTS((R(5)+0xffffffffffffffb8ull), x0_, 4);
    x0_ = x15_;
    x_ADDSS(&x0_, XLD((R(3)+0xcull), 4));
    XSTS((R(4)+0x78ull), x1_, 4);
    x1_ = XLD((R(14)), 4);
    x_SUBSS(&x1_, x15_);
    XSTS((R(5)+0xffffffffffffffd4ull), x0_, 4);
    x0_ = x2_;
    x_ADDSS(&x0_, XLD((R(3)+0x10ull), 4));
    XSTS((R(5)+0xffffffffffffffc8ull), x1_, 4);
    x1_ = XLD((R(14)+0x4ull), 4);
    x_SUBSS(&x1_, x2_);
    x2_ = x8_;
    x_MULSS(&x2_, XLDS((R(5)+0x38ull), 4));
    XSTS((R(5)+0xffffffffffffffb4ull), x0_, 4);
    x0_ = x13_;
    x_ADDSS(&x0_, XLD((R(3)+0x14ull), 4));
    XSTS((R(5)+0xffffffffffffffccull), x1_, 4);
    x1_ = XLD((R(14)+0x8ull), 4);
    x_SUBSS(&x1_, x13_);
    x13_ = x15_;
    x15_ = XLDS((R(5)+0x8ull), 4);
    x_ADDSS(&x13_, XLD((R(14)), 4));
    x_ADDSS(&x15_, XLD((R(14)+0x8ull), 4));
    XSTS((R(4)+0x7cull), x0_, 4);
    x0_ = x10_;
    x_MULSS(&x0_, XLDS((R(5)+0x30ull), 4));
    XSTS((R(5)+0xffffffffffffffd0ull), x1_, 4);
    x1_ = x9_;
    x_MULSS(&x1_, XLDS((R(5)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_1b3c21e; }
    goto L_1b3c1a7;
L_1b3c1a7:
    x3_ = XLDS((R(5)+0xffffffffffffffd4ull), 4);
    x5_ = x14_;
    x1_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    x2_ = XLDS((R(4)+0x7cull), 4);
    x4_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    x_SUBSS(&x5_, XLDS((R(5)+0xffffffffffffffdcull), 4));
    XSTS((R(5)+0x54ull), x7_, 4);
    x7_ = x13_;
    x_SUBSS(&x7_, x6_);
    XSTS((R(5)+0x50ull), x6_, 4);
    x6_ = x3_;
    XSTS((R(5)+0x5cull), x3_, 4);
    x3_ = XLDS((R(4)+0x7cull), 4);
    x_SUBSS(&x6_, XLDS((R(5)+0xffffffffffffffd8ull), 4));
    XSTS((R(5)+0x64ull), x2_, 4);
    x_SUBSS(&x3_, x1_);
    x2_ = x15_;
    XSTS((R(5)+0x60ull), x4_, 4);
    x_SUBSS(&x4_, XLDS((R(5)+0xffffffffffffffdcull), 4));
    XSTS((R(5)+0x58ull), x1_, 4);
    x_SUBSS(&x2_, x1_);
    XSTS((R(5)+0x68ull), x13_, 4);
    XSTS((R(5)+0x6cull), x14_, 4);
    XSTS((R(5)+0x70ull), x15_, 4);
    goto L_1b3c299;
L_1b3c21e:
    x6_ = XLDS((R(4)+0x78ull), 4);
    x0_ = XLDS((R(5)+0xffffffffffffffbcull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffc0ull), 4);
    x2_ = XLDS((R(5)+0xffffffffffffffd0ull), 4);
    XSTS((R(5)+0x50ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffc8ull), 4);
    x7_ = x0_;
    XSTS((R(5)+0x58ull), x6_, 4);
    x_SUBSS(&x7_, XLDS((R(5)+0xffffffffffffffbcull), 4));
    XSTS((R(5)+0x5cull), x3_, 4);
    XSTS((R(5)+0x64ull), x5_, 4);
    XSTS((R(5)+0x68ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    XSTS((R(5)+0x54ull), x1_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffccull), 4);
    XSTS((R(5)+0x70ull), x2_, 4);
    x5_ = x1_;
    x_SUBSS(&x5_, XLDS((R(5)+0xffffffffffffffc0ull), 4));
    x_SUBSS(&x2_, x6_);
    XSTS((R(5)+0x60ull), x4_, 4);
    x_SUBSS(&x4_, XLDS((R(5)+0xffffffffffffffc0ull), 4));
    x6_ = x3_;
    XSTS((R(5)+0x6cull), x1_, 4);
    x_SUBSS(&x6_, XLDS((R(5)+0xffffffffffffffbcull), 4));
    x3_ = x0_;
    x_SUBSS(&x3_, XLDS((R(4)+0x78ull), 4));
    goto L_1b3c299;
L_1b3c299:
    x1_ = x4_;
    XSTS((R(5)+0x8cull), x13_, 4);
    x_MULSS(&x1_, x2_);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x4_, x7_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x3_, x7_);
    x7_ = x13_;
    XSTS((R(5)+0x90ull), x14_, 4);
    x0_ = x6_;
    XSTS((R(5)+0x94ull), x15_, 4);
    x_MULSS(&x0_, x2_);
    x2_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    x_MULSS(&x6_, x5_);
    x5_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    x_SUBSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffe4ull), 4);
    x_SUBSS(&x6_, x4_);
    XSTS((R(5)+0x1a0ull), x1_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffd4ull), 4);
    x_SUBSS(&x7_, x0_);
    XSTS((R(5)+0x74ull), x0_, 4);
    x4_ = x14_;
    x_SUBSS(&x4_, x2_);
    XSTS((R(5)+0x1a4ull), x3_, 4);
    x3_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    XSTS((R(5)+0x80ull), x1_, 4);
    XSTS((R(5)+0x84ull), x3_, 4);
    XSTS((R(5)+0x78ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffa8ull), x4_, 4);
    x4_ = x15_;
    x_SUBSS(&x4_, x5_);
    XSTS((R(5)+0x7cull), x5_, 4);
    XSTS((R(5)+0x1a8ull), x6_, 4);
    x6_ = XLDS((R(4)+0x7cull), 4);
    XSTS((R(5)+0x88ull), x6_, 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x7_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x4_, 4);
    x4_ = x1_;
    x_SUBSS(&x4_, x0_);
    x1_ = x3_;
    x_SUBSS(&x1_, x2_);
    x3_ = x6_;
    x6_ = XLD((R(6)), 4);
    x_SUBSS(&x3_, x5_);
    x2_ = x6_;
    XSTS((R(5)+0xcull), x6_, 4);
    x5_ = x1_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x5_, XLDS((R(5)+0xffffffffffffff84ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffa8ull), 4));
    x_MULSS(&x3_, x7_);
    x7_ = XLD((R(6)+0x4ull), 4);
    x_SUBSS(&x5_, x0_);
    x0_ = x4_;
    XSTS((R(5)+0xffffffffffffffa4ull), x7_, 4);
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff84ull), 4));
    x_MULSS(&x4_, XLDS((R(5)+0xffffffffffffffa8ull), 4));
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x2_, x5_);
    x_SUBSS(&x4_, x1_);
    x0_ = x7_;
    x1_ = XLD((R(6)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffffa0ull), x1_, 4);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_1b3c43d; }
    goto L_1b3c3e9;
L_1b3c3e9:
    x0_ = XLDS((R(4)+0x7cull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffd4ull), 4);
    x2_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    XSTS((R(5)+0x94ull), x0_, 4);
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x5_, x0_);
    XSTS((R(5)+0x80ull), x13_, 4);
    x_XORPS(&x3_, x0_);
    XSTS((R(5)+0x84ull), x14_, 4);
    x_XORPS(&x4_, x0_);
    XSTS((R(5)+0x88ull), x15_, 4);
    XSTS((R(5)+0x8cull), x1_, 4);
    XSTS((R(5)+0x90ull), x2_, 4);
    goto L_1b3c43d;
L_1b3c43d:
    x2_ = XLDS((R(5)+0xffffffffffffffc8ull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    x0_ = XLDS((R(5)+0xffffffffffffffe4ull), 4);
    XSTS((R(5)+0x9cull), x1_, 4);
    XSTS((R(5)+0xb0ull), x2_, 4);
    x_SUBSS(&x2_, x0_);
    XSTS((R(5)+0x98ull), x0_, 4);
    XSTS((R(5)+0x1b0ull), x3_, 4);
    x3_ = XLDS((R(5)+0xffffffffffffffccull), 4);
    XSTS((R(5)+0x1acull), x5_, 4);
    x5_ = XLDS((R(5)+0xffffffffffffffd0ull), 4);
    XSTS((R(5)+0x1b4ull), x4_, 4);
    x4_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    XSTS((R(5)+0xb4ull), x3_, 4);
    x_SUBSS(&x3_, x1_);
    x1_ = x5_;
    XSTS((R(5)+0xa0ull), x4_, 4);
    x_SUBSS(&x1_, x4_);
    XSTS((R(5)+0xb8ull), x5_, 4);
    x5_ = x2_;
    XSTS((R(5)+0xa4ull), x13_, 4);
    x_MULSS(&x2_, XLDS((R(5)+0xffffffffffffffa8ull), 4));
    x_MULSS(&x5_, XLDS((R(5)+0xffffffffffffff84ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff84ull), 4));
    x4_ = x1_;
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffffb0ull), 4));
    x_MULSS(&x4_, XLDS((R(5)+0xffffffffffffffa8ull), 4));
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffffb0ull), 4));
    x_SUBSS(&x5_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x_SUBSS(&x4_, x0_);
    x0_ = x7_;
    XSTS((R(5)+0xa8ull), x14_, 4);
    x_SUBSS(&x3_, x2_);
    XSTS((R(5)+0xacull), x15_, 4);
    x_MULSS(&x0_, x5_);
    x2_ = x6_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffc8ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffccull), 4);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_1b3c578; }
    goto L_1b3c52f;
L_1b3c52f:
    x2_ = XLDS((R(5)+0xffffffffffffffd0ull), 4);
    XSTS((R(5)+0xacull), x2_, 4);
    x2_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x4_, x2_);
    XSTS((R(5)+0xa4ull), x0_, 4);
    x_XORPS(&x5_, x2_);
    XSTS((R(5)+0xa8ull), x1_, 4);
    x_XORPS(&x3_, x2_);
    XSTS((R(5)+0xb0ull), x13_, 4);
    XSTS((R(5)+0xb4ull), x14_, 4);
    XSTS((R(5)+0xb8ull), x15_, 4);
    goto L_1b3c578;
L_1b3c578:
    x2_ = XLDS((R(5)+0xffffffffffffffbcull), 4);
    x7_ = XLDS((R(4)+0x78ull), 4);
    XSTS((R(5)+0x1c0ull), x3_, 4);
    x3_ = x13_;
    x_SUBSS(&x3_, x2_);
    XSTS((R(5)+0xc8ull), x0_, 4);
    XSTS((R(5)+0xbcull), x2_, 4);
    XSTS((R(5)+0x1bcull), x5_, 4);
    x5_ = XLDS((R(5)+0xffffffffffffffc0ull), 4);
    XSTS((R(5)+0x1b8ull), x4_, 4);
    x4_ = XLDS((R(5)+0xffffffffffffffd0ull), 4);
    XSTS((R(5)+0xffffffffffffffa8ull), x3_, 4);
    x3_ = x14_;
    x_SUBSS(&x3_, x5_);
    XSTS((R(5)+0xccull), x1_, 4);
    XSTS((R(5)+0xc4ull), x7_, 4);
    XSTS((R(5)+0xd0ull), x4_, 4);
    XSTS((R(5)+0xc0ull), x5_, 4);
    XSTS((R(5)+0xd4ull), x13_, 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x3_, 4);
    x3_ = x15_;
    x_SUBSS(&x3_, x7_);
    XSTS((R(5)+0xd8ull), x14_, 4);
    XSTS((R(5)+0xdcull), x15_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x3_, 4);
    x3_ = x0_;
    x_SUBSS(&x3_, x2_);
    x2_ = x1_;
    x_SUBSS(&x2_, x5_);
    x1_ = x4_;
    x4_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x_SUBSS(&x1_, x7_);
    x7_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    x5_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    x0_ = x7_;
    x_MULSS(&x7_, x3_);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x4_, x2_);
    x_MULSS(&x5_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x_SUBSS(&x4_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x5_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    x_MULSS(&x0_, x2_);
    x2_ = x6_;
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x7_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_1b3c6e6; }
    goto L_1b3c693;
L_1b3c693:
    x0_ = XLDS(0x1f70010ull, 4);
    x2_ = XLDS((R(5)+0xffffffffffffffc8ull), 4);
    x_XORPS(&x4_, x0_);
    x3_ = XLDS((R(5)+0xffffffffffffffccull), 4);
    x_XORPS(&x5_, x0_);
    XSTS((R(5)+0xd4ull), x2_, 4);
    x_XORPS(&x7_, x0_);
    x2_ = XLDS((R(5)+0xffffffffffffffd0ull), 4);
    XSTS((R(5)+0xdcull), x2_, 4);
    XSTS((R(5)+0xc8ull), x13_, 4);
    XSTS((R(5)+0xccull), x14_, 4);
    XSTS((R(5)+0xd0ull), x15_, 4);
    XSTS((R(5)+0xd8ull), x3_, 4);
    goto L_1b3c6e6;
L_1b3c6e6:
    x0_ = XLDS((R(5)+0xffffffffffffffd8ull), 4);
    x3_ = XLDS((R(5)+0xffffffffffffffbcull), 4);
    x2_ = x0_;
    x1_ = XLDS((R(5)+0xffffffffffffffdcull), 4);
    x_SUBSS(&x2_, x3_);
    XSTS((R(5)+0xfcull), x1_, 4);
    XSTS((R(5)+0x1c4ull), x4_, 4);
    x4_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    XSTS((R(5)+0xe0ull), x3_, 4);
    x3_ = x1_;
    x1_ = x4_;
    XSTS((R(5)+0x1c8ull), x5_, 4);
    x5_ = XLDS((R(5)+0xffffffffffffffc0ull), 4);
    x_SUBSS(&x3_, x5_);
    XSTS((R(5)+0xf8ull), x0_, 4);
    XSTS((R(5)+0xe4ull), x5_, 4);
    x5_ = x2_;
    x_MULSS(&x2_, XLDS((R(5)+0xffffffffffffffb0ull), 4));
    x_MULSS(&x5_, XLDS((R(5)+0xffffffffffffff84ull), 4));
    x0_ = x3_;
    XSTS((R(5)+0x100ull), x4_, 4);
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff84ull), 4));
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffffa8ull), 4));
    XSTS((R(5)+0x1ccull), x7_, 4);
    x7_ = XLDS((R(4)+0x78ull), 4);
    x_SUBSS(&x3_, x2_);
    XSTS((R(5)+0xe8ull), x7_, 4);
    x_SUBSS(&x1_, x7_);
    XSTS((R(5)+0xecull), x13_, 4);
    x7_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    x2_ = x6_;
    XSTS((R(5)+0xf0ull), x14_, 4);
    XSTS((R(5)+0xf4ull), x15_, 4);
    x4_ = x1_;
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffffa8ull), 4));
    x_MULSS(&x4_, XLDS((R(5)+0xffffffffffffffb0ull), 4));
    x_SUBSS(&x5_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x4_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    x2_ = XLDS((R(5)+0xffffffffffffffd8ull), 4);
    if (CC_BE(&F)) { goto L_1b3c82d; }
    goto L_1b3c7df;
L_1b3c7df:
    x0_ = XLDS((R(5)+0xffffffffffffffdcull), 4);
    XSTS((R(5)+0xf0ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    XSTS((R(5)+0xf4ull), x0_, 4);
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x4_, x0_);
    XSTS((R(5)+0xecull), x2_, 4);
    x_XORPS(&x5_, x0_);
    XSTS((R(5)+0xf8ull), x13_, 4);
    x_XORPS(&x3_, x0_);
    XSTS((R(5)+0xfcull), x14_, 4);
    XSTS((R(5)+0x100ull), x15_, 4);
    goto L_1b3c82d;
L_1b3c82d:
    x15_ = XLDS((R(5)+0xffffffffffffffe4ull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    x13_ = x15_;
    x0_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    x_SUBSS(&x13_, x2_);
    XSTS((R(5)+0x114ull), x0_, 4);
    x14_ = x1_;
    x0_ = XLDS((R(4)+0x7cull), 4);
    XSTS((R(5)+0x118ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    x6_ = x0_;
    XSTS((R(5)+0x120ull), x0_, 4);
    XSTS((R(5)+0x104ull), x2_, 4);
    XSTS((R(5)+0x1d0ull), x4_, 4);
    x4_ = XLDS((R(5)+0xffffffffffffffdcull), 4);
    x_SUBSS(&x6_, x4_);
    XSTS((R(5)+0x1d4ull), x5_, 4);
    x5_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    x_SUBSS(&x14_, x5_);
    XSTS((R(5)+0x124ull), x1_, 4);
    x1_ = XLDS((R(4)+0x7cull), 4);
    x_SUBSS(&x1_, x5_);
    XSTS((R(5)+0x108ull), x4_, 4);
    x0_ = x6_;
    XSTS((R(5)+0x10cull), x5_, 4);
    XSTS((R(5)+0x1d8ull), x3_, 4);
    x5_ = x13_;
    x3_ = XLDS((R(5)+0xffffffffffffffd4ull), 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x6_, 4);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x5_, x1_);
    XSTS((R(5)+0x110ull), x3_, 4);
    x_SUBSS(&x3_, x2_);
    x2_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    x_SUBSS(&x2_, x4_);
    XSTS((R(5)+0xffffffffffffffa4ull), x14_, 4);
    x4_ = x14_;
    XSTS((R(5)+0xffffffffffffffe4ull), x13_, 4);
    XSTS((R(5)+0x11cull), x15_, 4);
    x_MULSS(&x6_, x3_);
    x_MULSS(&x4_, x2_);
    x_SUBSS(&x4_, x0_);
    x0_ = x14_;
    x14_ = XLDS((R(5)+0xcull), 4);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x5_, x0_);
    x0_ = x13_;
    x13_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x_MULSS(&x0_, x2_);
    x1_ = x13_;
    x2_ = x14_;
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x6_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_1b3c9bf; }
    goto L_1b3c961;
L_1b3c961:
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffd4ull), 4);
    x2_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    XSTS((R(5)+0x114ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    XSTS((R(5)+0x11cull), x1_, 4);
    x1_ = XLDS(0x1f70010ull, 4);
    XSTS((R(5)+0x120ull), x2_, 4);
    x_XORPS(&x4_, x1_);
    x2_ = XLDS((R(4)+0x7cull), 4);
    x_XORPS(&x5_, x1_);
    XSTS((R(5)+0x118ull), x0_, 4);
    x_XORPS(&x6_, x1_);
    XSTS((R(5)+0x124ull), x2_, 4);
    XSTS((R(5)+0x110ull), x15_, 4);
    goto L_1b3c9c4;
L_1b3c9bf:
    x0_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    goto L_1b3c9c4;
L_1b3c9c4:
    x1_ = XLDS((R(5)+0xffffffffffffffd8ull), 4);
    x3_ = XLDS((R(5)+0xffffffffffffffc0ull), 4);
    x2_ = XLDS((R(4)+0x78ull), 4);
    XSTS((R(5)+0x148ull), x2_, 4);
    XSTS((R(5)+0x13cull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffbcull), 4);
    x2_ = x0_;
    XSTS((R(5)+0x128ull), x1_, 4);
    x_SUBSS(&x2_, x1_);
    XSTS((R(5)+0x1dcull), x4_, 4);
    x1_ = XLDS((R(4)+0x78ull), 4);
    x4_ = XLDS((R(5)+0xffffffffffffffdcull), 4);
    XSTS((R(5)+0x1e0ull), x5_, 4);
    x5_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    x_SUBSS(&x1_, x5_);
    XSTS((R(5)+0x140ull), x0_, 4);
    XSTS((R(5)+0x144ull), x3_, 4);
    x_SUBSS(&x3_, x4_);
    XSTS((R(5)+0x12cull), x4_, 4);
    XSTS((R(5)+0x130ull), x5_, 4);
    x5_ = x2_;
    x_MULSS(&x2_, XLDS((R(5)+0xffffffffffffffb0ull), 4));
    x_MULSS(&x5_, XLDS((R(5)+0xffffffffffffffa4ull), 4));
    x4_ = x1_;
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffffe4ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffa4ull), 4));
    x_MULSS(&x4_, XLDS((R(5)+0xffffffffffffffb0ull), 4));
    x_SUBSS(&x5_, x1_);
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffffe4ull), 4));
    x1_ = x13_;
    x_SUBSS(&x4_, x0_);
    XSTS((R(5)+0x1e4ull), x6_, 4);
    x6_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    x0_ = x7_;
    x_SUBSS(&x3_, x2_);
    x_MULSS(&x0_, x5_);
    x2_ = x14_;
    XSTS((R(5)+0x134ull), x15_, 4);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(5)+0x138ull), x6_, 4);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_1b3cb0f; }
    goto L_1b3cab6;
L_1b3cab6:
    x0_ = XLDS((R(5)+0xffffffffffffffbcull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffc0ull), 4);
    XSTS((R(5)+0x134ull), x0_, 4);
    x0_ = XLDS((R(4)+0x78ull), 4);
    XSTS((R(5)+0x13cull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    XSTS((R(5)+0x144ull), x6_, 4);
    x6_ = XLDS(0x1f70010ull, 4);
    XSTS((R(5)+0x148ull), x0_, 4);
    x_XORPS(&x4_, x6_);
    XSTS((R(5)+0x138ull), x1_, 4);
    x_XORPS(&x5_, x6_);
    XSTS((R(5)+0x140ull), x15_, 4);
    x_XORPS(&x3_, x6_);
    goto L_1b3cb17;
L_1b3cb0f:
    x6_ = XLDS(0x1f70010ull, 4);
    goto L_1b3cb17;
L_1b3cb17:
    XSTS((R(5)+0x1f0ull), x3_, 4);
    x2_ = x8_;
    x_MULSS(&x2_, x8_);
    x0_ = x10_;
    x_MULSS(&x0_, x10_);
    x1_ = x9_;
    x_MULSS(&x1_, x9_);
    x_XORPS(&x3_, x3_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(5)+0x1e8ull), x4_, 4);
    XSTS((R(5)+0x1ecull), x5_, 4);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_1b3cb8c; }
    goto L_1b3cb5f;
L_1b3cb5f:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    XSTS((R(5)+0xffffffffffffff90ull), x10_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x8_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x9_, 4);
    goto L_1b3cb8c;
L_1b3cb8c:
    x_MULSS(&x14_, x10_);
    R(7) = (R(5)+0x1a8ull);
    R(3) = (R(5)+0x64ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x7_, x8_);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x_MULSS(&x13_, x9_);
    x_ADDSS(&x14_, x7_);
    x_ADDSS(&x14_, x13_);
    x_ANDPS(&x14_, XLDS(0x1f6ffe0ull, 16));
    x_XORPS(&x14_, x6_);
    goto L_1b3cbc1;
L_1b3cbc1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3cbf4; }
    goto L_1b3cbc6;
L_1b3cbc6:
    x2_ = XLD((R(7)+0xfffffffffffffff8ull), 4);
    x_MULSS(&x2_, XLD((R(6)), 4));
    x0_ = XLD((R(7)+0xfffffffffffffffcull), 4);
    x_MULSS(&x0_, XLD((R(6)+0x4ull), 4));
    x1_ = XLD((R(7)), 4);
    x_MULSS(&x1_, XLD((R(6)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1b3d02c; }
    goto L_1b3cbf4;
L_1b3cbf4:
    x0_ = XLD((R(3)+0xffffffffffffffecull), 4);
    R(15) = (R(3)+0xffffffffffffffecull);
    x1_ = XLD((R(3)+0xfffffffffffffff0ull), 4);
    x2_ = x0_;
    x6_ = XLD((R(3)+0x4ull), 4);
    x3_ = XLD((R(3)+0x8ull), 4);
    x7_ = XLD((R(3)+0xcull), 4);
    x15_ = XLD((R(3)+0xfffffffffffffff8ull), 4);
    x10_ = XLD((R(6)+0x4ull), 4);
    x_ADDSS(&x2_, x15_);
    x4_ = XLD((R(6)), 4);
    x13_ = XLD((R(6)+0x8ull), 4);
    XSTS((R(5)+0xcull), x0_, 4);
    x0_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    x_ADDSS(&x1_, x0_);
    XSTS((R(5)+0xffffffffffffffa4ull), x0_, 4);
    x0_ = XLD((R(3)+0xfffffffffffffff4ull), 4);
    x_ADDSS(&x6_, x2_);
    x_ADDSS(&x0_, XLD((R(3)), 4));
    x2_ = x10_;
    x_ADDSS(&x3_, x1_);
    x1_ = x13_;
    x_ADDSS(&x7_, x0_);
    x0_ = XLDS(0x1f6da40ull, 4);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x7_, x0_);
    x8_ = x6_;
    x_SUBSS(&x8_, XLDS((R(5)+0xfffffffffffffff8ull), 4));
    x5_ = x3_;
    x0_ = x4_;
    x_SUBSS(&x5_, XLDS((R(5)+0xfffffffffffffffcull), 4));
    x9_ = x7_;
    x_SUBSS(&x9_, XLDS((R(5)), 4));
    x_MULSS(&x0_, x8_);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1b3ccb2; }
    goto L_1b3ccae;
L_1b3ccae:
    x2_ = x11_;
    goto L_1b3ccb2;
L_1b3ccb2:
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1b3ccbc; }
    goto L_1b3ccb8;
L_1b3ccb8:
    x2_ = x12_;
    goto L_1b3ccbc;
L_1b3ccbc:
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x8_, x1_);
    x_MULSS(&x2_, x13_);
    x_SUBSS(&x5_, x0_);
    x_SUBSS(&x9_, x2_);
    x_MULSS(&x8_, x8_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x9_, x9_);
    x_ADDSS(&x5_, x8_);
    x_ADDSS(&x5_, x9_);
    x_SQRTSS(&x5_, x5_);
    x_SUBSS(&x5_, XLDS((R(5)+0x3cull), 4));
    x_SUBSS(&x5_, XLDS(0x1f6d8f0ull, 4));
    rt_ucomi(&F, x5_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_1b3ce04; }
    goto L_1b3cd11;
L_1b3cd11:
    x8_ = XLD((R(15)), 4);
    x1_ = x6_;
    x2_ = x3_;
    x_MULSS(&x5_, x5_);
    x_SUBSS(&x2_, XLD((R(3)+0xfffffffffffffff0ull), 4));
    x_SUBSS(&x1_, x8_);
    x0_ = x7_;
    x_SUBSS(&x0_, XLD((R(3)+0xfffffffffffffff4ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b3ce0a; }
    goto L_1b3cd4f;
L_1b3cd4f:
    x9_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    x1_ = x6_;
    x2_ = x3_;
    x_SUBSS(&x1_, x15_);
    x_SUBSS(&x2_, x9_);
    x0_ = x7_;
    x_SUBSS(&x0_, XLD((R(3)), 4));
    x_MULSS(&x1_, x1_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1b3ce10; }
    goto L_1b3cd89;
L_1b3cd89:
    x_SUBSS(&x3_, XLD((R(3)+0x8ull), 4));
    x_SUBSS(&x6_, XLD((R(3)+0x4ull), 4));
    x_SUBSS(&x7_, XLD((R(3)+0xcull), 4));
    x_MULSS(&x3_, x3_);
    x_MULSS(&x6_, x6_);
    x_MULSS(&x7_, x7_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x3_, x7_);
    rt_ucomi(&F, x5_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1b3ce10; }
    goto L_1b3cdb1;
L_1b3cdb1:
    x7_ = XLDS((R(4)+0x74ull), 4);
    goto L_1b3cdb7;
L_1b3cdb7:
    R(15) = (uint32_t)(LDS8((R(4)+0x70ull)));
    goto L_1b3cdbd;
L_1b3cdbd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3cdccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b3cbc1; }
    goto L_1b3cdd2;
L_1b3cdd2:
    x15_ = XLDS((R(5)+0x30ull), 4);
    R(10) = LDS64((R(5)+0x350ull));
    goto L_1b3cddf;
L_1b3cddf:
    R(11) = LDS64((R(5)+0x390ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b3cde8;
L_1b3cde8:
    R(0) = (uint32_t)(LDS32((R(5)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x34ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(5)+0x340ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b3d0ad; }
    goto L_1b3cdfc;
L_1b3cdfc:
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe8ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3cdffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b3bf20;
L_1b3ce04:
    x8_ = XLDS((R(5)+0xcull), 4);
    goto L_1b3ce0a;
L_1b3ce0a:
    x9_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    goto L_1b3ce10;
L_1b3ce10:
    x5_ = x4_;
    x2_ = x4_;
    x_MULSS(&x4_, XLD((R(3)+0x4ull), 4));
    x0_ = x10_;
    x_MULSS(&x0_, XLD((R(3)+0xfffffffffffffff0ull), 4));
    x1_ = x13_;
    x_MULSS(&x1_, XLD((R(3)+0xfffffffffffffff4ull), 4));
    x_MULSS(&x5_, x8_);
    x_MULSS(&x2_, x15_);
    x_ADDSS(&x5_, x0_);
    x0_ = x10_;
    x_MULSS(&x10_, XLD((R(3)+0x8ull), 4));
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x5_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, XLD((R(3)), 4));
    x_ADDSS(&x4_, x10_);
    x_MULSS(&x13_, XLD((R(3)+0xcull), 4));
    x_ADDSS(&x2_, x0_);
    x3_ = x5_;
    x_ADDSS(&x4_, x13_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1b3ce79; }
    goto L_1b3ce76;
L_1b3ce76:
    x3_ = x2_;
    goto L_1b3ce79;
L_1b3ce79:
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1b3ce81; }
    goto L_1b3ce7e;
L_1b3ce7e:
    x3_ = x4_;
    goto L_1b3ce81;
L_1b3ce81:
    x15_ = XLDS((R(5)+0x3cull), 4);
    x13_ = XLDS((R(5)+0x40ull), 4);
    x1_ = x15_;
    x_ADDSS(&x1_, XLDS(0x1d3be88ull, 4));
    x0_ = x13_;
    x_ADDSS(&x0_, x12_);
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3cea9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b3cdb1; }
    goto L_1b3ceaf;
L_1b3ceaf:
    x0_ = x13_;
    x_SUBSS(&x0_, x1_);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b3ceca; }
    goto L_1b3cebc;
L_1b3cebc:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b3ceca; }
    goto L_1b3cec1;
L_1b3cec1:
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3cec4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b3cdb1; }
    goto L_1b3ceca;
L_1b3ceca:
    x4_ = XLD((R(7)+0xfffffffffffffff8ull), 4);
    R(2) = (R(7)+0xfffffffffffffff8ull);
    x3_ = XLD((R(7)+0xfffffffffffffffcull), 4);
    x2_ = x4_;
    x5_ = XLD((R(7)), 4);
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x1_ = x5_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3cf04ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b3cdb1; }
    goto L_1b3cf0a;
L_1b3cf0a:
    x6_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(5)+0x14ull);
    x2_ = x6_;
    STS8((R(4)+0x38ull), 0x0ull);
    x_DIVSS(&x2_, x0_);
    STS64((R(4)+0x30ull), R(0));
    R(8) = (R(5)+0xfffffffffffffff8ull);
    R(0) = (R(5)+0x44ull);
    R(1) = R(15);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(6));
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x1_, x3_);
    x3_ = x15_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x5_);
    XST((R(2)), x0_, 4);
    XST((R(7)+0xfffffffffffffffcull), x1_, 4);
    XST((R(7)), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x1b3cf64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b60240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3cf66ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b3cdb1; }
    goto L_1b3cf6c;
L_1b3cf6c:
    x2_ = XLDS((R(5)+0x44ull), 4);
    rt_ucomi(&F, x2_.f[0], (XLDS((R(5)+0x360ull), 4)).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3cf78ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b3cdb1; }
    goto L_1b3cf7e;
L_1b3cf7e:
    x1_ = x2_;
    x0_ = x12_;
    x_MAXSS(&x1_, x12_);
    x_MAXSS(&x1_, x6_);
    x_MULSS(&x1_, XLDS(0x1f6d91cull, 4));
    x_SUBSS(&x0_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b3cfca; }
    goto L_1b3cf9f;
L_1b3cf9f:
    x7_ = XLDS((R(5)+0x10ull), 4);
    x_ADDSS(&x1_, x12_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1b3cfb4; }
    goto L_1b3cfae;
L_1b3cfae:
    rt_ucomi(&F, x14_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_1b3cfca; }
    goto L_1b3cfb4;
L_1b3cfb4:
    rt_ucomi(&F, x14_.f[0], (x7_).f[0]);
    if (CC_NE(&F)) { goto L_1b3cfc0; }
    goto L_1b3cfba;
L_1b3cfba:
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1b3cfca; }
    goto L_1b3cfc0;
L_1b3cfc0:
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3cfc4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b3cdb1; }
    goto L_1b3cfca;
L_1b3cfca:
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffff88ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x12_ = x2_;
    x1_ = XLD((R(3)+0xfffffffffffffff0ull), 16);
    ST32((R(13)+0x10ull), (uint64_t)(uint32_t)R(12));
    x0_ = XLD((R(15)), 4);
    x8_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x7_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x9_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    XSTS((R(5)+0x204ull), x1_, 16);
    x1_ = XLD((R(3)), 16);
    XSTS((R(5)+0x10ull), x14_, 4);
    XSTS((R(5)+0x214ull), x1_, 16);
    XSTS((R(5)+0x200ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffecull), x8_, 4);
    XSTS((R(4)+0x74ull), x7_, 4);
    XSTS((R(5)+0xfffffffffffffff0ull), x9_, 4);
    if (CC_NE(&F)) { goto L_1b3d0b9; }
    goto L_1b3d027;
L_1b3d027:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3d027ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b3cdb7;
L_1b3d02c:
    x7_ = XLDS((R(4)+0x74ull), 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3d032ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b3cdbd;
L_1b3d037:
    x2_ = XLD((R(6)), 4);
    R(1) = (uint32_t)(0x402ull);
    x1_ = XLD((R(6)+0x4ull), 4);
    x0_ = XLD((R(6)+0x8ull), 4);
    x6_ = XLDS(0x1f70010ull, 4);
    R(0) = LDS64((R(5)+0x378ull));
    x_XORPS(&x2_, x6_);
    x_XORPS(&x1_, x6_);
    x_XORPS(&x0_, x6_);
    XST((R(0)), x2_, 4);
    XST((R(0)+0x4ull), x1_, 4);
    XST((R(0)+0x8ull), x0_, 4);
    ST32((R(13)+0x10ull), (uint64_t)(uint32_t)R(12));
    ST16((R(13)+0x18ull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLD((R(6)), 4);
    x1_ = XLD((R(6)+0x4ull), 4);
    x_XORPS(&x2_, x6_);
    x0_ = XLD((R(6)+0x8ull), 4);
    x_XORPS(&x1_, x6_);
    x_XORPS(&x0_, x6_);
    XST((R(13)+0x28ull), x2_, 4);
    XST((R(13)+0x2cull), x1_, 4);
    XST((R(13)+0x30ull), x0_, 4);
    ST32((R(13)+0x34ull), (uint64_t)(uint32_t)R(1));
    goto L_1b3d2df;
L_1b3d0ad:
    x8_ = XLDS((R(5)+0xffffffffffffffecull), 4);
    x9_ = XLDS((R(5)+0xfffffffffffffff0ull), 4);
    goto L_1b3d0b9;
L_1b3d0b9:
    R(12) = LDS64((R(5)+0x348ull));
    R(14) = (uint32_t)(LDS8((R(5)+0xffffffffffffff80ull)));
    x6_ = XLDS(0x1f70010ull, 4);
    goto L_1b3d0cd;
L_1b3d0cd:
    { uint64_t a_ = LD32((R(13)+0x10ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3d0db; }
    goto L_1b3d0d4;
L_1b3d0d4:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b3d2e1;
L_1b3d0db:
    R(0) = LDS64((R(5)+0x378ull));
    R(8) = (R(5)+0xfffffffffffffff8ull);
    XST((R(13)+0x34ull), x12_, 4);
    R(2) = (R(13)+0x28ull);
    R(9) = R(6);
    R(1) = (R(13)+0x1cull);
    XST((R(0)), x8_, 4);
    XST((R(0)+0x4ull), x7_, 4);
    XST((R(0)+0x8ull), x9_, 4);
    R(0) = (R(5)+0x200ull);
    x0_ = XLD((R(13)+0x34ull), 4);
    STS64((R(4)+0x28ull), R(0));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1b3d124ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b472b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3d184; }
    goto L_1b3d129;
L_1b3d129:
    { uint64_t a_ = LDS8((R(5)+0x388ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3d184; }
    goto L_1b3d132;
L_1b3d132:
    x_MULSS(&x7_, XLD((R(6)+0x4ull), 4));
    x_MULSS(&x8_, XLD((R(6)), 4));
    x_MULSS(&x9_, XLD((R(6)+0x8ull), 4));
    x_ADDSS(&x7_, x8_);
    x_ADDSS(&x7_, x9_);
    rt_ucomi(&F, x7_.f[0], (x11_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3d184; }
    goto L_1b3d157;
L_1b3d157:
    x2_ = XLD((R(13)+0x28ull), 4);
    x1_ = XLD((R(13)+0x2cull), 4);
    x_XORPS(&x2_, x6_);
    x0_ = XLD((R(13)+0x30ull), 4);
    x_XORPS(&x1_, x6_);
    x_XORPS(&x0_, x6_);
    XST((R(13)+0x28ull), x2_, 4);
    XST((R(13)+0x2cull), x1_, 4);
    XST((R(13)+0x30ull), x0_, 4);
    goto L_1b3d184;
L_1b3d184:
    R(0) = (uint32_t)(LD32((R(13)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3d2df; }
    goto L_1b3d191;
L_1b3d191:
    x6_ = XLD((R(13)+0x34ull), 4);
    R(1) = (R(0)+R(0)*8);
    R(0) = LDS64((R(5)+0x350ull));
    R(9) = (R(5)+0x20ull);
    x0_ = XLD((R(12)+R(1)*4+0x20ull), 4);
    R(8) = (R(5)+0xffffffffffffff90ull);
    x2_ = XLD((R(12)+R(1)*4+0x1cull), 4);
    R(2) = (R(5)+0x230ull);
    x3_ = XLD((R(12)+R(1)*4+0x18ull), 4);
    x5_ = x6_;
    x_MULSS(&x5_, XLD((R(6)+0x4ull), 4));
    x7_ = x6_;
    x_MULSS(&x7_, XLD((R(6)), 4));
    x_MULSS(&x6_, XLD((R(6)+0x8ull), 4));
    x_UNPCKLPS(&x3_, x0_);
    x4_ = x7_;
    x_ADDSS(&x4_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x7_, XLD((R(0)), 4));
    x0_ = XLD((R(12)+R(1)*4+0x14ull), 4);
    x_UNPCKLPS(&x2_, x11_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(12)+R(1)*4+0x10ull), 4);
    XSTS((R(5)+0x170ull), x3_, 16);
    x3_ = XLD((R(12)+R(1)*4+0xcull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(12)+R(1)*4+0x8ull), 4);
    x_UNPCKLPS(&x2_, x11_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(12)+R(1)*4+0x4ull), 4);
    XSTS((R(5)+0x20ull), x3_, 16);
    x3_ = XLD((R(12)+R(1)*4), 4);
    R(1) = (R(5)+0x250ull);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = x6_;
    x_ADDSS(&x0_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x6_, XLD((R(0)+0x8ull), 4));
    x_UNPCKLPS(&x2_, x11_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = x5_;
    x_ADDSS(&x2_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x5_, XLD((R(0)+0x4ull), 4));
    XSTS((R(5)+0xffffffffffffff90ull), x3_, 16);
    R(0) = (R(5)+0x240ull);
    STS64((R(4)+0x30ull), R(0));
    x3_ = x4_;
    x_UNPCKLPS(&x3_, x0_);
    R(0) = (R(5)+0x150ull);
    x_UNPCKLPS(&x2_, x11_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = x5_;
    XSTS((R(5)+0x230ull), x3_, 16);
    x3_ = x7_;
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x170ull);
    x_UNPCKLPS(&x3_, x6_);
    x_UNPCKLPS(&x2_, x11_);
    x_UNPCKLPS(&x3_, x2_);
    XSTS((R(5)+0x250ull), x3_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b3d2b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(5)+0x240ull), 16);
    R(1) = (uint32_t)(0x3ull);
    x0_ = x1_;
    XST((R(13)+0x1cull), x1_, 4);
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(13)+0x24ull), x1_, 4);
    XST((R(13)+0x20ull), x0_, 4);
    ST16((R(13)+0x18ull), (uint64_t)(uint16_t)R(1));
    goto L_1b3d2df;
L_1b3d2df:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b3d2e1;
L_1b3d2e1:
    x14_ = XLDS((R(4)+0x370ull), 16);
    R(7) = LDS64((R(4)+0x418ull));
    R(13) = LDS64((R(4)+0x410ull));
    R(3) = LDS64((R(4)+0x458ull));
    goto L_1b3d302;
L_1b3d302:
    x10_ = XLDS((R(4)+0x3b0ull), 16);
    x9_ = XLDS((R(4)+0x3c0ull), 16);
    x8_ = XLDS((R(4)+0x3d0ull), 16);
    x7_ = XLDS((R(4)+0x3e0ull), 16);
    x6_ = XLDS((R(4)+0x3f0ull), 16);
    R(15) = LDS64((R(4)+0x400ull));
    R(14) = LDS64((R(4)+0x408ull));
    x11_ = XLDS((R(4)+0x3a0ull), 16);
    x12_ = XLDS((R(4)+0x390ull), 16);
    x13_ = XLDS((R(4)+0x380ull), 16);
    x15_ = XLDS((R(4)+0x360ull), 16);
    { uint64_t a_ = R(4), b_ = 0x420ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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

void F_1b3d370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b3d370:
    R(11) = R(4);
    ST64((R(11)+0x10ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x310ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x350ull));
    x_XORPS(&x2_, x2_);
    R(6) = LD64((R(1)+0x58ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x0_ = XLD((R(0)+0x8ull), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x3_ = XLD((R(0)), 4);
    x11_ = XLDS((R(4)+0x358ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_UNPCKLPS(&x1_, x2_);
    x2_ = XLD((R(8)+0x4ull), 4);
    x_UNPCKLPS(&x3_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDPS(&x3_, XLD(0x2104bb0ull, 16));
    x_UNPCKLPS(&x2_, x1_);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XST((R(11)+0xffffffffffffff78ull), x13_, 16);
    XST((R(11)+0xffffffffffffff68ull), x14_, 16);
    x_PSHUFD(&x12_, x3_, 0);
    x_PSHUFD(&x13_, x3_, 85);
    x_PSHUFD(&x14_, x3_, 170);
    XST((R(11)+0xffffffffffffff58ull), x15_, 16);
    x3_ = XLD((R(8)), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(2)+0x4ull), 4);
    x_SUBPS(&x0_, x3_);
    x1_ = x3_;
    XST((R(11)+0x40ull), x11_, 4);
    x_PAND(&x1_, XLD(0x2104b90ull, 16));
    x10_ = XLD((R(11)+0x40ull), 4);
    x_SHUFPS(&x10_, x10_, 0);
    x_MAXPS(&x3_, x0_);
    x_MAXPS(&x3_, XLD(0x2104bc0ull, 16));
    x_POR(&x1_, x3_);
    x3_ = XLD((R(2)), 4);
    x_RCPPS(&x4_, x1_);
    x0_ = x4_;
    x_MULPS(&x0_, x1_);
    x1_ = XLD(0x2104b80ull, 16);
    x_SUBPS(&x1_, x0_);
    x0_ = XLD((R(2)+0x8ull), 4);
    R(2) = (uint32_t)(LD32((R(1)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD(0x2104ba0ull, 16);
    x_MULPS(&x4_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x4_);
    x_PSHUFD(&x1_, x4_, 85);
    x_PSHUFD(&x15_, x4_, 0);
    XSTS((R(4)+0x30ull), x1_, 16);
    x_SUBPS(&x0_, x3_);
    x_PSHUFD(&x3_, x4_, 170);
    XSTS((R(4)+0x40ull), x3_, 16);
    x_PSHUFD(&x2_, x0_, 0);
    x_PSHUFD(&x4_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 170);
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    XSTS((R(4)+0x20ull), x4_, 16);
    if (CC_S(&F)) { goto L_1b3d707; }
    goto L_1b3d4c0;
L_1b3d4c0:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x70ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1b3d4d0;
L_1b3d4d0:
    ST32((R(4)+R(3)*4+0x74ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x70ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3d4dcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b3d4d0; }
    goto L_1b3d4de;
L_1b3d4de:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3d707; }
    goto L_1b3d4e6;
L_1b3d4e6:
    STS64((R(4)+0x320ull), R(7));
    R(7) = LDS64((R(4)+0x348ull));
    XSTS((R(4)+0x300ull), x6_, 16);
    XSTS((R(4)+0x2f0ull), x7_, 16);
    XSTS((R(4)+0x2e0ull), x8_, 16);
    XSTS((R(4)+0x2d0ull), x9_, 16);
    goto L_1b3d520;
L_1b3d520:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(4)+R(3)*4+0x74ull)));
    STS32((R(4)+0x358ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3d59d; }
    goto L_1b3d531;
L_1b3d531:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x350ull), x11_, 4);
    STS32((R(4)+0x358ull), (uint64_t)(uint32_t)R(0));
    R(9) = (R(4)+0x350ull);
    R(0) = LD64((R(7)));
    R(8) = (R(4)+0x358ull);
    R(2) = (uint32_t)(0x1ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1b3d561ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3d6dd; }
    goto L_1b3d569;
L_1b3d569:
    x0_ = XLDS((R(4)+0x350ull), 4);
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    if (CC_E(&F)) { goto L_1b3d6bc; }
    goto L_1b3d57c;
L_1b3d57c:
    XSTS((R(4)+0x358ull), x0_, 4);
    x11_ = x0_;
    x10_ = XLDS((R(4)+0x358ull), 4);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_1b3d6bc;
L_1b3d59d:
    x9_ = XLD((R(6)+R(0)+0x30ull), 16);
    R(9) = (R(6)+R(0));
    x6_ = XLD((R(9)+0x10ull), 16);
    x8_ = XLD((R(9)), 16);
    x_SUBPS(&x6_, x13_);
    x5_ = XLD((R(9)+0x20ull), 16);
    x_SUBPS(&x8_, x12_);
    R(0) = (uint32_t)(LD32((R(9)+0x60ull)));
    x_SUBPS(&x5_, x14_);
    ST32((R(4)+R(3)*4+0x74ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x64ull)));
    x_MULPS(&x6_, x1_);
    x_MULPS(&x5_, x3_);
    x_MULPS(&x8_, x15_);
    x_ADDPS(&x6_, x4_);
    x4_ = x9_;
    x_CMPPS(&x9_, XLD((R(9)), 16), 1);
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x8_, x2_);
    x_ADDPS(&x4_, x12_);
    x_MULPS(&x4_, x15_);
    x_ADDPS(&x4_, x2_);
    x2_ = XLD((R(9)+0x40ull), 16);
    x_ADDPS(&x2_, x13_);
    x_MULPS(&x2_, x1_);
    x1_ = XLD((R(9)+0x50ull), 16);
    x_ADDPS(&x1_, x14_);
    x_ADDPS(&x2_, XLDS((R(4)+0x20ull), 16));
    x_MULPS(&x1_, x3_);
    x3_ = x8_;
    x_MAXPS(&x8_, x4_);
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_MINPS(&x0_, x2_);
    x_MINPS(&x3_, x4_);
    x_MAXPS(&x6_, x2_);
    x_MAXPS(&x3_, x0_);
    x0_ = x5_;
    x_MINPS(&x0_, x1_);
    x_MINPS(&x8_, x6_);
    x_MAXPS(&x3_, x0_);
    x_MAXPS(&x5_, x1_);
    x_MINPS(&x8_, x5_);
    x0_ = x8_;
    x_CMPPS(&x0_, XLD(0x2104bc0ull, 16), 1);
    x_POR(&x9_, x0_);
    x0_ = x10_;
    x_CMPPS(&x0_, x3_, 1);
    x_POR(&x9_, x0_);
    x_CMPPS(&x8_, x3_, 1);
    x_POR(&x9_, x8_);
    R(2) = (uint32_t)((uint32_t)x9_.q[0]);
    x0_ = x9_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x9_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x_PSRLDQ(&x0_, x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x_PSRLDQ(&x9_, x9_, 12);
    R(3) = (uint32_t)((uint32_t)x9_.q[0]);
    ST32((R(4)+R(2)*4+0x74ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+0x68ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(4)+R(8)*4+0x74ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x6cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(4)+R(2)*4+0x74ull), (uint64_t)(uint32_t)R(0));
    goto L_1b3d6bc;
L_1b3d6bc:
    x1_ = XLDS((R(4)+0x30ull), 16);
    x3_ = XLDS((R(4)+0x40ull), 16);
    x2_ = XLDS((R(4)+0x50ull), 16);
    x4_ = XLDS((R(4)+0x20ull), 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3d6d7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b3d520; }
    goto L_1b3d6dd;
L_1b3d6dd:
    x8_ = XLDS((R(4)+0x2e0ull), 16);
    x7_ = XLDS((R(4)+0x2f0ull), 16);
    x6_ = XLDS((R(4)+0x300ull), 16);
    x9_ = XLDS((R(4)+0x2d0ull), 16);
    R(7) = LDS64((R(4)+0x320ull));
    goto L_1b3d707;
L_1b3d707:
    R(11) = (R(4)+0x310ull);
    R(3) = LD64((R(11)+0x18ull));
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b3d740(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b3d740:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x2e0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)+0x8ull), 4);
    x_XORPS(&x1_, x1_);
    x2_ = XLD((R(8)+0x4ull), 4);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x3_ = XLD((R(8)), 4);
    R(6) = LD64((R(1)+0x58ull));
    x_UNPCKLPS(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(2)+0x4ull), 4);
    x_SUBPS(&x0_, x3_);
    x1_ = x3_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_PAND(&x1_, XLD(0x2104b90ull, 16));
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLDS((R(4)+0x328ull), 4);
    x_MAXPS(&x3_, x0_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x_MAXPS(&x3_, XLD(0x2104bc0ull, 16));
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x_POR(&x1_, x3_);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x3_ = XLD((R(2)), 4);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x_RCPPS(&x4_, x1_);
    XST((R(0)+0x40ull), x11_, 4);
    x10_ = XLD((R(0)+0x40ull), 4);
    x0_ = x4_;
    x_MULPS(&x0_, x1_);
    x1_ = XLD(0x2104b80ull, 16);
    x_SHUFPS(&x10_, x10_, 0);
    x_SUBPS(&x1_, x0_);
    x0_ = XLD((R(2)+0x8ull), 4);
    R(2) = (uint32_t)(LD32((R(1)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD(0x2104ba0ull, 16);
    x_MULPS(&x4_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x4_);
    x_PSHUFD(&x12_, x4_, 0);
    x_PSHUFD(&x13_, x4_, 85);
    x_PSHUFD(&x14_, x4_, 170);
    x_SUBPS(&x0_, x3_);
    x_PSHUFD(&x2_, x0_, 85);
    x_PSHUFD(&x15_, x0_, 0);
    x_PSHUFD(&x0_, x0_, 170);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x20ull), x2_, 16);
    if (CC_S(&F)) { goto L_1b3da63; }
    goto L_1b3d849;
L_1b3d849:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x70ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1b3d850;
L_1b3d850:
    ST32((R(4)+R(3)*4+0x44ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x70ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3d85cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b3d850; }
    goto L_1b3d85e;
L_1b3d85e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3da63; }
    goto L_1b3d866;
L_1b3d866:
    STS64((R(4)+0x2f8ull), R(7));
    R(7) = LDS64((R(4)+0x318ull));
    XSTS((R(4)+0x2d0ull), x6_, 16);
    XSTS((R(4)+0x2c0ull), x7_, 16);
    XSTS((R(4)+0x2b0ull), x8_, 16);
    XSTS((R(4)+0x2a0ull), x9_, 16);
    goto L_1b3d8a0;
L_1b3d8a0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(4)+R(3)*4+0x44ull)));
    STS32((R(4)+0x328ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3d91d; }
    goto L_1b3d8b1;
L_1b3d8b1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x2f0ull), x11_, 4);
    STS32((R(4)+0x328ull), (uint64_t)(uint32_t)R(0));
    R(9) = (R(4)+0x2f0ull);
    R(0) = LD64((R(7)));
    R(8) = (R(4)+0x328ull);
    R(2) = (uint32_t)(0x1ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1b3d8e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3da39; }
    goto L_1b3d8e9;
L_1b3d8e9:
    x0_ = XLDS((R(4)+0x2f0ull), 4);
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    if (CC_E(&F)) { goto L_1b3da27; }
    goto L_1b3d8fc;
L_1b3d8fc:
    XSTS((R(4)+0x328ull), x0_, 4);
    x11_ = x0_;
    x10_ = XLDS((R(4)+0x328ull), 4);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_1b3da27;
L_1b3d91d:
    x9_ = XLD((R(6)+R(0)+0x30ull), 16);
    R(9) = (R(6)+R(0));
    x6_ = XLD((R(9)+0x10ull), 16);
    x3_ = x9_;
    x_CMPPS(&x9_, XLD((R(9)), 16), 1);
    x1_ = XLD((R(9)+0x40ull), 16);
    x8_ = XLD((R(9)), 16);
    x5_ = XLD((R(9)+0x20ull), 16);
    R(0) = (uint32_t)(LD32((R(9)+0x60ull)));
    ST32((R(4)+R(3)*4+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x64ull)));
    x_MULPS(&x8_, x12_);
    x_MULPS(&x6_, x13_);
    x_MULPS(&x5_, x14_);
    x_ADDPS(&x8_, x15_);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x6_, x2_);
    x_MULPS(&x3_, x12_);
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x1_, x2_);
    x4_ = x8_;
    x2_ = XLD((R(9)+0x50ull), 16);
    x_ADDPS(&x3_, x15_);
    x_MULPS(&x2_, x14_);
    x_ADDPS(&x2_, x0_);
    x0_ = x6_;
    x_MINPS(&x0_, x1_);
    x_MAXPS(&x8_, x3_);
    x_MINPS(&x4_, x3_);
    x_MAXPS(&x6_, x1_);
    x_MAXPS(&x4_, x0_);
    x0_ = x5_;
    x_MINPS(&x0_, x2_);
    x_MINPS(&x8_, x6_);
    x_MAXPS(&x4_, x0_);
    x_MAXPS(&x5_, x2_);
    x_MINPS(&x8_, x5_);
    x0_ = x8_;
    x_CMPPS(&x0_, XLD(0x2104bc0ull, 16), 1);
    x_POR(&x9_, x0_);
    x0_ = x10_;
    x_CMPPS(&x0_, x4_, 1);
    x_POR(&x9_, x0_);
    x_CMPPS(&x8_, x4_, 1);
    x_POR(&x9_, x8_);
    R(2) = (uint32_t)((uint32_t)x9_.q[0]);
    x0_ = x9_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x9_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x_PSRLDQ(&x0_, x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x_PSRLDQ(&x9_, x9_, 12);
    R(3) = (uint32_t)((uint32_t)x9_.q[0]);
    ST32((R(4)+R(2)*4+0x44ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+0x68ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(4)+R(8)*4+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x6cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(4)+R(2)*4+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_1b3da27;
L_1b3da27:
    x2_ = XLDS((R(4)+0x20ull), 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b3da33ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b3d8a0; }
    goto L_1b3da39;
L_1b3da39:
    x8_ = XLDS((R(4)+0x2b0ull), 16);
    x7_ = XLDS((R(4)+0x2c0ull), 16);
    x6_ = XLDS((R(4)+0x2d0ull), 16);
    x9_ = XLDS((R(4)+0x2a0ull), 16);
    R(7) = LDS64((R(4)+0x2f8ull));
    goto L_1b3da63;
L_1b3da63:
    R(11) = (R(4)+0x2e0ull);
    R(3) = LD64((R(11)+0x20ull));
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b3daa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_1b3daa0:
    x0_ = XLDS((R(4)+0x68ull), 4);
    R(0) = 0x1d3c8b8ull;
    ST64((R(1)), R(0));
    x4_ = x3_;
    R(0) = LDS64((R(4)+0x50ull));
    x_XORPS(&x5_, x5_);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD16((R(0))));
    R(0) = (uint32_t)(LDS8((R(4)+0x60ull)));
    ST16((R(1)+0x10ull), (uint64_t)(uint16_t)R(2));
    R(2) = LDS64((R(4)+0x40ull));
    ST8((R(1)+0x14ull), (uint64_t)(uint8_t)R(0));
    R(0) = 0x1d3c8d8ull;
    ST64((R(1)), R(0));
    R(0) = LDS64((R(4)+0x30ull));
    XST((R(1)+0x18ull), x0_, 4);
    x0_ = XLDS((R(4)+0x58ull), 4);
    ST64((R(1)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0x48ull));
    XST((R(1)+0x58ull), x0_, 4);
    ST64((R(1)+0x50ull), R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x28ull)));
    ST8((R(1)+0xc0ull), (uint64_t)(uint8_t)R(0));
    R(0) = LDS64((R(4)+0x38ull));
    XST((R(1)+0x28ull), x4_, 4);
    ST16((R(1)+0x12ull), 0x0ull);
    ST64((R(1)+0x20ull), R(8));
    ST64((R(1)+0x48ull), R(2));
    x0_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    XSTS((R(4)+0x60ull), x4_, 4);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(1)+0x30ull), x0_, 16);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_UNPCKLPS(&x1_, x5_);
    x_UNPCKLPS(&x3_, x1_);
    XST((R(1)+0x2cull), x4_, 4);
    XST((R(1)+0xa0ull), x3_, 16);
    x2_ = XLD((R(2)+0x8ull), 4);
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    if (CC_E(&F)) { goto L_1b3db73; }
    goto L_1b3db6a;
L_1b3db6a:
    x1_ = x0_;
    x_DIVSS(&x1_, x2_);
    goto L_1b3db76;
L_1b3db73:
    x1_ = x5_;
    goto L_1b3db76;
L_1b3db76:
    x3_ = XLD((R(2)+0x4ull), 4);
    rt_ucomi(&F, x3_.f[0], (x5_).f[0]);
    if (CC_E(&F)) { goto L_1b3db89; }
    goto L_1b3db80;
L_1b3db80:
    x2_ = x0_;
    x_DIVSS(&x2_, x3_);
    goto L_1b3db8c;
L_1b3db89:
    x2_ = x5_;
    goto L_1b3db8c;
L_1b3db8c:
    x3_ = XLD((R(2)), 4);
    rt_ucomi(&F, x3_.f[0], (x5_).f[0]);
    if (CC_E(&F)) { goto L_1b3db9b; }
    goto L_1b3db95;
L_1b3db95:
    x_DIVSS(&x0_, x3_);
    goto L_1b3db9e;
L_1b3db9b:
    x0_ = x5_;
    goto L_1b3db9e;
L_1b3db9e:
    XST((R(1)+0xb4ull), x0_, 4);
    R(0) = R(1);
    XST((R(1)+0xb8ull), x2_, 4);
    XST((R(1)+0xbcull), x1_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_1b3dbc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x3_ = c->x[3];
L_1b3dbc0:
    x0_ = XLDS((R(4)+0x50ull), 4);
    R(0) = 0x1d3c8b8ull;
    ST64((R(1)), R(0));
    R(10) = R(2);
    R(0) = LDS64((R(4)+0x40ull));
    ST32((R(1)+0x8ull), 0x2ull);
    R(9) = (uint32_t)(LD16((R(0))));
    R(0) = (uint32_t)(LDS8((R(4)+0x48ull)));
    ST16((R(1)+0x10ull), (uint64_t)(uint16_t)R(9));
    ST8((R(1)+0x14ull), (uint64_t)(uint8_t)R(0));
    R(0) = 0x1d3c8c8ull;
    XST((R(1)+0x18ull), x0_, 4);
    x0_ = x3_;
    x_ADDSS(&x0_, XLDS(0x1f6d91cull, 4));
    ST64((R(1)), R(0));
    R(0) = LDS64((R(4)+0x38ull));
    ST64((R(1)+0x20ull), R(2));
    R(2) = LDS64((R(4)+0x30ull));
    ST64((R(1)+0x48ull), R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x28ull)));
    XST((R(1)+0x38ull), x0_, 4);
    ST8((R(1)+0x50ull), (uint64_t)(uint8_t)R(0));
    XST((R(1)+0x30ull), x3_, 4);
    ST16((R(1)+0x12ull), 0x0ull);
    ST64((R(1)+0x28ull), R(8));
    ST32((R(1)+0x34ull), 0x40000000ull);
    ST64((R(1)+0x40ull), R(2));
    x0_ = XLD((R(2)+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b3dc75; }
    goto L_1b3dc4d;
L_1b3dc4d:
    x0_ = XLD((R(2)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b3dc75; }
    goto L_1b3dc58;
L_1b3dc58:
    x0_ = XLD((R(2)+0x14ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b3dc75; }
    goto L_1b3dc63;
L_1b3dc63:
    R(0) = (uint32_t)(0x1ull);
    ST8((R(1)+0x51ull), (uint64_t)(uint8_t)R(0));
    R(0) = R(1);
    XST((R(10)+0x34ull), x3_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
L_1b3dc75:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(1)+0x51ull), (uint64_t)(uint8_t)R(0));
    R(0) = R(1);
    XST((R(10)+0x34ull), x3_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
}

void F_1b3dc90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b3dc90:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffe9ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint32_t)(LD8((R(9)+0x48ull)));
    x_XORPS(&x3_, x3_);
    x0_ = XLD((R(5)+0x7full), 4);
    R(6) = R(8);
    x2_ = XLDS(0x1f6e800ull, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    R(7) = R(2);
    R(2) = LD64((R(5)+0x4full));
    R(3) = R(1);
    ST32((R(1)+0x8ull), 0x2ull);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = 0x1d3c8b8ull;
    ST64((R(1)), R(0));
    R(0) = LD64((R(5)+0x5full));
    XSTS((R(4)+0x70ull), x13_, 16);
    x13_ = XLD((R(5)+0x57ull), 4);
    XSTS((R(4)+0x60ull), x14_, 16);
    XSTS((R(4)+0x50ull), x15_, 16);
    R(10) = (uint32_t)(LD16((R(0))));
    R(0) = 0x1d3c8e8ull;
    ST16((R(1)+0x10ull), (uint64_t)(uint16_t)R(10));
    XST((R(1)+0x18ull), x0_, 4);
    x0_ = XLDS(0x1f6e410ull, 16);
    ST64((R(1)), R(0));
    ST16((R(1)+0x12ull), 0x0ull);
    ST8((R(1)+0x14ull), (uint64_t)(uint8_t)R(11));
    ST64((R(1)+0x68ull), R(8));
    ST8((R(1)+0x70ull), (uint64_t)(uint8_t)R(8));
    ST64((R(1)+0x60ull), R(8));
    XST((R(1)+0x50ull), x3_, 16);
    XST((R(1)+0x100ull), x0_, 16);
    XST((R(1)+0x110ull), x1_, 16);
    XST((R(1)+0x120ull), x2_, 16);
    x2_ = XLDS(0x1f6e9e0ull, 16);
    XST((R(1)+0x130ull), x3_, 16);
    XST((R(1)+0x150ull), x3_, 16);
    ST32((R(5)+0x7full), 0x3f800000ull);
    x0_ = XLD((R(5)+0x7full), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDNPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x6full), 4);
    XST((R(1)+0x140ull), x2_, 16);
    ST64((R(1)+0x160ull), R(9));
    ST64((R(1)+0x168ull), R(8));
    ST64((R(1)+0x170ull), R(8));
    ST32((R(1)+0x178ull), 0xffffffffull);
    ST16((R(1)+0x180ull), (uint64_t)(uint16_t)R(8));
    ST64((R(1)+0x184ull), R(8));
    ST64((R(1)+0x18cull), R(8));
    ST64((R(1)+0x194ull), R(8));
    ST32((R(1)+0x19cull), 0x7f7fffffull);
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)+0x1d0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+0x1d4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+0x1d8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(5)+0x77ull)));
    ST8((R(1)+0x1ecull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(5)+0x67ull)));
    ST8((R(1)+0x1edull), (uint64_t)(uint8_t)R(0));
    XST((R(1)+0x1e8ull), x0_, 4);
    XST((R(1)+0x19cull), x13_, 4);
    ST32((R(1)+0x178ull), 0xffffffffull);
    R(1) = LD64((R(5)+0x47ull));
    x11_ = XLD((R(2)), 4);
    x10_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x11_, x11_);
    x7_ = XLD((R(2)+0x8ull), 4);
    x_ADDSS(&x10_, x10_);
    x9_ = XLD((R(1)+0xcull), 4);
    x_ADDSS(&x7_, x7_);
    x12_ = x9_;
    x_MULSS(&x12_, x9_);
    x6_ = XLD((R(1)), 4);
    x_SUBSS(&x12_, XLDS(0x1f6da9cull, 4));
    x4_ = XLD((R(1)+0x4ull), 4);
    x5_ = x6_;
    x8_ = XLD((R(1)+0x8ull), 4);
    x0_ = x4_;
    R(0) = LD64((R(5)+0x3full));
    x1_ = x8_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x7_);
    x3_ = x12_;
    x2_ = x12_;
    x_MULSS(&x5_, x11_);
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x12_, x7_);
    x_MULSS(&x3_, x11_);
    x0_ = x8_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x5_, x1_);
    XST((R(5)+0x77ull), x13_, 4);
    x15_ = XLD((R(5)+0x77ull), 4);
    x1_ = x4_;
    x_MULSS(&x1_, x7_);
    x_SHUFPS(&x15_, x15_, 0);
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
    x_XORPS(&x7_, x7_);
    x_MULSS(&x6_, x10_);
    XST((R(3)+0x1dcull), x3_, 4);
    x_SUBSS(&x1_, x0_);
    x0_ = x4_;
    x_MULSS(&x4_, x11_);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x6_, x4_);
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_MULSS(&x6_, x9_);
    x_ADDSS(&x2_, x0_);
    x_SUBSS(&x12_, x6_);
    XST((R(3)+0x1e0ull), x2_, 4);
    x_ADDSS(&x12_, x8_);
    XST((R(3)+0x1e4ull), x12_, 4);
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
    x0_ = XLD((R(1)+0x18ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x10_, x0_);
    x0_ = XLD((R(0)+0x18ull), 4);
    x_UNPCKLPS(&x12_, x2_);
    x2_ = XLD((R(1)+0x14ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x10_, x2_);
    x2_ = XLD((R(0)+0x14ull), 4);
    x_UNPCKLPS(&x11_, x0_);
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x_ANDPS(&x7_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_SHUFPS(&x13_, x14_, 255);
    x_UNPCKLPS(&x11_, x2_);
    x_ANDNPS(&x0_, x13_);
    x_SUBPS(&x10_, x11_);
    x_ORPS(&x7_, x0_);
    x9_ = XLDS(0x1d3c860ull, 16);
    x2_ = x6_;
    x_SHUFPS(&x6_, x6_, 255);
    x_ANDPS(&x2_, x9_);
    x5_ = x7_;
    ST32((R(5)+0x77ull), 0xbf000000ull);
    x_ANDPS(&x5_, x9_);
    x_SHUFPS(&x7_, x7_, 255);
    x1_ = x2_;
    ST32((R(5)+0x67ull), 0x40000000ull);
    x_SHUFPS(&x1_, x2_, 201);
    x8_ = x2_;
    x_SHUFPS(&x8_, x2_, 210);
    x0_ = x5_;
    x_MULPS(&x0_, x10_);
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
    x0_ = XLD((R(5)+0x77ull), 4);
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
    x_XORPS(&x10_, x10_);
    x_MULPS(&x0_, x5_);
    x2_ = x10_;
    x5_ = x8_;
    x_ADDPS(&x6_, x7_);
    x_ADDPS(&x5_, x8_);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(5)+0x67ull), 4);
    x_MULPS(&x4_, x5_);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x4_, XLDS(0x1d3c820ull, 16));
    x_SUBPS(&x2_, x4_);
    x_ANDPS(&x2_, x9_);
    XST((R(3)+0x140ull), x14_, 16);
    x3_ = x5_;
    x_SHUFPS(&x3_, x5_, 0);
    x_ANDPS(&x8_, x9_);
    x0_ = x4_;
    XST((R(3)+0x150ull), x11_, 16);
    x_SHUFPS(&x0_, x2_, 219);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 85);
    x_MULPS(&x3_, x8_);
    ST32((R(5)+0x77ull), 0xbf000000ull);
    x_MULPS(&x1_, x8_);
    ST32((R(5)+0x67ull), 0x40000000ull);
    x_SHUFPS(&x5_, x5_, 170);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x5_, x8_);
    x0_ = x4_;
    x_SHUFPS(&x4_, x2_, 199);
    x_SHUFPS(&x0_, x2_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x1_, x0_);
    XST((R(3)+0x100ull), x3_, 16);
    x_SHUFPS(&x4_, x4_, 201);
    x0_ = x15_;
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x5_, x4_);
    x4_ = x10_;
    XST((R(3)+0x110ull), x1_, 16);
    x_SUBPS(&x4_, x0_);
    XST((R(3)+0x120ull), x5_, 16);
    XST((R(3)+0x130ull), x6_, 16);
    x_ANDPS(&x14_, XLDS(0x1d3c860ull, 16));
    XST((R(3)+0x1b0ull), x15_, 16);
    x0_ = x14_;
    x2_ = x14_;
    x1_ = x14_;
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x2_, x14_, 201);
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
    x0_ = XLD((R(5)+0x77ull), 4);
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
    x0_ = XLD((R(5)+0x67ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x13_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    XST((R(3)+0x1c0ull), x13_, 16);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)), 4)).f[0]);
    x9_ = XLD((R(6)), 16);
    x5_ = XLD((R(6)+0xcull), 16);
    x_ANDPS(&x9_, XLDS(0x1d3c860ull, 16));
    if (CC_NE(&F)) { goto L_1b3e259; }
    goto L_1b3e247;
L_1b3e247:
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b3e259; }
    goto L_1b3e24d;
L_1b3e24d:
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b3e259; }
    goto L_1b3e253;
L_1b3e253:
    R(8) = (uint32_t)(0x1ull);
    goto L_1b3e259;
L_1b3e259:
    x0_ = XLD((R(7)+0x44ull), 4);
    x_XORPS(&x1_, x1_);
    R(0) = (uint32_t)(LD8((R(7)+0x27ull)));
    x2_ = XLD((R(7)+0x40ull), 4);
    x3_ = XLD((R(7)+0x3cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(7)+0x28ull));
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x9_);
    R(2) = (R(0)+R(1)*4);
    x0_ = x3_;
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x1_, x0_);
    x_MINPS(&x1_, x3_);
    XST((R(5)+0x77ull), x1_, 4);
    x2_ = XLD((R(5)+0x77ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLDS(0x1f6d9d0ull, 4));
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    x_MULSS(&x2_, XLDS(0x1f6d988ull, 4));
    XST((R(3)+0x60ull), x0_, 4);
    XST((R(3)+0x64ull), x1_, 4);
    XST((R(3)+0x68ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3e320; }
    goto L_1b3e2dc;
L_1b3e2dc:
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    XST((R(3)+0x80ull), x0_, 16);
    XST((R(3)+0x90ull), x1_, 16);
    XST((R(3)+0xa0ull), x2_, 16);
    XST((R(3)+0xb0ull), x0_, 16);
    XST((R(3)+0xc0ull), x1_, 16);
    XST((R(3)+0xd0ull), x2_, 16);
    goto L_1b3e603;
L_1b3e320:
    x3_ = XLDS(0x1f6e830ull, 16);
    x4_ = x9_;
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x_DIVPS(&x3_, x9_);
    x_SHUFPS(&x4_, x9_, 0);
    x_ANDPS(&x3_, x0_);
    x0_ = x4_;
    memcpy(&x0_, &x10_, 4);
    XSTS((R(4)+0x20ull), x3_, 16);
    x_SHUFPS(&x0_, x0_, 27);
    x_CMPPS(&x0_, x9_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3e3cd; }
    goto L_1b3e35f;
L_1b3e35f:
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x9_);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x2_, x9_);
    XST((R(3)+0x80ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(3)+0x90ull), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XST((R(3)+0xa0ull), x2_, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x2_, x3_);
    XST((R(3)+0xb0ull), x0_, 16);
    XST((R(3)+0xc0ull), x1_, 16);
    XST((R(3)+0xd0ull), x2_, 16);
    goto L_1b3e5ce;
L_1b3e3cd:
    x8_ = x5_;
    x2_ = x5_;
    x_ADDPS(&x8_, x5_);
    x_SHUFPS(&x2_, x5_, 255);
    x_ANDPS(&x5_, XLDS(0x1d3c860ull, 16));
    x1_ = x10_;
    x_MULPS(&x2_, x8_);
    x3_ = x8_;
    x_SHUFPS(&x3_, x8_, 0);
    x7_ = x8_;
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x2_, XLDS(0x1d3c820ull, 16));
    x_SHUFPS(&x7_, x8_, 85);
    x_MULPS(&x7_, x5_);
    x_SHUFPS(&x8_, x8_, 170);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x8_, x5_);
    x5_ = x9_;
    x0_ = x2_;
    x_SHUFPS(&x5_, x9_, 85);
    x_SHUFPS(&x9_, x9_, 170);
    x_ANDPS(&x1_, XLDS(0x1d3c860ull, 16));
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x7_, x0_);
    x_SHUFPS(&x2_, x1_, 199);
    x_SHUFPS(&x2_, x2_, 201);
    x0_ = x3_;
    x_ADDPS(&x8_, x2_);
    x14_ = x3_;
    x12_ = x3_;
    x11_ = x3_;
    x_SHUFPS(&x12_, x3_, 85);
    x_UNPCKLPS(&x0_, x7_);
    x13_ = x0_;
    x_SHUFPS(&x11_, x3_, 0);
    x_SHUFPS(&x3_, x3_, 170);
    x15_ = x8_;
    x_UNPCKLPS(&x15_, x10_);
    x1_ = x3_;
    x_UNPCKHPS(&x14_, x7_);
    XSTS((R(4)+0x30ull), x3_, 16);
    x13_.q[1] = x15_.q[0];
    x15_.q[0] = x0_.q[1];
    x6_ = x13_;
    x_MULPS(&x6_, x4_);
    x0_ = x8_;
    x_UNPCKHPS(&x0_, x10_);
    x4_ = x11_;
    x14_.q[1] = x0_.q[0];
    x10_ = x7_;
    x_MULPS(&x9_, x14_);
    x0_ = x12_;
    x_SHUFPS(&x10_, x7_, 85);
    x_MULPS(&x5_, x15_);
    x_MULPS(&x1_, x9_);
    XSTS((R(4)+0x10ull), x9_, 16);
    x9_ = x7_;
    x_SHUFPS(&x9_, x7_, 0);
    x_SHUFPS(&x7_, x7_, 170);
    x3_ = x9_;
    x_MULPS(&x0_, x5_);
    x_MULPS(&x4_, x6_);
    x_MULPS(&x3_, x6_);
    XSTS((R(4)+0x40ull), x7_, 16);
    x_ADDPS(&x4_, x0_);
    XSTS((R(4)), x8_, 16);
    x0_ = x10_;
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x4_, x1_);
    x1_ = x7_;
    x_MULPS(&x1_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x1_ = x8_;
    x7_ = x1_;
    x_SHUFPS(&x8_, x1_, 85);
    x_SHUFPS(&x7_, x1_, 0);
    XST((R(3)+0x80ull), x4_, 16);
    x2_ = x7_;
    x_MULPS(&x2_, x6_);
    x0_ = x8_;
    x6_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x0_, x5_);
    x4_ = x6_;
    XST((R(3)+0x90ull), x3_, 16);
    x5_ = x6_;
    x_SHUFPS(&x5_, x6_, 0);
    x_SHUFPS(&x1_, x1_, 170);
    x_ADDPS(&x2_, x0_);
    XSTS((R(4)), x1_, 16);
    x_MULPS(&x1_, XLDS((R(4)+0x10ull), 16));
    x_SHUFPS(&x4_, x6_, 85);
    x_MULPS(&x5_, x13_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x4_, x15_);
    x_SHUFPS(&x6_, x6_, 170);
    x3_ = x5_;
    x_MULPS(&x6_, x14_);
    XST((R(3)+0xa0ull), x2_, 16);
    x0_ = x4_;
    x2_ = x5_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x3_, x11_);
    x1_ = x6_;
    x_MULPS(&x1_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x2_, x9_);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x5_, x7_);
    x0_ = x4_;
    x_MULPS(&x4_, x8_);
    x_MULPS(&x0_, x10_);
    x_XORPS(&x10_, x10_);
    x_ADDPS(&x3_, x1_);
    x1_ = x6_;
    x_MULPS(&x1_, XLDS((R(4)+0x40ull), 16));
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x6_, XLDS((R(4)), 16));
    x_ADDPS(&x2_, x0_);
    XST((R(3)+0xb0ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x5_, x6_);
    XST((R(3)+0xc0ull), x2_, 16);
    XST((R(3)+0xd0ull), x5_, 16);
    goto L_1b3e5ce;
L_1b3e5ce:
    x1_ = XLD((R(3)+0x50ull), 16);
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(3)+0x90ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(3)+0x80ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(3)+0xa0ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(3)+0x50ull), x2_, 16);
    goto L_1b3e603;
L_1b3e603:
    ST64((R(3)+0xf0ull), R(2));
    R(0) = (uint32_t)(LD8((R(7)+0x26ull)));
    ST8((R(3)+0xf8ull), (uint64_t)(uint8_t)R(0));
    XST((R(3)+0x50ull), x10_, 16);
    R(0) = LD64((R(7)+0x30ull));
    ST64((R(3)+0xe8ull), R(0));
    ST64((R(3)+0xe0ull), R(7));
    R(1) = LD64((R(7)+0x30ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3e649; }
    goto L_1b3e634;
L_1b3e634:
    R(0) = LD64((R(1)+0x18ull));
    R(0) = LD64((R(1)+0x20ull));
    goto L_1b3e649;
L_1b3e649:
    x14_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0xf0ull);
    R(6) = LD64((R(11)+0x18ull));
    R(0) = R(3);
    R(3) = LD64((R(11)+0x10ull));
    R(7) = LD64((R(11)+0x20ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b3e6a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1b3e6a0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d3b430ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3e6c2; }
    goto L_1b3e6b8;
L_1b3e6b8:
    R(2) = (uint32_t)(0xd0ull);
    R(4) -= 8; STS64(R(4), 0x1b3e6c2ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1b3e6c2;
L_1b3e6c2:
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

void F_1b3e6d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1b3e6d0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d3b430ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3e6f2; }
    goto L_1b3e6e8;
L_1b3e6e8:
    R(2) = (uint32_t)(0x1f0ull);
    R(4) -= 8; STS64(R(4), 0x1b3e6f2ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1b3e6f2;
L_1b3e6f2:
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

void F_1b3e700(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1b3e700:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d3b430ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3e722; }
    goto L_1b3e718;
L_1b3e718:
    R(2) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x1b3e722ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1b3e722;
L_1b3e722:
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

void F_1b3e730(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1b3e730:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)));
    R(7) = R(2);
    R(3) = R(1);
    R(2) = (uint32_t)(0x80ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1b3e74eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { int64_t p_ = (int64_t)(int32_t)LD32((R(3)+0x50ull)) * (int64_t)(int32_t)0x70ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(7);
    R(0) = LD64((R(7)));
    R(2) = LD64((R(3)+0x58ull));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_1b3e770(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b3e770:
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x12ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(10) = R(9);
    R(11) = R(8);
    R(7) = R(2);
    R(6) = R(1);
    if (CC_NE(&F)) { goto L_1b3e798; }
    goto L_1b3e78c;
L_1b3e78c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1b3e798:
    x3_ = XLD((R(1)+0x90ull), 16);
    R(0) = (uint32_t)(LD32((R(1)+0xb0ull)));
    STS64((R(4)+0x140ull), R(5));
    STS64((R(4)+0x110ull), R(14));
    XSTS((R(4)+0xa0ull), x12_, 16);
    x12_ = XLD((R(1)+0x80ull), 16);
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(1)+0x13ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3e89e; }
    goto L_1b3e7d3;
L_1b3e7d3:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = (uint32_t)(0x200ull);
    { uint64_t a_ = LD16((R(6)+0x10ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3e812; }
    goto L_1b3e7e0;
L_1b3e7e0:
    R(0) = (uint32_t)(LD8((R(6)+0xc0ull)));
    R(2) = R(10);
    x0_ = XLD((R(6)+0x58ull), 4);
    R(1) = R(11);
    R(9) = LDS64((R(4)+0x150ull));
    R(8) = LD64((R(6)+0x40ull));
    STS64((R(4)+0x30ull), R(7));
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1b3e812ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b32430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b3e812;
L_1b3e812:
    R(1) = LD64((R(6)+0x50ull));
    R(2) = (uint32_t)(0x402ull);
    ST16((R(7)+0x18ull), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3e85d; }
    goto L_1b3e823;
L_1b3e823:
    x1_ = XLDS(0x1f70010ull, 4);
    ST32((R(7)+0x34ull), 0x0ull);
    x3_ = XLD((R(1)), 4);
    x2_ = XLD((R(1)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(7)+0x28ull), x3_, 4);
    XST((R(7)+0x2cull), x2_, 4);
    XST((R(7)+0x30ull), x0_, 4);
    goto L_1b3ee91;
L_1b3e85d:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x34ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b3e894; }
    goto L_1b3e866;
L_1b3e866:
    x3_ = XLD((R(1)), 4);
    x2_ = XLD((R(1)+0x4ull), 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    x1_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x3_, x1_);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(7)+0x28ull), x3_, 4);
    XST((R(7)+0x2cull), x2_, 4);
    XST((R(7)+0x30ull), x0_, 4);
    goto L_1b3e894;
L_1b3e894:
    { uint64_t a_ = LD16((R(7)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(7)+0x18ull), r_);
    }
    goto L_1b3ee91;
L_1b3e89e:
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x400ull);
    STS64((R(4)+0x138ull), R(3));
    ST16((R(2)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(0) = LDS64((R(4)+0x150ull));
    R(3) = (uint32_t)(LD16((R(1)+0x10ull)));
    XSTS((R(4)+0x100ull), x6_, 16);
    XSTS((R(4)+0xf0ull), x7_, 16);
    x0_ = XLD((R(0)+0x18ull), 4);
    x2_ = XLD((R(0)+0x14ull), 4);
    XSTS((R(4)+0xe0ull), x8_, 16);
    XSTS((R(4)+0xd0ull), x9_, 16);
    XSTS((R(4)+0xc0ull), x10_, 16);
    x10_ = XLD((R(0)+0x10ull), 4);
    XSTS((R(4)+0xb0ull), x11_, 16);
    x11_ = XLD((R(0)), 16);
    R(0) = (uint32_t)(0x100ull);
    XSTS((R(4)+0x90ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    x_UNPCKLPS(&x10_, x0_);
    x_UNPCKLPS(&x2_, x13_);
    x_UNPCKLPS(&x10_, x2_);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(3), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3ec1a; }
    goto L_1b3e930;
L_1b3e930:
    R(5) = LD64((R(1)+0x40ull));
    R(14) = (R(1)+0x5cull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3ee4c; }
    goto L_1b3e941;
L_1b3e941:
    x0_ = XLD((R(1)+0x28ull), 4);
    R(8) = (R(5)+0x30ull);
    R(6) = LDS64((R(4)+0x158ull));
    R(2) = (R(4)+0x48ull);
    XSTS((R(4)+0x28ull), x0_, 4);
    R(1) = (R(4)+0x60ull);
    R(9) = R(6);
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1b3e96full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b46cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3eb7b; }
    goto L_1b3e978;
L_1b3e978:
    x8_ = XLDS((R(4)+0x48ull), 4);
    x_XORPS(&x3_, x3_);
    x10_ = XLDS((R(4)+0x4cull), 4);
    x2_ = x8_;
    x9_ = XLDS((R(4)+0x50ull), 4);
    x0_ = x10_;
    x_MULSS(&x2_, x8_);
    x1_ = x9_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x80ull), x14_, 16);
    XSTS((R(4)+0x70ull), x15_, 16);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_1b3e9e7; }
    goto L_1b3e9cc;
L_1b3e9cc:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x9_, x0_);
    goto L_1b3e9e7;
L_1b3e9e7:
    x14_ = XLD((R(6)+0x4ull), 4);
    x12_ = XLD((R(6)), 4);
    x0_ = x14_;
    x15_ = XLD((R(6)+0x8ull), 4);
    x2_ = x12_;
    x11_ = XLDS(0x1f70010ull, 4);
    x1_ = x15_;
    x_MULSS(&x2_, x8_);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_1b3ea36; }
    goto L_1b3ea2a;
L_1b3ea2a:
    x_XORPS(&x8_, x11_);
    x_XORPS(&x10_, x11_);
    x_XORPS(&x9_, x11_);
    goto L_1b3ea36;
L_1b3ea36:
    { uint64_t a_ = LDS8((R(4)+0x160ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3eaf5; }
    goto L_1b3ea44;
L_1b3ea44:
    { uint64_t a_ = LDS8((R(4)+0x168ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3eaf5; }
    goto L_1b3ea52;
L_1b3ea52:
    x4_ = XLD((R(14)+0x10ull), 4);
    x2_ = XLD((R(14)+0x14ull), 4);
    x_SUBSS(&x2_, XLD((R(14)+0x8ull), 4));
    x_SUBSS(&x4_, XLD((R(14)+0x4ull), 4));
    x7_ = XLD((R(14)+0xcull), 4);
    x_SUBSS(&x7_, XLD((R(14)), 4));
    x5_ = XLD((R(14)+0x1cull), 4);
    x_SUBSS(&x5_, XLD((R(14)+0x4ull), 4));
    x3_ = XLD((R(14)+0x20ull), 4);
    x0_ = x2_;
    x_SUBSS(&x3_, XLD((R(14)+0x8ull), 4));
    x6_ = XLD((R(14)+0x18ull), 4);
    x1_ = x4_;
    x_SUBSS(&x6_, XLD((R(14)), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x12_, x1_);
    x_SUBSS(&x7_, x4_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x15_, x7_);
    x_MULSS(&x14_, x2_);
    x_ADDSS(&x12_, x14_);
    x_ADDSS(&x12_, x15_);
    rt_ucomi(&F, x12_.f[0], (x13_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3eaf5; }
    goto L_1b3eae9;
L_1b3eae9:
    x_XORPS(&x8_, x11_);
    x_XORPS(&x10_, x11_);
    x_XORPS(&x9_, x11_);
    goto L_1b3eaf5;
L_1b3eaf5:
    x15_ = XLDS((R(4)+0x70ull), 16);
    x3_ = x8_;
    x_MULSS(&x3_, XLD((R(5)), 4));
    x2_ = x8_;
    x_MULSS(&x2_, XLD((R(5)+0x4ull), 4));
    x0_ = x10_;
    x_MULSS(&x8_, XLD((R(5)+0x8ull), 4));
    x1_ = x10_;
    x_MULSS(&x0_, XLD((R(5)+0xcull), 4));
    x4_ = x9_;
    x_MULSS(&x1_, XLD((R(5)+0x10ull), 4));
    x5_ = x9_;
    x_MULSS(&x10_, XLD((R(5)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x4_, XLD((R(5)+0x18ull), 4));
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x5_, XLD((R(5)+0x1cull), 4));
    x_ADDSS(&x8_, x10_);
    x_MULSS(&x9_, XLD((R(5)+0x20ull), 4));
    x_ADDSS(&x3_, x4_);
    x14_ = XLDS((R(4)+0x80ull), 16);
    x_ADDSS(&x2_, x5_);
    x_ADDSS(&x8_, x9_);
    XST((R(7)+0x28ull), x3_, 4);
    XST((R(7)+0x2cull), x2_, 4);
    XST((R(7)+0x30ull), x8_, 4);
    { uint64_t a_ = LD16((R(7)+0x18ull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(7)+0x18ull), r_);
    }
    goto L_1b3eb7b;
L_1b3eb7b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3ee4c; }
    goto L_1b3eb84;
L_1b3eb84:
    x2_ = XLDS((R(4)+0x64ull), 4);
    x7_ = XLDS((R(4)+0x60ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(5)+0xcull), 4));
    x4_ = x7_;
    x_MULSS(&x4_, XLD((R(5)), 4));
    x3_ = x7_;
    x_MULSS(&x3_, XLD((R(5)+0x4ull), 4));
    x1_ = x2_;
    x_MULSS(&x7_, XLD((R(5)+0x8ull), 4));
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x1_, XLD((R(5)+0x10ull), 4));
    x_MULSS(&x2_, XLD((R(5)+0x14ull), 4));
    x8_ = XLDS((R(4)+0x68ull), 4);
    x_ADDSS(&x3_, x1_);
    x5_ = x8_;
    x6_ = x8_;
    x_MULSS(&x5_, XLD((R(5)+0x18ull), 4));
    x_ADDSS(&x7_, x2_);
    x_MULSS(&x6_, XLD((R(5)+0x1cull), 4));
    x_MULSS(&x8_, XLD((R(5)+0x20ull), 4));
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x7_, x8_);
    x_ADDSS(&x4_, XLD((R(5)+0x24ull), 4));
    x_ADDSS(&x3_, XLD((R(5)+0x28ull), 4));
    x_ADDSS(&x7_, XLD((R(5)+0x2cull), 4));
    XST((R(7)+0x1cull), x4_, 4);
    XST((R(7)+0x20ull), x3_, 4);
    XST((R(7)+0x24ull), x7_, 4);
    { uint64_t a_ = LD16((R(7)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(7)+0x18ull), r_);
    }
    goto L_1b3ee4c;
L_1b3ec1a:
    { uint64_t a_ = LD16((R(2)+0x18ull)), b_ = 0x3ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(2)+0x18ull), r_);
    }
    x_XORPS(&x9_, x9_);
    { uint64_t a_ = LDS8((R(4)+0x160ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x8_ = x9_;
    x_SUBPS(&x8_, x3_);
    if (CC_E(&F)) { goto L_1b3ece1; }
    goto L_1b3ec39;
L_1b3ec39:
    { uint64_t a_ = LDS8((R(4)+0x168ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3ece1; }
    goto L_1b3ec47;
L_1b3ec47:
    R(0) = LDS64((R(4)+0x158ull));
    x4_ = XLD((R(1)+0x6cull), 4);
    x2_ = XLD((R(1)+0x70ull), 4);
    x_SUBSS(&x2_, XLD((R(1)+0x64ull), 4));
    x_SUBSS(&x4_, XLD((R(1)+0x60ull), 4));
    x7_ = XLD((R(1)+0x68ull), 4);
    x_SUBSS(&x7_, XLD((R(1)+0x5cull), 4));
    x5_ = XLD((R(1)+0x78ull), 4);
    x_SUBSS(&x5_, XLD((R(1)+0x60ull), 4));
    x3_ = XLD((R(1)+0x7cull), 4);
    x0_ = x2_;
    x_SUBSS(&x3_, XLD((R(1)+0x64ull), 4));
    x6_ = XLD((R(1)+0x74ull), 4);
    x1_ = x4_;
    x_SUBSS(&x6_, XLD((R(1)+0x5cull), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, XLD((R(0)), 4));
    x_SUBSS(&x7_, x4_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x7_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x2_.f[0], (x13_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3ece1; }
    goto L_1b3ecd9;
L_1b3ecd9:
    x_SUBPS(&x9_, x8_);
    x8_ = x9_;
    goto L_1b3ece1;
L_1b3ece1:
    x3_ = x11_;
    STS32((R(4)+0x130ull), 0xbf000000ull);
    x_ANDPS(&x3_, XLDS(0x1d3c860ull, 16));
    x5_ = x11_;
    x0_ = x3_;
    x_SHUFPS(&x5_, x11_, 255);
    x_MULPS(&x0_, x8_);
    x4_ = x3_;
    STS32((R(4)+0x40ull), 0x40000000ull);
    x_SHUFPS(&x4_, x3_, 201);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 210);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 210);
    x_MULPS(&x4_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x130ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(4)+0x130ull), 0xbf000000ull);
    x_SUBPS(&x4_, x1_);
    x1_ = x5_;
    x_MULPS(&x1_, x5_);
    x_MULPS(&x4_, x5_);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x1_, x8_);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x4_, x1_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(4)+0x40ull), 0x40000000ull);
    x_MULPS(&x4_, x0_);
    XST((R(2)+0x28ull), x4_, 4);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 85);
    XST((R(2)+0x2cull), x0_, 4);
    x_SHUFPS(&x4_, x4_, 170);
    XST((R(2)+0x30ull), x4_, 4);
    x_ANDPS(&x11_, XLDS(0x1d3c860ull, 16));
    x0_ = x11_;
    x3_ = x11_;
    x_MULPS(&x0_, x12_);
    x1_ = x11_;
    x_SHUFPS(&x3_, x11_, 201);
    x_SHUFPS(&x1_, x11_, 210);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 210);
    x_MULPS(&x3_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x130ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x3_, x5_);
    x_MULPS(&x5_, x5_);
    x_ADDPS(&x5_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x5_, x12_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x3_, x5_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x10_);
    XST((R(2)+0x1cull), x3_, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x3_, x3_, 170);
    XST((R(2)+0x24ull), x3_, 4);
    XST((R(2)+0x20ull), x0_, 4);
    goto L_1b3ee4c;
L_1b3ee4c:
    x11_ = XLDS((R(4)+0xb0ull), 16);
    x10_ = XLDS((R(4)+0xc0ull), 16);
    x9_ = XLDS((R(4)+0xd0ull), 16);
    x8_ = XLDS((R(4)+0xe0ull), 16);
    x7_ = XLDS((R(4)+0xf0ull), 16);
    x6_ = XLDS((R(4)+0x100ull), 16);
    R(3) = LDS64((R(4)+0x138ull));
    x13_ = XLDS((R(4)+0x90ull), 16);
    goto L_1b3ee91;
L_1b3ee91:
    x12_ = XLDS((R(4)+0xa0ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(14) = LDS64((R(4)+0x110ull));
    R(5) = LDS64((R(4)+0x140ull));
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b3eec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1b3eec0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x12ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_1b3eeec; }
    goto L_1b3eed9;
L_1b3eed9:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = LDS64((R(4)+0xb8ull));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_1b3eeec:
    { uint64_t a_ = LD8((R(1)+0x13ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XSTS((R(4)+0x90ull), x6_, 16);
    if (CC_E(&F)) { goto L_1b3f07a; }
    goto L_1b3eefe;
L_1b3eefe:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = (uint32_t)(0x200ull);
    x_XORPS(&x6_, x6_);
    { uint64_t a_ = LD16((R(7)+0x10ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3eff7; }
    goto L_1b3ef12;
L_1b3ef12:
    R(1) = LD64((R(7)+0x40ull));
    R(0) = (uint32_t)(LDS8((R(4)+0xd8ull)));
    R(2) = LDS64((R(4)+0xd0ull));
    STS64((R(4)+0x28ull), R(3));
    x0_ = XLD((R(1)+0x8ull), 4);
    x5_ = XLD((R(1)), 4);
    x2_ = XLD((R(1)+0x4ull), 4);
    x4_ = XLD((R(1)+0xcull), 4);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(1)+0x14ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(8)+0x18ull), 4);
    R(8) = (R(4)+0x30ull);
    XSTS((R(4)+0xb0ull), x0_, 4);
    x0_ = XLDS((R(4)+0xb0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_UNPCKLPS(&x2_, x6_);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLD((R(1)+0x10ull), 4);
    XSTS((R(4)+0x80ull), x0_, 16);
    STS64((R(4)+0x40ull), 0x0ull);
    XSTS((R(4)+0x40ull), x0_, 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    STS32((R(4)+0x48ull), 0x0ull);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS(0x1f6da9cull, 4);
    XSTS((R(4)+0xb0ull), x0_, 4);
    x0_ = XLDS((R(4)+0xb0ull), 4);
    x_UNPCKLPS(&x2_, x6_);
    x_UNPCKLPS(&x4_, x2_);
    XSTS((R(4)+0x70ull), x4_, 16);
    x_ADDPS(&x4_, x5_);
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(4)+0x4cull), 0x4ull);
    STS8((R(4)+0x50ull), 0x1ull);
    XSTS((R(4)+0x60ull), x5_, 16);
    x_MULPS(&x4_, x0_);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x30ull), x4_, 16);
    x3_ = XLD((R(1)+0x18ull), 4);
    R(1) = R(9);
    R(4) -= 8; STS64(R(4), 0x1b3eff7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b33a70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b3eff7;
L_1b3eff7:
    R(1) = LD64((R(7)+0x48ull));
    R(2) = (uint32_t)(0x402ull);
    ST16((R(3)+0x18ull), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3f03f; }
    goto L_1b3f008;
L_1b3f008:
    x1_ = XLDS(0x1f70010ull, 4);
    ST32((R(3)+0x34ull), 0x0ull);
    x3_ = XLD((R(1)), 4);
    x2_ = XLD((R(1)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(3)+0x28ull), x3_, 4);
    XST((R(3)+0x2cull), x2_, 4);
    XST((R(3)+0x30ull), x0_, 4);
    goto L_1b3f083;
L_1b3f03f:
    rt_ucomi(&F, x6_.f[0], (XLD((R(3)+0x34ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b3f073; }
    goto L_1b3f045;
L_1b3f045:
    x3_ = XLD((R(1)), 4);
    x2_ = XLD((R(1)+0x4ull), 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    x1_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x3_, x1_);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(3)+0x28ull), x3_, 4);
    XST((R(3)+0x2cull), x2_, 4);
    XST((R(3)+0x30ull), x0_, 4);
    goto L_1b3f073;
L_1b3f073:
    { uint64_t a_ = LD16((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x18ull), r_);
    }
    goto L_1b3f083;
L_1b3f07a:
    R(0) = (uint32_t)(0x403ull);
    ST16((R(2)+0x18ull), (uint64_t)(uint16_t)R(0));
    goto L_1b3f083;
L_1b3f083:
    x6_ = XLDS((R(4)+0x90ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0xb8ull));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1b3f0a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b3f0a0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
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
    if (CC_NE(&F)) { goto L_1b3f0d2; }
    goto L_1b3f0bf;
L_1b3f0bf:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = LDS64((R(4)+0xf0ull));
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1b3f0d2:
    { uint64_t a_ = LD8((R(1)+0x13ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3f1e8; }
    goto L_1b3f0dc;
L_1b3f0dc:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = LDS8((R(4)+0x130ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3f122; }
    goto L_1b3f0e7;
L_1b3f0e7:
    R(0) = (uint32_t)(LDS8((R(4)+0x148ull)));
    R(2) = R(10);
    x0_ = XLDS((R(4)+0x128ull), 4);
    R(1) = R(11);
    R(9) = LDS64((R(4)+0x118ull));
    R(8) = LDS64((R(4)+0x110ull));
    STS64((R(4)+0x30ull), R(3));
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1b3f122ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b35890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b3f122;
L_1b3f122:
    R(1) = (uint32_t)(0x402ull);
    ST16((R(3)+0x18ull), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3f188; }
    goto L_1b3f12f;
L_1b3f12f:
    R(0) = LDS64((R(4)+0x120ull));
    x1_ = XLDS(0x1f70010ull, 4);
    ST32((R(3)+0x34ull), 0x0ull);
    x3_ = XLD((R(0)), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    XST((R(3)+0x28ull), x3_, 4);
    x_XORPS(&x0_, x1_);
    XST((R(3)+0x2cull), x2_, 4);
    XST((R(3)+0x30ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(7)+0x178ull)));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0xf0ull));
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1b3f188:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x34ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b3f1c7; }
    goto L_1b3f191;
L_1b3f191:
    R(0) = LDS64((R(4)+0x120ull));
    x1_ = XLDS(0x1f70010ull, 4);
    x3_ = XLD((R(0)), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(3)+0x28ull), x3_, 4);
    XST((R(3)+0x2cull), x2_, 4);
    XST((R(3)+0x30ull), x0_, 4);
    goto L_1b3f1c7;
L_1b3f1c7:
    { uint64_t a_ = LD16((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x18ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(7)+0x178ull)));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0xf0ull));
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1b3f1e8:
    x0_ = XLD((R(1)+0x168ull), 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    x14_ = XLDS(0x1f70010ull, 4);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(1)+0x178ull), 8);
    XST((R(2)+0x10ull), x1_, 8);
    R(0) = (uint32_t)(LD16((R(1)+0x180ull)));
    ST16((R(2)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x184ull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x188ull)));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x18cull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x190ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x194ull)));
    ST32((R(2)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x198ull)));
    ST32((R(2)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x19cull)));
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x1a0ull)));
    ST32((R(2)+0x38ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(2)+0x28ull), 4);
    x0_ = XLD((R(2)+0x30ull), 4);
    x_XORPS(&x2_, x14_);
    x1_ = XLD((R(2)+0x2cull), 4);
    x_XORPS(&x0_, x14_);
    x_XORPS(&x1_, x14_);
    XST((R(2)+0x28ull), x2_, 4);
    x4_ = x1_;
    XST((R(2)+0x2cull), x1_, 4);
    x3_ = x2_;
    XST((R(2)+0x30ull), x0_, 4);
    x5_ = x0_;
    XSTS((R(4)+0x40ull), x15_, 16);
    x0_ = x1_;
    x2_ = x2_;
    x_MULSS(&x2_, x3_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_XORPS(&x15_, x15_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x15_).f[0]);
    if (CC_BE(&F)) { goto L_1b3f2ef; }
    goto L_1b3f2c8;
L_1b3f2c8:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    XST((R(2)+0x28ull), x3_, 4);
    XST((R(2)+0x2cull), x4_, 4);
    XST((R(2)+0x30ull), x5_, 4);
    goto L_1b3f2ef;
L_1b3f2ef:
    { uint64_t a_ = LDS8((R(4)+0x138ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3f560; }
    goto L_1b3f2fd;
L_1b3f2fd:
    { uint64_t a_ = LDS8((R(4)+0x140ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3f560; }
    goto L_1b3f30b;
L_1b3f30b:
    x4_ = XLD((R(1)+0x30ull), 4);
    x5_ = XLD((R(1)+0x3cull), 4);
    x3_ = XLD((R(1)+0x40ull), 4);
    XSTS((R(4)+0xd0ull), x6_, 16);
    x6_ = XLD((R(1)+0x38ull), 4);
    XSTS((R(4)+0x80ull), x11_, 16);
    x11_ = XLD((R(1)+0x34ull), 4);
    XSTS((R(4)+0x70ull), x12_, 16);
    x12_ = XLD((R(1)+0x2cull), 4);
    XSTS((R(4)+0x60ull), x13_, 16);
    x_SUBSS(&x11_, XLD((R(1)+0x28ull), 4));
    x_SUBSS(&x12_, XLD((R(1)+0x20ull), 4));
    x_SUBSS(&x4_, XLD((R(1)+0x24ull), 4));
    x_SUBSS(&x5_, XLD((R(1)+0x24ull), 4));
    x_SUBSS(&x3_, XLD((R(1)+0x28ull), 4));
    x0_ = x11_;
    x_SUBSS(&x6_, XLD((R(1)+0x20ull), 4));
    x13_ = x4_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x13_, x3_);
    x_MULSS(&x11_, x6_);
    x_MULSS(&x4_, x6_);
    x_SUBSS(&x13_, x0_);
    x0_ = x12_;
    x_MULSS(&x12_, x5_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x12_, x4_);
    x_SUBSS(&x11_, x0_);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3f4eb; }
    goto L_1b3f3a7;
L_1b3f3a7:
    x0_ = XLDS(0x1f6dca8ull, 4);
    x3_ = XLD((R(9)+0x4ull), 4);
    x2_ = XLD((R(9)), 4);
    x5_ = XLD((R(9)+0x8ull), 4);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x13_, x0_);
    x_MULSS(&x11_, x0_);
    x1_ = x12_;
    x6_ = x13_;
    XSTS((R(4)+0xc0ull), x7_, 16);
    x7_ = XLD((R(9)+0xcull), 4);
    x4_ = x11_;
    XSTS((R(4)+0xb0ull), x8_, 16);
    XSTS((R(4)+0xa0ull), x9_, 16);
    x8_ = x12_;
    XSTS((R(4)+0x90ull), x10_, 16);
    x9_ = x7_;
    x10_ = x13_;
    x_MULSS(&x9_, x7_);
    x13_ = x12_;
    x_MULSS(&x6_, x2_);
    x_MULSS(&x1_, x5_);
    x11_ = x10_;
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x13_, x3_);
    x0_ = x4_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x11_, x5_);
    x_ADDSS(&x6_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x13_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x10_, x3_);
    x_MULSS(&x13_, x7_);
    x1_ = x6_;
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x13_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x2_);
    x12_ = x4_;
    x_MULSS(&x12_, x2_);
    x_SUBSS(&x11_, x0_);
    x0_ = x9_;
    x_MULSS(&x9_, x8_);
    x_ADDSS(&x13_, x1_);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x_SUBSS(&x12_, x10_);
    x10_ = XLDS((R(4)+0x90ull), 16);
    x1_ = x6_;
    x_MULSS(&x11_, x7_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x12_, x7_);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x12_, x9_);
    x_MULSS(&x6_, x5_);
    x9_ = XLDS((R(4)+0xa0ull), 16);
    x_ADDSS(&x11_, x1_);
    x_ADDSS(&x12_, x6_);
    goto L_1b3f4eb;
L_1b3f4eb:
    R(0) = LDS64((R(4)+0x120ull));
    x6_ = XLDS((R(4)+0xd0ull), 16);
    x_MULSS(&x11_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x13_, XLD((R(0)), 4));
    x_MULSS(&x12_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x11_, x13_);
    x13_ = XLDS((R(4)+0x60ull), 16);
    x_ADDSS(&x11_, x12_);
    x12_ = XLDS((R(4)+0x70ull), 16);
    rt_ucomi(&F, x11_.f[0], (x15_).f[0]);
    x11_ = XLDS((R(4)+0x80ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3f560; }
    goto L_1b3f536;
L_1b3f536:
    x2_ = XLD((R(2)+0x28ull), 4);
    x1_ = XLD((R(2)+0x2cull), 4);
    x_XORPS(&x2_, x14_);
    x0_ = XLD((R(2)+0x30ull), 4);
    x_XORPS(&x1_, x14_);
    x_XORPS(&x0_, x14_);
    XST((R(2)+0x28ull), x2_, 4);
    XST((R(2)+0x2cull), x1_, 4);
    XST((R(2)+0x30ull), x0_, 4);
    goto L_1b3f560;
L_1b3f560:
    x14_ = XLDS((R(4)+0x50ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x15_ = XLDS((R(4)+0x40ull), 16);
    R(3) = LDS64((R(4)+0xf0ull));
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b3f580(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14], r15_ = c->r[15];
L_1b3f580:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { uint64_t a_ = LD8((R(1)+0x54ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(6) = R(2);
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_1b3f5cb; }
    goto L_1b3f5a6;
L_1b3f5a6:
    R(7) = LD64((R(1)+0x58ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3f5cb; }
    goto L_1b3f5af;
L_1b3f5af:
    { uint64_t a_ = R(7), b_ = LD64((R(7)+0xfffffffffffffff8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_E(&F)) { goto L_1b3f5c7; }
    goto L_1b3f5b5;
L_1b3f5b5:
    R(4) -= 8; STS64(R(4), 0x1b3f5baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1b3f5c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1b3f5c7;
L_1b3f5c7:
    ST64((R(3)+0x58ull), R(14));
    goto L_1b3f5cb;
L_1b3f5cb:
    R(9) = (R(4)+0x32ull);
    STS64((R(4)+0x20ull), R(6));
    R(8) = (R(4)+0x31ull);
    R(2) = (R(4)+0x30ull);
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1b3f5e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c7a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LDS8((R(4)+0x60ull)), b_ = 0x52ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3f87b; }
    goto L_1b3f5f4;
L_1b3f5f4:
    { uint64_t a_ = LDS8((R(4)+0x30ull)), b_ = 0x54ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3f87b; }
    goto L_1b3f5ff;
L_1b3f5ff:
    { uint64_t a_ = LDS8((R(4)+0x31ull)), b_ = 0x52ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3f87b; }
    goto L_1b3f60a;
L_1b3f60a:
    { uint64_t a_ = LDS8((R(4)+0x32ull)), b_ = 0x45ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3f87b; }
    goto L_1b3f615;
L_1b3f615:
    STS64((R(4)+0x68ull), R(5));
    R(2) = R(6);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x1b3f627ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3f686; }
    goto L_1b3f630;
L_1b3f630:
    R(1) = (uint32_t)(LDS8((R(4)+0x3bull)));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(LDS8((R(4)+0x35ull)));
    STS8((R(4)+0x34ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS8((R(4)+0x36ull)));
    STS8((R(4)+0x35ull), (uint64_t)(uint8_t)R(1));
    STS8((R(4)+0x37ull), (uint64_t)(uint8_t)R(0));
    STS8((R(4)+0x36ull), (uint64_t)(uint8_t)R(2));
    R(1) = (uint32_t)(LDS32((R(4)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3f686; }
    goto L_1b3f65c;
L_1b3f65c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(15));
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b3f686; }
    goto L_1b3f66b;
L_1b3f66b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b3f66d;
L_1b3f66d:
    R(5) = LDS64((R(4)+0x68ull));
    goto L_1b3f672;
L_1b3f672:
    R(3) = LDS64((R(4)+0x70ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1b3f686:
    R(9) = R(6);
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(2) = (uint32_t)(0x4ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b3f69aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (R(3)+0x10ull);
    R(9) = R(6);
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x1b3f6afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (R(3)+0x20ull);
    R(9) = R(6);
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x1b3f6c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (R(3)+0x30ull);
    R(9) = R(6);
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x1b3f6d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(6);
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(4) -= 8; STS64(R(4), 0x1b3f6e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(6);
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(4) -= 8; STS64(R(4), 0x1b3f6f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(6);
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(4) -= 8; STS64(R(4), 0x1b3f703ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(6);
    ST32((R(3)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(4) -= 8; STS64(R(4), 0x1b3f712ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(6);
    ST32((R(3)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(4) -= 8; STS64(R(4), 0x1b3f721ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(6);
    ST32((R(3)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(4) -= 8; STS64(R(4), 0x1b3f730ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (uint32_t)(LD32((R(3)+0x50ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1b3f73cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = 0x1d3c870ull;
    STS32((R(4)+0x20ull), 0x57ull);
    R(8) = 0x1d26c78ull;
    R(1) = R(0);
    R(2) = (R(7)+0x87ull);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1b3f763ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b3f770; }
    goto L_1b3f76b;
L_1b3f76b:
    R(1) = R(14);
    goto L_1b3f785;
L_1b3f770:
    R(1) = (R(0)+0x87ull);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(1)+0xfffffffffffffff8ull), R(0));
    goto L_1b3f785;
L_1b3f785:
    ST64((R(3)+0x58ull), R(1));
    { uint64_t a_ = LD32((R(3)+0x50ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b3f874; }
    goto L_1b3f793;
L_1b3f793:
    goto L_1b3f7a0;
L_1b3f7a0:
    R(1) = LD64((R(3)+0x58ull));
    R(9) = R(6);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(5));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    R(2) = (uint32_t)(0x4ull);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1b3f7bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = LD64((R(3)+0x58ull));
    R(9) = R(6);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(5));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x1b3f7dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = LD64((R(3)+0x58ull));
    R(9) = R(6);
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(5));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x1b3f7f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = LD64((R(3)+0x58ull));
    R(9) = R(6);
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(5));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x1b3f813ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = LD64((R(3)+0x58ull));
    R(9) = R(6);
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(5));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x1b3f82full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = LD64((R(3)+0x58ull));
    R(9) = R(6);
    { uint64_t a_ = R(1), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(5));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x1b3f84bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = LD64((R(3)+0x58ull));
    R(9) = R(6);
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(2) = (uint32_t)(0x4ull);
    R(1) = (R(0)+0x60ull);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1b3f867ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(3)+0x50ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1b3f86eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1b3f7a0; }
    goto L_1b3f874;
L_1b3f874:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1b3f876ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1b3f66d;
L_1b3f87b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1b3f87dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1b3f672;
}

void F_1b3f890(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1b3f890:
    R(11) = R(4);
    ST64((R(11)+0x10ull), R(3));
    ST64((R(11)+0x18ull), R(6));
    ST64((R(11)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffff08ull);
    { uint64_t a_ = R(4), b_ = 0x1f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    R(0) = (uint32_t)(0x100ull);
    R(6) = R(2);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    R(3) = R(1);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    { uint64_t a_ = LD16((R(1)+0x10ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b3fc34; }
    goto L_1b3f8d7;
L_1b3f8d7:
    R(0) = (uint32_t)(LD8((R(1)+0x14ull)));
    x8_ = XLD((R(8)+0x8ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = LD64((R(1)+0x20ull));
    x6_ = x8_;
    x7_ = XLD((R(8)), 4);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x_MULSS(&x6_, XLD((R(0)+0x1cull), 4));
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XST((R(11)+0xffffffffffffff78ull), x13_, 16);
    XST((R(11)+0xffffffffffffff68ull), x14_, 16);
    R(11) = LD64((R(5)+0x120ull));
    if (CC_NE(&F)) {
    R(11) = R(9);
    }
    if (CC_NE(&F)) {
    R(9) = LD64((R(5)+0x120ull));
    }
    x2_ = XLD((R(11)+0x4ull), 4);
    x5_ = XLD((R(11)+0x8ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(0)+0x14ull), 4));
    x3_ = x5_;
    x_MULSS(&x1_, XLD((R(0)+0x10ull), 4));
    x4_ = x5_;
    x_MULSS(&x5_, XLD((R(0)+0x20ull), 4));
    x_MULSS(&x4_, XLD((R(0)+0x1cull), 4));
    x_MULSS(&x3_, XLD((R(0)+0x18ull), 4));
    x14_ = XLD((R(11)), 4);
    x11_ = XLD((R(9)), 4);
    x13_ = x14_;
    x_MULSS(&x13_, XLD((R(0)), 4));
    x12_ = x14_;
    x_MULSS(&x14_, XLD((R(0)+0x8ull), 4));
    x10_ = x11_;
    x_MULSS(&x12_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x10_, XLD((R(0)), 4));
    x_ADDSS(&x14_, x2_);
    x2_ = XLD((R(9)+0x4ull), 4);
    x_ADDSS(&x12_, x1_);
    x9_ = x11_;
    x_ADDSS(&x13_, x3_);
    x_MULSS(&x9_, XLD((R(0)+0x4ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x14_, x5_);
    x5_ = XLD((R(9)+0x8ull), 4);
    x_ADDSS(&x12_, x4_);
    x_MULSS(&x11_, XLD((R(0)+0x8ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x2_, XLD((R(0)+0x14ull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(0)+0x18ull), 4));
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(0)+0x1cull), 4));
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x5_, XLD((R(0)+0x20ull), 4));
    x_ADDSS(&x11_, x2_);
    x2_ = XLD((R(8)+0x4ull), 4);
    x_ADDSS(&x10_, x3_);
    x_ADDSS(&x13_, XLD((R(0)+0x24ull), 4));
    x_ADDSS(&x12_, XLD((R(0)+0x28ull), 4));
    x_ADDSS(&x14_, XLD((R(0)+0x2cull), 4));
    x_ADDSS(&x9_, x4_);
    x0_ = x2_;
    x_ADDSS(&x10_, XLD((R(0)+0x24ull), 4));
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x11_, x5_);
    x5_ = x8_;
    x1_ = x2_;
    x_ADDSS(&x9_, XLD((R(0)+0x28ull), 4));
    x_MULSS(&x5_, XLD((R(0)+0x18ull), 4));
    x4_ = x7_;
    x_ADDSS(&x11_, XLD((R(0)+0x2cull), 4));
    x_MULSS(&x8_, XLD((R(0)+0x20ull), 4));
    x3_ = x7_;
    x_MULSS(&x1_, XLD((R(0)+0x10ull), 4));
    x_MULSS(&x2_, XLD((R(0)+0x14ull), 4));
    x_MULSS(&x4_, XLD((R(0)), 4));
    x_MULSS(&x3_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x4_, x0_);
    R(9) = (R(1)+0xb4ull);
    { uint64_t a_ = LD8((R(1)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_MULSS(&x7_, XLD((R(0)+0x8ull), 4));
    R(2) = LD64((R(1)+0x40ull));
    x0_ = XLDS(0x1f6e0e4ull, 4);
    x_ADDSS(&x3_, x1_);
    R(8) = LD64((R(1)+0x48ull));
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x4_, XLD((R(0)+0x24ull), 4));
    x_ADDSS(&x7_, x8_);
    x_ADDSS(&x3_, XLD((R(0)+0x28ull), 4));
    x_ADDSS(&x7_, XLD((R(0)+0x2cull), 4));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    XST((R(5)+0x100ull), x0_, 4);
    x0_ = XLD((R(1)+0x28ull), 4);
    { uint64_t a_ = R(2), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(1) = (R(4)+0x50ull);
    R(0) = (R(5)+0x100ull);
    XSTS((R(4)+0x50ull), x4_, 4);
    STS64((R(4)+0x28ull), R(0));
    XSTS((R(4)+0x20ull), x0_, 4);
    XSTS((R(4)+0x54ull), x3_, 4);
    XSTS((R(4)+0x58ull), x7_, 4);
    XSTS((R(4)+0x5cull), x10_, 4);
    XSTS((R(4)+0x60ull), x9_, 4);
    XSTS((R(4)+0x64ull), x11_, 4);
    XSTS((R(4)+0x68ull), x13_, 4);
    XSTS((R(4)+0x6cull), x12_, 4);
    XSTS((R(4)+0x70ull), x14_, 4);
    R(4) -= 8; STS64(R(4), 0x1b3fb23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1b39870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLDS((R(4)+0x160ull), 16);
    x13_ = XLDS((R(4)+0x170ull), 16);
    x12_ = XLDS((R(4)+0x180ull), 16);
    x11_ = XLDS((R(4)+0x190ull), 16);
    x10_ = XLDS((R(4)+0x1a0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b40023; }
    goto L_1b3fb58;
L_1b3fb58:
    x8_ = XLD((R(5)+0x100ull), 4);
    rt_ucomi(&F, x8_.f[0], (XLD((R(3)+0x28ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1b40023; }
    goto L_1b3fb6c;
L_1b3fb6c:
    R(0) = LD64((R(5)+0x128ull));
    x_XORPS(&x7_, x7_);
    rt_ucomi(&F, x8_.f[0], (x7_).f[0]);
    x5_ = XLDS((R(4)+0x54ull), 4);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(3)+0x18ull), 4));
    x1_ = x5_;
    x4_ = XLDS((R(4)+0x50ull), 4);
    x6_ = XLDS((R(4)+0x58ull), 4);
    x2_ = x4_;
    XST((R(3)+0x28ull), x8_, 4);
    XST((R(0)), x0_, 4);
    R(0) = LD64((R(3)+0x50ull));
    x_UNPCKLPS(&x2_, x6_);
    x_UNPCKLPS(&x1_, x7_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLDS(0x1f70010ull, 4);
    XST((R(3)+0x80ull), x2_, 16);
    x0_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)), 4);
    x_XORPS(&x0_, x1_);
    x2_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    ST8((R(3)+0x12ull), 0x1ull);
    x_XORPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x70ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x5cull), 16);
    x_UNPCKLPS(&x2_, x7_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(3)+0x90ull), x3_, 16);
    R(0) = (uint32_t)(LD32((R(6)+0x10ull)));
    ST32((R(3)+0xb0ull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+0x5cull), x4_, 4);
    XST((R(3)+0x60ull), x5_, 4);
    XST((R(3)+0x64ull), x6_, 4);
    XST((R(3)+0x68ull), x0_, 16);
    x0_ = XLDS((R(4)+0x6cull), 4);
    XST((R(3)+0x78ull), x0_, 4);
    XST((R(3)+0x7cull), x1_, 4);
    if (CC_NE(&F)) { goto L_1b40023; }
    goto L_1b3fc29;
L_1b3fc29:
    ST8((R(3)+0x13ull), 0x1ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b40025;
L_1b3fc34:
    x2_ = XLD((R(8)), 16);
    R(8) = LD64((R(1)+0x20ull));
    R(1) = (uint32_t)(LD8((R(1)+0x14ull)));
    x_XORPS(&x9_, x9_);
    R(0) = LD64((R(5)+0x120ull));
    x7_ = x2_;
    x3_ = XLDS(0x1d3c860ull, 16);
    x1_ = x2_;
    x0_ = XLD((R(8)+0xcull), 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x_SHUFPS(&x1_, x2_, 0);
    x_SHUFPS(&x7_, x2_, 85);
    if (CC_E(&F)) {
    R(0) = R(9);
    }
    if (CC_E(&F)) {
    R(9) = LD64((R(5)+0x120ull));
    }
    { uint64_t a_ = LD8((R(3)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_MULPS(&x7_, x0_);
    x0_ = XLD((R(8)), 16);
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(8)+0x18ull), 16);
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x7_, x1_);
    x0_ = XLD((R(8)+0x24ull), 16);
    x_ADDPS(&x7_, x2_);
    x2_ = XLD((R(0)), 16);
    x6_ = x2_;
    x1_ = x2_;
    x_SHUFPS(&x6_, x2_, 85);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(8)+0xcull), 16);
    x_SHUFPS(&x1_, x2_, 0);
    x_MULPS(&x6_, x0_);
    x0_ = XLD((R(8)), 16);
    x_SHUFPS(&x2_, x2_, 170);
    x_ANDPS(&x7_, x3_);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(8)+0x18ull), 16);
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x6_, x1_);
    x0_ = XLD((R(8)+0x24ull), 16);
    x_ADDPS(&x6_, x2_);
    x2_ = XLD((R(9)), 16);
    x8_ = x2_;
    x1_ = x2_;
    x_SHUFPS(&x8_, x2_, 85);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(8)+0xcull), 16);
    x_SHUFPS(&x1_, x2_, 0);
    x_MULPS(&x8_, x0_);
    x0_ = XLD((R(8)), 16);
    x_SHUFPS(&x2_, x2_, 170);
    x_ANDPS(&x6_, x3_);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(8)+0x18ull), 16);
    x_ADDPS(&x8_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = XLD((R(8)+0x24ull), 16);
    x_ADDPS(&x8_, x2_);
    x_ADDPS(&x8_, x0_);
    x_ANDPS(&x8_, x3_);
    if (CC_NE(&F)) { goto L_1b3fd7b; }
    goto L_1b3fd25;
L_1b3fd25:
    x2_ = x7_;
    x1_ = x8_;
    x_SUBPS(&x1_, x6_);
    x_SUBPS(&x2_, x6_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 201);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x_MULPS(&x3_, x0_);
    x_SHUFPS(&x1_, x1_, 210);
    x_SHUFPS(&x2_, x2_, 201);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x3_, XLD((R(3)+0xa0ull), 16));
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 78);
    x_ADDPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b40023; }
    goto L_1b3fd7b;
L_1b3fd7b:
    R(0) = LD64((R(3)+0x40ull));
    R(7) = (R(3)+0xa0ull);
    x_XORPS(&x1_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x9_, 16);
    R(9) = (R(5)+0xffffffffffffffb0ull);
    R(8) = (R(5)+0xffffffffffffffd0ull);
    x0_ = XLD((R(0)+0x38ull), 4);
    R(2) = (R(5)+0xffffffffffffff90ull);
    x3_ = XLD((R(0)+0x30ull), 4);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x2_ = XLD((R(0)+0x34ull), 4);
    R(0) = (R(5));
    x_UNPCKLPS(&x3_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 85);
    XSTS((R(4)+0x54ull), x0_, 4);
    x0_ = x9_;
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x9_;
    x_SHUFPS(&x0_, x9_, 255);
    XSTS((R(4)+0x5cull), x0_, 4);
    x_SHUFPS(&x1_, x9_, 170);
    XSTS((R(4)+0x58ull), x1_, 4);
    x_UNPCKLPS(&x3_, x2_);
    ST64((R(5)+0xffffffffffffffa8ull), R(0));
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    R(0) = 0x1d3b9d8ull;
    ST64((R(5)+0xffffffffffffffa0ull), R(0));
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    R(0) = (R(4)+0x50ull);
    x_MINPS(&x0_, x1_);
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    R(0) = 0x1d3ba48ull;
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS32((R(4)+0x6cull), 0x3ull);
    STS8((R(4)+0x70ull), 0x0ull);
    XST((R(5)+0xffffffffffffff80ull), x3_, 16);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x0_, x3_);
    ST32((R(5)+0x1cull), 0x5ull);
    ST8((R(5)+0x20ull), 0x0ull);
    ST32((R(5)+0x10ull), 0x0ull);
    ST32((R(5)+0x14ull), 0x7f7fffffull);
    XSTS((R(4)+0x50ull), x9_, 4);
    XST((R(5)+0x100ull), x0_, 4);
    x1_ = XLD((R(5)+0x100ull), 4);
    x0_ = x1_;
    XST((R(5)+0x30ull), x7_, 16);
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    ST32((R(5)+0x18ull), 0x7f7fffffull);
    x_MULSS(&x0_, XLDS(0x1f6d9ecull, 4));
    XSTS((R(4)+0x64ull), x1_, 4);
    XSTS((R(4)+0x68ull), x1_, 4);
    x1_ = x6_;
    XSTS((R(4)+0x60ull), x0_, 4);
    x_ADDPS(&x1_, x7_);
    x0_ = XLDS(0x1d21f98ull, 4);
    XST((R(5)+0x100ull), x0_, 4);
    x0_ = XLD((R(5)+0x100ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x8_);
    XST((R(5)+0x40ull), x6_, 16);
    XST((R(5)+0x50ull), x8_, 16);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x58ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    XST((R(5)), x1_, 16);
    x_SUBPS(&x1_, XLDS((R(4)+0x50ull), 16));
    STS64((R(4)+0x28ull), R(7));
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1b3ff0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1a866f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b40023; }
    goto L_1b3ff13;
L_1b3ff13:
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x3_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    rt_ucomi(&F, x9_.f[0], (x3_).f[0]);
    ST8((R(3)+0x12ull), 0x1ull);
    XST((R(3)+0x80ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(6)+0x10ull)));
    ST32((R(3)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x128ull));
    if (CC_B(&F)) { goto L_1b3ff89; }
    goto L_1b3ff3c;
L_1b3ff3c:
    x1_ = XLDS(0x1f70010ull, 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(3)+0x13ull), 0x1ull);
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0x50ull));
    XST((R(3)+0x30ull), x9_, 16);
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(1));
    x3_ = XLD((R(0)), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(3)+0x90ull), x3_, 16);
    goto L_1b40025;
L_1b3ff89:
    x1_ = XLD((R(3)+0x30ull), 16);
    x0_ = x3_;
    x_MULPS(&x0_, XLD((R(7)), 16));
    XST((R(5)+0x100ull), x3_, 4);
    x2_ = XLD((R(5)+0x100ull), 4);
    x_MULSS(&x2_, XLD((R(3)+0x28ull), 4));
    XST((R(7)), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(3)+0x28ull), x2_, 4);
    x_MULSS(&x2_, XLD((R(3)+0x18ull), 4));
    x_MULPS(&x1_, x3_);
    XST((R(3)+0x90ull), x0_, 16);
    XST((R(3)+0x30ull), x1_, 16);
    rt_ucomi(&F, x2_.f[0], (XLD((R(0)), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1b3ffd0; }
    goto L_1b3ffcc;
L_1b3ffcc:
    XST((R(0)), x2_, 4);
    goto L_1b3ffd0;
L_1b3ffd0:
    XST((R(3)+0x5cull), x7_, 4);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 85);
    XST((R(3)+0x60ull), x0_, 4);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x_SHUFPS(&x7_, x7_, 170);
    XST((R(3)+0x64ull), x7_, 4);
    XST((R(3)+0x6cull), x0_, 4);
    x0_ = x8_;
    XST((R(3)+0x68ull), x6_, 4);
    x_SHUFPS(&x0_, x8_, 85);
    x_SHUFPS(&x6_, x6_, 170);
    XST((R(3)+0x70ull), x6_, 4);
    XST((R(3)+0x74ull), x8_, 4);
    x_SHUFPS(&x8_, x8_, 170);
    XST((R(3)+0x7cull), x8_, 4);
    XST((R(3)+0x78ull), x0_, 4);
    goto L_1b40023;
L_1b40023:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b40025;
L_1b40025:
    R(11) = (R(4)+0x1f0ull);
    R(3) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}
