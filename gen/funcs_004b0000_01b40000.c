#define LIFTED 1
#include "rt.h"
void F_18fd390(CPU* __restrict);
void F_18fd500(CPU* __restrict);
void F_1a68b80(CPU* __restrict);
void F_1a696f0(CPU* __restrict);
void F_1a73bb0(CPU* __restrict);
void F_1a74c80(CPU* __restrict);
void F_1a83d40(CPU* __restrict);
void F_1a84070(CPU* __restrict);
void F_1a849a0(CPU* __restrict);
void F_1a84ac0(CPU* __restrict);
void F_1a855b0(CPU* __restrict);
void F_1a874c0(CPU* __restrict);
void F_1aa1d10(CPU* __restrict);
void F_1aa2750(CPU* __restrict);
void F_1aa42a0(CPU* __restrict);
void F_1aabf90(CPU* __restrict);
void F_1b2da70(CPU* __restrict);
void F_1b2dbf0(CPU* __restrict);
void F_1b2e9a0(CPU* __restrict);
void F_1b37b20(CPU* __restrict);
void F_1b3b340(CPU* __restrict);
void F_1b3dc90(CPU* __restrict);
void F_1b3f0a0(CPU* __restrict);
void F_1b40060(CPU* __restrict);
void F_1b40510(CPU* __restrict);
void F_1b40ce0(CPU* __restrict);
void F_1b41130(CPU* __restrict);
void F_1b411c0(CPU* __restrict);
void F_1b41250(CPU* __restrict);
void F_1b41bb0(CPU* __restrict);
void F_1b41ed0(CPU* __restrict);
void F_1b420b0(CPU* __restrict);
void F_1b42a30(CPU* __restrict);
void F_1b43440(CPU* __restrict);
void F_1b43950(CPU* __restrict);
void F_1b44460(CPU* __restrict);
void F_1b447f0(CPU* __restrict);
void F_1b45eb0(CPU* __restrict);
void F_1b46cd0(CPU* __restrict);
void F_1b46fe0(CPU* __restrict);
void F_1b472b0(CPU* __restrict);
void F_1b47540(CPU* __restrict);
void F_1b477d0(CPU* __restrict);
void F_1b47bd0(CPU* __restrict);
void F_1b47fb0(CPU* __restrict);
void F_1b48ff0(CPU* __restrict);
void F_1b494d0(CPU* __restrict);
void F_1b49970(CPU* __restrict);
void F_1b5e5c0(CPU* __restrict);

void F_1b40060(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1b40060:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff88ull);
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LD64((R(5)+0xa0ull));
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(8)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x7_ = x8_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x6_ = x8_;
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(1)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = LD64((R(1)+0x28ull));
    if (CC_NE(&F)) {
    R(11) = R(9);
    }
    if (CC_NE(&F)) {
    R(9) = LD64((R(5)+0xa0ull));
    }
    x_MULSS(&x7_, XLD((R(0)+0x18ull), 4));
    x2_ = XLD((R(11)+0x4ull), 4);
    x5_ = XLD((R(11)+0x8ull), 4);
    x0_ = x2_;
    x14_ = XLD((R(11)), 4);
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(0)+0x14ull), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(0)+0x18ull), 4));
    x4_ = x5_;
    x_MULSS(&x5_, XLD((R(0)+0x20ull), 4));
    x13_ = x14_;
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x12_ = x14_;
    x_MULSS(&x14_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x1_, XLD((R(0)+0x10ull), 4));
    x_MULSS(&x13_, XLD((R(0)), 4));
    x_ADDSS(&x14_, x2_);
    x2_ = XLD((R(9)+0x4ull), 4);
    x_MULSS(&x12_, XLD((R(0)+0x4ull), 4));
    x11_ = XLD((R(9)), 4);
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x4_, XLD((R(0)+0x1cull), 4));
    x_ADDSS(&x14_, x5_);
    x5_ = XLD((R(9)+0x8ull), 4);
    x_ADDSS(&x12_, x1_);
    x_MULSS(&x6_, XLD((R(0)+0x1cull), 4));
    x10_ = x11_;
    x_MULSS(&x10_, XLD((R(0)), 4));
    x_ADDSS(&x13_, x3_);
    x_ADDSS(&x14_, XLD((R(0)+0x2cull), 4));
    x_MULSS(&x8_, XLD((R(0)+0x20ull), 4));
    x_ADDSS(&x12_, x4_);
    x9_ = x11_;
    x0_ = x2_;
    x_MULSS(&x9_, XLD((R(0)+0x4ull), 4));
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(0)+0x14ull), 4));
    x3_ = x5_;
    x_MULSS(&x11_, XLD((R(0)+0x8ull), 4));
    x4_ = x5_;
    x_MULSS(&x3_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x5_, XLD((R(0)+0x20ull), 4));
    x_ADDSS(&x11_, x2_);
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x_MULSS(&x1_, XLD((R(0)+0x10ull), 4));
    x_MULSS(&x4_, XLD((R(0)+0x1cull), 4));
    x_ADDSS(&x11_, x5_);
    x5_ = XLD((R(8)+0x4ull), 4);
    x_ADDSS(&x10_, x0_);
    x_ADDSS(&x13_, XLD((R(0)+0x24ull), 4));
    x_ADDSS(&x12_, XLD((R(0)+0x28ull), 4));
    x_ADDSS(&x11_, XLD((R(0)+0x2cull), 4));
    x_ADDSS(&x9_, x1_);
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x10_, x3_);
    x3_ = x5_;
    x_ADDSS(&x9_, x4_);
    x_ADDSS(&x10_, XLD((R(0)+0x24ull), 4));
    x_ADDSS(&x9_, XLD((R(0)+0x28ull), 4));
    x_MULSS(&x3_, XLD((R(0)+0x10ull), 4));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = LD64((R(3)+0x48ull));
    x_MULSS(&x5_, XLD((R(0)+0x14ull), 4));
    x4_ = XLD((R(8)), 4);
    x0_ = x4_;
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x4_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x6_, x1_);
    x1_ = XLDS(0x1f6e0e4ull, 4);
    x_ADDSS(&x7_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x6_, XLD((R(0)+0x28ull), 4));
    x_ADDSS(&x7_, XLD((R(0)+0x24ull), 4));
    x_ADDSS(&x8_, XLD((R(0)+0x2cull), 4));
    R(0) = LD64((R(3)+0x20ull));
    XST((R(5)+0xffffffffffffffd4ull), x1_, 4);
    XSTS((R(4)+0x70ull), x7_, 4);
    x7_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x74ull), x6_, 4);
    x_XORPS(&x6_, x6_);
    XSTS((R(4)+0x78ull), x8_, 4);
    x8_ = XLDS(0x1f6d91cull, 4);
    XSTS((R(4)+0x7cull), x10_, 4);
    XST((R(5)+0xffffffffffffff80ull), x9_, 4);
    XST((R(5)+0xffffffffffffff84ull), x11_, 4);
    XST((R(5)+0xffffffffffffff88ull), x13_, 4);
    XST((R(5)+0xffffffffffffff8cull), x12_, 4);
    XST((R(5)+0xffffffffffffff90ull), x14_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    ST32((R(5)+0xffffffffffffffb0ull), 0xffffffffull);
    ST16((R(5)+0xffffffffffffffb8ull), (uint64_t)(uint16_t)R(1));
    ST32((R(5)+0xffffffffffffffbcull), (uint64_t)(uint32_t)R(1));
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    ST32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(1));
    x0_ = XLD((R(0)+0x34ull), 4);
    x1_ = x0_;
    R(0) = (uint32_t)(LD16((R(3)+0x10ull)));
    x_MAXSS(&x1_, x7_);
    ST16((R(5)+0xa0ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x50ull)));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x0_);
    { uint64_t a_ = LD8((R(3)+0x51ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b40335; }
    goto L_1b402f7;
L_1b402f7:
    R(2) = LD64((R(3)+0x40ull));
    R(1) = (R(4)+0x70ull);
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    x2_ = XLD((R(2)+0x18ull), 4);
    STS64((R(4)+0x28ull), R(0));
    XSTS((R(4)+0x20ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1b40333ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1b41bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b4037b;
L_1b40335:
    R(8) = LD64((R(3)+0x40ull));
    R(2) = (R(4)+0x70ull);
    STS64((R(4)+0x50ull), R(1));
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(1));
    R(1) = (uint32_t)(0x1ull);
    XSTS((R(4)+0x20ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1b4037bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1b3b340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b4037b;
L_1b4037b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b404c4; }
    goto L_1b40383;
L_1b40383:
    R(0) = LD64((R(3)+0x48ull));
    x2_ = XLDS((R(4)+0x64ull), 4);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x1_ = XLDS((R(4)+0x68ull), 4);
    x_MULSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    x3_ = XLD((R(5)+0xffffffffffffffd4ull), 4);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x3_.f[0], (XLD((R(3)+0x30ull), 4)).f[0]);
    x5_ = XLD((R(3)+0x34ull), 4);
    x_ADDSS(&x2_, x1_);
    x4_ = XLD((R(3)+0x38ull), 4);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    if (CC_A(&F)) { goto L_1b404c4; }
    goto L_1b403d6;
L_1b403d6:
    x1_ = x4_;
    x0_ = x4_;
    x_MAXSS(&x1_, x3_);
    x_MAXSS(&x1_, x7_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x0_, x1_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b40416; }
    goto L_1b403f2;
L_1b403f2:
    x0_ = x4_;
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b40403; }
    goto L_1b403fe;
L_1b403fe:
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1b40416; }
    goto L_1b40403;
L_1b40403:
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    if (CC_NE(&F)) { goto L_1b4040d; }
    goto L_1b40408;
L_1b40408:
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1b40416; }
    goto L_1b4040d;
L_1b4040d:
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_NE(&F)) { goto L_1b404c4; }
    goto L_1b40416;
L_1b40416:
    R(0) = LD64((R(5)+0xa8ull));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(3)+0x18ull), 4));
    XST((R(3)+0x34ull), x2_, 4);
    XST((R(0)), x0_, 4);
    x0_ = XLD((R(3)+0x38ull), 4);
    R(1) = LD64((R(3)+0x20ull));
    x_MINSS(&x0_, x3_);
    R(0) = (uint32_t)(LD16((R(5)+0xffffffffffffffb8ull)));
    XST((R(3)+0x38ull), x0_, 4);
    ST16((R(1)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(3)+0x20ull));
    x0_ = XLD((R(5)+0xffffffffffffffd4ull), 4);
    XST((R(0)+0x34ull), x0_, 4);
    R(0) = LD64((R(3)+0x20ull));
    x0_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    XST((R(0)+0x28ull), x0_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffccull), 4);
    XST((R(0)+0x2cull), x1_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    XST((R(0)+0x30ull), x0_, 4);
    R(0) = LD64((R(3)+0x20ull));
    x0_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    XST((R(0)+0x1cull), x0_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    XST((R(0)+0x20ull), x1_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    XST((R(0)+0x24ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    R(1) = LD64((R(3)+0x20ull));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0xffffffffffffffd4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    ST8((R(3)+0x12ull), 0x1ull);
    if (CC_NE(&F)) { goto L_1b404ba; }
    goto L_1b404b2;
L_1b404b2:
    ST8((R(3)+0x13ull), 0x1ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b404c6;
L_1b404ba:
    { uint64_t a_ = LD8((R(3)+0x10ull)), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b404c4; }
    goto L_1b404c0;
L_1b404c0:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b404c6;
L_1b404c4:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b404c6;
L_1b404c6:
    R(11) = (R(4)+0x170ull);
    R(3) = LD64((R(11)+0x10ull));
    R(7) = LD64((R(11)+0x18ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1b40510(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b40510:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff18ull);
    { uint64_t a_ = R(4), b_ = 0x1d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(1)+0x160ull));
    R(3) = R(1);
    x5_ = XLD((R(8)+0x4ull), 4);
    x4_ = XLD((R(8)), 4);
    x2_ = x5_;
    R(7) = (uint32_t)(LD32((R(2)+0x10ull)));
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(10)), 4));
    x1_ = x4_;
    R(2) = LD64((R(5)+0x110ull));
    x_MULSS(&x1_, XLD((R(10)+0x4ull), 4));
    x3_ = x5_;
    R(1) = (uint32_t)(LD8((R(1)+0x14ull)));
    x_MULSS(&x3_, XLD((R(10)+0x10ull), 4));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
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
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x5_, XLD((R(10)+0x14ull), 4));
    R(0) = R(9);
    if (CC_NE(&F)) {
    R(0) = R(2);
    }
    if (CC_NE(&F)) {
    R(2) = R(9);
    }
    x_MULSS(&x4_, XLD((R(10)+0x8ull), 4));
    x_MULSS(&x2_, XLD((R(10)+0xcull), 4));
    x10_ = XLD((R(8)+0x8ull), 4);
    x_ADDSS(&x4_, x5_);
    x5_ = XLD((R(0)+0x8ull), 4);
    x12_ = x10_;
    x11_ = XLD((R(0)), 4);
    x_ADDSS(&x0_, x2_);
    x2_ = XLD((R(0)+0x4ull), 4);
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(10)+0x18ull), 4));
    x13_ = x11_;
    x_MULSS(&x13_, XLD((R(10)), 4));
    x14_ = x11_;
    x_MULSS(&x11_, XLD((R(10)+0x8ull), 4));
    x6_ = x10_;
    x_MULSS(&x14_, XLD((R(10)+0x4ull), 4));
    x_MULSS(&x12_, XLD((R(10)+0x18ull), 4));
    x_MULSS(&x6_, XLD((R(10)+0x1cull), 4));
    x_MULSS(&x10_, XLD((R(10)+0x20ull), 4));
    x_ADDSS(&x12_, x0_);
    x_ADDSS(&x6_, x1_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(10)+0xcull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(10)+0x10ull), 4));
    x_ADDSS(&x10_, x4_);
    x_MULSS(&x2_, XLD((R(10)+0x14ull), 4));
    x4_ = x5_;
    x_MULSS(&x5_, XLD((R(10)+0x20ull), 4));
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x4_, XLD((R(10)+0x1cull), 4));
    x_ADDSS(&x14_, x1_);
    x_ADDSS(&x11_, x2_);
    XSTS((R(4)+0x54ull), x12_, 4);
    x2_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x13_, x3_);
    x0_ = x2_;
    XST((R(5)+0xf0ull), x6_, 4);
    x_MULSS(&x0_, XLD((R(10)+0xcull), 4));
    x_ADDSS(&x14_, x4_);
    x1_ = x2_;
    XSTS((R(4)+0x50ull), x10_, 4);
    x_MULSS(&x1_, XLD((R(10)+0x10ull), 4));
    x_ADDSS(&x11_, x5_);
    x5_ = XLD((R(2)+0x8ull), 4);
    x3_ = x5_;
    x4_ = x5_;
    x_MULSS(&x3_, XLD((R(10)+0x18ull), 4));
    x_MULSS(&x4_, XLD((R(10)+0x1cull), 4));
    x_MULSS(&x5_, XLD((R(10)+0x20ull), 4));
    { uint64_t a_ = LD8((R(3)+0x1edull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = (R(3)+0x1c0ull);
    x15_ = XLD((R(2)), 4);
    R(0) = (R(3)+0x50ull);
    x_MULSS(&x2_, XLD((R(10)+0x14ull), 4));
    x8_ = x15_;
    x_MULSS(&x8_, XLD((R(10)), 4));
    x9_ = x15_;
    x_MULSS(&x9_, XLD((R(10)+0x4ull), 4));
    x_MULSS(&x15_, XLD((R(10)+0x8ull), 4));
    x_ADDSS(&x8_, x0_);
    x0_ = XLD((R(3)+0x19cull), 4);
    x_ADDSS(&x9_, x1_);
    XST((R(5)+0xf8ull), x0_, 4);
    x_ADDSS(&x15_, x2_);
    x_ADDSS(&x8_, x3_);
    x_ADDSS(&x9_, x4_);
    x_ADDSS(&x15_, x5_);
    XSTS((R(4)+0x58ull), x8_, 4);
    XSTS((R(4)+0x5cull), x9_, 4);
    if (CC_NE(&F)) { goto L_1b407c1; }
    goto L_1b40731;
L_1b40731:
    x2_ = x14_;
    x7_ = x13_;
    x_SUBSS(&x2_, x6_);
    x5_ = x8_;
    x_SUBSS(&x7_, x12_);
    x6_ = x11_;
    x_SUBSS(&x6_, x10_);
    x4_ = x9_;
    x_SUBSS(&x5_, x13_);
    x1_ = x15_;
    x_SUBSS(&x4_, x14_);
    x_SUBSS(&x1_, x11_);
    x3_ = x2_;
    x0_ = x6_;
    x_MULSS(&x6_, x5_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x2_, x5_);
    x_XORPS(&x5_, x5_);
    x_SUBSS(&x3_, x0_);
    x0_ = x7_;
    x_MULSS(&x7_, x4_);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x3_, XLD((R(3)+0x1dcull), 4));
    x_SUBSS(&x7_, x2_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x7_, XLD((R(3)+0x1e4ull), 4));
    x_MULSS(&x6_, XLD((R(3)+0x1e0ull), 4));
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x6_, x7_);
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_1b40c89; }
    goto L_1b407bf;
L_1b407bf:
    goto L_1b407c4;
L_1b407c1:
    x_XORPS(&x5_, x5_);
    goto L_1b407c4;
L_1b407c4:
    x6_ = XLD((R(3)+0x110ull), 16);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    x4_ = XLD((R(3)+0x100ull), 16);
    x_XORPS(&x0_, x0_);
    x7_ = XLD((R(3)+0x120ull), 16);
    x1_ = x5_;
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x2_ = x9_;
    x_UNPCKLPS(&x2_, x5_);
    x3_ = x8_;
    x8_ = XLD((R(3)+0x130ull), 16);
    x_UNPCKLPS(&x3_, x15_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = x14_;
    x_UNPCKLPS(&x2_, x5_);
    x9_ = x3_;
    x_SHUFPS(&x9_, x3_, 0);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, x7_);
    STS64((R(4)+0x78ull), R(2));
    R(2) = 0x1d3b9d8ull;
    x_MULPS(&x0_, x6_);
    STS64((R(4)+0x70ull), R(2));
    R(2) = 0x1d3aee0ull;
    x_MULPS(&x9_, x4_);
    ST32((R(5)+0xffffffffffffffecull), 0x5ull);
    ST8((R(5)+0xfffffffffffffff0ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffe0ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffe4ull), 0x7f7fffffull);
    x_ADDPS(&x9_, x0_);
    ST32((R(5)+0xffffffffffffffe8ull), 0x7f7fffffull);
    STS64((R(4)+0x68ull), R(0));
    STS64((R(4)+0x60ull), R(2));
    x_ADDPS(&x9_, x3_);
    x3_ = x13_;
    x_UNPCKLPS(&x3_, x11_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(5)+0xf0ull), 4);
    x5_ = x3_;
    x_UNPCKLPS(&x2_, x1_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_ADDPS(&x9_, x8_);
    x_SHUFPS(&x5_, x3_, 0);
    x_MULPS(&x0_, x6_);
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, x7_);
    x_MULPS(&x5_, x4_);
    XST((R(5)+0x20ull), x9_, 16);
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x5_, x3_);
    x3_ = x12_;
    x_UNPCKLPS(&x3_, x10_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x3_, 0);
    x_SHUFPS(&x0_, x3_, 85);
    x_ADDPS(&x5_, x8_);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x2_, x4_);
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x10ull), x5_, 16);
    x0_ = XLDS(0x1d21f98ull, 4);
    XST((R(5)+0x110ull), x0_, 4);
    x0_ = XLD((R(5)+0x110ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x3_);
    x_ADDPS(&x2_, x8_);
    x1_ = x2_;
    XST((R(5)), x2_, 16);
    x_ADDPS(&x1_, x5_);
    x_ADDPS(&x1_, x9_);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_SUBPS(&x1_, XLD((R(0)), 16));
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    x0_ = XLD((R(3)+0x1e8ull), 4);
    R(0) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(4)+0x48ull), x0_, 4);
    R(9) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x40ull), R(0));
    R(8) = (R(5)+0xffffffffffffffa0ull);
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x38ull), R(0));
    R(2) = (R(4)+0x60ull);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x28ull), R(1));
    R(1) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b4096eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a874c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b40c89; }
    goto L_1b40976;
L_1b40976:
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b409ed; }
    goto L_1b40987;
L_1b40987:
    x1_ = XLDS(0x1f70010ull, 4);
    R(0) = (uint32_t)(0x402ull);
    ST8((R(3)+0x13ull), 0x1ull);
    ST32((R(3)+0x178ull), (uint64_t)(uint32_t)R(7));
    ST16((R(3)+0x180ull), (uint64_t)(uint16_t)R(0));
    x3_ = XLD((R(3)+0x1d0ull), 4);
    x2_ = XLD((R(3)+0x1d4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(3)+0x1d8ull), 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(3)+0x190ull), x3_, 4);
    XST((R(3)+0x194ull), x2_, 4);
    XST((R(3)+0x198ull), x0_, 4);
    ST32((R(3)+0x19cull), 0x0ull);
    goto L_1b40c0d;
L_1b409ed:
    x12_ = XLD((R(3)+0x1b0ull), 16);
    x1_ = XLD((R(5)+0xf8ull), 4);
    x_MULPS(&x12_, x0_);
    XST((R(5)+0x110ull), x1_, 4);
    x0_ = XLD((R(5)+0x110ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b40c89; }
    goto L_1b40a24;
L_1b40a24:
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(0) = (uint32_t)(0x403ull);
    x6_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    ST32((R(3)+0x178ull), (uint64_t)(uint32_t)R(7));
    ST16((R(3)+0x180ull), (uint64_t)(uint16_t)R(0));
    x5_ = XLD((R(3)+0x140ull), 16);
    x9_ = x5_;
    ST32((R(5)+0x110ull), 0xbf000000ull);
    x_ANDPS(&x9_, XLDS(0x1d3c860ull, 16));
    x4_ = x5_;
    x_ANDPS(&x4_, XLDS(0x1d3c860ull, 16));
    x8_ = x5_;
    x_SHUFPS(&x8_, x5_, 255);
    x0_ = x9_;
    x_MULPS(&x0_, x6_);
    x10_ = x4_;
    ST32((R(5)+0xf8ull), 0x40000000ull);
    x_SHUFPS(&x10_, x4_, 201);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 210);
    x_SHUFPS(&x5_, x5_, 255);
    x7_ = x0_;
    ST32((R(5)+0x100ull), 0xbf000000ull);
    x_SHUFPS(&x7_, x0_, 78);
    x_ADDPS(&x7_, x0_);
    ST32((R(5)+0x108ull), 0x40000000ull);
    x0_ = x4_;
    x_MULPS(&x0_, x2_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x_MULPS(&x10_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x110ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x10_, x1_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 201);
    x_MULPS(&x10_, x5_);
    x_MULPS(&x5_, x5_);
    x_ADDPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x5_, x2_);
    x2_ = x6_;
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x2_, x6_, 210);
    x_ADDPS(&x10_, x5_);
    x_ADDPS(&x10_, x0_);
    x0_ = XLD((R(5)+0xf8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x10_, x0_);
    x0_ = x10_;
    x_MULPS(&x0_, x10_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 201);
    x_MULPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x100ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x8_, x8_);
    x_ADDPS(&x8_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 177);
    x_ADDPS(&x0_, x7_);
    x_MULPS(&x8_, x6_);
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x2_, x8_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x108ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x2_, XLD((R(3)+0x150ull), 16));
    x0_ = x2_;
    XST((R(3)+0x184ull), x2_, 4);
    x_SHUFPS(&x0_, x2_, 85);
    XST((R(3)+0x188ull), x0_, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(3)+0x18cull), x2_, 4);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x10_, x0_);
    x0_ = x10_;
    XST((R(3)+0x190ull), x10_, 4);
    x_SHUFPS(&x0_, x10_, 85);
    x_SHUFPS(&x10_, x10_, 170);
    XST((R(3)+0x198ull), x10_, 4);
    x10_ = XLDS((R(4)+0x50ull), 4);
    XST((R(3)+0x194ull), x0_, 4);
    XST((R(3)+0x19cull), x12_, 4);
    x12_ = XLDS((R(4)+0x54ull), 4);
    goto L_1b40c0d;
L_1b40c0d:
    x0_ = XLD((R(3)+0x18ull), 4);
    x_MULSS(&x0_, XLD((R(3)+0x19cull), 4));
    R(0) = LD64((R(5)+0x118ull));
    x1_ = XLDS((R(4)+0x5cull), 4);
    ST8((R(3)+0x12ull), 0x1ull);
    XST((R(0)), x0_, 4);
    x0_ = XLD((R(5)+0xf0ull), 4);
    XST((R(3)+0x24ull), x0_, 4);
    x0_ = XLDS((R(4)+0x58ull), 4);
    XST((R(3)+0x20ull), x12_, 4);
    XST((R(3)+0x28ull), x10_, 4);
    XST((R(3)+0x2cull), x13_, 4);
    XST((R(3)+0x30ull), x14_, 4);
    XST((R(3)+0x34ull), x11_, 4);
    XST((R(3)+0x38ull), x0_, 4);
    XST((R(3)+0x3cull), x1_, 4);
    XST((R(3)+0x40ull), x15_, 4);
    { uint64_t a_ = LD8((R(3)+0x1ecull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b40c7d; }
    goto L_1b40c79;
L_1b40c79:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b40c8b;
L_1b40c7d:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x19cull), 4)).f[0]);
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b40c87ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b40c79; }
    goto L_1b40c89;
L_1b40c89:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b40c8b;
L_1b40c8b:
    R(11) = (R(4)+0x1d0ull);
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b40ce0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1b40ce0:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x50ull)));
    R(5) = R(8);
    ST64((R(11)+0x10ull), R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(11)+0xffffffffffffffe8ull), R(12));
    R(13) = R(1);
    ST64((R(11)+0xffffffffffffffd8ull), R(15));
    R(12) = R(2);
    R(15) = LD64((R(1)+0x58ull));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    if (CC_S(&F)) { goto L_1b40ea2; }
    goto L_1b40d15;
L_1b40d15:
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0x18ull), R(7));
    ST64((R(11)+0xffffffffffffffe0ull), R(14));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(14) = r_;
    }
    goto L_1b40d30;
L_1b40d30:
    R(3) = LD64((R(13)+0x58ull));
    R(7) = (uint32_t)(0x4ull);
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_1b40d40;
L_1b40d40:
    x3_ = XLD((R(3)+0xfffffffffffffff0ull), 4);
    x2_ = XLD((R(3)+0x20ull), 4);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1b40e6e; }
    goto L_1b40d53;
L_1b40d53:
    R(1) = (uint32_t)(LD32((R(3)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b40db3; }
    goto L_1b40d5b;
L_1b40d5b:
    R(0) = LD64((R(12)));
    R(2) = (uint32_t)((R(1)+0xffffffffffffffffull));
    R(9) = (R(4)+0x30ull);
    R(1) = R(12);
    R(8) = (R(4)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1b40d71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x1_ = XLDS((R(4)+0x20ull), 16);
    x2_ = XLDS((R(4)+0x30ull), 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(3)), x0_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    XST((R(3)+0xfffffffffffffff0ull), x1_, 4);
    XST((R(3)+0x20ull), x2_, 4);
    x_SHUFPS(&x2_, x2_, 170);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(3)+0x40ull), x2_, 4);
    XST((R(3)+0x10ull), x1_, 4);
    XST((R(3)+0x30ull), x0_, 4);
    goto L_1b40e6e;
L_1b40db3:
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(0x4ull);
    goto L_1b40dd0;
L_1b40dd0:
    x0_ = XLD((R(1)+0xffffffffffffffe0ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x10ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1b40e60; }
    goto L_1b40ddf;
L_1b40ddf:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b40e11; }
    goto L_1b40de4;
L_1b40de4:
    XST((R(3)+0xfffffffffffffff0ull), x0_, 4);
    x3_ = x0_;
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff0ull)));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(1)+0x10ull), 4);
    XST((R(3)+0x20ull), x2_, 4);
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x30ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1b40e60;
L_1b40e11:
    x_MINSS(&x0_, x3_);
    XST((R(3)+0xfffffffffffffff0ull), x0_, 4);
    x3_ = x0_;
    x0_ = XLD((R(1)+0xfffffffffffffff0ull), 4);
    x_MINSS(&x0_, XLD((R(3)), 4));
    XST((R(3)), x0_, 4);
    x1_ = XLD((R(1)), 4);
    x_MINSS(&x1_, XLD((R(3)+0x10ull), 4));
    XST((R(3)+0x10ull), x1_, 4);
    x_MAXSS(&x2_, XLD((R(1)+0x10ull), 4));
    XST((R(3)+0x20ull), x2_, 4);
    x0_ = XLD((R(1)+0x20ull), 4);
    x_MAXSS(&x0_, XLD((R(3)+0x30ull), 4));
    XST((R(3)+0x30ull), x0_, 4);
    x1_ = XLD((R(1)+0x30ull), 4);
    x_MAXSS(&x1_, XLD((R(3)+0x40ull), 4));
    XST((R(3)+0x40ull), x1_, 4);
    goto L_1b40e60;
L_1b40e60:
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x1b40e68ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_1b40dd0; }
    goto L_1b40e6e;
L_1b40e6e:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x1b40e76ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_1b40d40; }
    goto L_1b40e7c;
L_1b40e7c:
    { uint64_t a_ = R(14), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x1b40e84ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_1b40d30; }
    goto L_1b40e8a;
L_1b40e8a:
    R(14) = LDS64((R(4)+0x88ull));
    R(7) = LDS64((R(4)+0xc0ull));
    R(3) = LDS64((R(4)+0xb0ull));
    goto L_1b40ea2;
L_1b40ea2:
    R(15) = LDS64((R(4)+0x80ull));
    R(12) = LDS64((R(4)+0x90ull));
    R(6) = LDS64((R(4)+0xb8ull));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4111d; }
    goto L_1b40ec3;
L_1b40ec3:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(13)+0x44ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b4111d; }
    goto L_1b40ecf;
L_1b40ecf:
    XSTS((R(4)+0x70ull), x6_, 16);
    XSTS((R(4)+0x60ull), x7_, 16);
    XSTS((R(4)+0x50ull), x8_, 16);
    x8_ = XLDS(0x1f6e28cull, 4);
    XSTS((R(4)+0x40ull), x9_, 16);
    x9_ = XLDS(0x1f6e0e4ull, 4);
    goto L_1b40f00;
L_1b40f00:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x6_ = x9_;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x1_ = x9_;
    x2_ = x9_;
    x5_ = x8_;
    x4_ = x8_;
    x3_ = x8_;
    R(0) = LD64((R(13)+0x58ull));
    x0_ = XLD((R(1)+R(0)), 4);
    x7_ = XLD((R(1)+R(0)+0x30ull), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b40f80; }
    goto L_1b40f32;
L_1b40f32:
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_1b40f3b; }
    goto L_1b40f38;
L_1b40f38:
    x6_ = x0_;
    goto L_1b40f3b;
L_1b40f3b:
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_1b40f4a; }
    goto L_1b40f47;
L_1b40f47:
    x1_ = x0_;
    goto L_1b40f4a;
L_1b40f4a:
    x0_ = XLD((R(1)+R(0)+0x20ull), 4);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_1b40f59; }
    goto L_1b40f56;
L_1b40f56:
    x2_ = x0_;
    goto L_1b40f59;
L_1b40f59:
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1b40f62; }
    goto L_1b40f5f;
L_1b40f5f:
    x5_ = x7_;
    goto L_1b40f62;
L_1b40f62:
    x0_ = XLD((R(1)+R(0)+0x40ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1b40f71; }
    goto L_1b40f6e;
L_1b40f6e:
    x4_ = x0_;
    goto L_1b40f71;
L_1b40f71:
    x0_ = XLD((R(1)+R(0)+0x50ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1b40f80; }
    goto L_1b40f7d;
L_1b40f7d:
    x3_ = x0_;
    goto L_1b40f80;
L_1b40f80:
    x0_ = XLD((R(1)+R(0)+0x4ull), 4);
    x7_ = XLD((R(1)+R(0)+0x34ull), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b40fd9; }
    goto L_1b40f91;
L_1b40f91:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b40f99; }
    goto L_1b40f96;
L_1b40f96:
    x6_ = x0_;
    goto L_1b40f99;
L_1b40f99:
    x0_ = XLD((R(1)+R(0)+0x14ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b40fa7; }
    goto L_1b40fa4;
L_1b40fa4:
    x1_ = x0_;
    goto L_1b40fa7;
L_1b40fa7:
    x0_ = XLD((R(1)+R(0)+0x24ull), 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b40fb5; }
    goto L_1b40fb2;
L_1b40fb2:
    x2_ = x0_;
    goto L_1b40fb5;
L_1b40fb5:
    rt_ucomi(&F, x5_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b40fbd; }
    goto L_1b40fba;
L_1b40fba:
    x5_ = x7_;
    goto L_1b40fbd;
L_1b40fbd:
    x0_ = XLD((R(1)+R(0)+0x44ull), 4);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1b40fcb; }
    goto L_1b40fc8;
L_1b40fc8:
    x4_ = x0_;
    goto L_1b40fcb;
L_1b40fcb:
    x0_ = XLD((R(1)+R(0)+0x54ull), 4);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1b40fd9; }
    goto L_1b40fd6;
