#define LIFTED 1
#include "rt.h"
void F_1a5e5a0(CPU* __restrict);
void F_1a62ec0(CPU* __restrict);
void F_1a65da0(CPU* __restrict);
void F_1a68250(CPU* __restrict);
void F_1a696f0(CPU* __restrict);
void F_1a6df80(CPU* __restrict);
void F_1a6f760(CPU* __restrict);
void F_1a706d0(CPU* __restrict);
void F_1a709d0(CPU* __restrict);
void F_1a70b60(CPU* __restrict);
void F_1a70d70(CPU* __restrict);
void F_1a70f90(CPU* __restrict);
void F_1a721d0(CPU* __restrict);
void F_1a72620(CPU* __restrict);
void F_1a73400(CPU* __restrict);
void F_1a734f0(CPU* __restrict);
void F_1a73540(CPU* __restrict);
void F_1a73590(CPU* __restrict);
void F_1a73630(CPU* __restrict);
void F_1a73760(CPU* __restrict);
void F_1a737a0(CPU* __restrict);
void F_1a73830(CPU* __restrict);
void F_1a73930(CPU* __restrict);
void F_1a73bb0(CPU* __restrict);
void F_1a740b0(CPU* __restrict);
void F_1a74710(CPU* __restrict);
void F_1a74860(CPU* __restrict);
void F_1a74c80(CPU* __restrict);
void F_1a74da0(CPU* __restrict);
void F_1a75110(CPU* __restrict);
void F_1a75320(CPU* __restrict);
void F_1a755b0(CPU* __restrict);
void F_1a75da0(CPU* __restrict);
void F_1a76560(CPU* __restrict);
void F_1a78170(CPU* __restrict);
void F_1aa44d0(CPU* __restrict);
void F_1b2fb90(CPU* __restrict);
void F_1b36e80(CPU* __restrict);
void F_1b36f90(CPU* __restrict);
void F_1b37480(CPU* __restrict);
void F_1b375d0(CPU* __restrict);
void F_1b39070(CPU* __restrict);

void F_1a706d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1a706d0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(1) = (R(4)+0x20ull);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    R(4) -= 8; STS64(R(4), 0x1a70700ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1aa44d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(4)+0xf0ull));
    R(1) = LDS64((R(4)+0x108ull));
    x5_ = XLDS((R(4)+0x118ull), 4);
    x9_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x5_, XLD((R(2)+0x18ull), 4));
    x8_ = XLDS((R(4)+0x24ull), 4);
    x0_ = x9_;
    x10_ = XLDS((R(4)+0x28ull), 4);
    x3_ = XLDS(0x1f6e0e4ull, 4);
    ST32((R(1)+0x10ull), 0xffffffffull);
    x4_ = XLD((R(2)+0x4ull), 4);
    x1_ = XLD((R(2)), 4);
    x2_ = XLD((R(2)+0x8ull), 4);
    x11_ = XLD((R(2)+0xcull), 4);
    x6_ = XLD((R(2)+0x10ull), 4);
    x7_ = XLD((R(2)+0x14ull), 4);
    XSTS((R(4)+0x3cull), x4_, 4);
    x_MULSS(&x4_, x8_);
    x_MULSS(&x0_, x1_);
    XSTS((R(4)+0x40ull), x2_, 4);
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x4_, x0_);
    XSTS((R(4)+0x38ull), x1_, 4);
    XSTS((R(4)+0x44ull), x11_, 4);
    XSTS((R(4)+0x48ull), x6_, 4);
    XSTS((R(4)+0x4cull), x7_, 4);
    x_ADDSS(&x4_, x2_);
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1a707a7; }
    goto L_1a707a4;
L_1a707a4:
    x3_ = x4_;
    goto L_1a707a7;
L_1a707a7:
    x0_ = x9_;
    x_MULSS(&x6_, x8_);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x7_, x10_);
    x_ADDSS(&x0_, x6_);
    x_ADDSS(&x0_, x7_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1a707d3; }
    goto L_1a707ca;
L_1a707ca:
    x3_ = x0_;
    R(9) = (uint32_t)(0x1ull);
    goto L_1a707d3;
L_1a707d3:
    R(0) = LDS64((R(4)+0x110ull));
    x4_ = XLDS((R(4)+0x2cull), 4);
    R(8) = (uint32_t)(LD16((R(0))));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a70818; }
    goto L_1a707f1;
L_1a707f1:
    x0_ = x5_;
    x_SUBSS(&x0_, x4_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a70877; }
    goto L_1a707fd;
L_1a707fd:
    R(0) = (uint32_t)(0x3ull);
    R(8) = R(1);
    ST16((R(1)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1a70813ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1b36e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a70999;
L_1a70818:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a70877; }
    goto L_1a7081e;
L_1a7081e:
    x0_ = x5_;
    x_SUBSS(&x0_, x4_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a70877; }
    goto L_1a7082a;
L_1a7082a:
    x1_ = XLDS(0x1f70010ull, 4);
    R(0) = (uint32_t)(0x2ull);
    ST16((R(1)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(0) = LDS64((R(4)+0xf8ull));
    ST32((R(1)+0x34ull), 0x0ull);
    x3_ = XLD((R(0)), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(1)+0x28ull), x3_, 4);
    XST((R(1)+0x2cull), x2_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(1)+0x30ull), x0_, 4);
    goto L_1a70999;
L_1a70877:
    R(2) = LDS64((R(4)+0xf8ull));
    R(0) = (R(9)+R(9)*2);
    x6_ = XLD((R(4)+R(0)*4+0x3cull), 4);
    x0_ = x9_;
    x7_ = XLD((R(4)+R(0)*4+0x40ull), 4);
    x1_ = x8_;
    x_MULSS(&x1_, x5_);
    x2_ = x10_;
    x_MULSS(&x0_, x5_);
    x3_ = x8_;
    x_MULSS(&x3_, XLD((R(2)+0x4ull), 4));
    x_SUBSS(&x6_, x1_);
    x_MULSS(&x2_, x5_);
    x1_ = x10_;
    x5_ = XLD((R(4)+R(0)*4+0x38ull), 4);
    R(0) = (R(1)+0x1cull);
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x_SUBSS(&x5_, x0_);
    x0_ = x9_;
    x_SUBSS(&x7_, x2_);
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (XLDS(0x1d2ab58ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1a708f5; }
    goto L_1a708e8;
L_1a708e8:
    rt_ucomi(&F, x3_.f[0], (XLDS(0x1f6d890ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1a70997; }
    goto L_1a708f5;
L_1a708f5:
    x0_ = x8_;
    x2_ = x9_;
    x_MULSS(&x2_, x5_);
    x1_ = x10_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS(0x1f6e1d0ull, 4);
    x_DIVSS(&x0_, x3_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x4_);
    x_MULSS(&x2_, x0_);
    XST((R(1)+0x34ull), x2_, 4);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a70961; }
    goto L_1a70933;
L_1a70933:
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(2)), 4));
    x_MULSS(&x0_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x1_, x5_);
    x_ADDSS(&x0_, x6_);
    x_ADDSS(&x2_, x7_);
    XST((R(0)), x1_, 4);
    XST((R(0)+0x4ull), x0_, 4);
    XST((R(0)+0x8ull), x2_, 4);
    goto L_1a70961;
L_1a70961:
    x1_ = XLD((R(1)+0x34ull), 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1a70997; }
    goto L_1a7096e;
L_1a7096e:
    rt_ucomi(&F, x1_.f[0], (XLDS((R(4)+0x100ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1a70997; }
    goto L_1a70978;
L_1a70978:
    R(0) = (uint32_t)(0x3ull);
    XST((R(1)+0x28ull), x9_, 4);
    XST((R(1)+0x2cull), x8_, 4);
    XST((R(1)+0x30ull), x10_, 4);
    ST16((R(1)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a70999;
L_1a70997:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a70999;
L_1a70999:
    R(11) = (R(4)+0xc8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_1a709d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1a709d0:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0x10ull), R(6));
    ST64((R(11)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)+0x14ull), 4);
    R(8) = (R(11)+0xffffffffffffffd8ull);
    x0_ = XLD((R(2)+0x10ull), 4);
    x2_ = XLDS(0x1f70010ull, 4);
    R(7) = LDS64((R(4)+0xa8ull));
    R(14) = LDS64((R(4)+0xb0ull));
    R(3) = LDS64((R(4)+0x90ull));
    x3_ = XLDS((R(4)+0xa0ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    R(6) = (R(7)+0x34ull);
    x0_ = XLD((R(2)+0x18ull), 4);
    R(2) = (R(11)+0x50ull);
    R(0) = (uint32_t)(LD16((R(14))));
    XSTS((R(4)+0x54ull), x1_, 4);
    x1_ = XLDS((R(4)+0xb8ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x4ull), 4));
    XSTS((R(4)+0x58ull), x0_, 4);
    R(1) = (R(7)+0x1cull);
    ST64((R(11)+0xffffffffffffffd0ull), R(2));
    R(2) = R(3);
    ST16((R(11)+0x50ull), (uint64_t)(uint16_t)R(0));
    R(0) = LDS64((R(4)+0x98ull));
    XSTS((R(4)+0x5cull), x1_, 4);
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x0_, x2_);
    XSTS((R(4)+0x40ull), x0_, 4);
    x_XORPS(&x1_, x2_);
    x0_ = XLD((R(0)+0x4ull), 4);
    R(0) = (R(7)+0x28ull);
    ST64((R(11)+0xffffffffffffffc8ull), R(0));
    x_XORPS(&x0_, x2_);
    ST64((R(11)+0xffffffffffffffc0ull), R(1));
    R(1) = (R(11)+0xffffffffffffffe8ull);
    XSTS((R(4)+0x44ull), x0_, 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    ST64((R(11)+0xffffffffffffffb8ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1a70aadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1b39070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a70b45; }
    goto L_1a70ab5;
L_1a70ab5:
    R(0) = (uint32_t)(LD16((R(14))));
    x_XORPS(&x0_, x0_);
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x3ull);
    if (CC_E(&F)) { goto L_1a70b35; }
    goto L_1a70ac9;
L_1a70ac9:
    ST16((R(7)+0x18ull), (uint64_t)(uint16_t)R(0));
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a70b43; }
    goto L_1a70ad2;
L_1a70ad2:
    x0_ = XLD((R(3)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a70b23; }
    goto L_1a70adc;
L_1a70adc:
    x1_ = XLD((R(3)+0x4ull), 4);
    rt_ucomi(&F, x1_.f[0], (XLD((R(3)+0x10ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a70b23; }
    goto L_1a70ae7;
L_1a70ae7:
    x2_ = XLD((R(3)+0x8ull), 4);
    rt_ucomi(&F, x2_.f[0], (XLD((R(3)+0x14ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a70b23; }
    goto L_1a70af2;
L_1a70af2:
    XSTS((R(4)+0x40ull), x0_, 4);
    R(2) = (R(4)+0x40ull);
    x0_ = XLD((R(3)+0x18ull), 4);
    R(1) = (R(4)+0x50ull);
    R(8) = R(7);
    XSTS((R(4)+0x4cull), x0_, 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    XSTS((R(4)+0x48ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x1a70b21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1b375d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1a70b45;
L_1a70b23:
    R(8) = R(7);
    R(1) = (R(4)+0x50ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a70b33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1b37480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1a70b45;
L_1a70b35:
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a70b3f; }
    goto L_1a70b3a;
L_1a70b3a:
    R(0) = (uint32_t)(0x2ull);
    goto L_1a70b3f;
L_1a70b3f:
    ST16((R(7)+0x18ull), (uint64_t)(uint16_t)R(0));
    goto L_1a70b43;
L_1a70b43:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a70b45;
L_1a70b45:
    R(3) = LDS64((R(4)+0x70ull));
    R(6) = LDS64((R(4)+0x78ull));
    R(7) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1a70b60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1a70b60:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 16);
    R(7) = LDS64((R(4)+0xe0ull));
    R(11) = R(8);
    x5_ = XLDS(0x1d3ae10ull, 16);
    x_XORPS(&x1_, x1_);
    R(3) = LDS64((R(4)+0xf0ull));
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 255);
    R(8) = R(1);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(10) = R(9);
    x6_ = x0_;
    R(9) = R(2);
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
    x_SHUFPS(&x0_, x6_, 0);
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x4_, x1_, 219);
    x1_ = x6_;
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
    x0_ = XLD((R(2)+0x10ull), 4);
    x_ADDPS(&x6_, x3_);
    XST((R(0)+0xffffffffffffffb4ull), x1_, 16);
    x1_ = XLD((R(2)+0x14ull), 4);
    XST((R(0)+0xffffffffffffffd0ull), x1_, 4);
    x1_ = XLD((R(1)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x1_, 4);
    x1_ = XLD((R(1)+0xcull), 4);
    XST((R(0)+0xffffffffffffffc0ull), x6_, 16);
    x6_ = XLDS(0x1f70010ull, 4);
    XST((R(0)+0xffffffffffffffccull), x0_, 4);
    x0_ = XLD((R(2)+0x18ull), 4);
    R(2) = R(10);
    XST((R(0)+0xffffffffffffffd4ull), x0_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffdcull), x0_, 4);
    x0_ = XLD((R(7)), 4);
    XST((R(0)+0xffffffffffffffe0ull), x1_, 4);
    x_XORPS(&x0_, x6_);
    R(0) = LDS64((R(4)+0xf8ull));
    x1_ = XLD((R(7)+0x8ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x_XORPS(&x1_, x6_);
    x0_ = XLD((R(7)+0x4ull), 4);
    R(1) = (uint32_t)(LD16((R(0))));
    x_XORPS(&x0_, x6_);
    XSTS((R(4)+0x54ull), x0_, 4);
    R(0) = (uint32_t)(0xfbffull);
    x0_ = XLDS((R(4)+0x100ull), 4);
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    XSTS((R(4)+0x48ull), x0_, 4);
    R(0) = (R(4)+0xf8ull);
    x0_ = XLDS((R(4)+0xe8ull), 4);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x38ull), R(3));
    XSTS((R(4)+0x30ull), x0_, 4);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x60ull);
    STS16((R(4)+0xf8ull), (uint64_t)(uint16_t)R(1));
    R(1) = R(11);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x58ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a70cddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1a6df80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a70d4e; }
    goto L_1a70ce1;
L_1a70ce1:
    { uint64_t a_ = LD8((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a70d1e; }
    goto L_1a70ce7;
L_1a70ce7:
    x2_ = XLD((R(3)+0x34ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_MULSS(&x1_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x0_, XLD((R(3)+0x1cull), 4));
    x_ADDSS(&x1_, XLD((R(3)+0x20ull), 4));
    x_ADDSS(&x2_, XLD((R(3)+0x24ull), 4));
    XST((R(3)+0x1cull), x0_, 4);
    XST((R(3)+0x20ull), x1_, 4);
    XST((R(3)+0x24ull), x2_, 4);
    goto L_1a70d1e;
L_1a70d1e:
    x2_ = XLD((R(3)+0x28ull), 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x1_ = XLD((R(3)+0x2cull), 4);
    x_XORPS(&x2_, x6_);
    x0_ = XLD((R(3)+0x30ull), 4);
    x_XORPS(&x1_, x6_);
    x_XORPS(&x0_, x6_);
    XST((R(3)+0x28ull), x2_, 4);
    XST((R(3)+0x2cull), x1_, 4);
    XST((R(3)+0x30ull), x0_, 4);
    ST32((R(3)+0x10ull), 0xffffffffull);
    goto L_1a70d4e;
L_1a70d4e:
    R(3) = LDS64((R(4)+0xc0ull));
    x6_ = XLDS((R(4)+0xa0ull), 16);
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1a70d70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1a70d70:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 4);
    R(11) = R(8);
    x5_ = XLD((R(2)+0x8ull), 4);
    x3_ = x0_;
    x1_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x3_, x0_);
    R(7) = LDS64((R(4)+0xc0ull));
    x4_ = x1_;
    R(3) = LDS64((R(4)+0xd0ull));
    R(8) = R(1);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(10) = R(9);
    x6_ = XLD((R(2)+0xcull), 4);
    R(9) = R(2);
    x_MULSS(&x0_, x3_);
    x2_ = x6_;
    x_ADDSS(&x2_, x6_);
    x_MULSS(&x4_, x3_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x6_, x2_);
    x_ADDSS(&x6_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x5_, x3_);
    x_SUBSS(&x6_, XLDS(0x1f6db88ull, 4));
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x5_, x1_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x2_ = x6_;
    x_ADDSS(&x2_, XLD((R(2)+0x10ull), 4));
    x1_ = x4_;
    x_ADDSS(&x1_, XLD((R(2)+0x14ull), 4));
    x0_ = x5_;
    x_ADDSS(&x0_, XLD((R(2)+0x18ull), 4));
    XST((R(0)+0xffffffffffffffc8ull), x2_, 4);
    x2_ = XLD((R(2)+0x10ull), 4);
    XST((R(0)+0xffffffffffffffccull), x1_, 4);
    x_SUBSS(&x2_, x6_);
    x1_ = XLD((R(2)+0x14ull), 4);
    x6_ = XLDS(0x1f70010ull, 4);
    x_SUBSS(&x1_, x4_);
    XST((R(0)+0xffffffffffffffd0ull), x0_, 4);
    x0_ = XLD((R(2)+0x18ull), 4);
    R(2) = R(10);
    x_SUBSS(&x0_, x5_);
    XST((R(0)+0xffffffffffffffd4ull), x2_, 4);
    XST((R(0)+0xffffffffffffffd8ull), x1_, 4);
    x1_ = XLD((R(7)+0x8ull), 4);
    x_XORPS(&x1_, x6_);
    XST((R(0)+0xffffffffffffffdcull), x0_, 4);
    x0_ = XLD((R(1)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffe0ull), x0_, 4);
    R(0) = LDS64((R(4)+0xd8ull));
    x0_ = XLD((R(7)), 4);
    x_XORPS(&x0_, x6_);
    XSTS((R(4)+0x58ull), x1_, 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    R(1) = (uint32_t)(LD16((R(0))));
    R(0) = (uint32_t)(0xfbffull);
    x0_ = XLD((R(7)+0x4ull), 4);
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    x_XORPS(&x0_, x6_);
    STS16((R(4)+0xd8ull), (uint64_t)(uint16_t)R(1));
    XSTS((R(4)+0x54ull), x0_, 4);
    R(0) = (R(4)+0xd8ull);
    x0_ = XLDS((R(4)+0xe0ull), 4);
    R(1) = R(11);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS((R(4)+0xc8ull), 4);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x38ull), R(3));
    XSTS((R(4)+0x30ull), x0_, 4);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a70ef9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1a6f760(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a70f6a; }
    goto L_1a70efd;
L_1a70efd:
    { uint64_t a_ = LD8((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a70f3a; }
    goto L_1a70f03;
L_1a70f03:
    x2_ = XLD((R(3)+0x34ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_MULSS(&x1_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x0_, XLD((R(3)+0x1cull), 4));
    x_ADDSS(&x1_, XLD((R(3)+0x20ull), 4));
    x_ADDSS(&x2_, XLD((R(3)+0x24ull), 4));
    XST((R(3)+0x1cull), x0_, 4);
    XST((R(3)+0x20ull), x1_, 4);
    XST((R(3)+0x24ull), x2_, 4);
    goto L_1a70f3a;
L_1a70f3a:
    x2_ = XLD((R(3)+0x28ull), 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x1_ = XLD((R(3)+0x2cull), 4);
    x_XORPS(&x2_, x6_);
    x0_ = XLD((R(3)+0x30ull), 4);
    x_XORPS(&x1_, x6_);
    x_XORPS(&x0_, x6_);
    XST((R(3)+0x28ull), x2_, 4);
    XST((R(3)+0x2cull), x1_, 4);
    XST((R(3)+0x30ull), x0_, 4);
    ST32((R(3)+0x10ull), 0xffffffffull);
    goto L_1a70f6a;
L_1a70f6a:
    R(3) = LDS64((R(4)+0xa0ull));
    x6_ = XLDS((R(4)+0x80ull), 16);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1a70f90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a70f90:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffb38ull);
    { uint64_t a_ = R(4), b_ = 0x588ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(5)+0x4f0ull));
    x_XORPS(&x1_, x1_);
    x0_ = XLD((R(1)+0x4ull), 16);
    R(7) = LD64((R(1)+0x20ull));
    R(3) = R(9);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(13) = R(2);
    x6_ = XLDS(0x1d3ae10ull, 16);
    R(15) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x_ANDPS(&x0_, x6_);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLD((R(1)+0x10ull), 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x_XORPS(&x15_, x15_);
    R(10) = LD64((R(8)+0x20ull));
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    { uint64_t a_ = R(10), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    XST((R(5)+0x1b0ull), x15_, 16);
    { uint64_t a_ = R(7), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    XST((R(5)+0x1c0ull), x15_, 16);
    x10_ = XLD((R(8)+0x4ull), 16);
    x_ANDPS(&x10_, x6_);
    XST((R(5)+0xffffffffffffff90ull), x10_, 16);
    x14_ = XLD((R(8)+0x10ull), 16);
    XST((R(5)+0x10ull), x14_, 16);
    x7_ = XLD((R(9)), 16);
    x0_ = XLD((R(2)+0x18ull), 4);
    x2_ = XLD((R(2)+0x14ull), 4);
    x5_ = x7_;
    x9_ = XLD((R(2)+0x10ull), 4);
    x_ANDPS(&x5_, x6_);
    x3_ = XLD((R(9)+0x10ull), 4);
    x11_ = x7_;
    x8_ = XLD((R(2)), 16);
    x_UNPCKLPS(&x9_, x0_);
    x0_ = XLD((R(9)+0x18ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(14)+0x8ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x9_, x2_);
    x2_ = XLD((R(9)+0x14ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(14)+0x4ull), 4);
    XST((R(5)), x3_, 16);
    x3_ = XLD((R(14)), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x4f8ull), 4);
    XST((R(5)+0x4f0ull), x0_, 4);
    x0_ = XLD((R(5)+0x4f0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_UNPCKLPS(&x2_, x1_);
    x4_ = x0_;
    x_UNPCKLPS(&x3_, x2_);
    x1_ = x5_;
    x_MULPS(&x4_, x3_);
    x2_ = x5_;
    ST32((R(5)+0x4d8ull), 0x40000000ull);
    XST((R(5)+0x1f0ull), x0_, 16);
    x_SHUFPS(&x2_, x5_, 201);
    x_SHUFPS(&x11_, x7_, 255);
    x0_ = x4_;
    XST((R(5)+0x1d0ull), x7_, 16);
    x_MULPS(&x0_, x5_);
    ST32((R(5)+0x4d0ull), 0xbf000000ull);
    XST((R(5)+0x1e0ull), x11_, 16);
    x_SHUFPS(&x1_, x5_, 210);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x4_;
    x_SUBPS(&x9_, XLD((R(5)), 16));
    x12_ = XLDS(0x1f6e9e0ull, 16);
    x6_ = x15_;
    x_SHUFPS(&x0_, x4_, 201);
    x_SUBPS(&x6_, x7_);
    x_MULPS(&x1_, x0_);
    ST32((R(5)+0x4e8ull), 0x40000000ull);
    x0_ = XLD((R(5)+0x4d0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDPS(&x6_, x12_);
    ST32((R(5)+0x4e0ull), 0xbf000000ull);
    x_SUBPS(&x2_, x1_);
    x1_ = x11_;
    x_MULPS(&x1_, x11_);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x1_, x2_);
    x2_ = x8_;
    x_SHUFPS(&x8_, x8_, 255);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x4d8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = x12_;
    x_ANDNPS(&x0_, x11_);
    x11_ = XLDS(0x1d3ae10ull, 16);
    x_ORPS(&x6_, x0_);
    x_ANDPS(&x2_, x11_);
    x5_ = x6_;
    x7_ = x2_;
    x_ANDPS(&x5_, x11_);
    XST((R(5)+0x1a0ull), x1_, 16);
    x_SHUFPS(&x7_, x2_, 210);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 201);
    x0_ = x9_;
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x6_, x6_, 255);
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
    x_MULPS(&x7_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x5_);
    x_MULPS(&x8_, x6_);
    x_SUBPS(&x7_, x1_);
    x1_ = x6_;
    x_MULPS(&x1_, x2_);
    x2_ = x9_;
    x_SHUFPS(&x2_, x9_, 210);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x7_, x1_);
    x1_ = x9_;
    x_SHUFPS(&x1_, x9_, 201);
    x_SUBPS(&x8_, x0_);
    x0_ = x12_;
    x_ANDPS(&x7_, x12_);
    x_ANDNPS(&x0_, x8_);
    x_ORPS(&x7_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x3a0ull), x7_, 16);
    x0_ = x5_;
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x4e0ull), 4);
    R(9) = (uint32_t)((R(11)+0x1ull));
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x1_);
    x1_ = x15_;
    x_MULPS(&x2_, x6_);
    x_MULPS(&x6_, x6_);
    x_ADDPS(&x6_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x4_ = x7_;
    x_ADDPS(&x4_, x7_);
    x_MULPS(&x6_, x9_);
    x9_ = XLDS(0x1d3ae00ull, 16);
    x_MULPS(&x0_, x5_);
    x3_ = x4_;
    x_ADDPS(&x2_, x6_);
    x_SHUFPS(&x3_, x4_, 0);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x4e8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x30ull), x2_, 16);
    XST((R(5)+0x3b0ull), x2_, 16);
    XST((R(5)+0x2b0ull), x2_, 16);
    x2_ = x7_;
    x_SHUFPS(&x2_, x7_, 255);
    x_ANDPS(&x7_, x11_);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x2_, x9_);
    x_SUBPS(&x1_, x2_);
    x0_ = x2_;
    x_ANDPS(&x1_, x11_);
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x2_, x1_, 199);
    x_SHUFPS(&x0_, x0_, 210);
    x_SHUFPS(&x2_, x2_, 201);
    XST((R(5)+0x280ull), x3_, 16);
    XST((R(5)+0x200ull), x3_, 16);
    x3_ = x4_;
    x_SHUFPS(&x3_, x4_, 85);
    x_SHUFPS(&x4_, x4_, 170);
    x_MULPS(&x4_, x7_);
    x_MULPS(&x3_, x7_);
    x7_ = XLDS(0x1f6db88ull, 4);
    x_ADDPS(&x4_, x2_);
    x_ADDPS(&x3_, x0_);
    XST((R(5)+0x20ull), x4_, 16);
    XST((R(5)+0x2a0ull), x4_, 16);
    XST((R(5)+0x210ull), x3_, 16);
    XST((R(5)+0x290ull), x3_, 16);
    rt_ucomi(&F, x7_.f[0], (XLD((R(1)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a7138e; }
    goto L_1a7137f;
L_1a7137f:
    rt_ucomi(&F, x7_.f[0], (XLD((R(1)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a7138e; }
    goto L_1a71385;
L_1a71385:
    rt_ucomi(&F, x7_.f[0], (XLD((R(1)+0xcull), 4)).f[0]);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    if (CC_E(&F)) { goto L_1a71391; }
    goto L_1a7138e;
L_1a7138e:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_1a71391;
L_1a71391:
    x5_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_XORPS(&x1_, x1_);
    x4_ = XLDS(0x1f6d9d0ull, 4);
    x6_ = XLDS(0x1f6d9acull, 4);
    x8_ = XLDS(0x1f6d988ull, 4);
    ST64((R(5)+0x100ull), R(11));
    ST64((R(5)+0x108ull), R(11));
    ST8((R(5)+0x110ull), (uint64_t)(uint8_t)R(11));
    XST((R(5)+0xf0ull), x15_, 16);
    ST64((R(5)+0x180ull), R(7));
    R(0) = (uint32_t)(LD8((R(7)+0x27ull)));
    R(1) = LD64((R(7)+0x28ull));
    R(0) = (R(0)+R(0)*4);
    R(1) = (R(1)+R(0)*4);
    ST64((R(5)+0x190ull), R(1));
    R(0) = (uint32_t)(LD8((R(7)+0x26ull)));
    ST8((R(5)+0x198ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(7)+0x44ull), 4);
    x2_ = XLD((R(7)+0x40ull), 4);
    x3_ = XLD((R(7)+0x3cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x5_);
    x0_ = x3_;
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x1_, x0_);
    x_MINPS(&x1_, x3_);
    XST((R(5)+0xffffffffffffffc8ull), x1_, 4);
    x2_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x2_, x8_);
    XST((R(5)+0x100ull), x0_, 4);
    XST((R(5)+0x104ull), x1_, 4);
    XST((R(5)+0x108ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a714b8; }
    goto L_1a71462;
L_1a71462:
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0x10ull), x2_, 16);
    XST((R(5)+0x320ull), x1_, 16);
    XST((R(5)+0x3c0ull), x0_, 16);
    XST((R(5)+0x120ull), x0_, 16);
    XST((R(5)+0x130ull), x1_, 16);
    XST((R(5)+0x140ull), x2_, 16);
    XST((R(5)+0x150ull), x0_, 16);
    XST((R(5)+0x160ull), x1_, 16);
    XST((R(5)+0x170ull), x2_, 16);
    goto L_1a71818;
L_1a714b8:
    x14_ = XLDS(0x1f6e830ull, 16);
    x6_ = x5_;
    x_DIVPS(&x14_, x5_);
    x_SHUFPS(&x6_, x5_, 0);
    x0_ = x6_;
    x_ANDPS(&x14_, x12_);
    memcpy(&x0_, &x15_, 4);
    x_SHUFPS(&x0_, x0_, 27);
    x_CMPPS(&x0_, x5_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a71585; }
    goto L_1a714ed;
L_1a714ed:
    x6_ = XLDS(0x1f6e410ull, 16);
    x4_ = XLDS(0x1f6e4f0ull, 16);
    x3_ = XLDS(0x1f6e800ull, 16);
    x2_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e800ull, 16);
    XST((R(5)+0x2c0ull), x6_, 16);
    XST((R(5)+0x2d0ull), x4_, 16);
    XST((R(5)+0x2e0ull), x3_, 16);
    XST((R(5)+0x2f0ull), x2_, 16);
    XST((R(5)+0x300ull), x1_, 16);
    XST((R(5)+0x310ull), x0_, 16);
    x_MULPS(&x6_, x5_);
    x_MULPS(&x4_, x5_);
    x_MULPS(&x3_, x5_);
    x_MULPS(&x2_, x14_);
    x_MULPS(&x1_, x14_);
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x120ull), x6_, 16);
    XST((R(5)+0x130ull), x4_, 16);
    XST((R(5)+0x140ull), x3_, 16);
    XST((R(5)+0x150ull), x2_, 16);
    XST((R(5)+0x160ull), x1_, 16);
    XST((R(5)+0x170ull), x0_, 16);
    goto L_1a717d2;
L_1a71585:
    x12_ = x13_;
    x3_ = x13_;
    x_SHUFPS(&x3_, x13_, 255);
    x_ADDPS(&x12_, x13_);
    x2_ = x11_;
    x1_ = x15_;
    x_ANDPS(&x2_, x13_);
    x_MULPS(&x3_, x12_);
    x13_ = x12_;
    x_SHUFPS(&x13_, x12_, 0);
    x_MULPS(&x13_, x2_);
    x_ADDPS(&x3_, x9_);
    x_SUBPS(&x1_, x3_);
    x0_ = x3_;
    x_ANDPS(&x1_, x11_);
    x11_ = x12_;
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x13_, x0_);
    x_SHUFPS(&x11_, x12_, 85);
    x0_ = x3_;
    x_MULPS(&x11_, x2_);
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x0_, x0_, 210);
    x7_ = x13_;
    x_ADDPS(&x11_, x0_);
    x_SHUFPS(&x3_, x3_, 201);
    x_SHUFPS(&x12_, x12_, 170);
    x0_ = x13_;
    x_MULPS(&x12_, x2_);
    x9_ = x13_;
    x2_ = x5_;
    x_SHUFPS(&x9_, x13_, 85);
    x_UNPCKLPS(&x0_, x11_);
    x10_ = x13_;
    x4_ = x0_;
    x_SHUFPS(&x2_, x5_, 85);
    x_ADDPS(&x12_, x3_);
    x_UNPCKHPS(&x7_, x11_);
    x_SHUFPS(&x5_, x5_, 170);
    x_SHUFPS(&x10_, x13_, 0);
    x_SHUFPS(&x13_, x13_, 170);
    x1_ = x13_;
    x8_ = x12_;
    x_UNPCKLPS(&x8_, x15_);
    x4_.q[1] = x8_.q[0];
    x8_.q[0] = x0_.q[1];
    x3_ = x4_;
    x_MULPS(&x3_, x6_);
    x0_ = x12_;
    x_UNPCKHPS(&x0_, x15_);
    x6_ = x10_;
    x7_.q[1] = x0_.q[0];
    x0_ = x9_;
    x_MULPS(&x5_, x7_);
    x_MULPS(&x6_, x3_);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x1_, x5_);
    XST((R(5)+0xffffffffffffff80ull), x5_, 16);
    x5_ = x11_;
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x5_, x11_, 85);
    XSTS((R(4)+0x60ull), x3_, 16);
    x_ADDPS(&x6_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x6_, x1_);
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    x6_ = x11_;
    x_SHUFPS(&x6_, x11_, 0);
    x1_ = x6_;
    x_SHUFPS(&x11_, x11_, 170);
    x_MULPS(&x1_, x3_);
    x3_ = x12_;
    x_ADDPS(&x1_, x0_);
    XSTS((R(4)+0x70ull), x1_, 16);
    x1_ = x11_;
    x0_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_ADDPS(&x0_, x1_);
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x1_ = x12_;
    x_SHUFPS(&x1_, x12_, 0);
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x3_, x12_, 85);
    x_SHUFPS(&x12_, x12_, 170);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x2_ = XLDS((R(4)+0x60ull), 16);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    XST((R(5)+0x120ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    XST((R(5)+0x130ull), x0_, 16);
    XSTS((R(4)+0x60ull), x2_, 16);
    XST((R(5)+0x140ull), x2_, 16);
    x2_ = x14_;
    x_SHUFPS(&x2_, x14_, 0);
    x_MULPS(&x2_, x4_);
    x4_ = x14_;
    x_SHUFPS(&x4_, x14_, 85);
    x_MULPS(&x4_, x8_);
    x8_ = XLDS(0x1f6d988ull, 4);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = x4_;
    x_MULPS(&x10_, x2_);
    x_MULPS(&x1_, x3_);
    x3_ = XLDS((R(4)+0x60ull), 16);
    x_MULPS(&x6_, x2_);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x14_, x14_, 170);
    x0_ = x4_;
    x_MULPS(&x14_, x7_);
    x7_ = XLDS(0x1f6db88ull, 4);
    x_MULPS(&x4_, x9_);
    x9_ = XLDS(0x1d3ae00ull, 16);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x4_, x10_);
    x_MULPS(&x12_, x14_);
    x10_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_ADDPS(&x0_, x6_);
    x_MULPS(&x11_, x14_);
    x6_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_ADDPS(&x1_, x12_);
    x12_ = XLDS(0x1f6e9e0ull, 16);
    x_MULPS(&x13_, x14_);
    x_ADDPS(&x0_, x11_);
    x11_ = XLDS(0x1d3ae10ull, 16);
    XST((R(5)+0x170ull), x1_, 16);
    x_ADDPS(&x4_, x13_);
    XST((R(5)+0x160ull), x0_, 16);
    XST((R(5)+0x150ull), x4_, 16);
    x4_ = XLDS((R(4)+0x70ull), 16);
    goto L_1a717d2;
L_1a717d2:
    x14_ = XLD((R(5)+0x10ull), 16);
    x1_ = x15_;
    x0_ = x15_;
    x_SHUFPS(&x1_, x15_, 85);
    x_MULPS(&x4_, x1_);
    x2_ = x15_;
    x_SHUFPS(&x0_, x15_, 0);
    x_MULPS(&x6_, x0_);
    x_SHUFPS(&x2_, x15_, 170);
    x_MULPS(&x3_, x2_);
    x_ADDPS(&x4_, x6_);
    x6_ = XLDS(0x1f6d9acull, 4);
    x_ADDPS(&x3_, x4_);
    x4_ = XLDS(0x1f6d9d0ull, 4);
    XST((R(5)+0xf0ull), x3_, 16);
    goto L_1a71818;
L_1a71818:
    R(0) = LD64((R(7)+0x30ull));
    ST64((R(5)+0x188ull), R(0));
    rt_ucomi(&F, x7_.f[0], (XLD((R(8)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a71838; }
    goto L_1a7182a;
L_1a7182a:
    rt_ucomi(&F, x7_.f[0], (XLD((R(8)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a71838; }
    goto L_1a71831;
L_1a71831:
    rt_ucomi(&F, x7_.f[0], (XLD((R(8)+0xcull), 4)).f[0]);
    if (CC_E(&F)) { goto L_1a7183b; }
    goto L_1a71838;
L_1a71838:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_1a7183b;
L_1a7183b:
    ST64((R(5)+0x50ull), R(11));
    x_XORPS(&x1_, x1_);
    ST64((R(5)+0x58ull), R(11));
    ST8((R(5)+0x60ull), (uint64_t)(uint8_t)R(11));
    XST((R(5)+0x40ull), x15_, 16);
    ST64((R(5)+0xd0ull), R(10));
    R(0) = (uint32_t)(LD8((R(10)+0x27ull)));
    R(1) = LD64((R(10)+0x28ull));
    R(0) = (R(0)+R(0)*4);
    R(1) = (R(1)+R(0)*4);
    ST64((R(5)+0xe0ull), R(1));
    R(0) = (uint32_t)(LD8((R(10)+0x26ull)));
    ST8((R(5)+0xe8ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(10)+0x44ull), 4);
    x2_ = XLD((R(10)+0x40ull), 4);
    x3_ = XLD((R(10)+0x3cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x10_);
    x0_ = x3_;
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x1_, x0_);
    x_MINPS(&x1_, x3_);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 4);
    x2_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x2_, x8_);
    XST((R(5)+0x50ull), x0_, 4);
    XST((R(5)+0x54ull), x1_, 4);
    XST((R(5)+0x58ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a71935; }
    goto L_1a718e1;
L_1a718e1:
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(4)+0x60ull), x2_, 16);
    XST((R(5)+0x380ull), x1_, 16);
    XST((R(5)+0x330ull), x0_, 16);
    XST((R(5)+0x70ull), x0_, 16);
    XST((R(5)+0x80ull), x1_, 16);
    XST((R(5)+0x90ull), x2_, 16);
    XST((R(5)+0xa0ull), x0_, 16);
    XST((R(5)+0xb0ull), x1_, 16);
    XST((R(5)+0xc0ull), x2_, 16);
    goto L_1a71c45;
L_1a71935:
    x3_ = XLDS(0x1f6e830ull, 16);
    x4_ = x10_;
    x_DIVPS(&x3_, x10_);
    x_SHUFPS(&x4_, x10_, 0);
    x0_ = x4_;
    x_ANDPS(&x3_, x12_);
    memcpy(&x0_, &x15_, 4);
    XSTS((R(4)+0x70ull), x3_, 16);
    x_SHUFPS(&x0_, x0_, 27);
    x_CMPPS(&x0_, x10_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a71a13; }
    goto L_1a71971;
L_1a71971:
    x1_ = XLDS(0x1f6e410ull, 16);
    x2_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e800ull, 16);
    XST((R(5)+0x340ull), x1_, 16);
    x_MULPS(&x1_, x10_);
    XST((R(5)+0x350ull), x2_, 16);
    x_MULPS(&x2_, x10_);
    XST((R(5)+0x360ull), x0_, 16);
    x_MULPS(&x0_, x10_);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    XST((R(5)+0x70ull), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    XST((R(5)+0x80ull), x2_, 16);
    x2_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0x90ull), x0_, 16);
    x0_ = XLDS(0x1f6e800ull, 16);
    XST((R(5)+0x370ull), x2_, 16);
    XST((R(5)+0x3d0ull), x1_, 16);
    XST((R(5)+0x390ull), x0_, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x3_);
    XST((R(5)+0xa0ull), x2_, 16);
    XST((R(5)+0xb0ull), x1_, 16);
    XST((R(5)+0xc0ull), x0_, 16);
    goto L_1a71c13;
L_1a71a13:
    x13_ = x14_;
    x2_ = x14_;
    x_SHUFPS(&x2_, x14_, 255);
    x_ADDPS(&x13_, x14_);
    x1_ = x15_;
    x_MULPS(&x2_, x13_);
    x12_ = x13_;
    x_SHUFPS(&x12_, x13_, 85);
    x_ADDPS(&x2_, x9_);
    x_SUBPS(&x1_, x2_);
    x0_ = x2_;
    x_ANDPS(&x1_, x11_);
    x_ANDPS(&x11_, x14_);
    x_SHUFPS(&x0_, x1_, 219);
    x14_ = x13_;
    x_SHUFPS(&x14_, x13_, 0);
    x_MULPS(&x14_, x11_);
    x_MULPS(&x12_, x11_);
    x_SHUFPS(&x13_, x13_, 170);
    x_ADDPS(&x14_, x0_);
    x_MULPS(&x13_, x11_);
    x0_ = x2_;
    x_SHUFPS(&x2_, x1_, 199);
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x12_, x0_);
    x_SHUFPS(&x2_, x2_, 201);
    x_ADDPS(&x13_, x2_);
    x0_ = x14_;
    x2_ = x10_;
    x7_ = x14_;
    x_SHUFPS(&x2_, x10_, 85);
    x11_ = x14_;
    x_SHUFPS(&x10_, x10_, 170);
    x9_ = x14_;
    x_UNPCKLPS(&x0_, x12_);
    x6_ = x0_;
    x_UNPCKHPS(&x7_, x12_);
    x_SHUFPS(&x11_, x14_, 85);
    x8_ = x13_;
    x_UNPCKLPS(&x8_, x15_);
    x6_.q[1] = x8_.q[0];
    x8_.q[0] = x0_.q[1];
    x5_ = x6_;
    x_MULPS(&x5_, x4_);
    x0_ = x13_;
    x_UNPCKHPS(&x0_, x15_);
    x4_ = x12_;
    x7_.q[1] = x0_.q[0];
    x_MULPS(&x10_, x7_);
    x3_ = x5_;
    x_MULPS(&x2_, x8_);
    x_SHUFPS(&x9_, x14_, 0);
    x_MULPS(&x3_, x9_);
    x1_ = x10_;
    XST((R(5)+0xffffffffffffff90ull), x10_, 16);
    x10_ = x12_;
    x_SHUFPS(&x10_, x12_, 85);
    x0_ = x2_;
    x_MULPS(&x0_, x11_);
    x_SHUFPS(&x4_, x12_, 0);
    x_SHUFPS(&x14_, x14_, 170);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x3_, x0_);
    XSTS((R(4)+0x60ull), x5_, 16);
    x0_ = x2_;
    x_SHUFPS(&x12_, x12_, 170);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x3_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x3_, 16);
    x3_ = x5_;
    x_MULPS(&x3_, x4_);
    x5_ = x13_;
    x_SHUFPS(&x5_, x13_, 85);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x1_ = x0_;
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x3_, x1_);
    x1_ = x13_;
    XST((R(5)+0xffffffffffffff90ull), x3_, 16);
    x3_ = XLDS((R(4)+0x60ull), 16);
    x_MULPS(&x2_, x5_);
    x_SHUFPS(&x1_, x13_, 0);
    x_MULPS(&x3_, x1_);
    x_SHUFPS(&x13_, x13_, 170);
    x_MULPS(&x0_, x13_);
    x_ADDPS(&x3_, x2_);
    x2_ = x3_;
    XSTS((R(4)+0x60ull), x3_, 16);
    x3_ = XLDS((R(4)+0x70ull), 16);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(5)+0x70ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(5)+0x80ull), x0_, 16);
    XSTS((R(4)+0x60ull), x2_, 16);
    XST((R(5)+0x90ull), x2_, 16);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, x6_);
    x6_ = XLDS((R(4)+0x70ull), 16);
    x2_ = x6_;
    x_SHUFPS(&x2_, x6_, 85);
    x_MULPS(&x2_, x8_);
    x0_ = x3_;
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, x7_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x10_, x2_);
    x_MULPS(&x11_, x2_);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x13_, x6_);
    x0_ = x3_;
    x_MULPS(&x12_, x6_);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x3_, x9_);
    x_ADDPS(&x5_, x13_);
    x_MULPS(&x14_, x6_);
    x_ADDPS(&x10_, x0_);
    x_ADDPS(&x11_, x3_);
    XST((R(5)+0xc0ull), x5_, 16);
    x_ADDPS(&x10_, x12_);
    x_ADDPS(&x11_, x14_);
    XST((R(5)+0xb0ull), x10_, 16);
    XST((R(5)+0xa0ull), x11_, 16);
    goto L_1a71c13;
