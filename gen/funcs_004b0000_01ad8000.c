#define LIFTED 1
#include "rt.h"
void F_18fc4d0(CPU* __restrict);
void F_1a696f0(CPU* __restrict);
void F_1a6d9d0(CPU* __restrict);
void F_1a857a0(CPU* __restrict);
void F_1ad4440(CPU* __restrict);
void F_1ad4530(CPU* __restrict);
void F_1ad45d0(CPU* __restrict);
void F_1ad5e60(CPU* __restrict);
void F_1ad7660(CPU* __restrict);
void F_1ad83d0(CPU* __restrict);
void F_1ad8710(CPU* __restrict);
void F_1ad8c50(CPU* __restrict);
void F_1ad8d00(CPU* __restrict);
void F_1ad98a0(CPU* __restrict);
void F_1ad9ce0(CPU* __restrict);
void F_1adaa10(CPU* __restrict);
void F_1adb030(CPU* __restrict);
void F_1adb8d0(CPU* __restrict);
void F_1adbac0(CPU* __restrict);
void F_1adbbc0(CPU* __restrict);
void F_1add380(CPU* __restrict);
void F_1adeb80(CPU* __restrict);
void F_1b2da70(CPU* __restrict);
void F_1b2dbf0(CPU* __restrict);
void F_1b2f250(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_b67010(CPU* __restrict);

void F_1ad83d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1ad83d0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = LDS64((R(4)+0x100ull));
    R(7) = R(9);
    R(6) = R(8);
    R(14) = R(2);
    R(3) = R(1);
    R(9) = R(5);
    R(1) = LD64((R(1)+0x908ull));
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x1ad8416ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1a857a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad86ec; }
    goto L_1ad841e;