L_1b40fd6:
    x3_ = x0_;
    goto L_1b40fd9;
L_1b40fd9:
    x0_ = XLD((R(1)+R(0)+0x8ull), 4);
    x7_ = XLD((R(1)+R(0)+0x38ull), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b41032; }
    goto L_1b40fea;
L_1b40fea:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b40ff2; }
    goto L_1b40fef;
L_1b40fef:
    x6_ = x0_;
    goto L_1b40ff2;
L_1b40ff2:
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b41000; }
    goto L_1b40ffd;
L_1b40ffd:
    x1_ = x0_;
    goto L_1b41000;
L_1b41000:
    x0_ = XLD((R(1)+R(0)+0x28ull), 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b4100e; }
    goto L_1b4100b;
L_1b4100b:
    x2_ = x0_;
    goto L_1b4100e;
L_1b4100e:
    rt_ucomi(&F, x5_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b41016; }
    goto L_1b41013;
L_1b41013:
    x5_ = x7_;
    goto L_1b41016;
L_1b41016:
    x0_ = XLD((R(1)+R(0)+0x48ull), 4);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1b41024; }
    goto L_1b41021;
L_1b41021:
    x4_ = x0_;
    goto L_1b41024;
L_1b41024:
    x0_ = XLD((R(1)+R(0)+0x58ull), 4);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1b41032; }
    goto L_1b4102f;
L_1b4102f:
    x3_ = x0_;
    goto L_1b41032;
L_1b41032:
    x0_ = XLD((R(1)+R(0)+0xcull), 4);
    x7_ = XLD((R(1)+R(0)+0x3cull), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b4108b; }
    goto L_1b41043;
L_1b41043:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b4104b; }
    goto L_1b41048;
L_1b41048:
    x6_ = x0_;
    goto L_1b4104b;
L_1b4104b:
    x0_ = XLD((R(1)+R(0)+0x1cull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b41059; }
    goto L_1b41056;
L_1b41056:
    x1_ = x0_;
    goto L_1b41059;
L_1b41059:
    x0_ = XLD((R(1)+R(0)+0x2cull), 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b41067; }
    goto L_1b41064;
L_1b41064:
    x2_ = x0_;
    goto L_1b41067;
L_1b41067:
    rt_ucomi(&F, x5_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1b4106f; }
    goto L_1b4106c;
L_1b4106c:
    x5_ = x7_;
    goto L_1b4106f;
L_1b4106f:
    x0_ = XLD((R(1)+R(0)+0x4cull), 4);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1b4107d; }
    goto L_1b4107a;
L_1b4107a:
    x4_ = x0_;
    goto L_1b4107d;
L_1b4107d:
    x0_ = XLD((R(1)+R(0)+0x5cull), 4);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1b4108b; }
    goto L_1b41088;
L_1b41088:
    x3_ = x0_;
    goto L_1b4108b;
L_1b4108b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b410af; }
    goto L_1b4108f;
L_1b4108f:
    XST((R(5)), x6_, 4);
    XST((R(5)+0x4ull), x1_, 4);
    XST((R(5)+0x8ull), x2_, 4);
    XST((R(5)+0xcull), x5_, 4);
    XST((R(5)+0x10ull), x4_, 4);
    XST((R(5)+0x14ull), x3_, 4);
    goto L_1b410fb;
L_1b410af:
    x0_ = XLD((R(5)), 4);
    x_MINSS(&x1_, XLD((R(5)+0x4ull), 4));
    x_MINSS(&x2_, XLD((R(5)+0x8ull), 4));
    x_MINSS(&x0_, x6_);
    XST((R(5)), x0_, 4);
    XST((R(5)+0x4ull), x1_, 4);
    XST((R(5)+0x8ull), x2_, 4);
    x2_ = XLD((R(5)+0xcull), 4);
    x1_ = XLD((R(5)+0x10ull), 4);
    x_MAXSS(&x2_, x5_);
    x0_ = XLD((R(5)+0x14ull), 4);
    x_MAXSS(&x1_, x4_);
    x_MAXSS(&x0_, x3_);
    XST((R(5)+0xcull), x2_, 4);
    XST((R(5)+0x10ull), x1_, 4);
    XST((R(5)+0x14ull), x0_, 4);
    goto L_1b410fb;
L_1b410fb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(13)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x1b41101ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_1b40f00; }
    goto L_1b41107;
L_1b41107:
    x9_ = XLDS((R(4)+0x40ull), 16);
    x8_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x6_ = XLDS((R(4)+0x70ull), 16);
    goto L_1b4111d;
L_1b4111d:
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1b41130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_1b41130:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0xa0ull));
    R(3) = 0x1d3c830ull;
    x0_ = XLDS((R(4)+0xa8ull), 4);
    R(11) = R(1);
    R(1) = LD64((R(1)+0x28ull));
    R(8) = R(2);
    R(9) = LDS64((R(4)+0x80ull));
    R(2) = R(11);
    R(0) = (uint32_t)(LD16((R(0))));
    XSTS((R(4)+0x40ull), x0_, 4);
    R(10) = (uint32_t)(LD16((R(1)+0x8ull)));
    x0_ = XLDS((R(4)+0x90ull), 4);
    { uint64_t a_ = R(10), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS16((R(4)+0xa0ull), (uint64_t)(uint16_t)R(0));
    R(0) = (R(4)+0xa0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(4)+0x98ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0x88ull));
    XSTS((R(4)+0x28ull), x0_, 4);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(10)*8)); R(4) -= 8; STS64(R(4), 0x1b411baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_1b411c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_1b411c0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0xa0ull));
    R(3) = 0x1d3c840ull;
    x0_ = XLDS((R(4)+0xa8ull), 4);
    R(11) = R(1);
    R(1) = LD64((R(1)+0x28ull));
    R(8) = R(2);
    R(9) = LDS64((R(4)+0x80ull));
    R(2) = R(11);
    R(0) = (uint32_t)(LD16((R(0))));
    XSTS((R(4)+0x40ull), x0_, 4);
    R(10) = (uint32_t)(LD16((R(1)+0x8ull)));
    x0_ = XLDS((R(4)+0x90ull), 4);
    { uint64_t a_ = R(10), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS16((R(4)+0xa0ull), (uint64_t)(uint16_t)R(0));
    R(0) = (R(4)+0xa0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(4)+0x98ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0x88ull));
    XSTS((R(4)+0x28ull), x0_, 4);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+R(10)*8)); R(4) -= 8; STS64(R(4), 0x1b4124aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_1b41250(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b41250:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffc58ull);
    { uint64_t a_ = R(4), b_ = 0x468ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6db88ull, 4);
    R(12) = R(9);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0x4ull), 4)).f[0]);
    R(13) = R(8);
    R(14) = R(2);
    R(15) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    R(0) = LD64((R(8)+0x20ull));
    ST64((R(5)+0x3b0ull), R(0));
    R(0) = LD64((R(1)+0x28ull));
    ST64((R(5)+0xffffffffffffffe0ull), R(0));
    if (CC_NE(&F)) { goto L_1b412fa; }
    goto L_1b412e8;
L_1b412e8:
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b412fa; }
    goto L_1b412ef;
L_1b412ef:
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b412fa; }
    goto L_1b412f6;
L_1b412f6:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b412fc;
L_1b412fa:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b412fc;
L_1b412fc:
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b41313; }
    goto L_1b41302;
L_1b41302:
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b41313; }
    goto L_1b41308;
L_1b41308:
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b41313; }
    goto L_1b4130e;
L_1b4130e:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b41316;
L_1b41313:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b41316;
L_1b41316:
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x1_ = x0_;
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLDS(0x1f6e510ull, 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    ST32((R(5)+0xffffffffffffffc0ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffc4ull), 0x3f800000ull);
    ST8((R(5)+0xffffffffffffffc8ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b41365; }
    goto L_1b41354;
L_1b41354:
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (R(13)+0x4ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1b41365ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a696f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b41365;
L_1b41365:
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0x40ull), x0_, 16);
    x1_ = x0_;
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XST((R(5)+0x50ull), x0_, 16);
    x0_ = XLDS(0x1f6e510ull, 16);
    XST((R(5)+0x70ull), x1_, 16);
    XST((R(5)+0x60ull), x0_, 16);
    ST32((R(5)+0x80ull), 0x0ull);
    ST32((R(5)+0x84ull), 0x3f800000ull);
    ST8((R(5)+0x88ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b413be; }
    goto L_1b413ad;
L_1b413ad:
    R(8) = (R(15)+0x10ull);
    R(2) = (R(15)+0x4ull);
    R(1) = (R(5)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1b413beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a696f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b413be;
L_1b413be:
    R(0) = LD64((R(5)+0x3b0ull));
    x11_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x12_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x7_ = x11_;
    x15_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x6_ = x12_;
    x4_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x5_ = x15_;
    x0_ = XLD((R(0)+0x8ull), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x2_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x8_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x9_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x10_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x14_ = x9_;
    x_MULSS(&x6_, x0_);
    x13_ = x10_;
    ST64((R(5)+0x3c0ull), R(0));
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x2_, x1_);
    x1_ = x8_;
    x_MULSS(&x7_, x0_);
    x0_ = XLD((R(0)), 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x14_, x0_);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x13_, x0_);
    x0_ = XLD((R(0)+0xcull), 4);
    x_ADDSS(&x14_, x3_);
    x4_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x_ADDSS(&x13_, x2_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x14_, x6_);
    x_MULSS(&x10_, x0_);
    x0_ = XLD((R(0)+0x14ull), 4);
    x_ADDSS(&x13_, x5_);
    x6_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x5_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    XST((R(5)+0x3b0ull), x1_, 4);
    x1_ = XLD((R(0)+0x10ull), 4);
    x3_ = XLD((R(5)+0x3b0ull), 4);
    x_MULSS(&x6_, x1_);
    x2_ = x3_;
    x_MULSS(&x5_, x1_);
    x_MULSS(&x4_, x1_);
    x1_ = x14_;
    x_MULSS(&x11_, x0_);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x15_, x0_);
    x0_ = XLDS(0x1f6ffe0ull, 4);
    x_ANDPS(&x6_, x0_);
    x_ANDPS(&x5_, x0_);
    x_ANDPS(&x4_, x0_);
    x_ANDPS(&x8_, x0_);
    x_ANDPS(&x9_, x0_);
    x_ADDSS(&x6_, x8_);
    x_ANDPS(&x10_, x0_);
    x_ADDSS(&x5_, x9_);
    x_ANDPS(&x11_, x0_);
    x_ADDSS(&x4_, x10_);
    x_ANDPS(&x12_, x0_);
    x_ANDPS(&x15_, x0_);
    x0_ = x13_;
    x_ADDSS(&x6_, x11_);
    x_ADDSS(&x5_, x12_);
    x_ADDSS(&x4_, x15_);
    x_SUBSS(&x3_, x6_);
    x_SUBSS(&x14_, x5_);
    x_SUBSS(&x13_, x4_);
    x_ADDSS(&x2_, x6_);
    x_ADDSS(&x1_, x5_);
    XST((R(5)+0xffffffffffffffe8ull), x3_, 4);
    x_ADDSS(&x0_, x4_);
    XST((R(5)+0xffffffffffffffecull), x14_, 4);
    XST((R(5)+0xfffffffffffffff0ull), x13_, 4);
    x11_ = XLD((R(14)), 4);
    x13_ = XLDS(0x1f6db88ull, 4);
    x9_ = x11_;
    XST((R(5)+0xfffffffffffffffcull), x0_, 4);
    x_ADDSS(&x9_, x11_);
    x0_ = XLD((R(14)+0x4ull), 4);
    x12_ = x0_;
    XST((R(5)+0xfffffffffffffff4ull), x2_, 4);
    x2_ = XLD((R(14)+0xcull), 4);
    x_ADDSS(&x12_, x0_);
    XST((R(5)+0xfffffffffffffff8ull), x1_, 4);
    x1_ = XLD((R(14)+0x8ull), 4);
    x6_ = x9_;
    x_MULSS(&x6_, x1_);
    x3_ = x1_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x11_, x9_);
    x10_ = x12_;
    x8_ = x12_;
    x_MULSS(&x12_, x2_);
    x7_ = x9_;
    x_MULSS(&x7_, x2_);
    x5_ = x9_;
    x_MULSS(&x5_, x0_);
    x4_ = x3_;
    x_MULSS(&x3_, x2_);
    x2_ = x13_;
    x_MULSS(&x10_, x0_);
    x0_ = x6_;
    x_MULSS(&x4_, x1_);
    x_SUBSS(&x0_, x12_);
    x_MULSS(&x8_, x1_);
    x_ADDSS(&x12_, x6_);
    x_SUBSS(&x2_, x10_);
    x1_ = x3_;
    x_ADDSS(&x1_, x5_);
    XST((R(5)+0x10ull), x0_, 4);
    x_SUBSS(&x5_, x3_);
    x0_ = x8_;
    x_ADDSS(&x0_, x7_);
    XST((R(5)+0x20ull), x12_, 4);
    x_SUBSS(&x8_, x7_);
    x_SUBSS(&x2_, x4_);
    XST((R(5)+0xcull), x1_, 4);
    XST((R(5)+0x14ull), x5_, 4);
    XST((R(5)+0x1cull), x0_, 4);
    x0_ = XLD((R(14)+0x10ull), 4);
    XST((R(5)+0x8ull), x2_, 4);
    x2_ = x13_;
    x_SUBSS(&x2_, x11_);
    XST((R(5)+0x2cull), x0_, 4);
    x0_ = XLD((R(14)+0x18ull), 4);
    XST((R(5)+0x34ull), x0_, 4);
    x0_ = XLD((R(12)+0x8ull), 4);
    x3_ = x0_;
    XST((R(5)+0x24ull), x8_, 4);
    x1_ = x2_;
    x_ADDSS(&x3_, x0_);
    x_SUBSS(&x1_, x4_);
    x_SUBSS(&x2_, x10_);
    x10_ = XLD((R(12)), 4);
    x9_ = x10_;
    x_ADDSS(&x9_, x10_);
    x4_ = x3_;
    XST((R(5)+0x18ull), x1_, 4);
    x1_ = XLD((R(14)+0x14ull), 4);
    XST((R(5)+0x30ull), x1_, 4);
    x1_ = XLD((R(12)+0x4ull), 4);
    x5_ = x9_;
    x12_ = x1_;
    XST((R(5)+0x28ull), x2_, 4);
    x2_ = XLD((R(12)+0xcull), 4);
    x_ADDSS(&x12_, x1_);
    x6_ = x9_;
    x_MULSS(&x4_, x0_);
    x7_ = x9_;
    x_MULSS(&x5_, x1_);
    x11_ = x12_;
    x_MULSS(&x6_, x0_);
    x_MULSS(&x11_, x1_);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x3_, x2_);
    R(0) = (R(5)+0x40ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(7));
    R(9) = (R(5)+0xffffffffffffff80ull);
    x8_ = x12_;
    STS64((R(4)+0x28ull), R(0));
    x_MULSS(&x12_, x2_);
    R(0) = (R(5)+0x8ull);
    R(2) = (R(5)+0xffffffffffffffe8ull);
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x8_, x0_);
    R(1) = (R(5)+0x90ull);
    x2_ = x13_;
    x_MULSS(&x10_, x9_);
    x_SUBSS(&x2_, x11_);
    x0_ = x6_;
    x_SUBSS(&x0_, x12_);
    x1_ = x3_;
    x_ADDSS(&x1_, x5_);
    x_SUBSS(&x5_, x3_);
    x_ADDSS(&x12_, x6_);
    x_SUBSS(&x2_, x4_);
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    x0_ = x8_;
    XST((R(5)+0xffffffffffffff84ull), x1_, 4);
    x_ADDSS(&x0_, x7_);
    x_SUBSS(&x8_, x7_);
    XST((R(5)+0xffffffffffffff8cull), x5_, 4);
    XST((R(5)+0xffffffffffffff98ull), x12_, 4);
    XST((R(5)+0xffffffffffffff80ull), x2_, 4);
    x2_ = x13_;
    x_SUBSS(&x2_, x10_);
    XST((R(5)+0xffffffffffffff94ull), x0_, 4);
    x0_ = XLD((R(12)+0x10ull), 4);
    XST((R(5)+0xffffffffffffffa4ull), x0_, 4);
    x0_ = XLD((R(12)+0x18ull), 4);
    x1_ = x2_;
    XST((R(5)+0xffffffffffffff9cull), x8_, 4);
    x_SUBSS(&x1_, x4_);
    XST((R(5)+0xffffffffffffffacull), x0_, 4);
    x_SUBSS(&x2_, x11_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 4);
    x1_ = XLD((R(12)+0x14ull), 4);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 4);
    x_XORPS(&x2_, x2_);
    XST((R(5)+0xffffffffffffffa8ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1b41799ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aabf90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x3f0ull), 4);
    x0_ = XLD((R(5)+0xc0ull), 4);
    R(1) = LD64((R(5)+0x3d0ull));
    x_ADDSS(&x0_, x2_);
    x1_ = XLD((R(5)+0xc4ull), 4);
    x7_ = XLD((R(14)+0xcull), 4);
    x_ADDSS(&x1_, x2_);
    x5_ = XLD((R(14)), 4);
    x12_ = x7_;
    x14_ = XLD((R(1)), 4);
    x4_ = x5_;
    x15_ = XLD((R(1)+0x4ull), 4);
    x9_ = x14_;
    x6_ = XLD((R(14)+0x8ull), 4);
    x_ADDSS(&x9_, x14_);
    XST((R(5)+0xc0ull), x0_, 4);
    x8_ = x15_;
    x0_ = XLD((R(5)+0xc8ull), 4);
    x_ADDSS(&x8_, x15_);
    x_ADDSS(&x0_, x2_);
    XST((R(5)+0xc4ull), x1_, 4);
    x2_ = XLD((R(14)+0x4ull), 4);
    x1_ = x6_;
    x_MULSS(&x12_, x7_);
    x_MULSS(&x4_, x9_);
    x_SUBSS(&x12_, XLDS(0x1f6da9cull, 4));
    XST((R(5)+0xc8ull), x0_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    x3_ = x0_;
    x_ADDSS(&x3_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x4_, x1_);
    x11_ = x12_;
    x1_ = x2_;
    x_MULSS(&x11_, x9_);
    x_MULSS(&x1_, x3_);
    x10_ = x12_;
    x_MULSS(&x12_, x3_);
    x0_ = x6_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x10_, x8_);
    x_SUBSS(&x1_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x11_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x6_, x4_);
    x_ADDSS(&x11_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x5_, x8_);
    x_SUBSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x4_);
    x4_ = XLD((R(5)+0x7cull), 4);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x5_, x2_);
    x_SUBSS(&x10_, x1_);
    x1_ = XLD((R(5)+0x70ull), 4);
    x_MULSS(&x5_, x7_);
    x7_ = XLD((R(5)+0x3d8ull), 4);
    x_ADDSS(&x10_, x0_);
    x0_ = XLD((R(5)+0x64ull), 4);
    x_SUBSS(&x12_, x5_);
    x_MULSS(&x11_, x7_);
    x_MULSS(&x10_, x7_);
    x_ADDSS(&x12_, x6_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x10_);
    x3_ = x11_;
    x_MULSS(&x3_, XLD((R(5)+0x68ull), 4));
    x_XORPS(&x6_, x6_);
    x_MULSS(&x11_, XLD((R(5)+0x6cull), 4));
    x_ADDSS(&x0_, x1_);
    x_MULSS(&x12_, x7_);
    x2_ = x10_;
    x_MULSS(&x2_, XLD((R(5)+0x74ull), 4));
    x_MULSS(&x10_, XLD((R(5)+0x78ull), 4));
    x5_ = x12_;
    x_MULSS(&x5_, XLD((R(5)+0x80ull), 4));
    x_ADDSS(&x3_, x2_);
    x_MULSS(&x4_, x12_);
    x_ADDSS(&x11_, x10_);
    x_MULSS(&x12_, XLD((R(5)+0x84ull), 4));
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x12_, x11_);
    x0_ = x4_;
    XSTS((R(4)+0x70ull), x4_, 4);
    x_MULSS(&x0_, x4_);
    x2_ = x5_;
    x_MULSS(&x2_, x5_);
    x1_ = x12_;
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x74ull), x5_, 4);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x78ull), x12_, 4);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x6_, x2_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b419c7; }
    goto L_1b4199f;
L_1b4199f:
    x0_ = x13_;
    x_DIVSS(&x0_, x6_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x12_, x0_);
    XSTS((R(4)+0x70ull), x4_, 4);
    XSTS((R(4)+0x74ull), x5_, 4);
    XSTS((R(4)+0x78ull), x12_, 4);
    goto L_1b419c7;
L_1b419c7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b419d5; }
    goto L_1b419cc;
L_1b419cc:
    x13_ = x6_;
    x_DIVSS(&x13_, x7_);
    goto L_1b419d5;
L_1b419d5:
    R(0) = LD64((R(5)+0x3e8ull));
    R(14) = (uint32_t)(LD8((R(15)+0x20ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    } }
    R(0) = (uint32_t)(LD16((R(0))));
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1b41a02; }
    goto L_1b419f8;
L_1b419f8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b41a02; }
    goto L_1b419fd;
L_1b419fd:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b41a05;
L_1b41a02:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b41a05;
L_1b41a05:
    x0_ = XLDS(0x1f70010ull, 4);
    R(9) = (R(5)+0x40ull);
    x1_ = XLD((R(1)+0x8ull), 4);
    R(8) = (R(13)+0x4ull);
    x8_ = XLD((R(5)+0x3f0ull), 4);
    R(1) = (R(5)+0xd0ull);
    R(2) = LD64((R(5)+0x3c0ull));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x60ull), x13_, 4);
    x_XORPS(&x14_, x0_);
    ST16((R(5)+0x3d8ull), (uint64_t)(uint16_t)R(0));
    x_XORPS(&x15_, x0_);
    R(0) = (R(5)+0x3d8ull);
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(r_);
    } }
    x_XORPS(&x1_, x0_);
    XST((R(5)+0xffffffffffffffd0ull), x14_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(r_);
    }
    XST((R(5)+0xffffffffffffffd4ull), x15_, 4);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(3));
    XSTS((R(4)+0x50ull), x8_, 4);
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(12));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(4)+0x38ull), x7_, 4);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LD64((R(5)+0x3b8ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(5)+0x3c8ull));
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xffffffffffffffd8ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1b41aacull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b3dc90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(5)+0xffffffffffffffe0ull));
    R(0) = (R(5)+0xd0ull);
    R(10) = 0x1d3c850ull;
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(3));
    x3_ = x6_;
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(4)+0x70ull);
    R(9) = (uint32_t)(LD16((R(1)+0x8ull)));
    R(2) = (R(5)+0x90ull);
    { uint64_t a_ = R(9), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+R(9)*8)); R(4) -= 8; STS64(R(4), 0x1b41ae6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = LD64((R(5)+0x3e8ull));
    R(8) = R(15);
    R(9) = LD64((R(5)+0x3b8ull));
    R(2) = LD64((R(5)+0x3e0ull));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(12));
    R(0) = (uint32_t)(LD16((R(1))));
    R(1) = (uint32_t)(0x200ull);
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(14));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(7));
    R(1) = (R(5)+0xd0ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0x3d0ull));
    XSTS((R(4)+0x38ull), x8_, 4);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LD64((R(5)+0x3c8ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(13));
    R(4) -= 8; STS64(R(4), 0x1b41b4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b3f0a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x468ull);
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

void F_1b41bb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1b41bb0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint32_t)(LDS8((R(4)+0x130ull)));
    R(3) = R(9);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(5) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = x2_;
    R(0) = LDS64((R(4)+0x128ull));
    R(8) = (uint32_t)(LD16((R(0))));
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b41e35; }
    goto L_1b41c1b;
L_1b41c1b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b41c29; }
    goto L_1b41c20;
L_1b41c20:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b41c29; }
    goto L_1b41c25;
L_1b41c25:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b41c2b;
L_1b41c29:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b41c2b;
L_1b41c2b:
    x4_ = XLD((R(5)+0x10ull), 4);
    R(9) = (R(5)+0xcull);
    x7_ = XLD((R(9)+0x8ull), 4);
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x8_ = XLD((R(9)), 4);
    x_SUBSS(&x7_, XLD((R(5)+0x8ull), 4));
    x_SUBSS(&x8_, XLD((R(5)), 4));
    x6_ = XLD((R(1)), 4);
    x5_ = XLD((R(1)+0x4ull), 4);
    x3_ = XLD((R(1)+0x8ull), 4);
    x0_ = x7_;
    x_SUBSS(&x6_, XLD((R(5)), 4));
    x_SUBSS(&x4_, XLD((R(5)+0x4ull), 4));
    x_SUBSS(&x5_, XLD((R(5)+0x4ull), 4));
    x_SUBSS(&x3_, XLD((R(5)+0x8ull), 4));
    x_MULSS(&x7_, x6_);
    x_MULSS(&x0_, x5_);
    x9_ = x4_;
    x_MULSS(&x4_, x6_);
    x_XORPS(&x6_, x6_);
    x_MULSS(&x9_, x3_);
    x_SUBSS(&x9_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x8_, x5_);
    x_SUBSS(&x7_, x0_);
    x_SUBSS(&x8_, x4_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b41cd7; }
    goto L_1b41caa;
L_1b41caa:
    x2_ = x7_;
    x0_ = x9_;
    x_MULSS(&x2_, XLD((R(3)+0x4ull), 4));
    x1_ = x8_;
    x_MULSS(&x0_, XLD((R(3)), 4));
    x_MULSS(&x1_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1b41cd7; }
    goto L_1b41cd0;
L_1b41cd0:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b41e92;
L_1b41cd7:
    R(0) = (R(4)+0x128ull);
    R(8) = R(5);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(1));
    R(1) = (R(4)+0x78ull);
    R(4) -= 8; STS64(R(4), 0x1b41d00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a73bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x80ull), 4);
    x_SUBSS(&x0_, XLD((R(6)+0x8ull), 4));
    x1_ = XLDS((R(4)+0x78ull), 4);
    x2_ = XLDS((R(4)+0x7cull), 4);
    x_SUBSS(&x2_, XLD((R(6)+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(6)), 4));
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x10_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1b41e35; }
    goto L_1b41d49;
L_1b41d49:
    x2_ = x7_;
    R(0) = (R(4)+0x78ull);
    x_MULSS(&x2_, x7_);
    x0_ = x9_;
    x_MULSS(&x0_, x9_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1b41db2; }
    goto L_1b41d74;
L_1b41d74:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x2_, x8_);
    XSTS((R(4)+0x78ull), x1_, 4);
    XSTS((R(4)+0x7cull), x0_, 4);
    XSTS((R(4)+0x80ull), x2_, 4);
    goto L_1b41dc6;
L_1b41db2:
    STS64((R(4)+0x78ull), 0x0ull);
    STS32((R(4)+0x80ull), 0x0ull);
    goto L_1b41dc6;