L_1a71c13:
    x2_ = x15_;
    x0_ = x15_;
    x_SHUFPS(&x2_, x15_, 85);
    x1_ = x15_;
    x_MULPS(&x2_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_SHUFPS(&x0_, x15_, 0);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_SHUFPS(&x1_, x15_, 170);
    x_MULPS(&x1_, XLDS((R(4)+0x60ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x40ull), x2_, 16);
    goto L_1a71c45;
L_1a71c45:
    R(0) = LD64((R(10)+0x30ull));
    R(9) = (R(5)+0x1c0ull);
    x3_ = XLD((R(5)+0x200ull), 16);
    R(8) = (R(5)+0x2b0ull);
    x1_ = XLD((R(5)+0x30ull), 16);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x4_ = XLD((R(5)+0x20ull), 16);
    R(1) = (R(5)+0x220ull);
    R(12) = LD64((R(5)+0x508ull));
    x2_ = x3_;
    x_UNPCKLPS(&x2_, XLD((R(5)+0x210ull), 16));
    x_UNPCKHPS(&x3_, XLD((R(5)+0x210ull), 16));
    x0_ = x2_;
    ST64((R(5)+0xd8ull), R(0));
    R(0) = (R(5)+0xf0ull);
    R(6) = (uint32_t)(LD16((R(12))));
    ST64((R(5)+0x228ull), R(0));
    R(0) = 0x1d3af40ull;
    ST64((R(5)+0x220ull), R(0));
    R(0) = (R(5)+0x280ull);
    ST64((R(5)+0x230ull), R(0));
    R(0) = (R(5)+0x40ull);
    ST64((R(5)+0xfffffffffffffff8ull), R(0));
    R(0) = 0x1d3aee0ull;
    ST64((R(5)+0xfffffffffffffff0ull), R(0));
    R(0) = (R(4)+0x70ull);
    XST((R(5)+0x270ull), x1_, 16);
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x15_);
    x0_.q[1] = x1_.q[0];
    XST((R(5)+0x240ull), x0_, 16);
    x0_ = XLD((R(5)+0x510ull), 4);
    x_UNPCKHPS(&x4_, x15_);
    x1_.q[0] = x2_.q[1];
    x3_.q[1] = x4_.q[0];
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(6) = (R(6) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    }
    XST((R(5)+0x250ull), x1_, 16);
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(6));
    XSTS((R(4)+0x48ull), x0_, 4);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x1a0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x1b0ull);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x260ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x1a71d59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a65da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7217c; }
    goto L_1a71d61;
L_1a71d61:
    x2_ = XLD((R(3)+0x4ull), 4);
    R(0) = (uint32_t)(0x2ull);
    x0_ = XLD((R(3)+0xcull), 4);
    x5_ = x2_;
    x1_ = XLD((R(3)+0x8ull), 4);
    x8_ = XLD((R(3)), 4);
    x2_ = XLD((R(3)+0x14ull), 4);
    x4_ = XLD((R(3)+0x10ull), 4);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(3)+0x18ull), 4);
    R(3) = LD64((R(5)+0x500ull));
    x_UNPCKLPS(&x8_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x4_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    ST16((R(3)+0x18ull), (uint64_t)(uint16_t)R(0));
    rt_ucomi(&F, x15_.f[0], (XLD((R(5)+0xffffffffffffff90ull), 4)).f[0]);
    x_UNPCKLPS(&x8_, x5_);
    x_UNPCKLPS(&x4_, x2_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a71fa3; }
    goto L_1a71dbe;
L_1a71dbe:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a71f5f; }
    goto L_1a71dc7;
L_1a71dc7:
    { uint64_t a_ = LD16((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x18ull), r_);
    }
    x5_ = x8_;
    x_ANDPS(&x5_, XLDS(0x1d3ae10ull, 16));
    x2_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x0_ = x2_;
    x_MULPS(&x0_, x5_);
    x1_ = x2_;
    ST32((R(5)+0x508ull), 0xbf000000ull);
    x_SHUFPS(&x1_, x2_, 201);
    x6_ = x2_;
    x_SHUFPS(&x6_, x2_, 210);
    x_SHUFPS(&x8_, x8_, 255);
    x3_ = x0_;
    ST32((R(5)+0xffffffffffffffa8ull), 0x40000000ull);
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    ST32((R(5)+0xffffffffffffffb0ull), 0xbf000000ull);
    x0_ = x5_;
    ST32((R(5)+0xffffffffffffffb8ull), 0x40000000ull);
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x6_, x0_);
    x0_ = XLD((R(5)+0x508ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x6_, x1_);
    x1_ = x8_;
    x_MULPS(&x1_, x8_);
    x_MULPS(&x6_, x8_);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x1_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x6_, x1_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 210);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x6_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x6_, x4_);
    x4_ = x5_;
    x_SHUFPS(&x4_, x5_, 201);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x_MULPS(&x4_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x4_, x1_);
    x_MULPS(&x4_, x8_);
    x_MULPS(&x8_, x8_);
    x_ADDPS(&x8_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x8_, x2_);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x4_, x8_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x4_, x0_);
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
    x_SUBPS(&x15_, x4_);
    XST((R(3)+0x28ull), x15_, 4);
    x1_ = x15_;
    x_SHUFPS(&x1_, x15_, 85);
    x0_ = x15_;
    XST((R(3)+0x2cull), x1_, 4);
    x1_ = x6_;
    x_SHUFPS(&x0_, x15_, 170);
    XST((R(3)+0x30ull), x0_, 4);
    x0_ = x6_;
    XST((R(3)+0x1cull), x6_, 4);
    x_SHUFPS(&x1_, x6_, 85);
    XST((R(3)+0x20ull), x1_, 4);
    x_SHUFPS(&x0_, x6_, 170);
    XST((R(3)+0x24ull), x0_, 4);
    XST((R(3)+0x34ull), x7_, 4);
    ST32((R(3)+0x10ull), 0xffffffffull);
    goto L_1a7217a;
L_1a71f5f:
    ST32((R(3)+0x34ull), 0x0ull);
    x1_ = XLDS(0x1f70010ull, 4);
    x0_ = XLD((R(14)), 4);
    x2_ = XLD((R(14)+0x4ull), 4);
    x_XORPS(&x0_, x1_);
    x3_ = XLD((R(14)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    XST((R(3)+0x28ull), x0_, 4);
    x_XORPS(&x3_, x1_);
    XST((R(3)+0x2cull), x2_, 4);
    XST((R(3)+0x30ull), x3_, 4);
    ST32((R(3)+0x10ull), 0xffffffffull);
    goto L_1a7217a;
L_1a71fa3:
    { uint64_t a_ = LD16((R(3)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x18ull), r_);
    }
    x2_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLD((R(5)+0x1e0ull), 16);
    x6_ = XLD((R(5)+0x1d0ull), 16);
    x_ANDPS(&x6_, XLDS(0x1d3ae10ull, 16));
    x0_ = x6_;
    ST32((R(5)+0xffffffffffffffc0ull), 0xbf000000ull);
    x_MULPS(&x0_, x2_);
    x5_ = x6_;
    ST32((R(5)+0xffffffffffffffe8ull), 0x40000000ull);
    x_SHUFPS(&x5_, x6_, 201);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 210);
    x4_ = x6_;
    x_SHUFPS(&x4_, x6_, 201);
    x3_ = x0_;
    ST32((R(5)+0xffffffffffffffd0ull), 0xbf000000ull);
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    ST32((R(5)+0xffffffffffffffd8ull), 0x40000000ull);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x_MULPS(&x5_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x5_, x1_);
    x1_ = x7_;
    x_MULPS(&x1_, x7_);
    x_MULPS(&x5_, x7_);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x1_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x5_, x1_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 210);
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x5_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x5_, XLD((R(5)), 16));
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x_MULPS(&x4_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x4_, x1_);
    x_MULPS(&x4_, x7_);
    x_MULPS(&x7_, x7_);
    x_ADDPS(&x7_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x7_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_MULPS(&x2_, XLD((R(5)+0x1f0ull), 16));
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x4_, x7_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x4_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    R(1) = (R(3)+0x1cull);
    x_SHUFPS(&x0_, x1_, 177);
    R(6) = (uint32_t)(0x400ull);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x4_, x0_);
    x_SUBPS(&x15_, x4_);
    XST((R(5)+0x30ull), x15_, 16);
    x1_ = x15_;
    XST((R(3)+0x28ull), x15_, 4);
    x0_ = x15_;
    x_SHUFPS(&x1_, x15_, 85);
    XST((R(3)+0x2cull), x1_, 4);
    x1_ = x5_;
    x_SHUFPS(&x0_, x15_, 170);
    XST((R(3)+0x30ull), x0_, 4);
    x0_ = x5_;
    XST((R(5)+0x20ull), x5_, 16);
    XST((R(1)), x5_, 4);
    x_SHUFPS(&x1_, x5_, 85);
    XST((R(1)+0x4ull), x1_, 4);
    x_SHUFPS(&x0_, x5_, 170);
    XST((R(1)+0x8ull), x0_, 4);
    XST((R(3)+0x34ull), x2_, 4);
    R(0) = (uint32_t)(LD16((R(12))));
    ST16((R(5)+0x4f8ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint16_t)R(6), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7217a; }
    goto L_1a72150;
L_1a72150:
    R(0) = (uint32_t)(LD8((R(7)+0x27ull)));
    R(8) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x28ull), R(14));
    R(9) = R(13);
    STS64((R(4)+0x20ull), R(1));
    R(2) = R(7);
    R(1) = R(15);
    ST32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1a72173ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a68250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD16((R(3)+0x18ull)), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x18ull), r_);
    }
    goto L_1a7217a;
L_1a7217a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a7217c;
L_1a7217c:
    R(11) = (R(4)+0x588ull);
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

void F_1a721d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a721d0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(8)+0x20ull));
    R(14) = R(8);
    R(7) = LDS64((R(4)+0x170ull));
    R(15) = R(9);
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
    ST64((R(0)+0x8ull), R(3));
    R(3) = R(2);
    ST32((R(7)+0x10ull), 0xffffffffull);
    R(2) = (R(8)+0x4ull);
    R(0) = (uint32_t)(LD8((R(10)+0x47ull)));
    R(8) = (R(2)+0xcull);
    R(6) = (uint32_t)(LD8((R(10)+0x46ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(10)+0x48ull));
    R(12) = (R(0)+R(1)*4);
    R(0) = LDS64((R(4)+0x178ull));
    R(1) = (R(4)+0x30ull);
    R(5) = (uint32_t)(LD16((R(0))));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(5) = (R(5) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x1a72283ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a696f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1a72290ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aa44d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x2cull), 4);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = LDS64((R(4)+0x140ull));
    x_SUBSS(&x0_, XLDS((R(4)+0x180ull), 4));
    XSTS((R(4)+0x2cull), x0_, 4);
    x0_ = XLDS((R(4)+0x168ull), 4);
    XST((R(7)+0x34ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a72563; }
    goto L_1a722c5;
L_1a722c5:
    R(2) = LDS64((R(4)+0x160ull));
    R(8) = (uint32_t)(0x3ull);
    x13_ = XLDS((R(4)+0x28ull), 4);
    x14_ = XLDS((R(4)+0x24ull), 4);
    x15_ = XLDS((R(4)+0x20ull), 4);
    x11_ = XLDS(0x1f6dca8ull, 4);
    goto L_1a722f1;
L_1a722f1:
    x5_ = XLDS((R(4)+0x48ull), 4);
    R(0) = R(12);
    x6_ = XLDS((R(4)+0x4cull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    x7_ = XLDS((R(4)+0x50ull), 4);
    { uint64_t a_ = R(12), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    x2_ = XLDS((R(4)+0x3cull), 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x3_ = XLDS((R(4)+0x40ull), 4);
    x8_ = XLDS((R(4)+0x34ull), 4);
    x4_ = XLDS((R(4)+0x44ull), 4);
    x9_ = XLDS((R(4)+0x30ull), 4);
    x10_ = XLDS((R(4)+0x38ull), 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x5_, x0_);
    x0_ = XLD((R(0)), 4);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x4_, x1_);
    x_ADDSS(&x8_, x3_);
    x_ADDSS(&x9_, x2_);
    x2_ = XLD((R(15)+0x4ull), 4);
    x3_ = x2_;
    x_ADDSS(&x10_, x4_);
    x4_ = XLD((R(15)+0xcull), 4);
    x_ADDSS(&x8_, x6_);
    x6_ = x4_;
    x_MULSS(&x6_, x4_);
    x_ADDSS(&x9_, x5_);
    x5_ = XLD((R(15)+0x8ull), 4);
    x_ADDSS(&x10_, x7_);
    x1_ = x5_;
    x7_ = XLD((R(15)), 4);
    x12_ = x5_;
    x_SUBSS(&x6_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x8_, x11_);
    x0_ = x7_;
    x_MULSS(&x9_, x11_);
    x_MULSS(&x10_, x11_);
    x11_ = x2_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x11_, x10_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x12_, x9_);
    x_MULSS(&x3_, x8_);
    x_ADDSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x11_, x0_);
    x0_ = x6_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x9_);
    x1_ = x7_;
    x_MULSS(&x11_, x4_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x5_, x3_);
    x0_ = x7_;
    x_MULSS(&x7_, x8_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x11_, x1_);
    x1_ = x2_;
    x_MULSS(&x2_, x9_);
    x_SUBSS(&x12_, x0_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x11_, XLD((R(15)+0x10ull), 4));
    x_SUBSS(&x7_, x2_);
    x0_ = x8_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x12_, x4_);
    x_MULSS(&x7_, x4_);
    x_MULSS(&x6_, x10_);
    x_ADDSS(&x12_, x0_);
    x_ADDSS(&x7_, x6_);
    x_ADDSS(&x12_, x1_);
    x_ADDSS(&x7_, x5_);
    x4_ = XLD((R(2)+0x4ull), 4);
    x3_ = XLD((R(2)), 4);
    x0_ = x4_;
    x5_ = XLD((R(2)+0x8ull), 4);
    x6_ = x3_;
    x_ADDSS(&x12_, XLD((R(15)+0x14ull), 4));
    x_ADDSS(&x7_, XLD((R(15)+0x18ull), 4));
    x_MULSS(&x6_, x15_);
    x1_ = x5_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x6_, x1_);
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1d2ab58ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1a724bc; }
    goto L_1a724af;