L_1ad841e:
    { uint64_t a_ = LD8((R(3)+0x8f8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = LD64((R(3)+0x8e8ull));
    x0_ = XLD((R(6)), 4);
    if (CC_E(&F)) { goto L_1ad8494; }
    goto L_1ad8432;
L_1ad8432:
    x1_ = XLD((R(6)+0x4ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD((R(6)+0x8ull), 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLD((R(7)+0x4ull), 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    x1_ = XLD((R(7)), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(5)), 4);
    XSTS((R(4)+0x3cull), x1_, 4);
    x1_ = XLD((R(7)+0x8ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLD((R(5)+0x8ull), 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = XLD((R(5)+0x4ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    XSTS((R(4)+0x4cull), x1_, 4);
    goto L_1ad86b7;
L_1ad8494:
    XSTS((R(4)+0xc0ull), x6_, 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = XLD((R(6)+0x4ull), 4);
    { uint64_t a_ = LD8((R(8)+0x48ull)), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(8)+0x10ull), 4));
    x1_ = x6_;
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    x_MULSS(&x6_, XLD((R(8)+0x14ull), 4));
    x_MULSS(&x1_, XLD((R(8)+0xcull), 4));
    R(0) = (uint32_t)((R(2)+0x1ull));
    XSTS((R(4)+0xb0ull), x7_, 16);
    R(0) = (R(0)+R(0)*2);
    XSTS((R(4)+0xa0ull), x8_, 16);
    XSTS((R(4)+0x90ull), x9_, 16);
    x9_ = XLD((R(6)+0x8ull), 4);
    x8_ = x9_;
    XSTS((R(4)+0x80ull), x10_, 16);
    x_MULSS(&x8_, XLD((R(8)+0x1cull), 4));
    x7_ = x9_;
    x_MULSS(&x9_, XLD((R(8)+0x20ull), 4));
    x_MULSS(&x7_, XLD((R(8)+0x18ull), 4));
    x10_ = XLD((R(8)+0x8ull), 4);
    XSTS((R(4)+0x70ull), x11_, 16);
    x3_ = x10_;
    x11_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x3_, x0_);
    x4_ = x11_;
    x_MULSS(&x4_, x0_);
    x_ADDSS(&x3_, x6_);
    XSTS((R(4)+0x60ull), x12_, 16);
    x12_ = XLD((R(8)), 4);
    x_ADDSS(&x4_, x2_);
    x5_ = x12_;
    x_MULSS(&x5_, x0_);
    x6_ = x12_;
    x0_ = XLD((R(7)), 4);
    x_ADDSS(&x3_, x9_);
    x9_ = XLD((R(7)+0x8ull), 4);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x6_, x0_);
    x_ADDSS(&x4_, x8_);
    x8_ = x9_;
    x_MULSS(&x8_, XLD((R(8)+0x1cull), 4));
    x_ADDSS(&x5_, x7_);
    XSTS((R(4)+0x38ull), x3_, 4);
    x3_ = x10_;
    x7_ = x9_;
    x_MULSS(&x7_, XLD((R(8)+0x18ull), 4));
    x_MULSS(&x9_, XLD((R(8)+0x20ull), 4));
    XSTS((R(4)+0x30ull), x5_, 4);
    x5_ = x11_;
    XSTS((R(4)+0x34ull), x4_, 4);
    x4_ = XLD((R(7)+0x4ull), 4);
    x1_ = x4_;
    x_MULSS(&x5_, x0_);
    x_MULSS(&x1_, XLD((R(8)+0xcull), 4));
    x2_ = x4_;
    x_MULSS(&x4_, XLD((R(8)+0x14ull), 4));
    x_MULSS(&x2_, XLD((R(8)+0x10ull), 4));
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x5_, x8_);
    XST((R(4)+R(0)*4+0x30ull), x6_, 4);
    x6_ = XLD((R(5)+0x8ull), 4);
    x_ADDSS(&x3_, x9_);
    x4_ = x6_;
    x_MULSS(&x4_, XLD((R(8)+0x18ull), 4));
    XST((R(4)+R(0)*4+0x34ull), x5_, 4);
    x5_ = x6_;
    x_MULSS(&x5_, XLD((R(8)+0x1cull), 4));
    x_MULSS(&x6_, XLD((R(8)+0x20ull), 4));
    XST((R(4)+R(0)*4+0x38ull), x3_, 4);
    x3_ = XLD((R(5)+0x4ull), 4);
    x1_ = x3_;
    x2_ = x3_;
    x_MULSS(&x1_, XLD((R(8)+0xcull), 4));
    x_MULSS(&x2_, XLD((R(8)+0x10ull), 4));
    x0_ = XLD((R(5)), 4);
    R(0) = (uint32_t)(0x2ull);
    x_MULSS(&x3_, XLD((R(8)+0x14ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x9_ = XLDS((R(4)+0x90ull), 16);
    x8_ = XLDS((R(4)+0xa0ull), 16);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    x_MULSS(&x12_, x0_);
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x10_, x0_);
    x_ADDSS(&x12_, x1_);
    x_ADDSS(&x11_, x2_);
    x_ADDSS(&x10_, x3_);
    x_ADDSS(&x12_, x4_);
    x_ADDSS(&x11_, x5_);
    x_ADDSS(&x10_, x6_);
    x6_ = XLDS((R(4)+0xc0ull), 16);
    XST((R(4)+R(1)*4+0x30ull), x12_, 4);
    x12_ = XLDS((R(4)+0x60ull), 16);
    XST((R(4)+R(1)*4+0x34ull), x11_, 4);
    x11_ = XLDS((R(4)+0x70ull), 16);
    XST((R(4)+R(1)*4+0x38ull), x10_, 4);
    x10_ = XLDS((R(4)+0x80ull), 16);
    goto L_1ad86b7;
L_1ad86b7:
    R(1) = LD64((R(3)+0x8f0ull));
    R(8) = (uint32_t)(LD32((R(14)+0x10ull)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad86ce; }
    goto L_1ad86c7;
L_1ad86c7:
    R(9) = (uint32_t)(LD8((R(8)+R(1))));
    goto L_1ad86d1;
L_1ad86ce:
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x38ull);
    goto L_1ad86d1;
L_1ad86d1:
    R(0) = LDS64((R(4)+0x110ull));
    R(1) = (R(3)+0x10ull);
    R(2) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ad86ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1ad8710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1ad86ec;
L_1ad86ec:
    R(11) = (R(4)+0xd0ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1ad8710(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1ad8710:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(2)+0xcull), 4);
    R(10) = (uint32_t)((uint64_t)(uint8_t)R(9));
    x2_ = XLD((R(2)+0x10ull), 4);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x3_ = XLD((R(2)+0x1cull), 4);
    R(3) = R(2);
    x1_ = XLD((R(2)+0x20ull), 4);
    R(6) = R(1);
    x4_ = XLD((R(2)+0x18ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = XLD((R(2)), 4);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x_SUBSS(&x5_, x8_);
    x9_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x4_, x8_);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x_SUBSS(&x1_, x9_);
    x10_ = XLD((R(2)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x_SUBSS(&x3_, x10_);
    x6_ = XLD((R(2)+0x14ull), 4);
    x_SUBSS(&x2_, x10_);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x_SUBSS(&x6_, x9_);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    R(0) = (R(5)+0xffffffffffffff80ull);
    x7_ = x2_;
    x_MULSS(&x2_, x4_);
    x0_ = x6_;
    x_MULSS(&x7_, x1_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x6_, x4_);
    x_SUBSS(&x7_, x0_);
    x0_ = x5_;
    x_MULSS(&x5_, x3_);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x5_, x2_);
    x_SUBSS(&x6_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x3_ = x6_;
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_1ad882a; }
    goto L_1ad87f4;
L_1ad87f4:
    x2_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x3_);
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x5_);
    XST((R(5)+0xffffffffffffff80ull), x1_, 4);
    XST((R(5)+0xffffffffffffff84ull), x0_, 4);
    XST((R(5)+0xffffffffffffff88ull), x2_, 4);
    goto L_1ad8839;
L_1ad882a:
    ST64((R(5)+0xffffffffffffff80ull), 0x0ull);
    ST32((R(5)+0xffffffffffffff88ull), 0x0ull);
    goto L_1ad8839;
L_1ad8839:
    x2_ = XLD((R(0)), 4);
    x5_ = XLD((R(0)+0x4ull), 4);
    x0_ = x2_;
    x4_ = XLD((R(0)+0x8ull), 4);
    x3_ = x5_;
    x7_ = XLDS((R(4)+0x110ull), 16);
    x1_ = x4_;
    x6_ = XLDS((R(4)+0x120ull), 16);
    XST((R(5)+0xffffffffffffffb4ull), x5_, 4);
    x_MULSS(&x5_, XLD((R(1)+0x874ull), 4));
    x_MULSS(&x3_, x10_);
    x_MULSS(&x0_, x8_);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 4);
    x_MULSS(&x2_, XLD((R(1)+0x870ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x5_, x2_);
    XST((R(5)+0xffffffffffffffb8ull), x4_, 4);
    x_MULSS(&x4_, XLD((R(1)+0x878ull), 4));
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x5_, x4_);
    x_XORPS(&x3_, XLDS(0x1f70010ull, 16));
    XST((R(5)+0xffffffffffffffbcull), x3_, 4);
    x_ADDSS(&x5_, x3_);
    rt_ucomi(&F, x5_.f[0], (x11_).f[0]);
    x11_ = XLDS((R(4)+0xd0ull), 16);
    if (CC_B(&F)) { goto L_1ad8c1e; }
    goto L_1ad88c9;
L_1ad88c9:
    x_ADDSS(&x8_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x10_, XLD((R(2)+0x10ull), 4));
    x_ADDSS(&x9_, XLD((R(2)+0x14ull), 4));
    x0_ = XLDS(0x1f6da40ull, 4);
    R(9) = R(3);
    R(0) = (uint32_t)(LD8((R(6)+0x8b1ull)));
    x_ADDSS(&x8_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x10_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x9_, XLD((R(2)+0x20ull), 4));
    STS8((R(4)+0x80ull), (uint64_t)(uint8_t)R(0));
    R(2) = (R(1)+0x840ull);
    { uint64_t a_ = R(1), b_ = 0x810ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(5)+0x40ull);
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0x48ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x68ull), R(0));
    R(0) = LD64((R(6)+0x8a0ull));
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x10_, x0_);
    x2_ = x8_;
    x_MULSS(&x2_, XLD((R(2)), 4));
    x3_ = x8_;
    x_MULSS(&x3_, XLD((R(2)+0x4ull), 4));
    x4_ = x9_;
    x_MULSS(&x4_, XLD((R(2)+0x18ull), 4));
    x0_ = x10_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x5_ = x9_;
    x_MULSS(&x5_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(6)+0x8acull), 4);
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(6)+0x8a8ull), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    XSTS((R(4)+0x58ull), x1_, 4);
    x_ADDSS(&x2_, x4_);
    STS64((R(4)+0x50ull), R(0));
    R(0) = LD64((R(6)+0x898ull));
    x_ADDSS(&x3_, x5_);
    STS64((R(4)+0x48ull), R(2));
    STS64((R(4)+0x40ull), R(1));
    x_ADDSS(&x2_, XLD((R(2)+0x24ull), 4));
    R(1) = LD64((R(6)+0x888ull));
    x_ADDSS(&x3_, XLD((R(2)+0x28ull), 4));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LD64((R(6)+0x890ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    XST((R(5)+0xffffffffffffffa0ull), x8_, 4);
    x_MULSS(&x8_, XLD((R(2)+0x8ull), 4));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    XST((R(5)+0xffffffffffffffa4ull), x10_, 4);
    x_MULSS(&x10_, XLD((R(2)+0x14ull), 4));
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xffffffffffffffa8ull), x9_, 4);
    x_MULSS(&x9_, XLD((R(2)+0x20ull), 4));
    x_ADDSS(&x8_, x10_);
    XST((R(5)+0xffffffffffffff90ull), x2_, 4);
    XST((R(5)+0xffffffffffffff94ull), x3_, 4);
    x_ADDSS(&x8_, x9_);
    x_ADDSS(&x8_, XLD((R(2)+0x2cull), 4));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(10));
    XST((R(5)+0xffffffffffffff98ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x1ad8a3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1ad98a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad8c1e; }
    goto L_1ad8a45;
L_1ad8a45:
    { uint64_t a_ = LD8((R(5)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(4)+0x160ull), R(7));
    if (CC_E(&F)) { goto L_1ad8b48; }
    goto L_1ad8a57;
L_1ad8a57:
    x0_ = XLD((R(5)+0x48ull), 4);
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(14));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    XSTS((R(4)+0x28ull), x0_, 4);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(8) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1ad8a83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1ad5e60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad8c16; }
    goto L_1ad8a8b;
L_1ad8a8b:
    R(7) = LD64((R(5)+0x60ull));
    ST8((R(6)+0x8d0ull), 0x1ull);
    R(1) = (uint32_t)(LD32((R(7)+0x4ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    ST32((R(5)+0x44ull), (uint64_t)(uint32_t)R(2));
    R(1) = (R(6)+0x8ull);
    R(2) = (R(5)+0x40ull);
    ST32((R(5)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1ad8ab8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1ad4440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    ST32((R(5)+0x44ull), (uint64_t)(uint32_t)R(2));
    R(1) = (R(6)+0x8ull);
    R(2) = (R(5)+0x40ull);
    ST32((R(5)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1ad8adaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1ad4440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(1) = (R(6)+0x8ull);
    R(8) = (uint32_t)(LD32((R(7)+0x4ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    if (CC_B(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    R(2) = (R(5)+0x40ull);
    ST32((R(5)+0x44ull), (uint64_t)(uint32_t)R(8));
    ST32((R(5)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1ad8b02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1ad4440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(7))));
    R(2) = (R(5)+0x40ull);
    R(1) = (R(6)+0x50cull);
    ST32((R(5)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1ad8b17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1ad4530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    R(2) = (R(5)+0x40ull);
    R(1) = (R(6)+0x50cull);
    ST32((R(5)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1ad8b2dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1ad4530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(2) = (R(5)+0x40ull);
    R(1) = (R(6)+0x50cull);
    ST32((R(5)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1ad8b43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1ad4530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1ad8c16;
L_1ad8b48:
    R(1) = LD64((R(6)));
    R(7) = (uint32_t)(LD32((R(1)+0x1110ull)));
    R(0) = (uint32_t)(LD32((R(1)+0x1114ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x11ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1ad8b69; }
    goto L_1ad8b62;
L_1ad8b62:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x1ad8b69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1ad8c50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1ad8b69;
L_1ad8b69:
    R(0) = LD64((R(6)));
    R(1) = LD64((R(5)+0x60ull));
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x1_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    R(8) = (uint32_t)(LD32((R(0)+0x1110ull)));
    R(2) = LD64((R(0)+0x1108ull));
    ST32((R(0)+0x1110ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD32((R(3))));
    ST32((R(2)+R(8)*4), (uint64_t)(uint32_t)R(14));
    ST32((R(2)+R(8)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    ST32((R(2)+R(8)*4+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(2)+R(8)*4+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    ST32((R(2)+R(8)*4+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(2)+R(8)*4+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    ST32((R(2)+R(8)*4+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    ST32((R(2)+R(8)*4+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x1cull)));
    ST32((R(2)+R(8)*4+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x20ull)));
    ST32((R(2)+R(8)*4+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)+R(8)*4+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(2)+R(8)*4+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(2)+R(8)*4+0x30ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+R(8)*4+0x34ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    XST((R(2)+R(8)*4+0x38ull), x1_, 4);
    x1_ = XLD((R(5)+0x48ull), 4);
    XST((R(2)+R(8)*4+0x3cull), x0_, 4);
    XST((R(2)+R(8)*4+0x40ull), x1_, 4);
    goto L_1ad8c16;
L_1ad8c16:
    R(7) = LDS64((R(4)+0x160ull));
    goto L_1ad8c1e;
L_1ad8c1e:
    R(11) = (R(4)+0x130ull);
    R(3) = LD64((R(11)+0x38ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_1ad8c50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1ad8c50:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1ad8c6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1ad45d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = (uint32_t)(LD32((R(3)+0x1110ull)));
    R(7) = R(0);
    R(9) = LD64((R(3)+0x1108ull));
    R(0) = (R(0)+R(8)*4);
    R(8) = R(7);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1ad8ca8; }
    goto L_1ad8c8b;
L_1ad8c8b:
    goto L_1ad8c90;
L_1ad8c90:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad8c9b; }
    goto L_1ad8c95;
L_1ad8c95:
    R(1) = (uint32_t)(LD32((R(9))));
    ST32((R(8)), (uint64_t)(uint32_t)R(1));
    goto L_1ad8c9b;
L_1ad8c9b:
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1ad8ca6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1ad8c90; }
    goto L_1ad8ca8;
L_1ad8ca8:
    { uint64_t a_ = LD32((R(3)+0x1114ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = LD64((R(3)+0x1108ull));
    if (CC_L(&F)) { goto L_1ad8cdd; }
    goto L_1ad8cb8;
L_1ad8cb8:
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ad8cc6; }
    goto L_1ad8cbd;
L_1ad8cbd:
    ST8((R(3)+0x1100ull), 0x0ull);
    goto L_1ad8cdd;
L_1ad8cc6:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad8cdd; }
    goto L_1ad8ccb;
L_1ad8ccb:
    R(4) -= 8; STS64(R(4), 0x1ad8cd0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1ad8cddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1ad8cdd;
L_1ad8cdd:
    R(6) = LDS64((R(4)+0x40ull));
    ST32((R(3)+0x1114ull), (uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0x38ull));
    ST64((R(3)+0x1108ull), R(7));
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

void F_1ad8d00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ad8d00:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = LDS64((R(4)+0x128ull));
    R(3) = R(9);
    R(14) = LDS64((R(4)+0x110ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LDS64((R(4)+0x120ull));
    R(13) = R(14);
    R(7) = LDS64((R(4)+0x118ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(10) = LDS64((R(4)+0xf8ull));
    R(8) = LDS64((R(4)+0x100ull));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    R(0) = (uint32_t)(LDS8((R(4)+0x138ull)));
    XSTS((R(4)+0x40ull), x11_, 16);
    x11_ = XLDS((R(4)+0x130ull), 4);
    XSTS((R(4)+0x30ull), x12_, 16);
    ST32((R(12)), 0xffffffffull);
    R(11) = LD64((R(1)+0x18ull));
    R(15) = LD64((R(1)+0x20ull));
    XSTS((R(4)+0x20ull), x13_, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    x_XORPS(&x14_, x14_);
    R(5) = (uint32_t)(LD32((R(1)+0x10ull)));
    x15_ = XLDS(0x1f70010ull, 4);
    STS64((R(4)+0xd0ull), R(11));
    STS64((R(4)+0x128ull), R(15));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad921f; }
    goto L_1ad8dd9;
L_1ad8dd9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad9009; }
    goto L_1ad8de1;
L_1ad8de1:
    R(15) = LDS64((R(4)+0xf0ull));
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    goto L_1ad8df0;
L_1ad8df0:
    x7_ = XLD((R(11)), 4);
    x12_ = XLD((R(11)+0xfffffffffffffffcull), 4);
    x2_ = x7_;
    x_MULSS(&x2_, XLD((R(15)+0x4ull), 4));
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(15)), 4));
    x10_ = XLD((R(11)+0x4ull), 4);
    x6_ = XLD((R(11)+0x8ull), 4);
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(15)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x6_);
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { goto L_1ad8fe3; }
    goto L_1ad8e39;
L_1ad8e39:
    R(0) = (uint32_t)(LD8((R(11)+0xfull)));
    x1_ = x7_;
    ST32((R(13)), (uint64_t)(uint32_t)R(6));
    x2_ = x7_;
    x_MULSS(&x2_, XLD((R(3)+0x10ull), 4));
    x8_ = x12_;
    { uint64_t a_ = R(13), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    x_MULSS(&x1_, XLD((R(3)+0xcull), 4));
    x9_ = x12_;
    R(1) = (R(0)+R(0)*2);
    R(0) = LDS64((R(4)+0x128ull));
    x_MULSS(&x8_, XLD((R(3)), 4));
    x3_ = x7_;
    x_MULSS(&x9_, XLD((R(3)+0x4ull), 4));
    x13_ = x10_;
    x_MULSS(&x3_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x13_, XLD((R(3)+0x20ull), 4));
    x_ADDSS(&x9_, x2_);
    x_MULSS(&x7_, XLD((R(0)+R(1)*4+0x4ull), 4));
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(3)+0x8ull), 4));
    x4_ = x10_;
    x_MULSS(&x4_, XLD((R(3)+0x18ull), 4));
    x5_ = x10_;
    x_MULSS(&x5_, XLD((R(3)+0x1cull), 4));
    x_ADDSS(&x0_, x3_);
    x_MULSS(&x12_, XLD((R(0)+R(1)*4), 4));
    x_ADDSS(&x8_, x4_);
    x_MULSS(&x10_, XLD((R(0)+R(1)*4+0x8ull), 4));
    x_ADDSS(&x9_, x5_);
    x_ADDSS(&x13_, x0_);
    x_XORPS(&x6_, x15_);
    x0_ = x8_;
    x_ADDSS(&x7_, x12_);
    x_MULSS(&x0_, XLD((R(3)+0x24ull), 4));
    x2_ = x9_;
    x3_ = x9_;
    x_MULSS(&x2_, XLD((R(3)+0x28ull), 4));
    x1_ = x13_;
    x_MULSS(&x1_, XLD((R(3)+0x2cull), 4));
    x_ADDSS(&x7_, x10_);
    x_MULSS(&x3_, XLD((R(10)+0x10ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(10)), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, XLD((R(10)+0x8ull), 4));
    x_ADDSS(&x6_, x2_);
    x_ADDSS(&x7_, x2_);
    x2_ = x9_;
    x_MULSS(&x2_, XLD((R(10)+0x4ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(10)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, XLD((R(10)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(10)+0x18ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, XLD((R(10)+0x20ull), 4));
    x4_ = x3_;
    x_MAXSS(&x3_, x2_);
    x_MINSS(&x4_, x2_);
    x2_ = x9_;
    x_MULSS(&x2_, XLD((R(10)+0x1cull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1ad8f8f; }
    goto L_1ad8f8c;
L_1ad8f8c:
    x4_ = x2_;
    goto L_1ad8f8f;
L_1ad8f8f:
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1ad8f97; }
    goto L_1ad8f94;
L_1ad8f94:
    x3_ = x2_;
    goto L_1ad8f97;
L_1ad8f97:
    x0_ = x6_;
    x_ADDSS(&x0_, x11_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1ad9218; }
    goto L_1ad8fa8;
L_1ad8fa8:
    x0_ = x3_;
    x_ADDSS(&x0_, x11_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_1ad9218; }
    goto L_1ad8fb9;
L_1ad8fb9:
    x_SUBSS(&x6_, x4_);
    x_SUBSS(&x3_, x7_);
    x_MINSS(&x6_, x3_);
    rt_ucomi(&F, x6_.f[0], (XLD((R(7)), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ad8fe3; }
    goto L_1ad8fca;
L_1ad8fca:
    XST((R(7)), x6_, 4);
    XST((R(2)), x8_, 4);
    XST((R(2)+0x4ull), x9_, 4);
    XST((R(2)+0x8ull), x13_, 4);
    ST32((R(12)), (uint64_t)(uint32_t)R(6));
    goto L_1ad8fe3;
L_1ad8fe3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad8febull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad8df0; }
    goto L_1ad8ff1;
L_1ad8ff1:
    R(15) = LDS64((R(4)+0x128ull));
    goto L_1ad8ff9;
L_1ad8ff9:
    R(11) = LDS64((R(4)+0xd0ull));
    goto L_1ad9001;
L_1ad9001:
    R(0) = (uint32_t)(LDS8((R(4)+0x138ull)));
    goto L_1ad9009;
L_1ad9009:
    R(6) = LDS64((R(4)+0x108ull));
    { uint64_t a_ = R(13), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(13) = r_;
    } }
    ST32((R(6)), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = LD32((R(12))), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ad983c; }
    goto L_1ad9026;
L_1ad9026:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad9598; }
    goto L_1ad902e;
L_1ad902e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad983a; }
    goto L_1ad9036;
L_1ad9036:
    x13_ = XLD((R(10)+0x4ull), 4);
    R(8) = (R(11)+0x4ull);
    x14_ = XLD((R(10)), 4);
    x15_ = XLD((R(10)+0x8ull), 4);
    goto L_1ad9050;
L_1ad9050:
    x6_ = XLD((R(8)+0xfffffffffffffffcull), 4);
    x8_ = XLD((R(8)), 4);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(3)), 4));
    x3_ = x8_;
    R(0) = (uint32_t)(LD8((R(8)+0xfull)));
    x_MULSS(&x3_, XLD((R(3)+0xcull), 4));
    x4_ = x8_;
    x_MULSS(&x4_, XLD((R(3)+0x10ull), 4));
    x5_ = x8_;
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x5_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x0_, x3_);
    x7_ = XLD((R(8)+0x4ull), 4);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(3)+0x4ull), 4));
    x9_ = x7_;
    x_MULSS(&x9_, XLD((R(3)+0x18ull), 4));
    x10_ = x7_;
    x_MULSS(&x10_, XLD((R(3)+0x1cull), 4));
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x8_, XLD((R(15)+R(1)*4+0x4ull), 4));
    x_ADDSS(&x9_, x0_);
    x4_ = XLD((R(8)+0x8ull), 4);
    x12_ = x7_;
    x_MULSS(&x12_, XLD((R(3)+0x20ull), 4));
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x7_, XLD((R(15)+R(1)*4+0x8ull), 4));
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(3)+0x8ull), 4));
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(3)+0x24ull), 4));
    x3_ = x10_;
    x_MULSS(&x3_, XLD((R(3)+0x28ull), 4));
    x_ADDSS(&x2_, x5_);
    x_MULSS(&x6_, XLD((R(15)+R(1)*4), 4));
    x5_ = x9_;
    x_MULSS(&x5_, XLD((R(10)+0x18ull), 4));
    x_ADDSS(&x3_, x0_);
    x_XORPS(&x4_, XLDS(0x1f70010ull, 16));
    x_ADDSS(&x12_, x2_);
    x_ADDSS(&x8_, x6_);
    x0_ = x10_;
    x_MULSS(&x0_, x13_);
    x2_ = x9_;
    x_MULSS(&x2_, x14_);
    x1_ = x12_;
    x_ADDSS(&x8_, x7_);
    x_MULSS(&x1_, XLD((R(3)+0x2cull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, XLD((R(10)+0x10ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x12_;
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x2_, x1_);
    x1_ = x12_;
    x_MULSS(&x1_, XLD((R(10)+0x14ull), 4));
    x_ADDSS(&x4_, x3_);
    x_ADDSS(&x8_, x3_);
    x3_ = x9_;
    x_MULSS(&x3_, XLD((R(10)+0xcull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, XLD((R(10)+0x1cull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x12_;
    x_MULSS(&x1_, XLD((R(10)+0x20ull), 4));
    x_ADDSS(&x5_, x0_);
    x6_ = x3_;
    x_MAXSS(&x3_, x2_);
    x_MINSS(&x6_, x2_);
    x_ADDSS(&x5_, x1_);
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1ad91ae; }
    goto L_1ad91ab;
L_1ad91ab:
    x6_ = x5_;
    goto L_1ad91ae;
L_1ad91ae:
    rt_ucomi(&F, x3_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_1ad91b6; }
    goto L_1ad91b3;
L_1ad91b3:
    x3_ = x5_;
    goto L_1ad91b6;
L_1ad91b6:
    x0_ = x4_;
    x_ADDSS(&x0_, x11_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1ad9218; }
    goto L_1ad91c3;
L_1ad91c3:
    x0_ = x3_;
    x_ADDSS(&x0_, x11_);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1ad9218; }
    goto L_1ad91d1;
L_1ad91d1:
    x_SUBSS(&x4_, x6_);
    x_SUBSS(&x3_, x8_);
    x_MINSS(&x4_, x3_);
    rt_ucomi(&F, x4_.f[0], (XLD((R(7)), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ad91fc; }
    goto L_1ad91e3;
L_1ad91e3:
    XST((R(7)), x4_, 4);
    XST((R(2)), x9_, 4);
    XST((R(2)+0x4ull), x10_, 4);
    XST((R(2)+0x8ull), x12_, 4);
    ST32((R(12)), (uint64_t)(uint32_t)R(9));
    goto L_1ad91fc;
L_1ad91fc:
    ST32((R(14)), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(8), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad920dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad9050; }
    goto L_1ad9213;
L_1ad9213:
    goto L_1ad983a;
L_1ad9218:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ad983e;
L_1ad921f:
    R(0) = LDS64((R(4)+0xf0ull));
    x2_ = XLD((R(0)+0x4ull), 4);
    x15_ = XLD((R(0)), 4);
    x0_ = x2_;
    x5_ = XLD((R(0)+0x8ull), 4);
    x6_ = x15_;
    x_MULSS(&x6_, XLD((R(8)+0x24ull), 4));
    x8_ = x15_;
    x_MULSS(&x8_, XLD((R(8)+0x28ull), 4));
    x1_ = x2_;
    x_MULSS(&x15_, XLD((R(8)+0x2cull), 4));
    x3_ = x5_;
    x_MULSS(&x0_, XLD((R(8)+0x30ull), 4));
    x4_ = x5_;
    x_MULSS(&x1_, XLD((R(8)+0x34ull), 4));
    x_MULSS(&x3_, XLD((R(8)+0x3cull), 4));
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x4_, XLD((R(8)+0x40ull), 4));
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x2_, XLD((R(8)+0x38ull), 4));
    x_MULSS(&x5_, XLD((R(8)+0x44ull), 4));
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x15_, x2_);
    XSTS((R(4)+0x128ull), x6_, 4);
    XSTS((R(4)+0x110ull), x8_, 4);
    x_ADDSS(&x15_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad92b1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad9001; }
    goto L_1ad92b7;
L_1ad92b7:
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    goto L_1ad92c0;
L_1ad92c0:
    x13_ = XLD((R(11)+0xfffffffffffffffcull), 4);
    x0_ = x8_;
    x10_ = XLD((R(11)), 4);
    x2_ = x13_;
    x12_ = XLD((R(11)+0x4ull), 4);
    x7_ = XLD((R(11)+0x8ull), 4);
    x1_ = x12_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    if (CC_B(&F)) { goto L_1ad9585; }
    goto L_1ad9307;
L_1ad9307:
    x0_ = x10_;
    x1_ = x10_;
    x_MULSS(&x0_, XLD((R(8)+0x30ull), 4));
    x6_ = x13_;
    x_MULSS(&x1_, XLD((R(8)+0x34ull), 4));
    x9_ = x13_;
    x_MULSS(&x6_, XLD((R(8)+0x24ull), 4));
    x4_ = x12_;
    x_MULSS(&x9_, XLD((R(8)+0x28ull), 4));
    x2_ = x10_;
    x_MULSS(&x2_, XLD((R(8)+0x38ull), 4));
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x4_, XLD((R(8)+0x40ull), 4));
    x_ADDSS(&x9_, x1_);
    x8_ = x13_;
    x3_ = x12_;
    x_MULSS(&x8_, XLD((R(8)+0x2cull), 4));
    x5_ = x12_;
    x_MULSS(&x3_, XLD((R(8)+0x3cull), 4));
    x_ADDSS(&x9_, x4_);
    x_MULSS(&x5_, XLD((R(8)+0x44ull), 4));
    x_ADDSS(&x8_, x2_);
    x_ADDSS(&x6_, x3_);
    x_XORPS(&x4_, x4_);
    x2_ = x9_;
    x_MULSS(&x2_, x9_);
    x_ADDSS(&x8_, x5_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x1_ = x8_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x4_, x2_);
    rt_ucomi(&F, x4_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1ad93c5; }
    goto L_1ad93ab;
L_1ad93ab:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x4_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x0_);
    goto L_1ad93c5;
L_1ad93c5:
    x_XORPS(&x7_, XLDS(0x1f70010ull, 16));
    x5_ = x6_;
    R(0) = (uint32_t)(LD8((R(11)+0xfull)));
    x14_ = x6_;
    ST32((R(13)), (uint64_t)(uint32_t)R(6));
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(3)+0xcull), 4));
    x1_ = x9_;
    { uint64_t a_ = R(13), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    x_MULSS(&x1_, XLD((R(3)+0x10ull), 4));
    x2_ = x8_;
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x2_, XLD((R(3)+0x18ull), 4));
    x3_ = x8_;
    x_MULSS(&x5_, XLD((R(3)), 4));
    x_MULSS(&x14_, XLD((R(3)+0x4ull), 4));
    x_MULSS(&x3_, XLD((R(3)+0x1cull), 4));
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x6_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x14_, x1_);
    x_MULSS(&x10_, XLD((R(15)+R(1)*4+0x4ull), 4));
    x_MULSS(&x9_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x8_, XLD((R(3)+0x20ull), 4));
    x_ADDSS(&x14_, x3_);
    x_MULSS(&x13_, XLD((R(15)+R(1)*4), 4));
    x_ADDSS(&x6_, x9_);
    x_MULSS(&x12_, XLD((R(15)+R(1)*4+0x8ull), 4));
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(3)+0x24ull), 4));
    x2_ = x14_;
    x_MULSS(&x2_, XLD((R(3)+0x28ull), 4));
    x_ADDSS(&x10_, x13_);
    x_ADDSS(&x6_, x8_);
    x3_ = x14_;
    x_MULSS(&x3_, XLD((R(10)+0x10ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x4_);
    x1_ = x6_;
    x_ADDSS(&x10_, x12_);
    x_MULSS(&x1_, XLD((R(3)+0x2cull), 4));
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x10_, x0_);
    x0_ = x5_;
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(10)), 4));
    x_MULSS(&x1_, XLD((R(10)+0x8ull), 4));
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x10_, x2_);
    x2_ = x14_;
    x_MULSS(&x2_, XLD((R(10)+0x4ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(10)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(10)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(10)+0x18ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(10)+0x20ull), 4));
    x4_ = x3_;
    x_MAXSS(&x3_, x2_);
    x_MINSS(&x4_, x2_);
    x2_ = x14_;
    x_MULSS(&x2_, XLD((R(10)+0x1cull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1ad951a; }
    goto L_1ad9517;
L_1ad9517:
    x4_ = x2_;
    goto L_1ad951a;
L_1ad951a:
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1ad9522; }
    goto L_1ad951f;
L_1ad951f:
    x3_ = x2_;
    goto L_1ad9522;
L_1ad9522:
    x0_ = x7_;
    x_ADDSS(&x0_, x11_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad952dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad9218; }
    goto L_1ad9533;
L_1ad9533:
    x0_ = x3_;
    x_ADDSS(&x0_, x11_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad953full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad9218; }
    goto L_1ad9545;
L_1ad9545:
    x8_ = XLDS((R(4)+0x110ull), 4);
    x_SUBSS(&x7_, x4_);
    x_SUBSS(&x3_, x10_);
    x_MINSS(&x7_, x3_);
    rt_ucomi(&F, x7_.f[0], (XLD((R(7)), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ad9578; }
    goto L_1ad9561;
L_1ad9561:
    XST((R(7)), x7_, 4);
    XST((R(2)), x5_, 4);
    XST((R(2)+0x4ull), x14_, 4);
    XST((R(2)+0x8ull), x6_, 4);
    ST32((R(12)), (uint64_t)(uint32_t)R(6));
    goto L_1ad9578;
L_1ad9578:
    x6_ = XLDS((R(4)+0x128ull), 4);
    x_XORPS(&x14_, x14_);
    goto L_1ad9585;
L_1ad9585:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad958dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad92c0; }
    goto L_1ad9593;
L_1ad9593:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad9593ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad8ff9;
L_1ad9598:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad983a; }
    goto L_1ad95a0;
L_1ad95a0:
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    goto L_1ad95b0;
L_1ad95b0:
    x9_ = XLD((R(11)), 4);
    x12_ = XLD((R(11)+0xfffffffffffffffcull), 4);
    x4_ = x9_;
    x_MULSS(&x4_, XLD((R(8)+0x34ull), 4));
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(8)+0x24ull), 4));
    x1_ = x12_;
    x_MULSS(&x1_, XLD((R(8)+0x28ull), 4));
    x2_ = x12_;
    x_MULSS(&x2_, XLD((R(8)+0x2cull), 4));
    x3_ = x9_;
    x10_ = XLD((R(11)+0x4ull), 4);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x3_, XLD((R(8)+0x30ull), 4));
    x5_ = x9_;
    x_MULSS(&x5_, XLD((R(8)+0x38ull), 4));
    x7_ = x10_;
    x_MULSS(&x7_, XLD((R(8)+0x3cull), 4));
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x2_, x5_);
    x8_ = x10_;
    x_MULSS(&x8_, XLD((R(8)+0x40ull), 4));
    x6_ = x10_;
    x_MULSS(&x6_, XLD((R(8)+0x44ull), 4));
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x8_, x1_);
    x_XORPS(&x4_, x4_);
    x_ADDSS(&x6_, x2_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x2_ = x8_;
    x_MULSS(&x2_, x8_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x4_, x2_);
    rt_ucomi(&F, x4_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1ad9679; }
    goto L_1ad9660;
L_1ad9660:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x4_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x6_, x0_);
    goto L_1ad9679;
L_1ad9679:
    R(0) = (uint32_t)(LD8((R(11)+0xfull)));
    x13_ = x6_;
    x_MULSS(&x13_, XLD((R(3)+0x18ull), 4));
    x15_ = x6_;
    x_MULSS(&x15_, XLD((R(3)+0x1cull), 4));
    x2_ = x7_;
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x2_, XLD((R(3)), 4));
    x3_ = x7_;
    x_MULSS(&x3_, XLD((R(3)+0x4ull), 4));
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(3)+0xcull), 4));
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x6_, XLD((R(3)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x9_, XLD((R(15)+R(1)*4+0x4ull), 4));
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x7_, XLD((R(3)+0x8ull), 4));
    x_MULSS(&x8_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x13_, x2_);
    x_MULSS(&x12_, XLD((R(15)+R(1)*4), 4));
    x_ADDSS(&x15_, x3_);
    x_MULSS(&x10_, XLD((R(15)+R(1)*4+0x8ull), 4));
    x_ADDSS(&x7_, x8_);
    x3_ = XLD((R(11)+0x8ull), 4);
    x0_ = x13_;
    x_MULSS(&x0_, XLD((R(3)+0x24ull), 4));
    x_ADDSS(&x9_, x12_);
    x_XORPS(&x3_, XLDS(0x1f70010ull, 16));
    x_ADDSS(&x6_, x7_);
    x2_ = x15_;
    x5_ = x13_;
    x_MULSS(&x2_, XLD((R(3)+0x28ull), 4));
    x_MULSS(&x5_, XLD((R(10)+0x18ull), 4));
    x_ADDSS(&x9_, x10_);
    x_ADDSS(&x2_, x0_);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(3)+0x2cull), 4));
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    x4_ = x13_;
    x_MULSS(&x4_, XLD((R(10)+0xcull), 4));
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(10)+0x8ull), 4));
    x_MULSS(&x3_, x0_);
    x_MULSS(&x9_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, XLD((R(10)+0x4ull), 4));
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x9_, x2_);
    x2_ = x13_;
    x_MULSS(&x2_, XLD((R(10)), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, XLD((R(10)+0x10ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(10)+0x14ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, XLD((R(10)+0x1cull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(10)+0x20ull), 4));
    x_ADDSS(&x5_, x0_);
    x7_ = x4_;
    x_MAXSS(&x4_, x2_);
    x_MINSS(&x7_, x2_);
    x_ADDSS(&x5_, x1_);
    rt_ucomi(&F, x7_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1ad97ce; }
    goto L_1ad97cb;
L_1ad97cb:
    x7_ = x5_;
    goto L_1ad97ce;
L_1ad97ce:
    rt_ucomi(&F, x4_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_1ad97d6; }
    goto L_1ad97d3;
L_1ad97d3:
    x4_ = x5_;
    goto L_1ad97d6;
L_1ad97d6:
    x0_ = x3_;
    x_ADDSS(&x0_, x11_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad97e1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad9218; }
    goto L_1ad97e7;
L_1ad97e7:
    x0_ = x4_;
    x_ADDSS(&x0_, x11_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad97f3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad9218; }
    goto L_1ad97f9;
L_1ad97f9:
    x_SUBSS(&x3_, x7_);
    x_SUBSS(&x4_, x9_);
    x_MINSS(&x3_, x4_);
    rt_ucomi(&F, x3_.f[0], (XLD((R(7)), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ad9823; }
    goto L_1ad980b;
L_1ad980b:
    XST((R(7)), x3_, 4);
    XST((R(2)), x13_, 4);
    XST((R(2)+0x4ull), x15_, 4);
    XST((R(2)+0x8ull), x6_, 4);
    ST32((R(12)), (uint64_t)(uint32_t)R(9));
    goto L_1ad9823;
L_1ad9823:
    ST32((R(14)), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(11), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad9834ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad95b0; }
    goto L_1ad983a;
L_1ad983a:
    ST32((R(6)), (uint64_t)(uint32_t)R(5));
    goto L_1ad983c;
L_1ad983c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ad983e;
L_1ad983e:
    x14_ = XLDS((R(4)+0x10ull), 16);
    R(11) = (R(4)+0xa0ull);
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
    x15_ = XLDS((R(4)), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1ad98a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1ad98a0:
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(8));
    STS8((R(4)+0x10ull), (uint64_t)(uint8_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x80ull);
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLDS(0x1f6e0e4ull, 4);
    R(6) = R(9);
    XSTS((R(5)+0x70ull), x6_, 16);
    R(14) = R(1);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(5)+0x60ull), x7_, 16);
    XSTS((R(5)+0x50ull), x8_, 16);
    XSTS((R(5)+0xc0ull), x0_, 4);
    R(10) = (R(0)+0xfull);
    XSTS((R(5)+0x40ull), x9_, 16);
    STS32((R(5)), 0xffffffffull);
    STS32((R(5)+0x4ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1ad9910; }
    goto L_1ad9906;
L_1ad9906:
    R(10) = 0xffffffffffffff0ull;
    goto L_1ad9910;
L_1ad9910:
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = R(10);
    R(4) -= 8; STS64(R(4), 0x1ad991cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS((R(5)+0x118ull), 4);
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LDS8((R(5)+0x140ull)));
    R(12) = LDS64((R(5)+0x110ull));
    R(3) = LDS64((R(5)+0xf8ull));
    R(9) = LDS64((R(5)+0x100ull));
    R(1) = (R(4)+0x80ull);
    R(2) = LDS64((R(5)+0xf0ull));
    R(8) = R(3);
    STS8((R(4)+0x68ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5));
    XSTS((R(4)+0x60ull), x9_, 4);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0x28ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x4ull);
    STS64((R(4)+0x40ull), R(1));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(5)+0xe8ull));
    STS64((R(4)+0x30ull), R(12));
    STS64((R(5)+0x10ull), R(1));
    R(1) = R(14);
    STS64((R(4)+0x28ull), R(6));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ad99afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1ad8d00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad9cb7; }
    goto L_1ad99b7;
L_1ad99b7:
    R(0) = LDS64((R(5)+0x128ull));
    R(9) = R(12);
    R(15) = LDS64((R(5)+0x130ull));
    R(1) = R(14);
    R(8) = LDS64((R(5)+0x100ull));
    R(2) = LDS64((R(5)+0xe0ull));
    ST64((R(0)), R(7));
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(7));
    R(0) = (R(5)+0x8ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xcull);
    STS64((R(4)+0x20ull), R(0));
    ST32((R(15)), 0x7f7fffffull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(14)+0x58ull)); R(4) -= 8; STS64(R(4), 0x1ad99fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = LDS64((R(5)+0xe0ull));
    x8_ = XLD((R(1)+0x4ull), 4);
    x6_ = XLD((R(1)), 4);
    x2_ = x8_;
    x_MULSS(&x2_, XLD((R(6)+0x4ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(6)), 4));
    x3_ = x8_;
    x_MULSS(&x3_, XLD((R(6)+0x10ull), 4));
    x7_ = XLD((R(1)+0x8ull), 4);
    x_ADDSS(&x2_, x0_);
    x1_ = x7_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(6)+0x8ull), 4));
    x_MULSS(&x0_, XLD((R(6)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(6)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(6)+0x18ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(6)+0x20ull), 4));
    x4_ = x3_;
    x_MAXSS(&x3_, x2_);
    x_MINSS(&x4_, x2_);
    x2_ = x8_;
    x_MULSS(&x2_, XLD((R(6)+0x1cull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1ad9a87; }
    goto L_1ad9a84;
L_1ad9a84:
    x4_ = x2_;
    goto L_1ad9a87;
L_1ad9a87:
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1ad9a8f; }
    goto L_1ad9a8c;
L_1ad9a8c:
    x3_ = x2_;
    goto L_1ad9a8f;
L_1ad9a8f:
    x1_ = XLDS((R(5)+0x8ull), 4);
    x0_ = x1_;
    x_ADDSS(&x0_, x9_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1ad9cb7; }
    goto L_1ad9aa5;
L_1ad9aa5:
    x2_ = XLDS((R(5)+0xcull), 4);
    x0_ = x3_;
    x_ADDSS(&x0_, x9_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1ad9cb7; }
    goto L_1ad9abb;
L_1ad9abb:
    R(7) = LDS64((R(5)+0x138ull));
    x_SUBSS(&x3_, x2_);
    x2_ = XLDS((R(5)+0xc0ull), 4);
    x_SUBSS(&x1_, x4_);
    x0_ = x2_;
    x_ADDSS(&x0_, XLDS(0x1f6d8f0ull, 4));
    x_MINSS(&x1_, x3_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1ad9af3; }
    goto L_1ad9ae6;
L_1ad9ae6:
    XSTS((R(5)+0xc0ull), x1_, 4);
    ST8((R(7)), 0x1ull);
    goto L_1ad9b11;
L_1ad9af3:
    x6_ = XLDS((R(5)+0x28ull), 4);
    x1_ = x2_;
    x8_ = XLDS((R(5)+0x2cull), 4);
    x7_ = XLDS((R(5)+0x30ull), 4);
    XSTS((R(5)+0xc0ull), x2_, 4);
    ST8((R(7)), 0x0ull);
    goto L_1ad9b11;
L_1ad9b11:
    rt_ucomi(&F, x1_.f[0], (XLD((R(15)), 4)).f[0]);
    XSTS((R(5)+0x20ull), x7_, 4);
    XSTS((R(5)+0x1cull), x8_, 4);
    XSTS((R(5)+0x18ull), x6_, 4);
    if (CC_AE(&F)) { goto L_1ad9b9b; }
    goto L_1ad9b27;
L_1ad9b27:
    R(0) = LDS64((R(5)+0x128ull));
    x3_ = x6_;
    XST((R(15)), x1_, 4);
    x2_ = x6_;
    x_MULSS(&x3_, XLD((R(3)), 4));
    x1_ = x8_;
    x_MULSS(&x2_, XLD((R(3)+0x4ull), 4));
    x0_ = x8_;
    x_MULSS(&x6_, XLD((R(3)+0x8ull), 4));
    x4_ = x7_;
    x_MULSS(&x1_, XLD((R(3)+0x10ull), 4));
    x5_ = x7_;
    x_MULSS(&x0_, XLD((R(3)+0xcull), 4));
    x_MULSS(&x8_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x4_, XLD((R(3)+0x18ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x5_, XLD((R(3)+0x1cull), 4));
    x_ADDSS(&x6_, x8_);
    x_MULSS(&x7_, XLD((R(3)+0x20ull), 4));
    x_ADDSS(&x2_, x5_);
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x6_, x7_);
    XST((R(0)+0x4ull), x2_, 4);
    XST((R(0)), x3_, 4);
    XST((R(0)+0x8ull), x6_, 4);
    goto L_1ad9b9b;
L_1ad9b9b:
    R(0) = (uint32_t)(LDS32((R(5)+0xd0ull)));
    x0_ = XLDS((R(5)+0x120ull), 4);
    R(9) = LDS64((R(5)+0x108ull));
    R(8) = LDS64((R(5)+0x100ull));
    R(2) = (uint32_t)(LDS8((R(5)+0xc8ull)));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5))));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0xc0ull);
    XSTS((R(4)+0x60ull), x0_, 4);
    XSTS((R(4)+0x58ull), x9_, 4);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x18ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LDS64((R(5)+0x10ull));
    STS64((R(4)+0x40ull), R(12));
    STS64((R(4)+0x38ull), R(1));
    R(1) = R(14);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x4ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1ad9c12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1ad7660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad9cb7; }
    goto L_1ad9c1a;