L_1b41dc6:
    x0_ = XLD((R(0)), 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(0)+0x4ull), 4);
    R(2) = (uint32_t)(0x402ull);
    x2_ = XLD((R(0)+0x8ull), 4);
    R(0) = LDS64((R(4)+0x120ull));
    XST((R(0)), x0_, 4);
    XST((R(0)+0x4ull), x1_, 4);
    x1_ = XLDS(0x1f70010ull, 4);
    XST((R(0)+0x8ull), x2_, 4);
    R(0) = LDS64((R(4)+0x118ull));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(1));
    ST16((R(0)+0x18ull), (uint64_t)(uint16_t)R(2));
    x3_ = XLD((R(3)), 4);
    x2_ = XLD((R(3)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(3)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    XST((R(0)+0x28ull), x3_, 4);
    x_XORPS(&x0_, x1_);
    XST((R(0)+0x2cull), x2_, 4);
    XST((R(0)+0x30ull), x0_, 4);
    ST32((R(0)+0x34ull), (uint64_t)(uint32_t)R(1));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b41e92;
L_1b41e35:
    R(0) = LDS64((R(4)+0x120ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLDS((R(4)+0x110ull), 4);
    x3_ = x10_;
    STS8((R(4)+0x60ull), 0x0ull);
    R(8) = R(6);
    STS8((R(4)+0x58ull), 0x0ull);
    R(2) = R(5);
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(7));
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(14));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0x118ull));
    STS64((R(4)+0x38ull), R(0));
    STS64((R(4)+0x30ull), R(1));
    R(1) = (uint32_t)(0x1ull);
    XSTS((R(4)+0x28ull), x0_, 4);
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1b41e92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1b5e5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b41e92;
L_1b41e92:
    R(11) = (R(4)+0xe0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1b41ed0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1b41ed0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x290ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)+0x8ull), 4);
    R(7) = (R(4)+0x34ull);
    x2_ = XLD((R(2)+0x4ull), 4);
    x_XORPS(&x1_, x1_);
    x4_ = XLD((R(2)), 4);
    x3_ = XLD((R(8)), 4);
    R(13) = LD64((R(1)+0x58ull));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    R(0) = (uint32_t)(LD32((R(1)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLD((R(8)+0x4ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x_PSHUFD(&x9_, x3_, 0);
    x_PSHUFD(&x10_, x3_, 85);
    x_PSHUFD(&x11_, x3_, 170);
    x_PSHUFD(&x6_, x4_, 0);
    x_PSHUFD(&x7_, x4_, 85);
    x_PSHUFD(&x8_, x4_, 170);
    if (CC_S(&F)) { goto L_1b41f8e; }
    goto L_1b41f75;
L_1b41f75:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)0x70ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1b41f80;
L_1b41f80:
    ST32((R(7)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x70ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1b41f8cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1b41f80; }
    goto L_1b41f8e;
L_1b41f8e:
    R(14) = LDS64((R(4)+0x2e8ull));
    R(5) = (uint32_t)(0x1ull);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b41fa0;
L_1b41fa0:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b41fad; }
    goto L_1b41fab;
L_1b41fab:
    R(0) = (uint32_t)(LD32((R(7))));
    goto L_1b41fad;
L_1b41fad:
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(12) = (R(4)+0x20ull);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    x2_ = XLD((R(0)+0x40ull), 16);
    R(3) = (R(0)+0x60ull);
    x0_ = XLD((R(0)+0x30ull), 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    x_CMPPS(&x0_, x6_, 1);
    x_CMPPS(&x1_, x8_, 1);
    x_CMPPS(&x2_, x7_, 1);
    x_ORPS(&x2_, x0_);
    x0_ = x9_;
    x_CMPPS(&x0_, XLD((R(0)), 16), 1);
    x_ORPS(&x1_, x0_);
    x0_ = x10_;
    x_CMPPS(&x0_, XLD((R(0)+0x10ull), 16), 1);
    x_ORPS(&x2_, x1_);
    x1_ = x11_;
    x_CMPPS(&x1_, XLD((R(0)+0x20ull), 16), 1);
    x_ORPS(&x1_, x0_);
    x_ORPS(&x2_, x1_);
    XSTS((R(4)+0x20ull), x2_, 16);
    goto L_1b42010;
L_1b42010:
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(12)+R(3)+0xffffffffffffffa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x2c0ull), (uint64_t)(uint32_t)R(0));
    if (CC_NE(&F)) { goto L_1b42052; }
    goto L_1b42024;
L_1b42024:
    { uint64_t a_ = LD8((R(3))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b42044; }
    goto L_1b42029;
L_1b42029:
    R(0) = LD64((R(14)));
    R(8) = (R(4)+0x2c0ull);
    R(2) = (uint32_t)(0x1ull);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1b4203eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4206b; }
    goto L_1b42042;
L_1b42042:
    goto L_1b42052;
L_1b42044:
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(5) = (uint32_t)(0x1ull);
    goto L_1b42052;
L_1b42052:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1b4205bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1b42010; }
    goto L_1b4205d;
L_1b4205d:
    R(0) = (R(4)+0x34ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1b42065ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1b41fa0; }
    goto L_1b4206b;
L_1b4206b:
    R(11) = (R(4)+0x290ull);
    R(3) = LD64((R(11)+0x38ull));
    R(5) = LD64((R(11)+0x40ull));
    R(6) = LD64((R(11)+0x48ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_1b420b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b420b0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x520ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6da9cull, 4);
    R(7) = (R(0)+0xfffffffffffffd38ull);
    x2_ = XLD((R(2)+0x28ull), 4);
    x3_ = XLD((R(2)+0x30ull), 4);
    x5_ = XLD((R(2)+0xcull), 4);
    x4_ = XLD((R(2)+0x18ull), 4);
    R(13) = LD64((R(1)+0x58ull));
    XST((R(0)+0x8ull), x0_, 4);
    x1_ = XLD((R(0)+0x8ull), 4);
    x0_ = XLDS(0x1f6d8a4ull, 4);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = XLD((R(2)), 4);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x7_ = XLD((R(2)+0x24ull), 4);
    XST((R(0)+0x8ull), x0_, 4);
    x0_ = XLD((R(2)+0x2cull), 4);
    x_UNPCKLPS(&x7_, x0_);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x14_ = XLD(0x2104ba0ull, 16);
    x0_ = XLD((R(2)+0x38ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XSTS((R(4)+0x200ull), x1_, 16);
    x1_ = XLD((R(0)+0x8ull), 4);
    x_UNPCKLPS(&x6_, x0_);
    x0_ = XLD((R(2)+0x14ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(2)+0x20ull), 4);
    XSTS((R(4)+0x210ull), x1_, 16);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x7_, x2_);
    x2_ = XLD((R(2)+0x34ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(2)+0x4ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x6_, x2_);
    x2_ = XLD((R(2)+0x10ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLD((R(2)+0x1cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_PSHUFD(&x1_, x3_, 85);
    x_UNPCKLPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 0);
    x_UNPCKLPS(&x4_, x2_);
    x_PSHUFD(&x2_, x3_, 170);
    x3_ = x14_;
    x_SUBPS(&x3_, x0_);
    XSTS((R(4)+0x260ull), x0_, 16);
    XSTS((R(4)+0x1a0ull), x1_, 16);
    XSTS((R(4)+0x1e0ull), x2_, 16);
    x_PSHUFD(&x8_, x7_, 85);
    x_MULPS(&x0_, x6_);
    XSTS((R(4)+0x190ull), x3_, 16);
    x3_ = x14_;
    x_SUBPS(&x3_, x1_);
    XSTS((R(4)+0x20ull), x8_, 16);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x0_, x14_);
    XSTS((R(4)+0x1b0ull), x3_, 16);
    x3_ = x14_;
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x1_, x14_);
    XSTS((R(4)+0x1f0ull), x3_, 16);
    x_ADDPS(&x2_, x14_);
    x_PSHUFD(&x3_, x7_, 0);
    x_PSHUFD(&x7_, x7_, 170);
    XSTS((R(4)+0x50ull), x7_, 16);
    XSTS((R(4)+0x40ull), x3_, 16);
    R(0) = (uint32_t)(LD32((R(1)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_PSHUFD(&x9_, x6_, 0);
    XSTS((R(4)+0x90ull), x9_, 16);
    x_PSHUFD(&x9_, x6_, 85);
    x_PSHUFD(&x6_, x6_, 170);
    XSTS((R(4)+0xd0ull), x6_, 16);
    x_PSHUFD(&x6_, x5_, 0);
    XSTS((R(4)+0x180ull), x6_, 16);
    x_PSHUFD(&x6_, x5_, 85);
    XSTS((R(4)+0xa0ull), x6_, 16);
    x_PSHUFD(&x6_, x4_, 0);
    XSTS((R(4)+0x1d0ull), x6_, 16);
    x_PSHUFD(&x6_, x4_, 85);
    x_PSHUFD(&x4_, x4_, 170);
    XSTS((R(4)+0xc0ull), x4_, 16);
    x_PSHUFD(&x4_, x0_, 0);
    XSTS((R(4)+0x160ull), x4_, 16);
    x_PSHUFD(&x4_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 170);
    XSTS((R(4)+0x140ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 0);
    XSTS((R(4)+0x130ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 85);
    XSTS((R(4)+0x120ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 170);
    XSTS((R(4)+0x110ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(4)+0x100ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 85);
    XSTS((R(4)+0xf0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x_PSHUFD(&x5_, x5_, 170);
    XSTS((R(4)+0xe0ull), x0_, 16);
    XSTS((R(4)+0xb0ull), x9_, 16);
    XSTS((R(4)+0x170ull), x5_, 16);
    XSTS((R(4)+0x1c0ull), x6_, 16);
    XSTS((R(4)+0x150ull), x4_, 16);
    if (CC_S(&F)) { goto L_1b4236e; }
    goto L_1b42356;
L_1b42356:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)0x70ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1b42360;
L_1b42360:
    ST32((R(7)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x70ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b4236cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b42360; }
    goto L_1b4236e;
L_1b4236e:
    R(14) = LDS64((R(4)+0x570ull));
    R(5) = (uint32_t)(0x1ull);
    STS32((R(4)+0x550ull), (uint64_t)(uint32_t)R(5));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLDS((R(4)+0x550ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x270ull), x0_, 16);
    goto L_1b423a0;
L_1b423a0:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b423ad; }
    goto L_1b423ab;
L_1b423ab:
    R(0) = (uint32_t)(LD32((R(7))));
    goto L_1b423ad;
L_1b423ad:
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x2_ = XLD((R(0)), 16);
    x0_ = XLD((R(0)+0x30ull), 16);
    x10_ = x2_;
    x11_ = XLD((R(0)+0x40ull), 16);
    x9_ = XLD((R(0)+0x10ull), 16);
    x_MINPS(&x0_, x3_);
    XSTS((R(4)+0x80ull), x2_, 16);
    x_MAXPS(&x10_, x0_);
    x0_ = x11_;
    x_MINPS(&x0_, x8_);
    x8_ = XLD((R(0)+0x20ull), 16);
    x6_ = x10_;
    x_SUBPS(&x6_, x3_);
    x_MAXPS(&x9_, x0_);
    x0_ = XLD((R(0)+0x50ull), 16);
    x1_ = x6_;
    x_MULPS(&x1_, XLDS((R(4)+0x90ull), 16));
    x3_ = x9_;
    x_SUBPS(&x3_, XLDS((R(4)+0x20ull), 16));
    x_MINPS(&x0_, x7_);
    x_MAXPS(&x8_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, XLDS((R(4)+0xb0ull), 16));
    x4_ = x8_;
    x_SUBPS(&x4_, x7_);
    x7_ = XLDS((R(4)+0x190ull), 16);
    x2_ = x4_;
    x_MULPS(&x2_, XLDS((R(4)+0xd0ull), 16));
    x_ADDPS(&x2_, x14_);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_MULPS(&x3_, XLDS((R(4)+0x1c0ull), 16));
    x_MULPS(&x0_, XLDS((R(4)+0xa0ull), 16));
    x_ADDPS(&x2_, x1_);
    x1_ = x6_;
    x_MULPS(&x6_, XLDS((R(4)+0x1d0ull), 16));
    x_MULPS(&x1_, XLDS((R(4)+0x180ull), 16));
    x_MINPS(&x2_, XLDS((R(4)+0x260ull), 16));
    x_MAXPS(&x7_, x2_);
    x2_ = x4_;
    x_MULPS(&x4_, XLDS((R(4)+0xc0ull), 16));
    x_MULPS(&x2_, x5_);
    x5_ = XLDS((R(4)+0x1b0ull), 16);
    x_ADDPS(&x4_, x14_);
    x_ADDPS(&x2_, x14_);
    x_ADDPS(&x4_, x3_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x4_, x6_);
    x6_ = XLDS((R(4)+0x1f0ull), 16);
    x_ADDPS(&x2_, x1_);
    x1_ = x7_;
    x_MULPS(&x1_, XLDS((R(4)+0x90ull), 16));
    x_MINPS(&x4_, XLDS((R(4)+0x1e0ull), 16));
    x_MINPS(&x2_, XLDS((R(4)+0x1a0ull), 16));
    x_MAXPS(&x6_, x4_);
    x_MAXPS(&x5_, x2_);
    x3_ = x6_;
    x2_ = x6_;
    x_MULPS(&x3_, XLDS((R(4)+0x1d0ull), 16));
    x0_ = x5_;
    x_MULPS(&x0_, XLDS((R(4)+0x180ull), 16));
    x_MULPS(&x2_, XLDS((R(4)+0x1c0ull), 16));
    x_MULPS(&x6_, XLDS((R(4)+0xc0ull), 16));
    x_ADDPS(&x3_, XLDS((R(4)+0x40ull), 16));
    x_ADDPS(&x2_, XLDS((R(4)+0x20ull), 16));
    x_ADDPS(&x6_, XLDS((R(4)+0x50ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, XLDS((R(4)+0xa0ull), 16));
    x_MULPS(&x5_, XLDS((R(4)+0x170ull), 16));
    x_ADDPS(&x3_, x1_);
    x1_ = x7_;
    x_MULPS(&x1_, XLDS((R(4)+0xb0ull), 16));
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x7_, XLDS((R(4)+0xd0ull), 16));
    x_ADDPS(&x6_, x5_);
    XSTS((R(4)+0x60ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x6_, x7_);
    XSTS((R(4)+0x70ull), x2_, 16);
    x0_ = XLD(0x2104ba0ull, 16);
    x4_ = x2_;
    x1_ = XLDS((R(4)+0x200ull), 16);
    x_SUBPS(&x4_, x9_);
    x9_ = XLD(0x2104b90ull, 16);
    x12_ = x11_;
    x_ADDPS(&x12_, XLD((R(0)+0x10ull), 16));
    x7_ = XLD((R(0)+0x50ull), 16);
    x13_ = x11_;
    x_ADDPS(&x7_, XLD((R(0)+0x20ull), 16));
    x14_ = XLD((R(0)+0x30ull), 16);
    x_ADDPS(&x14_, XLD((R(0)), 16));
    x11_ = XLD((R(0)+0x50ull), 16);
    x15_ = XLD((R(0)+0x30ull), 16);
    x_MULPS(&x7_, x1_);
    x_MULPS(&x12_, x1_);
    x_MULPS(&x14_, x1_);
    x_ADDPS(&x7_, x0_);
    XSTS((R(4)+0x30ull), x6_, 16);
    x5_ = XLDS((R(4)+0x30ull), 16);
    x_ADDPS(&x12_, x0_);
    x6_ = x3_;
    x_SUBPS(&x5_, x8_);
    x_ADDPS(&x14_, x0_);
    x8_ = x0_;
    x_SUBPS(&x6_, x10_);
    x10_ = x9_;
    x_SUBPS(&x11_, x7_);
    x_SUBPS(&x13_, x12_);
    x3_ = x5_;
    x2_ = x5_;
    x_MULPS(&x2_, XLDS((R(4)+0x50ull), 16));
    x_SUBPS(&x15_, x14_);
    x_MULPS(&x3_, x7_);
    x1_ = x6_;
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x2_, x8_);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, XLDS((R(4)+0x20ull), 16));
    x_ADDPS(&x3_, x1_);
    x1_ = x6_;
    x_MULPS(&x1_, XLDS((R(4)+0x40ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = x9_;
    x_ADDPS(&x2_, x1_);
    x1_ = x9_;
    x_SUBPS(&x3_, x2_);
    x2_ = x5_;
    x_MULPS(&x2_, XLDS((R(4)+0xe0ull), 16));
    x_PANDN(&x0_, x3_);
    XSTS((R(4)+0x220ull), x0_, 16);
    x_ADDPS(&x2_, x8_);
    x0_ = x5_;
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x0_, x8_);
    x_PANDN(&x1_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x13_);
    XSTS((R(4)+0x250ull), x1_, 16);
    x1_ = x9_;
    x_ADDPS(&x0_, x8_);
    x_PANDN(&x1_, x0_);
    x0_ = x6_;
    XSTS((R(4)+0x240ull), x1_, 16);
    x1_ = x9_;
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x0_, x8_);
    x_PANDN(&x1_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, XLDS((R(4)+0xf0ull), 16));
    XSTS((R(4)+0x230ull), x1_, 16);
    x1_ = x6_;
    x_MULPS(&x1_, XLDS((R(4)+0x100ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_PANDN(&x10_, x2_);
    x2_ = x5_;
    x_MULPS(&x2_, XLDS((R(4)+0x110ull), 16));
    x0_ = x4_;
    x_MULPS(&x0_, XLDS((R(4)+0x120ull), 16));
    x1_ = x6_;
    x_MULPS(&x1_, XLDS((R(4)+0x130ull), 16));
    x_MULPS(&x5_, XLDS((R(4)+0x140ull), 16));
    x_ADDPS(&x2_, x8_);
    x_MULPS(&x4_, XLDS((R(4)+0x150ull), 16));
    x8_ = x9_;
    x_MULPS(&x6_, XLDS((R(4)+0x160ull), 16));
    x_ADDPS(&x5_, XLD(0x2104ba0ull, 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x30ull), 16);
    x_ADDPS(&x5_, x4_);
    x4_ = XLDS((R(4)+0x70ull), 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(0)), 16);
    x_ADDPS(&x5_, x6_);
    x_PANDN(&x8_, x2_);
    x2_ = XLDS((R(4)+0x30ull), 16);
    x_PANDN(&x9_, x5_);
    x5_ = XLDS((R(4)+0x60ull), 16);
    x_MINPS(&x0_, x5_);
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x40ull), 16);
    x_MINPS(&x0_, x4_);
    x_SUBPS(&x5_, x1_);
    x1_ = XLD((R(0)+0x10ull), 16);
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x50ull), 16);
    x_MINPS(&x0_, x2_);
    x_SUBPS(&x4_, x1_);
    XSTS((R(4)+0x60ull), x5_, 16);
    x1_ = XLD((R(0)+0x20ull), 16);
    x_MAXPS(&x1_, x0_);
    x0_ = x4_;
    XSTS((R(4)+0x70ull), x4_, 16);
    x_MULPS(&x0_, XLDS((R(4)+0x20ull), 16));
    x_SUBPS(&x2_, x1_);
    x1_ = x5_;
    x_MULPS(&x1_, XLDS((R(4)+0x40ull), 16));
    x3_ = x2_;
    XSTS((R(4)+0x30ull), x2_, 16);
    x_MULPS(&x3_, XLDS((R(4)+0x50ull), 16));
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x3_, XLD(0x2104ba0ull, 16));
    x_ADDPS(&x2_, XLD(0x2104ba0ull, 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x12_);
    x12_ = XLD(0x2104b90ull, 16);
    x6_ = x12_;
    x7_ = x12_;
    x_ADDPS(&x3_, x1_);
    x1_ = x5_;
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x14_);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x5_ = x12_;
    x0_ = x14_;
    x_MULPS(&x0_, x11_);
    x11_ = XLDS((R(4)+0x70ull), 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD(0x2104ba0ull, 16);
    x_ADDPS(&x0_, x1_);
    x_SUBPS(&x2_, x3_);
    x_PANDN(&x6_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x13_);
    x4_ = x12_;
    x13_ = XLDS((R(4)+0x60ull), 16);
    x_PANDN(&x7_, x2_);
    x2_ = x14_;
    x_MULPS(&x2_, XLDS((R(4)+0xe0ull), 16));
    x_ADDPS(&x0_, x1_);
    x_ADDPS(&x2_, x1_);
    x_PANDN(&x5_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x0_, x1_);
    x_PANDN(&x4_, x0_);
    x3_ = x12_;
    x_ADDPS(&x9_, x8_);
    x0_ = x11_;
    x_ADDPS(&x4_, x5_);
    x_MULPS(&x0_, XLDS((R(4)+0xf0ull), 16));
    R(12) = (R(4)+0x80ull);
    R(3) = (R(0)+0x60ull);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = x13_;
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULPS(&x1_, XLDS((R(4)+0x100ull), 16));
    x_ADDPS(&x9_, x10_);
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    x_ADDPS(&x4_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, XLDS((R(4)+0x120ull), 16));
    x_MULPS(&x11_, XLDS((R(4)+0x150ull), 16));
    x_ADDPS(&x2_, x1_);
    x1_ = x13_;
    x_MULPS(&x1_, XLDS((R(4)+0x130ull), 16));
    x_MULPS(&x13_, XLDS((R(4)+0x160ull), 16));
    x_PANDN(&x3_, x2_);
    x2_ = x14_;
    x_MULPS(&x2_, XLDS((R(4)+0x110ull), 16));
    x_MULPS(&x14_, XLDS((R(4)+0x140ull), 16));
    x_ADDPS(&x2_, XLD(0x2104ba0ull, 16));
    x_ADDPS(&x14_, XLD(0x2104ba0ull, 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x14_, x11_);
    x11_ = XLDS((R(4)+0x210ull), 16);
    x0_ = x11_;
    x_CMPPS(&x0_, x7_, 1);
    x_ADDPS(&x2_, x1_);
    x1_ = x12_;
    x_SUBPS(&x7_, x11_);
    x_ADDPS(&x14_, x13_);
    x_PANDN(&x1_, x2_);
    x2_ = XLDS((R(4)+0x220ull), 16);
    x_PANDN(&x12_, x14_);
    x_ADDPS(&x12_, x1_);
    x1_ = XLDS((R(4)+0x230ull), 16);
    x_ADDPS(&x1_, XLDS((R(4)+0x240ull), 16));
    x_ADDPS(&x12_, x3_);
    x_ADDPS(&x1_, XLDS((R(4)+0x250ull), 16));
    x_ADDPS(&x12_, x4_);
    x_ADDPS(&x9_, x1_);
    x_CMPPS(&x12_, x7_, 1);
    x_PAND(&x12_, x0_);
    x0_ = x11_;
    x_CMPPS(&x0_, x2_, 1);
    x_SUBPS(&x2_, x11_);
    x_CMPPS(&x9_, x2_, 1);
    x_PAND(&x9_, x0_);
    x0_ = XLD((R(0)+0x30ull), 16);
    x_CMPPS(&x0_, XLDS((R(4)+0x80ull), 16), 1);
    x_POR(&x9_, x12_);
    x_POR(&x9_, x0_);
    x_PANDN(&x9_, XLDS((R(4)+0x270ull), 16));
    XSTS((R(4)+0x80ull), x9_, 16);
    goto L_1b42944;
L_1b42944:
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(12)+R(3)+0xffffffffffffffa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x550ull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_1b429e1; }
    goto L_1b4295c;
L_1b4295c:
    { uint64_t a_ = LD8((R(3))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b429d3; }
    goto L_1b42961;
L_1b42961:
    R(0) = LD64((R(14)));
    R(8) = (R(4)+0x550ull);
    R(2) = (uint32_t)(0x1ull);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1b42976ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b429e1; }
    goto L_1b4297a;
L_1b4297a:
    R(11) = (R(4)+0x520ull);
    R(3) = LD64((R(11)+0x38ull));
    R(5) = LD64((R(11)+0x40ull));
    R(6) = LD64((R(11)+0x48ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1b429d3:
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(5) = (uint32_t)(0x1ull);
    goto L_1b429e1;
L_1b429e1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b429eaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b42944; }
    goto L_1b429f0;
L_1b429f0:
    R(0) = (R(4)+0x280ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b429fbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b4297a; }
    goto L_1b42a01;
L_1b42a01:
    x14_ = XLD(0x2104ba0ull, 16);
    x3_ = XLDS((R(4)+0x40ull), 16);
    x8_ = XLDS((R(4)+0x20ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x5_ = XLDS((R(4)+0x170ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b42a21ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b423a0;
}

void F_1b42a30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b42a30:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff38ull);
    { uint64_t a_ = R(4), b_ = 0x1c8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(5)+0x128ull));
    R(3) = R(9);
    XSTS((R(4)+0x170ull), x10_, 16);
    R(6) = R(8);
    x10_ = x1_;
    R(15) = R(1);
    XSTS((R(5)+0xffffffffffffff80ull), x10_, 4);
    { uint64_t a_ = LD8((R(0))), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b42af4; }
    goto L_1b42a71;
L_1b42a71:
    x0_ = XLD((R(8)), 4);
    R(2) = R(1);
    x2_ = XLD((R(8)+0x4ull), 4);
    R(1) = (R(4)+0x30ull);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD((R(8)+0x8ull), 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x34ull), x2_, 4);
    XSTS((R(4)+0x3cull), x10_, 4);
    R(4) -= 8; STS64(R(4), 0x1b42aa8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a855b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b42af4; }
    goto L_1b42aac;
L_1b42aac:
    x1_ = XLDS(0x1f70010ull, 4);
    R(0) = LDS64((R(5)+0x118ull));
    ST32((R(0)), 0x0ull);
    R(0) = LDS64((R(5)+0x120ull));
    x3_ = XLD((R(3)), 4);
    x2_ = XLD((R(3)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(3)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(0)), x3_, 4);
    XST((R(0)+0x4ull), x2_, 4);
    XST((R(0)+0x8ull), x0_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b43421;
L_1b42af4:
    STS64((R(4)+0x1f0ull), R(7));
    R(0) = (R(15)+0x18ull);
    STS64((R(4)+0x1f8ull), R(12));
    R(1) = (R(15)+0xcull);
    STS64((R(4)+0x200ull), R(13));
    R(8) = (R(15)+0x30ull);
    STS64((R(4)+0x1c0ull), R(14));
    R(2) = (R(15)+0x24ull);
    XSTS((R(4)+0x1b0ull), x6_, 16);
    R(9) = R(15);
    XSTS((R(4)+0x1a0ull), x7_, 16);
    XSTS((R(4)+0x190ull), x8_, 16);
    XSTS((R(4)+0x180ull), x9_, 16);
    XSTS((R(4)+0x160ull), x11_, 16);
    XSTS((R(4)+0x150ull), x12_, 16);
    STS64((R(4)+0x28ull), R(0));
    XSTS((R(4)+0x140ull), x13_, 16);
    STS64((R(4)+0x20ull), R(1));
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(4)+0x130ull), x14_, 16);
    XSTS((R(4)+0x120ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0x1b42b89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aa2750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(4) -= 8; STS64(R(4), 0x1b42b8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aa42a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = LDS64((R(5)+0x120ull));
    R(14) = R(0);
    x11_ = XLDS((R(5)+0x110ull), 4);
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(12) = (uint32_t)(0xcull);
    x_XORPS(&x15_, x15_);
    goto L_1b42bb0;
L_1b42bb0:
    R(1) = (uint32_t)(LD8((R(14))));
    R(0) = (uint32_t)(LD8((R(14)+0x1ull)));
    { uint64_t a_ = R(14), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x12_ = XLD((R(6)), 4);
    x13_ = XLD((R(6)+0x4ull), 4);
    x5_ = x12_;
    x14_ = XLD((R(6)+0x8ull), 4);
    R(1) = (R(1)+R(1)*2);
    x0_ = XLD((R(5)+R(1)*4+0xffffffffffffffc0ull), 4);
    R(2) = (R(0)+R(0)*2);
    x1_ = XLD((R(5)+R(1)*4+0xffffffffffffffc4ull), 4);
    x_SUBSS(&x5_, x0_);
    x2_ = XLD((R(5)+R(1)*4+0xffffffffffffffc8ull), 4);
    x3_ = x13_;
    x7_ = XLD((R(5)+R(2)*4+0xffffffffffffffc0ull), 4);
    x_SUBSS(&x3_, x1_);
    x8_ = XLD((R(5)+R(2)*4+0xffffffffffffffc4ull), 4);
    x6_ = x14_;
    x9_ = XLD((R(5)+R(2)*4+0xffffffffffffffc8ull), 4);
    x_SUBSS(&x6_, x2_);
    XSTS((R(4)+0x60ull), x0_, 4);
    XSTS((R(4)+0x64ull), x1_, 4);
    XSTS((R(4)+0x6cull), x7_, 4);
    x4_ = x3_;
    x_SUBSS(&x7_, x0_);
    XSTS((R(4)+0x70ull), x8_, 4);
    x_SUBSS(&x8_, x1_);
    XSTS((R(4)+0x74ull), x9_, 4);
    x0_ = x5_;
    XSTS((R(4)+0x68ull), x2_, 4);
    x_SUBSS(&x9_, x2_);
    XSTS((R(4)+0x78ull), x10_, 4);
    x1_ = x6_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x4_, x8_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    rt_ucomi(&F, x4_.f[0], (x15_).f[0]);
    if (CC_BE(&F)) { goto L_1b42cba; }
    goto L_1b42c74;
L_1b42c74:
    x2_ = x8_;
    x0_ = x7_;
    x_MULSS(&x2_, x8_);
    x1_ = x9_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1b42cac; }
    goto L_1b42c9a;
L_1b42c9a:
    x_DIVSS(&x4_, x2_);
    x_MULSS(&x7_, x4_);
    x_MULSS(&x8_, x4_);
    x_MULSS(&x9_, x4_);
    goto L_1b42cac;
L_1b42cac:
    x_SUBSS(&x6_, x9_);
    x_SUBSS(&x3_, x8_);
    x_SUBSS(&x5_, x7_);
    goto L_1b42cba;
L_1b42cba:
    x_MULSS(&x6_, x6_);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x5_, x5_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x3_, x6_);
    x_XORPS(&x6_, x6_);
    x_SQRTSS(&x6_, x3_);
    x_SUBSS(&x6_, x10_);
    rt_ucomi(&F, x6_.f[0], (x15_).f[0]);
    if (CC_A(&F)) { goto L_1b42cf0; }
    goto L_1b42ce0;
L_1b42ce0:
    XSTS((R(4)+0x40ull), x15_, 4);
    x8_ = x15_;
    goto L_1b42d99;
L_1b42cf0:
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6dedcull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1b42d03; }
    goto L_1b42cf9;
L_1b42cf9:
    x_ADDSS(&x6_, XLDS(0x1d398e8ull, 4));
    goto L_1b42d07;
L_1b42d03:
    x6_ = x15_;
    goto L_1b42d07;
L_1b42d07:
    x0_ = x6_;
    R(0) = (R(5)+0xffffffffffffff88ull);
    x_MULSS(&x0_, XLD((R(3)), 4));
    R(9) = (R(4)+0x6cull);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(4)+0x60ull);
    x1_ = x6_;
    XSTS((R(4)+0x20ull), x10_, 4);
    x_MULSS(&x1_, XLD((R(3)+0x4ull), 4));
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(2) = R(3);
    x2_ = x6_;
    x_ADDSS(&x0_, x12_);
    x_MULSS(&x2_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x1_, x13_);
    x_ADDSS(&x2_, x14_);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffb4ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffb8ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x1b42d62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a84ac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b42eb3; }
    goto L_1b42d6a;
L_1b42d6a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b42d77; }
    goto L_1b42d6f;
L_1b42d6f:
    x8_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    goto L_1b42d83;
L_1b42d77:
    x8_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    x_MINSS(&x8_, XLDS((R(5)+0xffffffffffffff88ull), 4));
    goto L_1b42d83;
L_1b42d83:
    x_ADDSS(&x8_, x6_);
    rt_ucomi(&F, x8_.f[0], (x15_).f[0]);
    XSTS((R(4)+0x40ull), x8_, 4);
    if (CC_B(&F)) { goto L_1b42eb3; }
    goto L_1b42d99;
L_1b42d99:
    rt_ucomi(&F, x8_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1b42eb3; }
    goto L_1b42da3;
L_1b42da3:
    x6_ = x8_;
    R(8) = (R(4)+0x40ull);
    x_MULSS(&x6_, XLD((R(3)), 4));
    R(2) = (R(4)+0x30ull);
    R(1) = (R(4)+0x60ull);
    x7_ = x8_;
    x11_ = x8_;
    x_MULSS(&x7_, XLD((R(3)+0x4ull), 4));
    x_MULSS(&x8_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x6_, XLD((R(6)), 4));
    x_ADDSS(&x7_, XLD((R(6)+0x4ull), 4));
    x_ADDSS(&x8_, XLD((R(6)+0x8ull), 4));
    XSTS((R(4)+0x30ull), x6_, 4);
    XSTS((R(4)+0x34ull), x7_, 4);
    XSTS((R(4)+0x38ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x1b42df4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a68b80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_XORPS(&x3_, x3_);
    x4_ = XLDS((R(4)+0x6cull), 4);
    x_SUBSS(&x4_, XLDS((R(4)+0x60ull), 4));
    x5_ = XLDS((R(4)+0x70ull), 4);
    x_SUBSS(&x5_, XLDS((R(4)+0x64ull), 4));
    x9_ = XLDS((R(4)+0x74ull), 4);
    x_SUBSS(&x9_, XLDS((R(4)+0x68ull), 4));
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_ADDSS(&x4_, XLDS((R(4)+0x60ull), 4));
    x_MULSS(&x9_, x0_);
    x_ADDSS(&x5_, XLDS((R(4)+0x64ull), 4));
    x_ADDSS(&x9_, XLDS((R(4)+0x68ull), 4));
    x_SUBSS(&x4_, x6_);
    x_SUBSS(&x5_, x7_);
    x_SUBSS(&x9_, x8_);
    x0_ = x4_;
    XST((R(7)), x4_, 4);
    x_MULSS(&x0_, x4_);
    x2_ = x5_;
    XST((R(7)+0x4ull), x5_, 4);
    x_MULSS(&x2_, x5_);
    x1_ = x9_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    XST((R(7)+0x8ull), x9_, 4);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x15_).f[0]);
    if (CC_BE(&F)) { goto L_1b42eb0; }
    goto L_1b42e88;
L_1b42e88:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x9_, x0_);
    XST((R(7)), x4_, 4);
    XST((R(7)+0x4ull), x5_, 4);
    XST((R(7)+0x8ull), x9_, 4);
    goto L_1b42eb0;
L_1b42eb0:
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b42eb3;
L_1b42eb3:
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b42eb7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b42bb0; }
    goto L_1b42ebd;
L_1b42ebd:
    x5_ = XLD((R(6)), 4);
    R(0) = (R(4)+0x58ull);
    x_SUBSS(&x5_, XLD((R(15)+0x24ull), 4));
    x2_ = XLD((R(6)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(15)+0x28ull), 4));
    x14_ = XLD((R(15)), 4);
    x12_ = XLD((R(15)+0x4ull), 4);
    x0_ = x14_;
    x3_ = XLD((R(6)+0x8ull), 4);
    x4_ = x12_;
    x_SUBSS(&x3_, XLD((R(15)+0x2cull), 4));
    x13_ = XLD((R(15)+0x8ull), 4);
    x6_ = XLD((R(15)+0xcull), 4);
    x1_ = x13_;
    x9_ = XLD((R(15)+0x20ull), 4);
    x10_ = XLD((R(15)+0x1cull), 4);
    x8_ = XLD((R(15)+0x18ull), 4);
    x7_ = XLD((R(15)+0x14ull), 4);
    x_MULSS(&x1_, x3_);
    STS64((R(4)+0x28ull), R(0));
    x_MULSS(&x4_, x2_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x10_, x2_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x6_, x5_);
    x_MULSS(&x9_, x3_);
    XSTS((R(5)+0x110ull), x11_, 4);
    x11_ = XLD((R(15)+0x10ull), 4);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x11_, x2_);
    x_MULSS(&x7_, x3_);
    x_ADDSS(&x11_, x6_);
    x_MULSS(&x8_, x5_);
    x6_ = XLD((R(3)+0x4ull), 4);
    x5_ = XLD((R(3)+0x8ull), 4);
    x2_ = x6_;
    x_MULSS(&x2_, x12_);
    x_ADDSS(&x10_, x8_);
    x3_ = x6_;
    XSTS((R(5)+0xffffffffffffffa0ull), x4_, 4);
    x4_ = XLD((R(3)), 4);
    x_ADDSS(&x11_, x7_);
    x_MULSS(&x3_, XLD((R(15)+0x10ull), 4));
    x0_ = x4_;
    x_MULSS(&x6_, XLD((R(15)+0x1cull), 4));
    x_ADDSS(&x10_, x9_);
    x9_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x1_ = x5_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(5)+0xffffffffffffffa4ull), x11_, 4);
    x11_ = XLDS(0x1f70010ull, 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(15)+0xcull), 4));
    x_MULSS(&x4_, XLD((R(15)+0x18ull), 4));
    x_ADDSS(&x2_, x1_);
    XSTS((R(5)+0xffffffffffffffa8ull), x10_, 4);
    x_ADDSS(&x3_, x0_);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(15)+0x14ull), 4));
    x_ADDSS(&x6_, x4_);
    x0_ = XLD((R(15)+0x30ull), 4);
    x_MULSS(&x5_, XLD((R(15)+0x20ull), 4));
    x_ADDSS(&x0_, x9_);
    x_ADDSS(&x3_, x1_);
    XSTS((R(5)+0xffffffffffffff90ull), x2_, 4);
    x1_ = XLD((R(15)+0x34ull), 4);
    x2_ = XLD((R(15)+0x38ull), 4);
    x_ADDSS(&x6_, x5_);
    XSTS((R(4)+0x4cull), x1_, 4);
    x_XORPS(&x1_, x11_);
    XSTS((R(4)+0x48ull), x0_, 4);
    x_XORPS(&x0_, x11_);
    XSTS((R(4)+0x50ull), x2_, 4);
    x_XORPS(&x2_, x11_);
    XSTS((R(5)+0xffffffffffffff94ull), x3_, 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x6_, 4);
    XSTS((R(4)+0x38ull), x2_, 4);
    R(0) = (R(5)+0x128ull);
    R(9) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5)+0xffffffffffffffa0ull);
    R(2) = (R(4)+0x48ull);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1b43079ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a849a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLDS(0x1f6e144ull, 4);
    R(6) = 0x20b47d0ull;
    x14_ = XLDS((R(4)+0x130ull), 16);
    x13_ = XLDS((R(4)+0x140ull), 16);
    x10_ = XLDS((R(5)+0x110ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4315d; }
    goto L_1b430ad;
L_1b430ad:
    x0_ = XLDS((R(5)+0x128ull), 4);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1b4315d; }
    goto L_1b430bf;