L_1a724af:
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6d890ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1a72552; }
    goto L_1a724bc;
L_1a724bc:
    x0_ = x15_;
    x1_ = x13_;
    x_MULSS(&x0_, x11_);
    x2_ = x14_;
    x_MULSS(&x2_, x12_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS(0x1f6e1d0ull, 4);
    x_DIVSS(&x0_, x6_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x2_, XLDS((R(4)+0x2cull), 4));
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_ADDSS(&x3_, x11_);
    x_ADDSS(&x4_, x12_);
    x_ADDSS(&x5_, x7_);
    if (CC_BE(&F)) { goto L_1a725bc; }
    goto L_1a7251a;
L_1a7251a:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1a72552; }
    goto L_1a7251f;
L_1a7251f:
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x34ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1a72552; }
    goto L_1a72525;
L_1a72525:
    XST((R(7)+0x34ull), x0_, 4);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    ST16((R(7)+0x18ull), (uint64_t)(uint16_t)R(8));
    XST((R(7)+0x1cull), x3_, 4);
    XST((R(7)+0x20ull), x4_, 4);
    XST((R(7)+0x24ull), x5_, 4);
    XST((R(7)+0x28ull), x15_, 4);
    XST((R(7)+0x2cull), x14_, 4);
    XST((R(7)+0x30ull), x13_, 4);
    goto L_1a72552;
L_1a72552:
    x11_ = XLDS(0x1f6dca8ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a7255dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a722f1; }
    goto L_1a72563;
L_1a72563:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    goto L_1a72566;
L_1a72566:
    R(11) = (R(4)+0x120ull);
    R(5) = LD64((R(11)+0x28ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1a725bc:
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a725db; }
    goto L_1a725c1;
L_1a725c1:
    ST16((R(7)+0x18ull), (uint64_t)(uint16_t)R(8));
    R(1) = (R(4)+0x20ull);
    R(8) = R(15);
    R(9) = R(7);
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x1a725d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b36f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a725d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a72566;
L_1a725db:
    x1_ = XLDS(0x1f70010ull, 4);
    R(0) = (uint32_t)(0x2ull);
    ST32((R(7)+0x34ull), 0x0ull);
    ST16((R(7)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x3_ = XLD((R(2)), 4);
    x2_ = XLD((R(2)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(7)+0x28ull), x3_, 4);
    XST((R(7)+0x2cull), x2_, 4);
    XST((R(7)+0x30ull), x0_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a7261bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a72566;
}

void F_1a72620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a72620:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffd88ull);
    { uint64_t a_ = R(4), b_ = 0x340ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(2)+0x10ull), 4);
    R(3) = R(9);
    R(9) = LD64((R(8)+0x20ull));
    x_XORPS(&x1_, x1_);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    { uint64_t a_ = R(9), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    x_XORPS(&x6_, x6_);
    x0_ = XLD((R(3)+0x18ull), 4);
    x4_ = x6_;
    x2_ = XLD((R(3)+0x14ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x8_ = XLD((R(8)+0x4ull), 16);
    ST32((R(5)+0x288ull), 0xbf000000ull);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x9_ = XLDS(0x1f6e9e0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    x11_ = XLD((R(3)), 16);
    ST32((R(5)+0x290ull), 0x40000000ull);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x_SUBPS(&x4_, x11_);
    x13_ = XLDS(0x1d3ae10ull, 16);
    x12_ = x11_;
    x15_ = XLD((R(3)+0x10ull), 4);
    x_ANDPS(&x8_, x13_);
    x14_ = XLD((R(1)+0x4ull), 4);
    x_UNPCKLPS(&x15_, x0_);
    x0_ = XLD((R(2)+0x18ull), 4);
    x_ANDPS(&x4_, x9_);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = x9_;
    x_UNPCKLPS(&x15_, x2_);
    x2_ = XLD((R(2)+0x14ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x5_, x2_);
    x_SUBPS(&x5_, x15_);
    x_SHUFPS(&x12_, x11_, 255);
    x_ANDNPS(&x0_, x12_);
    XST((R(5)+0x280ull), x14_, 4);
    x10_ = XLD((R(5)+0x280ull), 4);
    x_ORPS(&x4_, x0_);
    x3_ = x4_;
    x_SHUFPS(&x10_, x10_, 0);
    x_ANDPS(&x3_, x13_);
    x_SHUFPS(&x4_, x4_, 255);
    x0_ = x3_;
    XST((R(5)+0xffffffffffffffa0ull), x6_, 16);
    x_MULPS(&x0_, x5_);
    x7_ = x3_;
    x_SHUFPS(&x7_, x3_, 201);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 210);
    XST((R(5)+0xffffffffffffffc0ull), x10_, 16);
    x2_ = x0_;
    XST((R(5)+0x160ull), x11_, 16);
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0xffffffffffffffb0ull), x15_, 16);
    x0_ = x5_;
    XST((R(5)+0x170ull), x12_, 16);
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x7_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x288ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x7_, x1_);
    x_MULPS(&x7_, x4_);
    x_MULPS(&x4_, x4_);
    x_ADDPS(&x4_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x4_, x5_);
    x_ADDPS(&x7_, x4_);
    R(6) = LD64((R(5)+0x2a0ull));
    x_XORPS(&x1_, x1_);
    x_MULPS(&x0_, x3_);
    x5_ = x11_;
    ST32((R(5)+0x2a0ull), 0x40000000ull);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_ANDPS(&x5_, x13_);
    x13_ = x12_;
    x2_ = XLD((R(6)+0x4ull), 4);
    x4_ = XLD((R(6)), 4);
    x_ADDPS(&x7_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x0_ = XLD((R(5)+0x290ull), 4);
    x1_ = x5_;
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x13_, x12_);
    x_MULPS(&x7_, x0_);
    x0_ = XLD((R(5)+0x2a8ull), 4);
    XST((R(5)+0x2a8ull), x0_, 4);
    x0_ = XLD((R(6)+0x8ull), 4);
    x3_ = XLD((R(5)+0x2a8ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = x5_;
    x_UNPCKLPS(&x4_, x2_);
    x2_ = x5_;
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x4_, x3_);
    ST32((R(5)+0x2a8ull), 0xbf000000ull);
    XST((R(5)+0x190ull), x3_, 16);
    x_SHUFPS(&x2_, x5_, 201);
    x_SHUFPS(&x1_, x5_, 210);
    x_MULPS(&x0_, x4_);
    XST((R(5)+0x150ull), x7_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x2a8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x13_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_SUBPS(&x2_, x1_);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x13_, x4_);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x2_, x12_);
    x_SUBPS(&x13_, x2_);
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(5)+0x2a0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x13_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0x4ull), 4)).f[0]);
    XST((R(5)+0xffffffffffffffd0ull), x13_, 16);
    XST((R(5)+0x180ull), x13_, 16);
    if (CC_NE(&F)) { goto L_1a728e1; }
    goto L_1a728ce;
L_1a728ce:
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a728e1; }
    goto L_1a728d5;
L_1a728d5:
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0xcull), 4)).f[0]);
    R(2) = (uint32_t)((R(12)+0x1ull));
    if (CC_E(&F)) { goto L_1a728e4; }
    goto L_1a728e1;
L_1a728e1:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_1a728e4;
L_1a728e4:
    ST64((R(5)+0xfffffffffffffff0ull), R(12));
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x1_ = x6_;
    XST((R(5)+0xffffffffffffffe4ull), x0_, 4);
    x0_ = x6_;
    x_SHUFPS(&x1_, x6_, 170);
    XST((R(5)+0xffffffffffffffe8ull), x1_, 4);
    x_XORPS(&x1_, x1_);
    ST64((R(5)+0xfffffffffffffff8ull), R(12));
    x_SHUFPS(&x0_, x6_, 255);
    XST((R(5)+0xffffffffffffffecull), x0_, 4);
    XST((R(5)+0xffffffffffffffe0ull), x6_, 4);
    ST8((R(5)), (uint64_t)(uint8_t)R(12));
    ST64((R(5)+0x70ull), R(9));
    R(0) = (uint32_t)(LD8((R(9)+0x27ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(9)+0x28ull));
    R(1) = (R(0)+R(1)*4);
    ST64((R(5)+0x80ull), R(1));
    R(0) = (uint32_t)(LD8((R(9)+0x26ull)));
    ST8((R(5)+0x88ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(9)+0x44ull), 4);
    x2_ = XLD((R(9)+0x40ull), 4);
    x3_ = XLD((R(9)+0x3cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x8_);
    x0_ = x3_;
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x1_, x0_);
    x_MINPS(&x1_, x3_);
    XST((R(5)+0x2a8ull), x1_, 4);
    x2_ = XLD((R(5)+0x2a8ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLDS(0x1f6d9d0ull, 4));
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    x_MULSS(&x2_, XLDS(0x1f6d988ull, 4));
    XST((R(5)+0xfffffffffffffff0ull), x0_, 4);
    XST((R(5)+0xfffffffffffffff4ull), x1_, 4);
    XST((R(5)+0xfffffffffffffff8ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a729f1; }
    goto L_1a729bb;
L_1a729bb:
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    x3_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(5)+0x10ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    XST((R(5)+0x30ull), x2_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x50ull), x1_, 16);
    XST((R(5)+0x60ull), x2_, 16);
    goto L_1a72cfa;
L_1a729f1:
    x3_ = XLDS(0x1f6e830ull, 16);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 0);
    XSTS((R(4)+0x70ull), x0_, 16);
    memcpy(&x0_, &x6_, 4);
    x_DIVPS(&x3_, x8_);
    x_SHUFPS(&x0_, x0_, 27);
    x_CMPPS(&x0_, x8_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    x_ANDPS(&x3_, x9_);
    XSTS((R(4)+0x60ull), x3_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a72a93; }
    goto L_1a72a2a;
L_1a72a2a:
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x8_);
    x_MULPS(&x1_, x8_);
    x_MULPS(&x2_, x8_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    XST((R(5)+0x10ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XST((R(5)+0x30ull), x2_, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x2_, x3_);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x50ull), x1_, 16);
    XST((R(5)+0x60ull), x2_, 16);
    goto L_1a72cce;
L_1a72a93:
    x0_ = XLD((R(8)+0x10ull), 16);
    x3_ = XLDS(0x1d3ae10ull, 16);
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
    x_ADDPS(&x2_, XLDS(0x1d3ae00ull, 16));
    x_SUBPS(&x1_, x2_);
    x_ANDPS(&x1_, x3_);
    x_ANDPS(&x3_, x0_);
    x0_ = x2_;
    x_MULPS(&x14_, x3_);
    x_SHUFPS(&x0_, x1_, 219);
    x_MULPS(&x15_, x3_);
    x_ADDPS(&x14_, x0_);
    x_MULPS(&x5_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x2_, x1_, 199);
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x15_, x0_);
    x_SHUFPS(&x2_, x2_, 201);
    x_ADDPS(&x5_, x2_);
    x0_ = x14_;
    x2_ = x8_;
    x12_ = x14_;
    x_SHUFPS(&x2_, x8_, 85);
    x11_ = x14_;
    x_SHUFPS(&x8_, x8_, 170);
    x10_ = x14_;
    x_UNPCKLPS(&x0_, x15_);
    x9_ = x15_;
    x4_ = x0_;
    x_UNPCKHPS(&x12_, x15_);
    x_SHUFPS(&x11_, x14_, 85);
    x13_ = x5_;
    x_UNPCKLPS(&x13_, x6_);
    x7_ = x5_;
    x4_.q[1] = x13_.q[0];
    x13_.q[0] = x0_.q[1];
    x3_ = x4_;
    x_MULPS(&x3_, XLDS((R(4)+0x70ull), 16));
    x0_ = x5_;
    x_UNPCKHPS(&x0_, x6_);
    x12_.q[1] = x0_.q[0];
    x0_ = x11_;
    x_MULPS(&x8_, x12_);
    x_MULPS(&x2_, x13_);
    x_SHUFPS(&x10_, x14_, 0);
    XSTS((R(4)+0x70ull), x8_, 16);
    x6_ = x10_;
    x_MULPS(&x6_, x3_);
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x9_, x15_, 85);
    x_SHUFPS(&x14_, x14_, 170);
    x1_ = x14_;
    x_SHUFPS(&x7_, x5_, 85);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x1_, x8_);
    x8_ = x15_;
    x0_ = x9_;
    x_SHUFPS(&x8_, x15_, 0);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x6_, x1_);
    x_SHUFPS(&x15_, x15_, 170);
    x1_ = x15_;
    x_MULPS(&x1_, XLDS((R(4)+0x70ull), 16));
    XST((R(5)+0xffffffffffffff90ull), x6_, 16);
    x6_ = x8_;
    x_MULPS(&x6_, x3_);
    x_ADDPS(&x6_, x0_);
    x_ADDPS(&x6_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x6_, 16);
    x6_ = x5_;
    x_SHUFPS(&x6_, x5_, 0);
    x0_ = x7_;
    x_MULPS(&x0_, x2_);
    x1_ = x6_;
    x_MULPS(&x1_, x3_);
    x_SHUFPS(&x5_, x5_, 170);
    XST((R(5)+0x140ull), x5_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(5)+0x10ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(5)+0x20ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = x5_;
    x_MULPS(&x1_, XLDS((R(4)+0x70ull), 16));
    x2_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x60ull), 16);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 0);
    x_MULPS(&x5_, x4_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 85);
    x_MULPS(&x4_, x13_);
    x13_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x3_ = x5_;
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x12_);
    x12_ = XLD((R(5)+0x170ull), 16);
    x0_ = x4_;
    x_MULPS(&x0_, x11_);
    x11_ = XLD((R(5)+0x160ull), 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    XST((R(5)+0x30ull), x2_, 16);
    x2_ = x5_;
    XSTS((R(4)+0x60ull), x1_, 16);
    x_MULPS(&x1_, x14_);
    x14_ = XLD((R(5)+0x280ull), 4);
    x_MULPS(&x3_, x10_);
    x10_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_MULPS(&x5_, x6_);
    x_XORPS(&x6_, x6_);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x2_, x8_);
    x0_ = x4_;
    x_MULPS(&x4_, x7_);
    x7_ = XLD((R(5)+0x150ull), 16);
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x5_, x4_);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x40ull), x3_, 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x1_ = x0_;
    x_MULPS(&x0_, XLD((R(5)+0x140ull), 16));
    x_MULPS(&x1_, x15_);
    x15_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x60ull), x5_, 16);
    XST((R(5)+0x50ull), x2_, 16);
    goto L_1a72cce;
L_1a72cce:
    x3_ = x6_;
    x0_ = x6_;
    x_SHUFPS(&x3_, x6_, 85);
    x1_ = x6_;
    x_MULPS(&x3_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_SHUFPS(&x1_, x6_, 170);
    x_MULPS(&x1_, XLDS((R(4)+0x50ull), 16));
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    XST((R(5)+0xffffffffffffffe0ull), x3_, 16);
    goto L_1a72cfa;
L_1a72cfa:
    R(0) = LD64((R(9)+0x30ull));
    R(14) = 0x1d3aeb0ull;
    x_ADDSS(&x14_, XLD((R(5)+0x2c0ull), 4));
    ST64((R(5)+0x78ull), R(0));
    R(15) = 0x1d3aee0ull;
    R(0) = LD64((R(5)+0x2b8ull));
    R(9) = (R(5)+0xffffffffffffffb0ull);
    ST64((R(5)+0xf0ull), R(12));
    R(8) = (R(4)+0x70ull);
    XST((R(5)+0xe0ull), x7_, 16);
    R(2) = (R(4)+0x50ull);
    XSTS((R(4)+0x48ull), x14_, 4);
    R(1) = (R(4)+0x60ull);
    R(7) = (uint32_t)(LD16((R(0))));
    R(0) = (R(5)+0xe0ull);
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x180ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    XST((R(5)+0x110ull), x7_, 16);
    XST((R(5)+0x120ull), x7_, 16);
    x_SUBPS(&x7_, x3_);
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(7) = (R(7) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    STS64((R(4)+0x20ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    }
    ST32((R(5)+0xfcull), 0x4ull);
    XST((R(5)+0x130ull), x10_, 16);
    XST((R(5)+0xf0ull), x10_, 4);
    XST((R(5)+0xf4ull), x10_, 4);
    XST((R(5)+0xf8ull), x10_, 4);
    ST8((R(5)+0x100ull), 0x1ull);
    STS64((R(4)+0x60ull), R(14));
    STS64((R(4)+0x50ull), R(15));
    XSTS((R(4)+0x70ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x1a72df1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a62ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a733af; }
    goto L_1a72df9;
L_1a72df9:
    x10_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    rt_ucomi(&F, x10_.f[0], (x6_).f[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a72fc7; }
    goto L_1a72e10;
L_1a72e10:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a72fc7; }
    goto L_1a72e19;
L_1a72e19:
    R(1) = LDS64((R(4)+0x58ull));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(0) = LDS64((R(4)+0x68ull));
    R(8) = (R(4)+0x70ull);
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    R(2) = (R(5)+0xffffffffffffff90ull);
    ST64((R(5)+0xffffffffffffff98ull), R(1));
    x0_ = XLD((R(1)+0x10ull), 4);
    R(1) = (R(5)+0xffffffffffffff80ull);
    x1_ = XLD((R(0)+0x10ull), 4);
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x2a8ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x2a0ull);
    XST((R(5)+0x2a8ull), x1_, 4);
    x2_ = XLD((R(5)+0x2a8ull), 4);
    XST((R(5)+0x2c0ull), x0_, 4);
    x0_ = XLDS(0x1f6df80ull, 4);
    XST((R(5)+0x2a0ull), x0_, 4);
    x0_ = XLD((R(5)+0x2c0ull), 4);
    x1_ = XLD((R(5)+0x2a0ull), 4);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x2b8ull);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    STS64((R(4)+0x28ull), R(0));
    ST8((R(5)+0x2a8ull), (uint64_t)(uint8_t)R(12));
    XST((R(5)+0xb0ull), x6_, 16);
    XST((R(5)+0xa0ull), x6_, 16);
    x_MULPS(&x2_, x1_);
    ST64((R(5)+0xffffffffffffff80ull), R(14));
    XST((R(5)+0x90ull), x6_, 16);
    XST((R(5)+0xd0ull), x6_, 16);
    ST64((R(5)+0xffffffffffffff90ull), R(15));
    XST((R(5)+0xffffffffffffffa0ull), x2_, 16);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(12));
    R(4) -= 8; STS64(R(4), 0x1a72ef9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a5e5a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a72fa7; }
    goto L_1a72f02;
L_1a72f02:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a72fa7; }
    goto L_1a72f0b;
L_1a72f0b:
    R(0) = (R(5)+0x90ull);
    ST32((R(5)+0x2c0ull), 0x3f800000ull);
    x0_ = XLD((R(5)+0x2c0ull), 4);
    R(9) = (R(5)+0x2a0ull);
    STS64((R(4)+0x38ull), R(0));
    R(8) = (R(5)+0x2b8ull);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = (uint32_t)(LD8((R(5)+0x2a8ull)));
    R(1) = (R(4)+0x60ull);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(12));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1a72f67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2fb90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffbull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a72fa7; }
    goto L_1a72f6f;
L_1a72f6f:
    x7_ = x6_;
    x10_ = x6_;
    x_SUBPS(&x7_, x13_);
    x9_ = x6_;
    x2_ = x6_;
    x_MINPS(&x10_, x6_);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x7_, x0_);
    goto L_1a72fd0;
L_1a72fa7:
    x2_ = XLD((R(5)+0xd0ull), 16);
    x10_ = x6_;
    x9_ = XLD((R(5)+0x90ull), 16);
    x7_ = XLD((R(5)+0xb0ull), 16);
    x_MINPS(&x10_, x2_);
    goto L_1a72fd0;
L_1a72fc7:
    x9_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x7_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    goto L_1a72fd0;
L_1a72fd0:
    x1_ = XLD((R(3)+0xcull), 4);
    R(0) = (uint32_t)(0x2ull);
    x0_ = XLD((R(3)+0x8ull), 4);
    x2_ = XLD((R(3)+0x4ull), 4);
    x8_ = XLD((R(3)), 4);
    x3_ = XLD((R(3)+0x10ull), 4);
    R(2) = LD64((R(5)+0x2b0ull));
    x_UNPCKLPS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x6_.f[0], (x10_).f[0]);
    x_UNPCKLPS(&x8_, x0_);
    x0_ = XLD((R(3)+0x18ull), 4);
    x_UNPCKLPS(&x8_, x2_);
    x2_ = XLD((R(3)+0x14ull), 4);
    ST16((R(2)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7320c; }
    goto L_1a73029;
L_1a73029:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a731cc; }
    goto L_1a73032;
L_1a73032:
    { uint64_t a_ = LD16((R(2)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(2)+0x18ull), r_);
    }
    x4_ = x8_;
    x_ANDPS(&x4_, XLDS(0x1d3ae10ull, 16));
    x1_ = x9_;
    x_SHUFPS(&x1_, x9_, 201);
    x0_ = x4_;
    x_MULPS(&x0_, x9_);
    x5_ = x9_;
    ST32((R(5)+0x2a8ull), 0xbf000000ull);
    x_SHUFPS(&x5_, x9_, 210);
    x_SHUFPS(&x8_, x8_, 255);
    ST32((R(5)+0x2c0ull), 0x40000000ull);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x5_, x0_);
    x0_ = XLD((R(5)+0x2a8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    ST32((R(5)+0x2a8ull), 0xbf000000ull);
    x_SUBPS(&x5_, x1_);
    x1_ = x8_;
    x_MULPS(&x1_, x8_);
    x_MULPS(&x5_, x8_);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x5_, x1_);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 201);
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(5)+0x2c0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    ST32((R(5)+0x2c0ull), 0x40000000ull);
    x_MULPS(&x5_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x5_, x3_);
    x3_ = x7_;
    x_SHUFPS(&x3_, x7_, 210);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x2a8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x3_, x8_);
    x_MULPS(&x8_, x8_);
    x_ADDPS(&x8_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x8_, x7_);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x3_, x8_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x2c0ull), 4);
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
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x3_, x0_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_SUBPS(&x6_, x3_);
    XST((R(2)+0x28ull), x6_, 4);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    XST((R(2)+0x2cull), x0_, 4);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 85);
    x_SHUFPS(&x6_, x6_, 170);
    XST((R(2)+0x30ull), x6_, 4);
    XST((R(2)+0x1cull), x5_, 4);
    XST((R(2)+0x20ull), x0_, 4);
    x_SHUFPS(&x5_, x5_, 170);
    XST((R(2)+0x24ull), x5_, 4);
    XST((R(2)+0x34ull), x10_, 4);
    ST32((R(2)+0x10ull), 0xffffffffull);
    goto L_1a733b1;
L_1a731cc:
    x1_ = XLDS(0x1f70010ull, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(12));
    x3_ = XLD((R(6)), 4);
    x2_ = XLD((R(6)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    x0_ = XLD((R(6)+0x8ull), 4);
    x_XORPS(&x2_, x1_);
    x_XORPS(&x0_, x1_);
    XST((R(2)+0x28ull), x3_, 4);
    XST((R(2)+0x2cull), x2_, 4);
    XST((R(2)+0x30ull), x0_, 4);
    ST32((R(2)+0x10ull), 0xffffffffull);
    goto L_1a733b1;
L_1a7320c:
    { uint64_t a_ = LD16((R(2)+0x18ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(2)+0x18ull), r_);
    }
    x1_ = x7_;
    x_ANDPS(&x11_, XLDS(0x1d3ae10ull, 16));
    x4_ = x7_;
    x_SHUFPS(&x1_, x7_, 201);
    x0_ = x11_;
    x_MULPS(&x0_, x7_);
    ST32((R(5)+0x2a8ull), 0xbf000000ull);
    x_SHUFPS(&x4_, x7_, 210);
    ST32((R(5)+0x2c0ull), 0x40000000ull);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 201);
    x_MULPS(&x4_, x0_);
    x0_ = XLD((R(5)+0x2a8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    ST32((R(5)+0x2a8ull), 0xbf000000ull);
    x_SUBPS(&x4_, x1_);
    x1_ = x12_;
    x_MULPS(&x1_, x12_);
    x_MULPS(&x4_, x12_);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = x11_;
    x_SHUFPS(&x2_, x11_, 201);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x4_, x1_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(5)+0x2c0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    ST32((R(5)+0x2c0ull), 0x40000000ull);
    x_MULPS(&x4_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, x9_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x11_;
    x_SHUFPS(&x1_, x11_, 210);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x4_, x0_);
    x_SUBPS(&x6_, x4_);
    x0_ = x6_;
    XST((R(2)+0x28ull), x6_, 4);
    x_SHUFPS(&x0_, x6_, 85);
    XST((R(2)+0x2cull), x0_, 4);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x2a8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x6_, x6_, 170);
    x_SUBPS(&x2_, x1_);
    XST((R(2)+0x30ull), x6_, 4);
    x_MULPS(&x2_, x12_);
    x_MULPS(&x12_, x12_);
    x_ADDPS(&x12_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x12_, x9_);
    x_ADDPS(&x2_, x12_);
    x_MULPS(&x10_, XLD((R(5)+0x190ull), 16));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x2c0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x2_, x15_);
    XST((R(2)+0x1cull), x2_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    XST((R(2)+0x20ull), x0_, 4);
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(2)+0x24ull), x2_, 4);
    XST((R(2)+0x34ull), x10_, 4);
    ST32((R(2)+0x10ull), 0xffffffffull);
    goto L_1a733b1;
L_1a733af:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a733b1;
L_1a733b1:
    R(11) = (R(4)+0x340ull);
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

void F_1a73400(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1a73400:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(2)), 4);
    x4_ = XLD((R(2)+0x8ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0x24ull), 4));
    x1_ = x4_;
    R(0) = LDS64((R(4)+0x60ull));
    x_MULSS(&x1_, XLD((R(1)+0x2cull), 4));
    XSTS((R(4)+0x20ull), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    x7_ = XLD((R(2)+0x4ull), 4);
    x6_ = x7_;
    XSTS((R(4)), x8_, 16);
    x_MULSS(&x6_, XLD((R(1)+0x28ull), 4));
    x5_ = x7_;
    x_MULSS(&x7_, XLD((R(1)+0x40ull), 4));
    x8_ = x2_;
    x_MULSS(&x5_, XLD((R(1)+0x34ull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = x3_;
    x_MULSS(&x3_, XLD((R(1)+0x3cull), 4));
    x_MULSS(&x0_, XLD((R(1)+0x30ull), 4));
    x_ADDSS(&x6_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(1)+0x38ull), 4));
    x_ADDSS(&x7_, x3_);
    x_MULSS(&x4_, XLD((R(1)+0x44ull), 4));
    x_ADDSS(&x5_, x0_);
    x3_ = XLDS(0x1f6db88ull, 4);
    x2_ = x6_;
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x5_, x1_);
    x_ADDSS(&x7_, x4_);
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    x_DIVSS(&x3_, x0_);
    x_MULSS(&x6_, x3_);
    x_MULSS(&x7_, x3_);
    x_MULSS(&x5_, x3_);
    x_MULSS(&x3_, x8_);
    x8_ = XLDS((R(4)), 16);
    XST((R(9)), x6_, 4);
    x6_ = XLDS((R(4)+0x20ull), 16);
    XST((R(9)+0x8ull), x7_, 4);
    x7_ = XLDS((R(4)+0x10ull), 16);
    XST((R(9)+0x4ull), x5_, 4);
    XST((R(0)), x3_, 4);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1a734f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1a734f0:
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = R(8);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a73523; }
    goto L_1a734ff;
L_1a734ff:
    R(1) = (uint32_t)(LDS8((R(4)+0x30ull)));
    R(0) = (uint32_t)(LDS8((R(4)+0x33ull)));
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x32ull)));
    STS8((R(4)+0x33ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS8((R(4)+0x31ull)));
    STS8((R(4)+0x31ull), (uint64_t)(uint8_t)R(0));
    STS8((R(4)+0x32ull), (uint64_t)(uint8_t)R(1));
    goto L_1a73523;
L_1a73523:
    R(0) = LD64((R(8)));
    R(2) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0x4ull);
    R(1) = R(9);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a73536ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1a73540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_1a73540:
    XSTS((R(4)+0x8ull), x0_, 4);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = R(8);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a73575; }
    goto L_1a73551;
L_1a73551:
    R(1) = (uint32_t)(LDS8((R(4)+0x30ull)));
    R(0) = (uint32_t)(LDS8((R(4)+0x33ull)));
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x32ull)));
    STS8((R(4)+0x33ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS8((R(4)+0x31ull)));
    STS8((R(4)+0x31ull), (uint64_t)(uint8_t)R(0));
    STS8((R(4)+0x32ull), (uint64_t)(uint8_t)R(1));
    goto L_1a73575;
L_1a73575:
    R(0) = LD64((R(8)));
    R(2) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0x4ull);
    R(1) = R(9);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a73588ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1a73590(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_1a73590:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(9);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7360a; }
    goto L_1a735ac;
L_1a735ac:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7361d; }
    goto L_1a735b0;
L_1a735b0:
    x0_ = XLD((R(7)), 4);
    R(2) = (R(4)+0x40ull);
    XSTS((R(4)+0x40ull), x0_, 4);
    R(7) = (R(7)+0x4ull);
    R(0) = (uint32_t)(LDS8((R(4)+0x43ull)));
    R(8) = (uint32_t)(0x4ull);
    R(1) = (uint32_t)(LDS8((R(4)+0x40ull)));
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x42ull)));
    STS8((R(4)+0x43ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS8((R(4)+0x41ull)));
    STS8((R(4)+0x41ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(6)));
    STS8((R(4)+0x42ull), (uint64_t)(uint8_t)R(1));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a735f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; rt_loop_tick(c, 0x1a735f8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  } goto L_1a735b0; }
    goto L_1a735fa;