L_1ad9c1a:
    x0_ = XLDS((R(5)+0xc0ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(15)), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ad9cb3; }
    goto L_1ad9c2c;
L_1ad9c2c:
    x3_ = XLDS((R(5)+0x1cull), 4);
    x5_ = XLDS((R(5)+0x18ull), 4);
    x1_ = x3_;
    x8_ = XLDS((R(5)+0x20ull), 4);
    x4_ = x5_;
    R(0) = LDS64((R(5)+0x128ull));
    x2_ = x5_;
    XST((R(15)), x0_, 4);
    x6_ = x8_;
    x_MULSS(&x4_, XLD((R(3)), 4));
    x0_ = x3_;
    x_MULSS(&x2_, XLD((R(3)+0x4ull), 4));
    x7_ = x8_;
    x_MULSS(&x5_, XLD((R(3)+0x8ull), 4));
    x_MULSS(&x0_, XLD((R(3)+0xcull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x3_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x6_, XLD((R(3)+0x18ull), 4));
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x7_, XLD((R(3)+0x1cull), 4));
    x_ADDSS(&x5_, x3_);
    x_MULSS(&x8_, XLD((R(3)+0x20ull), 4));
    x_ADDSS(&x4_, x6_);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x5_, x8_);
    XST((R(0)), x4_, 4);
    XST((R(0)+0x4ull), x2_, 4);
    XST((R(0)+0x8ull), x5_, 4);
    ST8((R(7)), 0x0ull);
    goto L_1ad9cb3;
L_1ad9cb3:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ad9cb9;
L_1ad9cb7:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ad9cb9;
L_1ad9cb9:
    x6_ = XLDS((R(5)+0x70ull), 16);
    x7_ = XLDS((R(5)+0x60ull), 16);
    x8_ = XLDS((R(5)+0x50ull), 16);
    x9_ = XLDS((R(5)+0x40ull), 16);
    R(4) = (R(5)+0x80ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1ad9ce0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ad9ce0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(9)), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x6_ = x7_;
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x_ADDSS(&x6_, x7_);
    x9_ = XLD((R(8)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x5_ = x9_;
    x10_ = XLD((R(8)+0xcull), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x1_ = x10_;
    x11_ = XLD((R(8)), 4);
    x_ADDSS(&x1_, x10_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x2_ = x11_;
    x12_ = XLD((R(8)+0x4ull), 4);
    x_ADDSS(&x2_, x11_);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x3_ = x10_;
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x0_ = x11_;
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x4_ = x12_;
    x14_ = XLDS(0x1f70010ull, 4);
    x15_ = x6_;
    x_MULSS(&x3_, x1_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x4_, x2_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x5_, x2_);
    x2_ = XLD((R(9)+0xcull), 4);
    x0_ = x9_;
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x3_, XLDS(0x1f6db88ull, 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x1_);
    x1_ = XLD((R(9)+0x8ull), 4);
    x_XORPS(&x3_, x14_);
    XSTS((R(4)+0x3cull), x3_, 4);
    x3_ = x1_;
    x_ADDSS(&x3_, x1_);
    x_XORPS(&x4_, x14_);
    x_SUBSS(&x5_, x0_);
    XSTS((R(4)+0x40ull), x4_, 4);
    x0_ = XLD((R(9)+0x4ull), 4);
    x13_ = x0_;
    x_MULSS(&x15_, x0_);
    x_ADDSS(&x13_, x0_);
    x4_ = x3_;
    x_MULSS(&x4_, x1_);
    x_XORPS(&x5_, x14_);
    x_MULSS(&x3_, x2_);
    x14_ = x13_;
    XSTS((R(4)+0x44ull), x5_, 4);
    x_MULSS(&x14_, x1_);
    x5_ = x6_;
    x_MULSS(&x5_, x1_);
    x8_ = x13_;
    XST((R(0)+0x18ull), x14_, 4);
    x_MULSS(&x13_, x2_);
    x_MULSS(&x8_, x0_);
    x0_ = x6_;
    XST((R(0)+0x10ull), x13_, 4);
    x_MULSS(&x0_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x1_ = x2_;
    x_SUBSS(&x1_, x8_);
    x_SUBSS(&x1_, x4_);
    XSTS((R(4)+0x28ull), x1_, 4);
    x1_ = x3_;
    x_ADDSS(&x1_, x15_);
    x_SUBSS(&x15_, x3_);
    XSTS((R(4)+0x2cull), x1_, 4);
    x1_ = x5_;
    x_SUBSS(&x1_, x13_);
    XSTS((R(4)+0x20ull), x15_, 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    x13_ = x2_;
    x_MULSS(&x7_, x6_);
    R(2) = (R(0)+0xffffffffffffff40ull);
    x2_ = XLD((R(0)+0x18ull), 4);
    R(1) = (R(4)+0x78ull);
    x1_ = x2_;
    x3_ = x10_;
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x3_, x10_);
    x_SUBSS(&x2_, x0_);
    x_SUBSS(&x13_, x7_);
    XSTS((R(4)+0x24ull), x1_, 4);
    x1_ = XLD((R(0)+0x10ull), 4);
    x_ADDSS(&x1_, x5_);
    x15_ = x13_;
    x_SUBSS(&x13_, x8_);
    x_SUBSS(&x15_, x4_);
    XST((R(0)+0x10ull), x1_, 4);
    XST((R(0)+0x18ull), x2_, 4);
    x0_ = XLD((R(9)+0x10ull), 4);
    XST((R(0)+0x20ull), x0_, 4);
    x0_ = XLD((R(9)+0x14ull), 4);
    x14_ = XLDS(0x1f70010ull, 4);
    x6_ = XLD((R(9)+0x10ull), 4);
    x_XORPS(&x12_, x14_);
    x_SUBSS(&x6_, XLD((R(8)+0x10ull), 4));
    x5_ = XLD((R(9)+0x14ull), 4);
    x2_ = x12_;
    x_SUBSS(&x5_, XLD((R(8)+0x14ull), 4));
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    XSTS((R(4)+0x7cull), x12_, 4);
    x_XORPS(&x11_, x14_);
    XSTS((R(4)+0x34ull), x0_, 4);
    x_XORPS(&x9_, x14_);
    x0_ = XLD((R(9)+0x18ull), 4);
    x1_ = x9_;
    x4_ = x0_;
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_SUBSS(&x4_, XLD((R(8)+0x18ull), 4));
    x_MULSS(&x5_, x0_);
    R(8) = R(9);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = x11_;
    XSTS((R(4)+0x78ull), x11_, 4);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x12_, x4_);
    XST((R(0)+0xffffffffffffff38ull), x9_, 4);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x9_, x5_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x12_, x9_);
    x_MULSS(&x3_, x6_);
    XST((R(0)+0xffffffffffffff3cull), x10_, 4);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x12_, x10_);
    x_MULSS(&x11_, x2_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x12_, x11_);
    R(4) -= 8; STS64(R(4), 0x1ad9fadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(0)+0x8ull), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x5_ = x3_;
    x6_ = XLD((R(0)), 4);
    x_ADDSS(&x5_, x3_);
    x8_ = x1_;
    x_ADDSS(&x6_, x6_);
    x_ADDSS(&x8_, x1_);
    x0_ = x5_;
    x_MULSS(&x5_, XLD((R(0)+0xcull), 4));
    x7_ = x6_;
    x_MULSS(&x0_, x3_);
    x2_ = x8_;
    x_MULSS(&x6_, x3_);
    x3_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x8_, XLD((R(0)+0xcull), 4));
    x_MULSS(&x2_, x1_);
    x_MULSS(&x7_, x1_);
    x_SUBSS(&x3_, x2_);
    x9_ = XLD((R(3)+0x8ull), 4);
    x_SUBSS(&x3_, x0_);
    R(8) = LDS64((R(4)+0x170ull));
    x_SUBSS(&x7_, x5_);
    x10_ = XLD((R(3)+0xcull), 4);
    x_ADDSS(&x8_, x6_);
    x6_ = XLD((R(3)+0x4ull), 4);
    R(2) = LDS64((R(4)+0x180ull));
    x1_ = XLD((R(8)), 4);
    x_SUBSS(&x1_, x12_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x8_, x10_);
    x4_ = x3_;
    x_MULSS(&x7_, x9_);
    x_SUBSS(&x4_, x7_);
    x0_ = x7_;
    x_ADDSS(&x0_, x3_);
    x2_ = x0_;
    x12_ = x0_;
    x_SUBSS(&x2_, x8_);
    x_ADDSS(&x12_, x8_);
    x_SUBSS(&x2_, x1_);
    x_SUBSS(&x12_, x1_);
    XSTS((R(4)+0x4cull), x2_, 4);
    x2_ = x4_;
    x_ADDSS(&x2_, x8_);
    XSTS((R(4)+0x48ull), x12_, 4);
    { uint64_t a_ = LDS32((R(4)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_SUBSS(&x4_, x8_);
    x_SUBSS(&x2_, x1_);
    x_SUBSS(&x4_, x1_);
    XSTS((R(4)+0x50ull), x2_, 4);
    XSTS((R(4)+0x54ull), x4_, 4);
    x4_ = x7_;
    x_SUBSS(&x4_, x3_);
    x_XORPS(&x3_, x14_);
    x_SUBSS(&x3_, x7_);
    x2_ = x4_;
    x_SUBSS(&x4_, x8_);
    x_ADDSS(&x2_, x8_);
    x_SUBSS(&x3_, x8_);
    x_SUBSS(&x4_, x1_);
    x_SUBSS(&x2_, x1_);
    x_SUBSS(&x3_, x1_);
    XSTS((R(4)+0x5cull), x4_, 4);
    XSTS((R(4)+0x58ull), x2_, 4);
    x2_ = x8_;
    x_SUBSS(&x2_, x0_);
    XSTS((R(4)+0x64ull), x3_, 4);
    x_SUBSS(&x2_, x1_);
    XSTS((R(4)+0x60ull), x2_, 4);
    if (CC_GE(&F)) { goto L_1ada227; }
    goto L_1ada0f8;
L_1ada0f8:
    x5_ = XLDS((R(4)+0x30ull), 4);
    x11_ = x13_;
    x8_ = XLDS((R(4)+0x160ull), 4);
    x1_ = x15_;
    x_ADDSS(&x12_, XLD((R(8)), 4));
    x2_ = XLDS((R(4)+0x24ull), 4);
    x4_ = XLDS((R(4)+0x2cull), 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x3_ = XLDS((R(4)+0x28ull), 4);
    x7_ = XLDS((R(4)+0x158ull), 4);
    R(0) = (uint32_t)(LD32((R(2)+0x1000ull)));
    x_MULSS(&x8_, x10_);
    x_MULSS(&x11_, x10_);
    x_MULSS(&x5_, x6_);
    x_MULSS(&x7_, x10_);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x4_, x1_);
    XSTS((R(4)+0x70ull), x12_, 4);
    x12_ = XLDS((R(4)+0x44ull), 4);
    x_ADDSS(&x11_, x5_);
    x5_ = XLDS((R(4)+0x168ull), 4);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x11_, XLDS((R(4)+0x38ull), 4));
    x_ADDSS(&x7_, x3_);
    x_ADDSS(&x8_, XLDS((R(4)+0x34ull), 4));
    XSTS((R(4)+0x180ull), x11_, 4);
    x11_ = XLDS((R(4)+0x40ull), 4);
    x_ADDSS(&x7_, x5_);
    XSTS((R(4)+0x170ull), x8_, 4);
    x8_ = XLDS((R(4)+0x3cull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ada245; }
    goto L_1ada1d0;
L_1ada1d0:
    x0_ = XLDS((R(4)+0x170ull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(4)+0x180ull), 4);
    x2_ = XLDS((R(4)+0x70ull), 4);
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
    XST((R(1)), x8_, 4);
    XST((R(1)+0x4ull), x11_, 4);
    XST((R(1)+0x8ull), x12_, 4);
    XST((R(1)+0x10ull), x7_, 4);
    XST((R(1)+0x14ull), x0_, 4);
    XST((R(1)+0x18ull), x1_, 4);
    XST((R(1)+0xcull), x2_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1ada245;
L_1ada227:
    x8_ = XLDS((R(4)+0x3cull), 4);
    x11_ = XLDS((R(4)+0x40ull), 4);
    x12_ = XLDS((R(4)+0x44ull), 4);
    x5_ = XLDS((R(4)+0x168ull), 4);
    goto L_1ada245;
L_1ada245:
    { uint64_t a_ = LDS32((R(4)+0x4cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1ada35d; }
    goto L_1ada250;
L_1ada250:
    x5_ = XLDS((R(4)+0x30ull), 4);
    x0_ = x10_;
    x3_ = XLDS((R(4)+0x28ull), 4);
    x_XORPS(&x0_, x14_);
    x4_ = XLDS((R(4)+0x2cull), 4);
    x1_ = x0_;
    x_MULSS(&x1_, XLDS((R(4)+0x160ull), 4));
    x7_ = x0_;
    R(0) = (uint32_t)(LD32((R(2)+0x1000ull)));
    x_MULSS(&x7_, XLDS((R(4)+0x158ull), 4));
    x2_ = x13_;
    x_MULSS(&x2_, x0_);
    x0_ = x15_;
    XSTS((R(4)+0x170ull), x1_, 4);
    x1_ = XLDS((R(4)+0x20ull), 4);
    XSTS((R(4)+0x180ull), x2_, 4);
    x2_ = XLDS((R(4)+0x24ull), 4);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x2_, x9_);
    x_MULSS(&x5_, x6_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x4_, x6_);
    x_ADDSS(&x5_, x2_);
    x2_ = XLDS((R(4)+0x4cull), 4);
    x_ADDSS(&x3_, x1_);
    x1_ = XLDS((R(4)+0x180ull), 4);
    x_ADDSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x170ull), 4);
    x_ADDSS(&x1_, x5_);
    x5_ = XLDS((R(4)+0x168ull), 4);
    x_ADDSS(&x2_, XLD((R(8)), 4));
    x_ADDSS(&x7_, x3_);
    x_ADDSS(&x0_, x4_);
    x_ADDSS(&x1_, XLDS((R(4)+0x38ull), 4));
    x_ADDSS(&x7_, x5_);
    x_ADDSS(&x0_, XLDS((R(4)+0x34ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ada35d; }
    goto L_1ada320;
L_1ada320:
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
    XST((R(1)), x8_, 4);
    XST((R(1)+0x4ull), x11_, 4);
    XST((R(1)+0x8ull), x12_, 4);
    XST((R(1)+0x10ull), x7_, 4);
    XST((R(1)+0x14ull), x0_, 4);
    XST((R(1)+0x18ull), x1_, 4);
    XST((R(1)+0xcull), x2_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1ada35d;
L_1ada35d:
    { uint64_t a_ = LDS32((R(4)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1ada472; }
    goto L_1ada368;
L_1ada368:
    x0_ = XLDS((R(4)+0x160ull), 4);
    x5_ = x9_;
    x2_ = XLDS((R(4)+0x28ull), 4);
    x_XORPS(&x5_, x14_);
    x3_ = XLDS((R(4)+0x2cull), 4);
    x1_ = x13_;
    x4_ = XLDS((R(4)+0x30ull), 4);
    x7_ = XLDS((R(4)+0x158ull), 4);
    R(0) = (uint32_t)(LD32((R(2)+0x1000ull)));
    x_MULSS(&x1_, x10_);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x2_, x6_);
    XSTS((R(4)+0x180ull), x1_, 4);
    x1_ = x15_;
    x_MULSS(&x1_, x5_);
    XSTS((R(4)+0x170ull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x0_, XLDS((R(4)+0x20ull), 4));
    x_MULSS(&x5_, XLDS((R(4)+0x24ull), 4));
    x_MULSS(&x7_, x10_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x170ull), 4);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x4_, x6_);
    x_ADDSS(&x7_, x2_);
    x2_ = XLDS((R(4)+0x50ull), 4);
    x_ADDSS(&x3_, x1_);
    x1_ = XLDS((R(4)+0x180ull), 4);
    x_ADDSS(&x4_, x5_);
    x5_ = XLDS((R(4)+0x168ull), 4);
    x_ADDSS(&x7_, x5_);
    x_ADDSS(&x2_, XLD((R(8)), 4));
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x0_, XLDS((R(4)+0x34ull), 4));
    x_ADDSS(&x1_, XLDS((R(4)+0x38ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ada472; }
    goto L_1ada435;
L_1ada435:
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
    XST((R(1)), x8_, 4);
    XST((R(1)+0x4ull), x11_, 4);
    XST((R(1)+0x8ull), x12_, 4);
    XST((R(1)+0x10ull), x7_, 4);
    XST((R(1)+0x14ull), x0_, 4);
    XST((R(1)+0x18ull), x1_, 4);
    XST((R(1)+0xcull), x2_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1ada472;
L_1ada472:
    { uint64_t a_ = LDS32((R(4)+0x54ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1ada58a; }
    goto L_1ada47d;
L_1ada47d:
    x3_ = XLDS((R(4)+0x2cull), 4);
    x0_ = x10_;
    x4_ = XLDS((R(4)+0x30ull), 4);
    x_XORPS(&x0_, x14_);
    R(0) = (uint32_t)(LD32((R(2)+0x1000ull)));
    x1_ = x0_;
    x_MULSS(&x1_, XLDS((R(4)+0x160ull), 4));
    x7_ = x0_;
    x_MULSS(&x7_, XLDS((R(4)+0x158ull), 4));
    x5_ = x9_;
    x_MULSS(&x3_, x6_);
    x_XORPS(&x5_, x14_);
    XSTS((R(4)+0x170ull), x1_, 4);
    x2_ = x13_;
    x_MULSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, XLDS((R(4)+0x20ull), 4));
    x1_ = x15_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x5_, XLDS((R(4)+0x24ull), 4));
    XSTS((R(4)+0x180ull), x2_, 4);
    x_ADDSS(&x3_, x1_);
    x2_ = XLDS((R(4)+0x28ull), 4);
    x1_ = XLDS((R(4)+0x180ull), 4);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x4_, x6_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x170ull), 4);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x4_, x5_);
    x5_ = XLDS((R(4)+0x168ull), 4);
    x_ADDSS(&x7_, x2_);
    x2_ = XLDS((R(4)+0x54ull), 4);
    x_ADDSS(&x0_, XLDS((R(4)+0x34ull), 4));
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x2_, XLD((R(8)), 4));
    x_ADDSS(&x7_, x5_);
    x_ADDSS(&x1_, XLDS((R(4)+0x38ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ada58a; }
    goto L_1ada54d;
L_1ada54d:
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
    XST((R(1)), x8_, 4);
    XST((R(1)+0x4ull), x11_, 4);
    XST((R(1)+0x8ull), x12_, 4);
    XST((R(1)+0x10ull), x7_, 4);
    XST((R(1)+0x14ull), x0_, 4);
    XST((R(1)+0x18ull), x1_, 4);
    XST((R(1)+0xcull), x2_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1ada58a;
L_1ada58a:
    { uint64_t a_ = LDS32((R(4)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1ada6a0; }
    goto L_1ada595;
L_1ada595:
    x0_ = XLDS((R(4)+0x158ull), 4);
    x7_ = x6_;
    x1_ = XLDS((R(4)+0x160ull), 4);
    x_XORPS(&x7_, x14_);
    x2_ = XLDS((R(4)+0x20ull), 4);
    x5_ = x13_;
    x4_ = XLDS((R(4)+0x24ull), 4);
    x3_ = x15_;
    R(0) = (uint32_t)(LD32((R(2)+0x1000ull)));
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x9_);
    XSTS((R(4)+0x170ull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x0_, XLDS((R(4)+0x28ull), 4));
    XSTS((R(4)+0x180ull), x1_, 4);
    x1_ = x7_;
    x_MULSS(&x1_, XLDS((R(4)+0x2cull), 4));
    x_MULSS(&x7_, XLDS((R(4)+0x30ull), 4));
    x_ADDSS(&x0_, x2_);
    x2_ = XLDS((R(4)+0x170ull), 4);
    x_MULSS(&x5_, x10_);
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x180ull), 4);
    x_MULSS(&x4_, x9_);
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x7_, x4_);
    x_ADDSS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x58ull), 4);
    x_ADDSS(&x1_, XLD((R(8)), 4));
    x_ADDSS(&x7_, x5_);
    x5_ = XLDS((R(4)+0x168ull), 4);
    x_ADDSS(&x2_, x5_);
    x_ADDSS(&x0_, XLDS((R(4)+0x34ull), 4));
    x_ADDSS(&x7_, XLDS((R(4)+0x38ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ada6a0; }
    goto L_1ada663;
L_1ada663:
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
    XST((R(1)), x8_, 4);
    XST((R(1)+0x4ull), x11_, 4);
    XST((R(1)+0x8ull), x12_, 4);
    XST((R(1)+0x10ull), x2_, 4);
    XST((R(1)+0x14ull), x0_, 4);
    XST((R(1)+0x18ull), x7_, 4);
    XST((R(1)+0xcull), x1_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1ada6a0;
L_1ada6a0:
    { uint64_t a_ = LDS32((R(4)+0x5cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1ada7b9; }
    goto L_1ada6ab;
L_1ada6ab:
    x4_ = XLDS((R(4)+0x24ull), 4);
    x0_ = x10_;
    R(0) = (uint32_t)(LD32((R(2)+0x1000ull)));
    x_XORPS(&x0_, x14_);
    x_MULSS(&x4_, x9_);
    x1_ = x0_;
    x_MULSS(&x1_, XLDS((R(4)+0x160ull), 4));
    x7_ = x0_;
    x_MULSS(&x7_, XLDS((R(4)+0x158ull), 4));
    x5_ = x6_;
    XSTS((R(4)+0x170ull), x1_, 4);
    x_XORPS(&x5_, x14_);
    x1_ = x5_;
    x2_ = x13_;
    x_MULSS(&x1_, XLDS((R(4)+0x2cull), 4));
    x3_ = x15_;
    x_MULSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, XLDS((R(4)+0x28ull), 4));
    x_MULSS(&x5_, XLDS((R(4)+0x30ull), 4));
    XSTS((R(4)+0x180ull), x2_, 4);
    x2_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x2_, x9_);
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x0_, x2_);
    x2_ = XLDS((R(4)+0x5cull), 4);
    x_ADDSS(&x2_, XLD((R(8)), 4));
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x170ull), 4);
    x_ADDSS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x180ull), 4);
    x_ADDSS(&x1_, x5_);
    x5_ = XLDS((R(4)+0x168ull), 4);
    x_ADDSS(&x7_, x5_);
    x_ADDSS(&x0_, XLDS((R(4)+0x34ull), 4));
    x_ADDSS(&x1_, XLDS((R(4)+0x38ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ada7b9; }
    goto L_1ada77c;
L_1ada77c:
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
    XST((R(1)), x8_, 4);
    XST((R(1)+0x4ull), x11_, 4);
    XST((R(1)+0x8ull), x12_, 4);
    XST((R(1)+0x10ull), x7_, 4);
    XST((R(1)+0x14ull), x0_, 4);
    XST((R(1)+0x18ull), x1_, 4);
    XST((R(1)+0xcull), x2_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1ada7b9;
L_1ada7b9:
    { uint64_t a_ = LDS32((R(4)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1ada8cf; }
    goto L_1ada7c4;
L_1ada7c4:
    x0_ = XLDS((R(4)+0x158ull), 4);
    x7_ = x6_;
    x1_ = XLDS((R(4)+0x160ull), 4);
    x_XORPS(&x7_, x14_);
    R(0) = (uint32_t)(LD32((R(2)+0x1000ull)));
    x5_ = x9_;
    x_MULSS(&x0_, x10_);
    x_XORPS(&x5_, x14_);
    x_MULSS(&x1_, x10_);
    x2_ = x5_;
    x_MULSS(&x2_, XLDS((R(4)+0x20ull), 4));
    x3_ = x15_;
    XSTS((R(4)+0x170ull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x0_, XLDS((R(4)+0x28ull), 4));
    x4_ = x13_;
    XSTS((R(4)+0x180ull), x1_, 4);
    x1_ = x7_;
    x_MULSS(&x1_, XLDS((R(4)+0x2cull), 4));
    x_MULSS(&x7_, XLDS((R(4)+0x30ull), 4));
    x_ADDSS(&x0_, x2_);
    x2_ = XLDS((R(4)+0x170ull), 4);
    x_MULSS(&x3_, x5_);
    x_MULSS(&x5_, XLDS((R(4)+0x24ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x180ull), 4);
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x4_, x10_);
    x_ADDSS(&x7_, x5_);
    x5_ = XLDS((R(4)+0x168ull), 4);
    x_ADDSS(&x2_, x5_);
    x_ADDSS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x60ull), 4);
    x_ADDSS(&x1_, XLD((R(8)), 4));
    x_ADDSS(&x7_, x4_);
    x_ADDSS(&x0_, XLDS((R(4)+0x34ull), 4));
    x_ADDSS(&x7_, XLDS((R(4)+0x38ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ada8cf; }
    goto L_1ada892;
L_1ada892:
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
    XST((R(1)), x8_, 4);
    XST((R(1)+0x4ull), x11_, 4);
    XST((R(1)+0x8ull), x12_, 4);
    XST((R(1)+0x10ull), x2_, 4);
    XST((R(1)+0x14ull), x0_, 4);
    XST((R(1)+0x18ull), x7_, 4);
    XST((R(1)+0xcull), x1_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1ada8cf;
L_1ada8cf:
    { uint64_t a_ = LDS32((R(4)+0x64ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1ada9b3; }
    goto L_1ada8da;
L_1ada8da:
    R(0) = (uint32_t)(LD32((R(2)+0x1000ull)));
    x_XORPS(&x6_, x14_);
    x0_ = x6_;
    x_XORPS(&x9_, x14_);
    x_MULSS(&x0_, XLDS((R(4)+0x28ull), 4));
    x1_ = x6_;
    x_MULSS(&x1_, XLDS((R(4)+0x2cull), 4));
    x_XORPS(&x10_, x14_);
    x_MULSS(&x6_, XLDS((R(4)+0x30ull), 4));
    x2_ = x9_;
    x_MULSS(&x2_, XLDS((R(4)+0x20ull), 4));
    x3_ = x10_;
    x_MULSS(&x3_, XLDS((R(4)+0x158ull), 4));
    x4_ = x10_;
    x_MULSS(&x4_, XLDS((R(4)+0x160ull), 4));
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x15_, x9_);
    x_MULSS(&x9_, XLDS((R(4)+0x24ull), 4));
    x_MULSS(&x13_, x10_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x64ull), 4);
    x_ADDSS(&x1_, x15_);
    x_ADDSS(&x6_, x9_);
    x_ADDSS(&x0_, XLD((R(8)), 4));
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x13_, x6_);
    x_ADDSS(&x4_, XLDS((R(4)+0x34ull), 4));
    x_ADDSS(&x13_, XLDS((R(4)+0x38ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ada9b3; }
    goto L_1ada975;
L_1ada975:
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
    XST((R(1)), x8_, 4);
    XST((R(1)+0x4ull), x11_, 4);
    XST((R(1)+0x8ull), x12_, 4);
    XST((R(1)+0x10ull), x3_, 4);
    XST((R(1)+0x14ull), x4_, 4);
    XST((R(1)+0x18ull), x13_, 4);
    XST((R(1)+0xcull), x0_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1ada9b3;
L_1ada9b3:
    { uint64_t a_ = LD32((R(2)+0x1000ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(11) = (R(4)+0x140ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1adaa10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1adaa10:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(9)+0x10ull), 4);
    R(3) = R(8);
    x_SUBSS(&x5_, XLD((R(8)+0x10ull), 4));
    x4_ = XLD((R(9)+0x14ull), 4);
    R(7) = R(2);
    x_SUBSS(&x4_, XLD((R(8)+0x14ull), 4));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(2) = (R(4)+0x38ull);
    x6_ = XLD((R(9)+0x18ull), 4);
    x_SUBSS(&x6_, XLD((R(8)+0x18ull), 4));
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(8)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(8)), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = x9_;
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(8)+0xcull), 4);
    x3_ = x12_;
    XSTS((R(4)+0x34ull), x12_, 4);
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x60ull), x14_, 16);
    XSTS((R(4)+0x50ull), x15_, 16);
    x14_ = XLDS(0x1f6dca8ull, 4);
    x13_ = XLDS(0x1f70010ull, 4);
    x15_ = XLD((R(8)+0x4ull), 4);
    x_XORPS(&x11_, x13_);
    x_MULSS(&x3_, x12_);
    x0_ = x11_;
    x_XORPS(&x8_, x13_);
    x_MULSS(&x5_, x14_);
    x7_ = x15_;
    x_MULSS(&x4_, x14_);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x5_);
    x_XORPS(&x7_, x13_);
    XSTS((R(4)+0x28ull), x11_, 4);
    x1_ = x8_;
    x_MULSS(&x6_, x14_);
    x2_ = x7_;
    x_MULSS(&x2_, x4_);
    x10_ = x7_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x10_, x6_);
    x0_ = x8_;
    XSTS((R(4)+0x2cull), x7_, 4);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0x30ull), x8_, 4);
    x1_ = x11_;
    x_SUBSS(&x10_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x10_, x12_);
    x12_ = x8_;
    x_MULSS(&x12_, x5_);
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x8_, x2_);
    x0_ = x11_;
    x_MULSS(&x11_, x4_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x10_, x1_);
    x1_ = x7_;
    x_MULSS(&x7_, x5_);
    x_SUBSS(&x12_, x0_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x11_, x7_);
    x0_ = x3_;
    x_MULSS(&x3_, x6_);
    x_MULSS(&x12_, XLD((R(8)+0xcull), 4));
    x_MULSS(&x11_, XLD((R(8)+0xcull), 4));
    R(8) = R(9);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x11_, x3_);
    x_ADDSS(&x12_, x0_);
    x_ADDSS(&x11_, x8_);
    x_ADDSS(&x12_, x1_);
    R(1) = (R(4)+0x28ull);
    R(4) -= 8; STS64(R(4), 0x1adabb4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLD((R(3)+0x8ull), 4);
    R(8) = LDS64((R(4)+0x120ull));
    R(2) = LDS64((R(4)+0x130ull));
    x0_ = XLD((R(0)), 4);
    x5_ = XLD((R(0)+0xcull), 4);
    x2_ = x0_;
    x6_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x2_, x0_);
    x3_ = XLD((R(0)+0x4ull), 4);
    x4_ = x6_;
    x1_ = x5_;
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x_ADDSS(&x1_, x5_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x5_, x1_);
    x_ADDSS(&x5_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x2_);
    x2_ = x9_;
    x_MULSS(&x3_, x1_);
    x_ADDSS(&x2_, x9_);
    x_SUBSS(&x5_, XLDS(0x1f6db88ull, 4));
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(7)+0x8ull), 4);
    x_SUBSS(&x6_, x3_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x6_, x0_);
    x0_ = x5_;
    x8_ = x4_;
    x_ADDSS(&x0_, x10_);
    x_ADDSS(&x8_, x12_);
    x_SUBSS(&x12_, x4_);
    x3_ = x6_;
    x_ADDSS(&x3_, x11_);
    x_SUBSS(&x11_, x6_);
    x6_ = XLD((R(3)+0xcull), 4);
    XSTS((R(4)+0x108ull), x0_, 4);
    x_SUBSS(&x10_, x5_);
    x1_ = x6_;
    x4_ = x6_;
    x_ADDSS(&x1_, x6_);
    x0_ = x9_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x4_, x1_);
    x_ADDSS(&x4_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x4_, XLDS(0x1f6db88ull, 4));
    XSTS((R(4)+0x110ull), x4_, 4);
    x4_ = x7_;
    x_MULSS(&x4_, x1_);
    x_ADDSS(&x4_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x1_);
    x1_ = x10_;
    x_SUBSS(&x1_, XLD((R(7)+0x4ull), 4));
    XSTS((R(4)+0x118ull), x4_, 4);
    x4_ = x7_;
    x_MULSS(&x4_, x2_);
    x2_ = XLDS((R(4)+0x108ull), 4);
    x_SUBSS(&x2_, XLD((R(7)+0x4ull), 4));
    x_SUBSS(&x4_, x0_);
    XSTS((R(4)+0x24ull), x1_, 4);
    rt_ucomi(&F, x2_.f[0], (XLD((R(8)), 4)).f[0]);
    XSTS((R(4)+0x20ull), x4_, 4);
    XSTS((R(4)+0x108ull), x2_, 4);
    if (CC_A(&F)) { goto L_1adae74; }
    goto L_1adacfe;