L_1b430bf:
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1b4315d; }
    goto L_1b430c9;
L_1b430c9:
    x10_ = x0_;
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x_MAXSS(&x10_, x15_);
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = (R(0)+R(0)*2);
    x4_ = XLD((R(6)+R(1)*4+0x4ull), 4);
    x5_ = XLD((R(6)+R(1)*4), 4);
    x0_ = x4_;
    x8_ = XLD((R(6)+R(1)*4+0x8ull), 4);
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(15)), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(15)+0x4ull), 4));
    x1_ = x4_;
    x_MULSS(&x5_, XLD((R(15)+0x8ull), 4));
    x6_ = x8_;
    x_MULSS(&x0_, XLD((R(15)+0xcull), 4));
    x7_ = x8_;
    x_MULSS(&x1_, XLD((R(15)+0x10ull), 4));
    x_MULSS(&x4_, XLD((R(15)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x6_, XLD((R(15)+0x18ull), 4));
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x7_, XLD((R(15)+0x1cull), 4));
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x8_, XLD((R(15)+0x20ull), 4));
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x5_, x8_);
    XST((R(7)), x3_, 4);
    XST((R(7)+0x4ull), x2_, 4);
    XST((R(7)+0x8ull), x5_, 4);
    goto L_1b4315d;
L_1b4315d:
    x0_ = XLD((R(15)+0x30ull), 4);
    R(0) = (R(4)+0x58ull);
    x2_ = XLD((R(15)+0x38ull), 4);
    R(9) = (R(5)+0xffffffffffffff90ull);
    x1_ = XLD((R(15)+0x34ull), 4);
    R(8) = (R(5)+0xffffffffffffffa0ull);
    x_ADDSS(&x1_, x9_);
    STS64((R(4)+0x28ull), R(0));
    XSTS((R(4)+0x48ull), x0_, 4);
    R(0) = (R(5)+0x128ull);
    XSTS((R(4)+0x50ull), x2_, 4);
    R(2) = (R(4)+0x48ull);
    x_XORPS(&x0_, x11_);
    STS64((R(4)+0x20ull), R(0));
    x_XORPS(&x2_, x11_);
    XSTS((R(4)+0x30ull), x0_, 4);
    XSTS((R(4)+0x4cull), x1_, 4);
    R(1) = (R(4)+0x30ull);
    x_XORPS(&x1_, x11_);
    XSTS((R(4)+0x38ull), x2_, 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1b431d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a849a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4328a; }
    goto L_1b431da;
L_1b431da:
    x0_ = XLDS((R(5)+0x128ull), 4);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1b4328a; }
    goto L_1b431ec;
L_1b431ec:
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1b4328a; }
    goto L_1b431f6;
L_1b431f6:
    x10_ = x0_;
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x_MAXSS(&x10_, x15_);
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = (R(0)+R(0)*2);
    x4_ = XLD((R(6)+R(1)*4+0x4ull), 4);
    x5_ = XLD((R(6)+R(1)*4), 4);
    x0_ = x4_;
    x8_ = XLD((R(6)+R(1)*4+0x8ull), 4);
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(15)), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(15)+0x4ull), 4));
    x1_ = x4_;
    x_MULSS(&x5_, XLD((R(15)+0x8ull), 4));
    x6_ = x8_;
    x_MULSS(&x0_, XLD((R(15)+0xcull), 4));
    x7_ = x8_;
    x_MULSS(&x1_, XLD((R(15)+0x10ull), 4));
    x_MULSS(&x4_, XLD((R(15)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x6_, XLD((R(15)+0x18ull), 4));
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x7_, XLD((R(15)+0x1cull), 4));
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x8_, XLD((R(15)+0x20ull), 4));
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x5_, x8_);
    XST((R(7)), x3_, 4);
    XST((R(7)+0x4ull), x2_, 4);
    XST((R(7)+0x8ull), x5_, 4);
    goto L_1b4328a;
L_1b4328a:
    x_ADDSS(&x9_, XLD((R(15)+0x38ull), 4));
    x0_ = XLD((R(15)+0x30ull), 4);
    R(0) = (R(4)+0x58ull);
    x1_ = XLD((R(15)+0x34ull), 4);
    R(9) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(5)+0xffffffffffffffa0ull);
    XSTS((R(4)+0x48ull), x0_, 4);
    R(0) = (R(5)+0x128ull);
    XSTS((R(4)+0x50ull), x9_, 4);
    R(2) = (R(4)+0x48ull);
    XSTS((R(4)+0x4cull), x1_, 4);
    R(1) = (R(4)+0x30ull);
    x_XORPS(&x0_, x11_);
    STS64((R(4)+0x20ull), R(0));
    x_XORPS(&x1_, x11_);
    XSTS((R(4)+0x30ull), x0_, 4);
    x_XORPS(&x9_, x11_);
    XSTS((R(4)+0x34ull), x1_, 4);
    XSTS((R(4)+0x38ull), x9_, 4);
    R(4) -= 8; STS64(R(4), 0x1b432fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a849a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLDS((R(4)+0x160ull), 16);
    x9_ = XLDS((R(4)+0x180ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b433c6; }
    goto L_1b43316;
L_1b43316:
    x0_ = XLDS((R(5)+0x128ull), 4);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1b433c6; }
    goto L_1b43328;
L_1b43328:
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1b433c6; }
    goto L_1b43332;
L_1b43332:
    x10_ = x0_;
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x_MAXSS(&x10_, x15_);
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = (R(0)+R(0)*2);
    x4_ = XLD((R(6)+R(1)*4+0x4ull), 4);
    x5_ = XLD((R(6)+R(1)*4), 4);
    x0_ = x4_;
    x8_ = XLD((R(6)+R(1)*4+0x8ull), 4);
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(15)), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(15)+0x4ull), 4));
    x1_ = x4_;
    x_MULSS(&x5_, XLD((R(15)+0x8ull), 4));
    x6_ = x8_;
    x_MULSS(&x0_, XLD((R(15)+0xcull), 4));
    x7_ = x8_;
    x_MULSS(&x1_, XLD((R(15)+0x10ull), 4));
    x_MULSS(&x4_, XLD((R(15)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x6_, XLD((R(15)+0x18ull), 4));
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x7_, XLD((R(15)+0x1cull), 4));
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x8_, XLD((R(15)+0x20ull), 4));
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x5_, x8_);
    XST((R(7)), x3_, 4);
    XST((R(7)+0x4ull), x2_, 4);
    XST((R(7)+0x8ull), x5_, 4);
    goto L_1b433c6;
L_1b433c6:
    R(1) = LDS64((R(5)+0x118ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(13));
    x15_ = XLDS((R(4)+0x120ull), 16);
    x12_ = XLDS((R(4)+0x150ull), 16);
    x8_ = XLDS((R(4)+0x190ull), 16);
    x7_ = XLDS((R(4)+0x1a0ull), 16);
    x6_ = XLDS((R(4)+0x1b0ull), 16);
    R(14) = LDS64((R(4)+0x1c0ull));
    R(13) = LDS64((R(4)+0x200ull));
    R(12) = LDS64((R(4)+0x1f8ull));
    R(7) = LDS64((R(4)+0x1f0ull));
    XST((R(1)), x10_, 4);
    goto L_1b43421;
L_1b43421:
    x10_ = XLDS((R(4)+0x170ull), 16);
    { uint64_t a_ = R(4), b_ = 0x1c8ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b43440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b43440:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x440ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    R(2) = (R(4)+0x40ull);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(6) = R(9);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    R(5) = R(8);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0x1b43490ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aa1d10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS(0x1f6dca8ull, 4);
    R(10) = (R(4)+0xa8ull);
    XSTS((R(4)+0x420ull), x7_, 16);
    R(11) = 0x20b481aull;
    XSTS((R(4)+0x410ull), x8_, 16);
    R(3) = (uint32_t)(0xcull);
    XSTS((R(4)+0x400ull), x9_, 16);
    XSTS((R(4)+0x3f0ull), x10_, 16);
    goto L_1b434d0;
L_1b434d0:
    R(0) = (uint32_t)(LD8((R(11)+0xfffffffffffffffeull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD8((R(11)+0xffffffffffffffffull)));
    x11_ = XLD((R(4)+R(1)*4+0x40ull), 4);
    x12_ = XLD((R(4)+R(1)*4+0x44ull), 4);
    x13_ = XLD((R(4)+R(1)*4+0x48ull), 4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD8((R(11))));
    x0_ = XLD((R(4)+R(1)*4+0x48ull), 4);
    x14_ = XLD((R(4)+R(1)*4+0x40ull), 4);
    x15_ = XLD((R(4)+R(1)*4+0x44ull), 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    R(1) = (R(0)+R(0)*2);
    x1_ = XLD((R(4)+R(1)*4+0x40ull), 4);
    x2_ = XLD((R(4)+R(1)*4+0x44ull), 4);
    x6_ = XLD((R(4)+R(1)*4+0x48ull), 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    XSTS((R(4)+0x38ull), x2_, 4);
    XSTS((R(4)+0x3cull), x6_, 4);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4386b; }
    goto L_1b43546;
L_1b43546:
    x7_ = XLD((R(7)+0x4ull), 4);
    x8_ = XLD((R(7)+0x8ull), 4);
    x2_ = x7_;
    x6_ = XLD((R(7)), 4);
    x1_ = x8_;
    x9_ = XLD((R(7)+0xcull), 4);
    x0_ = x6_;
    x_MULSS(&x11_, x5_);
    x10_ = x9_;
    x_MULSS(&x12_, x5_);
    x4_ = x11_;
    x_MULSS(&x13_, x5_);
    x_MULSS(&x0_, x4_);
    x11_ = x7_;
    x3_ = x12_;
    x_MULSS(&x10_, x9_);
    x5_ = x13_;
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x5_);
    x12_ = x8_;
    x_SUBSS(&x10_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x11_, x5_);
    x_MULSS(&x12_, x4_);
    x0_ = x8_;
    x_MULSS(&x0_, x3_);
    x13_ = x6_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x13_, x3_);
    x_SUBSS(&x11_, x0_);
    x1_ = x6_;
    x0_ = x10_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x11_, x9_);
    x_ADDSS(&x11_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x12_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x11_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x11_, XLD((R(7)+0x10ull), 4));
    x_MULSS(&x12_, x9_);
    x_ADDSS(&x12_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x13_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x12_, x1_);
    x1_ = x8_;
    x5_ = x7_;
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x12_, XLD((R(7)+0x14ull), 4));
    x_MULSS(&x13_, x9_);
    x_ADDSS(&x13_, x0_);
    x0_ = XLDS((R(4)+0x34ull), 4);
    x_ADDSS(&x13_, x1_);
    x1_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x14_, x1_);
    x4_ = x0_;
    x_MULSS(&x15_, x1_);
    x0_ = x6_;
    x1_ = x8_;
    x_ADDSS(&x13_, XLD((R(7)+0x18ull), 4));
    x3_ = x14_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x3_);
    x2_ = x15_;
    x_MULSS(&x5_, x2_);
    x14_ = x7_;
    x_MULSS(&x14_, x4_);
    x_ADDSS(&x5_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x14_, x0_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x14_, x9_);
    x0_ = x10_;
    x_MULSS(&x0_, x3_);
    x1_ = x6_;
    x_MULSS(&x1_, x5_);
    x15_ = x8_;
    x_ADDSS(&x14_, x0_);
    x_MULSS(&x15_, x3_);
    x0_ = x6_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x14_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x15_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x14_, XLD((R(7)+0x10ull), 4));
    x_MULSS(&x15_, x9_);
    x_ADDSS(&x15_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x3_);
    x3_ = XLDS((R(4)+0x3cull), 4);
    x_ADDSS(&x15_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x1_, x0_);
    x0_ = x10_;
    x_ADDSS(&x15_, XLD((R(7)+0x14ull), 4));
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x34ull), x1_, 4);
    x1_ = x8_;
    x0_ = XLDS((R(4)+0x34ull), 4);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x0_, x1_);
    x1_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x3_, x1_);
    x_ADDSS(&x0_, XLD((R(7)+0x18ull), 4));
    XSTS((R(4)+0x34ull), x0_, 4);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x0_, x1_);
    x4_ = x0_;
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_MULSS(&x0_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, x3_);
    x5_ = x0_;
    x2_ = x0_;
    x_MULSS(&x5_, x7_);
    x0_ = x6_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x5_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x5_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x1_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = x6_;
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x0_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, x4_);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = x6_;
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x1_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x38ull), x1_, 4);
    x1_ = x5_;
    x_MULSS(&x1_, x7_);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_MULSS(&x6_, x2_);
    x_ADDSS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x1_, XLD((R(7)+0x10ull), 4));
    x_MULSS(&x8_, x5_);
    x_ADDSS(&x0_, XLD((R(7)+0x14ull), 4));
    x5_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x4_, x7_);
    x_MULSS(&x10_, x3_);
    x_SUBSS(&x6_, x4_);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x34ull), 4);
    x2_ = XLDS((R(4)+0x38ull), 4);
    x_MULSS(&x6_, x9_);
    x_ADDSS(&x6_, x10_);
    x_ADDSS(&x6_, x8_);
    x_ADDSS(&x6_, XLD((R(7)+0x18ull), 4));
    goto L_1b4386b;
L_1b4386b:
    XST((R(10)+0xfffffffffffffff8ull), x11_, 4);
    { uint64_t a_ = R(11), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    XST((R(10)+0xfffffffffffffffcull), x12_, 4);
    XST((R(10)), x13_, 4);
    XST((R(10)+0x4ull), x14_, 4);
    XST((R(10)+0x8ull), x15_, 4);
    XST((R(10)+0xcull), x0_, 4);
    XST((R(10)+0x10ull), x1_, 4);
    XST((R(10)+0x14ull), x2_, 4);
    XST((R(10)+0x18ull), x6_, 4);
    { uint64_t a_ = R(10), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b438acull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b434d0; }
    goto L_1b438b2;
L_1b438b2:
    R(0) = LDS64((R(4)+0x470ull));
    R(2) = (R(4)+0xa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (uint32_t)((R(3)+0xcull));
    R(0) = (R(4)+0x250ull);
    R(9) = R(6);
    R(8) = R(5);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b438e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b43950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLDS((R(4)+0x3f0ull), 16);
    R(11) = (R(4)+0x440ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    x9_ = XLDS((R(4)+0x400ull), 16);
    x8_ = XLDS((R(4)+0x410ull), 16);
    x7_ = XLDS((R(4)+0x420ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b43950(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b43950:
    R(0) = R(4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LDS64((R(4)+0xf0ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(10);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4443e; }
    goto L_1b43971;
L_1b43971:
    ST64((R(0)+0x10ull), R(3));
    { uint64_t a_ = R(2), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(3) = LDS64((R(4)+0xf8ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    goto L_1b439c0;
L_1b439c0:
    x0_ = XLD((R(2)+0xcull), 4);
    x9_ = XLD((R(2)+0xfffffffffffffff0ull), 4);
    x1_ = x0_;
    x10_ = XLD((R(2)+0xfffffffffffffff4ull), 4);
    x8_ = XLD((R(2)+0xffffffffffffffecull), 4);
    x_SUBSS(&x1_, x10_);
    x12_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    x13_ = XLD((R(2)), 4);
    x2_ = x12_;
    x15_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x2_, x9_);
    x11_ = XLD((R(2)+0xfffffffffffffff8ull), 4);
    x5_ = x13_;
    x14_ = XLD((R(2)+0x4ull), 4);
    x_SUBSS(&x5_, x10_);
    XSTS((R(4)+0xf0ull), x0_, 4);
    x6_ = x11_;
    x_SUBSS(&x6_, x8_);
    x3_ = x15_;
    x7_ = x2_;
    x_SUBSS(&x3_, x9_);
    x_MULSS(&x7_, x1_);
    x4_ = x14_;
    x0_ = x5_;
    x_SUBSS(&x4_, x8_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x5_, x4_);
    x0_ = x6_;
    x_MULSS(&x6_, x3_);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x6_, x2_);
    x2_ = x7_;
    x_MULSS(&x2_, XLD((R(3)), 4));
    x_SUBSS(&x5_, x0_);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(3)+0x8ull), 4));
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(3)+0x4ull), 4));
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1b443e0; }
    goto L_1b43a8a;
L_1b43a8a:
    x2_ = XLD((R(8)), 4);
    x0_ = x8_;
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x7_, x2_);
    x1_ = x9_;
    x_SUBSS(&x8_, x2_);
    x3_ = x10_;
    x4_ = x14_;
    x_ADDSS(&x4_, x2_);
    XSTS((R(4)+0x18ull), x0_, 4);
    x_SUBSS(&x14_, x2_);
    x0_ = XLD((R(8)+0x4ull), 4);
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x5_, x0_);
    XSTS((R(4)+0x8ull), x4_, 4);
    x_SUBSS(&x9_, x0_);
    x_ADDSS(&x5_, x7_);
    XSTS((R(4)+0x1cull), x1_, 4);
    x1_ = XLD((R(8)+0x8ull), 4);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x6_, x1_);
    x_SUBSS(&x10_, x1_);
    x_ADDSS(&x5_, x6_);
    XSTS((R(4)+0x4ull), x3_, 4);
    x3_ = x11_;
    x_ADDSS(&x3_, x2_);
    x_SUBSS(&x11_, x2_);
    XSTS((R(4)+0xcull), x3_, 4);
    x3_ = x12_;
    x_ADDSS(&x3_, x0_);
    x_SUBSS(&x12_, x0_);
    XSTS((R(4)+0x10ull), x3_, 4);
    x3_ = x13_;
    x_ADDSS(&x3_, x1_);
    x_SUBSS(&x13_, x1_);
    XSTS((R(4)+0x14ull), x3_, 4);
    x3_ = x15_;
    x_ADDSS(&x3_, x0_);
    x_SUBSS(&x15_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    x5_ = XLDS((R(4)+0x14ull), 4);
    XSTS((R(4)), x3_, 4);
    x3_ = XLDS((R(4)+0xf0ull), 4);
    x4_ = x3_;
    x_SUBSS(&x3_, x1_);
    x_ADDSS(&x4_, x1_);
    XSTS((R(4)+0xf0ull), x3_, 4);
    XSTS((R(4)+0xd0ull), x4_, 4);
    x4_ = XLDS((R(4)+0x8ull), 4);
    if (CC_B(&F)) { goto L_1b43be3; }
    goto L_1b43b80;
L_1b43b80:
    x2_ = XLDS((R(4)+0x4ull), 4);
    x0_ = XLDS((R(4)+0x18ull), 4);
    x1_ = XLDS((R(4)+0x1cull), 4);
    x3_ = XLDS((R(4)+0xcull), 4);
    XST((R(9)+0x8ull), x2_, 4);
    x2_ = XLDS((R(4)+0x10ull), 4);
    XST((R(9)), x0_, 4);
    x0_ = XLDS((R(4)), 4);
    XST((R(9)+0x4ull), x1_, 4);
    x1_ = XLDS((R(4)+0xd0ull), 4);
    XST((R(9)+0x10ull), x2_, 4);
    XST((R(9)+0xcull), x3_, 4);
    XST((R(9)+0x14ull), x5_, 4);
    XST((R(9)+0x18ull), x4_, 4);
    XST((R(9)+0x1cull), x0_, 4);
    XST((R(9)+0x20ull), x1_, 4);
    goto L_1b43c29;
L_1b43be3:
    x0_ = XLDS((R(4)), 4);
    x2_ = XLDS((R(4)+0x10ull), 4);
    XST((R(9)), x8_, 4);
    XST((R(9)+0x4ull), x9_, 4);
    XST((R(9)+0x8ull), x10_, 4);
    XST((R(9)+0xcull), x11_, 4);
    XST((R(9)+0x10ull), x12_, 4);
    XST((R(9)+0x14ull), x13_, 4);
    XST((R(9)+0x20ull), x3_, 4);
    x3_ = XLDS((R(4)+0xcull), 4);
    XST((R(9)+0x18ull), x14_, 4);
    XST((R(9)+0x1cull), x15_, 4);
    goto L_1b43c29;
L_1b43c29:
    ST32((R(10)), (uint64_t)(uint32_t)R(11));
    x6_ = x4_;
    XST((R(9)+0x24ull), x11_, 4);
    XST((R(9)+0x28ull), x12_, 4);
    XST((R(9)+0x2cull), x13_, 4);
    XST((R(9)+0x38ull), x5_, 4);
    XST((R(9)+0x34ull), x2_, 4);
    XST((R(9)+0x30ull), x3_, 4);
    XST((R(9)+0x40ull), x0_, 4);
    x0_ = XLDS((R(4)+0xd0ull), 4);
    XST((R(9)+0x44ull), x0_, 4);
    x1_ = x0_;
    XST((R(9)+0x3cull), x4_, 4);
    x2_ = XLD((R(9)+0x34ull), 4);
    x4_ = XLD((R(9)+0x38ull), 4);
    x_SUBSS(&x4_, XLD((R(9)+0x2cull), 4));
    x_SUBSS(&x2_, XLD((R(9)+0x28ull), 4));
    x_SUBSS(&x1_, XLD((R(9)+0x2cull), 4));
    x7_ = XLD((R(9)+0x30ull), 4);
    x_SUBSS(&x7_, XLD((R(9)+0x24ull), 4));
    x_SUBSS(&x6_, XLD((R(9)+0x24ull), 4));
    x3_ = XLD((R(9)+0x40ull), 4);
    x0_ = x4_;
    x_SUBSS(&x3_, XLD((R(9)+0x28ull), 4));
    x5_ = x2_;
    x_MULSS(&x5_, x1_);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x5_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x1_);
    x_MULSS(&x7_, x3_);
    x_MULSS(&x5_, XLD((R(3)), 4));
    x_SUBSS(&x4_, x0_);
    x_SUBSS(&x7_, x2_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x4_, XLD((R(3)+0x4ull), 4));
    x_MULSS(&x7_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x5_, x4_);
    x_ADDSS(&x5_, x7_);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b43d34; }
    goto L_1b43cf8;
L_1b43cf8:
    R(0) = (uint32_t)(LD32((R(9)+0x3cull)));
    x0_ = XLD((R(9)+0x30ull), 4);
    x1_ = XLD((R(9)+0x34ull), 4);
    x2_ = XLD((R(9)+0x38ull), 4);
    ST32((R(9)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x40ull)));
    ST32((R(9)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x44ull)));
    ST32((R(9)+0x38ull), (uint64_t)(uint32_t)R(0));
    XST((R(9)+0x3cull), x0_, 4);
    XST((R(9)+0x40ull), x1_, 4);
    XST((R(9)+0x44ull), x2_, 4);
    goto L_1b43d34;
L_1b43d34:
    x0_ = XLDS((R(4)+0x8ull), 4);
    x5_ = x15_;
    ST32((R(10)+0x4ull), (uint64_t)(uint32_t)R(11));
    x6_ = x14_;
    XST((R(9)+0x48ull), x11_, 4);
    XST((R(9)+0x4cull), x12_, 4);
    XST((R(9)+0x50ull), x13_, 4);
    XST((R(9)+0x54ull), x0_, 4);
    x0_ = XLDS((R(4)), 4);
    XST((R(9)+0x58ull), x0_, 4);
    x0_ = XLDS((R(4)+0xd0ull), 4);
    XST((R(9)+0x5cull), x0_, 4);
    x0_ = XLDS((R(4)+0xf0ull), 4);
    XST((R(9)+0x68ull), x0_, 4);
    x3_ = x0_;
    XST((R(9)+0x60ull), x14_, 4);
    XST((R(9)+0x64ull), x15_, 4);
    x4_ = XLD((R(9)+0x58ull), 4);
    x2_ = XLD((R(9)+0x5cull), 4);
    x_SUBSS(&x2_, XLD((R(9)+0x50ull), 4));
    x_SUBSS(&x4_, XLD((R(9)+0x4cull), 4));
    x_SUBSS(&x5_, XLD((R(9)+0x4cull), 4));
    x_SUBSS(&x3_, XLD((R(9)+0x50ull), 4));
    x7_ = XLD((R(9)+0x54ull), 4);
    x_SUBSS(&x7_, XLD((R(9)+0x48ull), 4));
    x_SUBSS(&x6_, XLD((R(9)+0x48ull), 4));
    x0_ = x2_;
    x1_ = x4_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, XLD((R(3)), 4));
    x_SUBSS(&x7_, x4_);
    x_SUBSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x7_, XLD((R(3)+0x8ull), 4));
    x_MULSS(&x2_, XLD((R(3)+0x4ull), 4));
    x_ADDSS(&x1_, x2_);
    x_ADDSS(&x1_, x7_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b43e53; }
    goto L_1b43e17;
L_1b43e17:
    R(0) = (uint32_t)(LD32((R(9)+0x60ull)));
    x0_ = XLD((R(9)+0x54ull), 4);
    x1_ = XLD((R(9)+0x58ull), 4);
    x2_ = XLD((R(9)+0x5cull), 4);
    ST32((R(9)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x64ull)));
    ST32((R(9)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x68ull)));
    ST32((R(9)+0x5cull), (uint64_t)(uint32_t)R(0));
    XST((R(9)+0x60ull), x0_, 4);
    XST((R(9)+0x64ull), x1_, 4);
    XST((R(9)+0x68ull), x2_, 4);
    goto L_1b43e53;
L_1b43e53:
    x0_ = XLDS((R(4)+0xf0ull), 4);
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(11));
    XST((R(9)+0x6cull), x8_, 4);
    XST((R(9)+0x70ull), x9_, 4);
    XST((R(9)+0x74ull), x10_, 4);
    XST((R(9)+0x80ull), x0_, 4);
    x0_ = XLDS((R(4)+0xd0ull), 4);
    XST((R(9)+0x78ull), x14_, 4);
    x3_ = x0_;
    x14_ = XLDS((R(4)+0x8ull), 4);
    XST((R(9)+0x7cull), x15_, 4);
    x6_ = x14_;
    x15_ = XLDS((R(4)), 4);
    XST((R(9)+0x8cull), x0_, 4);
    x5_ = x15_;
    XST((R(9)+0x84ull), x14_, 4);
    XST((R(9)+0x88ull), x15_, 4);
    x4_ = XLD((R(9)+0x7cull), 4);
    x2_ = XLD((R(9)+0x80ull), 4);
    x_SUBSS(&x2_, XLD((R(9)+0x74ull), 4));
    x_SUBSS(&x4_, XLD((R(9)+0x70ull), 4));
    x_SUBSS(&x5_, XLD((R(9)+0x70ull), 4));
    x_SUBSS(&x3_, XLD((R(9)+0x74ull), 4));
    x7_ = XLD((R(9)+0x78ull), 4);
    x_SUBSS(&x7_, XLD((R(9)+0x6cull), 4));
    x_SUBSS(&x6_, XLD((R(9)+0x6cull), 4));
    x0_ = x2_;
    x1_ = x4_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, XLD((R(3)), 4));
    x_SUBSS(&x7_, x4_);
    x_SUBSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x7_, XLD((R(3)+0x8ull), 4));
    x_MULSS(&x2_, XLD((R(3)+0x4ull), 4));
    x_ADDSS(&x1_, x2_);
    x_ADDSS(&x1_, x7_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b43f9b; }
    goto L_1b43f47;
L_1b43f47:
    R(0) = (uint32_t)(LD32((R(9)+0x84ull)));
    x0_ = XLD((R(9)+0x78ull), 4);
    x1_ = XLD((R(9)+0x7cull), 4);
    x2_ = XLD((R(9)+0x80ull), 4);
    ST32((R(9)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x88ull)));
    ST32((R(9)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8cull)));
    ST32((R(9)+0x80ull), (uint64_t)(uint32_t)R(0));
    XST((R(9)+0x84ull), x0_, 4);
    XST((R(9)+0x88ull), x1_, 4);
    XST((R(9)+0x8cull), x2_, 4);
    goto L_1b43f9b;
L_1b43f9b:
    x0_ = XLDS((R(4)+0xd0ull), 4);
    ST32((R(10)+0xcull), (uint64_t)(uint32_t)R(11));
    XST((R(9)+0x90ull), x8_, 4);
    XST((R(9)+0x94ull), x9_, 4);
    XST((R(9)+0x98ull), x10_, 4);
    XST((R(9)+0xa4ull), x0_, 4);
    x0_ = XLDS((R(4)+0x4ull), 4);
    XST((R(9)+0x9cull), x14_, 4);
    x3_ = x0_;
    x14_ = XLDS((R(4)+0x18ull), 4);
    XST((R(9)+0xa0ull), x15_, 4);
    x6_ = x14_;
    x15_ = XLDS((R(4)+0x1cull), 4);
    XST((R(9)+0xb0ull), x0_, 4);
    x5_ = x15_;
    XST((R(9)+0xa8ull), x14_, 4);
    XST((R(9)+0xacull), x15_, 4);
    x4_ = XLD((R(9)+0xa0ull), 4);
    x2_ = XLD((R(9)+0xa4ull), 4);
    x_SUBSS(&x2_, XLD((R(9)+0x98ull), 4));
    x_SUBSS(&x4_, XLD((R(9)+0x94ull), 4));
    x_SUBSS(&x5_, XLD((R(9)+0x94ull), 4));
    x_SUBSS(&x3_, XLD((R(9)+0x98ull), 4));
    x7_ = XLD((R(9)+0x9cull), 4);
    x_SUBSS(&x7_, XLD((R(9)+0x90ull), 4));
    x_SUBSS(&x6_, XLD((R(9)+0x90ull), 4));
    x0_ = x2_;
    x1_ = x4_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, XLD((R(3)), 4));
    x_SUBSS(&x7_, x4_);
    x_SUBSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x7_, XLD((R(3)+0x8ull), 4));
    x_MULSS(&x2_, XLD((R(3)+0x4ull), 4));
    x_ADDSS(&x1_, x2_);
    x_ADDSS(&x1_, x7_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b44114; }
    goto L_1b440b4;
L_1b440b4:
    R(0) = (uint32_t)(LD32((R(9)+0xa8ull)));
    x0_ = XLD((R(9)+0x9cull), 4);
    x1_ = XLD((R(9)+0xa0ull), 4);
    x2_ = XLD((R(9)+0xa4ull), 4);
    ST32((R(9)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xacull)));
    ST32((R(9)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xb0ull)));
    ST32((R(9)+0xa4ull), (uint64_t)(uint32_t)R(0));
    XST((R(9)+0xa8ull), x0_, 4);
    XST((R(9)+0xacull), x1_, 4);
    XST((R(9)+0xb0ull), x2_, 4);
    goto L_1b44114;