L_1a735fa:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_1a7360a:
    R(0) = LD64((R(9)));
    R(8) = (uint32_t)((R(2)*4));
    R(2) = R(1);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a7361dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    goto L_1a7361d;
L_1a7361d:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_1a73630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14];
L_1a73630:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = LDS64((R(5)+0x68ull));
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = LDS8((R(5)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(1));
    STS8((R(5)+0x48ull), 0x53ull);
    R(8) = (uint32_t)(0x1ull);
    STS8((R(5)+0x40ull), 0x58ull);
    R(0) = LD64((R(12)));
    R(2) = (R(5)+0x38ull);
    R(1) = R(12);
    STS8((R(5)+0x38ull), 0x4eull);
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(9));
    STS8((R(5)+0x50ull), CC_E(&F));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a7367aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(12)));
    R(2) = (R(5)+0x40ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a7368dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(12)));
    R(2) = (R(5)+0x48ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a736a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(12)));
    R(2) = (R(5)+0x50ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a736b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(12)));
    R(2) = (R(5)+0x38ull);
    R(8) = (uint32_t)(0x1ull);
    STS8((R(5)+0x50ull), (uint64_t)(uint8_t)R(3));
    R(1) = R(12);
    STS8((R(5)+0x48ull), (uint64_t)(uint8_t)R(7));
    STS8((R(5)+0x40ull), (uint64_t)(uint8_t)R(6));
    STS8((R(5)+0x38ull), (uint64_t)(uint8_t)R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a736d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(12)));
    R(2) = (R(5)+0x40ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a736e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(12)));
    R(2) = (R(5)+0x48ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a736fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(12)));
    R(2) = (R(5)+0x50ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a7370eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = LDS8((R(5)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = (uint32_t)(LDS32((R(5)+0x58ull)));
    STS32((R(5)+0x38ull), (uint64_t)(uint32_t)R(1));
    if (CC_E(&F)) { goto L_1a73732; }
    goto L_1a7371a;
L_1a7371a:
    R(0) = (uint32_t)(LDS8((R(5)+0x5bull)));
    R(2) = (uint32_t)(LDS8((R(5)+0x39ull)));
    STS8((R(5)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0x3aull)));
    STS8((R(5)+0x39ull), (uint64_t)(uint8_t)R(0));
    STS8((R(5)+0x3bull), (uint64_t)(uint8_t)R(1));
    STS8((R(5)+0x3aull), (uint64_t)(uint8_t)R(2));
    goto L_1a73732;
L_1a73732:
    R(0) = LD64((R(12)));
    R(2) = (R(5)+0x38ull);
    R(8) = (uint32_t)(0x4ull);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a73745ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; return;
}

void F_1a73760(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1a73760:
    STS16((R(4)+0x8ull), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = R(8);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a73782; }
    goto L_1a73770;
L_1a73770:
    R(1) = (uint32_t)(LDS8((R(4)+0x30ull)));
    R(0) = (uint32_t)(LDS8((R(4)+0x31ull)));
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    STS8((R(4)+0x31ull), (uint64_t)(uint8_t)R(1));
    goto L_1a73782;
L_1a73782:
    R(0) = LD64((R(8)));
    R(2) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0x2ull);
    R(1) = R(9);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a73795ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1a737a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1a737a0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(9);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a73804; }
    goto L_1a737bc;
L_1a737bc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a73813; }
    goto L_1a737c0;
L_1a737c0:
    R(0) = (uint32_t)(LD16((R(7))));
    R(2) = (R(4)+0x40ull);
    STS16((R(4)+0x40ull), (uint64_t)(uint16_t)R(0));
    R(7) = (R(7)+0x2ull);
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(8) = (uint32_t)(0x2ull);
    R(0) = (uint32_t)(LDS8((R(4)+0x41ull)));
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(6)));
    STS8((R(4)+0x41ull), (uint64_t)(uint8_t)R(1));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a737efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x1a737f2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1a737c0; }
    goto L_1a737f4;
L_1a737f4:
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
L_1a73804:
    R(0) = LD64((R(9)));
    R(8) = (uint32_t)((R(2)+R(2)));
    R(2) = R(1);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a73813ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1a73813;
L_1a73813:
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

void F_1a73830(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1a73830:
    x3_ = XLD((R(2)), 4);
    x2_ = XLDS(0x1f70010ull, 4);
    x0_ = x3_;
    x1_ = XLD((R(1)), 4);
    x_XORPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1a7386a; }
    goto L_1a7384b;
L_1a7384b:
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, XLD((R(8)), 4));
    XST((R(8)), x1_, 4);
    x0_ = XLD((R(2)), 4);
    x_XORPS(&x0_, x2_);
    XST((R(1)), x0_, 4);
    goto L_1a73885;
L_1a7386a:
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1a73885; }
    goto L_1a7386f;
L_1a7386f:
    x_SUBSS(&x1_, x3_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, XLD((R(8)), 4));
    XST((R(8)), x1_, 4);
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_1a73885;
L_1a73885:
    x3_ = XLD((R(2)+0x4ull), 4);
    x1_ = XLD((R(1)+0x4ull), 4);
    x0_ = x3_;
    x_XORPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1a738bb; }
    goto L_1a7389a;
L_1a7389a:
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, XLD((R(8)), 4));
    XST((R(8)), x1_, 4);
    x0_ = XLD((R(2)+0x4ull), 4);
    x_XORPS(&x0_, x2_);
    XST((R(1)+0x4ull), x0_, 4);
    goto L_1a738d8;
L_1a738bb:
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1a738d8; }
    goto L_1a738c0;
L_1a738c0:
    x_SUBSS(&x1_, x3_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, XLD((R(8)), 4));
    XST((R(8)), x1_, 4);
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_1a738d8;
L_1a738d8:
    x3_ = XLD((R(2)+0x8ull), 4);
    x1_ = XLD((R(1)+0x8ull), 4);
    x0_ = x3_;
    x_XORPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1a7390d; }
    goto L_1a738ed;
L_1a738ed:
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, XLD((R(8)), 4));
    XST((R(8)), x1_, 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_XORPS(&x0_, x2_);
    XST((R(1)+0x8ull), x0_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_1a7390d:
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1a7392a; }
    goto L_1a73912;
L_1a73912:
    x_SUBSS(&x1_, x3_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, XLD((R(8)), 4));
    XST((R(8)), x1_, 4);
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_1a7392a;
L_1a7392a:
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1a73930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1a73930:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LDS64((R(4)+0x58ull));
    x4_ = XLDS(0x1f70010ull, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = LDS64((R(4)+0x68ull));
    XSTS((R(4)+0x10ull), x6_, 16);
    x5_ = XLD((R(9)+R(0)*4), 4);
    x3_ = XLD((R(9)+R(1)*4), 4);
    x1_ = XLD((R(10)+R(1)*4), 4);
    x0_ = XLD((R(10)+R(0)*4), 4);
    x_SUBSS(&x3_, x1_);
    XSTS((R(4)), x7_, 16);
    x_SUBSS(&x5_, x0_);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = LDS64((R(4)+0x50ull));
    x7_ = x3_;
    x6_ = x5_;
    x_MULSS(&x7_, XLD((R(8)+R(0)*4), 4));
    x_MULSS(&x6_, XLD((R(8)+R(1)*4), 4));
    rt_ucomi(&F, x6_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_1a73a73; }
    goto L_1a73998;
L_1a73998:
    XST((R(9)+R(0)*4), x0_, 4);
    x2_ = x6_;
    x1_ = XLD((R(9)+R(1)*4), 4);
    x_ADDSS(&x1_, XLD((R(10)+R(1)*4), 4));
    x3_ = XLD((R(8)+R(0)*4), 4);
    x0_ = x3_;
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1a73a32; }
    goto L_1a739c6;
L_1a739c6:
    x0_ = XLD((R(8)+R(1)*4), 4);
    x6_ = XLDS(0x1f6db88ull, 4);
    R(11) = LDS64((R(4)+0x60ull));
    x_MULSS(&x0_, x0_);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x3_, x0_);
    x_DIVSS(&x6_, x3_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x2_, XLD((R(2)), 4));
    XST((R(2)), x2_, 4);
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a73b3e; }
    goto L_1a73a02;
L_1a73a02:
    x0_ = XLD((R(10)+R(1)*4), 4);
    x_XORPS(&x0_, x4_);
    XST((R(9)+R(1)*4), x0_, 4);
    x_MULSS(&x1_, XLD((R(8)+R(1)*4), 4));
    x_MULSS(&x5_, XLD((R(8)+R(0)*4), 4));
    x_ADDSS(&x1_, x5_);
    x_MULSS(&x1_, x6_);
    x_XORPS(&x1_, x4_);
    XST((R(11)), x1_, 4);
    goto L_1a73b3e;
L_1a73a32:
    R(0) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a73b3e; }
    goto L_1a73a40;
L_1a73a40:
    x2_ = XLDS(0x1f6db88ull, 4);
    x0_ = XLD((R(9)+R(1)*4), 4);
    x_DIVSS(&x2_, x3_);
    x1_ = x2_;
    x_MULSS(&x2_, x5_);
    x_MULSS(&x1_, x6_);
    x_XORPS(&x2_, x4_);
    x_SUBSS(&x0_, x1_);
    XST((R(9)+R(1)*4), x0_, 4);
    XST((R(0)), x2_, 4);
    goto L_1a73b3e;
L_1a73a73:
    XST((R(9)+R(1)*4), x1_, 4);
    x1_ = x7_;
    x2_ = XLD((R(9)+R(0)*4), 4);
    x_ADDSS(&x2_, XLD((R(10)+R(0)*4), 4));
    x5_ = XLD((R(8)+R(1)*4), 4);
    x0_ = x5_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1a73b06; }
    goto L_1a73aa1;
L_1a73aa1:
    x0_ = XLD((R(8)+R(0)*4), 4);
    x6_ = XLDS(0x1f6db88ull, 4);
    R(11) = LDS64((R(4)+0x60ull));
    x_MULSS(&x0_, x0_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x5_, x0_);
    x_DIVSS(&x6_, x5_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, XLD((R(2)), 4));
    XST((R(2)), x1_, 4);
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a73b3e; }
    goto L_1a73ad9;
L_1a73ad9:
    x0_ = XLD((R(10)+R(0)*4), 4);
    x_XORPS(&x0_, x4_);
    XST((R(9)+R(0)*4), x0_, 4);
    x_MULSS(&x3_, XLD((R(8)+R(1)*4), 4));
    x_MULSS(&x2_, XLD((R(8)+R(0)*4), 4));
    x_ADDSS(&x3_, x2_);
    x_MULSS(&x3_, x6_);
    x_XORPS(&x3_, x4_);
    XST((R(11)), x3_, 4);
    goto L_1a73b3e;
L_1a73b06:
    R(1) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a73b3e; }
    goto L_1a73b10;
L_1a73b10:
    x2_ = XLDS(0x1f6db88ull, 4);
    x0_ = XLD((R(9)+R(0)*4), 4);
    x_DIVSS(&x2_, x5_);
    x1_ = x2_;
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x7_);
    x_XORPS(&x2_, x4_);
    x_SUBSS(&x0_, x1_);
    XST((R(9)+R(0)*4), x0_, 4);
    XST((R(1)), x2_, 4);
    goto L_1a73b3e;
L_1a73b3e:
    x2_ = XLD((R(10)+R(3)*4), 4);
    x1_ = XLD((R(9)+R(3)*4), 4);
    x0_ = x2_;
    x_XORPS(&x0_, x4_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1a73b83; }
    goto L_1a73b55;
L_1a73b55:
    x_ADDSS(&x1_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, XLD((R(2)), 4));
    XST((R(2)), x1_, 4);
    x0_ = XLD((R(10)+R(3)*4), 4);
    x_XORPS(&x0_, x4_);
    XST((R(9)+R(3)*4), x0_, 4);
    x6_ = XLDS((R(4)+0x10ull), 16);
    x7_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_1a73b83:
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1a73ba0; }
    goto L_1a73b88;
L_1a73b88:
    x_SUBSS(&x1_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, XLD((R(2)), 4));
    XST((R(2)), x1_, 4);
    R(0) = (uint32_t)(LD32((R(10)+R(3)*4)));
    ST32((R(9)+R(3)*4), (uint64_t)(uint32_t)R(0));
    goto L_1a73ba0;
L_1a73ba0:
    x6_ = XLDS((R(4)+0x10ull), 16);
    x7_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1a73bb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a73bb0:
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
    if (CC_A(&F)) { goto L_1a73cfa; }
    goto L_1a73cc7;
L_1a73cc7:
    rt_ucomi(&F, x4_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_1a73cfa; }
    goto L_1a73ccc;
L_1a73ccc:
    R(0) = LDS64((R(4)+0xd8ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    R(0) = LDS64((R(4)+0xe0ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_1a74069;
L_1a73cfa:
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
    if (CC_B(&F)) { goto L_1a73d8d; }
    goto L_1a73d55;
L_1a73d55:
    rt_ucomi(&F, x6_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_1a73d8d; }
    goto L_1a73d5b;
L_1a73d5b:
    R(0) = LDS64((R(4)+0xd8ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(0)), 0x3f800000ull);
    R(0) = LDS64((R(4)+0xe0ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_1a74069;
L_1a73d8d:
    x1_ = x6_;
    x0_ = x9_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x5_).f[0]);
    XSTS((R(4)+0xc0ull), x1_, 4);
    if (CC_A(&F)) { goto L_1a73e18; }
    goto L_1a73daf;
L_1a73daf:
    rt_ucomi(&F, x8_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1a73e18; }
    goto L_1a73db5;
L_1a73db5:
    rt_ucomi(&F, x9_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_1a73e18; }
    goto L_1a73dbb;
L_1a73dbb:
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
    x_ADDSS(&x13_, XLD((R(8)), 4));
    x_MULSS(&x15_, x8_);
    x_ADDSS(&x14_, XLD((R(8)+0x4ull), 4));
    x_ADDSS(&x15_, XLD((R(8)+0x8ull), 4));
    XST((R(1)), x13_, 4);
    XST((R(1)+0x4ull), x14_, 4);
    XST((R(1)+0x8ull), x15_, 4);
    goto L_1a74069;
L_1a73e18:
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
    if (CC_B(&F)) { goto L_1a73ebe; }
    goto L_1a73e87;
L_1a73e87:
    rt_ucomi(&F, x2_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1a73ebe; }
    goto L_1a73e8c;
L_1a73e8c:
    R(0) = LDS64((R(4)+0xd8ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    R(0) = LDS64((R(4)+0xe0ull));
    ST32((R(0)), 0x3f800000ull);
    R(0) = (uint32_t)(LD32((R(10))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_1a74069;
L_1a73ebe:
    x3_ = x2_;
    x0_ = x7_;
    x_MULSS(&x3_, x4_);
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_1a73f28; }
    goto L_1a73ed6;
L_1a73ed6:
    rt_ucomi(&F, x4_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1a73f28; }
    goto L_1a73edb;
L_1a73edb:
    rt_ucomi(&F, x7_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_1a73f28; }
    goto L_1a73ee0;
L_1a73ee0:
    R(0) = LDS64((R(4)+0xd8ull));
    x0_ = x4_;
    x_SUBSS(&x0_, x7_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    R(0) = LDS64((R(4)+0xe0ull));
    x_DIVSS(&x4_, x0_);
    XST((R(0)), x4_, 4);
    x_MULSS(&x10_, x4_);
    x_MULSS(&x11_, x4_);
    x_ADDSS(&x10_, XLD((R(8)), 4));
    x_MULSS(&x12_, x4_);
    x_ADDSS(&x11_, XLD((R(8)+0x4ull), 4));
    x_ADDSS(&x12_, XLD((R(8)+0x8ull), 4));
    goto L_1a74058;
L_1a73f28:
    x1_ = x7_;
    x0_ = x2_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_1a73fd9; }
    goto L_1a73f44;
L_1a73f44:
    x_SUBSS(&x6_, x9_);
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1a73fd9; }
    goto L_1a73f52;
L_1a73f52:
    x_SUBSS(&x2_, x7_);
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1a73fd9; }
    goto L_1a73f5b;
L_1a73f5b:
    R(0) = LDS64((R(4)+0xd8ull));
    x_ADDSS(&x2_, x6_);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x6_, x2_);
    x_SUBSS(&x0_, x6_);
    XST((R(0)), x0_, 4);
    R(0) = LDS64((R(4)+0xe0ull));
    XST((R(0)), x6_, 4);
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
    goto L_1a74069;
L_1a73fd9:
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
    x_ADDSS(&x13_, XLD((R(8)), 4));
    x_ADDSS(&x14_, XLD((R(8)+0x4ull), 4));
    x_MULSS(&x15_, x1_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x12_, x0_);
    x_ADDSS(&x10_, x13_);
    x_ADDSS(&x15_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x11_, x14_);
    x_ADDSS(&x12_, x15_);
    goto L_1a74058;
L_1a74058:
    XST((R(1)+0x8ull), x12_, 4);
    XST((R(1)+0x4ull), x11_, 4);
    XST((R(1)), x10_, 4);
    goto L_1a74069;
L_1a74069:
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

void F_1a740b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a740b0:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(5)+0x50ull));
    x4_ = XLD((R(1)), 4);
    x_SUBSS(&x4_, XLD((R(8)), 4));
    x2_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(8)+0x4ull), 4));
    x3_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x3_, XLD((R(8)+0x8ull), 4));
    x5_ = XLD((R(0)+0x1cull), 4);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(0)+0x10ull), 4);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x12_ = x5_;
    XST((R(11)+0xffffffffffffff78ull), x13_, 16);
    x13_ = x6_;
    XST((R(11)+0xffffffffffffff68ull), x14_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(0)+0x4ull), 4);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x14_ = x7_;
    x8_ = XLD((R(0)+0x20ull), 4);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(0)), 4);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x0_ = x9_;
    x10_ = XLD((R(0)+0x14ull), 4);
    x_MULSS(&x0_, x4_);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(0)+0x8ull), 4);
    XST((R(11)+0xffffffffffffff58ull), x15_, 16);
    x1_ = x11_;
    x15_ = XLD((R(0)+0x18ull), 4);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x14_, x2_);
    x_MULSS(&x13_, x2_);
    x_ADDSS(&x14_, x0_);
    x_MULSS(&x12_, x2_);
    x0_ = XLD((R(0)+0xcull), 4);
    x2_ = XLD((R(2)+0x8ull), 4);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x14_, x1_);
    x_MULSS(&x11_, x2_);
    x_ADDSS(&x13_, x0_);
    x1_ = x10_;
    x0_ = x15_;
    x_MULSS(&x10_, x2_);
    x_MULSS(&x0_, x4_);
    x4_ = XLD((R(0)+0xcull), 4);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x12_, x0_);
    XSTS((R(4)+0x50ull), x14_, 4);
    x_ADDSS(&x13_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, x3_);
    x3_ = XLD((R(2)+0x4ull), 4);
    x0_ = x3_;
    x_MULSS(&x8_, x2_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x12_, x1_);
    x1_ = XLD((R(2)), 4);
    x_MULSS(&x4_, x1_);
    x7_ = x0_;
    x_MULSS(&x15_, x1_);
    XST((R(5)+0x50ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x0_, x6_);
    x6_ = XLDS(0x1f70010ull, 4);
    x_MULSS(&x9_, x1_);
    x_XORPS(&x1_, x1_);
    x_MULSS(&x3_, x5_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x7_, x9_);
    XSTS((R(4)+0x54ull), x13_, 4);
    XSTS((R(4)+0x58ull), x12_, 4);
    x_ADDSS(&x15_, x3_);
    x_ADDSS(&x4_, x10_);
    x_ADDSS(&x7_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x_ADDSS(&x15_, x8_);
    XSTS((R(4)+0x64ull), x4_, 4);
    XSTS((R(4)+0x60ull), x7_, 4);
    XSTS((R(4)+0x68ull), x15_, 4);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    if (CC_AE(&F)) { goto L_1a74283; }
    goto L_1a7426a;
L_1a7426a:
    x_XORPS(&x14_, x6_);
    x_XORPS(&x7_, x6_);
    XSTS((R(4)+0x50ull), x14_, 4);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    XSTS((R(4)+0x60ull), x7_, 4);
    goto L_1a74286;
L_1a74283:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a74286;
L_1a74286:
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    STS64((R(4)+0x138ull), R(7));
    if (CC_AE(&F)) { goto L_1a742ac; }
    goto L_1a74293;
L_1a74293:
    x_XORPS(&x13_, x6_);
    x_XORPS(&x4_, x6_);
    XSTS((R(4)+0x54ull), x13_, 4);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    XSTS((R(4)+0x64ull), x4_, 4);
    goto L_1a742af;
L_1a742ac:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a742af;
L_1a742af:
    rt_ucomi(&F, x15_.f[0], (x1_).f[0]);
    STS64((R(4)+0x130ull), R(3));
    if (CC_AE(&F)) { goto L_1a742d7; }
    goto L_1a742bd;
L_1a742bd:
    x_XORPS(&x12_, x6_);
    x_XORPS(&x15_, x6_);
    XSTS((R(4)+0x58ull), x12_, 4);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    XSTS((R(4)+0x68ull), x15_, 4);
    goto L_1a742d9;
L_1a742d7:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a742d9;
L_1a742d9:
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    XST((R(5)+0x50ull), x1_, 4);
    if (CC_BE(&F)) { goto L_1a744bd; }
    goto L_1a742e7;
L_1a742e7:
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1a743f8; }
    goto L_1a742f0;
L_1a742f0:
    rt_ucomi(&F, x15_.f[0], (x1_).f[0]);
    R(0) = (R(5)+0x50ull);
    if (CC_BE(&F)) { goto L_1a743c1; }
    goto L_1a742fe;
L_1a742fe:
    x_SUBSS(&x14_, XLD((R(9)), 4));
    x_SUBSS(&x13_, XLD((R(9)+0x4ull), 4));
    x_SUBSS(&x12_, XLD((R(9)+0x8ull), 4));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(5)+0x58ull));
    STS64((R(4)+0x38ull), R(0));
    x1_ = x14_;
    R(0) = (R(4)+0x70ull);
    x_MULSS(&x1_, x4_);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x28ull), R(9));
    x0_ = x13_;
    x_MULSS(&x0_, x7_);
    R(9) = (R(4)+0x50ull);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x70ull), x14_, 4);
    XSTS((R(4)+0x74ull), x13_, 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    XSTS((R(4)+0x78ull), x12_, 4);
    if (CC_B(&F)) { goto L_1a7439d; }
    goto L_1a74365;
L_1a74365:
    x_MULSS(&x14_, x15_);
    x_MULSS(&x12_, x7_);
    rt_ucomi(&F, x14_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1a7438a; }
    goto L_1a74375;
L_1a74375:
    R(2) = (uint32_t)(0x1ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((R(2)+0x1ull));
    R(4) -= 8; STS64(R(4), 0x1a74385ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a78170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a7466d;
L_1a7438a:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((R(2)+0x1ull));
    R(1) = (uint32_t)((R(2)+0x2ull));
    R(4) -= 8; STS64(R(4), 0x1a74398ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a78170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a7466d;
L_1a7439d:
    x_MULSS(&x13_, x15_);
    x_MULSS(&x12_, x4_);
    rt_ucomi(&F, x13_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a743abull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a7438a; }
    goto L_1a743ad;
L_1a743ad:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((R(8)+0x2ull));
    R(1) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(4) -= 8; STS64(R(4), 0x1a743bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a78170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a7466d;
L_1a743c1:
    STS64((R(4)+0x38ull), R(0));
    R(2) = (uint32_t)(0x1ull);
    R(0) = LD64((R(5)+0x58ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x28ull), R(9));
    R(9) = (R(4)+0x50ull);
    R(8) = (uint32_t)((R(2)+0x1ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a743f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a73930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a7466d;
L_1a743f8:
    rt_ucomi(&F, x15_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1a74439; }
    goto L_1a743fe;
L_1a743fe:
    R(0) = (R(5)+0x50ull);
    R(2) = (uint32_t)(0x2ull);
    STS64((R(4)+0x38ull), R(0));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(5)+0x58ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x28ull), R(9));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(9) = (R(4)+0x50ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a74434ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a73930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a7466d;
L_1a74439:
    R(0) = LD64((R(5)+0x58ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a74454; }
    goto L_1a74442;
L_1a74442:
    x0_ = XLD((R(9)), 4);
    x_SUBSS(&x0_, x14_);
    x_DIVSS(&x0_, x7_);
    XST((R(0)), x0_, 4);
    goto L_1a74454;
L_1a74454:
    x0_ = XLD((R(9)+0x4ull), 4);
    x14_ = XLD((R(9)), 4);
    x2_ = x0_;
    x_XORPS(&x2_, x6_);
    rt_ucomi(&F, x13_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1a74479; }
    goto L_1a7446b;
L_1a7446b:
    x1_ = x13_;
    x13_ = x2_;
    x_ADDSS(&x1_, x0_);
    goto L_1a7448b;
L_1a74479:
    rt_ucomi(&F, x13_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1a7448f; }
    goto L_1a7447f;
L_1a7447f:
    x1_ = x13_;
    x13_ = x0_;
    x_SUBSS(&x1_, x0_);
    goto L_1a7448b;
L_1a7448b:
    x_MULSS(&x1_, x1_);
    goto L_1a7448f;
L_1a7448f:
    x0_ = XLD((R(9)+0x8ull), 4);
    x2_ = x0_;
    x_XORPS(&x2_, x6_);
    rt_ucomi(&F, x12_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1a74587; }
    goto L_1a744a5;
L_1a744a5:
    x_ADDSS(&x12_, x0_);
    x_MULSS(&x12_, x12_);
    x_ADDSS(&x1_, x12_);
    x12_ = x2_;
    goto L_1a74687;
L_1a744bd:
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1a745a9; }
    goto L_1a744c6;
L_1a744c6:
    rt_ucomi(&F, x15_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1a74506; }
    goto L_1a744cc;
L_1a744cc:
    R(0) = (R(5)+0x50ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LD64((R(5)+0x58ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0x60ull);
    R(2) = (uint32_t)((R(8)+0x2ull));
    STS64((R(4)+0x28ull), R(9));
    R(9) = (R(4)+0x50ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(4) -= 8; STS64(R(4), 0x1a74501ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a73930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a7466d;
L_1a74506:
    R(0) = LD64((R(5)+0x58ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a74522; }
    goto L_1a7450f;
L_1a7450f:
    x0_ = XLD((R(9)+0x4ull), 4);
    x_SUBSS(&x0_, x13_);
    x_DIVSS(&x0_, x4_);
    XST((R(0)), x0_, 4);
    goto L_1a74522;
L_1a74522:
    x0_ = XLD((R(9)), 4);
    x13_ = XLD((R(9)+0x4ull), 4);
    x2_ = x0_;
    x_XORPS(&x2_, x6_);
    rt_ucomi(&F, x14_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1a74547; }
    goto L_1a74539;
L_1a74539:
    x1_ = x14_;
    x14_ = x2_;
    x_ADDSS(&x1_, x0_);
    goto L_1a74559;
L_1a74547:
    rt_ucomi(&F, x14_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1a7455d; }
    goto L_1a7454d;
L_1a7454d:
    x1_ = x14_;
    x14_ = x0_;
    x_SUBSS(&x1_, x0_);
    goto L_1a74559;
L_1a74559:
    x_MULSS(&x1_, x1_);
    goto L_1a7455d;
L_1a7455d:
    x0_ = XLD((R(9)+0x8ull), 4);
    x2_ = x0_;
    x_XORPS(&x2_, x6_);
    rt_ucomi(&F, x12_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1a74587; }
    goto L_1a7456f;
L_1a7456f:
    x_ADDSS(&x12_, x0_);
    x_MULSS(&x12_, x12_);
    x_ADDSS(&x1_, x12_);
    x12_ = x2_;
    goto L_1a74687;
L_1a74587:
    rt_ucomi(&F, x12_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1a74687; }
    goto L_1a74591;
L_1a74591:
    x_SUBSS(&x12_, x0_);
    x_MULSS(&x12_, x12_);
    x_ADDSS(&x1_, x12_);
    x12_ = x0_;
    goto L_1a74687;
L_1a745a9:
    rt_ucomi(&F, x15_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1a7464d; }
    goto L_1a745b3;
L_1a745b3:
    R(0) = LD64((R(5)+0x58ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a745d0; }
    goto L_1a745bc;
L_1a745bc:
    x0_ = XLD((R(9)+0x8ull), 4);
    x_SUBSS(&x0_, x12_);
    x_DIVSS(&x0_, x15_);
    XST((R(0)), x0_, 4);
    goto L_1a745d0;
L_1a745d0:
    x0_ = XLD((R(9)), 4);
    x12_ = XLD((R(9)+0x8ull), 4);
    x2_ = x0_;
    x_XORPS(&x2_, x6_);
    rt_ucomi(&F, x14_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1a745f5; }
    goto L_1a745e7;
L_1a745e7:
    x1_ = x14_;
    x14_ = x2_;
    x_ADDSS(&x1_, x0_);
    goto L_1a74607;
L_1a745f5:
    rt_ucomi(&F, x14_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1a7460b; }
    goto L_1a745fb;
L_1a745fb:
    x1_ = x14_;
    x14_ = x0_;
    x_SUBSS(&x1_, x0_);
    goto L_1a74607;
L_1a74607:
    x_MULSS(&x1_, x1_);
    goto L_1a7460b;
L_1a7460b:
    x0_ = XLD((R(9)+0x4ull), 4);
    x2_ = x0_;
    x_XORPS(&x2_, x6_);
    rt_ucomi(&F, x13_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1a74632; }
    goto L_1a7461d;
L_1a7461d:
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x13_, x13_);
    x_ADDSS(&x1_, x13_);
    x13_ = x2_;
    goto L_1a74687;
L_1a74632:
    rt_ucomi(&F, x13_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1a74687; }
    goto L_1a74638;
L_1a74638:
    x_SUBSS(&x13_, x0_);
    x_MULSS(&x13_, x13_);
    x_ADDSS(&x1_, x13_);
    x13_ = x0_;
    goto L_1a74687;
L_1a7464d:
    R(8) = (R(5)+0x50ull);
    R(2) = R(9);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a7465eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a73830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(5)+0x58ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7466d; }
    goto L_1a74667;
L_1a74667:
    ST32((R(1)), 0x0ull);
    goto L_1a7466d;
L_1a7466d:
    x12_ = XLDS((R(4)+0x58ull), 4);
    x13_ = XLDS((R(4)+0x54ull), 4);
    x14_ = XLDS((R(4)+0x50ull), 4);
    x1_ = XLD((R(5)+0x50ull), 4);
    goto L_1a74687;
L_1a74687:
    R(0) = LD64((R(5)+0x60ull));
    x15_ = XLDS((R(4)+0x80ull), 16);
    x7_ = XLDS((R(4)+0x100ull), 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a746cc; }
    goto L_1a746a1;
L_1a746a1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a746aa; }
    goto L_1a746a6;
L_1a746a6:
    x_XORPS(&x14_, x6_);
    goto L_1a746aa;
L_1a746aa:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a746b3; }
    goto L_1a746af;
L_1a746af:
    x_XORPS(&x13_, x6_);
    goto L_1a746b3;
L_1a746b3:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a746bb; }
    goto L_1a746b7;
L_1a746b7:
    x_XORPS(&x12_, x6_);
    goto L_1a746bb;
L_1a746bb:
    XST((R(0)), x14_, 4);
    XST((R(0)+0x4ull), x13_, 4);
    XST((R(0)+0x8ull), x12_, 4);
    goto L_1a746cc;
L_1a746cc:
    R(7) = LDS64((R(4)+0x138ull));
    R(11) = (R(4)+0x120ull);
    R(6) = LD64((R(11)+0x20ull));
    x0_ = x1_;
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    R(3) = LDS64((R(4)+0x130ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a74710(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1a74710:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(1)), 4);
    x_SUBSS(&x3_, XLD((R(2)), 4));
    x2_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(2)+0x8ull), 4));
    x4_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x4_, XLD((R(2)+0x4ull), 4));
    XSTS((R(4)), x6_, 16);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(9)), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x6_ = x4_;
    x_MULSS(&x6_, XLD((R(9)+0x4ull), 4));
    x5_ = x4_;
    x_MULSS(&x5_, XLD((R(9)+0x10ull), 4));
    x_MULSS(&x4_, XLD((R(9)+0x1cull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = x3_;
    x_MULSS(&x3_, XLD((R(9)+0x18ull), 4));
    x_MULSS(&x0_, XLD((R(9)+0xcull), 4));
    x_ADDSS(&x6_, x1_);
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(9)+0x20ull), 4));
    x_ADDSS(&x4_, x3_);
    x_MULSS(&x1_, XLD((R(9)+0x14ull), 4));
    x_ADDSS(&x5_, x0_);
    x3_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x5_, x1_);
    x1_ = XLD((R(8)), 4);
    x2_ = x1_;
    x_XORPS(&x2_, x3_);
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1a747ba; }
    goto L_1a747ae;
L_1a747ae:
    x0_ = x1_;
    x_ADDSS(&x0_, x6_);
    x6_ = x2_;
    goto L_1a747c9;
L_1a747ba:
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1a747cd; }
    goto L_1a747bf;