L_1adacfe:
    R(0) = (uint32_t)(LD32((R(2)+0x1000ull)));
    x0_ = x9_;
    x_MULSS(&x3_, x14_);
    x4_ = x2_;
    x_MULSS(&x4_, x14_);
    x2_ = x15_;
    x_MULSS(&x8_, x14_);
    x5_ = x15_;
    XSTS((R(4)+0x120ull), x3_, 4);
    x3_ = x6_;
    x_MULSS(&x5_, XLDS((R(4)+0x120ull), 4));
    x1_ = x7_;
    x_MULSS(&x1_, XLDS((R(4)+0x120ull), 4));
    x_MULSS(&x0_, x4_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x2_, x8_);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x5_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    x1_ = x9_;
    x_MULSS(&x5_, x6_);
    x6_ = x7_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x6_, x4_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x7_, x2_);
    x0_ = x9_;
    x_MULSS(&x0_, XLDS((R(4)+0x120ull), 4));
    x_MULSS(&x9_, x8_);
    x_ADDSS(&x5_, x1_);
    x_SUBSS(&x6_, x0_);
    x1_ = x15_;
    x_MULSS(&x1_, x2_);
    x0_ = x3_;
    x_MULSS(&x3_, XLDS((R(4)+0x120ull), 4));
    x2_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x6_, XLD((R(3)+0xcull), 4));
    x_XORPS(&x2_, x13_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x15_, x4_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x5_, XLD((R(3)+0x10ull), 4));
    x_SUBSS(&x9_, x15_);
    x15_ = XLDS((R(4)+0x110ull), 4);
    x0_ = x15_;
    x_XORPS(&x0_, x13_);
    x_ADDSS(&x6_, x1_);
    x1_ = XLDS((R(4)+0x118ull), 4);
    x_XORPS(&x1_, x13_);
    x_MULSS(&x9_, XLD((R(3)+0xcull), 4));
    x_ADDSS(&x6_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x9_, x3_);
    x_ADDSS(&x9_, x7_);
    x_ADDSS(&x9_, XLD((R(3)+0x18ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1adae6a; }
    goto L_1adae26;
L_1adae26:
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
    XST((R(1)), x0_, 4);
    x0_ = XLDS((R(4)+0x108ull), 4);
    XST((R(1)+0x4ull), x1_, 4);
    XST((R(1)+0x8ull), x2_, 4);
    XST((R(1)+0x10ull), x5_, 4);
    XST((R(1)+0x14ull), x6_, 4);
    XST((R(1)+0x18ull), x9_, 4);
    XST((R(1)+0xcull), x0_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1adae6a;
L_1adae6a:
    x1_ = XLDS((R(4)+0x24ull), 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1adae7e;
L_1adae74:
    x15_ = XLDS((R(4)+0x110ull), 4);
    goto L_1adae7e;
L_1adae7e:
    rt_ucomi(&F, x1_.f[0], (XLD((R(8)), 4)).f[0]);
    if (CC_A(&F)) { goto L_1adafe6; }
    goto L_1adae88;
L_1adae88:
    x4_ = XLD((R(3)+0xcull), 4);
    x_XORPS(&x15_, x13_);
    x2_ = XLD((R(3)+0x4ull), 4);
    x6_ = x4_;
    x7_ = XLD((R(3)), 4);
    x0_ = x2_;
    x5_ = XLD((R(3)+0x8ull), 4);
    x3_ = x7_;
    x_SUBSS(&x10_, XLD((R(7)+0x4ull), 4));
    R(0) = (uint32_t)(LD32((R(2)+0x1000ull)));
    x1_ = x5_;
    x_MULSS(&x12_, x14_);
    x8_ = x2_;
    x_MULSS(&x11_, x14_);
    x9_ = x5_;
    x_MULSS(&x10_, x14_);
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x11_);
    x_MULSS(&x8_, x11_);
    x_MULSS(&x9_, x10_);
    x_MULSS(&x6_, x4_);
    x_MULSS(&x3_, x10_);
    x_SUBSS(&x6_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x8_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x3_, x1_);
    x1_ = x7_;
    x_MULSS(&x8_, x4_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x5_, x3_);
    x_ADDSS(&x8_, x0_);
    x0_ = x7_;
    x_MULSS(&x7_, x12_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x8_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x10_);
    x_SUBSS(&x9_, x0_);
    x0_ = x6_;
    x_MULSS(&x6_, x11_);
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x7_, x2_);
    x_MULSS(&x9_, x4_);
    x_ADDSS(&x8_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x7_, x4_);
    x_ADDSS(&x9_, x0_);
    x0_ = XLDS((R(4)+0x118ull), 4);
    x_XORPS(&x0_, x13_);
    x_ADDSS(&x7_, x6_);
    x_ADDSS(&x9_, x1_);
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_XORPS(&x1_, x13_);
    x_ADDSS(&x7_, x5_);
    x_ADDSS(&x9_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x7_, XLD((R(3)+0x18ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1adafe4; }
    goto L_1adafa1;
L_1adafa1:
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
    x0_ = XLDS((R(4)+0x24ull), 4);
    XST((R(1)), x15_, 4);
    XST((R(1)+0x8ull), x1_, 4);
    XST((R(1)+0x10ull), x8_, 4);
    XST((R(1)+0x14ull), x9_, 4);
    XST((R(1)+0x18ull), x7_, 4);
    XST((R(1)+0xcull), x0_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1adafe4;
L_1adafe4:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1adafe6;
L_1adafe6:
    x14_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0xf0ull);
    R(3) = LD64((R(11)+0x10ull));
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
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1adb030(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1adb030:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f70010ull, 4);
    R(5) = R(8);
    R(10) = LD64((R(2)+0x30ull));
    R(3) = R(2);
    x5_ = XLD((R(9)+0x10ull), 4);
    x4_ = XLD((R(9)+0x14ull), 4);
    x_SUBSS(&x5_, XLD((R(8)+0x10ull), 4));
    x_SUBSS(&x4_, XLD((R(8)+0x14ull), 4));
    R(7) = (uint32_t)(LD8((R(10)+0x26ull)));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x6_ = XLD((R(9)+0x18ull), 4);
    x_SUBSS(&x6_, XLD((R(8)+0x18ull), 4));
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x7_ = XLD((R(8)+0xcull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x3_ = x7_;
    x8_ = XLD((R(8)+0x4ull), 4);
    x_XORPS(&x8_, x0_);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x13_ = x8_;
    x12_ = XLD((R(8)), 4);
    x9_ = XLD((R(8)+0x8ull), 4);
    x_XORPS(&x12_, x0_);
    R(0) = (uint32_t)(LD8((R(10)+0x27ull)));
    x_XORPS(&x9_, x0_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x2_ = x12_;
    x_MULSS(&x5_, x0_);
    x1_ = x9_;
    x_MULSS(&x6_, x0_);
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(10)+0x28ull));
    x_MULSS(&x4_, x0_);
    x14_ = x9_;
    x_MULSS(&x3_, x7_);
    x0_ = x8_;
    R(6) = (R(0)+R(1)*4);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x4_);
    x_MULSS(&x13_, x6_);
    x_MULSS(&x14_, x5_);
    XSTS((R(4)+0x70ull), x12_, 4);
    x_MULSS(&x2_, x5_);
    XSTS((R(4)+0x74ull), x8_, 4);
    XSTS((R(4)+0x78ull), x9_, 4);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x7cull), x7_, 4);
    x0_ = x9_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    x1_ = x12_;
    x_SUBSS(&x13_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x13_, x7_);
    x_ADDSS(&x13_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x12_, x4_);
    x_SUBSS(&x14_, x0_);
    x0_ = x3_;
    x_ADDSS(&x13_, x1_);
    x_MULSS(&x0_, x4_);
    x1_ = x8_;
    x_MULSS(&x3_, x6_);
    x_MULSS(&x14_, x7_);
    x_MULSS(&x8_, x5_);
    x_ADDSS(&x14_, x0_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x12_, x8_);
    x_ADDSS(&x14_, x1_);
    x_MULSS(&x12_, x7_);
    x_ADDSS(&x12_, x3_);
    x_MULSS(&x9_, x2_);
    R(2) = (R(4)+0xd0ull);
    R(8) = R(9);
    R(1) = (R(4)+0x70ull);
    x_ADDSS(&x12_, x9_);
    R(4) -= 8; STS64(R(4), 0x1adb1eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLDS(0x1f6db88ull, 4);
    R(2) = (R(3)+0x4ull);
    rt_ucomi(&F, x15_.f[0], (XLD((R(2)), 4)).f[0]);
    x9_ = XLD((R(0)+0x8ull), 4);
    x11_ = XLD((R(0)+0x4ull), 4);
    x1_ = x9_;
    x5_ = XLD((R(0)+0xcull), 4);
    x_ADDSS(&x1_, x9_);
    x7_ = XLD((R(0)), 4);
    x0_ = x11_;
    x_ADDSS(&x0_, x11_);
    x2_ = x9_;
    x3_ = x9_;
    x6_ = x7_;
    x_ADDSS(&x6_, x7_);
    x8_ = x11_;
    x_MULSS(&x2_, x1_);
    x10_ = x5_;
    x_MULSS(&x10_, x0_);
    x4_ = x5_;
    x_MULSS(&x5_, x1_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x0_);
    x0_ = x15_;
    XSTS((R(4)+0x1a8ull), x10_, 4);
    x10_ = x5_;
    x_MULSS(&x7_, x6_);
    x_SUBSS(&x0_, x8_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x4_, x6_);
    x1_ = x3_;
    x_MULSS(&x11_, x6_);
    x_SUBSS(&x0_, x2_);
    x_ADDSS(&x10_, x11_);
    x_SUBSS(&x11_, x5_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLDS((R(4)+0x1a8ull), 4);
    x_SUBSS(&x1_, x0_);
    x_ADDSS(&x0_, x3_);
    XSTS((R(4)+0x24ull), x1_, 4);
    x1_ = x15_;
    x_SUBSS(&x1_, x7_);
    XSTS((R(4)+0x1a8ull), x0_, 4);
    x7_ = x1_;
    x_SUBSS(&x1_, x8_);
    x_SUBSS(&x7_, x2_);
    x2_ = x9_;
    x_ADDSS(&x2_, x4_);
    x_SUBSS(&x9_, x4_);
    XSTS((R(4)+0x1b0ull), x1_, 4);
    XSTS((R(4)+0x28ull), x7_, 4);
    XSTS((R(4)+0x1b8ull), x2_, 4);
    if (CC_NE(&F)) { goto L_1adb303; }
    goto L_1adb2f1;
L_1adb2f1:
    rt_ucomi(&F, x15_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1adb303; }
    goto L_1adb2f8;
L_1adb2f8:
    rt_ucomi(&F, x15_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1adb303; }
    goto L_1adb2ff;
L_1adb2ff:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1adb305;
L_1adb303:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1adb305;
L_1adb305:
    x0_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(4)+0x80ull), x0_, 16);
    x1_ = x0_;
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XSTS((R(4)+0x90ull), x0_, 16);
    x0_ = XLDS(0x1f6e510ull, 16);
    XSTS((R(4)+0xa0ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0xc0ull), x0_, 4);
    XSTS((R(4)+0xb0ull), x1_, 16);
    STS32((R(4)+0xc4ull), 0x3f800000ull);
    STS8((R(4)+0xc8ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1adb37a; }
    goto L_1adb360;
L_1adb360:
    R(8) = (R(2)+0xcull);
    R(1) = (R(4)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x1adb371ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a696f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(4)+0x1b8ull), 4);
    goto L_1adb37a;
L_1adb37a:
    x0_ = XLDS((R(4)+0xa0ull), 4);
    x1_ = x7_;
    x6_ = XLDS((R(4)+0x1a8ull), 4);
    x8_ = x10_;
    x5_ = XLDS((R(4)+0x1b0ull), 4);
    x4_ = x9_;
    x_MULSS(&x4_, x0_);
    x3_ = x11_;
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x0_ = XLDS((R(4)+0x9cull), 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x98ull), 4);
    x_MULSS(&x8_, x0_);
    x7_ = x0_;
    x_MULSS(&x0_, XLDS((R(4)+0x24ull), 4));
    x_MULSS(&x7_, XLDS((R(4)+0x20ull), 4));
    x_ADDSS(&x8_, x1_);
    x1_ = XLDS((R(4)+0x28ull), 4);
    x_ADDSS(&x0_, x2_);
    x2_ = XLDS((R(4)+0x1b8ull), 4);
    x_ADDSS(&x7_, x3_);
    x3_ = x11_;
    x_ADDSS(&x8_, x4_);
    x4_ = x9_;
    x_ADDSS(&x0_, x5_);
    x5_ = XLDS((R(4)+0x1b0ull), 4);
    x_ADDSS(&x7_, x6_);
    x6_ = XLDS((R(4)+0x1a8ull), 4);
    XSTS((R(4)+0x30ull), x8_, 4);
    x8_ = x10_;
    XSTS((R(4)+0x34ull), x0_, 4);
    x0_ = XLDS((R(4)+0x94ull), 4);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x0_ = XLDS((R(4)+0x90ull), 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x8cull), 4);
    x_MULSS(&x8_, x0_);
    XSTS((R(4)+0x2cull), x7_, 4);
    x7_ = x0_;
    x_MULSS(&x0_, XLDS((R(4)+0x24ull), 4));
    x_MULSS(&x7_, XLDS((R(4)+0x20ull), 4));
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x0_, x2_);
    x2_ = XLDS((R(4)+0x1a8ull), 4);
    x_ADDSS(&x7_, x3_);
    x3_ = XLDS((R(4)+0x1b0ull), 4);
    x_ADDSS(&x8_, x4_);
    x4_ = XLDS((R(4)+0x28ull), 4);
    x_ADDSS(&x0_, x5_);
    x5_ = XLDS((R(4)+0x1b8ull), 4);
    x_ADDSS(&x7_, x6_);
    XSTS((R(4)+0x3cull), x8_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLDS((R(4)+0x88ull), 4);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x84ull), 4);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x0_ = XLDS((R(4)+0x80ull), 4);
    x_MULSS(&x10_, x0_);
    x1_ = x0_;
    x_MULSS(&x1_, XLDS((R(4)+0x20ull), 4));
    x_MULSS(&x0_, XLDS((R(4)+0x24ull), 4));
    x_ADDSS(&x10_, x4_);
    x_ADDSS(&x1_, x11_);
    XSTS((R(4)+0x38ull), x7_, 4);
    x_ADDSS(&x0_, x5_);
    x_ADDSS(&x10_, x9_);
    x_ADDSS(&x1_, x2_);
    XSTS((R(4)+0x1b8ull), x10_, 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    x1_ = XLD((R(5)+0x8ull), 4);
    x_ADDSS(&x0_, x3_);
    x2_ = XLD((R(5)+0xcull), 4);
    x3_ = x1_;
    x7_ = XLD((R(5)), 4);
    x_ADDSS(&x3_, x1_);
    x6_ = x7_;
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x_ADDSS(&x6_, x7_);
    XSTS((R(4)+0x24ull), x0_, 4);
    x0_ = XLD((R(5)+0x4ull), 4);
    x9_ = x0_;
    x4_ = x3_;
    x_MULSS(&x3_, x2_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x4_, x1_);
    x5_ = x6_;
    x_MULSS(&x5_, x1_);
    x11_ = x6_;
    x_MULSS(&x11_, x0_);
    x10_ = x9_;
    x_MULSS(&x10_, x1_);
    x1_ = x15_;
    x_MULSS(&x7_, x6_);
    x8_ = x9_;
    x_MULSS(&x8_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x15_, x7_);
    x_MULSS(&x9_, x2_);
    x2_ = x5_;
    XSTS((R(4)+0x1a8ull), x10_, 4);
    x10_ = x3_;
    x_ADDSS(&x10_, x11_);
    x_SUBSS(&x2_, x9_);
    x_SUBSS(&x11_, x3_);
    x_SUBSS(&x1_, x8_);
    x_ADDSS(&x9_, x5_);
    XSTS((R(4)+0x60ull), x10_, 4);
    XSTS((R(4)+0x1b0ull), x2_, 4);
    x2_ = x15_;
    XSTS((R(4)+0x50ull), x11_, 4);
    x_SUBSS(&x2_, x4_);
    x_SUBSS(&x1_, x4_);
    XSTS((R(4)+0x4cull), x9_, 4);
    x_SUBSS(&x15_, x8_);
    XSTS((R(4)+0x54ull), x2_, 4);
    x2_ = XLDS((R(4)+0x1a8ull), 4);
    XSTS((R(4)+0x5cull), x1_, 4);
    x3_ = x2_;
    x_SUBSS(&x2_, x0_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(5)+0x10ull), 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    x0_ = XLD((R(5)+0x14ull), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = XLD((R(5)+0x18ull), 4);
    XSTS((R(4)+0x6cull), x0_, 4);
    x0_ = x1_;
    XSTS((R(4)+0x1a8ull), x2_, 4);
    x2_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0x58ull), x3_, 4);
    x_XORPS(&x0_, x2_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = x10_;
    x10_ = XLDS((R(4)+0x1b8ull), 4);
    x_XORPS(&x0_, x2_);
    XSTS((R(4)+0x44ull), x0_, 4);
    x0_ = XLDS((R(4)+0x1b0ull), 4);
    x_XORPS(&x0_, x2_);
    XSTS((R(4)+0x48ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1adb87c; }
    goto L_1adb6ad;
L_1adb6ad:
    R(2) = LDS64((R(4)+0x1d0ull));
    R(9) = LDS64((R(4)+0x1c0ull));
    goto L_1adb6c0;
L_1adb6c0:
    x7_ = XLDS((R(4)+0x2cull), 4);
    R(0) = R(6);
    x8_ = XLDS((R(4)+0x30ull), 4);
    x2_ = x10_;
    x9_ = XLDS((R(4)+0x34ull), 4);
    x10_ = x13_;
    x4_ = XLDS((R(4)+0x38ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    x0_ = XLD((R(0)+0x8ull), 4);
    { uint64_t a_ = R(6), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x1_ = XLD((R(0)+0x4ull), 4);
    x11_ = x14_;
    x5_ = XLDS((R(4)+0x3cull), 4);
    x6_ = XLDS((R(4)+0x40ull), 4);
    x3_ = XLDS((R(4)+0x24ull), 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x4_, x1_);
    x1_ = XLDS((R(4)+0x28ull), 4);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    x0_ = XLD((R(0)), 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x2_, x5_);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x8_, x2_);
    x_ADDSS(&x9_, x3_);
    x_ADDSS(&x10_, x7_);
    x7_ = x12_;
    x_ADDSS(&x11_, x8_);
    x_ADDSS(&x7_, x9_);
    rt_ucomi(&F, x10_.f[0], (XLD((R(9)), 4)).f[0]);
    if (CC_A(&F)) { goto L_1adb86a; }
    goto L_1adb772;
L_1adb772:
    R(0) = (uint32_t)(LD32((R(2)+0x1000ull)));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1adb86a; }
    goto L_1adb784;
L_1adb784:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(0)+0x1ull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST32((R(2)+0x1000ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_1adb86a; }
    goto L_1adb79c;
L_1adb79c:
    x0_ = XLDS((R(4)+0x20ull), 4);
    x1_ = x11_;
    x_MULSS(&x1_, XLDS((R(4)+0x54ull), 4));
    x6_ = x7_;
    x2_ = XLDS((R(4)+0x5cull), 4);
    x3_ = XLDS((R(4)+0x60ull), 4);
    x4_ = XLDS((R(4)+0x1b0ull), 4);
    x5_ = XLDS((R(4)+0x4cull), 4);
    x_MULSS(&x6_, XLDS((R(4)+0x1a8ull), 4));
    XST((R(1)), x0_, 4);
    x0_ = XLDS((R(4)+0x44ull), 4);
    XST((R(1)+0x4ull), x0_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    XST((R(1)+0x8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x11_, XLDS((R(4)+0x58ull), 4));
    x_MULSS(&x2_, x10_);
    x_MULSS(&x4_, x10_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x5_, x7_);
    x0_ = XLDS((R(4)+0x6cull), 4);
    x_ADDSS(&x4_, x11_);
    x_MULSS(&x3_, x10_);
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x7_, x15_);
    x2_ = XLDS((R(4)+0x64ull), 4);
    x_ADDSS(&x3_, x1_);
    x1_ = XLDS((R(4)+0x68ull), 4);
    x_ADDSS(&x4_, x7_);
    x_ADDSS(&x2_, x5_);
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x0_, x4_);
    XST((R(1)+0x10ull), x2_, 4);
    x_ADDSS(&x1_, x6_);
    XST((R(1)+0x18ull), x0_, 4);
    XST((R(1)+0x14ull), x1_, 4);
    XST((R(1)+0xcull), x10_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1adb86a;
L_1adb86a:
    x10_ = XLDS((R(4)+0x1b8ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1adb876ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1adb6c0; }
    goto L_1adb87c;
L_1adb87c:
    R(11) = (R(4)+0x180ull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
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

void F_1adb8d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1adb8d0:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6dca8ull, 4);
    x3_ = XLD((R(8)+0x14ull), 4);
    x5_ = XLD((R(8)+0x18ull), 4);
    x_SUBSS(&x3_, XLD((R(9)+0x14ull), 4));
    x_SUBSS(&x5_, XLD((R(9)+0x18ull), 4));
    x4_ = XLD((R(8)+0x10ull), 4);
    x_SUBSS(&x4_, XLD((R(9)+0x10ull), 4));
    R(0) = LDS64((R(4)+0x90ull));
    XSTS((R(4)+0x50ull), x6_, 16);
    x6_ = XLD((R(9)), 4);
    x_MULSS(&x5_, x0_);
    x2_ = x6_;
    x_MULSS(&x4_, x0_);
    XSTS((R(4)+0x40ull), x7_, 16);
    x7_ = XLD((R(9)+0x8ull), 4);
    XSTS((R(4)+0x30ull), x8_, 16);
    x_MULSS(&x3_, x0_);
    x0_ = x7_;
    XSTS((R(4)+0x20ull), x9_, 16);
    x9_ = XLD((R(9)+0xcull), 4);
    x_MULSS(&x0_, x3_);
    x8_ = x9_;
    x_MULSS(&x8_, x9_);
    XSTS((R(4)+0x10ull), x10_, 16);
    XSTS((R(4)), x11_, 16);
    x_SUBSS(&x8_, XLDS(0x1f6da9cull, 4));
    x10_ = XLD((R(9)+0x4ull), 4);
    x11_ = XLD((R(1)+0x4ull), 4);
    x1_ = x10_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x8_, x4_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x2_, x4_);
    x0_ = x10_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_SUBSS(&x8_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x8_, x2_);
    x_SUBSS(&x8_, x11_);
    rt_ucomi(&F, x8_.f[0], (XLD((R(0)), 4)).f[0]);
    if (CC_A(&F)) { goto L_1adba8b; }
    goto L_1adb9bc;
L_1adb9bc:
    R(2) = LDS64((R(4)+0xa0ull));
    x2_ = x6_;
    x4_ = XLD((R(8)+0x10ull), 4);
    x_ADDSS(&x2_, x6_);
    x5_ = XLD((R(8)+0x14ull), 4);
    x3_ = x7_;
    x1_ = x9_;
    x0_ = x10_;
    R(0) = (uint32_t)(LD32((R(2)+0x1000ull)));
    x_ADDSS(&x1_, x9_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x9_, x1_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x7_, x2_);
    x_ADDSS(&x6_, x9_);
    x_MULSS(&x10_, x1_);
    x_ADDSS(&x3_, x0_);
    x_SUBSS(&x6_, XLDS(0x1f6db88ull, 4));
    x_SUBSS(&x7_, x10_);
    x1_ = x3_;
    x_MULSS(&x1_, x11_);
    x0_ = x6_;
    x_MULSS(&x0_, x11_);
    x2_ = x7_;
    x_MULSS(&x2_, x11_);
    x_SUBSS(&x5_, x1_);
    x_SUBSS(&x4_, x0_);
    x0_ = XLD((R(8)+0x18ull), 4);
    x_SUBSS(&x0_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1adba87; }
    goto L_1adba4c;
L_1adba4c:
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
    XST((R(1)), x6_, 4);
    XST((R(1)+0x4ull), x3_, 4);
    XST((R(1)+0x8ull), x7_, 4);
    XST((R(1)+0x10ull), x4_, 4);
    XST((R(1)+0x14ull), x5_, 4);
    XST((R(1)+0x18ull), x0_, 4);
    XST((R(1)+0xcull), x8_, 4);
    ST32((R(1)+0x34ull), 0xffffffffull);
    goto L_1adba87;
L_1adba87:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1adba8d;
L_1adba8b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1adba8d;
L_1adba8d:
    x6_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x9_ = XLDS((R(4)+0x20ull), 16);
    x10_ = XLDS((R(4)+0x10ull), 16);
    x11_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_1adbac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1adbac0:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(1));
    if (CC_NE(&F)) { goto L_1adbaee; }
    goto L_1adbace;
L_1adbace:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_NE(&F)) { goto L_1adbad7; }
    goto L_1adbad3;
L_1adbad3:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1adbb2b;
L_1adbad7:
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    if (CC_NE(&F)) { goto L_1adbae7; }
    goto L_1adbae0;
L_1adbae0:
    R(0) = (uint32_t)(0x2ull);
    goto L_1adbb2b;
L_1adbae7:
    R(0) = (uint32_t)(0x5ull);
    goto L_1adbb2b;
L_1adbaee:
    rt_ucomi(&F, x1_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    if (CC_NE(&F)) { goto L_1adbb07; }
    goto L_1adbaf7;
L_1adbaf7:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_NE(&F)) { goto L_1adbb94; }
    goto L_1adbb00;
L_1adbb00:
    R(0) = (uint32_t)(0x1ull);
    goto L_1adbb2b;
L_1adbb07:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_NE(&F)) { goto L_1adbb13; }
    goto L_1adbb0c;
L_1adbb0c:
    R(0) = (uint32_t)(0x3ull);
    goto L_1adbb2b;
L_1adbb13:
    x_ADDSS(&x1_, x2_);
    R(0) = (uint32_t)(0x6ull);
    R(1) = (uint32_t)(0x4ull);
    rt_ucomi(&F, x1_.f[0], (XLDS(0x1f6db70ull, 4)).f[0]);
    if (CC_AE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_1adbb2b;
L_1adbb2b:
    R(9) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (uint32_t)(LD32((R(9)+R(0)*4+0x162bb98ull)));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1adbb41ull: goto L_1adbb41;
    case 0x1adbb4cull: goto L_1adbb4c;
    case 0x1adbb57ull: goto L_1adbb57;
    case 0x1adbb62ull: goto L_1adbb62;
    case 0x1adbb72ull: goto L_1adbb72;
    case 0x1adbb82ull: goto L_1adbb82;
    case 0x1adbb92ull: goto L_1adbb92;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1adbb41:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x28ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1adbb4c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x18ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1adbb57:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x30ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1adbb62:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    } }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(2)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1adbb72:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    } }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(2)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1adbb82:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    } }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(2)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1adbb92:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1adbb94;