L_1b44114:
    x0_ = XLDS((R(4)+0x4ull), 4);
    x5_ = x12_;
    ST32((R(10)+0x10ull), (uint64_t)(uint32_t)R(11));
    x3_ = x13_;
    XST((R(9)+0xbcull), x0_, 4);
    x6_ = x11_;
    x0_ = XLDS((R(4)+0xcull), 4);
    XST((R(9)+0xb4ull), x14_, 4);
    XST((R(9)+0xb8ull), x15_, 4);
    XST((R(9)+0xc0ull), x0_, 4);
    x0_ = XLDS((R(4)+0x10ull), 4);
    XST((R(9)+0xc4ull), x0_, 4);
    x0_ = XLDS((R(4)+0x14ull), 4);
    XST((R(9)+0xc8ull), x0_, 4);
    XST((R(9)+0xccull), x11_, 4);
    XST((R(9)+0xd0ull), x12_, 4);
    XST((R(9)+0xd4ull), x13_, 4);
    x4_ = XLD((R(9)+0xc4ull), 4);
    x2_ = XLD((R(9)+0xc8ull), 4);
    x_SUBSS(&x2_, XLD((R(9)+0xbcull), 4));
    x_SUBSS(&x4_, XLD((R(9)+0xb8ull), 4));
    x_SUBSS(&x5_, XLD((R(9)+0xb8ull), 4));
    x_SUBSS(&x3_, XLD((R(9)+0xbcull), 4));
    x7_ = XLD((R(9)+0xc0ull), 4);
    x_SUBSS(&x7_, XLD((R(9)+0xb4ull), 4));
    x_SUBSS(&x6_, XLD((R(9)+0xb4ull), 4));
    x0_ = x2_;
    x1_ = x4_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, XLD((R(3)), 4));
    x_SUBSS(&x7_, x4_);
    x_SUBSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x7_, XLD((R(3)+0x8ull), 4));
    x_MULSS(&x2_, XLD((R(3)+0x4ull), 4));
    x_ADDSS(&x1_, x2_);
    x_ADDSS(&x1_, x7_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b44289; }
    goto L_1b44229;
L_1b44229:
    R(0) = (uint32_t)(LD32((R(9)+0xccull)));
    x0_ = XLD((R(9)+0xc0ull), 4);
    x1_ = XLD((R(9)+0xc4ull), 4);
    x2_ = XLD((R(9)+0xc8ull), 4);
    ST32((R(9)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xd0ull)));
    ST32((R(9)+0xc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xd4ull)));
    ST32((R(9)+0xc8ull), (uint64_t)(uint32_t)R(0));
    XST((R(9)+0xccull), x0_, 4);
    XST((R(9)+0xd0ull), x1_, 4);
    XST((R(9)+0xd4ull), x2_, 4);
    goto L_1b44289;
L_1b44289:
    x0_ = XLDS((R(4)+0x4ull), 4);
    x5_ = x9_;
    ST32((R(10)+0x14ull), (uint64_t)(uint32_t)R(11));
    x3_ = x10_;
    XST((R(9)+0xe0ull), x0_, 4);
    x6_ = x8_;
    XST((R(9)+0xd8ull), x14_, 4);
    XST((R(9)+0xdcull), x15_, 4);
    XST((R(9)+0xe4ull), x11_, 4);
    XST((R(9)+0xe8ull), x12_, 4);
    XST((R(9)+0xecull), x13_, 4);
    XST((R(9)+0xf0ull), x8_, 4);
    XST((R(9)+0xf4ull), x9_, 4);
    XST((R(9)+0xf8ull), x10_, 4);
    x4_ = XLD((R(9)+0xe8ull), 4);
    x2_ = XLD((R(9)+0xecull), 4);
    x_SUBSS(&x2_, XLD((R(9)+0xe0ull), 4));
    x_SUBSS(&x4_, XLD((R(9)+0xdcull), 4));
    x_SUBSS(&x5_, XLD((R(9)+0xdcull), 4));
    x_SUBSS(&x3_, XLD((R(9)+0xe0ull), 4));
    x7_ = XLD((R(9)+0xe4ull), 4);
    x_SUBSS(&x7_, XLD((R(9)+0xd8ull), 4));
    x_SUBSS(&x6_, XLD((R(9)+0xd8ull), 4));
    x0_ = x2_;
    x1_ = x4_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, XLD((R(3)), 4));
    x_SUBSS(&x7_, x4_);
    x_SUBSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x7_, XLD((R(3)+0x8ull), 4));
    x_MULSS(&x2_, XLD((R(3)+0x4ull), 4));
    x_ADDSS(&x1_, x2_);
    x_ADDSS(&x1_, x7_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b443d1; }
    goto L_1b4438c;
L_1b4438c:
    R(0) = (uint32_t)(LD32((R(9)+0xf0ull)));
    ST32((R(9)+0xe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xf4ull)));
    ST32((R(9)+0xe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xf8ull)));
    ST32((R(9)+0xecull), (uint64_t)(uint32_t)R(0));
    XST((R(9)+0xf0ull), x11_, 4);
    XST((R(9)+0xf4ull), x12_, 4);
    XST((R(9)+0xf8ull), x13_, 4);
    goto L_1b443d1;
L_1b443d1:
    { uint64_t a_ = R(9), b_ = 0xfcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST32((R(10)+0x18ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(10), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_1b443e0;
L_1b443e0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b443eaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b439c0; }
    goto L_1b443f0;
L_1b443f0:
    x15_ = XLDS((R(4)+0x20ull), 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x13_ = XLDS((R(4)+0x40ull), 16);
    x12_ = XLDS((R(4)+0x50ull), 16);
    x11_ = XLDS((R(4)+0x60ull), 16);
    x10_ = XLDS((R(4)+0x70ull), 16);
    x9_ = XLDS((R(4)+0x80ull), 16);
    x8_ = XLDS((R(4)+0x90ull), 16);
    x7_ = XLDS((R(4)+0xa0ull), 16);
    x6_ = XLDS((R(4)+0xb0ull), 16);
    R(3) = LDS64((R(4)+0xd8ull));
    goto L_1b4443e;
L_1b4443e:
    { uint64_t a_ = R(10), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b44460(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1b44460:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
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
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(5)+0xa0ull));
    R(3) = R(9);
    R(14) = R(8);
    R(15) = R(2);
    R(7) = R(1);
    { uint64_t a_ = LD8((R(0))), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b44590; }
    goto L_1b444a2;
L_1b444a2:
    x5_ = XLD((R(2)), 16);
    STS64((R(4)+0x30ull), R(12));
    R(8) = (R(2)+0x10ull);
    x_XORPS(&x1_, x1_);
    STS64((R(4)+0x28ull), R(12));
    x6_ = x5_;
    R(0) = (R(5)+0xffffffffffffff90ull);
    x_ADDPS(&x6_, x5_);
    STS64((R(4)+0x20ull), R(0));
    x4_ = x5_;
    R(2) = (R(1)+0xcull);
    x_SHUFPS(&x4_, x5_, 255);
    R(9) = R(14);
    x_ANDPS(&x5_, XLDS(0x1d3c910ull, 16));
    x_MULPS(&x4_, x6_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x4_, XLDS(0x1d3c900ull, 16));
    x_SUBPS(&x1_, x4_);
    x2_ = x4_;
    x3_ = x4_;
    x_ANDPS(&x1_, XLDS(0x1d3c910ull, 16));
    x_SHUFPS(&x2_, x1_, 227);
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x4_, x1_, 219);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 85);
    x_ADDPS(&x0_, x4_);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, x5_);
    x_MULPS(&x1_, x5_);
    x_SHUFPS(&x2_, x2_, 210);
    x_SHUFPS(&x3_, x3_, 201);
    x_ADDPS(&x6_, x3_);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    XST((R(5)+0xffffffffffffff9cull), x1_, 16);
    XST((R(5)+0xffffffffffffffa8ull), x6_, 16);
    x6_ = XLD((R(1)+0x18ull), 4);
    R(4) -= 8; STS64(R(4), 0x1b44542ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a74c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x6_, x6_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1b44590; }
    goto L_1b4454b;
L_1b4454b:
    x1_ = XLDS(0x1f70010ull, 4);
    R(0) = LD64((R(5)+0x90ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(12));
    R(0) = LD64((R(5)+0x98ull));
    x3_ = XLD((R(3)), 4);
    x2_ = XLD((R(3)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(3)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(0)), x3_, 4);
    XST((R(0)+0x4ull), x2_, 4);
    XST((R(0)+0x8ull), x0_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b447c8;
L_1b44590:
    x2_ = XLD((R(7)+0xcull), 4);
    R(8) = 0x1d3c920ull;
    x1_ = XLD((R(7)+0x10ull), 4);
    R(1) = (R(5)+0xa0ull);
    x_SUBSS(&x1_, XLD((R(7)+0x4ull), 4));
    x0_ = XLD((R(7)+0x14ull), 4);
    R(9) = (uint32_t)(0xc6ull);
    x_SUBSS(&x0_, XLD((R(7)+0x8ull), 4));
    x_SUBSS(&x2_, XLD((R(7)), 4));
    x6_ = XLD((R(14)), 4);
    R(2) = (uint32_t)(0xbd0ull);
    x5_ = XLD((R(14)+0x4ull), 4);
    x4_ = x6_;
    x3_ = XLD((R(14)+0x8ull), 4);
    STS64((R(4)+0x160ull), R(6));
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    XSTS((R(4)+0x120ull), x7_, 16);
    x7_ = XLDS(0x1f6da9cull, 4);
    x_MULSS(&x1_, x7_);
    ST8((R(5)+0xffffffffffffff88ull), 0x1ull);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x2_, x7_);
    XSTS((R(4)+0x74ull), x1_, 4);
    x1_ = x5_;
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = x3_;
    XSTS((R(4)+0x70ull), x2_, 4);
    x2_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x4_, x2_);
    XSTS((R(4)+0x110ull), x8_, 16);
    x8_ = XLD((R(5)+0x80ull), 4);
    x_XORPS(&x1_, x2_);
    x_XORPS(&x0_, x2_);
    XST((R(5)+0xffffffffffffff90ull), x4_, 4);
    XST((R(5)+0xffffffffffffff94ull), x1_, 4);
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    XST((R(5)+0xffffffffffffff9cull), x6_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x5_, 4);
    XST((R(5)+0xffffffffffffffa4ull), x3_, 4);
    R(4) -= 8; STS64(R(4), 0x1b44663ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_18fd390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = R(0);
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    R(8) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(3));
    R(2) = R(15);
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(4) -= 8; STS64(R(4), 0x1b44680ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1b43440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(7)+0x14ull), 4);
    R(1) = (R(5));
    x_ADDSS(&x2_, XLD((R(7)+0x8ull), 4));
    x3_ = XLD((R(7)+0x18ull), 4);
    x_XORPS(&x0_, x0_);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(6));
    x_XORPS(&x1_, x1_);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(6));
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(6));
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(6));
    STS64((R(4)+0x40ull), R(1));
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLDS(0x1f6e0e4ull, 4);
    XST((R(5)+0xfffffffffffffff4ull), x0_, 4);
    x0_ = XLD((R(7)+0x10ull), 4);
    x_ADDSS(&x0_, XLD((R(7)+0x4ull), 4));
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x1_ = XLD((R(7)+0xcull), 4);
    x_ADDSS(&x1_, XLD((R(7)), 4));
    STS64((R(4)+0x38ull), R(1));
    STS64((R(4)+0x30ull), R(12));
    x_MULSS(&x0_, x7_);
    ST32((R(5)+0xffffffffffffffd0ull), 0xffffffffull);
    x_MULSS(&x1_, x7_);
    ST16((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint16_t)R(12));
    x_MULSS(&x2_, x7_);
    ST32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(12));
    XSTS((R(4)+0x28ull), x8_, 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    XSTS((R(4)+0x70ull), x1_, 4);
    XSTS((R(4)+0x78ull), x2_, 4);
    ST32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x20ull), R(3));
    R(2) = LD64((R(5)+0xffffffffffffff80ull));
    R(8) = (R(4)+0x70ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1b44737ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1b5e5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x120ull), 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b44794; }
    goto L_1b44743;
L_1b44743:
    R(0) = LD64((R(5)+0x88ull));
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    x0_ = XLD((R(5)+0xffffffffffffffdcull), 4);
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    x8_ = XLD((R(5)+0xfffffffffffffff4ull), 4);
    XST((R(0)), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffe4ull), 4);
    XST((R(0)+0x8ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    XST((R(0)+0x4ull), x1_, 4);
    R(0) = LD64((R(5)+0x98ull));
    x1_ = XLD((R(5)+0xffffffffffffffecull), 4);
    XST((R(0)), x0_, 4);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    XST((R(0)+0x8ull), x0_, 4);
    XST((R(0)+0x4ull), x1_, 4);
    goto L_1b44794;
L_1b44794:
    { uint64_t a_ = LD8((R(5)+0xffffffffffffff88ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b447a7; }
    goto L_1b4479a;
L_1b4479a:
    R(2) = LD64((R(5)+0xffffffffffffff80ull));
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1b447a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_18fd500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b447a7;
L_1b447a7:
    R(1) = LD64((R(5)+0x90ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(6));
    R(6) = LDS64((R(4)+0x160ull));
    XST((R(1)), x8_, 4);
    x8_ = XLDS((R(4)+0x110ull), 16);
    goto L_1b447c8;
L_1b447c8:
    R(11) = (R(4)+0x140ull);
    R(3) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x30ull));
    R(12) = LD64((R(11)+0x38ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1b447f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b447f0:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffd68ull);
    { uint64_t a_ = R(4), b_ = 0x398ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(5)+0x2e0ull));
    R(6) = R(8);
    XSTS((R(4)+0x300ull), x13_, 16);
    R(15) = R(2);
    x13_ = x3_;
    R(14) = R(1);
    { uint64_t a_ = LD8((R(0))), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b448ad; }
    goto L_1b44836;
L_1b44836:
    R(0) = (R(2)+0x24ull);
    STS8((R(4)+0x30ull), 0x1ull);
    R(9) = (R(2)+0x30ull);
    STS64((R(4)+0x28ull), R(15));
    R(2) = (R(1)+0x24ull);
    STS64((R(4)+0x20ull), R(0));
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = R(14);
    R(4) -= 8; STS64(R(4), 0x1b4485dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a84070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b448ad; }
    goto L_1b44861;
L_1b44861:
    R(0) = LDS64((R(5)+0x2e8ull));
    R(1) = (uint32_t)(0x2ull);
    x1_ = XLDS(0x1f70010ull, 4);
    ST16((R(0)+0x18ull), (uint64_t)(uint16_t)R(1));
    ST32((R(0)+0x34ull), 0x0ull);
    x3_ = XLD((R(6)), 4);
    x2_ = XLD((R(6)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(6)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(0)+0x28ull), x3_, 4);
    XST((R(0)+0x2cull), x2_, 4);
    XST((R(0)+0x30ull), x0_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b45e8e;
L_1b448ad:
    STS64((R(4)+0x3d8ull), R(3));
    R(0) = (R(14)+0xcull);
    STS64((R(4)+0x390ull), R(7));
    R(8) = (R(14)+0x30ull);
    STS64((R(4)+0x388ull), R(12));
    R(2) = (R(14)+0x24ull);
    STS64((R(4)+0x380ull), R(13));
    R(12) = (R(14)+0x18ull);
    XSTS((R(4)+0x370ull), x6_, 16);
    R(1) = (R(5)+0x120ull);
    XSTS((R(4)+0x360ull), x7_, 16);
    R(9) = R(14);
    XSTS((R(4)+0x350ull), x8_, 16);
    XSTS((R(4)+0x340ull), x9_, 16);
    XSTS((R(4)+0x330ull), x10_, 16);
    XSTS((R(4)+0x320ull), x11_, 16);
    XSTS((R(4)+0x310ull), x12_, 16);
    XSTS((R(4)+0x2f0ull), x14_, 16);
    STS64((R(4)+0x28ull), R(12));
    XSTS((R(4)+0x2e0ull), x15_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b44945ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aa2750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(15)+0x18ull);
    R(9) = R(15);
    STS64((R(4)+0x28ull), R(1));
    R(0) = (R(15)+0xcull);
    R(8) = (R(15)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (R(5)+0x180ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(8));
    R(2) = (R(15)+0x24ull);
    R(4) -= 8; STS64(R(4), 0x1b44972ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aa2750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLDS(0x1f70010ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    x0_ = XLD((R(14)+0x30ull), 4);
    x1_ = XLD((R(14)+0x38ull), 4);
    x_XORPS(&x0_, x10_);
    x7_ = XLD((R(14)), 4);
    x_XORPS(&x1_, x10_);
    x8_ = XLD((R(14)+0x4ull), 4);
    x6_ = XLD((R(14)+0x8ull), 4);
    x15_ = x8_;
    x3_ = XLD((R(14)+0x24ull), 4);
    x2_ = XLD((R(14)+0x28ull), 4);
    x_XORPS(&x3_, x10_);
    x4_ = XLD((R(14)+0x2cull), 4);
    x_XORPS(&x2_, x10_);
    x12_ = XLD((R(14)+0xcull), 4);
    x_XORPS(&x4_, x10_);
    x9_ = XLD((R(14)+0x10ull), 4);
    x11_ = XLD((R(14)+0x14ull), 4);
    x14_ = XLD((R(12)), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLD((R(14)+0x34ull), 4);
    x_XORPS(&x0_, x10_);
    XSTS((R(4)+0x78ull), x1_, 4);
    x1_ = XLD((R(14)+0x34ull), 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    x0_ = XLD((R(14)+0x30ull), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLD((R(14)+0x38ull), 4);
    XSTS((R(5)+0xffffffffffffff88ull), x0_, 4);
    x0_ = XLD((R(12)+0x4ull), 4);
    XSTS((R(5)+0x2e0ull), x0_, 4);
    x0_ = XLD((R(12)+0x8ull), 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x15_, x2_);
    XSTS((R(5)+0xffffffffffffff84ull), x1_, 4);
    x1_ = x6_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x15_, x0_);
    XSTS((R(5)+0xffffffffffffffb0ull), x7_, 4);
    XSTS((R(4)+0x48ull), x8_, 4);
    XSTS((R(4)+0x50ull), x6_, 4);
    XSTS((R(5)+0xffffffffffffffb4ull), x12_, 4);
    XSTS((R(5)+0xffffffffffffffe8ull), x9_, 4);
    x_ADDSS(&x15_, x1_);
    XSTS((R(4)+0x4cull), x11_, 4);
    XSTS((R(4)+0x40ull), x14_, 4);
    R(7) = LDS64((R(5)+0x2e8ull));
    R(3) = (R(5)+0x188ull);
    x5_ = x9_;
    x1_ = x11_;
    x_MULSS(&x5_, x2_);
    x0_ = x12_;
    R(0) = (uint32_t)(0x8ull);
    x_MULSS(&x0_, x3_);
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    x_MULSS(&x1_, x4_);
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    x_ADDSS(&x5_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x3_);
    x3_ = XLDS((R(5)+0x2e0ull), 4);
    x_ADDSS(&x5_, x1_);
    XSTS((R(4)+0x68ull), x5_, 4);
    x5_ = XLDS((R(5)+0x2e0ull), 4);
    x_MULSS(&x5_, x2_);
    x2_ = XLDS((R(4)+0x44ull), 4);
    x1_ = x2_;
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, x4_);
    x0_ = XLD((R(6)+0x8ull), 4);
    x4_ = x6_;
    x6_ = x2_;
    x_MULSS(&x4_, x0_);
    x2_ = x9_;
    x_MULSS(&x6_, x0_);
    x9_ = XLD((R(6)), 4);
    x_ADDSS(&x5_, x1_);
    x14_ = x9_;
    x1_ = x8_;
    x_MULSS(&x14_, x12_);
    x_XORPS(&x12_, x12_);
    XSTS((R(4)+0x6cull), x5_, 4);
    x5_ = x11_;
    x11_ = x9_;
    x_MULSS(&x5_, x0_);
    x0_ = XLD((R(6)+0x4ull), 4);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x9_, XLDS((R(4)+0x40ull), 4));
    x_MULSS(&x11_, x7_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x14_, x2_);
    x_ADDSS(&x9_, x3_);
    x_ADDSS(&x11_, x4_);
    x_ADDSS(&x14_, x5_);
    x_ADDSS(&x9_, x6_);
    x_XORPS(&x11_, x10_);
    x_XORPS(&x14_, x10_);
    x_XORPS(&x9_, x10_);
    x10_ = XLDS((R(4)+0x68ull), 4);
    goto L_1b44b81;
L_1b44b81:
    x0_ = XLD((R(3)), 4);
    R(0) = (R(5)+0xffffffffffffffecull);
    x5_ = XLD((R(3)+0xfffffffffffffff8ull), 4);
    R(9) = (R(4)+0x58ull);
    x1_ = XLDS((R(4)+0x48ull), 4);
    R(8) = (R(5)+0xffffffffffffff90ull);
    x2_ = XLDS((R(5)+0xffffffffffffffe8ull), 4);
    R(2) = (R(5)+0xffffffffffffff80ull);
    x3_ = XLDS((R(5)+0x2e0ull), 4);
    R(1) = (R(4)+0x70ull);
    x6_ = XLDS((R(4)+0x50ull), 4);
    x4_ = x5_;
    x_MULSS(&x4_, XLDS((R(5)+0xffffffffffffffb4ull), 4));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x68ull);
    x7_ = XLDS((R(4)+0x4cull), 4);
    x8_ = XLDS((R(4)+0x44ull), 4);
    x_MULSS(&x7_, x0_);
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x8_, x0_);
    x_MULSS(&x6_, x0_);
    x0_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x1_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffb0ull), 4));
    x_ADDSS(&x4_, x2_);
    x_MULSS(&x5_, XLDS((R(4)+0x40ull), 4));
    x_ADDSS(&x0_, x1_);
    XSTS((R(4)+0x58ull), x11_, 4);
    x_ADDSS(&x4_, x7_);
    XSTS((R(4)+0x5cull), x14_, 4);
    x_ADDSS(&x5_, x3_);
    XSTS((R(4)+0x60ull), x9_, 4);
    x_ADDSS(&x0_, x6_);
    x_ADDSS(&x4_, x10_);
    x_ADDSS(&x5_, x8_);
    x_ADDSS(&x0_, x15_);
    XSTS((R(5)+0xffffffffffffff94ull), x4_, 4);
    x_ADDSS(&x5_, XLDS((R(4)+0x6cull), 4));
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x5_, 4);
    R(4) -= 8; STS64(R(4), 0x1b44c5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a849a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b44d32; }
    goto L_1b44c64;
L_1b44c64:
    x0_ = XLDS((R(4)+0x68ull), 4);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1b44d32; }
    goto L_1b44c74;
L_1b44c74:
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    if (CC_A(&F)) { goto L_1b44d32; }
    goto L_1b44c7e;
L_1b44c7e:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x13_ = x0_;
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(0)+R(0)*2);
    R(0) = 0x4b0000ull;
    x4_ = XLD((R(0)+R(1)*4+0x1c04844ull), 4);
    x5_ = XLD((R(0)+R(1)*4+0x1c04840ull), 4);
    x0_ = x4_;
    x8_ = XLD((R(0)+R(1)*4+0x1c04848ull), 4);
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(14)), 4));
    x2_ = x5_;
    R(0) = (uint32_t)(LD32((R(3)+0xfffffffffffffff8ull)));
    x_MULSS(&x2_, XLD((R(14)+0x4ull), 4));
    x1_ = x4_;
    x_MULSS(&x5_, XLD((R(14)+0x8ull), 4));
    x6_ = x8_;
    x_MULSS(&x0_, XLD((R(14)+0xcull), 4));
    x7_ = x8_;
    x_MULSS(&x1_, XLD((R(14)+0x10ull), 4));
    x_MULSS(&x4_, XLD((R(14)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x6_, XLD((R(12)), 4));
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x7_, XLD((R(12)+0x4ull), 4));
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x8_, XLD((R(12)+0x8ull), 4));
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x5_, x8_);
    XST((R(7)+0x28ull), x3_, 4);
    XST((R(7)+0x2cull), x2_, 4);
    XST((R(7)+0x30ull), x5_, 4);
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xfffffffffffffffcull)));
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3))));
    ST32((R(7)+0x24ull), (uint64_t)(uint32_t)R(0));
    goto L_1b44d32;
L_1b44d32:
    { uint64_t a_ = R(3), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffb8ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(5)+0xffffffffffffffb8ull), r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b44d3bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b44b81; }
    goto L_1b44d41;