L_1a747bf:
    x0_ = x6_;
    x6_ = x1_;
    x_SUBSS(&x0_, x1_);
    goto L_1a747c9;
L_1a747c9:
    x_MULSS(&x0_, x0_);
    goto L_1a747cd;
L_1a747cd:
    x1_ = XLD((R(8)+0x4ull), 4);
    x2_ = x1_;
    x_XORPS(&x2_, x3_);
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1a747ef; }
    goto L_1a747de;
L_1a747de:
    x_ADDSS(&x1_, x5_);
    x5_ = x2_;
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x0_, x1_);
    goto L_1a74803;
L_1a747ef:
    rt_ucomi(&F, x5_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1a74803; }
    goto L_1a747f4;
L_1a747f4:
    x_SUBSS(&x5_, x1_);
    x_MULSS(&x5_, x5_);
    x_ADDSS(&x0_, x5_);
    x5_ = x1_;
    goto L_1a74803;
L_1a74803:
    x1_ = XLD((R(8)+0x8ull), 4);
    x2_ = x1_;
    x_XORPS(&x2_, x3_);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1a74825; }
    goto L_1a74814;
L_1a74814:
    x_ADDSS(&x1_, x4_);
    x4_ = x2_;
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x0_, x1_);
    goto L_1a74839;
L_1a74825:
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1a74839; }
    goto L_1a7482a;
L_1a7482a:
    x_SUBSS(&x4_, x1_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x0_, x4_);
    x4_ = x1_;
    goto L_1a74839;
L_1a74839:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a74851; }
    goto L_1a74843;
L_1a74843:
    XST((R(0)), x6_, 4);
    XST((R(0)+0x4ull), x5_, 4);
    XST((R(0)+0x8ull), x4_, 4);
    goto L_1a74851;
L_1a74851:
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1a74860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a74860:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(1)), 16);
    x_XORPS(&x5_, x5_);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x2_ = x4_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x3_ = x4_;
    x_SUBPS(&x3_, XLD((R(8)), 16));
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(9)), 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x_SUBPS(&x4_, x10_);
    x11_ = XLD((R(8)), 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = x10_;
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    x15_ = XLD((R(2)), 16);
    x_SUBPS(&x12_, x15_);
    ST32((R(0)+0x8ull), 0x3f800000ull);
    x13_ = XLD((R(0)+0x8ull), 4);
    x_SUBPS(&x11_, x15_);
    x_SUBPS(&x2_, x15_);
    x_SHUFPS(&x13_, x13_, 0);
    XSTS((R(4)), x12_, 16);
    XSTS((R(4)+0x10ull), x11_, 16);
    x0_ = x2_;
    x_MULPS(&x2_, x12_);
    x_MULPS(&x0_, x11_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x9_ = x1_;
    x_SHUFPS(&x9_, x1_, 177);
    x8_ = x0_;
    x_ADDPS(&x9_, x1_);
    x_SHUFPS(&x8_, x0_, 177);
    x_ADDPS(&x8_, x0_);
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
    x14_ = x0_;
    x_ADDPS(&x7_, x1_);
    x_SHUFPS(&x14_, x0_, 177);
    x_ADDPS(&x14_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x11_);
    x_MULPS(&x4_, x12_);
    x12_ = x14_;
    x1_ = x0_;
    x_SUBPS(&x12_, x7_);
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x0_, x4_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x3_ = x0_;
    x_ADDPS(&x6_, x1_);
    x_SHUFPS(&x3_, x0_, 177);
    x1_ = x8_;
    x_ADDPS(&x3_, x0_);
    x0_ = x9_;
    x_CMPPS(&x0_, x5_, 1);
    x_CMPPS(&x1_, x5_, 1);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a749eb; }
    goto L_1a749af;
L_1a749af:
    R(0) = LDS64((R(4)+0xf0ull));
    XST((R(0)), x5_, 16);
    R(0) = LDS64((R(4)+0xf8ull));
    XST((R(0)), x5_, 16);
    x0_ = XLD((R(2)), 16);
    goto L_1a749c8;
L_1a749c8:
    x2_ = XLD((R(1)), 16);
    R(0) = LDS64((R(4)+0x100ull));
    x_SUBPS(&x2_, x0_);
    XST((R(0)), x0_, 16);
    x_MULPS(&x2_, x2_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 78);
    x_ADDPS(&x1_, x2_);
    goto L_1a74c32;
L_1a749eb:
    x1_ = x14_;
    x0_ = x5_;
    x_CMPPS(&x1_, x7_, 2);
    x_CMPPS(&x0_, x7_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a74a22; }
    goto L_1a74a05;
L_1a74a05:
    R(0) = LDS64((R(4)+0xf0ull));
    XST((R(0)), x13_, 16);
    R(0) = LDS64((R(4)+0xf8ull));
    XST((R(0)), x5_, 16);
    x0_ = XLD((R(8)), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a74a20ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a749c8;
L_1a74a22:
    x1_ = x6_;
    x0_ = x5_;
    x_CMPPS(&x1_, x3_, 2);
    x_CMPPS(&x0_, x3_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a74a5b; }
    goto L_1a74a3b;
L_1a74a3b:
    R(0) = LDS64((R(4)+0xf0ull));
    XST((R(0)), x5_, 16);
    R(0) = LDS64((R(4)+0xf8ull));
    XST((R(0)), x13_, 16);
    x0_ = XLD((R(9)), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a74a56ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a749c8;
L_1a74a5b:
    x0_ = x7_;
    x4_ = x14_;
    x_MULPS(&x0_, x8_);
    x2_ = x7_;
    x_CMPPS(&x2_, x5_, 1);
    x_MULPS(&x4_, x9_);
    x_SUBPS(&x4_, x0_);
    x0_ = x5_;
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x2_, x0_);
    x1_ = x4_;
    x_CMPPS(&x1_, x5_, 1);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a74ad2; }
    goto L_1a74a91;
L_1a74a91:
    R(0) = LDS64((R(4)+0xf0ull));
    x0_ = x9_;
    x_SUBPS(&x0_, x7_);
    x_DIVPS(&x9_, x0_);
    XST((R(0)), x9_, 16);
    x1_ = x9_;
    R(0) = LDS64((R(4)+0xf8ull));
    x_MULPS(&x1_, x11_);
    XST((R(0)), x5_, 16);
    R(0) = LDS64((R(4)+0x100ull));
    x0_ = XLD((R(1)), 16);
    x_ADDPS(&x1_, x15_);
    XST((R(0)), x1_, 16);
    goto L_1a74c22;
L_1a74ad2:
    x0_ = x6_;
    x11_ = x3_;
    x_MULPS(&x0_, x14_);
    x1_ = x3_;
    x_MULPS(&x11_, x7_);
    x_CMPPS(&x1_, x6_, 2);
    x_CMPPS(&x7_, x14_, 2);
    x_ANDPS(&x1_, x7_);
    x_SUBPS(&x11_, x0_);
    x0_ = x11_;
    x_CMPPS(&x0_, x5_, 1);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a74b52; }
    goto L_1a74b07;
L_1a74b07:
    x_SUBPS(&x10_, XLD((R(8)), 16));
    R(0) = LDS64((R(4)+0xf0ull));
    x_SUBPS(&x6_, x3_);
    x_ADDPS(&x6_, x12_);
    x_DIVPS(&x12_, x6_);
    x_MULPS(&x10_, x12_);
    x_SUBPS(&x13_, x12_);
    x_ADDPS(&x10_, XLD((R(8)), 16));
    XST((R(0)), x13_, 16);
    R(0) = LDS64((R(4)+0xf8ull));
    XST((R(0)), x12_, 16);
    x0_ = XLD((R(1)), 16);
    R(0) = LDS64((R(4)+0x100ull));
    x_SUBPS(&x0_, x10_);
    XST((R(0)), x10_, 16);
    goto L_1a74c25;
L_1a74b52:
    x0_ = x3_;
    x_MULPS(&x6_, x8_);
    x_MULPS(&x0_, x9_);
    x2_ = x3_;
    x_CMPPS(&x2_, x5_, 1);
    x_SUBPS(&x6_, x0_);
    x0_ = x5_;
    x_CMPPS(&x0_, x8_, 2);
    x_ANDPS(&x2_, x0_);
    x1_ = x6_;
    x_CMPPS(&x1_, x5_, 1);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0xf0ull));
    if (CC_NE(&F)) { goto L_1a74bc2; }
    goto L_1a74b8c;
L_1a74b8c:
    XST((R(0)), x5_, 16);
    x0_ = x8_;
    R(0) = LDS64((R(4)+0xf8ull));
    x_SUBPS(&x0_, x3_);
    x_DIVPS(&x8_, x0_);
    XST((R(0)), x8_, 16);
    x1_ = x8_;
    x_MULPS(&x1_, XLDS((R(4)), 16));
    R(0) = LDS64((R(4)+0x100ull));
    x0_ = XLD((R(1)), 16);
    x_ADDPS(&x1_, x15_);
    XST((R(0)), x1_, 16);
    goto L_1a74c22;
L_1a74bc2:
    x0_ = x6_;
    STS32((R(4)+0xd0ull), 0x3f800000ull);
    x3_ = XLDS((R(4)+0xd0ull), 4);
    x_ADDPS(&x0_, x4_);
    x_SHUFPS(&x3_, x3_, 0);
    x_ADDPS(&x0_, x11_);
    x_DIVPS(&x3_, x0_);
    x2_ = x3_;
    x_MULPS(&x3_, x4_);
    x_MULPS(&x2_, x6_);
    x1_ = x3_;
    x_MULPS(&x1_, XLDS((R(4)), 16));
    XST((R(0)), x2_, 16);
    x0_ = x2_;
    x_MULPS(&x0_, XLDS((R(4)+0x10ull), 16));
    R(0) = LDS64((R(4)+0xf8ull));
    XST((R(0)), x3_, 16);
    x_ADDPS(&x1_, x0_);
    R(0) = LDS64((R(4)+0x100ull));
    x_ADDPS(&x1_, x15_);
    XST((R(0)), x1_, 16);
    x0_ = XLD((R(1)), 16);
    goto L_1a74c22;
L_1a74c22:
    x_SUBPS(&x0_, x1_);
    goto L_1a74c25;
L_1a74c25:
    x_MULPS(&x0_, x0_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    goto L_1a74c32;
L_1a74c32:
    x13_ = XLDS((R(4)+0x40ull), 16);
    R(11) = (R(4)+0xc8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x0_ = x1_;
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x15_ = XLDS((R(4)+0x20ull), 16);
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a74c80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1a74c80:
    R(11) = R(4);
    ST64((R(11)+0x10ull), R(3));
    ST64((R(11)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 4);
    R(0) = (R(11)+0xffffffffffffffd8ull);
    x_SUBSS(&x0_, XLD((R(1)), 4));
    x1_ = XLD((R(2)+0x4ull), 4);
    R(14) = R(2);
    x_SUBSS(&x1_, XLD((R(1)+0x4ull), 4));
    R(6) = LDS64((R(4)+0xa0ull));
    R(3) = R(9);
    ST64((R(11)+0xffffffffffffffb8ull), R(0));
    R(7) = R(8);
    XSTS((R(4)+0x40ull), x0_, 4);
    R(0) = (R(11)+0x8ull);
    x0_ = XLD((R(2)+0x8ull), 4);
    R(5) = R(1);
    x_SUBSS(&x0_, XLD((R(1)+0x8ull), 4));
    ST64((R(11)+0xffffffffffffffb0ull), R(0));
    R(2) = (R(11)+0xffffffffffffffc8ull);
    XSTS((R(4)+0x44ull), x1_, 4);
    ST64((R(11)+0xffffffffffffffa8ull), R(6));
    XSTS((R(4)+0x48ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a74cf2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1a740b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLDS((R(4)+0x80ull), 4);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    R(0) = LDS64((R(4)+0xa8ull));
    x3_ = x0_;
    if (CC_B(&F)) { goto L_1a74d62; }
    goto L_1a74d0e;
L_1a74d0e:
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    if (CC_A(&F)) { goto L_1a74d52; }
    goto L_1a74d17;
L_1a74d17:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a74d20; }
    goto L_1a74d1c;
L_1a74d1c:
    XST((R(0)), x2_, 4);
    goto L_1a74d20;
L_1a74d20:
    R(0) = LDS64((R(4)+0xb0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a74d4d; }
    goto L_1a74d2d;
L_1a74d2d:
    x0_ = XLDS((R(4)+0x50ull), 4);
    x1_ = XLDS((R(4)+0x54ull), 4);
    XST((R(0)), x0_, 4);
    x0_ = XLDS((R(4)+0x58ull), 4);
    XST((R(0)+0x8ull), x0_, 4);
    XST((R(0)+0x4ull), x1_, 4);
    goto L_1a74d4d;
L_1a74d4d:
    x0_ = x3_;
    goto L_1a74d8b;
L_1a74d52:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a74d5d; }
    goto L_1a74d57;
L_1a74d57:
    ST32((R(0)), 0x3f800000ull);
    goto L_1a74d5d;
L_1a74d5d:
    R(1) = R(14);
    goto L_1a74d70;
L_1a74d62:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a74d6d; }
    goto L_1a74d67;
L_1a74d67:
    ST32((R(0)), 0x0ull);
    goto L_1a74d6d;
L_1a74d6d:
    R(1) = R(5);
    goto L_1a74d70;
L_1a74d70:
    R(0) = LDS64((R(4)+0xb0ull));
    R(9) = R(6);
    R(8) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a74d8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1a74710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1a74d8b;
L_1a74d8b:
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x28ull));
    R(5) = LD64((R(11)+0x30ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1a74da0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a74da0:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(1)), 16);
    x0_ = XLDS(0x1f6d894ull, 4);
    R(0) = LDS64((R(4)+0x158ull));
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(2)), 16);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = x1_;
    x3_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0x168ull));
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(8)), 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(9)), 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = x8_;
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x12_ = x9_;
    XST((R(11)+0xffffffffffffff78ull), x13_, 16);
    ST32((R(11)+0x8ull), 0x3f800000ull);
    x_SHUFPS(&x7_, x1_, 0);
    XST((R(11)+0xffffffffffffff68ull), x14_, 16);
    x4_ = x7_;
    XST((R(11)+0xffffffffffffff58ull), x15_, 16);
    x15_ = XLD((R(11)+0x8ull), 4);
    XST((R(11)+0x8ull), x0_, 4);
    x0_ = XLDS(0x1f6da9cull, 4);
    x14_ = XLD((R(11)+0x8ull), 4);
    XST((R(11)+0x8ull), x0_, 4);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    XSTS((R(4)), x0_, 16);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    XSTS((R(4)+0x10ull), x0_, 16);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 170);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0x178ull));
    x_UNPCKHPS(&x9_, x0_);
    x_UNPCKLPS(&x12_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x1_, x1_, 170);
    x13_ = x12_;
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0x150ull));
    x_UNPCKLPS(&x0_, x1_);
    x_UNPCKHPS(&x3_, x1_);
    x_UNPCKLPS(&x9_, x3_);
    x5_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0x160ull));
    x3_ = XLDS((R(4)+0x50ull), 16);
    x_UNPCKHPS(&x13_, x0_);
    x_UNPCKLPS(&x12_, x0_);
    x0_ = x5_;
    x2_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0x170ull));
    x_UNPCKLPS(&x10_, x2_);
    x_UNPCKHPS(&x8_, x2_);
    x11_ = x10_;
    XSTS((R(4)+0x40ull), x9_, 16);
    x_UNPCKLPS(&x0_, XLD((R(0)), 16));
    x_UNPCKHPS(&x5_, XLD((R(0)), 16));
    x9_ = XLDS((R(4)+0x30ull), 16);
    x_UNPCKLPS(&x8_, x5_);
    x_MULPS(&x6_, x6_);
    x_SUBPS(&x3_, x8_);
    x_UNPCKHPS(&x11_, x0_);
    x_UNPCKLPS(&x10_, x0_);
    x_SUBPS(&x9_, x11_);
    XSTS((R(4)+0x70ull), x8_, 16);
    x_SUBPS(&x4_, x10_);
    x_SHUFPS(&x15_, x15_, 0);
    x2_ = x6_;
    x_SHUFPS(&x14_, x14_, 0);
    XSTS((R(4)+0x60ull), x7_, 16);
    x_SHUFPS(&x2_, x6_, 78);
    x5_ = x9_;
    x_MULPS(&x5_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x2_, x6_);
    ST32((R(11)+0x30ull), 0x3f800000ull);
    x6_ = XLDS((R(4)+0x40ull), 16);
    x7_ = x13_;
    x1_ = x6_;
    x_MULPS(&x7_, x13_);
    ST32((R(11)+0x40ull), 0x3f800000ull);
    x_MULPS(&x1_, x6_);
    x0_ = x12_;
    x_MULPS(&x0_, x12_);
    x8_ = x13_;
    x_MULPS(&x8_, XLDS((R(4)+0x10ull), 16));
    x_MULPS(&x9_, x13_);
    x_ADDPS(&x7_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, XLDS((R(4)), 16));
    x_ADDPS(&x7_, x1_);
    x1_ = x6_;
    x_MULPS(&x1_, XLDS((R(4)+0x20ull), 16));
    x_ADDPS(&x8_, x0_);
    x0_ = x4_;
    x_MULPS(&x4_, x12_);
    x_MULPS(&x0_, XLDS((R(4)), 16));
    x_ADDPS(&x8_, x1_);
    x1_ = x3_;
    x_MULPS(&x1_, XLDS((R(4)+0x20ull), 16));
    x_ADDPS(&x9_, x4_);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x3_, x6_);
    x4_ = x2_;
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x5_, x1_);
    x_SHUFPS(&x4_, x2_, 177);
    x_ADDPS(&x4_, x2_);
    x_ADDPS(&x9_, x3_);
    x2_ = x4_;
    x_MULPS(&x2_, x7_);
    x1_ = x9_;
    x_MULPS(&x1_, x8_);
    x_SUBPS(&x2_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x7_);
    x3_ = x2_;
    x_SUBPS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_CMPPS(&x3_, x14_, 2);
    x6_ = x3_;
    x_DIVPS(&x1_, x2_);
    x2_ = x4_;
    x_MINPS(&x1_, x15_);
    x_CMPPS(&x2_, x14_, 2);
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(11)+0x8ull), 4);
    x_ANDNPS(&x6_, x1_);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDPS(&x0_, x3_);
    x3_ = x2_;
    x_ORPS(&x6_, x0_);
    x0_ = XLD((R(11)+0x30ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x0_, x7_);
    x_MULPS(&x6_, x8_);
    x_XORPS(&x7_, x7_);
    x_ADDPS(&x6_, x9_);
    x_MULPS(&x6_, x0_);
    x0_ = XLD((R(11)+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x0_, x4_);
    x_MINPS(&x6_, x15_);
    x_MAXPS(&x6_, x7_);
    x1_ = x6_;
    x_MULPS(&x1_, x8_);
    x_SUBPS(&x1_, x5_);
    x_MULPS(&x1_, x0_);
    x_MINPS(&x1_, x15_);
    x_MAXPS(&x1_, x7_);
    x_ANDNPS(&x3_, x1_);
    R(0) = LDS64((R(4)+0x180ull));
    R(11) = (R(11));
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x2_ = x3_;
    x_MULPS(&x2_, XLDS((R(4)), 16));
    x1_ = x3_;
    x_MULPS(&x1_, XLDS((R(4)+0x10ull), 16));
    x0_ = x6_;
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_ADDPS(&x2_, XLDS((R(4)+0x60ull), 16));
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x_ADDPS(&x1_, XLDS((R(4)+0x30ull), 16));
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    XST((R(0)), x3_, 16);
    x_MULPS(&x3_, XLDS((R(4)+0x20ull), 16));
    R(0) = LDS64((R(4)+0x188ull));
    x_MULPS(&x0_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x_ADDPS(&x3_, XLDS((R(4)+0x50ull), 16));
    XST((R(0)), x6_, 16);
    x_ADDPS(&x0_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x_SUBPS(&x2_, x0_);
    x0_ = x6_;
    x_MULPS(&x6_, XLDS((R(4)+0x40ull), 16));
    x_MULPS(&x0_, x13_);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    x_ADDPS(&x6_, XLDS((R(4)+0x70ull), 16));
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x0_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x_SUBPS(&x3_, x6_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x3_, x3_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x2_);
    x0_ = x3_;
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a75110(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1a75110:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(2)), 16);
    x5_ = XLD((R(9)), 16);
    x4_ = x3_;
    x0_ = XLDS(0x1f6d894ull, 4);
    x2_ = x5_;
    x_MULPS(&x4_, x3_);
    ST32((R(0)+0x8ull), 0x3f800000ull);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(1)), 16);
    x_SUBPS(&x6_, XLD((R(8)), 16));
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x1_ = x4_;
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_MULPS(&x2_, x5_);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(0)+0x8ull), 4);
    XST((R(0)+0x8ull), x0_, 4);
    x0_ = x5_;
    x11_ = XLD((R(0)+0x8ull), 4);
    x_MULPS(&x0_, x3_);
    ST32((R(0)+0x8ull), 0x3f800000ull);
    XSTS((R(4)), x13_, 16);
    x_XORPS(&x13_, x13_);
    x10_ = XLD((R(0)+0x8ull), 4);
    x_MULPS(&x3_, x6_);
    x_UNPCKLPS(&x1_, x0_);
    x_UNPCKHPS(&x4_, x0_);
    x9_ = x1_;
    x0_ = x2_;
    x_SHUFPS(&x10_, x10_, 0);
    x_UNPCKLPS(&x0_, x3_);
    x_UNPCKLPS(&x1_, x0_);
    x_UNPCKHPS(&x9_, x0_);
    x_ADDPS(&x9_, x1_);
    x_UNPCKHPS(&x2_, x3_);
    x_UNPCKLPS(&x4_, x2_);
    x_MULPS(&x5_, x6_);
    x_SHUFPS(&x11_, x11_, 0);
    x_ADDPS(&x9_, x4_);
    x_SHUFPS(&x12_, x12_, 0);
    x0_ = x11_;
    x_CMPPS(&x0_, x9_, 1);
    x_DIVPS(&x10_, x9_);
    x8_ = x9_;
    x3_ = x9_;
    x_ANDPS(&x10_, x0_);
    x_SHUFPS(&x8_, x9_, 170);
    x_SHUFPS(&x3_, x9_, 85);
    x7_ = x9_;
    x_SHUFPS(&x7_, x9_, 255);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x0_, x5_);
    x_SHUFPS(&x9_, x9_, 0);
    x_MULPS(&x9_, x3_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 177);
    x_ADDPS(&x4_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x1_ = x4_;
    x_SUBPS(&x9_, x0_);
    x_MULPS(&x1_, x8_);
    x0_ = XLDS(0x1f6da9cull, 4);
    XST((R(0)+0x8ull), x0_, 4);
    x0_ = x7_;
    x_MULPS(&x0_, x3_);
    x2_ = x9_;
    x_CMPPS(&x2_, x11_, 1);
    x3_ = x2_;
    x_SUBPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDPS(&x0_, x2_);
    x_DIVPS(&x1_, x9_);
    x_MINPS(&x1_, x12_);
    x_MAXPS(&x1_, x13_);
    x_ANDNPS(&x3_, x1_);
    R(0) = LDS64((R(4)+0xb0ull));
    x_ORPS(&x3_, x0_);
    x6_ = XLDS((R(4)+0x70ull), 16);
    x0_ = x10_;
    x9_ = XLDS((R(4)+0x40ull), 16);
    x11_ = XLDS((R(4)+0x20ull), 16);
    x_SHUFPS(&x0_, x10_, 85);
    x_MULPS(&x3_, x8_);
    x_SHUFPS(&x10_, x10_, 0);
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x3_, x0_);
    x_MINPS(&x3_, x12_);
    x_MAXPS(&x3_, x13_);
    x1_ = x3_;
    x_MULPS(&x1_, x8_);
    x8_ = XLDS((R(4)+0x50ull), 16);
    x_SUBPS(&x1_, x7_);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x_MULPS(&x1_, x10_);
    x10_ = XLDS((R(4)+0x30ull), 16);
    x_MINPS(&x1_, x12_);
    x12_ = XLDS((R(4)+0x10ull), 16);
    x_MAXPS(&x1_, x13_);
    x13_ = XLDS((R(4)), 16);
    XST((R(0)), x1_, 16);
    R(0) = LDS64((R(4)+0xb8ull));
    XST((R(0)), x3_, 16);
    x0_ = XLD((R(9)), 16);
    x2_ = XLD((R(2)), 16);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x2_, XLD((R(1)), 16));
    x_ADDPS(&x0_, XLD((R(8)), 16));
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x2_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 78);
    x_ADDPS(&x1_, x2_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1a75320(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1a75320:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(2)), 4);
    x4_ = XLD((R(2)+0x4ull), 4);
    x2_ = x3_;
    x5_ = XLD((R(2)+0x8ull), 4);
    x0_ = x4_;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x1_ = x5_;
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    ST64((R(0)+0x8ull), R(5));
    ST64((R(0)+0x18ull), R(7));
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLDS(0x1f6da9cull, 4);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x2_, XLD((R(1)), 4));
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x0_, XLD((R(1)+0x4ull), 4));
    XSTS((R(4)+0x50ull), x3_, 4);
    x_ADDSS(&x1_, XLD((R(1)+0x8ull), 4));
    XST((R(0)+0xffffffffffffff88ull), x2_, 4);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    XST((R(0)+0xffffffffffffff8cull), x0_, 4);
    x0_ = x3_;
    XST((R(0)+0xffffffffffffff90ull), x1_, 4);
    x1_ = x5_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x54ull), x4_, 4);
    XSTS((R(4)+0x58ull), x5_, 4);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x7_, x2_);
    rt_ucomi(&F, x7_.f[0], (x10_).f[0]);
    if (CC_E(&F)) { goto L_1a75418; }
    goto L_1a753e4;