L_1adbb94:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1adbbc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1adbbc0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffce8ull);
    { uint64_t a_ = R(4), b_ = 0x3e8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS(0x1f6d9d0ull, 4);
    R(13) = R(2);
    x5_ = XLDS(0x1f70500ull, 16);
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
    x12_ = x5_;
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(0) = LD64((R(13)+0x8ull));
    x0_ = XLD((R(0)+0x14ull), 4);
    XST((R(5)+0x338ull), x0_, 4);
    R(0) = LD64((R(1)+0x8ull));
    x2_ = XLD((R(5)+0x338ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x0_ = XLD((R(0)+0x14ull), 4);
    XST((R(5)+0x68ull), x0_, 4);
    x13_ = XLD((R(5)+0x68ull), 4);
    XST((R(5)+0x70ull), x1_, 4);
    x0_ = XLD((R(5)+0x70ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    ST32((R(5)+0x78ull), 0x3f800000ull);
    x14_ = XLD((R(5)+0x78ull), 4);
    x_SHUFPS(&x13_, x13_, 0);
    x_MINPS(&x13_, x2_);
    x_SHUFPS(&x14_, x14_, 0);
    x_MULPS(&x13_, x0_);
    x0_ = XLDS(0x1d3b0acull, 4);
    XST((R(5)+0x80ull), x0_, 4);
    R(0) = LD64((R(1)+0x8ull));
    x0_ = XLD((R(5)+0x80ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x14_, x0_);
    XST((R(5)+0x170ull), x13_, 16);
    x0_ = XLD((R(0)+0x10ull), 4);
    XST((R(5)+0x88ull), x0_, 4);
    R(0) = LD64((R(13)+0x8ull));
    x1_ = XLD((R(5)+0x88ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x160ull), x14_, 16);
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
    x3_ = x0_;
    R(1) = (uint32_t)(LD8((R(0)+0x20ull)));
    x_ANDPS(&x3_, x1_);
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(5)+0x180ull), x3_, 16);
    ST32((R(5)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(1));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(5)+0xffffffffffffffccull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x0_;
    x0_ = XLD((R(9)), 16);
    x_ANDPS(&x1_, x2_);
    ST32((R(5)+0xffffffffffffffd0ull), 0x7f7fffffull);
    x7_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x15_ = x1_;
    x_ADDPS(&x15_, x3_);
    XST((R(5)+0x190ull), x1_, 16);
    x_SHUFPS(&x7_, x7_, 0);
    x2_ = x9_;
    x_ADDPS(&x0_, x15_);
    XST((R(5)+0x1a0ull), x15_, 16);
    XST((R(5)+0x210ull), x0_, 16);
    R(12) = LD64((R(5)+0x358ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(6) = LD64((R(5)+0x350ull));
    R(15) = LD64((R(5)+0x348ull));
    ST32((R(5)+0x328ull), (uint64_t)(uint32_t)R(14));
    R(0) = (uint32_t)(LD8((R(12))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1adc5a1; }
    goto L_1adbdad;
L_1adbdad:
    x3_ = XLDS(0x1d3c430ull, 16);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(14) = LD64((R(5)+0x320ull));
    goto L_1adbdc0;
L_1adbdc0:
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
    R(0) = LD64((R(13)+0x8ull));
    { uint64_t a_ = R(1), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(0)+0xa0ull));
    x1_ = XLD((R(2)+R(1)*8), 16);
    R(1) = (uint32_t)(LD8((R(8)+R(6))));
    x2_ = x1_;
    R(2) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(2)*4), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x328ull), (uint64_t)(uint32_t)R(9));
    x_ANDPS(&x0_, x3_);
    x_SUBPS(&x2_, x0_);
    XST((R(5)+R(0)*8+0xf0ull), x1_, 16);
    XST((R(5)+R(0)*8+0xa0ull), x0_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffff80ull), x2_, 16);
    R(0) = (uint32_t)(LD8((R(12))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1adbe46ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1adbdc0; }
    goto L_1adbe4c;
L_1adbe4c:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1adc55b; }
    goto L_1adbe5b;
L_1adbe5b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1adc4c4; }
    goto L_1adbe64;
L_1adbe64:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1adbeb4; }
    goto L_1adbe69;
L_1adbe69:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1adc55b; }
    goto L_1adbe72;
L_1adbe72:
    R(0) = (R(5)+0x328ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(0) = (R(4)+0x30ull);
    R(8) = (R(5)+0xa0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xf0ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1adbea4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2f250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LD32((R(5)+0x328ull)));
    x11_ = x0_;
    goto L_1adc55f;
L_1adbeb4:
    x11_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(9) = (uint32_t)(0x3ull);
    x15_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x10_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x14_ = x15_;
    x_SUBPS(&x10_, x11_);
    ST32((R(5)+0x358ull), 0x34000000ull);
    x_SUBPS(&x14_, x11_);
    ST32((R(5)+0x328ull), (uint64_t)(uint32_t)R(9));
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
    if (CC_B(&F)) { goto L_1adbff0; }
    goto L_1adbf43;
L_1adbf43:
    x_MULPS(&x0_, x10_);
    R(9) = (uint32_t)(0x2ull);
    ST32((R(5)+0xffffffffffffffd8ull), 0x34000000ull);
    ST32((R(5)+0x328ull), (uint64_t)(uint32_t)R(9));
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
    if (CC_NE(&F)) { goto L_1adbfbe; }
    goto L_1adbfa4;
L_1adbfa4:
    x14_ = XLD((R(5)+0x160ull), 16);
    R(9) = (uint32_t)(0x1ull);
    ST32((R(5)+0x328ull), (uint64_t)(uint32_t)R(9));
    goto L_1adc55f;
L_1adbfbe:
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    x1_ = x2_;
    x14_ = XLD((R(5)+0x160ull), 16);
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x11_, x1_);
    goto L_1adc55f;
L_1adbff0:
    x_SHUFPS(&x0_, x10_, 210);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 201);
    x13_ = x14_;
    x_MULPS(&x1_, x0_);
    R(2) = (uint32_t)(0x1ull);
    ST32((R(5)+0xffffffffffffffe8ull), 0x34000000ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x_SHUFPS(&x13_, x14_, 210);
    x0_ = x10_;
    x8_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    x_SHUFPS(&x0_, x10_, 201);
    x_MULPS(&x13_, x0_);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(14));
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
    if (CC_E(&F)) { goto L_1adc09c; }
    goto L_1adc075;
L_1adc075:
    x11_ = XLD((R(5)+0x1b0ull), 16);
    x13_ = XLD((R(5)+0x170ull), 16);
    x14_ = XLD((R(5)+0x160ull), 16);
    ST32((R(5)+0x130ull), 0x7f7fffffull);
    goto L_1adc55f;
L_1adc09c:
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
    XST((R(5)+0x140ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1adc1b3; }
    goto L_1adc176;
L_1adc176:
    x14_ = XLD((R(5)+0x160ull), 16);
    x_MULPS(&x11_, x13_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 78);
    x_ADDPS(&x0_, x11_);
    x11_ = x0_;
    x_SHUFPS(&x11_, x0_, 177);
    x_ADDPS(&x11_, x0_);
    x_DIVPS(&x11_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x11_, x13_);
    x13_ = XLD((R(5)+0x170ull), 16);
    goto L_1adc55f;
L_1adc1b3:
    x6_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x2_ = x9_;
    x_SUBPS(&x2_, x11_);
    x3_ = x9_;
    x_SUBPS(&x3_, x6_);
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
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 177);
    x2_ = x0_;
    x_ADDPS(&x5_, x1_);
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
    x7_ = x0_;
    x_ADDPS(&x13_, x1_);
    x_SHUFPS(&x7_, x0_, 177);
    x_ADDPS(&x7_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x10_);
    x_MULPS(&x4_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x0_, x4_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x4_ = x0_;
    x_ADDPS(&x3_, x1_);
    x_SHUFPS(&x4_, x0_, 177);
    x1_ = x9_;
    x_ADDPS(&x4_, x0_);
    x0_ = x7_;
    x_SUBPS(&x0_, x13_);
    x_CMPPS(&x1_, x5_, 2);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = x13_;
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x140ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1adc2ec; }
    goto L_1adc2a7;