L_1b44d41:
    R(15) = LDS64((R(5)+0x2c8ull));
    R(0) = LDS64((R(5)+0xfffffffffffffff0ull));
    x10_ = XLDS(0x1f70010ull, 4);
    R(6) = LDS64((R(5)+0x2d0ull));
    x5_ = XLD((R(15)+0x4ull), 4);
    x7_ = XLD((R(15)+0x8ull), 4);
    x11_ = x5_;
    x6_ = XLD((R(15)+0xcull), 4);
    x8_ = XLD((R(15)+0x10ull), 4);
    x0_ = XLD((R(0)), 4);
    x14_ = x8_;
    x15_ = XLD((R(15)+0x14ull), 4);
    x_XORPS(&x0_, x10_);
    x9_ = XLD((R(15)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x4_ = XLD((R(15)+0x2cull), 4);
    x_XORPS(&x1_, x10_);
    x3_ = XLD((R(15)+0x24ull), 4);
    x_XORPS(&x4_, x10_);
    x2_ = XLD((R(15)+0x28ull), 4);
    x_XORPS(&x3_, x10_);
    XSTS((R(4)+0x70ull), x0_, 4);
    x_XORPS(&x2_, x10_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x0_, x10_);
    XSTS((R(4)+0x74ull), x1_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLD((R(0)), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffff88ull), x0_, 4);
    x0_ = XLD((R(15)+0x18ull), 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    x0_ = XLD((R(15)+0x1cull), 4);
    XSTS((R(5)+0x2e0ull), x0_, 4);
    x0_ = XLD((R(15)+0x20ull), 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    x0_ = x9_;
    x_MULSS(&x0_, x3_);
    XSTS((R(5)+0xffffffffffffff84ull), x1_, 4);
    x1_ = x7_;
    x_MULSS(&x1_, x4_);
    XSTS((R(4)+0x50ull), x15_, 4);
    XSTS((R(4)+0x48ull), x8_, 4);
    x8_ = XLD((R(6)+0x8ull), 4);
    x_MULSS(&x11_, x2_);
    x_MULSS(&x14_, x2_);
    x_ADDSS(&x11_, x0_);
    XSTS((R(4)+0x68ull), x6_, 4);
    x0_ = x6_;
    XSTS((R(4)+0x6cull), x7_, 4);
    x_MULSS(&x0_, x3_);
    x6_ = x8_;
    x_MULSS(&x6_, x7_);
    x7_ = x8_;
    x_MULSS(&x7_, XLDS((R(4)+0x50ull), 4));
    x_ADDSS(&x11_, x1_);
    x_ADDSS(&x14_, x0_);
    XSTS((R(5)+0xffffffffffffffb4ull), x5_, 4);
    x0_ = XLDS((R(4)+0x44ull), 4);
    x1_ = x15_;
    x15_ = XLDS((R(5)+0x2e0ull), 4);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x14_, x1_);
    x_MULSS(&x15_, x2_);
    XSTS((R(4)+0x40ull), x9_, 4);
    x_ADDSS(&x15_, x0_);
    x0_ = XLDS((R(4)+0x4cull), 4);
    x1_ = x0_;
    x_MULSS(&x8_, x0_);
    x_MULSS(&x1_, x4_);
    x4_ = XLD((R(6)+0x4ull), 4);
    x0_ = x4_;
    x_ADDSS(&x15_, x1_);
    x_MULSS(&x0_, x5_);
    x5_ = XLD((R(6)), 4);
    x1_ = x4_;
    x_MULSS(&x1_, XLDS((R(4)+0x48ull), 4));
    x_MULSS(&x4_, XLDS((R(5)+0x2e0ull), 4));
    x2_ = x5_;
    R(3) = (R(5)+0x128ull);
    x3_ = x5_;
    x_MULSS(&x2_, x9_);
    x_MULSS(&x3_, XLDS((R(4)+0x68ull), 4));
    x_MULSS(&x5_, XLDS((R(4)+0x44ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x5_, x4_);
    x_ADDSS(&x2_, x6_);
    x_ADDSS(&x3_, x7_);
    x_ADDSS(&x5_, x8_);
    XSTS((R(4)+0x58ull), x2_, 4);
    XSTS((R(4)+0x5cull), x3_, 4);
    XSTS((R(4)+0x60ull), x5_, 4);
    goto L_1b44f30;
L_1b44f30:
    x2_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    R(0) = (R(5)+0xffffffffffffffecull);
    x5_ = XLD((R(3)+0xfffffffffffffff8ull), 4);
    R(9) = (R(4)+0x58ull);
    x8_ = XLD((R(3)), 4);
    R(8) = (R(5)+0xffffffffffffff90ull);
    x3_ = x5_;
    STS64((R(4)+0x28ull), R(0));
    x4_ = x5_;
    x_MULSS(&x3_, x9_);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    x_MULSS(&x4_, XLDS((R(4)+0x68ull), 4));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    x_MULSS(&x5_, XLDS((R(4)+0x44ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffb4ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLDS((R(4)+0x48ull), 4));
    x6_ = x8_;
    x_MULSS(&x2_, XLDS((R(5)+0x2e0ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x6_, XLDS((R(4)+0x6cull), 4));
    x_ADDSS(&x4_, x1_);
    x0_ = x11_;
    x7_ = x8_;
    x_MULSS(&x7_, XLDS((R(4)+0x50ull), 4));
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x8_, XLDS((R(4)+0x4cull), 4));
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x4_, x7_);
    x1_ = x14_;
    x_ADDSS(&x5_, x8_);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x1_, x4_);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 4);
    x0_ = x15_;
    x_ADDSS(&x0_, x5_);
    XSTS((R(5)+0xffffffffffffff94ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1b44ff3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a849a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b45105; }
    goto L_1b44ffc;
L_1b44ffc:
    x9_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    rt_ucomi(&F, x9_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1b450fe; }
    goto L_1b4500c;
L_1b4500c:
    rt_ucomi(&F, x9_.f[0], (x13_).f[0]);
    if (CC_A(&F)) { goto L_1b450fe; }
    goto L_1b45016;
L_1b45016:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x13_ = x9_;
    R(13) = (uint32_t)(0x1ull);
    R(1) = (R(0)+R(0)*2);
    R(0) = 0x4b0000ull;
    x8_ = XLD((R(0)+R(1)*4+0x1c04840ull), 4);
    x6_ = XLD((R(0)+R(1)*4+0x1c04844ull), 4);
    x_XORPS(&x8_, x10_);
    x7_ = XLD((R(0)+R(1)*4+0x1c04848ull), 4);
    x3_ = x8_;
    x_MULSS(&x3_, XLD((R(15)), 4));
    x2_ = x8_;
    x_MULSS(&x2_, XLD((R(15)+0x4ull), 4));
    x_XORPS(&x6_, x10_);
    x_MULSS(&x8_, XLD((R(15)+0x8ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(15)+0xcull), 4));
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(15)+0x10ull), 4));
    x_XORPS(&x7_, x10_);
    x_MULSS(&x6_, XLD((R(15)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x2_, x1_);
    x0_ = x9_;
    x1_ = x9_;
    x4_ = x7_;
    x_MULSS(&x4_, XLD((R(15)+0x18ull), 4));
    x_ADDSS(&x8_, x6_);
    x5_ = x7_;
    x_MULSS(&x7_, XLD((R(15)+0x20ull), 4));
    x_MULSS(&x5_, XLD((R(15)+0x1cull), 4));
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x8_, x7_);
    x_ADDSS(&x2_, x5_);
    XST((R(7)+0x28ull), x3_, 4);
    XST((R(7)+0x30ull), x8_, 4);
    XST((R(7)+0x2cull), x2_, 4);
    x_MULSS(&x1_, XLD((R(6)), 4));
    x_MULSS(&x0_, XLD((R(6)+0x4ull), 4));
    x_MULSS(&x9_, XLD((R(6)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(3)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x0_, XLD((R(3)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x9_, XLD((R(3)), 4));
    XST((R(7)+0x1cull), x1_, 4);
    XST((R(7)+0x20ull), x0_, 4);
    XST((R(7)+0x24ull), x9_, 4);
    goto L_1b450fe;
L_1b450fe:
    x9_ = XLDS((R(4)+0x40ull), 4);
    goto L_1b45105;
L_1b45105:
    { uint64_t a_ = R(3), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(5)+0xffffffffffffffc0ull), r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b4510eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b44f30; }
    goto L_1b45114;
L_1b45114:
    R(4) -= 8; STS64(R(4), 0x1b45119ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aa42a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = R(0);
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b45125ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aa42a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = LDS64((R(5)+0x2c0ull));
    R(11) = 0x4b0000ull;
    R(9) = R(0);
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(0x2ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x9_ = XLD((R(14)+0x18ull), 4);
    x10_ = XLD((R(14)+0x1cull), 4);
    x11_ = XLD((R(14)+0x20ull), 4);
    x14_ = XLD((R(14)+0xcull), 4);
    x15_ = XLD((R(14)+0x10ull), 4);
    goto L_1b45165;
L_1b45165:
    x4_ = XLD((R(8)+R(11)+0x1c04894ull), 4);
    x5_ = XLD((R(8)+R(11)+0x1c04890ull), 4);
    x0_ = x4_;
    x8_ = XLD((R(8)+R(11)+0x1c04898ull), 4);
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(14)), 4));
    x2_ = x5_;
    x_MULSS(&x5_, XLD((R(14)+0x8ull), 4));
    x1_ = x4_;
    x_MULSS(&x2_, XLD((R(14)+0x4ull), 4));
    x6_ = x8_;
    x_MULSS(&x4_, XLD((R(14)+0x14ull), 4));
    x7_ = x8_;
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x1_, x15_);
    x4_ = XLD((R(8)+R(11)+0x1c048a0ull), 4);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x8_, x11_);
    x0_ = x4_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x6_, x9_);
    x_ADDSS(&x5_, x8_);
    x_MULSS(&x7_, x10_);
    x8_ = XLD((R(8)+R(11)+0x1c048a4ull), 4);
    x_ADDSS(&x3_, x6_);
    x1_ = x4_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x4_, XLD((R(14)+0x14ull), 4));
    x_ADDSS(&x2_, x7_);
    XST((R(5)+R(8)+0x8ull), x5_, 4);
    x6_ = x8_;
    x5_ = XLD((R(8)+R(11)+0x1c0489cull), 4);
    x7_ = x8_;
    XST((R(5)+R(8)), x3_, 4);
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(14)), 4));
    XST((R(5)+R(8)+0x4ull), x2_, 4);
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(14)+0x4ull), 4));
    x_MULSS(&x5_, XLD((R(14)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x6_, x9_);
    x4_ = XLD((R(8)+R(11)+0x1c048acull), 4);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x7_, x10_);
    x0_ = x4_;
    x_ADDSS(&x3_, x6_);
    x_MULSS(&x8_, x11_);
    x1_ = x4_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x4_, XLD((R(14)+0x14ull), 4));
    x_ADDSS(&x2_, x7_);
    XST((R(5)+R(8)+0xcull), x3_, 4);
    x_ADDSS(&x5_, x8_);
    x8_ = XLD((R(8)+R(11)+0x1c048b0ull), 4);
    x6_ = x8_;
    x_MULSS(&x1_, x15_);
    XST((R(5)+R(8)+0x10ull), x2_, 4);
    x7_ = x8_;
    XST((R(5)+R(8)+0x14ull), x5_, 4);
    x5_ = XLD((R(8)+R(11)+0x1c048a8ull), 4);
    x3_ = x5_;
    x_MULSS(&x6_, x9_);
    x_MULSS(&x3_, XLD((R(14)), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(14)+0x4ull), 4));
    x_MULSS(&x5_, XLD((R(14)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x7_, x10_);
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x8_, x11_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x5_, x8_);
    XST((R(5)+R(8)+0x18ull), x3_, 4);
    XST((R(5)+R(8)+0x1cull), x2_, 4);
    XST((R(5)+R(8)+0x20ull), x5_, 4);
    x4_ = XLD((R(8)+R(11)+0x1c048b8ull), 4);
    x5_ = XLD((R(8)+R(11)+0x1c048b4ull), 4);
    x0_ = x4_;
    x8_ = XLD((R(8)+R(11)+0x1c048bcull), 4);
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(14)), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(14)+0x4ull), 4));
    x1_ = x4_;
    x_MULSS(&x5_, XLD((R(14)+0x8ull), 4));
    x6_ = x8_;
    x_MULSS(&x4_, XLD((R(14)+0x14ull), 4));
    x7_ = x8_;
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x1_, x15_);
    x4_ = XLD((R(8)+R(11)+0x1c048c4ull), 4);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x6_, x9_);
    x0_ = x4_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x7_, x10_);
    x_ADDSS(&x3_, x6_);
    x_MULSS(&x8_, x11_);
    x1_ = x4_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x4_, XLD((R(14)+0x14ull), 4));
    x_ADDSS(&x2_, x7_);
    XST((R(5)+R(8)+0x24ull), x3_, 4);
    x_ADDSS(&x5_, x8_);
    x8_ = XLD((R(8)+R(11)+0x1c048c8ull), 4);
    x6_ = x8_;
    x_MULSS(&x1_, x15_);
    XST((R(5)+R(8)+0x28ull), x2_, 4);
    x7_ = x8_;
    XST((R(5)+R(8)+0x2cull), x5_, 4);
    x5_ = XLD((R(8)+R(11)+0x1c048c0ull), 4);
    x3_ = x5_;
    x_MULSS(&x6_, x9_);
    x_MULSS(&x3_, XLD((R(14)), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(14)+0x4ull), 4));
    x_MULSS(&x5_, XLD((R(14)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x7_, x10_);
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x8_, x11_);
    x4_ = XLD((R(8)+R(11)+0x1c048d0ull), 4);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x2_, x7_);
    x0_ = x4_;
    x1_ = x4_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x4_, XLD((R(14)+0x14ull), 4));
    x_ADDSS(&x5_, x8_);
    x8_ = XLD((R(8)+R(11)+0x1c048d4ull), 4);
    XST((R(5)+R(8)+0x30ull), x3_, 4);
    x6_ = x8_;
    XST((R(5)+R(8)+0x34ull), x2_, 4);
    x7_ = x8_;
    XST((R(5)+R(8)+0x38ull), x5_, 4);
    x5_ = XLD((R(8)+R(11)+0x1c048ccull), 4);
    x3_ = x5_;
    x_MULSS(&x1_, x15_);
    x_MULSS(&x3_, XLD((R(14)), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(14)+0x4ull), 4));
    x_MULSS(&x5_, XLD((R(14)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x6_, x9_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x7_, x10_);
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x8_, x11_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x5_, x8_);
    XST((R(5)+R(8)+0x3cull), x3_, 4);
    XST((R(5)+R(8)+0x40ull), x2_, 4);
    XST((R(5)+R(8)+0x44ull), x5_, 4);
    { uint64_t a_ = R(8), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b454cdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b45165; }
    goto L_1b454d3;
L_1b454d3:
    x9_ = XLD((R(15)+0x18ull), 4);
    x10_ = XLD((R(15)+0x1cull), 4);
    x11_ = XLD((R(15)+0x20ull), 4);
    x14_ = XLD((R(15)+0xcull), 4);
    x15_ = XLD((R(15)+0x10ull), 4);
    goto L_1b454f1;
L_1b454f1:
    x4_ = XLD((R(2)+R(11)+0x1c04894ull), 4);
    x5_ = XLD((R(2)+R(11)+0x1c04890ull), 4);
    x0_ = x4_;
    x8_ = XLD((R(2)+R(11)+0x1c04898ull), 4);
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(15)), 4));
    x2_ = x5_;
    x_MULSS(&x5_, XLD((R(15)+0x8ull), 4));
    x1_ = x4_;
    x_MULSS(&x2_, XLD((R(15)+0x4ull), 4));
    x6_ = x8_;
    x_MULSS(&x4_, XLD((R(15)+0x14ull), 4));
    x7_ = x8_;
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x1_, x15_);
    x4_ = XLD((R(2)+R(11)+0x1c048a0ull), 4);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x8_, x11_);
    x0_ = x4_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x6_, x9_);
    x_ADDSS(&x5_, x8_);
    x_MULSS(&x7_, x10_);
    x8_ = XLD((R(2)+R(11)+0x1c048a4ull), 4);
    x_ADDSS(&x3_, x6_);
    x1_ = x4_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x4_, XLD((R(15)+0x14ull), 4));
    x_ADDSS(&x2_, x7_);
    XST((R(5)+R(2)+0x98ull), x5_, 4);
    x6_ = x8_;
    x5_ = XLD((R(2)+R(11)+0x1c0489cull), 4);
    x7_ = x8_;
    XST((R(5)+R(2)+0x90ull), x3_, 4);
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(15)), 4));
    XST((R(5)+R(2)+0x94ull), x2_, 4);
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(15)+0x4ull), 4));
    x_MULSS(&x5_, XLD((R(15)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x6_, x9_);
    x4_ = XLD((R(2)+R(11)+0x1c048acull), 4);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x7_, x10_);
    x0_ = x4_;
    x_ADDSS(&x3_, x6_);
    x_MULSS(&x8_, x11_);
    x1_ = x4_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x4_, XLD((R(15)+0x14ull), 4));
    x_ADDSS(&x2_, x7_);
    XST((R(5)+R(2)+0x9cull), x3_, 4);
    x_ADDSS(&x5_, x8_);
    x8_ = XLD((R(2)+R(11)+0x1c048b0ull), 4);
    x6_ = x8_;
    x_MULSS(&x1_, x15_);
    XST((R(5)+R(2)+0xa0ull), x2_, 4);
    x7_ = x8_;
    XST((R(5)+R(2)+0xa4ull), x5_, 4);
    x5_ = XLD((R(2)+R(11)+0x1c048a8ull), 4);
    x3_ = x5_;
    x_MULSS(&x6_, x9_);
    x_MULSS(&x3_, XLD((R(15)), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(15)+0x4ull), 4));
    x_MULSS(&x5_, XLD((R(15)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x7_, x10_);
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x8_, x11_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x5_, x8_);
    XST((R(5)+R(2)+0xa8ull), x3_, 4);
    XST((R(5)+R(2)+0xacull), x2_, 4);
    XST((R(5)+R(2)+0xb0ull), x5_, 4);
    x4_ = XLD((R(2)+R(11)+0x1c048b8ull), 4);
    x5_ = XLD((R(2)+R(11)+0x1c048b4ull), 4);
    x0_ = x4_;
    x8_ = XLD((R(2)+R(11)+0x1c048bcull), 4);
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(15)), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(15)+0x4ull), 4));
    x1_ = x4_;
    x_MULSS(&x5_, XLD((R(15)+0x8ull), 4));
    x6_ = x8_;
    x_MULSS(&x4_, XLD((R(15)+0x14ull), 4));
    x7_ = x8_;
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x1_, x15_);
    x4_ = XLD((R(2)+R(11)+0x1c048c4ull), 4);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x6_, x9_);
    x0_ = x4_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x7_, x10_);
    x_ADDSS(&x3_, x6_);
    x_MULSS(&x8_, x11_);
    x1_ = x4_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x4_, XLD((R(15)+0x14ull), 4));
    x_ADDSS(&x2_, x7_);
    XST((R(5)+R(2)+0xb4ull), x3_, 4);
    x_ADDSS(&x5_, x8_);
    x8_ = XLD((R(2)+R(11)+0x1c048c8ull), 4);
    x6_ = x8_;
    x_MULSS(&x1_, x15_);
    XST((R(5)+R(2)+0xb8ull), x2_, 4);
    x7_ = x8_;
    XST((R(5)+R(2)+0xbcull), x5_, 4);
    x5_ = XLD((R(2)+R(11)+0x1c048c0ull), 4);
    x3_ = x5_;
    x_MULSS(&x6_, x9_);
    x_MULSS(&x3_, XLD((R(15)), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(15)+0x4ull), 4));
    x_MULSS(&x5_, XLD((R(15)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x7_, x10_);
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x8_, x11_);
    x4_ = XLD((R(2)+R(11)+0x1c048d0ull), 4);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x2_, x7_);
    x0_ = x4_;
    x1_ = x4_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x4_, XLD((R(15)+0x14ull), 4));
    x_ADDSS(&x5_, x8_);
    x8_ = XLD((R(2)+R(11)+0x1c048d4ull), 4);
    XST((R(5)+R(2)+0xc0ull), x3_, 4);
    x6_ = x8_;
    XST((R(5)+R(2)+0xc4ull), x2_, 4);
    x7_ = x8_;
    XST((R(5)+R(2)+0xc8ull), x5_, 4);
    x5_ = XLD((R(2)+R(11)+0x1c048ccull), 4);
    x3_ = x5_;
    x_MULSS(&x1_, x15_);
    x_MULSS(&x3_, XLD((R(15)), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(15)+0x4ull), 4));
    x_MULSS(&x5_, XLD((R(15)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x6_, x9_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x7_, x10_);
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x8_, x11_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x5_, x8_);
    XST((R(5)+R(2)+0xccull), x3_, 4);
    XST((R(5)+R(2)+0xd0ull), x2_, 4);
    XST((R(5)+R(2)+0xd4ull), x5_, 4);
    { uint64_t a_ = R(2), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b4587dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b454f1; }
    goto L_1b45883;
L_1b45883:
    x6_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    R(15) = (R(5));
    x7_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    R(0) = (uint32_t)(0xcull);
    x8_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x9_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    x10_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    x11_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    XSTS((R(5)+0x2e0ull), x6_, 4);
    XSTS((R(4)+0x48ull), x7_, 4);
    XSTS((R(4)+0x4cull), x8_, 4);
    XSTS((R(4)+0x50ull), x9_, 4);
    XSTS((R(4)+0x40ull), x10_, 4);
    XSTS((R(4)+0x44ull), x11_, 4);
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    goto L_1b458e0;
L_1b458e0:
    x14_ = XLD((R(15)), 4);
    x2_ = XLD((R(15)+0x4ull), 4);
    x0_ = x14_;
    x_MULSS(&x2_, XLD((R(6)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(6)), 4));
    x15_ = XLD((R(15)+0x8ull), 4);
    x1_ = x15_;
    x_MULSS(&x1_, XLD((R(6)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1b45d0b; }
    goto L_1b45919;
L_1b45919:
    R(0) = (uint32_t)(LD8((R(3))));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD8((R(3)+0x1ull)));
    x6_ = XLD((R(5)+R(1)*4+0x120ull), 4);
    x7_ = XLD((R(5)+R(1)*4+0x124ull), 4);
    x8_ = XLD((R(5)+R(1)*4+0x128ull), 4);
    R(1) = (R(0)+R(0)*2);
    XSTS((R(4)+0x70ull), x6_, 4);
    x9_ = XLD((R(5)+R(1)*4+0x120ull), 4);
    x10_ = XLD((R(5)+R(1)*4+0x124ull), 4);
    x3_ = x9_;
    x11_ = XLD((R(5)+R(1)*4+0x128ull), 4);
    x_SUBSS(&x3_, x6_);
    x4_ = x10_;
    XSTS((R(4)+0x74ull), x7_, 4);
    x_SUBSS(&x4_, x7_);
    XSTS((R(4)+0x78ull), x8_, 4);
    x5_ = x11_;
    XSTS((R(5)+0xffffffffffffff80ull), x9_, 4);
    x_SUBSS(&x5_, x8_);
    XSTS((R(5)+0xffffffffffffff84ull), x10_, 4);
    x0_ = x3_;
    XSTS((R(5)+0xffffffffffffff88ull), x11_, 4);
    x_MULSS(&x0_, x3_);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x12_).f[0]);
    if (CC_BE(&F)) { goto L_1b45a23; }
    goto L_1b459ca;
L_1b459ca:
    x0_ = XLDS(0x1f6d95cull, 4);
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_SUBSS(&x6_, x3_);
    x_SUBSS(&x7_, x4_);
    x_ADDSS(&x9_, x3_);
    x_SUBSS(&x8_, x5_);
    x_ADDSS(&x10_, x4_);
    XSTS((R(4)+0x70ull), x6_, 4);
    x_ADDSS(&x11_, x5_);
    XSTS((R(4)+0x74ull), x7_, 4);
    XSTS((R(5)+0xffffffffffffff80ull), x9_, 4);
    XSTS((R(4)+0x78ull), x8_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x10_, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x11_, 4);
    goto L_1b45a23;
L_1b45a23:
    R(14) = R(9);
    R(3) = (R(5)+0x98ull);
    R(12) = (uint32_t)(0xcull);
    goto L_1b45a33;
L_1b45a33:
    x3_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    x4_ = XLD((R(3)+0xfffffffffffffff8ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(6)+0x4ull), 4));
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(6)), 4));
    x5_ = XLD((R(3)), 4);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(6)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_1b45cc3; }
    goto L_1b45a6a;
L_1b45a6a:
    x_MULSS(&x3_, XLD((R(15)+0x4ull), 4));
    x0_ = x14_;
    x_MULSS(&x0_, x4_);
    x1_ = x15_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_1b45cc3; }
    goto L_1b45a92;
L_1b45a92:
    R(0) = (uint32_t)(LD8((R(14))));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD8((R(14)+0x1ull)));
    x6_ = XLD((R(5)+R(1)*4+0x180ull), 4);
    x7_ = XLD((R(5)+R(1)*4+0x184ull), 4);
    x8_ = XLD((R(5)+R(1)*4+0x188ull), 4);
    R(1) = (R(0)+R(0)*2);
    XSTS((R(5)+0xffffffffffffff90ull), x6_, 4);
    x9_ = XLD((R(5)+R(1)*4+0x180ull), 4);
    x10_ = XLD((R(5)+R(1)*4+0x184ull), 4);
    x3_ = x9_;
    x11_ = XLD((R(5)+R(1)*4+0x188ull), 4);
    x_SUBSS(&x3_, x6_);
    x4_ = x10_;
    XSTS((R(5)+0xffffffffffffff94ull), x7_, 4);
    x_SUBSS(&x4_, x7_);
    XSTS((R(5)+0xffffffffffffff98ull), x8_, 4);
    x5_ = x11_;
    XSTS((R(4)+0x58ull), x9_, 4);
    x_SUBSS(&x5_, x8_);
    XSTS((R(4)+0x5cull), x10_, 4);
    x0_ = x3_;
    XSTS((R(4)+0x60ull), x11_, 4);
    x_MULSS(&x0_, x3_);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x12_).f[0]);
    if (CC_BE(&F)) { goto L_1b45b9e; }
    goto L_1b45b45;
L_1b45b45:
    x0_ = XLDS(0x1f6d95cull, 4);
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_SUBSS(&x6_, x3_);
    x_SUBSS(&x7_, x4_);
    x_ADDSS(&x9_, x3_);
    x_SUBSS(&x8_, x5_);
    x_ADDSS(&x10_, x4_);
    XSTS((R(5)+0xffffffffffffff90ull), x6_, 4);
    x_ADDSS(&x11_, x5_);
    XSTS((R(5)+0xffffffffffffff94ull), x7_, 4);
    XSTS((R(4)+0x58ull), x9_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x8_, 4);
    XSTS((R(4)+0x5cull), x10_, 4);
    XSTS((R(4)+0x60ull), x11_, 4);
    goto L_1b45b9e;
L_1b45b9e:
    R(0) = (R(5)+0xffffffffffffffa0ull);
    R(8) = R(6);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(0) = (R(4)+0x6cull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(0) = (R(4)+0x58ull);
    R(1) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b45bd0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a83d40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b45cc3; }
    goto L_1b45bd8;
L_1b45bd8:
    x5_ = XLDS((R(4)+0x6cull), 4);
    rt_ucomi(&F, x5_.f[0], (x13_).f[0]);
    if (CC_A(&F)) { goto L_1b45cc3; }
    goto L_1b45be8;
L_1b45be8:
    x0_ = XLDS((R(4)+0x70ull), 4);
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(6)+0x4ull), 4));
    x4_ = x5_;
    R(13) = (uint32_t)(0x2ull);
    x_MULSS(&x4_, XLD((R(6)+0x8ull), 4));
    x13_ = x5_;
    x1_ = XLDS((R(4)+0x74ull), 4);
    x2_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x8_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x7_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x6_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x11_ = XLDS((R(4)+0x58ull), 4);
    x10_ = XLDS((R(4)+0x5cull), 4);
    x9_ = XLDS((R(4)+0x60ull), 4);
    XSTS((R(5)+0xffffffffffffffd8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x78ull), 4);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    XSTS((R(5)+0xffffffffffffffc8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(6)), 4));
    XSTS((R(5)+0xffffffffffffffdcull), x1_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x_ADDSS(&x2_, x0_);
    XSTS((R(5)+0xffffffffffffffccull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    x_ADDSS(&x0_, x4_);
    x_ADDSS(&x1_, x3_);
    XSTS((R(4)+0x4cull), x8_, 4);
    XSTS((R(4)+0x48ull), x7_, 4);
    XSTS((R(5)+0x2e0ull), x6_, 4);
    XSTS((R(4)+0x44ull), x11_, 4);
    XST((R(7)+0x24ull), x0_, 4);
    XSTS((R(4)+0x40ull), x10_, 4);
    XSTS((R(4)+0x50ull), x9_, 4);
    XST((R(7)+0x1cull), x2_, 4);
    XST((R(7)+0x20ull), x1_, 4);
    goto L_1b45ced;
L_1b45cc3:
    x11_ = XLDS((R(4)+0x44ull), 4);
    x10_ = XLDS((R(4)+0x40ull), 4);
    x9_ = XLDS((R(4)+0x50ull), 4);
    x8_ = XLDS((R(4)+0x4cull), 4);
    x7_ = XLDS((R(4)+0x48ull), 4);
    x6_ = XLDS((R(5)+0x2e0ull), 4);
    goto L_1b45ced;
L_1b45ced:
    { uint64_t a_ = R(14), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b45cf9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b45a33; }
    goto L_1b45cff;
L_1b45cff:
    R(3) = LDS64((R(5)+0xffffffffffffffc0ull));
    R(0) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(9) = LDS64((R(5)+0xfffffffffffffff0ull));
    goto L_1b45d0b;
L_1b45d0b:
    { uint64_t a_ = R(3), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0xffffffffffffffc0ull), R(3));
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b45d1full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b458e0; }
    goto L_1b45d25;
L_1b45d25:
    x15_ = XLDS((R(4)+0x2e0ull), 16);
    x14_ = XLDS((R(4)+0x2f0ull), 16);
    R(12) = LDS64((R(4)+0x388ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b45d4c; }
    goto L_1b45d45;
L_1b45d45:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b45e39;
L_1b45d4c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b45e28; }
    goto L_1b45d56;
L_1b45d56:
    x_SUBSS(&x11_, XLDS((R(5)+0xffffffffffffffc8ull), 4));
    x_SUBSS(&x10_, XLDS((R(5)+0xffffffffffffffccull), 4));
    x_SUBSS(&x9_, XLDS((R(5)+0xffffffffffffffd0ull), 4));
    x_SUBSS(&x8_, XLDS((R(5)+0xffffffffffffffd8ull), 4));
    x_SUBSS(&x7_, XLDS((R(5)+0xffffffffffffffdcull), 4));
    x_SUBSS(&x6_, XLDS((R(5)+0xffffffffffffffe0ull), 4));
    XSTS((R(4)+0x30ull), x13_, 4);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(6));
    R(9) = (R(5)+0xffffffffffffffc8ull);
    R(8) = (R(4)+0x58ull);
    XSTS((R(5)+0xffffffffffffffa0ull), x11_, 4);
    R(2) = (R(5)+0xffffffffffffffd8ull);
    XSTS((R(5)+0xffffffffffffffa4ull), x10_, 4);
    R(1) = (R(7)+0x28ull);
    XSTS((R(5)+0xffffffffffffffa8ull), x9_, 4);
    XSTS((R(4)+0x58ull), x8_, 4);
    XSTS((R(4)+0x5cull), x7_, 4);
    XSTS((R(4)+0x60ull), x6_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b45dc8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b46fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(7)+0x2cull), 4);
    x3_ = XLD((R(7)+0x28ull), 4);
    x0_ = x4_;
    x5_ = XLD((R(7)+0x30ull), 4);
    x2_ = x3_;
    x_MULSS(&x2_, x3_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x12_).f[0]);
    if (CC_BE(&F)) { goto L_1b45e28; }
    goto L_1b45e01;
L_1b45e01:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    XST((R(7)+0x28ull), x3_, 4);
    XST((R(7)+0x2cull), x4_, 4);
    XST((R(7)+0x30ull), x5_, 4);
    goto L_1b45e28;
L_1b45e28:
    R(0) = (uint32_t)(0x3ull);
    ST16((R(7)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(7)+0x34ull), x13_, 4);
    goto L_1b45e39;
L_1b45e39:
    x11_ = XLDS((R(4)+0x320ull), 16);
    x10_ = XLDS((R(4)+0x330ull), 16);
    x9_ = XLDS((R(4)+0x340ull), 16);
    x8_ = XLDS((R(4)+0x350ull), 16);
    x7_ = XLDS((R(4)+0x360ull), 16);
    x6_ = XLDS((R(4)+0x370ull), 16);
    R(13) = LDS64((R(4)+0x380ull));
    R(7) = LDS64((R(4)+0x390ull));
    R(3) = LDS64((R(4)+0x3d8ull));
    x12_ = XLDS((R(4)+0x310ull), 16);
    goto L_1b45e8e;
L_1b45e8e:
    x13_ = XLDS((R(4)+0x300ull), 16);
    { uint64_t a_ = R(4), b_ = 0x398ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b45eb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b45eb0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe78ull);
    { uint64_t a_ = R(4), b_ = 0x260ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(8)), 16);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = LD64((R(2)+0x8ull));
    x0_ = x3_;
    R(3) = LD64((R(1)+0x8ull));
    R(6) = R(2);
    x_MULPS(&x0_, x3_);
    R(14) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x1_ = x0_;
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x2_ = x11_;
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    x0_ = x1_;
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    x9_ = x2_;
    x_ANDPS(&x2_, x3_);
    x_ANDNPS(&x9_, XLDS(0x1f6e410ull, 16));
    x_ORPS(&x9_, x2_);
    x0_ = x9_;
    XSTS((R(4)+0x40ull), x9_, 16);
    R(0) = (uint32_t)(LD8((R(3)+0x20ull)));
    x12_ = x9_;
    x_MULPS(&x0_, x9_);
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
    x_DIVPS(&x12_, x0_);
    x0_ = XLDS(0x1f6d9d0ull, 4);
    XST((R(5)+0x1a0ull), x0_, 4);
    x0_ = XLD((R(7)+0x14ull), 4);
    x1_ = XLD((R(5)+0x1a0ull), 4);
    XST((R(5)+0x198ull), x0_, 4);
    x0_ = XLD((R(3)+0x14ull), 4);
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
    x10_ = XLD((R(5)+0x190ull), 4);
    ST32((R(5)+0x190ull), (uint64_t)(uint32_t)R(0));
    x14_ = XLD((R(5)+0x190ull), 4);
    R(0) = (uint32_t)(LD8((R(7)+0x20ull)));
    x_SHUFPS(&x0_, x0_, 0);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MAXPS(&x0_, x2_);
    ST32((R(5)+0x190ull), (uint64_t)(uint32_t)R(0));
    x15_ = XLD((R(5)+0x190ull), 4);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLDS(0x1d3b0acull, 4);
    x_SHUFPS(&x14_, x14_, 0);
    x_SHUFPS(&x15_, x15_, 0);
    XST((R(5)+0x1a0ull), x0_, 4);
    x_SHUFPS(&x10_, x10_, 0);
    XST((R(5)+0x30ull), x14_, 16);
    XST((R(5)+0x40ull), x15_, 16);
    x0_ = XLD((R(7)+0x10ull), 4);
    x1_ = XLD((R(3)+0x10ull), 4);
    x8_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0x190ull), x0_, 4);
    x13_ = XLD((R(5)+0x190ull), 4);
    x0_ = XLD((R(9)), 16);
    XST((R(5)+0x198ull), x1_, 4);
    x1_ = XLD((R(5)+0x198ull), 4);
    x_SHUFPS(&x13_, x13_, 0);
    x_ANDPS(&x13_, x15_);
    x_SHUFPS(&x1_, x1_, 0);
    x_ANDPS(&x1_, x14_);
    ST32((R(5)+0x190ull), 0x3f800000ull);
    x15_ = XLD((R(5)+0x190ull), 4);
    x_ADDPS(&x13_, x1_);
    x_SHUFPS(&x15_, x15_, 0);
    x_ADDPS(&x0_, x13_);
    XST((R(5)+0x90ull), x13_, 16);
    XST((R(5)+0x50ull), x0_, 16);
    x0_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x15_, x0_);
    XST((R(5)+0xb0ull), x15_, 16);
    goto L_1b460f0;
L_1b460f0:
    XST((R(5)+0x20ull), x9_, 16);
    x3_ = x11_;
    x0_ = XLD((R(3)+0x30ull), 16);
    x_SUBPS(&x3_, x9_);
    x14_ = x10_;
    XST((R(5)+0xa0ull), x10_, 16);
    XSTS((R(4)+0x30ull), x12_, 16);
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x40ull), 16);
    x_MULPS(&x0_, x3_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x50ull), 16);
    x_MULPS(&x0_, x3_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = x3_;
    x_CMPPS(&x1_, x2_, 1);
    x_CMPPS(&x2_, x4_, 1);
    x_CMPPS(&x3_, x4_, 1);
    x_ANDPS(&x3_, x2_);
    x0_ = x1_;
    x_ANDPS(&x1_, XLD((R(3)+0x40ull), 16));
    x4_ = x3_;
    x_ANDNPS(&x0_, XLD((R(3)+0x50ull), 16));
    x2_ = x11_;
    x_ANDPS(&x3_, XLD((R(3)+0x30ull), 16));
    x_ORPS(&x0_, x1_);
    x1_ = XLD((R(7)+0x30ull), 16);
    x_ANDNPS(&x4_, x0_);
    x_CMPPS(&x2_, x9_, 1);
    x_ORPS(&x4_, x3_);
    x0_ = x11_;
    x_SUBPS(&x0_, x1_);
    x3_ = x2_;
    x_ANDPS(&x1_, x2_);
    x9_ = x4_;
    x_ANDNPS(&x3_, x0_);
    x_ORPS(&x3_, x1_);
    x_SUBPS(&x9_, x3_);
    x0_ = x9_;
    x_MULPS(&x0_, x12_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (XLD((R(5)+0x50ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1b46c80; }
    goto L_1b461db;
L_1b461db:
    x1_ = x15_;
    x0_ = x13_;
    x_MULPS(&x1_, x10_);
    x_CMPPS(&x0_, x2_, 1);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b46b00; }
    goto L_1b461fe;
L_1b461fe:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x190ull), (uint64_t)(uint32_t)R(10));
    XST((R(5)+R(0)*8+0xffffffffffffffa0ull), x4_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffffe0ull), x3_, 16);
    XST((R(4)+R(0)*8+0x60ull), x9_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b46898; }
    goto L_1b4622a;
L_1b4622a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b467fe; }
    goto L_1b46233;
L_1b46233:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b4626a; }
    goto L_1b46238;
L_1b46238:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b46898; }
    goto L_1b46241;
L_1b46241:
    R(9) = (R(5)+0x190ull);
    R(8) = (R(5)+0xffffffffffffffe0ull);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1b4625aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2e9a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = (uint32_t)(LD32((R(5)+0x190ull)));
    x9_ = x0_;
    goto L_1b46898;
L_1b4626a:
    x9_ = XLDS((R(4)+0x60ull), 16);
    R(10) = (uint32_t)(0x3ull);
    x15_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x12_ = XLDS((R(4)+0x70ull), 16);
    x14_ = x15_;
    x_SUBPS(&x12_, x9_);
    ST32((R(5)+0x190ull), 0x34000000ull);
    x_SUBPS(&x14_, x9_);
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
    x0_ = x12_;
    if (CC_B(&F)) { goto L_1b463ad; }
    goto L_1b462fe;
L_1b462fe:
    x_MULPS(&x0_, x12_);
    R(10) = (uint32_t)(0x2ull);
    ST32((R(5)+0x198ull), 0x3f800000ull);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x11_;
    x_SUBPS(&x0_, x9_);
    x3_ = x1_;
    x_MULPS(&x0_, x12_);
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
    if (CC_NE(&F)) { goto L_1b46370; }
    goto L_1b46357;
L_1b46357:
    x14_ = XLD((R(5)+0xa0ull), 16);
    R(10) = (uint32_t)((R(0)+0xfffffffffffffff2ull));
    x15_ = XLD((R(5)+0xb0ull), 16);
    goto L_1b46898;