L_1a753e4:
    x9_ = x8_;
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(0x1ull);
    x_DIVSS(&x9_, x7_);
    x_MULSS(&x7_, x11_);
    x_MULSS(&x3_, x9_);
    x_MULSS(&x4_, x9_);
    x_MULSS(&x5_, x9_);
    XSTS((R(4)+0x50ull), x3_, 4);
    XSTS((R(4)+0x54ull), x4_, 4);
    XSTS((R(4)+0x58ull), x5_, 4);
    goto L_1a7541f;
L_1a75418:
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x9_ = x10_;
    goto L_1a7541f;
L_1a7541f:
    x3_ = XLD((R(9)), 4);
    x_XORPS(&x6_, x6_);
    x5_ = XLD((R(9)+0x8ull), 4);
    x0_ = x3_;
    x4_ = XLD((R(9)+0x4ull), 4);
    x2_ = x5_;
    x_MULSS(&x2_, x11_);
    x1_ = x4_;
    STS64((R(4)+0xf8ull), R(6));
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x2_, XLD((R(8)+0x8ull), 4));
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x0_, XLD((R(8)), 4));
    XSTS((R(4)+0x40ull), x3_, 4);
    x_ADDSS(&x1_, XLD((R(8)+0x4ull), 4));
    XSTS((R(4)+0x68ull), x2_, 4);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = x3_;
    XSTS((R(4)+0x64ull), x1_, 4);
    x1_ = x5_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x44ull), x4_, 4);
    XSTS((R(4)+0x48ull), x5_, 4);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x6_, x2_);
    rt_ucomi(&F, x6_.f[0], (x10_).f[0]);
    if (CC_E(&F)) { goto L_1a754df; }
    goto L_1a754af;
L_1a754af:
    x_DIVSS(&x8_, x6_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    x_MULSS(&x6_, x11_);
    x_MULSS(&x3_, x8_);
    x_MULSS(&x4_, x8_);
    x_MULSS(&x5_, x8_);
    XSTS((R(4)+0x40ull), x3_, 4);
    XSTS((R(4)+0x44ull), x4_, 4);
    XSTS((R(4)+0x48ull), x5_, 4);
    goto L_1a754e6;
L_1a754df:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x8_ = x10_;
    goto L_1a754e6;
L_1a754e6:
    R(3) = LDS64((R(4)+0x118ull));
    R(0) = (R(4)+0x40ull);
    R(7) = LDS64((R(4)+0x110ull));
    R(9) = (R(4)+0x60ull);
    STS64((R(4)+0x38ull), R(3));
    R(2) = (R(4)+0x50ull);
    STS64((R(4)+0x30ull), R(7));
    R(1) = (R(4)+0x70ull);
    XSTS((R(4)+0x28ull), x6_, 4);
    x2_ = x7_;
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a75527ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1a755b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLDS((R(4)+0x80ull), 16);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7554d; }
    goto L_1a75535;
L_1a75535:
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a75545; }
    goto L_1a7553a;
L_1a7553a:
    x_ADDSS(&x7_, XLD((R(7)), 4));
    x_MULSS(&x7_, x9_);
    goto L_1a75549;
L_1a75545:
    x7_ = x10_;
    goto L_1a75549;
L_1a75549:
    XST((R(7)), x7_, 4);
    goto L_1a7554d;
L_1a7554d:
    x9_ = XLDS((R(4)+0xa0ull), 16);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    R(7) = LDS64((R(4)+0x100ull));
    R(5) = LDS64((R(4)+0xf0ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a7558b; }
    goto L_1a75573;
L_1a75573:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a75583; }
    goto L_1a75578;
L_1a75578:
    x_ADDSS(&x6_, XLD((R(3)), 4));
    x_MULSS(&x6_, x8_);
    goto L_1a75587;
L_1a75583:
    x6_ = x10_;
    goto L_1a75587;
L_1a75587:
    XST((R(3)), x6_, 4);
    goto L_1a7558b;
L_1a7558b:
    R(6) = LDS64((R(4)+0xf8ull));
    R(11) = (R(4)+0xe0ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_1a755b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1a755b0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(2)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x6_, XLD((R(9)+0x4ull), 4));
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x7_, XLD((R(9)+0x8ull), 4));
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(2)), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = x2_;
    x2_ = XLD((R(2)+0x8ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = LDS64((R(4)+0xc0ull));
    x12_ = XLD((R(1)), 4);
    x_SUBSS(&x12_, XLD((R(9)), 4));
    XSTS((R(4)+0x10ull), x13_, 16);
    x4_ = XLD((R(0)+0x4ull), 4);
    x5_ = XLD((R(0)+0x8ull), 4);
    x0_ = x4_;
    x10_ = XLD((R(0)), 4);
    x1_ = x5_;
    XSTS((R(4)), x14_, 16);
    x9_ = x10_;
    x13_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x14_, x14_);
    x_MULSS(&x9_, x8_);
    x_MULSS(&x10_, x12_);
    x_MULSS(&x5_, x7_);
    x_MULSS(&x8_, x12_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x4_, x6_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x10_, x4_);
    x4_ = XLDS((R(4)+0xc8ull), 4);
    x_MULSS(&x7_, x7_);
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x10_, x5_);
    x5_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x12_, x12_);
    x_XORPS(&x9_, x13_);
    x_MULSS(&x6_, x6_);
    x_ADDSS(&x8_, x3_);
    x0_ = x9_;
    x_XORPS(&x10_, x13_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x12_, x6_);
    x_ADDSS(&x8_, x2_);
    x_ADDSS(&x12_, x7_);
    x7_ = x5_;
    x_SUBSS(&x7_, x0_);
    x_ANDPS(&x7_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x7_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1a75cc0; }
    goto L_1a756e0;
L_1a756e0:
    x6_ = x7_;
    x1_ = x7_;
    x3_ = x10_;
    x_MULSS(&x6_, x11_);
    x_MULSS(&x3_, x9_);
    x2_ = x8_;
    x0_ = x6_;
    x_MULSS(&x1_, x4_);
    x_XORPS(&x0_, x13_);
    x_MULSS(&x2_, x9_);
    x_SUBSS(&x3_, x8_);
    x_SUBSS(&x2_, x10_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    x0_ = x1_;
    x_XORPS(&x0_, x13_);
    if (CC_B(&F)) { goto L_1a75aad; }
    goto L_1a75722;
L_1a75722:
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1a758c6; }
    goto L_1a7572b;
L_1a7572b:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1a75824; }
    goto L_1a75734;
L_1a75734:
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1a75782; }
    goto L_1a75739;
L_1a75739:
    x_DIVSS(&x5_, x7_);
    x_ADDSS(&x10_, x10_);
    x_MULSS(&x3_, x5_);
    x_ADDSS(&x8_, x8_);
    x_MULSS(&x2_, x5_);
    x1_ = x3_;
    x_MULSS(&x1_, x9_);
    x0_ = x2_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x1_, x2_);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x1_, x10_);
    x_ADDSS(&x0_, x8_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x1_, x0_);
    goto L_1a75d34;
L_1a75782:
    x_MULSS(&x9_, x4_);
    x3_ = x11_;
    x_XORPS(&x3_, x13_);
    x2_ = x4_;
    x_ADDSS(&x9_, x8_);
    x_XORPS(&x9_, x13_);
    rt_ucomi(&F, x9_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1a757cb; }
    goto L_1a757a1;
L_1a757a1:
    x_ADDSS(&x9_, x9_);
    x1_ = x3_;
    x_SUBSS(&x1_, x9_);
    goto L_1a757ae;
L_1a757ae:
    x_MULSS(&x1_, x3_);
    goto L_1a757b2;
L_1a757b2:
    x_ADDSS(&x10_, x10_);
    x_ADDSS(&x10_, x4_);
    x_MULSS(&x10_, x4_);
    x_ADDSS(&x1_, x10_);
    goto L_1a75d34;
L_1a757cb:
    rt_ucomi(&F, x9_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1a757f4; }
    goto L_1a757d1;
L_1a757d1:
    x1_ = x10_;
    x3_ = x9_;
    x_ADDSS(&x1_, x1_);
    x_MULSS(&x9_, x9_);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x1_, x9_);
    goto L_1a75d34;
L_1a757f4:
    x_ADDSS(&x10_, x10_);
    x1_ = x11_;
    x_ADDSS(&x9_, x9_);
    x3_ = x11_;
    x_ADDSS(&x10_, x4_);
    x_SUBSS(&x1_, x9_);
    x_MULSS(&x10_, x4_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x1_, x10_);
    goto L_1a75d34;
L_1a75824:
    x2_ = x4_;
    x3_ = x11_;
    x_XORPS(&x2_, x13_);
    x_XORPS(&x3_, x13_);
    x0_ = x2_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x0_, x8_);
    x_XORPS(&x0_, x13_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1a75871; }
    goto L_1a75849;
L_1a75849:
    x_ADDSS(&x10_, x10_);
    x1_ = x3_;
    x_ADDSS(&x0_, x0_);
    x_ADDSS(&x10_, x2_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x10_, x2_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x1_, x10_);
    goto L_1a75d34;
L_1a75871:
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1a75898; }
    goto L_1a75877;
L_1a75877:
    x1_ = x10_;
    x3_ = x0_;
    x_ADDSS(&x1_, x10_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x2_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x1_, x0_);
    goto L_1a75d34;
L_1a75898:
    x_ADDSS(&x10_, x10_);
    x1_ = x11_;
    x_ADDSS(&x0_, x0_);
    x3_ = x11_;
    x_ADDSS(&x10_, x2_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x10_, x2_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x1_, x10_);
    goto L_1a75d34;
L_1a758c6:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    x3_ = x11_;
    if (CC_B(&F)) { goto L_1a759fd; }
    goto L_1a758d3;
L_1a758d3:
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    x2_ = x4_;
    if (CC_A(&F)) { goto L_1a7597a; }
    goto L_1a758df;
L_1a758df:
    x_MULSS(&x9_, x11_);
    x_XORPS(&x2_, x13_);
    x_ADDSS(&x9_, x10_);
    x_XORPS(&x9_, x13_);
    rt_ucomi(&F, x9_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1a75921; }
    goto L_1a758f7;
L_1a758f7:
    x_ADDSS(&x9_, x9_);
    x1_ = x2_;
    x_SUBSS(&x1_, x9_);
    x_MULSS(&x1_, x2_);
    goto L_1a75908;
L_1a75908:
    x_ADDSS(&x8_, x8_);
    x_ADDSS(&x8_, x11_);
    x_MULSS(&x8_, x11_);
    x_ADDSS(&x1_, x8_);
    goto L_1a75d34;
L_1a75921:
    rt_ucomi(&F, x9_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_1a7594d; }
    goto L_1a75927;
L_1a75927:
    x1_ = x8_;
    x2_ = x9_;
    x_ADDSS(&x1_, x8_);
    x_MULSS(&x9_, x9_);
    x_ADDSS(&x1_, x11_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x1_, x9_);
    goto L_1a75d34;
L_1a7594d:
    x_ADDSS(&x8_, x8_);
    x1_ = x4_;
    x_ADDSS(&x9_, x9_);
    x2_ = x4_;
    x_ADDSS(&x8_, x11_);
    x_SUBSS(&x1_, x9_);
    x_MULSS(&x8_, x11_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x1_, x8_);
    goto L_1a75d34;
L_1a7597a:
    x0_ = x9_;
    x_XORPS(&x3_, x13_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x0_, x8_);
    x_XORPS(&x0_, x13_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1a759a4; }
    goto L_1a75994;
L_1a75994:
    x_ADDSS(&x0_, x0_);
    x1_ = x3_;
    x_SUBSS(&x1_, x0_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a7599full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a757ae;
L_1a759a4:
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1a759cb; }
    goto L_1a759aa;
L_1a759aa:
    x1_ = x10_;
    x3_ = x0_;
    x_ADDSS(&x1_, x10_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x1_, x0_);
    goto L_1a75d34;
L_1a759cb:
    x_MULSS(&x9_, x11_);
    x2_ = x4_;
    x_XORPS(&x2_, x13_);
    x3_ = x11_;
    x_ADDSS(&x9_, x10_);
    x_XORPS(&x9_, x13_);
    rt_ucomi(&F, x9_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a759e8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a758f7; }
    goto L_1a759ee;
L_1a759ee:
    rt_ucomi(&F, x9_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_1a75a85; }
    goto L_1a759f8;
L_1a759f8:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a759f8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a75927;
L_1a759fd:
    x2_ = x4_;
    x_XORPS(&x3_, x13_);
    x_XORPS(&x2_, x13_);
    x0_ = x2_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x0_, x8_);
    x_XORPS(&x0_, x13_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1a75a46; }
    goto L_1a75a1e;
L_1a75a1e:
    x_ADDSS(&x10_, x10_);
    x1_ = x3_;
    x_ADDSS(&x0_, x0_);
    x_ADDSS(&x10_, x2_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x10_, x2_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x1_, x10_);
    goto L_1a75d34;
L_1a75a46:
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1a75a6d; }
    goto L_1a75a4c;
L_1a75a4c:
    x1_ = x10_;
    x3_ = x0_;
    x_ADDSS(&x1_, x10_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x2_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x1_, x0_);
    goto L_1a75d34;
L_1a75a6d:
    x_MULSS(&x9_, x11_);
    x3_ = x11_;
    x_ADDSS(&x9_, x10_);
    x_XORPS(&x9_, x13_);
    rt_ucomi(&F, x9_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1a75a9e; }
    goto L_1a75a85;
L_1a75a85:
    x_ADDSS(&x9_, x9_);
    x1_ = x4_;
    x2_ = x4_;
    x_SUBSS(&x1_, x9_);
    x_MULSS(&x1_, x4_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a75a99ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a75908;
L_1a75a9e:
    rt_ucomi(&F, x9_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a75aa2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a758f7; }
    goto L_1a75aa8;
L_1a75aa8:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a75aa8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a75927;
L_1a75aad:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1a75c06; }
    goto L_1a75ab6;
L_1a75ab6:
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    x2_ = x4_;
    if (CC_A(&F)) { goto L_1a75b5d; }
    goto L_1a75ac2;
L_1a75ac2:
    x3_ = x11_;
    x_XORPS(&x2_, x13_);
    x_XORPS(&x3_, x13_);
    x0_ = x3_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x0_, x10_);
    x_XORPS(&x0_, x13_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1a75b0c; }
    goto L_1a75ae4;
L_1a75ae4:
    x_ADDSS(&x8_, x8_);
    x1_ = x2_;
    x_ADDSS(&x0_, x0_);
    x_ADDSS(&x8_, x3_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x8_, x3_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x1_, x8_);
    goto L_1a75d34;
L_1a75b0c:
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_1a75b32; }
    goto L_1a75b11;
L_1a75b11:
    x1_ = x8_;
    x2_ = x0_;
    x_ADDSS(&x1_, x8_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x1_, x0_);
    goto L_1a75d34;
L_1a75b32:
    x_ADDSS(&x8_, x8_);
    x1_ = x4_;
    x_ADDSS(&x0_, x0_);
    x2_ = x4_;
    x_ADDSS(&x8_, x3_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x8_, x3_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x1_, x8_);
    goto L_1a75d34;
L_1a75b5d:
    x0_ = x9_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x0_, x8_);
    x_XORPS(&x0_, x13_);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    x3_ = x0_;
    if (CC_BE(&F)) { goto L_1a75b91; }
    goto L_1a75b77;
L_1a75b77:
    x_ADDSS(&x0_, x0_);
    x1_ = x11_;
    x3_ = x11_;
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x1_, x11_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a75b8cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a757b2;
L_1a75b91:
    x_XORPS(&x11_, x13_);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_1a75bb9; }
    goto L_1a75b9b;
L_1a75b9b:
    x1_ = x10_;
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x10_);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x1_, x0_);
    goto L_1a75d34;
L_1a75bb9:
    x3_ = x11_;
    x2_ = x4_;
    x0_ = x3_;
    x_XORPS(&x2_, x13_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x0_, x10_);
    x_XORPS(&x0_, x13_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a75bd8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a75b0c; }
    goto L_1a75bde;
L_1a75bde:
    x_ADDSS(&x8_, x8_);
    x1_ = x2_;
    x_ADDSS(&x0_, x0_);
    x_ADDSS(&x8_, x3_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x8_, x3_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x1_, x8_);
    goto L_1a75d34;
L_1a75c06:
    x2_ = x4_;
    x_XORPS(&x2_, x13_);
    x0_ = x2_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x0_, x8_);
    x_XORPS(&x0_, x13_);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    x3_ = x0_;
    if (CC_BE(&F)) { goto L_1a75c55; }
    goto L_1a75c27;
L_1a75c27:
    x_ADDSS(&x10_, x10_);
    x1_ = x11_;
    x_ADDSS(&x0_, x0_);
    x3_ = x11_;
    x_ADDSS(&x10_, x2_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x10_, x2_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x1_, x10_);
    goto L_1a75d34;
L_1a75c55:
    x_XORPS(&x11_, x13_);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_1a75c7d; }
    goto L_1a75c5f;
L_1a75c5f:
    x1_ = x10_;
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x10_);
    x_ADDSS(&x1_, x2_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x1_, x0_);
    goto L_1a75d34;
L_1a75c7d:
    x3_ = x11_;
    x0_ = x3_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x0_, x10_);
    x_XORPS(&x0_, x13_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a75c95ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a75b0c; }
    goto L_1a75c9b;
L_1a75c9b:
    x_ADDSS(&x8_, x8_);
    x1_ = x2_;
    x_ADDSS(&x0_, x0_);
    x_ADDSS(&x8_, x3_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x8_, x3_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x1_, x8_);
    goto L_1a75d34;
L_1a75cc0:
    rt_ucomi(&F, x9_.f[0], (x14_).f[0]);
    x_ADDSS(&x11_, x4_);
    if (CC_BE(&F)) { goto L_1a75cd5; }
    goto L_1a75ccb;
L_1a75ccb:
    x3_ = XLDS(0x1f6e1d0ull, 4);
    goto L_1a75cd8;
L_1a75cd5:
    x3_ = x5_;
    goto L_1a75cd8;
L_1a75cd8:
    x0_ = x3_;
    x1_ = x8_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x1_, x0_);
    x0_ = x11_;
    x_XORPS(&x0_, x13_);
    x_MULSS(&x1_, XLDS(0x1f6da9cull, 4));
    x2_ = x1_;
    x_XORPS(&x2_, x13_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1a75d0c; }
    goto L_1a75d04;
L_1a75d04:
    x0_ = x2_;
    x_MINSS(&x0_, x11_);
    goto L_1a75d0c;
L_1a75d0c:
    x2_ = x0_;
    x_ADDSS(&x1_, x1_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x1_, x0_);
    x_DIVSS(&x2_, x11_);
    x_MULSS(&x1_, x0_);
    x_XORPS(&x2_, x13_);
    x_MULSS(&x3_, x2_);
    x_ADDSS(&x3_, x0_);
    goto L_1a75d34;
L_1a75d34:
    R(0) = LDS64((R(4)+0xd0ull));
    x_ADDSS(&x1_, x12_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a75d4a; }
    goto L_1a75d46;
L_1a75d46:
    XST((R(0)), x3_, 4);
    goto L_1a75d4a;