L_1adc2a7:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x5_;
    x_SUBPS(&x1_, x13_);
    ST32((R(5)+0xfffffffffffffff0ull), 0x3f800000ull);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x8_, x0_, 1);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x0_, x1_);
    x_ANDPS(&x0_, x8_);
    x_ANDNPS(&x8_, x9_);
    x_ORPS(&x0_, x8_);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x11_, x0_);
    goto L_1adc428;
L_1adc2ec:
    x1_ = x4_;
    x0_ = x13_;
    x_CMPPS(&x0_, x7_, 2);
    x_CMPPS(&x1_, x3_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1adc36d; }
    goto L_1adc313;
L_1adc313:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x3_, x4_);
    ST32((R(5)+0xfffffffffffffff8ull), 0x3f800000ull);
    x_SUBPS(&x15_, x6_);
    x11_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_SHUFPS(&x11_, x11_, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(2));
    x_ADDPS(&x3_, XLDS((R(4)+0x60ull), 16));
    x_DIVPS(&x11_, x3_);
    x_ANDPS(&x0_, x3_);
    x_CMPPS(&x8_, x0_, 1);
    x_ANDPS(&x11_, x8_);
    x_ANDNPS(&x8_, x9_);
    x_ORPS(&x11_, x8_);
    x_MULPS(&x11_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x11_, x15_);
    x_ADDPS(&x11_, x6_);
    goto L_1adc423;
L_1adc36d:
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
    if (CC_NE(&F)) { goto L_1adc3df; }
    goto L_1adc397;
L_1adc397:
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
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x11_, x0_);
    goto L_1adc428;
L_1adc3df:
    x_CMPPS(&x2_, x9_, 2);
    x_CMPPS(&x5_, x9_, 2);
    x_ANDPS(&x2_, x5_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1adc428; }
    goto L_1adc3f7;
L_1adc3f7:
    x0_ = x9_;
    x_CMPPS(&x0_, x13_, 2);
    x_CMPPS(&x7_, x13_, 2);
    x_ANDPS(&x0_, x7_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1adc419; }
    goto L_1adc410;
L_1adc410:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x11_ = x6_;
    goto L_1adc423;
L_1adc419:
    R(10) = (uint32_t)(0x2ull);
    x11_ = x15_;
    goto L_1adc423;
L_1adc423:
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(10));
    goto L_1adc428;
L_1adc428:
    x13_ = XLD((R(5)+0x170ull), 16);
    x14_ = XLD((R(5)+0x160ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x328ull), (uint64_t)(uint32_t)R(9));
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
    goto L_1adc55f;
L_1adc4c4:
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
    if (CC_NE(&F)) { goto L_1adc535; }
    goto L_1adc526;
L_1adc526:
    R(9) = (uint32_t)(0x1ull);
    ST32((R(5)+0x328ull), (uint64_t)(uint32_t)R(9));
    goto L_1adc55f;
L_1adc535:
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
    goto L_1adc55f;
L_1adc55b:
    x11_ = x2_;
    goto L_1adc55f;
L_1adc55f:
    R(2) = LD64((R(5)+0x320ull));
    x0_ = x11_;
    x_MULPS(&x0_, x11_);
    x10_ = x11_;
    x5_ = x13_;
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
    x_CMPPS(&x5_, x7_, 1);
    goto L_1adc611;
L_1adc5a1:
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
    goto L_1adc611;
L_1adc611:
    R(0) = (uint32_t)(x_MOVMSKPS(x5_));
    x13_ = x7_;
    STS64((R(4)+0x430ull), R(3));
    STS64((R(4)+0x3e0ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1adcede; }
    goto L_1adc631;
L_1adc631:
    x6_ = XLD((R(5)+0xe0ull), 16);
    goto L_1adc640;
L_1adc640:
    R(1) = LD64((R(2)+0x8ull));
    x3_ = x9_;
    x_SUBPS(&x3_, x8_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (R(4)+0x50ull);
    XST((R(5)+0x1d0ull), x7_, 16);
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
    x2_ = XLD((R(1)+0x30ull), 16);
    x_ANDNPS(&x12_, XLD((R(1)+0x40ull), 16));
    x_ANDPS(&x2_, x3_);
    R(7) = LD64((R(13)+0x8ull));
    x_ORPS(&x12_, x2_);
    R(3) = (uint32_t)(LD32((R(5)+0x328ull)));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1adc6e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(4)+R(3)*4+0x30ull), (uint64_t)(uint32_t)R(0));
    x8_ = x12_;
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x0_ = x10_;
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0xa0ull));
    x3_ = XLD((R(0)+R(1)*4), 16);
    x_ANDPS(&x3_, XLDS(0x1d3c430ull, 16));
    x_SUBPS(&x8_, x3_);
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (XLD((R(5)+0x210ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1add1a2; }
    goto L_1adc72e;
L_1adc72e:
    x0_ = x7_;
    x_MULPS(&x0_, x14_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1adcfdd; }
    goto L_1adc73e;
L_1adc73e:
    R(9) = (uint32_t)(LD32((R(5)+0x328ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x328ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+R(0)*8+0xf0ull), x12_, 16);
    XST((R(5)+R(0)*8+0xa0ull), x3_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffff80ull), x8_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1adce86; }
    goto L_1adc778;
L_1adc778:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1adcdf1; }
    goto L_1adc781;
L_1adc781:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1adc7d1; }
    goto L_1adc786;
L_1adc786:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1adce86; }
    goto L_1adc78f;
L_1adc78f:
    R(0) = (R(5)+0x328ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(0) = (R(4)+0x30ull);
    R(8) = (R(5)+0xa0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xf0ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1adc7c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2f250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LD32((R(5)+0x328ull)));
    x8_ = x0_;
    goto L_1adce86;
L_1adc7d1:
    x8_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(9) = (uint32_t)(0x3ull);
    x15_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x14_ = x15_;
    x_SUBPS(&x12_, x8_);
    ST32((R(5)+0x20ull), 0x34000000ull);
    x_SUBPS(&x14_, x8_);
    ST32((R(5)+0x328ull), (uint64_t)(uint32_t)R(9));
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
    if (CC_B(&F)) { goto L_1adc917; }
    goto L_1adc85a;
L_1adc85a:
    x_MULPS(&x0_, x12_);
    R(9) = (uint32_t)(0x2ull);
    ST32((R(5)+0x28ull), 0x34000000ull);
    ST32((R(5)+0x328ull), (uint64_t)(uint32_t)R(9));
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
    if (CC_NE(&F)) { goto L_1adc8dd; }
    goto L_1adc8bb;
L_1adc8bb:
    x13_ = XLD((R(5)+0x1d0ull), 16);
    R(9) = (uint32_t)(0x1ull);
    x14_ = XLD((R(5)+0x160ull), 16);
    ST32((R(5)+0x328ull), (uint64_t)(uint32_t)R(9));
    goto L_1adce86;
L_1adc8dd:
    x0_ = XLD((R(5)+0x30ull), 4);
    x1_ = x2_;
    x13_ = XLD((R(5)+0x1d0ull), 16);
    x14_ = XLD((R(5)+0x160ull), 16);
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x8_, x1_);
    goto L_1adce86;
L_1adc917:
    x_SHUFPS(&x0_, x12_, 210);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 201);
    x13_ = x14_;
    x_MULPS(&x1_, x0_);
    R(2) = (uint32_t)(0x1ull);
    ST32((R(5)+0x60ull), 0x34000000ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x_SHUFPS(&x13_, x14_, 210);
    x0_ = x12_;
    x10_ = XLD((R(5)+0x60ull), 4);
    x_SHUFPS(&x0_, x12_, 201);
    x_MULPS(&x13_, x0_);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(14));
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
    if (CC_E(&F)) { goto L_1adc9c1; }
    goto L_1adc99e;
L_1adc99e:
    x13_ = XLD((R(5)+0x1d0ull), 16);
    x8_ = x6_;
    x14_ = XLD((R(5)+0x160ull), 16);
    ST32((R(5)+0x150ull), 0x7f7fffffull);
    goto L_1adce86;
L_1adc9c1:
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
    XST((R(5)+0x140ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1adcadb; }
    goto L_1adca9b;
L_1adca9b:
    x14_ = XLD((R(5)+0x160ull), 16);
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
    goto L_1adce86;
L_1adcadb:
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
    x0_ = XLD((R(5)+0x140ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1adcc12; }
    goto L_1adcbce;
L_1adcbce:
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
    goto L_1adcd51;
L_1adcc12:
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
    if (CC_NE(&F)) { goto L_1adcc92; }
    goto L_1adcc38;
L_1adcc38:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    ST32((R(5)+0x40ull), 0x3f800000ull);
    x_SUBPS(&x15_, x13_);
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
    x_ADDPS(&x6_, x13_);
    goto L_1adcd4c;
L_1adcc92:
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
    if (CC_NE(&F)) { goto L_1adcd04; }
    goto L_1adccbc;
L_1adccbc:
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
    x_MULPS(&x6_, x14_);
    x_ADDPS(&x6_, x8_);
    goto L_1adcd51;
L_1adcd04:
    x_CMPPS(&x2_, x9_, 2);
    x_CMPPS(&x7_, x9_, 2);
    x_ANDPS(&x2_, x7_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1adcd22; }
    goto L_1adcd1c;
L_1adcd1c:
    x6_ = x8_;
    goto L_1adcd51;
L_1adcd22:
    x0_ = x9_;
    x_CMPPS(&x0_, x6_, 2);
    x_CMPPS(&x3_, x6_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1adcd42; }
    goto L_1adcd39;
L_1adcd39:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x6_ = x13_;
    goto L_1adcd4c;
L_1adcd42:
    R(10) = (uint32_t)(0x2ull);
    x6_ = x15_;
    goto L_1adcd4c;
L_1adcd4c:
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(10));
    goto L_1adcd51;
L_1adcd51:
    x13_ = XLD((R(5)+0x1d0ull), 16);
    x8_ = x6_;
    x14_ = XLD((R(5)+0x160ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x328ull), (uint64_t)(uint32_t)R(9));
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
    goto L_1adce86;
L_1adcdf1:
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
    if (CC_NE(&F)) { goto L_1adce62; }
    goto L_1adce53;
L_1adce53:
    R(9) = (uint32_t)(0x1ull);
    ST32((R(5)+0x328ull), (uint64_t)(uint32_t)R(9));
    goto L_1adce86;
L_1adce62:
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
    goto L_1adce86;
L_1adce86:
    R(2) = LD64((R(5)+0x320ull));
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
    x0_ = XLD((R(5)+0x170ull), 16);
    x12_ = x7_;
    x_CMPPS(&x12_, x13_, 1);
    x_CMPPS(&x0_, x7_, 1);
    x_ANDPS(&x0_, x12_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    x_DIVPS(&x10_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1adced8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1adc640; }
    goto L_1adcede;
L_1adcede:
    R(0) = (uint32_t)(x_MOVMSKPS(x12_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1add2d2; }
    goto L_1adceea;
L_1adceea:
    R(0) = (uint32_t)((R(9)+0xffffffffffffffffull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1adcf28; }
    goto L_1adcef3;
L_1adcef3:
    ST8((R(12)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1adcf21; }
    goto L_1adcefb;
L_1adcefb:
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1adcf00;
L_1adcf00:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1adcf1full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1adcf00; }
    goto L_1adcf21;
L_1adcf21:
    R(9) = (uint32_t)(LD32((R(5)+0x328ull)));
    goto L_1adcf28;
L_1adcf28:
    XSTS((R(4)+0x50ull), x11_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1add24b; }
    goto L_1adcf38;
L_1adcf38:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1add1f8; }
    goto L_1adcf42;
L_1adcf42:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1add1e8; }
    goto L_1adcf4c;
L_1adcf4c:
    R(0) = (R(5)+0x230ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(0) = (R(5)+0x220ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1adcf7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    goto L_1add259;
L_1adcfdd:
    R(0) = (uint32_t)(LD32((R(5)+0x328ull)));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1add021; }
    goto L_1adcfe8;
L_1adcfe8:
    ST8((R(12)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1add021; }
    goto L_1adcff0;
L_1adcff0:
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1add000;
L_1add000:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1add01full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1add000; }
    goto L_1add021;
L_1add021:
    R(3) = LD64((R(5)+0x360ull));
    XST((R(3)+0x20ull), x10_, 16);
    R(0) = (uint32_t)(LD32((R(5)+0x328ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1add13f; }
    goto L_1add03c;
L_1add03c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1add0ec; }
    goto L_1add045;
L_1add045:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1add0dc; }
    goto L_1add04e;
L_1add04e:
    R(0) = (R(5)+0x1e0ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(0) = (R(5)+0x1f0ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1add07cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    goto L_1add14d;
L_1add0dc:
    x5_ = XLD((R(5)+0xe0ull), 16);
    x4_ = XLD((R(5)+0xe0ull), 16);
    goto L_1add14d;
L_1add0ec:
    R(9) = (R(5)+0x200ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1add105ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0x100ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xf0ull), 16));
    x5_ = XLD((R(5)+0xb0ull), 16);
    x_SUBPS(&x5_, XLD((R(5)+0xa0ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0x200ull), 16));
    x_MULPS(&x5_, XLD((R(5)+0x200ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xf0ull), 16));
    x_ADDPS(&x5_, XLD((R(5)+0xa0ull), 16));
    goto L_1add14d;
L_1add13f:
    x4_ = XLD((R(5)+0xf0ull), 16);
    x5_ = XLD((R(5)+0xa0ull), 16);
    goto L_1add14d;
L_1add14d:
    { uint64_t a_ = LD8((R(5)+0x340ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1add16b; }
    goto L_1add156;
L_1add156:
    XST((R(3)), x4_, 16);
    R(0) = (uint32_t)(0x2ull);
    XST((R(3)+0x10ull), x5_, 16);
    XST((R(3)+0x40ull), x7_, 16);
    goto L_1add316;
L_1add16b:
    x_SUBPS(&x7_, XLD((R(5)+0x1a0ull), 16));
    x0_ = x10_;
    x_MULPS(&x10_, XLD((R(5)+0x190ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x180ull), 16));
    x_ADDPS(&x10_, x5_);
    x_SUBPS(&x4_, x0_);
    XST((R(3)), x4_, 16);
    XST((R(3)+0x10ull), x10_, 16);
    XST((R(3)+0x40ull), x7_, 16);
    goto L_1add198;
L_1add198:
    R(0) = (uint32_t)(0x2ull);
    goto L_1add316;
L_1add1a2:
    R(0) = (uint32_t)(LD32((R(5)+0x328ull)));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1add1e1; }
    goto L_1add1ad;
L_1add1ad:
    ST8((R(12)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1add1e1; }
    goto L_1add1b5;
L_1add1b5:
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1add1c0;
L_1add1c0:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1add1dfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1add1c0; }
    goto L_1add1e1;
L_1add1e1:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1add316;
L_1add1e8:
    x4_ = XLD((R(5)+0xe0ull), 16);
    x3_ = XLD((R(5)+0xe0ull), 16);
    goto L_1add259;
L_1add1f8:
    R(9) = (R(5)+0x1b0ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1add211ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0x100ull), 16);
    x_SUBPS(&x3_, XLD((R(5)+0xf0ull), 16));
    x4_ = XLD((R(5)+0xb0ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xa0ull), 16));
    x_MULPS(&x3_, XLD((R(5)+0x1b0ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0x1b0ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0xf0ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xa0ull), 16));
    goto L_1add259;
L_1add24b:
    x3_ = XLD((R(5)+0xf0ull), 16);
    x4_ = XLD((R(5)+0xa0ull), 16);
    goto L_1add259;
L_1add259:
    { uint64_t a_ = LD8((R(5)+0x340ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0x360ull));
    x_DIVPS(&x11_, x13_);
    XST((R(0)+0x20ull), x11_, 16);
    XST((R(0)+0x30ull), x10_, 16);
    if (CC_E(&F)) { goto L_1add28d; }
    goto L_1add277;
L_1add277:
    XST((R(0)), x3_, 16);
    XST((R(0)+0x10ull), x4_, 16);
    XST((R(0)+0x40ull), x13_, 16);
    R(0) = (uint32_t)(0x4ull);
    goto L_1add316;
L_1add28d:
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
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1add2c5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1add198; }
    goto L_1add2cb;
L_1add2cb:
    R(0) = (uint32_t)(0x4ull);
    goto L_1add316;
L_1add2d2:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1add311; }
    goto L_1add2d7;
L_1add2d7:
    ST8((R(12)), (uint64_t)(uint8_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1add311; }
    goto L_1add2e0;
L_1add2e0:
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1add2f0;
L_1add2f0:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1add30full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1add2f0; }
    goto L_1add311;
L_1add311:
    R(0) = (uint32_t)(0x5ull);
    goto L_1add316;
L_1add316:
    R(7) = LDS64((R(4)+0x3e0ull));
    R(11) = (R(4)+0x3e8ull);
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
    R(3) = LDS64((R(4)+0x430ull));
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

void F_1add380(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1add380:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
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
    R(11) = R(1);
    x4_ = XLDS(0x1f70500ull, 16);
    R(3) = R(2);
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
    XST((R(5)+0x68ull), x0_, 4);
    R(0) = LD64((R(1)+0x8ull));
    x2_ = XLD((R(5)+0x68ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x0_ = XLD((R(0)+0x14ull), 4);
    XST((R(5)+0x70ull), x0_, 4);
    x6_ = XLD((R(5)+0x70ull), 4);
    XST((R(5)+0x78ull), x1_, 4);
    x0_ = XLD((R(5)+0x78ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    ST32((R(5)+0x80ull), 0x3f800000ull);
    x14_ = XLD((R(5)+0x80ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_MINPS(&x6_, x2_);
    x_SHUFPS(&x14_, x14_, 0);
    x_MULPS(&x6_, x0_);
    x0_ = XLDS(0x1d3b0acull, 4);
    XST((R(5)+0x88ull), x0_, 4);
    R(0) = LD64((R(1)+0x8ull));
    x0_ = XLD((R(5)+0x88ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x14_, x0_);
    XST((R(5)+0x140ull), x6_, 16);
    x0_ = XLD((R(0)+0x10ull), 4);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 4);
    R(0) = LD64((R(2)+0x8ull));
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x170ull), x14_, 16);
    x0_ = XLD((R(0)+0x10ull), 4);
    XST((R(5)+0xffffffffffffffc8ull), x0_, 4);
    R(0) = LD64((R(1)+0x8ull));
    x2_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    R(1) = (uint32_t)(LD8((R(0)+0x20ull)));
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(2)+0x8ull));
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x3_ = x0_;
    R(1) = (uint32_t)(LD8((R(0)+0x20ull)));
    x_ANDPS(&x3_, x1_);
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(5)+0x180ull), x3_, 16);
    ST32((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(1));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(5)+0xffffffffffffffd4ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x0_;
    x0_ = XLD((R(9)), 16);
    x_ANDPS(&x1_, x2_);
    ST32((R(5)+0xffffffffffffffd8ull), 0x7f7fffffull);
    x7_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    x15_ = x1_;
    x_ADDPS(&x15_, x3_);
    XST((R(5)+0x190ull), x1_, 16);
    x_SHUFPS(&x7_, x7_, 0);
    x1_ = x9_;
    x_ADDPS(&x0_, x15_);
    XST((R(5)+0x1a0ull), x15_, 16);
    XST((R(5)+0x1c0ull), x0_, 16);
    R(13) = LD64((R(5)+0x368ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(14) = LD64((R(5)+0x360ull));
    R(12) = LD64((R(5)+0x358ull));
    ST32((R(5)+0x348ull), (uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)(LD8((R(13))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1addd77; }
    goto L_1add566;
L_1add566:
    x4_ = XLDS(0x1d3c430ull, 16);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_1add570;
L_1add570:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(8)+R(12))));
    ST32((R(4)+R(8)*4+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+R(14))));
    ST32((R(4)+R(8)*4+0x40ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD8((R(8)+R(12))));
    R(0) = LD64((R(11)+0x8ull));
    R(2) = (R(1)+R(1)*2);
    R(1) = (uint32_t)(LD8((R(8)+R(14))));
    R(0) = LD64((R(0)+0xa0ull));
    x0_ = XLD((R(0)+R(2)*4), 16);
    R(0) = LD64((R(11)+0x10ull));
    R(2) = (R(1)+R(1)*2);
    x_ANDPS(&x0_, x4_);
    x1_ = x0_;
    x3_ = x0_;
    x2_ = XLD((R(0)), 16);
    x_SHUFPS(&x1_, x0_, 85);
    x_SHUFPS(&x3_, x0_, 170);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x10ull), 16);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(0)+0x20ull), 16);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x0_, x2_);
    x2_ = XLD((R(0)+0x30ull), 16);
    R(0) = LD64((R(3)+0x8ull));
    R(0) = LD64((R(0)+0xa0ull));
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+R(2)*4), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x_ADDPS(&x2_, x1_);
    ST32((R(5)+0x348ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDPS(&x0_, x4_);
    x1_ = x2_;
    XST((R(5)+R(0)*8+0xf0ull), x2_, 16);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+R(0)*8+0xa0ull), x0_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffff80ull), x1_, 16);
    R(0) = (uint32_t)(LD8((R(13))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1add62aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1add570; }
    goto L_1add630;
L_1add630:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1addd39; }
    goto L_1add63c;
L_1add63c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1addca2; }
    goto L_1add645;
L_1add645:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1add69c; }
    goto L_1add64a;
L_1add64a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1addd39; }
    goto L_1add653;
L_1add653:
    R(0) = (R(5)+0x348ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x30ull);
    R(0) = (R(4)+0x40ull);
    R(8) = (R(5)+0xa0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xf0ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1add685ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2f250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LD32((R(5)+0x348ull)));
    x11_ = x0_;
    R(11) = LD64((R(5)+0x330ull));
    goto L_1addd3d;
L_1add69c:
    x11_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(9) = (uint32_t)(0x3ull);
    x15_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x10_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x14_ = x15_;
    x_SUBPS(&x10_, x11_);
    ST32((R(5)+0x368ull), 0x34000000ull);
    x_SUBPS(&x14_, x11_);
    ST32((R(5)+0x348ull), (uint64_t)(uint32_t)R(9));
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
    if (CC_B(&F)) { goto L_1add7d8; }
    goto L_1add72b;
L_1add72b:
    x_MULPS(&x0_, x10_);
    R(9) = (uint32_t)(0x2ull);
    ST32((R(5)+0xffffffffffffffe0ull), 0x34000000ull);
    ST32((R(5)+0x348ull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0xffffffffffffffe8ull), 0x3f800000ull);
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
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1add7a6; }
    goto L_1add78c;
L_1add78c:
    x14_ = XLD((R(5)+0x170ull), 16);
    R(9) = (uint32_t)(0x1ull);
    ST32((R(5)+0x348ull), (uint64_t)(uint32_t)R(9));
    goto L_1addd3d;
L_1add7a6:
    x0_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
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
    goto L_1addd3d;
L_1add7d8:
    x_SHUFPS(&x0_, x10_, 210);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 201);
    x13_ = x14_;
    x_MULPS(&x1_, x0_);
    R(2) = (uint32_t)(0x1ull);
    ST32((R(5)+0xfffffffffffffff0ull), 0x34000000ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x_SHUFPS(&x13_, x14_, 210);
    x0_ = x10_;
    x8_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    x_SHUFPS(&x0_, x10_, 201);
    x_MULPS(&x13_, x0_);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(15));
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
    if (CC_E(&F)) { goto L_1add87c; }
    goto L_1add85d;
L_1add85d:
    x11_ = XLD((R(5)+0x1b0ull), 16);
    x14_ = XLD((R(5)+0x170ull), 16);
    ST32((R(5)+0x130ull), 0x7f7fffffull);
    goto L_1addd3d;
L_1add87c:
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
    if (CC_NE(&F)) { goto L_1add992; }
    goto L_1add956;