L_1b46370:
    x0_ = XLD((R(5)+0x198ull), 4);
    x1_ = x2_;
    x14_ = XLD((R(5)+0xa0ull), 16);
    x15_ = XLD((R(5)+0xb0ull), 16);
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x11_);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x9_, x1_);
    goto L_1b46898;
L_1b463ad:
    x10_ = XLD((R(5)+0x190ull), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x0_, x12_, 210);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 201);
    x13_ = x14_;
    x_MULPS(&x1_, x0_);
    x0_ = x12_;
    R(8) = (uint32_t)((R(2)+0x1ull));
    x_SHUFPS(&x0_, x12_, 201);
    x_SHUFPS(&x13_, x14_, 210);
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
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    XST((R(5)+0x60ull), x0_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1b467dd; }
    goto L_1b4641e;
L_1b4641e:
    x8_ = XLDS((R(4)+0x70ull), 16);
    x2_ = x15_;
    x_SHUFPS(&x2_, x15_, 210);
    x3_ = x15_;
    x_SHUFPS(&x3_, x15_, 201);
    x1_ = x2_;
    x0_ = x3_;
    x7_ = x8_;
    x_SHUFPS(&x7_, x8_, 210);
    x4_ = x8_;
    x_MULPS(&x0_, x7_);
    x6_ = x9_;
    x_SHUFPS(&x4_, x8_, 201);
    x5_ = x9_;
    x_MULPS(&x1_, x4_);
    x_SHUFPS(&x6_, x9_, 210);
    x_MULPS(&x3_, x6_);
    x_SUBPS(&x1_, x0_);
    x_SHUFPS(&x5_, x9_, 201);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x7_, x5_);
    x_MULPS(&x1_, x13_);
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x4_, x6_);
    x2_ = x11_;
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
    XST((R(5)+0x80ull), x1_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x11_;
    x_CMPPS(&x0_, x1_, 2);
    x1_ = x11_;
    x_CMPPS(&x1_, XLDS((R(4)+0x40ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0x70ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b46528; }
    goto L_1b464fb;
L_1b464fb:
    x0_ = x13_;
    x_MULPS(&x0_, x9_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x8_ = x1_;
    x_SHUFPS(&x8_, x1_, 177);
    x_ADDPS(&x8_, x1_);
    x_DIVPS(&x8_, XLD((R(5)+0x60ull), 16));
    x_MULPS(&x8_, x13_);
    goto L_1b467dd;
L_1b46528:
    x2_ = x11_;
    x3_ = x11_;
    x_SUBPS(&x2_, x9_);
    x4_ = x11_;
    x_SUBPS(&x3_, x8_);
    R(10) = (uint32_t)(0x2ull);
    x_SUBPS(&x4_, x15_);
    x0_ = x2_;
    x_MULPS(&x2_, x14_);
    x_MULPS(&x0_, x12_);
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
    x_MULPS(&x0_, x12_);
    x_MULPS(&x3_, x14_);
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
    x_MULPS(&x0_, x12_);
    x_MULPS(&x4_, x14_);
    x13_ = x3_;
    x1_ = x0_;
    x_SUBPS(&x13_, x7_);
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
    x0_ = x11_;
    x_CMPPS(&x0_, x6_, 2);
    x_CMPPS(&x1_, x11_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x70ull), 16);
    x_CMPPS(&x0_, x11_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4665c; }
    goto L_1b4660e;
L_1b4660e:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x6_;
    x_SUBPS(&x1_, x7_);
    ST32((R(5)+0x190ull), 0x3f800000ull);
    x8_ = XLD((R(5)+0x190ull), 4);
    x_SHUFPS(&x8_, x8_, 0);
    x_DIVPS(&x8_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x8_, x10_);
    x_ANDNPS(&x10_, x11_);
    x_ORPS(&x8_, x10_);
    x_MULPS(&x8_, x6_);
    x_MULPS(&x8_, x12_);
    x_ADDPS(&x8_, x9_);
    goto L_1b4679a;
L_1b4665c:
    x1_ = x4_;
    x0_ = x7_;
    x_CMPPS(&x0_, x3_, 2);
    x_CMPPS(&x1_, x5_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_CMPPS(&x0_, x11_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b466df; }
    goto L_1b46682;
L_1b46682:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    x_SUBPS(&x15_, XLDS((R(4)+0x70ull), 16));
    ST32((R(5)+0x190ull), 0x3f800000ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x8_ = XLD((R(5)+0x190ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x_SHUFPS(&x8_, x8_, 0);
    x_ADDPS(&x5_, x13_);
    x_DIVPS(&x8_, x5_);
    x_ANDPS(&x0_, x5_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x8_, x10_);
    x_ANDNPS(&x10_, x11_);
    x_ORPS(&x8_, x10_);
    x_MULPS(&x8_, x13_);
    x_MULPS(&x8_, x15_);
    x_ADDPS(&x8_, XLDS((R(4)+0x70ull), 16));
    goto L_1b4679a;
L_1b466df:
    x1_ = x4_;
    x0_ = x11_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x11_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x80ull), 16);
    x_CMPPS(&x0_, x11_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b46757; }
    goto L_1b46709;
L_1b46709:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)+0x190ull), 0x3f800000ull);
    x8_ = XLD((R(5)+0x190ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x_SHUFPS(&x8_, x8_, 0);
    x_DIVPS(&x8_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x8_, x10_);
    x_ANDNPS(&x10_, x11_);
    x_ORPS(&x8_, x10_);
    x_MULPS(&x8_, x2_);
    x_MULPS(&x8_, x14_);
    x_ADDPS(&x8_, x9_);
    goto L_1b4679a;
L_1b46757:
    x_CMPPS(&x2_, x11_, 2);
    x_CMPPS(&x6_, x11_, 2);
    x_ANDPS(&x2_, x6_);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b46775; }
    goto L_1b4676f;
L_1b4676f:
    x8_ = x9_;
    goto L_1b4679a;
L_1b46775:
    x0_ = x11_;
    x_CMPPS(&x0_, x7_, 2);
    x_CMPPS(&x3_, x7_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b46791; }
    goto L_1b4678c;
L_1b4678c:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1b4679a;
L_1b46791:
    R(2) = (uint32_t)(0x2ull);
    x8_ = x15_;
    goto L_1b4679a;
L_1b4679a:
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
    goto L_1b467dd;
L_1b467dd:
    x13_ = XLD((R(5)+0x90ull), 16);
    x9_ = x8_;
    x14_ = XLD((R(5)+0xa0ull), 16);
    x15_ = XLD((R(5)+0xb0ull), 16);
    goto L_1b46898;
L_1b467fe:
    x9_ = XLDS((R(4)+0x60ull), 16);
    x3_ = XLDS((R(4)+0x70ull), 16);
    x_SUBPS(&x3_, x9_);
    ST32((R(5)+0x190ull), 0x34000000ull);
    ST32((R(5)+0x198ull), 0x3f800000ull);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x11_;
    x_SUBPS(&x0_, x9_);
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
    if (CC_NE(&F)) { goto L_1b46871; }
    goto L_1b4686b;
L_1b4686b:
    R(10) = (uint32_t)((R(0)+0xfffffffffffffff2ull));
    goto L_1b46898;
L_1b46871:
    x0_ = XLD((R(5)+0x198ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x4_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x11_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x9_, x1_);
    goto L_1b46898;
L_1b46898:
    x0_ = x9_;
    XSTS((R(4)+0x40ull), x9_, 16);
    x_MULPS(&x0_, x9_);
    x12_ = x9_;
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x10_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x1_ = x10_;
    x_CMPPS(&x1_, x14_, 1);
    x_CMPPS(&x0_, x10_, 1);
    x_ANDPS(&x0_, x1_);
    R(1) = (uint32_t)(x_MOVMSKPS(x0_));
    x_DIVPS(&x12_, x10_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b468e2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b460f0; }
    goto L_1b468e8;
L_1b468e8:
    R(1) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b46905; }
    goto L_1b468f0;
L_1b468f0:
    R(1) = LD64((R(5)+0x1c8ull));
    R(0) = (uint32_t)(0x2ull);
    XST((R(1)), x11_, 16);
    goto L_1b46c82;
L_1b46905:
    x0_ = XLDS(0x1f6da10ull, 4);
    x3_ = x11_;
    x1_ = XLD((R(7)+0x10ull), 4);
    x7_ = x11_;
    XST((R(5)+0x1a0ull), x0_, 4);
    x0_ = XLD((R(3)+0x10ull), 4);
    XST((R(5)+0x190ull), x0_, 4);
    x2_ = XLD((R(5)+0x190ull), 4);
    XST((R(5)+0x198ull), x1_, 4);
    x0_ = XLD((R(5)+0x198ull), 4);
    x1_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x7_, XLDS((R(4)+0x30ull), 16));
    x_MINPS(&x2_, x0_);
    x0_ = x13_;
    x_MULPS(&x2_, x1_);
    x_CMPPS(&x3_, x13_, 1);
    x6_ = x3_;
    x_ANDPS(&x0_, x3_);
    x_ANDNPS(&x6_, x2_);
    x_ORPS(&x6_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b46a4e; }
    goto L_1b46985;
L_1b46985:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b46a12; }
    goto L_1b4698f;
L_1b4698f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b46a06; }
    goto L_1b46995;
L_1b46995:
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(0) = (R(4)+0x50ull);
    R(8) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(4)+0x60ull);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1b469c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    goto L_1b46a56;
L_1b46a06:
    x4_ = XLDS((R(4)+0x30ull), 16);
    x3_ = XLDS((R(4)+0x30ull), 16);
    goto L_1b46a56;
L_1b46a12:
    R(9) = (R(4)+0x30ull);
    R(8) = (R(4)+0x70ull);
    R(2) = (R(4)+0x60ull);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1b46a2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_SUBPS(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x4_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_MULPS(&x3_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x4_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    goto L_1b46a56;
L_1b46a4e:
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x4_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    goto L_1b46a56;
L_1b46a56:
    R(0) = LD64((R(14)+0x8ull));
    x_SUBPS(&x14_, x13_);
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x1b0ull));
    XST((R(5)+0x190ull), x0_, 4);
    x1_ = XLD((R(5)+0x190ull), 4);
    x0_ = XLD((R(5)+0x30ull), 16);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x7_);
    x_MAXPS(&x11_, x14_);
    x_ADDPS(&x1_, x3_);
    rt_ucomi(&F, x11_.f[0], (x6_).f[0]);
    x_ANDPS(&x1_, x0_);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x1_, x0_);
    XST((R(0)), x1_, 16);
    R(0) = LD64((R(6)+0x8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x1b8ull));
    XST((R(5)+0x190ull), x0_, 4);
    x0_ = x4_;
    x1_ = XLD((R(5)+0x190ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x7_);
    x_SUBPS(&x0_, x1_);
    x1_ = XLD((R(5)+0x40ull), 16);
    x_ANDPS(&x0_, x1_);
    x_ANDNPS(&x1_, x4_);
    x_ORPS(&x0_, x1_);
    XST((R(0)), x0_, 16);
    R(0) = LD64((R(5)+0x1c0ull));
    XST((R(0)), x7_, 16);
    R(0) = LD64((R(5)+0x1c8ull));
    XST((R(0)), x11_, 16);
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
    goto L_1b46c82;
L_1b46b00:
    x6_ = x11_;
    x_SUBPS(&x6_, x12_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b46bdd; }
    goto L_1b46b12;
L_1b46b12:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b46ba0; }
    goto L_1b46b1c;
L_1b46b1c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b46b94; }
    goto L_1b46b22;
L_1b46b22:
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(0) = (R(4)+0x50ull);
    R(8) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(4)+0x60ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1b46b4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    goto L_1b46be5;
L_1b46b94:
    x4_ = XLDS((R(4)+0x30ull), 16);
    x3_ = XLDS((R(4)+0x30ull), 16);
    goto L_1b46be5;
L_1b46ba0:
    R(9) = (R(4)+0x30ull);
    R(8) = (R(4)+0x70ull);
    R(2) = (R(4)+0x60ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1b46bb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_SUBPS(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x4_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_MULPS(&x3_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x4_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    goto L_1b46be5;
L_1b46bdd:
    x3_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x4_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    goto L_1b46be5;
L_1b46be5:
    R(0) = LD64((R(14)+0x8ull));
    x_SUBPS(&x10_, x13_);
    R(1) = LD64((R(5)+0x1b8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x1b0ull));
    XST((R(5)+0x190ull), x0_, 4);
    x1_ = XLD((R(5)+0x190ull), 4);
    x0_ = XLD((R(5)+0x30ull), 16);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x6_);
    x_MAXPS(&x11_, x10_);
    x_ADDPS(&x1_, x3_);
    x_ANDPS(&x1_, x0_);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x1_, x0_);
    XST((R(0)), x1_, 16);
    R(0) = LD64((R(6)+0x8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = (uint32_t)(0x1ull);
    XST((R(5)+0x190ull), x0_, 4);
    x0_ = x4_;
    x1_ = XLD((R(5)+0x190ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x6_);
    x_SUBPS(&x0_, x1_);
    x1_ = XLD((R(5)+0x40ull), 16);
    x_ANDPS(&x0_, x1_);
    x_ANDNPS(&x1_, x4_);
    x_ORPS(&x0_, x1_);
    XST((R(1)), x0_, 16);
    R(1) = LD64((R(5)+0x1c8ull));
    XST((R(1)), x11_, 16);
    R(1) = LD64((R(5)+0x1c0ull));
    XST((R(1)), x6_, 16);
    goto L_1b46c82;
L_1b46c80:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b46c82;
L_1b46c82:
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

void F_1b46cd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1b46cd0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(8)), 4);
    R(7) = R(9);
    x2_ = XLD((R(8)+0x8ull), 4);
    x3_ = x5_;
    x4_ = XLD((R(8)+0x4ull), 4);
    x0_ = x2_;
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x1_ = x4_;
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x_XORPS(&x6_, x6_);
    x12_ = XLDS(0x1f70010ull, 4);
    R(14) = R(8);
    x_XORPS(&x3_, x12_);
    XSTS((R(4)+0x6cull), x5_, 4);
    x_XORPS(&x0_, x12_);
    XSTS((R(4)+0x60ull), x3_, 4);
    x3_ = XLD((R(9)+0x8ull), 4);
    x_XORPS(&x1_, x12_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    R(3) = R(2);
    R(6) = R(1);
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x64ull), x1_, 4);
    XSTS((R(4)+0x70ull), x4_, 4);
    XSTS((R(4)+0x74ull), x2_, 4);
    if (CC_E(&F)) { goto L_1b46d79; }
    goto L_1b46d70;
L_1b46d70:
    x1_ = x0_;
    x_DIVSS(&x1_, x3_);
    goto L_1b46d7c;
L_1b46d79:
    x1_ = x6_;
    goto L_1b46d7c;
L_1b46d7c:
    x3_ = XLD((R(9)+0x4ull), 4);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_E(&F)) { goto L_1b46d90; }
    goto L_1b46d87;
L_1b46d87:
    x2_ = x0_;
    x_DIVSS(&x2_, x3_);
    goto L_1b46d93;
L_1b46d90:
    x2_ = x6_;
    goto L_1b46d93;
L_1b46d93:
    x3_ = XLD((R(9)), 4);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_E(&F)) { goto L_1b46da3; }
    goto L_1b46d9d;
L_1b46d9d:
    x_DIVSS(&x0_, x3_);
    goto L_1b46da6;
L_1b46da3:
    x0_ = x6_;
    goto L_1b46da6;
L_1b46da6:
    R(15) = LD64((R(5)+0x60ull));
    R(0) = (R(5)+0x50ull);
    STS8((R(4)+0x38ull), 0x0ull);
    R(9) = (R(4)+0x40ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(4)+0x60ull);
    XSTS((R(4)+0x40ull), x0_, 4);
    R(8) = R(7);
    x0_ = XLDS(0x1f6e0e4ull, 4);
    R(1) = R(15);
    STS64((R(4)+0x28ull), R(3));
    STS64((R(4)+0x20ull), R(6));
    XSTS((R(4)+0x44ull), x2_, 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XST((R(5)+0x50ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1b46df6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1b37b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b46e17; }
    goto L_1b46dfa;
L_1b46dfa:
    rt_ucomi(&F, x6_.f[0], (XLD((R(3)), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b46fb5; }
    goto L_1b46e03;
L_1b46e03:
    rt_ucomi(&F, x6_.f[0], (XLD((R(3)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b46fb5; }
    goto L_1b46e0d;
L_1b46e0d:
    rt_ucomi(&F, x6_.f[0], (XLD((R(3)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b46fb5; }
    goto L_1b46e17;
L_1b46e17:
    x0_ = XLD((R(5)+0x68ull), 4);
    R(0) = (R(5)+0xffffffffffffff80ull);
    x3_ = XLD((R(7)), 4);
    R(8) = (R(4)+0x50ull);
    x2_ = XLD((R(7)+0x4ull), 4);
    R(9) = R(14);
    x1_ = XLD((R(7)+0x8ull), 4);
    R(2) = R(3);
    x6_ = XLD((R(15)+0x20ull), 4);
    R(1) = R(6);
    x5_ = XLD((R(15)+0xcull), 4);
    x4_ = XLD((R(15)+0x10ull), 4);
    XSTS((R(4)+0x100ull), x7_, 16);
    x7_ = XLD((R(15)+0x1cull), 4);
    XSTS((R(4)+0xf0ull), x8_, 16);
    x8_ = XLD((R(15)+0x18ull), 4);
    XSTS((R(4)+0xe0ull), x9_, 16);
    x9_ = x1_;
    x_MULSS(&x9_, x0_);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0xd0ull), x10_, 16);
    x10_ = x2_;
    x_MULSS(&x10_, x0_);
    XSTS((R(4)+0xc0ull), x11_, 16);
    x11_ = x3_;
    x_MULSS(&x11_, x0_);
    x0_ = XLDS(0x1f6d9d0ull, 4);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x1_, x0_);
    x0_ = XLD((R(15)+0x8ull), 4);
    XSTS((R(4)+0x50ull), x11_, 4);
    x_SUBSS(&x11_, x3_);
    x3_ = XLD((R(15)+0x14ull), 4);
    XSTS((R(4)+0x54ull), x10_, 4);
    x_SUBSS(&x10_, x2_);
    x2_ = XLD((R(15)), 4);
    XSTS((R(4)+0x58ull), x9_, 4);
    x_SUBSS(&x9_, x1_);
    x1_ = XLD((R(15)+0x4ull), 4);
    x_SUBSS(&x5_, x11_);
    x_SUBSS(&x2_, x11_);
    x_SUBSS(&x4_, x10_);
    x_SUBSS(&x1_, x10_);
    x_SUBSS(&x3_, x9_);
    x_SUBSS(&x0_, x9_);
    XST((R(5)+0xffffffffffffff8cull), x5_, 4);
    x_SUBSS(&x8_, x11_);
    XST((R(5)+0xffffffffffffff80ull), x2_, 4);
    x_SUBSS(&x7_, x10_);
    XST((R(5)+0xffffffffffffff90ull), x4_, 4);
    x_SUBSS(&x6_, x9_);
    XST((R(5)+0xffffffffffffff84ull), x1_, 4);
    XST((R(5)+0xffffffffffffff94ull), x3_, 4);
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    XST((R(5)+0xffffffffffffff98ull), x8_, 4);
    XST((R(5)+0xffffffffffffff9cull), x7_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1b46f55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1b47540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLDS((R(4)+0xc0ull), 16);
    x10_ = XLDS((R(4)+0xd0ull), 16);
    x9_ = XLDS((R(4)+0xe0ull), 16);
    x8_ = XLDS((R(4)+0xf0ull), 16);
    x7_ = XLDS((R(4)+0x100ull), 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b46fb5; }
    goto L_1b46f85;
L_1b46f85:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(6)), R(0));
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(7)), 4);
    x1_ = XLD((R(7)+0x4ull), 4);
    x_XORPS(&x2_, x12_);
    x0_ = XLD((R(7)+0x8ull), 4);
    x_XORPS(&x1_, x12_);
    x_XORPS(&x0_, x12_);
    XST((R(3)), x2_, 4);
    XST((R(3)+0x4ull), x1_, 4);
    XST((R(3)+0x8ull), x0_, 4);
    goto L_1b46fb5;
L_1b46fb5:
    R(11) = (R(4)+0x120ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x38ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1b46fe0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b46fe0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS((R(4)+0xe0ull), 4);
    x_SUBSS(&x0_, XLDS(0x1f6d9d0ull, 4));
    x5_ = XLD((R(8)), 4);
    x4_ = XLD((R(9)), 4);
    x2_ = XLD((R(9)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(8)+0x4ull), 4);
    x3_ = x0_;
    x1_ = x0_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(8)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = x6_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = x5_;
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = LDS64((R(4)+0xd8ull));
    XSTS((R(4)+0x20ull), x13_, 16);
    x_MULSS(&x11_, x5_);
    x_MULSS(&x0_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x1_, XLD((R(0)), 4));
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    x_ADDSS(&x0_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(2)), 4));
    x_MULSS(&x3_, XLD((R(0)+0x4ull), 4));
    R(0) = LDS64((R(4)+0xd0ull));
    XSTS((R(4)+0xe0ull), x0_, 4);
    x_ADDSS(&x3_, XLD((R(2)+0x4ull), 4));
    x14_ = XLD((R(0)+0x4ull), 4);
    x_SUBSS(&x4_, x1_);
    x13_ = XLD((R(0)), 4);
    x12_ = x14_;
    x15_ = XLD((R(0)+0x8ull), 4);
    x10_ = x13_;
    XSTS((R(4)+0xd8ull), x1_, 4);
    x8_ = x13_;
    x_SUBSS(&x2_, x3_);
    x_MULSS(&x10_, x13_);
    x_MULSS(&x8_, x5_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    XSTS((R(4)+0xb0ull), x3_, 4);
    x3_ = XLD((R(9)+0x8ull), 4);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x9_, x2_);
    x0_ = x6_;
    x_MULSS(&x12_, x2_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x11_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x10_, x0_);
    x0_ = x14_;
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x0_, x6_);
    x1_ = x15_;
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x8_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x10_, x1_);
    x1_ = x15_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x9_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x8_, x1_);
    x4_ = x10_;
    x1_ = x7_;
    x_MULSS(&x4_, x11_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x12_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x9_, x1_);
    x1_ = x15_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x12_, x1_);
    x3_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x4_, x0_);
    x_XORPS(&x2_, x2_);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_E(&F)) { goto L_1b471b1; }
    goto L_1b4718c;
L_1b4718c:
    x1_ = x9_;
    x0_ = x12_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x1_, x0_);
    x_DIVSS(&x1_, x4_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1b471b1; }
    goto L_1b471ab;
L_1b471ab:
    x_MINSS(&x1_, x3_);
    goto L_1b471b4;
L_1b471b1:
    x1_ = x2_;
    goto L_1b471b4;
L_1b471b4:
    x0_ = x1_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x0_, x12_);
    x_DIVSS(&x0_, x10_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1b471d4; }
    goto L_1b471cb;
L_1b471cb:
    x0_ = x2_;
    x1_ = x9_;
    goto L_1b471e5;
L_1b471d4:
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1b471f8; }
    goto L_1b471d9;
L_1b471d9:
    x1_ = x9_;
    x0_ = x3_;
    x_ADDSS(&x1_, x8_);
    goto L_1b471e5;
L_1b471e5:
    x_DIVSS(&x1_, x11_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1b471f4; }
    goto L_1b471ef;
L_1b471ef:
    x1_ = x2_;
    goto L_1b471f8;
L_1b471f4:
    x_MINSS(&x1_, x3_);
    goto L_1b471f8;
L_1b471f8:
    x2_ = XLD((R(9)+0x8ull), 4);
    R(11) = (R(4)+0xa8ull);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x7_, x1_);
    x_ADDSS(&x6_, XLDS((R(4)+0xb0ull), 4));
    x_MULSS(&x14_, x0_);
    x_ADDSS(&x7_, XLDS((R(4)+0xe0ull), 4));
    x_MULSS(&x15_, x0_);
    x_MULSS(&x5_, x1_);
    x1_ = XLD((R(9)+0x4ull), 4);
    x_ADDSS(&x2_, x15_);
    x15_ = XLDS((R(4)), 16);
    x_ADDSS(&x1_, x14_);
    x_ADDSS(&x5_, XLDS((R(4)+0xd8ull), 4));
    x14_ = XLDS((R(4)+0x10ull), 16);
    x_MULSS(&x13_, x0_);
    x0_ = XLD((R(9)), 4);
    x_SUBSS(&x7_, x2_);
    x_SUBSS(&x6_, x1_);
    x_ADDSS(&x0_, x13_);
    x13_ = XLDS((R(4)+0x20ull), 16);
    XST((R(1)+0x8ull), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_SUBSS(&x5_, x0_);
    XST((R(1)+0x4ull), x6_, 4);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    XST((R(1)), x5_, 4);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b472b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1b472b0:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0x10ull), R(5));
    ST64((R(11)+0x18ull), R(6));
    ST64((R(11)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS((R(4)+0x120ull), 4);
    R(0) = (R(11)+0x28ull);
    R(6) = LDS64((R(4)+0x128ull));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(9)), 4));
    x1_ = x2_;
    R(3) = R(2);
    STS64((R(4)+0x30ull), R(0));
    x_MULSS(&x1_, XLD((R(9)+0x4ull), 4));
    R(0) = (R(11)+0x30ull);
    R(5) = (R(6)+0x18ull);
    R(7) = R(1);
    x_MULSS(&x2_, XLD((R(9)+0x8ull), 4));
    R(2) = (R(4)+0x40ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(6)+0xcull);
    x_ADDSS(&x0_, XLD((R(8)), 4));
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x60ull), x14_, 16);
    R(1) = (R(4)+0x50ull);
    x_ADDSS(&x1_, XLD((R(8)+0x4ull), 4));
    x_ADDSS(&x2_, XLD((R(8)+0x8ull), 4));
    R(8) = R(6);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x20ull), R(5));
    XSTS((R(4)+0x44ull), x1_, 4);
    XSTS((R(4)+0x48ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x1b47378ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1a73bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS((R(4)+0x40ull), 4);
    x_XORPS(&x3_, x3_);
    x7_ = XLDS((R(4)+0x44ull), 4);
    x_XORPS(&x14_, x14_);
    x8_ = XLDS((R(4)+0x48ull), 4);
    x11_ = XLDS((R(4)+0x50ull), 4);
    x12_ = XLDS((R(4)+0x54ull), 4);
    x_SUBSS(&x9_, x11_);
    x13_ = XLDS((R(4)+0x58ull), 4);
    x_SUBSS(&x7_, x12_);
    x10_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x8_, x13_);
    x0_ = x9_;
    x2_ = x7_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x2_, x7_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1b47401; }
    goto L_1b473eb;