L_1a75d4a:
    R(0) = LDS64((R(4)+0xd8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a75d5b; }
    goto L_1a75d57;
L_1a75d57:
    XST((R(0)), x2_, 4);
    goto L_1a75d5b;
L_1a75d5b:
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x98ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_MAXSS(&x1_, x14_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x0_ = x1_;
    x13_ = XLDS((R(4)+0x10ull), 16);
    x14_ = XLDS((R(4)), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1a75da0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a75da0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffef8ull);
    { uint64_t a_ = R(4), b_ = 0x1f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(2)), 16);
    R(6) = R(9);
    x_SUBPS(&x5_, XLD((R(1)), 16));
    x3_ = XLD((R(1)), 16);
    R(7) = R(8);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(3) = R(2);
    x6_ = XLD((R(8)), 16);
    R(14) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x_SUBPS(&x3_, x6_);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x2_ = x10_;
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    R(0) = LD64((R(5)+0x130ull));
    x15_ = XLD((R(9)), 16);
    x_SUBPS(&x15_, x6_);
    ST32((R(5)+0x130ull), 0x3f800000ull);
    x14_ = XLD((R(5)+0x130ull), 4);
    x0_ = XLD((R(0)), 16);
    x8_ = x0_;
    x_SHUFPS(&x14_, x14_, 0);
    x_SUBPS(&x0_, XLD((R(9)), 16));
    x_SUBPS(&x8_, x6_);
    XST((R(5)+0xffffffffffffffe0ull), x5_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x5_, 16);
    XSTS((R(4)+0x70ull), x15_, 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x7_ = x8_;
    x0_ = x15_;
    XST((R(5)+0x10ull), x8_, 16);
    x_MULPS(&x0_, x15_);
    XST((R(5)+0xffffffffffffffa0ull), x8_, 16);
    x_SHUFPS(&x7_, x8_, 210);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x15_);
    x11_ = x1_;
    x_SHUFPS(&x11_, x1_, 177);
    x_ADDPS(&x11_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    XST((R(5)+0xffffffffffffff90ull), x11_, 16);
    x9_ = x1_;
    x_SHUFPS(&x9_, x1_, 177);
    x_ADDPS(&x9_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    XST((R(5)+0x20ull), x9_, 16);
    x_MULPS(&x0_, x9_);
    x13_ = x1_;
    x_SHUFPS(&x13_, x1_, 177);
    x_ADDPS(&x13_, x1_);
    x1_ = x13_;
    XST((R(5)+0xffffffffffffff80ull), x13_, 16);
    x_MULPS(&x1_, x11_);
    x_SUBPS(&x1_, x0_);
    x0_ = x15_;
    x_SHUFPS(&x0_, x15_, 210);
    x_DIVPS(&x14_, x1_);
    x_CMPPS(&x2_, x1_, 1);
    x1_ = x8_;
    x_ANDPS(&x14_, x2_);
    x_SHUFPS(&x1_, x8_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = x15_;
    x_SHUFPS(&x0_, x15_, 201);
    x_MULPS(&x7_, x0_);
    x_SUBPS(&x7_, x1_);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x7_, x0_);
    x4_ = x7_;
    x_MULPS(&x4_, x3_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x0_, x4_);
    x12_ = x0_;
    x_SHUFPS(&x12_, x0_, 177);
    x_ADDPS(&x12_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x30ull), x0_, 16);
    x0_ = XLD((R(2)), 16);
    x_SUBPS(&x0_, x6_);
    x_MULPS(&x0_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    XST((R(5)), x0_, 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x40ull), x1_, 16);
    x_CMPPS(&x0_, x10_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a76107; }
    goto L_1a75fb5;
L_1a75fb5:
    x2_ = x4_;
    ST32((R(5)+0x130ull), 0x3f800000ull);
    x6_ = XLD((R(5)+0x130ull), 4);
    x0_ = x7_;
    x_MULPS(&x0_, x5_);
    ST32((R(5)+0x130ull), 0x34000000ull);
    x_SHUFPS(&x2_, x4_, 78);
    x_ADDPS(&x2_, x4_);
    x_SHUFPS(&x6_, x6_, 0);
    ST32((R(5)+0x110ull), 0x34000000ull);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_DIVPS(&x6_, x0_);
    x0_ = x10_;
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x6_, x0_);
    x_MULPS(&x6_, x5_);
    x_ADDPS(&x6_, XLD((R(1)), 16));
    x2_ = x6_;
    x_SUBPS(&x2_, XLD((R(8)), 16));
    x0_ = x2_;
    x_MULPS(&x2_, x8_);
    x_MULPS(&x0_, x15_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x5_ = x0_;
    x_ADDPS(&x3_, x1_);
    x_SHUFPS(&x5_, x0_, 177);
    x_ADDPS(&x5_, x0_);
    x4_ = x3_;
    x_MULPS(&x3_, x9_);
    x0_ = x5_;
    x_MULPS(&x4_, x13_);
    x_MULPS(&x0_, x9_);
    x_MULPS(&x5_, x11_);
    x_SUBPS(&x4_, x0_);
    x0_ = XLD((R(5)+0x130ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x5_, x3_);
    ST32((R(5)+0x130ull), 0x3f800000ull);
    x1_ = XLD((R(5)+0x130ull), 4);
    x3_ = x10_;
    x_SUBPS(&x3_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = XLD((R(5)+0x110ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x5_, x14_);
    x_MULPS(&x4_, x14_);
    x0_ = x3_;
    x_CMPPS(&x0_, x5_, 2);
    x2_ = x5_;
    x_CMPPS(&x2_, x1_, 2);
    x_ANDPS(&x2_, x0_);
    x_ADDPS(&x5_, x4_);
    x0_ = x4_;
    x_CMPPS(&x0_, x1_, 2);
    x_CMPPS(&x3_, x4_, 2);
    x_ANDPS(&x0_, x3_);
    x_CMPPS(&x5_, x1_, 1);
    x_ANDPS(&x2_, x5_);
    x_ANDPS(&x2_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a76107; }
    goto L_1a760ea;
L_1a760ea:
    R(0) = LD64((R(5)+0x140ull));
    x0_ = x10_;
    XST((R(0)), x6_, 16);
    R(0) = LD64((R(5)+0x138ull));
    XST((R(0)), x6_, 16);
    goto L_1a76510;
L_1a76107:
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x58ull), R(0));
    R(9) = (R(4)+0x70ull);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x50ull), R(0));
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x40ull), R(7));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x30ull), R(7));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1a76152ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a74da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x13_ = XLD((R(14)), 16);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 0);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 85);
    x3_ = x0_;
    x_SHUFPS(&x3_, x3_, 170);
    x5_ = x2_;
    x_CMPPS(&x5_, x3_, 1);
    x6_ = x4_;
    x0_ = x4_;
    x_CMPPS(&x0_, x2_, 1);
    x_CMPPS(&x6_, x3_, 1);
    x_ANDPS(&x6_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x4_, 2);
    x_ANDPS(&x5_, x0_);
    x11_ = x6_;
    x1_ = x5_;
    x0_ = x5_;
    x_ANDNPS(&x1_, x3_);
    x_ANDPS(&x0_, x2_);
    x3_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_ORPS(&x1_, x0_);
    x_ANDNPS(&x11_, x1_);
    x0_ = x6_;
    x_ANDPS(&x0_, x4_);
    x1_ = x3_;
    x4_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_ORPS(&x11_, x0_);
    x_SHUFPS(&x1_, x3_, 85);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 170);
    x2_ = x5_;
    x_MULPS(&x1_, x4_);
    x10_ = x6_;
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x3_, x3_, 0);
    x_ADDPS(&x1_, x13_);
    x_MULPS(&x3_, x4_);
    x4_ = XLD((R(7)), 16);
    x_ADDPS(&x0_, x13_);
    x_ANDPS(&x1_, x5_);
    x_ADDPS(&x3_, x13_);
    x13_ = x6_;
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_ANDNPS(&x10_, x2_);
    x2_ = x5_;
    x_ANDPS(&x3_, x6_);
    x_ORPS(&x10_, x3_);
    x3_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x0_ = x3_;
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_MULPS(&x1_, XLDS((R(4)+0x60ull), 16));
    x_SHUFPS(&x0_, x3_, 170);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x1_, XLD((R(6)), 16));
    x_SHUFPS(&x3_, x3_, 0);
    x_ADDPS(&x0_, x4_);
    x_ANDPS(&x1_, x5_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_ANDNPS(&x13_, x2_);
    x_MULPS(&x3_, x15_);
    ST32((R(5)+0x130ull), 0x34000000ull);
    x_MULPS(&x12_, x7_);
    ST32((R(5)+0x110ull), 0x34000000ull);
    x_ADDPS(&x3_, x4_);
    XSTS((R(4)+0x60ull), x12_, 16);
    x12_ = XLD((R(14)), 16);
    x_SUBPS(&x12_, XLDS((R(4)+0x60ull), 16));
    x_ANDPS(&x3_, x6_);
    x_XORPS(&x6_, x6_);
    x_ORPS(&x13_, x3_);
    x2_ = x12_;
    x_SUBPS(&x2_, x4_);
    x0_ = x2_;
    x_MULPS(&x2_, x8_);
    x8_ = XLD((R(3)), 16);
    x_MULPS(&x0_, x15_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x2_ = x6_;
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x4_ = x0_;
    x_ADDPS(&x3_, x1_);
    x_SHUFPS(&x4_, x0_, 177);
    x_ADDPS(&x4_, x0_);
    x5_ = x3_;
    x_MULPS(&x3_, x9_);
    x_MULPS(&x5_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x0_ = x4_;
    x_MULPS(&x4_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_MULPS(&x0_, x9_);
    x_SUBPS(&x4_, x3_);
    x_SUBPS(&x5_, x0_);
    x0_ = XLD((R(5)+0x130ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x0_);
    ST32((R(5)+0x130ull), 0x3f800000ull);
    x0_ = XLD((R(5)+0x110ull), 4);
    x1_ = XLD((R(5)+0x130ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x4_, x14_);
    x9_ = x2_;
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x5_, x14_);
    x_CMPPS(&x9_, x4_, 2);
    x0_ = x4_;
    x_CMPPS(&x0_, x1_, 2);
    x_ANDPS(&x9_, x0_);
    x_ADDPS(&x4_, x5_);
    x0_ = XLD((R(5)), 16);
    x_MULPS(&x0_, x7_);
    x_CMPPS(&x2_, x5_, 2);
    x_CMPPS(&x4_, x1_, 1);
    x_CMPPS(&x5_, x1_, 2);
    x_SUBPS(&x8_, x0_);
    x_ANDPS(&x9_, x4_);
    x_ANDPS(&x2_, x5_);
    x_ANDPS(&x9_, x2_);
    x2_ = x8_;
    x_SUBPS(&x2_, XLD((R(7)), 16));
    x0_ = x2_;
    x_MULPS(&x2_, XLD((R(5)+0x10ull), 16));
    x_MULPS(&x0_, x15_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x4_ = x0_;
    x_ADDPS(&x3_, x1_);
    x_SHUFPS(&x4_, x0_, 177);
    x_ADDPS(&x4_, x0_);
    x0_ = x4_;
    ST32((R(5)+0x130ull), 0x34000000ull);
    x_MULPS(&x0_, XLD((R(5)+0x20ull), 16));
    x2_ = x3_;
    ST32((R(5)+0x110ull), 0x34000000ull);
    x_MULPS(&x4_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_MULPS(&x2_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_MULPS(&x3_, XLD((R(5)+0x20ull), 16));
    x_SUBPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x130ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x6_, x0_);
    ST32((R(5)+0x130ull), 0x3f800000ull);
    x0_ = XLD((R(5)+0x110ull), 4);
    x_SUBPS(&x4_, x3_);
    x1_ = XLD((R(5)+0x130ull), 4);
    x3_ = XLD((R(5)+0x40ull), 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x4_, x14_);
    x_MULPS(&x2_, x14_);
    x0_ = x6_;
    x14_ = XLD((R(5)+0x30ull), 16);
    x_CMPPS(&x0_, x4_, 2);
    x7_ = x4_;
    x5_ = x14_;
    x_CMPPS(&x14_, XLD((R(5)+0x40ull), 16), 1);
    x_CMPPS(&x7_, x1_, 2);
    x_ANDPS(&x7_, x0_);
    x_ADDPS(&x4_, x2_);
    x_CMPPS(&x6_, x2_, 2);
    x0_ = x2_;
    x2_ = x9_;
    x_CMPPS(&x0_, x1_, 2);
    x_ANDPS(&x0_, x6_);
    x_CMPPS(&x4_, x1_, 1);
    x_ANDPS(&x7_, x4_);
    x_ANDPS(&x7_, x0_);
    x_CMPPS(&x3_, x11_, 1);
    x_CMPPS(&x5_, x11_, 1);
    x0_ = x3_;
    x1_ = x3_;
    x_ANDPS(&x1_, XLD((R(3)), 16));
    x_ANDNPS(&x0_, x10_);
    x_ORPS(&x1_, x0_);
    x6_ = x7_;
    x_ANDPS(&x1_, x7_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x10_);
    x_ANDPS(&x6_, x9_);
    x_ORPS(&x1_, x0_);
    x4_ = x6_;
    x_ANDNPS(&x2_, x1_);
    x0_ = x5_;
    x_ANDNPS(&x0_, x10_);
    x1_ = x5_;
    x_ANDPS(&x1_, XLD((R(14)), 16));
    x_ORPS(&x1_, x0_);
    x0_ = x14_;
    x_ANDPS(&x0_, XLD((R(14)), 16));
    x_ANDPS(&x1_, x9_);
    x_ORPS(&x2_, x1_);
    x1_ = x14_;
    x_ANDNPS(&x1_, XLD((R(3)), 16));
    x_ANDNPS(&x4_, x2_);
    x_ORPS(&x1_, x0_);
    x0_ = x3_;
    x_ANDPS(&x0_, x8_);
    x_ANDPS(&x1_, x6_);
    x_ORPS(&x4_, x1_);
    x_ANDNPS(&x3_, x13_);
    x_ORPS(&x0_, x3_);
    x1_ = x9_;
    x_ANDPS(&x0_, x7_);
    x_ANDNPS(&x7_, x13_);
    x_ORPS(&x0_, x7_);
    x_ANDNPS(&x1_, x0_);
    x0_ = x5_;
    x_ANDPS(&x0_, x12_);
    x_ANDNPS(&x5_, x13_);
    R(0) = LD64((R(5)+0x138ull));
    x_ORPS(&x0_, x5_);
    x_ANDPS(&x0_, x9_);
    x2_ = x6_;
    x_ORPS(&x1_, x0_);
    x0_ = x14_;
    x_ANDNPS(&x0_, x8_);
    x_ANDNPS(&x2_, x1_);
    XST((R(0)), x4_, 16);
    x_ANDPS(&x14_, x12_);
    R(0) = LD64((R(5)+0x140ull));
    x_ORPS(&x0_, x14_);
    x_ANDPS(&x0_, x6_);
    x_ORPS(&x2_, x0_);
    x0_ = x2_;
    x_SUBPS(&x0_, x4_);
    XST((R(0)), x2_, 16);
    x_MULPS(&x0_, x0_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    goto L_1a76510;
L_1a76510:
    R(11) = (R(4)+0x1f0ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a76560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a76560:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff80ull);
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(14) = R(9);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    R(7) = R(8);
    x8_ = XLD((R(2)+0x4ull), 4);
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x0_ = x8_;
    x9_ = XLD((R(2)), 4);
    R(3) = R(1);
    x_MULSS(&x0_, x8_);
    x7_ = x9_;
    x_MULSS(&x7_, x9_);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffffd8ull), x7_, 4);
    x1_ = x10_;
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x7_, x0_);
    XSTS((R(5)+0xffffffffffffffa4ull), x8_, 4);
    XSTS((R(5)+0xffffffffffffffc4ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffbcull), x9_, 4);
    x_ADDSS(&x7_, x1_);
    XSTS((R(5)+0xffffffffffffffa8ull), x10_, 4);
    XSTS((R(5)+0xffffffffffffffb4ull), x1_, 4);
    rt_ucomi(&F, x7_.f[0], (XLDS(0x1f6d868ull, 4)).f[0]);
    XSTS((R(5)+0xffffffffffffffccull), x7_, 4);
    if (CC_AE(&F)) { goto L_1a7670a; }
    goto L_1a76601;
L_1a76601:
    R(0) = LDS64((R(5)+0xc8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a76613; }
    goto L_1a7660d;
L_1a7660d:
    ST32((R(0)), 0x0ull);
    goto L_1a76613;
L_1a76613:
    R(0) = LDS64((R(5)+0xc0ull));
    R(1) = (R(4)+0x48ull);
    x4_ = XLD((R(8)), 4);
    R(2) = R(3);
    x3_ = XLD((R(8)+0x4ull), 4);
    x0_ = x4_;
    x_ADDSS(&x0_, XLD((R(9)), 4));
    x_ADDSS(&x4_, XLD((R(0)), 4));
    x2_ = XLD((R(8)+0x8ull), 4);
    x1_ = x3_;
    x_ADDSS(&x3_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(9)+0x4ull), 4));
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = x2_;
    x_ADDSS(&x2_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x0_, XLD((R(9)+0x8ull), 4));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    XSTS((R(5)+0xffffffffffffff80ull), x4_, 4);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(4)+0x60ull);
    R(0) = (R(5)+0xa8ull);
    XSTS((R(4)+0x64ull), x1_, 4);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x68ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x3_, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x1a766a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a73bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(5)+0xd0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a766bc; }
    goto L_1a766b0;
L_1a766b0:
    x0_ = XLDS((R(5)+0xa8ull), 4);
    XST((R(0)), x0_, 4);
    goto L_1a766bc;
L_1a766bc:
    R(0) = LDS64((R(5)+0xd8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a766d1; }
    goto L_1a766c8;
L_1a766c8:
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    XST((R(0)), x0_, 4);
    goto L_1a766d1;
L_1a766d1:
    x2_ = XLDS((R(4)+0x48ull), 4);
    x0_ = XLDS((R(4)+0x4cull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x4ull), 4));
    x_SUBSS(&x2_, XLD((R(3)), 4));
    x1_ = XLDS((R(4)+0x50ull), 4);
    x_SUBSS(&x1_, XLD((R(3)+0x8ull), 4));
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x0_, x1_);
    goto L_1a78138;
L_1a7670a:
    x0_ = XLD((R(8)+0x8ull), 4);
    x2_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(1)+0x4ull), 4));
    x5_ = XLD((R(8)), 4);
    x_SUBSS(&x5_, XLD((R(1)), 4));
    XSTS((R(5)+0xffffffffffffffb8ull), x0_, 4);
    x_SUBSS(&x0_, XLD((R(1)+0x8ull), 4));
    STS64((R(4)+0x1a0ull), R(15));
    R(15) = LDS64((R(5)+0xc0ull));
    XSTS((R(4)+0x170ull), x6_, 16);
    x6_ = XLD((R(9)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    x1_ = x6_;
    x_MULSS(&x1_, x10_);
    XSTS((R(4)+0x120ull), x11_, 16);
    x11_ = XLD((R(15)), 4);
    XSTS((R(4)+0x110ull), x12_, 16);
    x4_ = x11_;
    x12_ = XLD((R(15)+0x4ull), 4);
    XSTS((R(4)+0x100ull), x13_, 16);
    x13_ = XLD((R(15)+0x8ull), 4);
    x_MULSS(&x4_, x9_);
    XSTS((R(4)+0xf0ull), x14_, 16);
    x14_ = XLD((R(9)), 4);
    XSTS((R(4)+0xe0ull), x15_, 16);
    x3_ = x14_;
    x15_ = XLD((R(9)+0x4ull), 4);
    x_MULSS(&x3_, x9_);
    x0_ = x15_;
    x_MULSS(&x0_, x8_);
    XSTS((R(5)+0xffffffffffffffacull), x5_, 4);
    x_MULSS(&x5_, x9_);
    x_ADDSS(&x3_, x0_);
    XSTS((R(4)+0x7cull), x2_, 4);
    x0_ = x12_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x3_, x1_);
    x1_ = x13_;
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x1_, x10_);
    x0_ = x15_;
    x_MULSS(&x0_, x15_);
    x_XORPS(&x3_, XLDS(0x1f70010ull, 16));
    x_ADDSS(&x4_, x1_);
    x1_ = x14_;
    XSTS((R(5)+0xffffffffffffffc8ull), x3_, 4);
    x_MULSS(&x1_, x14_);
    x_XORPS(&x4_, XLDS(0x1f70010ull, 16));
    x_ADDSS(&x1_, x0_);
    XSTS((R(5)+0xffffffffffffffd0ull), x4_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    x1_ = x6_;
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x0_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x14_);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = x12_;
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = x13_;
    x0_ = XLDS((R(4)+0x44ull), 4);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x0_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x11_);
    XSTS((R(4)+0x44ull), x0_, 4);
    x0_ = x12_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x78ull), x1_, 4);
    x1_ = x13_;
    x0_ = XLDS((R(4)+0x78ull), 4);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x0_, x1_);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x5_, x0_);
    x1_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, x15_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x5_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x_MULSS(&x1_, x6_);
    x_XORPS(&x5_, XLDS(0x1f70010ull, 16));
    XSTS((R(5)+0xffffffffffffffd4ull), x5_, 4);
    x5_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    x_MULSS(&x5_, x14_);
    x_ADDSS(&x5_, x0_);
    x0_ = x2_;
    x2_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x5_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x_MULSS(&x1_, x13_);
    XSTS((R(5)+0xffffffffffffffc0ull), x5_, 4);
    x5_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    x_MULSS(&x5_, x11_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x1_);
    x1_ = XLDS((R(4)+0x44ull), 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x5_, 4);
    x5_ = XLDS((R(4)+0x78ull), 4);
    x0_ = x5_;
    x_MULSS(&x0_, x2_);
    XSTS((R(5)+0xa8ull), x0_, 4);
    x0_ = x1_;
    x7_ = XLDS((R(5)+0xa8ull), 4);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x7_, x0_);
    x0_ = x1_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x3_);
    XSTS((R(4)+0x74ull), x0_, 4);
    x0_ = x5_;
    x5_ = XLDS((R(4)+0x74ull), 4);
    x_MULSS(&x0_, x3_);
    XSTS((R(5)+0xa8ull), x7_, 4);
    x_SUBSS(&x5_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x74ull), x5_, 4);
    x2_ = x5_;
    x0_ = x7_;
    x7_ = XLDS((R(5)+0xffffffffffffffccull), 4);
    x5_ = x11_;
    x_MULSS(&x2_, x3_);
    x_MULSS(&x0_, x7_);
    XSTS((R(4)+0x58ull), x1_, 4);
    x_MULSS(&x1_, x4_);
    x4_ = x13_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x5_, x6_);
    x0_ = x12_;
    x_MULSS(&x4_, x15_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x4_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x14_);
    XSTS((R(4)+0x70ull), x2_, 4);
    x2_ = x12_;
    x_MULSS(&x2_, x14_);
    x_SUBSS(&x5_, x0_);
    x3_ = x4_;
    x_MULSS(&x3_, x9_);
    x0_ = x11_;
    x_MULSS(&x0_, x15_);
    x_SUBSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x5_, x5_);
    x_ADDSS(&x3_, x0_);
    x1_ = x2_;
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x3_, x3_);
    x0_ = XLDS((R(5)+0xffffffffffffffd8ull), 4);
    x_ADDSS(&x0_, XLDS((R(5)+0xffffffffffffffc4ull), 4));
    x_MULSS(&x4_, x4_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x0_, XLDS((R(5)+0xffffffffffffffb4ull), 4));
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x0_, XLDS(0x1f6d8a4ull, 4));
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x5_, x0_);
    rt_ucomi(&F, x3_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1a77dd0; }
    goto L_1a76a4f;
L_1a76a4f:
    x2_ = XLDS((R(5)+0xffffffffffffffd0ull), 4);
    x_XORPS(&x10_, x10_);
    x1_ = XLDS((R(4)+0x78ull), 4);
    x0_ = x2_;
    x3_ = XLDS(0x1f6db88ull, 4);
    x5_ = x2_;
    x_MULSS(&x0_, x2_);
    x2_ = XLDS((R(5)+0xffffffffffffffc8ull), 4);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x5_, x2_);
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x44ull), 4);
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x5_, x0_);
    XSTS((R(5)+0xffffffffffffffb4ull), x1_, 4);
    x1_ = XLDS((R(4)+0x40ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 4);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    XSTS((R(5)+0xffffffffffffffc4ull), x1_, 4);
    if (CC_NE(&F)) { goto L_1a76ac0; }
    goto L_1a76aba;
L_1a76aba:
    x4_ = x10_;
    goto L_1a76ac7;
L_1a76ac0:
    x4_ = x3_;
    x_DIVSS(&x4_, x0_);
    goto L_1a76ac7;
L_1a76ac7:
    x0_ = XLDS(0x1f70010ull, 4);
    x7_ = x4_;
    x_MULSS(&x7_, XLDS((R(5)+0xffffffffffffffc0ull), 4));
    x2_ = x4_;
    x_MULSS(&x2_, XLDS((R(5)+0xffffffffffffffd4ull), 4));
    x_MULSS(&x4_, XLDS((R(5)+0xffffffffffffffb0ull), 4));
    x_XORPS(&x7_, x0_);
    x9_ = x7_;
    x8_ = x7_;
    x_MULSS(&x9_, XLDS((R(4)+0x74ull), 4));
    x_XORPS(&x2_, x0_);
    x_MULSS(&x8_, XLDS((R(5)+0xffffffffffffffb4ull), 4));
    x_XORPS(&x4_, x0_);
    x0_ = x2_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, XLDS((R(5)+0xa8ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLDS((R(4)+0x58ull), 4));
    x_ADDSS(&x9_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0x74ull), 4));
    x_MULSS(&x2_, XLDS((R(4)+0x58ull), 4));
    x_ADDSS(&x9_, x1_);
    x1_ = x4_;
    x_MULSS(&x4_, XLDS((R(5)+0xffffffffffffffc4ull), 4));
    x_ADDSS(&x8_, x0_);
    x_ADDSS(&x7_, x2_);
    x_MULSS(&x1_, x5_);
    rt_ucomi(&F, x9_.f[0], (x10_).f[0]);
    x_ADDSS(&x8_, x1_);
    XSTS((R(5)+0xa8ull), x9_, 4);
    x_ADDSS(&x7_, x4_);
    XSTS((R(4)+0x74ull), x8_, 4);
    x0_ = x7_;
    XSTS((R(4)+0x58ull), x7_, 4);
    x_ADDSS(&x0_, x8_);
    if (CC_AE(&F)) { goto L_1a7720d; }
    goto L_1a76b79;
L_1a76b79:
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_1a76e94; }
    goto L_1a76b82;
L_1a76b82:
    rt_ucomi(&F, x8_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1a76cd4; }
    goto L_1a76b8c;
L_1a76b8c:
    R(0) = (R(4)+0x58ull);
    R(9) = R(15);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xa8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a76baaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x7_.f[0], (x10_).f[0]);
    x6_ = x0_;
    x8_ = x10_;
    if (CC_AE(&F)) { goto L_1a76bf8; }
    goto L_1a76bb7;
L_1a76bb7:
    R(0) = (R(4)+0x78ull);
    R(9) = R(14);
    STS64((R(4)+0x28ull), R(0));
    R(8) = R(7);
    R(0) = (R(4)+0x44ull);
    R(2) = R(6);
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a76bdcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1a76bf8; }
    goto L_1a76be1;
L_1a76be1:
    x9_ = XLDS((R(4)+0x44ull), 4);
    x6_ = x0_;
    x8_ = XLDS((R(4)+0x78ull), 4);
    x7_ = x10_;
    goto L_1a76c07;
L_1a76bf8:
    x7_ = XLDS((R(4)+0x58ull), 4);
    x9_ = XLDS((R(5)+0xa8ull), 4);
    goto L_1a76c07;
L_1a76c07:
    x2_ = XLD((R(14)+0x8ull), 4);
    R(0) = (R(4)+0x70ull);
    x_ADDSS(&x2_, XLDS((R(5)+0xffffffffffffffb8ull), 4));
    x_ADDSS(&x14_, XLD((R(7)), 4));
    x_ADDSS(&x15_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x11_, XLD((R(7)), 4));
    x_ADDSS(&x12_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x13_, XLDS((R(5)+0xffffffffffffffb8ull), 4));
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(4)+0x60ull);
    R(0) = (R(5)+0xa8ull);
    XSTS((R(4)+0x68ull), x2_, 4);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(0) = (R(4)+0x48ull);
    XSTS((R(4)+0x60ull), x14_, 4);
    R(8) = R(7);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(3);
    XSTS((R(4)+0x64ull), x15_, 4);
    XSTS((R(4)+0x48ull), x11_, 4);
    XSTS((R(4)+0x4cull), x12_, 4);
    XSTS((R(4)+0x50ull), x13_, 4);
    R(4) -= 8; STS64(R(4), 0x1a76c8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a73bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x3_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x_SUBSS(&x3_, XLD((R(3)+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(3)), 4));
    x0_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x8ull), 4));
    x_MULSS(&x3_, x3_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1a780c1; }
    goto L_1a76cc5;
L_1a76cc5:
    x7_ = XLDS((R(4)+0x70ull), 4);
    x9_ = x10_;
    goto L_1a780b5;
L_1a76cd4:
    rt_ucomi(&F, x7_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1a76dd0; }
    goto L_1a76cde;
L_1a76cde:
    R(0) = (R(4)+0x74ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xa8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a76cf9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(14)+0x8ull), 4);
    R(0) = (R(5)+0xffffffffffffffb4ull);
    x_ADDSS(&x2_, XLDS((R(5)+0xffffffffffffffb8ull), 4));
    x_ADDSS(&x14_, XLD((R(7)), 4));
    x_ADDSS(&x15_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x11_, XLD((R(7)), 4));
    x_ADDSS(&x12_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x13_, XLDS((R(5)+0xffffffffffffffb8ull), 4));
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(4)+0x60ull);
    R(0) = (R(4)+0x70ull);
    XSTS((R(4)+0x68ull), x2_, 4);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(0) = (R(4)+0x48ull);
    XSTS((R(4)+0x60ull), x14_, 4);
    R(8) = R(7);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(3);
    XSTS((R(4)+0x64ull), x15_, 4);
    XSTS((R(4)+0x48ull), x11_, 4);
    x6_ = x0_;
    XSTS((R(4)+0x4cull), x12_, 4);
    x7_ = x10_;
    XSTS((R(4)+0x50ull), x13_, 4);
    R(4) -= 8; STS64(R(4), 0x1a76d81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a73bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x3_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x_SUBSS(&x3_, XLD((R(3)+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(3)), 4));
    x0_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x8ull), 4));
    x_MULSS(&x3_, x3_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1a772d5; }
    goto L_1a76dbb;
L_1a76dbb:
    x8_ = XLDS((R(4)+0x70ull), 4);
    x9_ = x10_;
    x7_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    goto L_1a780be;
L_1a76dd0:
    x_ADDSS(&x14_, XLD((R(8)), 4));
    x_ADDSS(&x15_, XLD((R(8)+0x4ull), 4));
    x_ADDSS(&x11_, XLD((R(8)), 4));
    x_ADDSS(&x12_, XLD((R(8)+0x4ull), 4));
    x_ADDSS(&x6_, XLDS((R(5)+0xffffffffffffffb8ull), 4));
    x_ADDSS(&x13_, XLDS((R(5)+0xffffffffffffffb8ull), 4));
    R(0) = (R(4)+0x70ull);
    XSTS((R(4)+0x60ull), x14_, 4);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(4)+0x60ull);
    R(0) = (R(5)+0xa8ull);
    XSTS((R(4)+0x64ull), x15_, 4);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(0) = (R(4)+0x48ull);
    XSTS((R(4)+0x68ull), x6_, 4);
    R(2) = R(3);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x48ull), x11_, 4);
    XSTS((R(4)+0x4cull), x12_, 4);
    XSTS((R(4)+0x50ull), x13_, 4);
    R(4) -= 8; STS64(R(4), 0x1a76e4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a73bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x9_ = x10_;
    x6_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x_SUBSS(&x6_, XLD((R(3)+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(3)), 4));
    x0_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x8ull), 4));
    x8_ = XLDS((R(5)+0xa8ull), 4);
    x7_ = XLDS((R(4)+0x70ull), 4);
    x_MULSS(&x6_, x6_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x6_, x0_);
    goto L_1a780c1;
L_1a76e94:
    rt_ucomi(&F, x8_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1a76f95; }
    goto L_1a76e9e;
L_1a76e9e:
    R(0) = (R(4)+0x58ull);
    R(9) = R(15);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xa8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a76ebcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(14)+0x8ull), 4);
    R(0) = (R(4)+0x40ull);
    x6_ = x0_;
    STS64((R(4)+0x28ull), R(0));
    x1_ = x15_;
    R(0) = (R(4)+0x44ull);
    x_ADDSS(&x1_, XLD((R(7)+0x4ull), 4));
    x0_ = x14_;
    STS64((R(4)+0x20ull), R(0));
    x_ADDSS(&x0_, XLD((R(7)), 4));
    R(9) = (R(4)+0x48ull);
    R(2) = R(6);
    R(8) = (R(4)+0x60ull);
    R(1) = R(3);
    XSTS((R(5)+0xffffffffffffffa8ull), x1_, 4);
    x8_ = x10_;
    XSTS((R(4)+0x64ull), x1_, 4);
    x1_ = x12_;
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    x_SUBSS(&x1_, x15_);
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = x2_;
    x_ADDSS(&x0_, XLD((R(7)+0x8ull), 4));
    XSTS((R(4)+0x4cull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x0_, 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = x11_;
    x_SUBSS(&x0_, x14_);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = x13_;
    x_SUBSS(&x0_, x2_);
    XSTS((R(4)+0x50ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a76f58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    x7_ = XLDS((R(4)+0x40ull), 4);
    x14_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x14_, x7_);
    if (CC_AE(&F)) { goto L_1a76f81; }
    goto L_1a76f71;
L_1a76f71:
    x9_ = XLDS((R(4)+0x44ull), 4);
    x8_ = x14_;
    goto L_1a77146;
L_1a76f81:
    x9_ = XLDS((R(5)+0xa8ull), 4);
    x7_ = XLDS((R(4)+0x58ull), 4);
    goto L_1a77149;
L_1a76f95:
    rt_ucomi(&F, x7_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1a77097; }
    goto L_1a76f9f;
L_1a76f9f:
    R(0) = (R(4)+0x74ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xa8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a76fbaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(14)+0x8ull), 4);
    R(0) = (R(4)+0x40ull);
    x6_ = x0_;
    STS64((R(4)+0x28ull), R(0));
    x1_ = x15_;
    R(0) = (R(4)+0x44ull);
    x_ADDSS(&x1_, XLD((R(7)+0x4ull), 4));
    x0_ = x14_;
    STS64((R(4)+0x20ull), R(0));
    x_ADDSS(&x0_, XLD((R(7)), 4));
    R(9) = (R(4)+0x48ull);
    R(2) = R(6);
    R(8) = (R(4)+0x60ull);
    R(1) = R(3);
    XSTS((R(5)+0xffffffffffffffa8ull), x1_, 4);
    x7_ = x10_;
    XSTS((R(4)+0x64ull), x1_, 4);
    x1_ = x12_;
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    x_SUBSS(&x1_, x15_);
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = x2_;
    x_ADDSS(&x0_, XLD((R(7)+0x8ull), 4));
    XSTS((R(4)+0x4cull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x0_, 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = x11_;
    x_SUBSS(&x0_, x14_);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = x13_;
    x_SUBSS(&x0_, x2_);
    XSTS((R(4)+0x50ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a77056ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    x14_ = XLDS(0x1f6db88ull, 4);
    x1_ = XLDS((R(4)+0x40ull), 4);
    x8_ = x14_;
    x_SUBSS(&x8_, x1_);
    if (CC_AE(&F)) { goto L_1a77082; }
    goto L_1a77073;
L_1a77073:
    x9_ = XLDS((R(4)+0x44ull), 4);
    x7_ = x1_;
    goto L_1a77146;
L_1a77082:
    x9_ = XLDS((R(5)+0xa8ull), 4);
    x8_ = XLDS((R(4)+0x74ull), 4);
    goto L_1a77149;
L_1a77097:
    x1_ = x15_;
    R(0) = (R(4)+0x58ull);
    x_ADDSS(&x1_, XLD((R(8)+0x4ull), 4));
    x0_ = x14_;
    STS64((R(4)+0x28ull), R(0));
    x_ADDSS(&x0_, XLD((R(8)), 4));
    R(0) = (R(5)+0xa8ull);
    R(9) = (R(4)+0x48ull);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0xffffffffffffffa8ull), x1_, 4);
    XSTS((R(4)+0x64ull), x1_, 4);
    x1_ = x12_;
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    x_SUBSS(&x1_, x15_);
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = x6_;
    x_ADDSS(&x0_, XLD((R(8)+0x8ull), 4));
    R(8) = (R(4)+0x60ull);
    XSTS((R(4)+0x4cull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x0_, 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = x11_;
    x_SUBSS(&x0_, x14_);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = x13_;
    x_SUBSS(&x0_, x6_);
    XSTS((R(4)+0x50ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a77125ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLDS(0x1f6db88ull, 4);
    x7_ = XLDS((R(4)+0x58ull), 4);
    x8_ = x14_;
    x9_ = XLDS((R(5)+0xa8ull), 4);
    x_SUBSS(&x8_, x7_);
    goto L_1a77146;
L_1a77146:
    x6_ = x0_;
    goto L_1a77149;
L_1a77149:
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    R(0) = (R(4)+0x70ull);
    x1_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    R(9) = (R(4)+0x60ull);
    x2_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    R(1) = (R(5)+0xffffffffffffff80ull);
    x_ADDSS(&x11_, XLD((R(7)), 4));
    x_ADDSS(&x12_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x13_, XLD((R(7)+0x8ull), 4));
    STS64((R(4)+0x30ull), R(0));
    R(8) = R(7);
    R(0) = (R(5)+0xa8ull);
    XSTS((R(4)+0x60ull), x0_, 4);
    STS64((R(4)+0x28ull), R(0));
    R(2) = R(3);
    R(0) = (R(4)+0x48ull);
    XSTS((R(4)+0x64ull), x1_, 4);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x68ull), x2_, 4);
    XSTS((R(4)+0x48ull), x11_, 4);
    XSTS((R(4)+0x4cull), x12_, 4);
    XSTS((R(4)+0x50ull), x13_, 4);
    R(4) -= 8; STS64(R(4), 0x1a771c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a73bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x3_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x_SUBSS(&x3_, XLD((R(3)+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(3)), 4));
    x0_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x8ull), 4));
    x_MULSS(&x3_, x3_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1a780c1; }
    goto L_1a771fe;
L_1a771fe:
    x7_ = XLDS((R(4)+0x70ull), 4);
    x9_ = x10_;
    goto L_1a780b5;
L_1a7720d:
    rt_ucomi(&F, x9_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_1a77618; }
    goto L_1a77217;
L_1a77217:
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_1a773be; }
    goto L_1a77220;
L_1a77220:
    rt_ucomi(&F, x8_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1a772ad; }
    goto L_1a7722a;
L_1a7722a:
    R(0) = (R(4)+0x58ull);
    R(9) = R(15);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xa8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a77248ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x7_.f[0], (x10_).f[0]);
    x6_ = x0_;
    x8_ = x10_;
    if (CC_AE(&F)) { goto L_1a77299; }
    goto L_1a77255;
L_1a77255:
    R(0) = (R(4)+0x78ull);
    R(9) = R(14);
    STS64((R(4)+0x28ull), R(0));
    R(8) = R(7);
    R(0) = (R(4)+0x44ull);
    R(2) = R(6);
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a7727aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1a77299; }
    goto L_1a7727f;
L_1a7727f:
    x9_ = XLDS((R(4)+0x44ull), 4);
    x6_ = x0_;
    x8_ = XLDS((R(4)+0x78ull), 4);
    x7_ = x10_;
    goto L_1a780c1;
L_1a77299:
    x9_ = XLDS((R(5)+0xa8ull), 4);
    x7_ = XLDS((R(4)+0x58ull), 4);
    goto L_1a780c1;
L_1a772ad:
    rt_ucomi(&F, x7_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1a772ea; }
    goto L_1a772b3;
L_1a772b3:
    R(0) = (R(4)+0x74ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xa8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a772ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x7_ = x10_;
    goto L_1a772d5;
L_1a772d5:
    x9_ = XLDS((R(5)+0xa8ull), 4);
    x8_ = XLDS((R(4)+0x74ull), 4);
    goto L_1a780c1;
L_1a772ea:
    x0_ = x9_;
    x1_ = x7_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffccull), 4));
    x6_ = x8_;
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffffd0ull), 4));
    x2_ = x8_;
    x_MULSS(&x6_, XLDS((R(5)+0xffffffffffffffc8ull), 4));
    x3_ = x8_;
    x_MULSS(&x2_, XLDS((R(4)+0x40ull), 4));
    x_MULSS(&x3_, XLDS((R(4)+0x44ull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffd4ull), 4);
    x_ADDSS(&x0_, x0_);
    x_ADDSS(&x6_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLDS((R(4)+0x44ull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffc8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x6_, x9_);
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 4);
    x_ADDSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLDS((R(4)+0x78ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffd0ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x2_, x8_);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    x_ADDSS(&x0_, x0_);
    x_ADDSS(&x6_, x2_);
    x_ADDSS(&x3_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x7cull), 4);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x0_, x1_);
    x_MULSS(&x3_, x7_);
    x1_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x0_, x1_);
    x_ADDSS(&x6_, x0_);
    goto L_1a780c1;