L_1add956:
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
    goto L_1addd3d;
L_1add992:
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
    x0_ = XLD((R(5)+0x90ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1addacb; }
    goto L_1adda86;
L_1adda86:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x6_;
    x_SUBPS(&x1_, x13_);
    ST32((R(5)+0xfffffffffffffff8ull), 0x3f800000ull);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x8_, x0_, 1);
    x0_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x0_, x1_);
    x_ANDPS(&x0_, x8_);
    x_ANDNPS(&x8_, x9_);
    x_ORPS(&x0_, x8_);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x11_, x0_);
    goto L_1addc07;
L_1addacb:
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
    if (CC_NE(&F)) { goto L_1addb4c; }
    goto L_1addaf2;
L_1addaf2:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    ST32((R(5)), 0x3f800000ull);
    x_SUBPS(&x15_, x7_);
    x11_ = XLD((R(5)), 4);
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
    goto L_1addc02;
L_1addb4c:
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
    if (CC_NE(&F)) { goto L_1addbbe; }
    goto L_1addb76;
L_1addb76:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)+0x8ull), 0x3f800000ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(2));
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x8_, x0_, 1);
    x0_ = XLD((R(5)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x0_, x1_);
    x_ANDPS(&x0_, x8_);
    x_ANDNPS(&x8_, x9_);
    x_ORPS(&x0_, x8_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x11_, x0_);
    goto L_1addc07;
L_1addbbe:
    x_CMPPS(&x2_, x9_, 2);
    x_CMPPS(&x6_, x9_, 2);
    x_ANDPS(&x2_, x6_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1addc07; }
    goto L_1addbd6;
L_1addbd6:
    x0_ = x9_;
    x_CMPPS(&x0_, x13_, 2);
    x_CMPPS(&x3_, x13_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1addbf8; }
    goto L_1addbef;
L_1addbef:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x11_ = x7_;
    goto L_1addc02;
L_1addbf8:
    R(10) = (uint32_t)(0x2ull);
    x11_ = x15_;
    goto L_1addc02;
L_1addc02:
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(10));
    goto L_1addc07;
L_1addc07:
    x6_ = XLD((R(5)+0x140ull), 16);
    x14_ = XLD((R(5)+0x170ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x348ull), (uint64_t)(uint32_t)R(9));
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
    goto L_1addd3d;
L_1addca2:
    x11_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_SUBPS(&x3_, x11_);
    ST32((R(5)+0x10ull), 0x34000000ull);
    ST32((R(5)+0x18ull), 0x3f800000ull);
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
    x0_ = XLD((R(5)+0x10ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x4_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1addd13; }
    goto L_1addd04;
L_1addd04:
    R(9) = (uint32_t)(0x1ull);
    ST32((R(5)+0x348ull), (uint64_t)(uint32_t)R(9));
    goto L_1addd3d;
L_1addd13:
    x0_ = XLD((R(5)+0x18ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x4_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x11_, x1_);
    goto L_1addd3d;
L_1addd39:
    x11_ = x1_;
    goto L_1addd3d;
L_1addd3d:
    x0_ = x11_;
    XSTS((R(4)+0x50ull), x11_, 16);
    x_MULPS(&x0_, x11_);
    x10_ = x11_;
    x4_ = x6_;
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
    goto L_1addde5;
L_1addd77:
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
    goto L_1addde5;
L_1addde5:
    R(0) = (uint32_t)(x_MOVMSKPS(x4_));
    x13_ = x7_;
    STS64((R(4)+0x440ull), R(6));
    STS64((R(4)+0x3f0ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ade6da; }
    goto L_1adde05;
L_1adde05:
    x6_ = XLD((R(5)+0xe0ull), 16);
    goto L_1adde10;
L_1adde10:
    x0_ = XLD((R(11)+0x20ull), 16);
    R(2) = (R(5)+0x150ull);
    R(7) = LD64((R(11)+0x8ull));
    x1_ = x9_;
    R(6) = LD64((R(11)+0x10ull));
    x_SUBPS(&x1_, x8_);
    R(1) = R(7);
    XST((R(5)+0x1e0ull), x7_, 16);
    x13_ = x7_;
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x11_ = x8_;
    x3_ = x1_;
    x2_ = x1_;
    x_SHUFPS(&x3_, x1_, 85);
    x_MULPS(&x3_, XLD((R(11)+0x30ull), 16));
    x_SHUFPS(&x2_, x1_, 170);
    x_MULPS(&x2_, XLD((R(11)+0x40ull), 16));
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x2_, x3_);
    XST((R(5)+0x150ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1adde72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(4)+R(3)*4+0x30ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    x0_ = XLD((R(6)+0x10ull), 16);
    x12_ = XLD((R(6)+0x30ull), 16);
    R(3) = (uint32_t)(LD32((R(5)+0x348ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0xa0ull));
    x3_ = XLD((R(0)+R(1)*4), 16);
    R(0) = LD64((R(5)+0x338ull));
    x_ANDPS(&x3_, XLDS(0x1d3c430ull, 16));
    x1_ = x3_;
    x2_ = x3_;
    R(7) = LD64((R(0)+0x8ull));
    x_SHUFPS(&x1_, x3_, 85);
    R(1) = R(7);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(6)+0x20ull), 16);
    x_SHUFPS(&x2_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(6)), 16));
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x12_, x1_);
    R(4) -= 8; STS64(R(4), 0x1addedeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(4)+R(3)*4+0x40ull), (uint64_t)(uint32_t)R(0));
    x8_ = x12_;
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x0_ = x10_;
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0xa0ull));
    x3_ = XLD((R(0)+R(1)*4), 16);
    x_ANDPS(&x3_, XLDS(0x1d3c430ull, 16));
    x_SUBPS(&x8_, x3_);
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (XLD((R(5)+0x1c0ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1ade9a3; }
    goto L_1addf2b;
L_1addf2b:
    x0_ = x7_;
    x_MULPS(&x0_, x14_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1ade7de; }
    goto L_1addf3b;
L_1addf3b:
    R(9) = (uint32_t)(LD32((R(5)+0x348ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x348ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+R(0)*8+0xf0ull), x12_, 16);
    XST((R(5)+R(0)*8+0xa0ull), x3_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffff80ull), x8_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ade682; }
    goto L_1addf75;
L_1addf75:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ade5ed; }
    goto L_1addf7e;
L_1addf7e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1addfce; }
    goto L_1addf83;
L_1addf83:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ade682; }
    goto L_1addf8c;
L_1addf8c:
    R(0) = (R(5)+0x348ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x30ull);
    R(0) = (R(4)+0x40ull);
    R(8) = (R(5)+0xa0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xf0ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1addfbeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2f250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LD32((R(5)+0x348ull)));
    x8_ = x0_;
    goto L_1ade682;
L_1addfce:
    x8_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(9) = (uint32_t)(0x3ull);
    x15_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x14_ = x15_;
    x_SUBPS(&x12_, x8_);
    ST32((R(5)+0x20ull), 0x34000000ull);
    x_SUBPS(&x14_, x8_);
    ST32((R(5)+0x348ull), (uint64_t)(uint32_t)R(9));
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
    if (CC_B(&F)) { goto L_1ade114; }
    goto L_1ade057;
L_1ade057:
    x_MULPS(&x0_, x12_);
    R(9) = (uint32_t)(0x2ull);
    ST32((R(5)+0x28ull), 0x34000000ull);
    ST32((R(5)+0x348ull), (uint64_t)(uint32_t)R(9));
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
    if (CC_NE(&F)) { goto L_1ade0da; }
    goto L_1ade0b8;
L_1ade0b8:
    x13_ = XLD((R(5)+0x1e0ull), 16);
    R(9) = (uint32_t)(0x1ull);
    x14_ = XLD((R(5)+0x170ull), 16);
    ST32((R(5)+0x348ull), (uint64_t)(uint32_t)R(9));
    goto L_1ade682;
L_1ade0da:
    x0_ = XLD((R(5)+0x30ull), 4);
    x1_ = x2_;
    x13_ = XLD((R(5)+0x1e0ull), 16);
    x14_ = XLD((R(5)+0x170ull), 16);
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x8_, x1_);
    goto L_1ade682;
L_1ade114:
    x_SHUFPS(&x0_, x12_, 210);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 201);
    x13_ = x14_;
    x_MULPS(&x1_, x0_);
    R(2) = (uint32_t)(0x1ull);
    ST32((R(5)+0x60ull), 0x34000000ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x_SHUFPS(&x13_, x14_, 210);
    x0_ = x12_;
    x10_ = XLD((R(5)+0x60ull), 4);
    x_SHUFPS(&x0_, x12_, 201);
    x_MULPS(&x13_, x0_);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(15));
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
    if (CC_E(&F)) { goto L_1ade1be; }
    goto L_1ade19b;
L_1ade19b:
    x13_ = XLD((R(5)+0x1e0ull), 16);
    x8_ = x6_;
    x14_ = XLD((R(5)+0x170ull), 16);
    ST32((R(5)+0x160ull), 0x7f7fffffull);
    goto L_1ade682;
L_1ade1be:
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
    if (CC_NE(&F)) { goto L_1ade2d7; }
    goto L_1ade298;
L_1ade298:
    x14_ = XLD((R(5)+0x170ull), 16);
    x_MULPS(&x8_, x13_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 78);
    x_ADDPS(&x0_, x8_);
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 177);
    x_ADDPS(&x6_, x0_);
    x_DIVPS(&x6_, XLD((R(5)+0x90ull), 16));
    x_MULPS(&x6_, x13_);
    x13_ = XLD((R(5)+0x1e0ull), 16);
    x8_ = x6_;
    goto L_1ade682;
L_1ade2d7:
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
    x0_ = XLD((R(5)+0x220ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ade40e; }
    goto L_1ade3ca;
L_1ade3ca:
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
    goto L_1ade54d;
L_1ade40e:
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
    if (CC_NE(&F)) { goto L_1ade48e; }
    goto L_1ade434;
L_1ade434:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    ST32((R(5)+0x40ull), 0x3f800000ull);
    x_SUBPS(&x15_, x13_);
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
    x_ADDPS(&x6_, x13_);
    goto L_1ade548;
L_1ade48e:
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
    if (CC_NE(&F)) { goto L_1ade500; }
    goto L_1ade4b8;
L_1ade4b8:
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
    x_MULPS(&x6_, x14_);
    x_ADDPS(&x6_, x8_);
    goto L_1ade54d;
L_1ade500:
    x_CMPPS(&x2_, x9_, 2);
    x_CMPPS(&x7_, x9_, 2);
    x_ANDPS(&x2_, x7_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ade51e; }
    goto L_1ade518;
L_1ade518:
    x6_ = x8_;
    goto L_1ade54d;
L_1ade51e:
    x0_ = x9_;
    x_CMPPS(&x0_, x6_, 2);
    x_CMPPS(&x3_, x6_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ade53e; }
    goto L_1ade535;
L_1ade535:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x6_ = x13_;
    goto L_1ade548;
L_1ade53e:
    R(10) = (uint32_t)(0x2ull);
    x6_ = x15_;
    goto L_1ade548;
L_1ade548:
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(10));
    goto L_1ade54d;
L_1ade54d:
    x13_ = XLD((R(5)+0x1e0ull), 16);
    x8_ = x6_;
    x14_ = XLD((R(5)+0x170ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x348ull), (uint64_t)(uint32_t)R(9));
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
    goto L_1ade682;
L_1ade5ed:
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
    if (CC_NE(&F)) { goto L_1ade65e; }
    goto L_1ade64f;
L_1ade64f:
    R(9) = (uint32_t)(0x1ull);
    ST32((R(5)+0x348ull), (uint64_t)(uint32_t)R(9));
    goto L_1ade682;
L_1ade65e:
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
    goto L_1ade682;
L_1ade682:
    R(11) = LD64((R(5)+0x330ull));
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
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ade6d4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1adde10; }
    goto L_1ade6da;
L_1ade6da:
    R(0) = (uint32_t)(x_MOVMSKPS(x12_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1adead3; }
    goto L_1ade6e6;
L_1ade6e6:
    R(0) = (uint32_t)((R(9)+0xffffffffffffffffull));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ade729; }
    goto L_1ade6ef;
L_1ade6ef:
    ST8((R(13)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ade722; }
    goto L_1ade6f7;
L_1ade6f7:
    { uint64_t a_ = R(12), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1ade700;
L_1ade700:
    R(0) = (uint32_t)(LD8((R(4)+R(15)+0x30ull)));
    R(15) = (R(15)+0x4ull);
    ST8((R(14)+R(12)), (uint64_t)(uint8_t)R(0));
    R(14) = (R(14)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(15)+0x3cull)));
    ST8((R(14)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ade720ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ade700; }
    goto L_1ade722;
L_1ade722:
    R(9) = (uint32_t)(LD32((R(5)+0x348ull)));
    goto L_1ade729;
L_1ade729:
    XSTS((R(4)+0x50ull), x11_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1adea4c; }
    goto L_1ade739;
L_1ade739:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ade9f9; }
    goto L_1ade743;
L_1ade743:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ade9e9; }
    goto L_1ade74d;
L_1ade74d:
    R(0) = (R(5)+0x240ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(0) = (R(5)+0x230ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1ade77bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    goto L_1adea5a;
L_1ade7de:
    R(0) = (uint32_t)(LD32((R(5)+0x348ull)));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ade822; }
    goto L_1ade7e9;
L_1ade7e9:
    ST8((R(13)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ade822; }
    goto L_1ade7f1;
L_1ade7f1:
    { uint64_t a_ = R(12), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1ade800;
L_1ade800:
    R(0) = (uint32_t)(LD8((R(4)+R(15)+0x30ull)));
    R(15) = (R(15)+0x4ull);
    ST8((R(14)+R(12)), (uint64_t)(uint8_t)R(0));
    R(14) = (R(14)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(15)+0x3cull)));
    ST8((R(14)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ade820ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ade800; }
    goto L_1ade822;
L_1ade822:
    R(3) = LD64((R(5)+0x370ull));
    XST((R(3)+0x20ull), x10_, 16);
    R(0) = (uint32_t)(LD32((R(5)+0x348ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ade940; }
    goto L_1ade83d;
L_1ade83d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ade8ed; }
    goto L_1ade846;
L_1ade846:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ade8dd; }
    goto L_1ade84f;
L_1ade84f:
    R(0) = (R(5)+0x1f0ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(0) = (R(5)+0x200ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1ade87dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    goto L_1ade94e;
L_1ade8dd:
    x5_ = XLD((R(5)+0xe0ull), 16);
    x4_ = XLD((R(5)+0xe0ull), 16);
    goto L_1ade94e;
L_1ade8ed:
    R(9) = (R(5)+0x210ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1ade906ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0x100ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xf0ull), 16));
    x5_ = XLD((R(5)+0xb0ull), 16);
    x_SUBPS(&x5_, XLD((R(5)+0xa0ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0x210ull), 16));
    x_MULPS(&x5_, XLD((R(5)+0x210ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xf0ull), 16));
    x_ADDPS(&x5_, XLD((R(5)+0xa0ull), 16));
    goto L_1ade94e;
L_1ade940:
    x4_ = XLD((R(5)+0xf0ull), 16);
    x5_ = XLD((R(5)+0xa0ull), 16);
    goto L_1ade94e;
L_1ade94e:
    { uint64_t a_ = LD8((R(5)+0x350ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ade96c; }
    goto L_1ade957;
L_1ade957:
    XST((R(3)), x4_, 16);
    R(0) = (uint32_t)(0x2ull);
    XST((R(3)+0x10ull), x5_, 16);
    XST((R(3)+0x40ull), x7_, 16);
    goto L_1adeb17;
L_1ade96c:
    x_SUBPS(&x7_, XLD((R(5)+0x1a0ull), 16));
    x0_ = x10_;
    x_MULPS(&x10_, XLD((R(5)+0x190ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x180ull), 16));
    x_ADDPS(&x10_, x5_);
    x_SUBPS(&x4_, x0_);
    XST((R(3)), x4_, 16);
    XST((R(3)+0x10ull), x10_, 16);
    XST((R(3)+0x40ull), x7_, 16);
    goto L_1ade999;
L_1ade999:
    R(0) = (uint32_t)(0x2ull);
    goto L_1adeb17;
L_1ade9a3:
    R(0) = (uint32_t)(LD32((R(5)+0x348ull)));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ade9e2; }
    goto L_1ade9ae;
L_1ade9ae:
    ST8((R(13)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ade9e2; }
    goto L_1ade9b6;
L_1ade9b6:
    { uint64_t a_ = R(12), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1ade9c0;
L_1ade9c0:
    R(0) = (uint32_t)(LD8((R(4)+R(15)+0x30ull)));
    R(15) = (R(15)+0x4ull);
    ST8((R(12)+R(14)), (uint64_t)(uint8_t)R(0));
    R(14) = (R(14)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(15)+0x3cull)));
    ST8((R(14)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ade9e0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ade9c0; }
    goto L_1ade9e2;
L_1ade9e2:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1adeb17;
L_1ade9e9:
    x4_ = XLD((R(5)+0xe0ull), 16);
    x3_ = XLD((R(5)+0xe0ull), 16);
    goto L_1adea5a;
L_1ade9f9:
    R(9) = (R(5)+0x1b0ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1adea12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0x100ull), 16);
    x_SUBPS(&x3_, XLD((R(5)+0xf0ull), 16));
    x4_ = XLD((R(5)+0xb0ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xa0ull), 16));
    x_MULPS(&x3_, XLD((R(5)+0x1b0ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0x1b0ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0xf0ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xa0ull), 16));
    goto L_1adea5a;
L_1adea4c:
    x3_ = XLD((R(5)+0xf0ull), 16);
    x4_ = XLD((R(5)+0xa0ull), 16);
    goto L_1adea5a;
L_1adea5a:
    { uint64_t a_ = LD8((R(5)+0x350ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0x370ull));
    x_DIVPS(&x11_, x13_);
    XST((R(0)+0x20ull), x11_, 16);
    XST((R(0)+0x30ull), x10_, 16);
    if (CC_E(&F)) { goto L_1adea8e; }
    goto L_1adea78;
L_1adea78:
    XST((R(0)), x3_, 16);
    XST((R(0)+0x10ull), x4_, 16);
    XST((R(0)+0x40ull), x13_, 16);
    R(0) = (uint32_t)(0x4ull);
    goto L_1adeb17;
L_1adea8e:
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
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1adeac6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ade999; }
    goto L_1adeacc;
L_1adeacc:
    R(0) = (uint32_t)(0x4ull);
    goto L_1adeb17;
L_1adead3:
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1adeb12; }
    goto L_1adead8;
L_1adead8:
    ST8((R(13)), (uint64_t)(uint8_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1adeb12; }
    goto L_1adeae1;
L_1adeae1:
    { uint64_t a_ = R(12), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1adeaf0;
L_1adeaf0:
    R(0) = (uint32_t)(LD8((R(4)+R(15)+0x30ull)));
    R(15) = (R(15)+0x4ull);
    ST8((R(14)+R(12)), (uint64_t)(uint8_t)R(0));
    R(14) = (R(14)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(15)+0x3cull)));
    ST8((R(14)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1adeb10ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1adeaf0; }
    goto L_1adeb12;
L_1adeb12:
    R(0) = (uint32_t)(0x5ull);
    goto L_1adeb17;
L_1adeb17:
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
    R(6) = LDS64((R(4)+0x440ull));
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1adeb80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1adeb80:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffcc8ull);
    { uint64_t a_ = R(4), b_ = 0x408ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS(0x1f6d9d0ull, 4);
    R(11) = R(1);
    x5_ = XLDS(0x1f70500ull, 16);
    R(3) = R(2);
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
    XST((R(5)+0x60ull), x0_, 4);
    R(0) = LD64((R(1)+0x8ull));
    x2_ = XLD((R(5)+0x60ull), 4);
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
    XST((R(5)+0x160ull), x6_, 16);
    x0_ = XLD((R(0)+0x10ull), 4);
    XST((R(5)+0x88ull), x0_, 4);
    R(0) = LD64((R(2)+0x8ull));
    x1_ = XLD((R(5)+0x88ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x1c0ull), x14_, 16);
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
    R(0) = LD64((R(2)+0x8ull));
    x0_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x15_ = x0_;
    R(1) = (uint32_t)(LD8((R(0)+0x20ull)));
    x_ANDPS(&x15_, x1_);
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(5)+0x180ull), x15_, 16);
    ST32((R(5)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(1));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(5)+0xffffffffffffffccull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x0_;
    x_ANDPS(&x1_, x2_);
    x0_ = x1_;
    XST((R(5)+0x190ull), x1_, 16);
    x_ADDPS(&x0_, x15_);
    x1_ = x9_;
    x15_ = XLD((R(9)), 16);
    ST32((R(5)+0xffffffffffffffd0ull), 0x7f7fffffull);
    x7_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x_SHUFPS(&x7_, x7_, 0);
    x_ADDPS(&x15_, x0_);
    XST((R(5)+0x1b0ull), x0_, 16);
    XST((R(5)+0x1d0ull), x15_, 16);
    R(13) = LD64((R(5)+0x378ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(14) = LD64((R(5)+0x370ull));
    R(12) = LD64((R(5)+0x368ull));
    ST32((R(5)+0x358ull), (uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)(LD8((R(13))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1adf5cc; }
    goto L_1aded68;
L_1aded68:
    x5_ = XLDS(0x1d3c430ull, 16);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_1aded80;
L_1aded80:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(8)+R(12))));
    ST32((R(4)+R(8)*4+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+R(14))));
    ST32((R(4)+R(8)*4+0x40ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD8((R(8)+R(12))));
    R(0) = LD64((R(11)+0x8ull));
    R(2) = (R(1)+R(1)*2);
    R(0) = LD64((R(0)+0xa0ull));
    x3_ = XLD((R(0)+R(2)*4), 16);
    R(0) = LD64((R(11)+0x10ull));
    x_ANDPS(&x3_, x5_);
    x1_ = x3_;
    x2_ = x3_;
    x0_ = XLD((R(0)+0x10ull), 16);
    x4_ = XLD((R(0)+0x30ull), 16);
    x_SHUFPS(&x1_, x3_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(0)+0x20ull), 16);
    x_SHUFPS(&x2_, x3_, 170);
    x_MULPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(0)), 16));
    R(0) = (uint32_t)(LD8((R(8)+R(14))));
    R(8) = LD64((R(3)+0x8ull));
    x_ADDPS(&x0_, x3_);
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(8)+0xa0ull));
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+R(2)*4), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDPS(&x0_, x5_);
    x2_ = x0_;
    x_ADDPS(&x4_, x1_);
    x1_ = XLD((R(8)+0x30ull), 16);
    x3_ = x0_;
    x_SHUFPS(&x2_, x0_, 85);
    x_SHUFPS(&x3_, x0_, 170);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(8)+0x40ull), 16);
    x_MULPS(&x0_, x2_);
    x2_ = XLD((R(8)+0x50ull), 16);
    x_MULPS(&x2_, x3_);
    ST32((R(5)+0x358ull), (uint64_t)(uint32_t)R(9));
    x_ADDPS(&x0_, x1_);
    XST((R(5)+R(0)*8+0xe0ull), x4_, 16);
    x1_ = x4_;
    x_ADDPS(&x2_, x0_);
    x_SUBPS(&x1_, x2_);
    XST((R(5)+R(0)*8+0xa0ull), x2_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffff80ull), x1_, 16);
    R(0) = (uint32_t)(LD8((R(13))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1adee67ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1aded80; }
    goto L_1adee6d;
L_1adee6d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1adf58e; }
    goto L_1adee79;
L_1adee79:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1adf4f7; }
    goto L_1adee82;
L_1adee82:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1adeed9; }
    goto L_1adee87;
L_1adee87:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1adf58e; }
    goto L_1adee90;