L_1b473eb:
    x0_ = x10_;
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    goto L_1b47401;
L_1b47401:
    rt_ucomi(&F, x3_.f[0], (XLDS(0x1f6d91cull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1b474cf; }
    goto L_1b4740e;
L_1b4740e:
    x7_ = XLD((R(6)+0x14ull), 4);
    x_SUBSS(&x7_, XLD((R(6)+0x8ull), 4));
    x8_ = XLD((R(6)+0xcull), 4);
    x_SUBSS(&x8_, XLD((R(6)), 4));
    x4_ = XLD((R(6)+0x10ull), 4);
    x_SUBSS(&x4_, XLD((R(6)+0x4ull), 4));
    x5_ = XLD((R(5)+0x4ull), 4);
    x0_ = x7_;
    x_SUBSS(&x5_, XLD((R(6)+0x4ull), 4));
    x3_ = XLD((R(5)+0x8ull), 4);
    x_SUBSS(&x3_, XLD((R(6)+0x8ull), 4));
    x9_ = x4_;
    XSTS((R(4)+0xe0ull), x6_, 16);
    x6_ = XLD((R(5)), 4);
    x_SUBSS(&x6_, XLD((R(6)), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x9_, x3_);
    x_MULSS(&x7_, x6_);
    x_SUBSS(&x9_, x0_);
    x_MULSS(&x4_, x6_);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    x0_ = x8_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x8_, x5_);
    x_SUBSS(&x7_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x8_, x4_);
    x2_ = x7_;
    x_MULSS(&x2_, x7_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1b474cf; }
    goto L_1b474bb;
L_1b474bb:
    x_DIVSS(&x10_, x0_);
    x_MULSS(&x9_, x10_);
    x_MULSS(&x7_, x10_);
    x_MULSS(&x8_, x10_);
    goto L_1b474cf;
L_1b474cf:
    x14_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0xf0ull);
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    XST((R(7)), x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    XST((R(7)+0x4ull), x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    XST((R(7)+0x8ull), x13_, 4);
    R(7) = LD64((R(11)+0x28ull));
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    XST((R(3)), x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    XST((R(3)+0x4ull), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    XST((R(3)+0x8ull), x8_, 4);
    R(3) = LD64((R(11)+0x10ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1b47540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1b47540:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff80ull);
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(3) = R(8);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(7) = R(2);
    R(0) = LDS64((R(5)+0xb0ull));
    x_XORPS(&x7_, x7_);
    R(6) = R(1);
    STS32((R(5)+0xfffffffffffffffcull), 0x5ull);
    STS8((R(5)), 0x0ull);
    STS32((R(5)+0xfffffffffffffff0ull), 0x0ull);
    x0_ = XLD((R(0)+0x8ull), 4);
    x5_ = XLD((R(0)), 4);
    x2_ = XLD((R(0)+0x10ull), 4);
    x4_ = XLD((R(0)+0xcull), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x3_ = XLD((R(0)+0x18ull), 4);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(0)+0x14ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(0)+0x20ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLDS(0x1d21f98ull, 4);
    XSTS((R(5)+0xb0ull), x0_, 4);
    x0_ = XLDS((R(5)+0xb0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_UNPCKLPS(&x1_, x7_);
    x_UNPCKLPS(&x5_, x1_);
    x_UNPCKLPS(&x2_, x7_);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLD((R(0)+0x1cull), 4);
    x6_ = x4_;
    x_UNPCKLPS(&x2_, x7_);
    x_ADDPS(&x6_, x5_);
    x_UNPCKLPS(&x3_, x2_);
    R(0) = (R(5)+0xffffffffffffffe0ull);
    x2_ = XLD((R(9)+0x4ull), 4);
    XSTS((R(5)+0x30ull), x3_, 16);
    STS64((R(4)+0x58ull), R(0));
    R(0) = 0x1d3b9d8ull;
    x_ADDPS(&x6_, x3_);
    x_UNPCKLPS(&x2_, x7_);
    x3_ = XLD((R(9)), 4);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = 0x1d3ba48ull;
    XSTS((R(5)+0x10ull), x5_, 16);
    x_MULPS(&x6_, x0_);
    STS32((R(5)+0xfffffffffffffff4ull), 0x7f7fffffull);
    x0_ = XLD((R(9)+0x8ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x_XORPS(&x2_, x2_);
    x0_ = x3_;
    XSTS((R(5)+0xffffffffffffffd0ull), x3_, 16);
    x_SHUFPS(&x0_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_MINPS(&x1_, x0_);
    STS32((R(5)+0xfffffffffffffff8ull), 0x7f7fffffull);
    STS32((R(5)+0xffffffffffffffbcull), 0x3ull);
    STS8((R(5)+0xffffffffffffffc0ull), 0x0ull);
    STS64((R(4)+0x40ull), R(0));
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x1_, x3_);
    XSTS((R(5)+0xffffffffffffffe0ull), x6_, 16);
    XSTS((R(5)+0xb0ull), x1_, 4);
    x1_ = XLDS((R(5)+0xb0ull), 4);
    x0_ = x1_;
    STS32((R(5)+0xb0ull), 0x7f7fffffull);
    x_MULSS(&x0_, XLDS(0x1f6d9ecull, 4));
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x0_ = XLDS((R(5)+0xb0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffb4ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffb8ull), x1_, 4);
    XSTS((R(5)+0x20ull), x4_, 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x2_, 16);
    XSTS((R(4)+0x70ull), x6_, 16);
    R(0) = (R(5)+0x40ull);
    STS64((R(4)+0x38ull), R(0));
    R(9) = (R(4)+0x60ull);
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x30ull), R(0));
    R(8) = (R(4)+0x70ull);
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = (R(5)+0x50ull);
    R(1) = (R(4)+0x50ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b47717ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1b45eb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b47723; }
    goto L_1b4771c;
L_1b4771c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b477a8;
L_1b47723:
    x3_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x2_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    x4_ = x3_;
    x1_ = x2_;
    x_SHUFPS(&x4_, x3_, 85);
    x_ADDSS(&x1_, XLD((R(3)), 4));
    x0_ = x2_;
    x5_ = x3_;
    x_SHUFPS(&x0_, x2_, 85);
    x_ADDSS(&x0_, XLD((R(3)+0x4ull), 4));
    x_SHUFPS(&x2_, x2_, 170);
    x_ADDSS(&x2_, XLD((R(3)+0x8ull), 4));
    XST((R(6)), x1_, 4);
    x_SHUFPS(&x5_, x3_, 170);
    XST((R(6)+0x4ull), x0_, 4);
    x1_ = x5_;
    x0_ = x4_;
    XST((R(6)+0x8ull), x2_, 4);
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(3)), 4));
    x_MULSS(&x0_, XLD((R(3)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1b47798; }
    goto L_1b47787;
L_1b47787:
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x3_, x0_);
    x_XORPS(&x4_, x0_);
    x_XORPS(&x5_, x0_);
    goto L_1b47798;
L_1b47798:
    XST((R(7)), x3_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(7)+0x4ull), x4_, 4);
    XST((R(7)+0x8ull), x5_, 4);
    goto L_1b477a8;
L_1b477a8:
    R(11) = (R(4)+0x180ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1b477d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b477d0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x560ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(8)+0x38ull), 16);
    R(5) = R(8);
    R(15) = R(1);
    x0_ = XLD((R(8)+0x58ull), 4);
    R(3) = (uint32_t)(0x1ull);
    XST((R(0)+0x10ull), x0_, 4);
    x2_ = x1_;
    x_PAND(&x2_, XLD(0x2104dc0ull, 16));
    x_XORPS(&x0_, x0_);
    x_SUBPS(&x0_, x1_);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLD((R(0)+0x10ull), 4);
    x_MAXPS(&x1_, x0_);
    ST32((R(0)+0x10ull), 0xffffull);
    ST32((R(0)+0xfffffffffffffb48ull), (uint64_t)(uint32_t)R(2));
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLD((R(0)+0x10ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x13_ = XLD(0x2104df0ull, 16);
    x_MAXPS(&x1_, x13_);
    ST32((R(0)+0x10ull), 0xffffull);
    x11_ = XLD((R(0)+0x10ull), 4);
    x_POR(&x2_, x1_);
    ST32((R(0)+0x10ull), 0xffffull);
    x1_ = XLD(0x2104db0ull, 16);
    x12_ = XLD((R(0)+0x10ull), 4);
    x_RCPPS(&x3_, x2_);
    x_SHUFPS(&x9_, x9_, 0);
    x0_ = x3_;
    x_SHUFPS(&x10_, x10_, 0);
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x11_, x11_, 0);
    x_SHUFPS(&x12_, x12_, 0);
    x_SUBPS(&x1_, x0_);
    x0_ = XLD((R(8)+0x44ull), 16);
    x_MULPS(&x3_, x1_);
    x1_ = XLD(0x2104dd0ull, 16);
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x14_, x3_, 0);
    x_PSHUFD(&x15_, x3_, 85);
    x_PSHUFD(&x3_, x3_, 170);
    x_SUBPS(&x1_, x0_);
    XSTS((R(4)+0x20ull), x3_, 16);
    x_PSHUFD(&x0_, x1_, 170);
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = XLD((R(8)), 16);
    x_PSHUFD(&x7_, x0_, 0);
    x_PSHUFD(&x2_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 170);
    XSTS((R(4)+0x60ull), x0_, 16);
    x_PSHUFD(&x4_, x1_, 0);
    x_PSHUFD(&x5_, x1_, 85);
    x1_ = XLD((R(8)+0x10ull), 16);
    x_PSHUFD(&x0_, x1_, 0);
    XSTS((R(4)+0x80ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 85);
    XSTS((R(4)+0x90ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 170);
    XSTS((R(4)+0xa0ull), x0_, 16);
    XSTS((R(4)+0x30ull), x4_, 16);
    XSTS((R(4)+0x40ull), x5_, 16);
    XSTS((R(4)+0xb0ull), x7_, 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    goto L_1b47960;
L_1b47960:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)(LD32((R(4)+R(3)*4+0xc0ull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x1_ = XLD((R(6)), 16);
    x2_ = XLD((R(6)+0x10ull), 16);
    x0_ = x1_;
    x6_ = XLD((R(6)+0x20ull), 16);
    x_PAND(&x0_, x10_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    { XMM t_ = x0_; x_PSRAD(&t_, immx(16)); x0_ = t_; }
    x_CVTDQ2PS(&x8_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(16)); x1_ = t_; }
    x0_ = x2_;
    x_PAND(&x0_, x11_);
    x_MULPS(&x8_, x7_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    { XMM t_ = x0_; x_PSRAD(&t_, immx(16)); x0_ = t_; }
    x_CVTDQ2PS(&x7_, x0_);
    x_MULPS(&x8_, x14_);
    x0_ = x6_;
    x_MULPS(&x7_, XLDS((R(4)+0x50ull), 16));
    x_PAND(&x0_, x12_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    x_ADDPS(&x8_, x4_);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(16)); x0_ = t_; }
    x_CVTDQ2PS(&x4_, x1_);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(16)); x2_ = t_; }
    x_MULPS(&x4_, XLDS((R(4)+0x80ull), 16));
    x_MULPS(&x7_, x15_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(16)); x6_ = t_; }
    x_CVTDQ2PS(&x1_, x6_);
    x_ADDPS(&x7_, x5_);
    x_MULPS(&x4_, x14_);
    x_MULPS(&x1_, XLDS((R(4)+0xa0ull), 16));
    x_CVTDQ2PS(&x5_, x0_);
    x_MULPS(&x1_, XLDS((R(4)+0x20ull), 16));
    x0_ = x7_;
    x_MULPS(&x5_, XLDS((R(4)+0x60ull), 16));
    x_ADDPS(&x4_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x1_, XLDS((R(4)+0x70ull), 16));
    x_MULPS(&x5_, x3_);
    x_CVTDQ2PS(&x3_, x2_);
    x_ADDPS(&x5_, XLDS((R(4)+0x70ull), 16));
    x_MULPS(&x3_, XLDS((R(4)+0x90ull), 16));
    x2_ = x8_;
    x_MAXPS(&x8_, x4_);
    x_MINPS(&x2_, x4_);
    x_MULPS(&x3_, x15_);
    x_ADDPS(&x3_, XLDS((R(4)+0x40ull), 16));
    x_MINPS(&x0_, x3_);
    x_MAXPS(&x7_, x3_);
    x_MAXPS(&x2_, x0_);
    x0_ = x5_;
    x_MINPS(&x0_, x1_);
    x_MAXPS(&x5_, x1_);
    x_MAXPS(&x2_, x0_);
    x_MINPS(&x8_, x7_);
    x0_ = x9_;
    x_MINPS(&x8_, x5_);
    x_CMPPS(&x0_, x2_, 1);
    x1_ = x8_;
    x_CMPPS(&x1_, x13_, 1);
    x_ORPS(&x1_, x0_);
    x_CMPPS(&x8_, x2_, 1);
    x_ORPS(&x1_, x8_);
    R(14) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b47b50; }
    goto L_1b47a8d;
L_1b47a8d:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b47ac7; }
    goto L_1b47a98;
L_1b47a98:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b47ac7; }
    goto L_1b47a9d;
L_1b47a9d:
    R(0) = (uint32_t)(LD32((R(6)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b47abe; }
    goto L_1b47aa4;
L_1b47aa4:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = R(5);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1b47ab0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b48ff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b47ac7; }
    goto L_1b47ab4;
L_1b47ab4:
    R(0) = (uint32_t)(0x1ull);
    goto L_1b47b72;
L_1b47abe:
    ST32((R(4)+R(3)*4+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b47ac7;
L_1b47ac7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b47af6; }
    goto L_1b47acd;
L_1b47acd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b47af6; }
    goto L_1b47ad1;
L_1b47ad1:
    R(1) = (uint32_t)(LD32((R(6)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b47aeb; }
    goto L_1b47ad9;
L_1b47ad9:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x1b47ae5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b48ff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b47ae7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b47ab4; }
    goto L_1b47ae9;
L_1b47ae9:
    goto L_1b47af6;
L_1b47aeb:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0xc0ull), (uint64_t)(uint32_t)R(1));
    goto L_1b47af6;
L_1b47af6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b47b21; }
    goto L_1b47afc;
L_1b47afc:
    R(1) = (uint32_t)(LD32((R(6)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b47b16; }
    goto L_1b47b04;
L_1b47b04:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x1b47b10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b48ff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b47b12ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b47ab4; }
    goto L_1b47b14;
L_1b47b14:
    goto L_1b47b21;
L_1b47b16:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0xc0ull), (uint64_t)(uint32_t)R(1));
    goto L_1b47b21;
L_1b47b21:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b47b50; }
    goto L_1b47b27;
L_1b47b27:
    R(1) = (uint32_t)(LD32((R(6)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b47b45; }
    goto L_1b47b2f;
L_1b47b2f:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x1b47b3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b48ff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b47b3dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b47ab4; }
    goto L_1b47b43;
L_1b47b43:
    goto L_1b47b50;
L_1b47b45:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0xc0ull), (uint64_t)(uint32_t)R(1));
    goto L_1b47b50;
L_1b47b50:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b47b70; }
    goto L_1b47b54;
L_1b47b54:
    x3_ = XLDS((R(4)+0x20ull), 16);
    x4_ = XLDS((R(4)+0x30ull), 16);
    x5_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b47b6bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b47960;
L_1b47b70:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b47b72;
L_1b47b72:
    R(11) = (R(4)+0x560ull);
    R(3) = LD64((R(11)+0x20ull));
    R(5) = LD64((R(11)+0x30ull));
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
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b47bd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b47bd0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x550ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(8)+0x38ull), 16);
    R(5) = R(8);
    R(15) = R(1);
    x0_ = XLD((R(8)+0x58ull), 4);
    R(3) = (uint32_t)(0x1ull);
    XST((R(0)+0x10ull), x0_, 4);
    x2_ = x1_;
    x_PAND(&x2_, XLD(0x2104dc0ull, 16));
    x_XORPS(&x0_, x0_);
    x_SUBPS(&x0_, x1_);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLD((R(0)+0x10ull), 4);
    x_MAXPS(&x1_, x0_);
    ST32((R(0)+0x10ull), 0xffffull);
    ST32((R(0)+0xfffffffffffffb48ull), (uint64_t)(uint32_t)R(2));
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x_MAXPS(&x1_, XLD(0x2104df0ull, 16));
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x_POR(&x2_, x1_);
    x10_ = XLD((R(0)+0x10ull), 4);
    x1_ = XLD(0x2104db0ull, 16);
    x_RCPPS(&x3_, x2_);
    ST32((R(0)+0x10ull), 0xffffull);
    x11_ = XLD((R(0)+0x10ull), 4);
    x0_ = x3_;
    ST32((R(0)+0x10ull), 0xffffull);
    x12_ = XLD((R(0)+0x10ull), 4);
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x9_, x9_, 0);
    x_SHUFPS(&x10_, x10_, 0);
    x_SHUFPS(&x11_, x11_, 0);
    x_SUBPS(&x1_, x0_);
    x_SHUFPS(&x12_, x12_, 0);
    x0_ = XLD((R(8)+0x44ull), 16);
    x_MULPS(&x3_, x1_);
    x1_ = XLD(0x2104dd0ull, 16);
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x13_, x3_, 0);
    x_PSHUFD(&x14_, x3_, 85);
    x_PSHUFD(&x15_, x3_, 170);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 170);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(8)), 16);
    x_PSHUFD(&x5_, x0_, 0);
    x_PSHUFD(&x2_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 170);
    XSTS((R(4)+0x40ull), x0_, 16);
    x_PSHUFD(&x3_, x1_, 0);
    x_PSHUFD(&x4_, x1_, 85);
    x1_ = XLD((R(8)+0x10ull), 16);
    x_PSHUFD(&x0_, x1_, 0);
    XSTS((R(4)+0x60ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 85);
    XSTS((R(4)+0x70ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 170);
    XSTS((R(4)+0x80ull), x0_, 16);
    XSTS((R(4)+0x90ull), x3_, 16);
    XSTS((R(4)+0x20ull), x4_, 16);
    XSTS((R(4)+0xa0ull), x5_, 16);
    XSTS((R(4)+0x30ull), x2_, 16);
    goto L_1b47d50;
L_1b47d50:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)(LD32((R(4)+R(3)*4+0xb0ull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x1_ = XLD((R(6)), 16);
    x2_ = XLD((R(6)+0x10ull), 16);
    x0_ = x1_;
    x6_ = XLD((R(6)+0x20ull), 16);
    x_PAND(&x0_, x10_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    { XMM t_ = x0_; x_PSRAD(&t_, immx(16)); x0_ = t_; }
    x_CVTDQ2PS(&x8_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(16)); x1_ = t_; }
    x0_ = x2_;
    x_PAND(&x0_, x11_);
    x_MULPS(&x8_, x5_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    { XMM t_ = x0_; x_PSRAD(&t_, immx(16)); x0_ = t_; }
    x_CVTDQ2PS(&x7_, x0_);
    x_MULPS(&x8_, x13_);
    x0_ = x6_;
    x_MULPS(&x7_, XLDS((R(4)+0x30ull), 16));
    x_PAND(&x0_, x12_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    x_ADDPS(&x8_, x3_);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(16)); x0_ = t_; }
    x_CVTDQ2PS(&x5_, x0_);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(16)); x2_ = t_; }
    x_MULPS(&x5_, XLDS((R(4)+0x40ull), 16));
    x_MULPS(&x7_, x14_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(16)); x6_ = t_; }
    x_MULPS(&x5_, x15_);
    x_ADDPS(&x7_, x4_);
    x_CVTDQ2PS(&x4_, x1_);
    x_ADDPS(&x5_, XLDS((R(4)+0x50ull), 16));
    x_MULPS(&x4_, XLDS((R(4)+0x60ull), 16));
    x0_ = x7_;
    x_CVTDQ2PS(&x1_, x6_);
    x_MULPS(&x4_, x13_);
    x_MULPS(&x1_, XLDS((R(4)+0x80ull), 16));
    x_ADDPS(&x4_, x3_);
    x_CVTDQ2PS(&x3_, x2_);
    x_MULPS(&x1_, x15_);
    x2_ = x8_;
    x_MULPS(&x3_, XLDS((R(4)+0x70ull), 16));
    x_MAXPS(&x8_, x4_);
    x_ADDPS(&x1_, XLDS((R(4)+0x50ull), 16));
    x_MINPS(&x2_, x4_);
    x_MULPS(&x3_, x14_);
    x_ADDPS(&x3_, XLDS((R(4)+0x20ull), 16));
    x_MINPS(&x0_, x3_);
    x_MAXPS(&x7_, x3_);
    x_MAXPS(&x2_, x0_);
    x0_ = x5_;
    x_MINPS(&x0_, x1_);
    x_MAXPS(&x5_, x1_);
    x_MAXPS(&x2_, x0_);
    x_MINPS(&x8_, x7_);
    x0_ = x9_;
    x_MINPS(&x8_, x5_);
    x_CMPPS(&x0_, x2_, 1);
    x1_ = x8_;
    x_CMPPS(&x1_, XLD(0x2104df0ull, 16), 1);
    x_ORPS(&x1_, x0_);
    x_CMPPS(&x8_, x2_, 1);
    x_ORPS(&x1_, x8_);
    R(14) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b47f3b; }
    goto L_1b47e78;
L_1b47e78:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b47eb2; }
    goto L_1b47e83;
L_1b47e83:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b47eb2; }
    goto L_1b47e88;
L_1b47e88:
    R(0) = (uint32_t)(LD32((R(6)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b47ea9; }
    goto L_1b47e8f;
L_1b47e8f:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = R(5);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1b47e9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b494d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b47eb2; }
    goto L_1b47e9f;
L_1b47e9f:
    R(0) = (uint32_t)(0x1ull);
    goto L_1b47f5b;
L_1b47ea9:
    ST32((R(4)+R(3)*4+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b47eb2;
L_1b47eb2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b47ee1; }
    goto L_1b47eb8;
L_1b47eb8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b47ee1; }
    goto L_1b47ebc;
L_1b47ebc:
    R(1) = (uint32_t)(LD32((R(6)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b47ed6; }
    goto L_1b47ec4;
L_1b47ec4:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x1b47ed0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b494d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b47ed2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b47e9f; }
    goto L_1b47ed4;
L_1b47ed4:
    goto L_1b47ee1;
L_1b47ed6:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0xb0ull), (uint64_t)(uint32_t)R(1));
    goto L_1b47ee1;
L_1b47ee1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b47f0c; }
    goto L_1b47ee7;
L_1b47ee7:
    R(1) = (uint32_t)(LD32((R(6)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b47f01; }
    goto L_1b47eef;
L_1b47eef:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x1b47efbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b494d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b47efdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b47e9f; }
    goto L_1b47eff;
L_1b47eff:
    goto L_1b47f0c;
L_1b47f01:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0xb0ull), (uint64_t)(uint32_t)R(1));
    goto L_1b47f0c;
L_1b47f0c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b47f3b; }
    goto L_1b47f12;
L_1b47f12:
    R(1) = (uint32_t)(LD32((R(6)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b47f30; }
    goto L_1b47f1a;
L_1b47f1a:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x1b47f26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b494d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b47f28ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b47e9f; }
    goto L_1b47f2e;
L_1b47f2e:
    goto L_1b47f3b;
L_1b47f30:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0xb0ull), (uint64_t)(uint32_t)R(1));
    goto L_1b47f3b;
L_1b47f3b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b47f59; }
    goto L_1b47f3f;
L_1b47f3f:
    x3_ = XLDS((R(4)+0x90ull), 16);
    x4_ = XLDS((R(4)+0x20ull), 16);
    x5_ = XLDS((R(4)+0xa0ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b47f54ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b47d50;
L_1b47f59:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b47f5b;
L_1b47f5b:
    R(11) = (R(4)+0x550ull);
    R(3) = LD64((R(11)+0x20ull));
    R(5) = LD64((R(11)+0x30ull));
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
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b47fb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b47fb0:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xfffffffffffffb38ull);
    { uint64_t a_ = R(4), b_ = 0x590ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = R(8);
    XST((R(11)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(11)+0xffffffffffffff98ull), x7_, 16);
    R(8) = R(1);
    XST((R(11)+0xffffffffffffff88ull), x8_, 16);
    R(3) = (uint32_t)(0x1ull);
    XST((R(11)+0xffffffffffffff78ull), x9_, 16);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x1_ = XLD((R(13)+0x38ull), 16);
    R(1) = (uint32_t)(LD32((R(13)+0x3cull)));
    x0_ = XLD((R(13)+0x58ull), 4);
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1eull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(0) = (uint32_t)(LD32((R(13)+0x40ull)));
    x2_ = x1_;
    x_PAND(&x2_, XLD(0x2104dc0ull, 16));
    XST((R(5)+0x4d8ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x9_ = XLD((R(5)+0x4d8ull), 4);
    x_SUBPS(&x0_, x1_);
    XST((R(11)+0xffffffffffffff68ull), x10_, 16);
    XST((R(11)+0xffffffffffffff58ull), x11_, 16);
    XST((R(11)+0xffffffffffffff48ull), x12_, 16);
    XST((R(11)+0xffffffffffffff38ull), x13_, 16);
    XST((R(11)+0xffffffffffffff28ull), x14_, 16);
    XST((R(11)+0xffffffffffffff18ull), x15_, 16);
    x13_ = XLD(0x2104df0ull, 16);
    x_MAXPS(&x1_, x0_);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(5)+0x4d8ull), 0xffffull);
    R(0) = (uint32_t)(LD32((R(13)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x9fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    x10_ = XLD((R(5)+0x4d8ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_MAXPS(&x1_, x13_);
    { unsigned n_ = (unsigned)(0x1dull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    ST32((R(5)+0x4d8ull), 0xffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    x11_ = XLD((R(5)+0x4d8ull), 4);
    x_POR(&x2_, x1_);
    x_SHUFPS(&x9_, x9_, 0);
    x1_ = XLD(0x2104db0ull, 16);
    x_RCPPS(&x3_, x2_);
    ST32((R(5)+0x4d8ull), 0xffffull);
    x_SHUFPS(&x10_, x10_, 0);
    x0_ = x3_;
    x_SHUFPS(&x11_, x11_, 0);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLD((R(13)+0x44ull), 16);
    x_MULPS(&x3_, x1_);
    x1_ = XLD(0x2104dd0ull, 16);
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x14_, x3_, 0);
    x_PSHUFD(&x15_, x3_, 85);
    x_PSHUFD(&x3_, x3_, 170);
    x_SUBPS(&x1_, x0_);
    XSTS((R(4)+0x40ull), x3_, 16);
    x_PSHUFD(&x0_, x1_, 170);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLD((R(13)), 16);
    x_PSHUFD(&x7_, x0_, 0);
    x_PSHUFD(&x2_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 170);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x_PSHUFD(&x4_, x1_, 0);
    x_PSHUFD(&x5_, x1_, 85);
    x1_ = XLD((R(13)+0x10ull), 16);
    x_PSHUFD(&x0_, x1_, 0);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 85);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 170);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    XSTS((R(4)+0x50ull), x4_, 16);
    XSTS((R(4)+0x60ull), x5_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x7_, 16);
    XSTS((R(4)+0x70ull), x2_, 16);
    x12_ = XLD((R(5)+0x4d8ull), 4);
    x_SHUFPS(&x12_, x12_, 0);
    ST64((R(11)+0xffffffffffffffc0ull), R(7));
    goto L_1b48180;
L_1b48180:
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0x4e8ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)(LD32((R(5)+R(3)*4+0xffffffffffffffe0ull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0xbull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x1_ = XLD((R(6)), 16);
    x2_ = XLD((R(6)+0x10ull), 16);
    x0_ = x1_;
    x6_ = XLD((R(6)+0x20ull), 16);
    x_PAND(&x0_, x10_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    { XMM t_ = x0_; x_PSRAD(&t_, immx(16)); x0_ = t_; }
    x_CVTDQ2PS(&x8_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(16)); x1_ = t_; }
    x0_ = x2_;
    x_PAND(&x0_, x11_);
    x_MULPS(&x8_, x7_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    { XMM t_ = x0_; x_PSRAD(&t_, immx(16)); x0_ = t_; }
    x_CVTDQ2PS(&x7_, x0_);
    x_MULPS(&x8_, x14_);
    x0_ = x6_;
    x_MULPS(&x7_, XLDS((R(4)+0x70ull), 16));
    x_PAND(&x0_, x12_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(16)); x0_ = t_; }
    x_ADDPS(&x8_, x4_);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(16)); x0_ = t_; }
    x_CVTDQ2PS(&x4_, x1_);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(16)); x2_ = t_; }
    x_MULPS(&x4_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_MULPS(&x7_, x15_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(16)); x6_ = t_; }
    x_CVTDQ2PS(&x1_, x6_);
    x_ADDPS(&x7_, x5_);
    x_MULPS(&x4_, x14_);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_CVTDQ2PS(&x5_, x0_);
    x_MULPS(&x1_, XLDS((R(4)+0x40ull), 16));
    x0_ = x7_;
    x_MULPS(&x5_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_ADDPS(&x4_, XLDS((R(4)+0x50ull), 16));
    x_ADDPS(&x1_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_MULPS(&x5_, x3_);
    x_CVTDQ2PS(&x3_, x2_);
    x_ADDPS(&x5_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_MULPS(&x3_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x2_ = x8_;
    x_MAXPS(&x8_, x4_);
    x_MINPS(&x2_, x4_);
    x_MULPS(&x3_, x15_);
    x_ADDPS(&x3_, XLDS((R(4)+0x60ull), 16));
    x_MINPS(&x0_, x3_);
    x_MAXPS(&x7_, x3_);
    x_MAXPS(&x2_, x0_);
    x0_ = x5_;
    x_MINPS(&x0_, x1_);
    x_MAXPS(&x5_, x1_);
    x_MAXPS(&x2_, x0_);
    x_MINPS(&x8_, x7_);
    x0_ = x9_;
    x_MINPS(&x8_, x5_);
    x_CMPPS(&x0_, x2_, 1);
    x1_ = x8_;
    x_CMPPS(&x1_, x13_, 1);
    x_ORPS(&x1_, x0_);
    x_CMPPS(&x8_, x2_, 1);
    x_ORPS(&x1_, x8_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    ST32((R(5)+0x4d8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b485ab; }
    goto L_1b482c1;
L_1b482c1:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4830f; }
    goto L_1b482ce;
L_1b482ce:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b4830f; }
    goto L_1b482d4;
L_1b482d4:
    R(2) = (uint32_t)(LD32((R(6)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4830a; }
    goto L_1b482dc;
L_1b482dc:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1b482e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b49970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(13)+0x58ull), 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4d8ull)));
    XST((R(5)+0x4e0ull), x0_, 4);
    x9_ = XLD((R(5)+0x4e0ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1b4830f;
L_1b4830a:
    R(7) = (uint32_t)(0x8ull);
    goto L_1b4830f;
L_1b4830f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b48351; }
    goto L_1b48313;
L_1b48313:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b48351; }
    goto L_1b48318;
L_1b48318:
    R(2) = (uint32_t)(LD32((R(6)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4834e; }
    goto L_1b48320;
L_1b48320:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1b4832aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b49970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(13)+0x58ull), 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4d8ull)));
    XST((R(5)+0x4e0ull), x0_, 4);
    x9_ = XLD((R(5)+0x4e0ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1b48351;
L_1b4834e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b48351;
L_1b48351:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b4838e; }
    goto L_1b48355;
L_1b48355:
    R(2) = (uint32_t)(LD32((R(6)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4838b; }
    goto L_1b4835d;
L_1b4835d:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1b48367ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b49970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(13)+0x58ull), 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4d8ull)));
    XST((R(5)+0x4e0ull), x0_, 4);
    x9_ = XLD((R(5)+0x4e0ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1b4838e;
L_1b4838b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b4838e;
L_1b4838e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b483c5; }
    goto L_1b48392;
L_1b48392:
    R(2) = (uint32_t)(LD32((R(6)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b483c2; }
    goto L_1b4839a;
L_1b4839a:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1b483a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b49970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(13)+0x58ull), 4);
    XST((R(5)+0x4d8ull), x0_, 4);
    x9_ = XLD((R(5)+0x4d8ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1b483c5;
L_1b483c2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b483c5;
L_1b483c5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b485a4; }
    goto L_1b483cd;
L_1b483cd:
    R(2) = (uint32_t)(LD32((R(6)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b484be; }
    goto L_1b483d9;
L_1b483d9:
    R(8) = (uint32_t)(LD32((R(6)+0x34ull)));
    R(1) = (uint32_t)(LD32((R(6)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b48457; }
    goto L_1b483e5;
L_1b483e5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4840b; }
    goto L_1b483ea;
L_1b483ea:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b483fd; }
    goto L_1b483f0;
L_1b483f0:
    R(0) = (uint32_t)(LD32((R(6)+0x3cull)));
    ST32((R(5)+R(3)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)(LD32((R(5)+0x4e8ull)));
    goto L_1b483fd;
L_1b483fd:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4842a; }
    goto L_1b48403;
L_1b48403:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+R(0)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(1));
    goto L_1b48428;
L_1b4840b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b48419; }
    goto L_1b48411;
L_1b48411:
    ST32((R(5)+R(3)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(1));
    R(3) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1b48419;
L_1b48419:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4842a; }
    goto L_1b4841f;
L_1b4841f:
    R(0) = (uint32_t)(LD32((R(6)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+R(1)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    goto L_1b48428;
L_1b48428:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b4842a;
L_1b4842a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b48439; }
    goto L_1b48430;
L_1b48430:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(8));
    goto L_1b48439;
L_1b48439:
    R(8) = LD64((R(5)+0x4d0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b485ab; }
    goto L_1b4844a;
L_1b4844a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(2));
    goto L_1b485ab;
L_1b48457:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4849f; }
    goto L_1b4845c;
L_1b4845c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4846d; }
    goto L_1b48462;
L_1b48462:
    R(0) = (uint32_t)(LD32((R(6)+0x3cull)));
    ST32((R(5)+R(3)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)(LDS32((R(4)+0x24ull)));
    goto L_1b4846d;
L_1b4846d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4847b; }
    goto L_1b48473;
L_1b48473:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+R(0)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(1));
    goto L_1b48479;
L_1b48479:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b4847b;
L_1b4847b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b48489; }
    goto L_1b48481;
L_1b48481:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(2));
    goto L_1b48489;
L_1b48489:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    goto L_1b4848d;
L_1b4848d:
    if (CC_E(&F)) { goto L_1b485a4; }
    goto L_1b48493;
L_1b48493:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+R(0)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(8));
    goto L_1b485a2;
L_1b4849f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b484ad; }
    goto L_1b484a5;
L_1b484a5:
    ST32((R(5)+R(3)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(1));
    R(3) = (uint32_t)(LDS32((R(4)+0x28ull)));
    goto L_1b484ad;
L_1b484ad:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b484b1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b4847b; }
    goto L_1b484b3;
L_1b484b3:
    R(0) = (uint32_t)(LD32((R(6)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+R(1)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b484bcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b48479;
L_1b484be:
    R(1) = (uint32_t)(LD32((R(6)+0x34ull)));
    R(8) = (uint32_t)(LD32((R(6)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b48547; }
    goto L_1b484ca;
L_1b484ca:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b48502; }
    goto L_1b484cf;
L_1b484cf:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b484dd; }
    goto L_1b484d5;
L_1b484d5:
    ST32((R(5)+R(3)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(1));
    R(3) = (uint32_t)(LDS32((R(4)+0x2cull)));
    goto L_1b484dd;
L_1b484dd:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b484eb; }
    goto L_1b484e3;
L_1b484e3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+R(0)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(2));
    goto L_1b484e9;
L_1b484e9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b484eb;
L_1b484eb:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b484fc; }
    goto L_1b484f1;
L_1b484f1:
    R(0) = (uint32_t)(LD32((R(6)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+R(1)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    goto L_1b484fc;
L_1b484fc:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b48500ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b4848d;
L_1b48502:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b48510; }
    goto L_1b48508;
L_1b48508:
    ST32((R(5)+R(3)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(1));
    R(3) = (uint32_t)(LDS32((R(4)+0x30ull)));
    goto L_1b48510;
L_1b48510:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4851e; }
    goto L_1b48516;
L_1b48516:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(2));
    goto L_1b4851e;
L_1b4851e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4852d; }
    goto L_1b48524;
L_1b48524:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(8));
    goto L_1b4852d;
L_1b4852d:
    R(8) = LD64((R(5)+0x4d0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b485ab; }
    goto L_1b4853a;
L_1b4853a:
    R(0) = (uint32_t)(LD32((R(6)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+R(1)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    goto L_1b485ab;
L_1b48547:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b48568; }
    goto L_1b4854c;
L_1b4854c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b4855a; }
    goto L_1b48552;
L_1b48552:
    ST32((R(5)+R(3)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(2));
    R(3) = (uint32_t)(LDS32((R(4)+0x34ull)));
    goto L_1b4855a;
L_1b4855a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b4855eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b484eb; }
    goto L_1b48560;
L_1b48560:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+R(0)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(1));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b48566ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b484e9;
L_1b48568:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b48576; }
    goto L_1b4856e;
L_1b4856e:
    ST32((R(5)+R(3)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(2));
    R(3) = (uint32_t)(LDS32((R(4)+0x38ull)));
    goto L_1b48576;
L_1b48576:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b48584; }
    goto L_1b4857c;
L_1b4857c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(1));
    goto L_1b48584;
L_1b48584:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b48593; }
    goto L_1b4858a;
L_1b4858a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+R(0)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(8));
    goto L_1b48593;
L_1b48593:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b485a4; }
    goto L_1b48599;
L_1b48599:
    R(0) = (uint32_t)(LD32((R(6)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(5)+R(1)*4+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    goto L_1b485a2;
L_1b485a2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b485a4;
L_1b485a4:
    R(8) = LD64((R(5)+0x4d0ull));
    goto L_1b485ab;
L_1b485ab:
    x3_ = XLDS((R(4)+0x40ull), 16);
    x4_ = XLDS((R(4)+0x50ull), 16);
    x5_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b485c0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b48180; }
    goto L_1b485c6;
L_1b485c6:
    R(7) = LDS64((R(4)+0x588ull));
    R(11) = (R(4)+0x590ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