L_1a773be:
    rt_ucomi(&F, x8_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1a7749b; }
    goto L_1a773c8;
L_1a773c8:
    R(0) = (R(4)+0x58ull);
    R(9) = R(15);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xa8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a773e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(14)+0x8ull), 4);
    R(0) = (R(4)+0x40ull);
    x6_ = x0_;
    STS64((R(4)+0x28ull), R(0));
    x0_ = x14_;
    x_SUBSS(&x13_, x2_);
    x_ADDSS(&x0_, XLD((R(7)), 4));
    x1_ = x15_;
    R(0) = (R(4)+0x44ull);
    x_ADDSS(&x1_, XLD((R(7)+0x4ull), 4));
    x_SUBSS(&x11_, x14_);
    STS64((R(4)+0x20ull), R(0));
    x_SUBSS(&x12_, x15_);
    XSTS((R(4)+0x50ull), x13_, 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    R(9) = (R(4)+0x48ull);
    x0_ = x2_;
    R(8) = (R(4)+0x60ull);
    x_ADDSS(&x0_, XLD((R(7)+0x8ull), 4));
    R(2) = R(6);
    XSTS((R(4)+0x64ull), x1_, 4);
    R(1) = R(3);
    XSTS((R(4)+0x48ull), x11_, 4);
    XSTS((R(4)+0x4cull), x12_, 4);
    x8_ = x10_;
    XSTS((R(4)+0x68ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a7746bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    x7_ = XLDS((R(4)+0x40ull), 4);
    x14_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x14_, x7_);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a77482ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a77299; }
    goto L_1a77488;
L_1a77488:
    x9_ = XLDS((R(4)+0x44ull), 4);
    x6_ = x0_;
    x8_ = x14_;
    goto L_1a780c1;
L_1a7749b:
    rt_ucomi(&F, x7_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1a77578; }
    goto L_1a774a5;
L_1a774a5:
    R(0) = (R(4)+0x74ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xa8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a774c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(14)+0x8ull), 4);
    R(0) = (R(4)+0x40ull);
    x6_ = x0_;
    STS64((R(4)+0x28ull), R(0));
    x0_ = x14_;
    x_SUBSS(&x13_, x2_);
    x_ADDSS(&x0_, XLD((R(7)), 4));
    x1_ = x15_;
    R(0) = (R(4)+0x44ull);
    x_ADDSS(&x1_, XLD((R(7)+0x4ull), 4));
    x_SUBSS(&x11_, x14_);
    STS64((R(4)+0x20ull), R(0));
    x_SUBSS(&x12_, x15_);
    XSTS((R(4)+0x50ull), x13_, 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    R(9) = (R(4)+0x48ull);
    x0_ = x2_;
    R(8) = (R(4)+0x60ull);
    x_ADDSS(&x0_, XLD((R(7)+0x8ull), 4));
    R(2) = R(6);
    XSTS((R(4)+0x64ull), x1_, 4);
    R(1) = R(3);
    XSTS((R(4)+0x48ull), x11_, 4);
    XSTS((R(4)+0x4cull), x12_, 4);
    x7_ = x10_;
    XSTS((R(4)+0x68ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a77545ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    x14_ = XLDS(0x1f6db88ull, 4);
    x1_ = XLDS((R(4)+0x40ull), 4);
    x8_ = x14_;
    x_SUBSS(&x8_, x1_);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a77560ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a772d5; }
    goto L_1a77566;
L_1a77566:
    x9_ = XLDS((R(4)+0x44ull), 4);
    x6_ = x0_;
    x7_ = x1_;
    goto L_1a780c1;
L_1a77578:
    x0_ = x14_;
    R(0) = (R(4)+0x58ull);
    x_ADDSS(&x0_, XLD((R(8)), 4));
    STS64((R(4)+0x28ull), R(0));
    x_SUBSS(&x11_, x14_);
    x1_ = x15_;
    R(0) = (R(5)+0xa8ull);
    x_ADDSS(&x1_, XLD((R(8)+0x4ull), 4));
    x_SUBSS(&x12_, x15_);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x60ull), x0_, 4);
    x_SUBSS(&x13_, x6_);
    x0_ = x6_;
    XSTS((R(4)+0x48ull), x11_, 4);
    x_ADDSS(&x0_, XLD((R(8)+0x8ull), 4));
    R(9) = (R(4)+0x48ull);
    XSTS((R(4)+0x64ull), x1_, 4);
    R(8) = (R(4)+0x60ull);
    XSTS((R(4)+0x4cull), x12_, 4);
    XSTS((R(4)+0x50ull), x13_, 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a775efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLDS(0x1f6db88ull, 4);
    x6_ = x0_;
    x7_ = XLDS((R(4)+0x58ull), 4);
    x8_ = x14_;
    x9_ = XLDS((R(5)+0xa8ull), 4);
    x_SUBSS(&x8_, x7_);
    goto L_1a780c1;
L_1a77618:
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_1a77a14; }
    goto L_1a77621;
L_1a77621:
    rt_ucomi(&F, x8_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1a777c6; }
    goto L_1a7762b;
L_1a7762b:
    R(0) = (R(4)+0x58ull);
    R(9) = R(15);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xa8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a77649ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x7_.f[0], (x10_).f[0]);
    x6_ = x0_;
    x8_ = x10_;
    if (CC_AE(&F)) { goto L_1a77697; }
    goto L_1a77656;
L_1a77656:
    R(0) = (R(4)+0x78ull);
    R(9) = R(14);
    STS64((R(4)+0x28ull), R(0));
    R(8) = R(7);
    R(0) = (R(4)+0x44ull);
    R(2) = R(6);
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a7767bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1a77697; }
    goto L_1a77680;
L_1a77680:
    x9_ = XLDS((R(4)+0x44ull), 4);
    x6_ = x0_;
    x8_ = XLDS((R(4)+0x78ull), 4);
    x7_ = x10_;
    goto L_1a776a6;
L_1a77697:
    x7_ = XLDS((R(4)+0x58ull), 4);
    x9_ = XLDS((R(5)+0xa8ull), 4);
    goto L_1a776a6;
L_1a776a6:
    x0_ = XLD((R(3)), 4);
    R(0) = (R(5)+0xffffffffffffffb4ull);
    x_ADDSS(&x0_, XLDS((R(5)+0xffffffffffffffbcull), 4));
    x2_ = XLD((R(14)+0x8ull), 4);
    R(9) = (R(4)+0x60ull);
    x_ADDSS(&x2_, XLDS((R(5)+0xffffffffffffffb8ull), 4));
    x_ADDSS(&x14_, XLD((R(7)), 4));
    x_ADDSS(&x15_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x11_, XLD((R(7)), 4));
    x_ADDSS(&x12_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x13_, XLDS((R(5)+0xffffffffffffffb8ull), 4));
    XSTS((R(4)+0x7cull), x0_, 4);
    R(2) = (R(5)+0xffffffffffffff80ull);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLD((R(3)+0x4ull), 4);
    R(8) = R(7);
    x_ADDSS(&x0_, XLDS((R(5)+0xffffffffffffffa4ull), 4));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x48ull);
    XSTS((R(4)+0x60ull), x14_, 4);
    XSTS((R(4)+0x64ull), x15_, 4);
    XSTS((R(5)+0xa8ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x0_, 4);
    x0_ = XLD((R(3)+0x8ull), 4);
    x_ADDSS(&x0_, XLDS((R(5)+0xffffffffffffffa8ull), 4));
    XSTS((R(4)+0x68ull), x2_, 4);
    XSTS((R(4)+0x48ull), x11_, 4);
    XSTS((R(4)+0x4cull), x12_, 4);
    XSTS((R(4)+0x50ull), x13_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x0_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a77768ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a73bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x3_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x_SUBSS(&x3_, XLDS((R(5)+0xa8ull), 4));
    x_SUBSS(&x1_, XLDS((R(4)+0x7cull), 4));
    x0_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    x_SUBSS(&x0_, XLDS((R(4)+0x40ull), 4));
    x_MULSS(&x3_, x3_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1a780c1; }
    goto L_1a777a8;
L_1a777a8:
    x14_ = XLDS(0x1f6db88ull, 4);
    x8_ = XLDS((R(4)+0x70ull), 4);
    x9_ = x14_;
    x7_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    goto L_1a780be;
L_1a777c6:
    rt_ucomi(&F, x7_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1a77908; }
    goto L_1a777d0;
L_1a777d0:
    R(0) = (R(4)+0x74ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xa8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a777ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(14)+0x8ull), 4);
    R(0) = (R(4)+0x70ull);
    x_ADDSS(&x2_, XLDS((R(5)+0xffffffffffffffb8ull), 4));
    x8_ = XLD((R(3)), 4);
    R(9) = (R(4)+0x48ull);
    x9_ = XLD((R(3)+0x4ull), 4);
    R(2) = (R(4)+0x60ull);
    x_ADDSS(&x8_, XLDS((R(5)+0xffffffffffffffbcull), 4));
    x_ADDSS(&x9_, XLDS((R(5)+0xffffffffffffffa4ull), 4));
    x_ADDSS(&x14_, XLD((R(7)), 4));
    x_ADDSS(&x15_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x11_, XLD((R(7)), 4));
    x_ADDSS(&x12_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x13_, XLDS((R(5)+0xffffffffffffffb8ull), 4));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (R(5)+0xffffffffffffff80ull);
    x6_ = x0_;
    XSTS((R(4)+0x60ull), x8_, 4);
    x0_ = XLD((R(3)+0x8ull), 4);
    R(0) = (R(4)+0x7cull);
    x_ADDSS(&x0_, XLDS((R(5)+0xffffffffffffffa8ull), 4));
    STS64((R(4)+0x28ull), R(0));
    R(8) = R(7);
    R(0) = (R(5)+0xffffffffffffff90ull);
    XSTS((R(4)+0x64ull), x9_, 4);
    XSTS((R(4)+0x48ull), x14_, 4);
    x7_ = x10_;
    XSTS((R(4)+0x4cull), x15_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    XSTS((R(4)+0x50ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffff90ull), x11_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x12_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x13_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a778adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a73bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x3_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x_SUBSS(&x1_, x8_);
    x0_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x_SUBSS(&x3_, x9_);
    x_SUBSS(&x0_, XLDS((R(4)+0x40ull), 4));
    x_MULSS(&x1_, x1_);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a778e3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a772d5; }
    goto L_1a778e9;
L_1a778e9:
    x14_ = XLDS(0x1f6db88ull, 4);
    x8_ = XLDS((R(4)+0x7cull), 4);
    x9_ = x14_;
    x7_ = XLDS((R(4)+0x70ull), 4);
    goto L_1a780be;
L_1a77908:
    x0_ = XLD((R(1)+0x4ull), 4);
    R(0) = (R(4)+0x70ull);
    x_ADDSS(&x0_, XLDS((R(5)+0xffffffffffffffa4ull), 4));
    x9_ = XLD((R(1)), 4);
    R(9) = (R(4)+0x48ull);
    x_ADDSS(&x14_, XLD((R(8)), 4));
    x_ADDSS(&x15_, XLD((R(8)+0x4ull), 4));
    x_ADDSS(&x11_, XLD((R(8)), 4));
    x_ADDSS(&x12_, XLD((R(8)+0x4ull), 4));
    x_ADDSS(&x9_, XLDS((R(5)+0xffffffffffffffbcull), 4));
    x_ADDSS(&x6_, XLDS((R(5)+0xffffffffffffffb8ull), 4));
    x_ADDSS(&x13_, XLDS((R(5)+0xffffffffffffffb8ull), 4));
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(4)+0x60ull);
    XSTS((R(5)+0xa8ull), x0_, 4);
    R(0) = (R(4)+0x7cull);
    XSTS((R(4)+0x64ull), x0_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    R(1) = (R(5)+0xffffffffffffff80ull);
    x_ADDSS(&x0_, XLDS((R(5)+0xffffffffffffffa8ull), 4));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    XSTS((R(4)+0x60ull), x9_, 4);
    XSTS((R(4)+0x48ull), x14_, 4);
    XSTS((R(4)+0x4cull), x15_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    XSTS((R(4)+0x50ull), x6_, 4);
    XSTS((R(5)+0xffffffffffffff90ull), x11_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x12_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x13_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a779bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a73bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x6_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x_SUBSS(&x1_, x9_);
    x_SUBSS(&x6_, XLDS((R(5)+0xa8ull), 4));
    x0_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x_SUBSS(&x0_, XLDS((R(4)+0x40ull), 4));
    x14_ = XLDS(0x1f6db88ull, 4);
    x8_ = XLDS((R(4)+0x7cull), 4);
    x9_ = x14_;
    x7_ = XLDS((R(4)+0x70ull), 4);
    x_MULSS(&x6_, x6_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x6_, x0_);
    goto L_1a780c1;
L_1a77a14:
    rt_ucomi(&F, x8_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1a77b15; }
    goto L_1a77a1e;
L_1a77a1e:
    R(0) = (R(4)+0x58ull);
    R(9) = R(15);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xa8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a77a3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(14)+0x8ull), 4);
    R(0) = (R(4)+0x40ull);
    x6_ = x0_;
    STS64((R(4)+0x28ull), R(0));
    x1_ = x2_;
    R(0) = (R(4)+0x44ull);
    x_ADDSS(&x1_, XLD((R(7)+0x8ull), 4));
    x0_ = x14_;
    STS64((R(4)+0x20ull), R(0));
    x_ADDSS(&x0_, XLD((R(7)), 4));
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(2) = R(6);
    R(8) = (R(4)+0x48ull);
    R(1) = R(3);
    XSTS((R(4)+0x78ull), x1_, 4);
    x8_ = x10_;
    XSTS((R(4)+0x50ull), x1_, 4);
    x1_ = x12_;
    XSTS((R(5)+0xffffffffffffffacull), x0_, 4);
    x_SUBSS(&x1_, x15_);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = x15_;
    x_ADDSS(&x0_, XLD((R(7)+0x4ull), 4));
    XSTS((R(5)+0xffffffffffffff94ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    x0_ = x11_;
    x_SUBSS(&x0_, x14_);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 4);
    x0_ = x13_;
    x_SUBSS(&x0_, x2_);
    XSTS((R(5)+0xffffffffffffff98ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a77ad5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    x14_ = XLDS(0x1f6db88ull, 4);
    x7_ = XLDS((R(4)+0x40ull), 4);
    x1_ = x14_;
    x_SUBSS(&x1_, x7_);
    if (CC_AE(&F)) { goto L_1a77b01; }
    goto L_1a77af1;
L_1a77af1:
    x9_ = XLDS((R(4)+0x44ull), 4);
    x8_ = x1_;
    goto L_1a77cc0;
L_1a77b01:
    x9_ = XLDS((R(5)+0xa8ull), 4);
    x7_ = XLDS((R(4)+0x58ull), 4);
    goto L_1a77cc3;
L_1a77b15:
    rt_ucomi(&F, x7_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1a77c14; }
    goto L_1a77b1f;
L_1a77b1f:
    R(0) = (R(4)+0x74ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xa8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a77b3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(14)+0x8ull), 4);
    R(0) = (R(4)+0x40ull);
    x6_ = x0_;
    STS64((R(4)+0x28ull), R(0));
    x1_ = x2_;
    R(0) = (R(4)+0x44ull);
    x_ADDSS(&x1_, XLD((R(7)+0x8ull), 4));
    x0_ = x14_;
    STS64((R(4)+0x20ull), R(0));
    x_ADDSS(&x0_, XLD((R(7)), 4));
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(2) = R(6);
    R(8) = (R(4)+0x48ull);
    R(1) = R(3);
    XSTS((R(4)+0x78ull), x1_, 4);
    x7_ = x10_;
    XSTS((R(4)+0x50ull), x1_, 4);
    x1_ = x12_;
    XSTS((R(5)+0xffffffffffffffacull), x0_, 4);
    x_SUBSS(&x1_, x15_);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = x15_;
    x_ADDSS(&x0_, XLD((R(7)+0x4ull), 4));
    XSTS((R(5)+0xffffffffffffff94ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    x0_ = x11_;
    x_SUBSS(&x0_, x14_);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 4);
    x0_ = x13_;
    x_SUBSS(&x0_, x2_);
    XSTS((R(5)+0xffffffffffffff98ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a77bd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    x14_ = XLDS(0x1f6db88ull, 4);
    x1_ = XLDS((R(4)+0x40ull), 4);
    x8_ = x14_;
    x_SUBSS(&x8_, x1_);
    if (CC_AE(&F)) { goto L_1a77bff; }
    goto L_1a77bf0;
L_1a77bf0:
    x9_ = XLDS((R(4)+0x44ull), 4);
    x7_ = x1_;
    goto L_1a77cc0;
L_1a77bff:
    x9_ = XLDS((R(5)+0xa8ull), 4);
    x8_ = XLDS((R(4)+0x74ull), 4);
    goto L_1a77cc3;
L_1a77c14:
    x1_ = x6_;
    R(0) = (R(4)+0x58ull);
    x_ADDSS(&x1_, XLD((R(8)+0x8ull), 4));
    x0_ = x14_;
    STS64((R(4)+0x28ull), R(0));
    x_ADDSS(&x0_, XLD((R(8)), 4));
    R(0) = (R(5)+0xa8ull);
    R(9) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x78ull), x1_, 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    x1_ = x12_;
    XSTS((R(5)+0xffffffffffffffacull), x0_, 4);
    x_SUBSS(&x1_, x15_);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = x15_;
    x_ADDSS(&x0_, XLD((R(8)+0x4ull), 4));
    R(8) = (R(4)+0x48ull);
    XSTS((R(5)+0xffffffffffffff94ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    x0_ = x11_;
    x_SUBSS(&x0_, x14_);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 4);
    x0_ = x13_;
    x_SUBSS(&x0_, x6_);
    XSTS((R(5)+0xffffffffffffff98ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a77c9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLDS(0x1f6db88ull, 4);
    x7_ = XLDS((R(4)+0x58ull), 4);
    x8_ = x14_;
    x9_ = XLDS((R(5)+0xa8ull), 4);
    x_SUBSS(&x8_, x7_);
    goto L_1a77cc0;
L_1a77cc0:
    x6_ = x0_;
    goto L_1a77cc3;
L_1a77cc3:
    x0_ = XLD((R(3)+0x4ull), 4);
    R(0) = (R(4)+0x70ull);
    x_ADDSS(&x0_, XLDS((R(5)+0xffffffffffffffa4ull), 4));
    x1_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    R(9) = (R(4)+0x48ull);
    x2_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    R(2) = (R(4)+0x60ull);
    x15_ = XLD((R(3)), 4);
    R(1) = (R(5)+0xffffffffffffff80ull);
    x_ADDSS(&x15_, XLDS((R(5)+0xffffffffffffffbcull), 4));
    x_ADDSS(&x11_, XLD((R(7)), 4));
    x_ADDSS(&x12_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x13_, XLD((R(7)+0x8ull), 4));
    STS64((R(4)+0x30ull), R(0));
    R(8) = R(7);
    XSTS((R(5)+0xa8ull), x0_, 4);
    R(0) = (R(4)+0x7cull);
    XSTS((R(4)+0x64ull), x0_, 4);
    x0_ = XLD((R(3)+0x8ull), 4);
    x_ADDSS(&x0_, XLDS((R(5)+0xffffffffffffffa8ull), 4));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    XSTS((R(4)+0x60ull), x15_, 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x4cull), x2_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = XLDS((R(4)+0x78ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff90ull), x11_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x12_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x13_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a77d7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a73bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x3_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x_SUBSS(&x1_, x15_);
    x_SUBSS(&x3_, XLDS((R(5)+0xa8ull), 4));
    x0_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x_SUBSS(&x0_, XLDS((R(4)+0x40ull), 4));
    x_MULSS(&x1_, x1_);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1a780c1; }
    goto L_1a77dba;
L_1a77dba:
    x8_ = XLDS((R(4)+0x7cull), 4);
    x9_ = x14_;
    x7_ = XLDS((R(4)+0x70ull), 4);
    goto L_1a780be;
L_1a77dd0:
    R(0) = (R(4)+0x74ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xa8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a77debull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(4)+0x40ull);
    x_XORPS(&x10_, x10_);
    STS64((R(4)+0x28ull), R(0));
    R(9) = R(15);
    R(0) = (R(4)+0x44ull);
    R(8) = R(7);
    R(2) = R(6);
    STS64((R(4)+0x20ull), R(0));
    R(1) = R(3);
    x6_ = x0_;
    x7_ = x10_;
    R(4) -= 8; STS64(R(4), 0x1a77e1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1a77e36; }
    goto L_1a77e20;
L_1a77e20:
    x9_ = XLDS((R(4)+0x44ull), 4);
    x6_ = x0_;
    x7_ = XLDS((R(4)+0x40ull), 4);
    x8_ = x10_;
    goto L_1a77e46;
L_1a77e36:
    x9_ = XLDS((R(5)+0xa8ull), 4);
    x8_ = XLDS((R(4)+0x74ull), 4);
    goto L_1a77e46;
L_1a77e46:
    x2_ = XLD((R(14)+0x8ull), 4);
    R(0) = (R(4)+0x40ull);
    x1_ = x2_;
    STS64((R(4)+0x28ull), R(0));
    x_ADDSS(&x1_, XLD((R(7)+0x8ull), 4));
    x0_ = x14_;
    R(0) = (R(4)+0x44ull);
    x_ADDSS(&x0_, XLD((R(7)), 4));
    R(9) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(4)+0x48ull);
    R(2) = R(6);
    XSTS((R(5)+0xffffffffffffffc0ull), x1_, 4);
    R(1) = R(3);
    XSTS((R(4)+0x50ull), x1_, 4);
    x1_ = x12_;
    XSTS((R(5)+0xa8ull), x0_, 4);
    x_SUBSS(&x1_, x15_);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = x15_;
    x_ADDSS(&x0_, XLD((R(7)+0x4ull), 4));
    XSTS((R(5)+0xffffffffffffff94ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    x0_ = x11_;
    x_SUBSS(&x0_, x14_);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 4);
    x0_ = x13_;
    x_SUBSS(&x0_, x2_);
    XSTS((R(5)+0xffffffffffffff98ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a77edaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a75320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    x1_ = XLDS(0x1f6db88ull, 4);
    x2_ = XLDS((R(4)+0x40ull), 4);
    x_SUBSS(&x1_, x2_);
    if (CC_AE(&F)) { goto L_1a77f02; }
    goto L_1a77ef1;
L_1a77ef1:
    x9_ = XLDS((R(4)+0x44ull), 4);
    x6_ = x0_;
    x8_ = x1_;
    x7_ = x2_;
    goto L_1a77f02;
L_1a77f02:
    x0_ = XLDS((R(5)+0xa8ull), 4);
    R(0) = (R(4)+0x70ull);
    x1_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    R(9) = (R(4)+0x48ull);
    x2_ = XLDS((R(5)+0xffffffffffffffc0ull), 4);
    R(1) = (R(4)+0x60ull);
    x_ADDSS(&x11_, XLD((R(7)), 4));
    x_ADDSS(&x12_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x13_, XLD((R(7)+0x8ull), 4));
    STS64((R(4)+0x30ull), R(0));
    R(8) = R(7);
    R(0) = (R(4)+0x7cull);
    XSTS((R(4)+0x48ull), x0_, 4);
    STS64((R(4)+0x28ull), R(0));
    R(2) = R(3);
    R(0) = (R(5)+0xffffffffffffff90ull);
    XSTS((R(4)+0x4cull), x1_, 4);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x50ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffff90ull), x11_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x12_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x13_, 4);
    R(4) -= 8; STS64(R(4), 0x1a77f7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a73bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(4)+0x60ull), 4);
    x3_ = XLDS((R(4)+0x64ull), 4);
    x14_ = XLD((R(3)), 4);
    x15_ = XLD((R(3)+0x4ull), 4);
    x_SUBSS(&x1_, x14_);
    x0_ = XLDS((R(4)+0x68ull), 4);
    x_SUBSS(&x3_, x15_);
    x2_ = XLD((R(3)+0x8ull), 4);
    x_SUBSS(&x0_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1a77fd8; }
    goto L_1a77fc4;
L_1a77fc4:
    x8_ = XLDS((R(4)+0x7cull), 4);
    x6_ = x3_;
    x7_ = XLDS((R(4)+0x70ull), 4);
    x9_ = x10_;
    goto L_1a77fd8;
L_1a77fd8:
    x0_ = XLDS((R(5)+0xa8ull), 4);
    R(0) = (R(4)+0x7cull);
    x_ADDSS(&x2_, XLDS((R(5)+0xffffffffffffffa8ull), 4));
    x_ADDSS(&x14_, XLDS((R(5)+0xffffffffffffffbcull), 4));
    x_ADDSS(&x15_, XLDS((R(5)+0xffffffffffffffa4ull), 4));
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(4)+0x48ull);
    XSTS((R(4)+0x48ull), x0_, 4);
    R(0) = (R(5)+0xa8ull);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    R(2) = (R(4)+0x60ull);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(5)+0xffffffffffffff80ull);
    XSTS((R(4)+0x4cull), x0_, 4);
    R(0) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 4);
    R(8) = R(7);
    XSTS((R(4)+0x50ull), x0_, 4);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x60ull), x14_, 4);
    XSTS((R(4)+0x64ull), x15_, 4);
    XSTS((R(4)+0x40ull), x2_, 4);
    XSTS((R(4)+0x68ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffff90ull), x11_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x12_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x13_, 4);
    R(4) -= 8; STS64(R(4), 0x1a7806eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a73bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x3_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x_SUBSS(&x1_, x14_);
    x0_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x_SUBSS(&x3_, x15_);
    x_SUBSS(&x0_, XLDS((R(4)+0x40ull), 4));
    x_MULSS(&x1_, x1_);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1a780c1; }
    goto L_1a780a6;
L_1a780a6:
    x9_ = XLDS(0x1f6db88ull, 4);
    x7_ = XLDS((R(4)+0x7cull), 4);
    goto L_1a780b5;
L_1a780b5:
    x8_ = XLDS((R(5)+0xa8ull), 4);
    goto L_1a780be;
L_1a780be:
    x6_ = x3_;
    goto L_1a780c1;
L_1a780c1:
    R(0) = LDS64((R(5)+0xc8ull));
    x15_ = XLDS((R(4)+0xe0ull), 16);
    x14_ = XLDS((R(4)+0xf0ull), 16);
    x13_ = XLDS((R(4)+0x100ull), 16);
    x12_ = XLDS((R(4)+0x110ull), 16);
    x11_ = XLDS((R(4)+0x120ull), 16);
    R(15) = LDS64((R(4)+0x1a0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a78107; }
    goto L_1a78102;
L_1a78102:
    XST((R(0)), x9_, 4);
    goto L_1a78107;
L_1a78107:
    R(0) = LDS64((R(5)+0xd0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a78118; }
    goto L_1a78113;
L_1a78113:
    XST((R(0)), x8_, 4);
    goto L_1a78118;
L_1a78118:
    R(0) = LDS64((R(5)+0xd8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a78128; }
    goto L_1a78124;
L_1a78124:
    XST((R(0)), x7_, 4);
    goto L_1a78128;
L_1a78128:
    x_MAXSS(&x6_, x10_);
    x0_ = x6_;
    x6_ = XLDS((R(4)+0x170ull), 16);
    goto L_1a78138;
L_1a78138:
    R(11) = (R(4)+0x180ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