L_1adee90:
    R(0) = (R(5)+0x358ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x30ull);
    R(0) = (R(4)+0x40ull);
    R(8) = (R(5)+0xa0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xe0ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1adeec2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2f250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LD32((R(5)+0x358ull)));
    x11_ = x0_;
    R(11) = LD64((R(5)+0x340ull));
    goto L_1adf592;
L_1adeed9:
    x11_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(9) = (uint32_t)(0x3ull);
    x15_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x10_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x13_ = x15_;
    x_SUBPS(&x10_, x11_);
    ST32((R(5)+0x378ull), 0x34000000ull);
    x_SUBPS(&x13_, x11_);
    ST32((R(5)+0x358ull), (uint64_t)(uint32_t)R(9));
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
    x1_ = XLD((R(5)+0x378ull), 4);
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
    if (CC_B(&F)) { goto L_1adf015; }
    goto L_1adef68;
L_1adef68:
    x_MULPS(&x0_, x10_);
    R(9) = (uint32_t)(0x2ull);
    ST32((R(5)+0xffffffffffffffd8ull), 0x34000000ull);
    ST32((R(5)+0x358ull), (uint64_t)(uint32_t)R(9));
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
    if (CC_NE(&F)) { goto L_1adefe3; }
    goto L_1adefc9;
L_1adefc9:
    x15_ = XLD((R(5)+0x1d0ull), 16);
    R(9) = (uint32_t)(0x1ull);
    ST32((R(5)+0x358ull), (uint64_t)(uint32_t)R(9));
    goto L_1adf592;
L_1adefe3:
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    x1_ = x2_;
    x15_ = XLD((R(5)+0x1d0ull), 16);
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x11_, x1_);
    goto L_1adf592;
L_1adf015:
    x_SHUFPS(&x0_, x10_, 210);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 201);
    x14_ = x13_;
    x_MULPS(&x1_, x0_);
    R(2) = (uint32_t)(0x1ull);
    ST32((R(5)+0xffffffffffffffe8ull), 0x34000000ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x_SHUFPS(&x14_, x13_, 210);
    x0_ = x10_;
    x8_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    x_SHUFPS(&x0_, x10_, 201);
    x_MULPS(&x14_, x0_);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(15));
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
    if (CC_E(&F)) { goto L_1adf0c1; }
    goto L_1adf09a;
L_1adf09a:
    x11_ = XLD((R(5)+0x1a0ull), 16);
    x14_ = XLD((R(5)+0x1c0ull), 16);
    x15_ = XLD((R(5)+0x1d0ull), 16);
    ST32((R(5)+0x150ull), 0x7f7fffffull);
    goto L_1adf592;
L_1adf0c1:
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
    XST((R(5)+0x140ull), x1_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x9_;
    x_CMPPS(&x0_, x1_, 2);
    x1_ = x9_;
    x_CMPPS(&x1_, XLDS((R(4)+0x50ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0x170ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1adf1df; }
    goto L_1adf19b;
L_1adf19b:
    x6_ = XLD((R(5)+0x160ull), 16);
    x15_ = XLD((R(5)+0x1d0ull), 16);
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
    goto L_1adf592;
L_1adf1df:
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
    x0_ = XLD((R(5)+0x170ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1adf318; }
    goto L_1adf2d3;
L_1adf2d3:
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
    goto L_1adf454;
L_1adf318:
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
    if (CC_NE(&F)) { goto L_1adf399; }
    goto L_1adf33f;
L_1adf33f:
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
    goto L_1adf44f;
L_1adf399:
    x1_ = x4_;
    x0_ = x9_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x140ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1adf40b; }
    goto L_1adf3c3;
L_1adf3c3:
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
    goto L_1adf454;
L_1adf40b:
    x_CMPPS(&x2_, x9_, 2);
    x_CMPPS(&x6_, x9_, 2);
    x_ANDPS(&x2_, x6_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1adf454; }
    goto L_1adf423;
L_1adf423:
    x0_ = x9_;
    x_CMPPS(&x0_, x14_, 2);
    x_CMPPS(&x3_, x14_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1adf445; }
    goto L_1adf43c;
L_1adf43c:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x11_ = x7_;
    goto L_1adf44f;
L_1adf445:
    R(10) = (uint32_t)(0x2ull);
    x11_ = x15_;
    goto L_1adf44f;
L_1adf44f:
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(10));
    goto L_1adf454;
L_1adf454:
    x6_ = XLD((R(5)+0x160ull), 16);
    x14_ = XLD((R(5)+0x1c0ull), 16);
    x15_ = XLD((R(5)+0x1d0ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x358ull), (uint64_t)(uint32_t)R(9));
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
    goto L_1adf592;
L_1adf4f7:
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
    if (CC_NE(&F)) { goto L_1adf568; }
    goto L_1adf559;
L_1adf559:
    R(9) = (uint32_t)(0x1ull);
    ST32((R(5)+0x358ull), (uint64_t)(uint32_t)R(9));
    goto L_1adf592;
L_1adf568:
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
    goto L_1adf592;
L_1adf58e:
    x11_ = x1_;
    goto L_1adf592;
L_1adf592:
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
    goto L_1adf63c;
L_1adf5cc:
    x4_ = XLDS(0x1f6e410ull, 16);
    x2_ = x9_;
    XST((R(5)+0x90ull), x4_, 16);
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
    goto L_1adf63c;
L_1adf63c:
    R(0) = (uint32_t)(x_MOVMSKPS(x5_));
    x13_ = x7_;
    STS64((R(4)+0x450ull), R(6));
    STS64((R(4)+0x400ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1adff9d; }
    goto L_1adf65c;
L_1adf65c:
    x6_ = XLD((R(5)+0x90ull), 16);
    goto L_1adf670;
L_1adf670:
    x1_ = XLD((R(11)+0x30ull), 16);
    R(2) = (R(5)+0x140ull);
    R(7) = LD64((R(11)+0x8ull));
    x3_ = x9_;
    R(6) = LD64((R(11)+0x10ull));
    x_SUBPS(&x3_, x8_);
    R(1) = R(7);
    XST((R(5)+0x200ull), x7_, 16);
    x13_ = x7_;
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x11_ = x8_;
    x0_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(11)+0x40ull), 16);
    x_SHUFPS(&x2_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(11)+0x20ull), 16));
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x1_, x3_);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x140ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1adf6d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(4)+R(3)*4+0x30ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x170ull);
    x0_ = XLD((R(6)+0x10ull), 16);
    x12_ = XLD((R(6)+0x30ull), 16);
    R(3) = (uint32_t)(LD32((R(5)+0x358ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0xa0ull));
    x3_ = XLD((R(0)+R(1)*4), 16);
    R(0) = LD64((R(5)+0x348ull));
    x_ANDPS(&x3_, XLDS(0x1d3c430ull, 16));
    x1_ = x3_;
    x2_ = x3_;
    R(7) = LD64((R(0)+0x8ull));
    x_SHUFPS(&x1_, x3_, 85);
    R(1) = R(7);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(6)+0x20ull), 16);
    x5_ = XLD((R(7)+0x30ull), 16);
    x4_ = XLD((R(7)+0x50ull), 16);
    x_SHUFPS(&x2_, x3_, 170);
    x_MULPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(6)), 16));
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
    XST((R(5)+0x170ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1adf78aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(4)+R(3)*4+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0xa0ull));
    x3_ = XLD((R(0)+R(1)*4), 16);
    x_ANDPS(&x3_, XLDS(0x1d3c430ull, 16));
    x1_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x2_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 0);
    x0_ = XLD((R(7)+0x40ull), 16);
    x8_ = x12_;
    x_MULPS(&x3_, XLD((R(7)+0x30ull), 16));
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
    if (CC_A(&F)) { goto L_1ae0263; }
    goto L_1adf7fe;
L_1adf7fe:
    x0_ = x7_;
    x_MULPS(&x0_, x14_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1ae009e; }
    goto L_1adf80e;
L_1adf80e:
    R(9) = (uint32_t)(LD32((R(5)+0x358ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x358ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+R(0)*8+0xe0ull), x12_, 16);
    XST((R(5)+R(0)*8+0xa0ull), x4_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffff80ull), x8_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1adff45; }
    goto L_1adf848;
L_1adf848:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1adfeb0; }
    goto L_1adf851;
L_1adf851:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1adf8a1; }
    goto L_1adf856;
L_1adf856:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1adff45; }
    goto L_1adf85f;
L_1adf85f:
    R(0) = (R(5)+0x358ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x30ull);
    R(0) = (R(4)+0x40ull);
    R(8) = (R(5)+0xa0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xe0ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1adf891ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2f250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LD32((R(5)+0x358ull)));
    x8_ = x0_;
    goto L_1adff45;
L_1adf8a1:
    x8_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(9) = (uint32_t)(0x3ull);
    x15_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x13_ = x15_;
    x_SUBPS(&x12_, x8_);
    ST32((R(5)+0x18ull), 0x34000000ull);
    x_SUBPS(&x13_, x8_);
    ST32((R(5)+0x358ull), (uint64_t)(uint32_t)R(9));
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
    if (CC_B(&F)) { goto L_1adf9f7; }
    goto L_1adf92a;
L_1adf92a:
    x_MULPS(&x0_, x12_);
    R(9) = (uint32_t)(0x2ull);
    ST32((R(5)+0x20ull), 0x34000000ull);
    ST32((R(5)+0x358ull), (uint64_t)(uint32_t)R(9));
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
    if (CC_NE(&F)) { goto L_1adf9b5; }
    goto L_1adf98b;
L_1adf98b:
    x13_ = XLD((R(5)+0x200ull), 16);
    R(9) = (uint32_t)(0x1ull);
    x14_ = XLD((R(5)+0x1c0ull), 16);
    x15_ = XLD((R(5)+0x1d0ull), 16);
    ST32((R(5)+0x358ull), (uint64_t)(uint32_t)R(9));
    goto L_1adff45;
L_1adf9b5:
    x0_ = XLD((R(5)+0x28ull), 4);
    x1_ = x2_;
    x13_ = XLD((R(5)+0x200ull), 16);
    x14_ = XLD((R(5)+0x1c0ull), 16);
    x15_ = XLD((R(5)+0x1d0ull), 16);
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x8_, x1_);
    goto L_1adff45;
L_1adf9f7:
    x_SHUFPS(&x0_, x12_, 210);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 201);
    x14_ = x13_;
    x_MULPS(&x1_, x0_);
    R(2) = (uint32_t)(0x1ull);
    ST32((R(5)+0x30ull), 0x34000000ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x_SHUFPS(&x14_, x13_, 210);
    x0_ = x12_;
    x10_ = XLD((R(5)+0x30ull), 4);
    x_SHUFPS(&x0_, x12_, 201);
    x_MULPS(&x14_, x0_);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(15));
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
    XST((R(5)+0x130ull), x0_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1adfa8d; }
    goto L_1adfa7e;
L_1adfa7e:
    ST32((R(5)+0x120ull), 0x7f7fffffull);
    goto L_1adfe8f;
L_1adfa8d:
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
    XST((R(5)+0x1f0ull), x1_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x9_;
    x_CMPPS(&x0_, x1_, 2);
    x1_ = x9_;
    x_CMPPS(&x1_, XLDS((R(4)+0x50ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0x1e0ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1adfb92; }
    goto L_1adfb67;
L_1adfb67:
    x_MULPS(&x8_, x14_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 78);
    x_ADDPS(&x0_, x8_);
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 177);
    x_ADDPS(&x6_, x0_);
    x_DIVPS(&x6_, XLD((R(5)+0x130ull), 16));
    x_MULPS(&x6_, x14_);
    goto L_1adfe8f;
L_1adfb92:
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
    XST((R(5)+0x130ull), x0_, 16);
    x0_ = x9_;
    x_CMPPS(&x0_, x7_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x1e0ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1adfcc9; }
    goto L_1adfc85;
L_1adfc85:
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
    goto L_1adfe08;
L_1adfcc9:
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
    if (CC_NE(&F)) { goto L_1adfd49; }
    goto L_1adfcef;
L_1adfcef:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    ST32((R(5)+0x40ull), 0x3f800000ull);
    x_SUBPS(&x15_, x14_);
    x6_ = XLD((R(5)+0x40ull), 4);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_SHUFPS(&x6_, x6_, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(2));
    x_ADDPS(&x5_, XLD((R(5)+0x130ull), 16));
    x_DIVPS(&x6_, x5_);
    x_ANDPS(&x0_, x5_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x6_, x10_);
    x_ANDNPS(&x10_, x9_);
    x_ORPS(&x6_, x10_);
    x_MULPS(&x6_, XLD((R(5)+0x130ull), 16));
    x_MULPS(&x6_, x15_);
    x_ADDPS(&x6_, x14_);
    goto L_1adfe03;
L_1adfd49:
    x1_ = x4_;
    x0_ = x9_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x1f0ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1adfdbb; }
    goto L_1adfd73;
L_1adfd73:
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
    goto L_1adfe08;
L_1adfdbb:
    x_CMPPS(&x2_, x9_, 2);
    x_CMPPS(&x7_, x9_, 2);
    x_ANDPS(&x2_, x7_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1adfdd9; }
    goto L_1adfdd3;
L_1adfdd3:
    x6_ = x8_;
    goto L_1adfe08;
L_1adfdd9:
    x0_ = x9_;
    x_CMPPS(&x0_, x6_, 2);
    x_CMPPS(&x3_, x6_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1adfdf9; }
    goto L_1adfdf0;
L_1adfdf0:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x6_ = x14_;
    goto L_1adfe03;
L_1adfdf9:
    R(10) = (uint32_t)(0x2ull);
    x6_ = x15_;
    goto L_1adfe03;
L_1adfe03:
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(10));
    goto L_1adfe08;
L_1adfe08:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x358ull), (uint64_t)(uint32_t)R(9));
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
    goto L_1adfe8f;
L_1adfe8f:
    x13_ = XLD((R(5)+0x200ull), 16);
    x8_ = x6_;
    x14_ = XLD((R(5)+0x1c0ull), 16);
    x15_ = XLD((R(5)+0x1d0ull), 16);
    goto L_1adff45;
L_1adfeb0:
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
    if (CC_NE(&F)) { goto L_1adff21; }
    goto L_1adff12;
L_1adff12:
    R(9) = (uint32_t)(0x1ull);
    ST32((R(5)+0x358ull), (uint64_t)(uint32_t)R(9));
    goto L_1adff45;
L_1adff21:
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
    goto L_1adff45;
L_1adff45:
    R(11) = LD64((R(5)+0x340ull));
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
    x0_ = XLD((R(5)+0x160ull), 16);
    x12_ = x7_;
    x_CMPPS(&x12_, x13_, 1);
    x_CMPPS(&x0_, x7_, 1);
    x_ANDPS(&x0_, x12_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    x_DIVPS(&x10_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1adff97ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1adf670; }
    goto L_1adff9d;
L_1adff9d:
    R(0) = (uint32_t)(x_MOVMSKPS(x12_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae0393; }
    goto L_1adffa9;
L_1adffa9:
    R(0) = (uint32_t)((R(9)+0xffffffffffffffffull));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1adffe9; }
    goto L_1adffb2;
L_1adffb2:
    ST8((R(13)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1adffe2; }
    goto L_1adffba;
L_1adffba:
    { uint64_t a_ = R(12), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1adffc0;
L_1adffc0:
    R(0) = (uint32_t)(LD8((R(4)+R(15)+0x30ull)));
    R(15) = (R(15)+0x4ull);
    ST8((R(14)+R(12)), (uint64_t)(uint8_t)R(0));
    R(14) = (R(14)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(15)+0x3cull)));
    ST8((R(14)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1adffe0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1adffc0; }
    goto L_1adffe2;
L_1adffe2:
    R(9) = (uint32_t)(LD32((R(5)+0x358ull)));
    goto L_1adffe9;
L_1adffe9:
    XSTS((R(4)+0x50ull), x11_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ae030c; }
    goto L_1adfff9;
L_1adfff9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ae02b9; }
    goto L_1ae0003;
L_1ae0003:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae02a9; }
    goto L_1ae000d;
L_1ae000d:
    R(0) = (R(5)+0x230ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(0) = (R(5)+0x240ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1ae003bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xe0ull), 16);
    x5_ = XLD((R(5)+0xa0ull), 16);
    x3_ = XLD((R(5)+0x100ull), 16);
    x0_ = XLD((R(5)+0xf0ull), 16);
    x_SUBPS(&x3_, x4_);
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x3_, XLD((R(5)+0x230ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x240ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_SUBPS(&x0_, x5_);
    x_ADDPS(&x3_, x4_);
    x4_ = XLD((R(5)+0xc0ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0x240ull), 16));
    x_SUBPS(&x4_, x5_);
    x_MULPS(&x4_, XLD((R(5)+0x230ull), 16));
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x5_);
    goto L_1ae031a;
L_1ae009e:
    R(0) = (uint32_t)(LD32((R(5)+0x358ull)));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae00e2; }
    goto L_1ae00a9;
L_1ae00a9:
    ST8((R(13)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae00e2; }
    goto L_1ae00b1;
L_1ae00b1:
    { uint64_t a_ = R(12), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1ae00c0;
L_1ae00c0:
    R(0) = (uint32_t)(LD8((R(4)+R(15)+0x30ull)));
    R(15) = (R(15)+0x4ull);
    ST8((R(14)+R(12)), (uint64_t)(uint8_t)R(0));
    R(14) = (R(14)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(15)+0x3cull)));
    ST8((R(14)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae00e0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae00c0; }
    goto L_1ae00e2;
L_1ae00e2:
    R(3) = LD64((R(5)+0x380ull));
    XST((R(3)+0x20ull), x10_, 16);
    R(0) = (uint32_t)(LD32((R(5)+0x358ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ae0200; }
    goto L_1ae00fd;
L_1ae00fd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ae01ad; }
    goto L_1ae0106;
L_1ae0106:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae019d; }
    goto L_1ae010f;
L_1ae010f:
    R(0) = (R(5)+0x210ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(0) = (R(5)+0x220ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1ae013dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xe0ull), 16);
    x4_ = XLD((R(5)+0x100ull), 16);
    x0_ = XLD((R(5)+0xf0ull), 16);
    x_SUBPS(&x4_, x1_);
    x5_ = XLD((R(5)+0xc0ull), 16);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x4_, XLD((R(5)+0x210ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x220ull), 16));
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_ADDPS(&x4_, x1_);
    x1_ = XLD((R(5)+0xa0ull), 16);
    x_SUBPS(&x5_, x1_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x5_, XLD((R(5)+0x210ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x220ull), 16));
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x5_, x1_);
    goto L_1ae020e;
L_1ae019d:
    x5_ = XLD((R(5)+0x90ull), 16);
    x4_ = XLD((R(5)+0x90ull), 16);
    goto L_1ae020e;
L_1ae01ad:
    R(9) = (R(5)+0x250ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1ae01c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xf0ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xe0ull), 16));
    x5_ = XLD((R(5)+0xb0ull), 16);
    x_SUBPS(&x5_, XLD((R(5)+0xa0ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0x250ull), 16));
    x_MULPS(&x5_, XLD((R(5)+0x250ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xe0ull), 16));
    x_ADDPS(&x5_, XLD((R(5)+0xa0ull), 16));
    goto L_1ae020e;
L_1ae0200:
    x4_ = XLD((R(5)+0xe0ull), 16);
    x5_ = XLD((R(5)+0xa0ull), 16);
    goto L_1ae020e;
L_1ae020e:
    { uint64_t a_ = LD8((R(5)+0x360ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae022c; }
    goto L_1ae0217;
L_1ae0217:
    XST((R(3)), x4_, 16);
    R(0) = (uint32_t)(0x2ull);
    XST((R(3)+0x10ull), x5_, 16);
    XST((R(3)+0x40ull), x7_, 16);
    goto L_1ae03d7;
L_1ae022c:
    x_SUBPS(&x7_, XLD((R(5)+0x1b0ull), 16));
    x0_ = x10_;
    x_MULPS(&x10_, XLD((R(5)+0x190ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x180ull), 16));
    x_ADDPS(&x10_, x5_);
    x_SUBPS(&x4_, x0_);
    XST((R(3)), x4_, 16);
    XST((R(3)+0x10ull), x10_, 16);
    XST((R(3)+0x40ull), x7_, 16);
    goto L_1ae0259;
L_1ae0259:
    R(0) = (uint32_t)(0x2ull);
    goto L_1ae03d7;
L_1ae0263:
    R(0) = (uint32_t)(LD32((R(5)+0x358ull)));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae02a2; }
    goto L_1ae026e;
L_1ae026e:
    ST8((R(13)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae02a2; }
    goto L_1ae0276;
L_1ae0276:
    { uint64_t a_ = R(12), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1ae0280;
L_1ae0280:
    R(0) = (uint32_t)(LD8((R(4)+R(15)+0x30ull)));
    R(15) = (R(15)+0x4ull);
    ST8((R(12)+R(14)), (uint64_t)(uint8_t)R(0));
    R(14) = (R(14)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(15)+0x3cull)));
    ST8((R(14)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae02a0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae0280; }
    goto L_1ae02a2;
L_1ae02a2:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1ae03d7;
L_1ae02a9:
    x4_ = XLD((R(5)+0x90ull), 16);
    x3_ = XLD((R(5)+0x90ull), 16);
    goto L_1ae031a;
L_1ae02b9:
    R(9) = (R(5)+0x1a0ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1ae02d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0xf0ull), 16);
    x_SUBPS(&x3_, XLD((R(5)+0xe0ull), 16));
    x4_ = XLD((R(5)+0xb0ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xa0ull), 16));
    x_MULPS(&x3_, XLD((R(5)+0x1a0ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0x1a0ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0xe0ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xa0ull), 16));
    goto L_1ae031a;
L_1ae030c:
    x3_ = XLD((R(5)+0xe0ull), 16);
    x4_ = XLD((R(5)+0xa0ull), 16);
    goto L_1ae031a;
L_1ae031a:
    { uint64_t a_ = LD8((R(5)+0x360ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0x380ull));
    x_DIVPS(&x11_, x13_);
    XST((R(0)+0x20ull), x11_, 16);
    XST((R(0)+0x30ull), x10_, 16);
    if (CC_E(&F)) { goto L_1ae034e; }
    goto L_1ae0338;
L_1ae0338:
    XST((R(0)), x3_, 16);
    XST((R(0)+0x10ull), x4_, 16);
    XST((R(0)+0x40ull), x13_, 16);
    R(0) = (uint32_t)(0x4ull);
    goto L_1ae03d7;
L_1ae034e:
    x1_ = XLD((R(5)+0x1b0ull), 16);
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
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae0386ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae0259; }
    goto L_1ae038c;
L_1ae038c:
    R(0) = (uint32_t)(0x4ull);
    goto L_1ae03d7;
L_1ae0393:
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae03d2; }
    goto L_1ae0398;
L_1ae0398:
    ST8((R(13)), (uint64_t)(uint8_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae03d2; }
    goto L_1ae03a1;
L_1ae03a1:
    { uint64_t a_ = R(12), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1ae03b0;
L_1ae03b0:
    R(0) = (uint32_t)(LD8((R(4)+R(15)+0x30ull)));
    R(15) = (R(15)+0x4ull);
    ST8((R(14)+R(12)), (uint64_t)(uint8_t)R(0));
    R(14) = (R(14)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(15)+0x3cull)));
    ST8((R(14)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae03d0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae03b0; }
    goto L_1ae03d2;
L_1ae03d2:
    R(0) = (uint32_t)(0x5ull);
    goto L_1ae03d7;
L_1ae03d7:
    R(7) = LDS64((R(4)+0x400ull));
    R(11) = (R(4)+0x408ull);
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
    R(6) = LDS64((R(4)+0x450ull));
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
