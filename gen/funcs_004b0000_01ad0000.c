#define LIFTED 1
#include "rt.h"
void F_18f5c60(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_18fc4e0(CPU* __restrict);
void F_1a696f0(CPU* __restrict);
void F_1a76560(CPU* __restrict);
void F_1a83d40(CPU* __restrict);
void F_1a86130(CPU* __restrict);
void F_1a8d4a0(CPU* __restrict);
void F_1a936c0(CPU* __restrict);
void F_1aa3730(CPU* __restrict);
void F_1aaa3b0(CPU* __restrict);
void F_1aabf90(CPU* __restrict);
void F_1aad8e0(CPU* __restrict);
void F_1aadcc0(CPU* __restrict);
void F_1aade90(CPU* __restrict);
void F_1aae830(CPU* __restrict);
void F_1ac7260(CPU* __restrict);
void F_1ac9cb0(CPU* __restrict);
void F_1acdb00(CPU* __restrict);
void F_1ad0240(CPU* __restrict);
void F_1ad08c0(CPU* __restrict);
void F_1ad0a40(CPU* __restrict);
void F_1ad1130(CPU* __restrict);
void F_1ad11a0(CPU* __restrict);
void F_1ad13e0(CPU* __restrict);
void F_1ad1410(CPU* __restrict);
void F_1ad1440(CPU* __restrict);
void F_1ad1470(CPU* __restrict);
void F_1ad19d0(CPU* __restrict);
void F_1ad1d90(CPU* __restrict);
void F_1ad2160(CPU* __restrict);
void F_1ad2650(CPU* __restrict);
void F_1ad27a0(CPU* __restrict);
void F_1ad2de0(CPU* __restrict);
void F_1ad3300(CPU* __restrict);
void F_1ad3710(CPU* __restrict);
void F_1ad37d0(CPU* __restrict);
void F_1ad39f0(CPU* __restrict);
void F_1ad3ec0(CPU* __restrict);
void F_1ad43e0(CPU* __restrict);
void F_1ad4410(CPU* __restrict);
void F_1ad4440(CPU* __restrict);
void F_1ad4530(CPU* __restrict);
void F_1ad45d0(CPU* __restrict);
void F_1ad4690(CPU* __restrict);
void F_1ad49c0(CPU* __restrict);
void F_1ad4b20(CPU* __restrict);
void F_1ad4ce0(CPU* __restrict);
void F_1ad4e10(CPU* __restrict);
void F_1ad4fb0(CPU* __restrict);
void F_1ad56d0(CPU* __restrict);
void F_1ad5e60(CPU* __restrict);
void F_1ad6c90(CPU* __restrict);
void F_1ad7240(CPU* __restrict);
void F_1ad7660(CPU* __restrict);
void F_1ad8710(CPU* __restrict);
void F_1adbac0(CPU* __restrict);
void F_1b2d9b0(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb8e64(CPU* __restrict);
void F_b67010(CPU* __restrict);

void F_1ad0240(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ad0240:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x20ull));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = LDS64((R(4)+0x130ull));
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(2) = R(7);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(1) = (R(4)+0x48ull);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    R(0) = (R(0)+0x8ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x40ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0x44ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(6));
    XSTS((R(4)+0x70ull), x14_, 16);
    R(4) -= 8; STS64(R(4), 0x1ad02afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ac7260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLDS((R(4)+0x48ull), 4);
    x13_ = XLDS((R(4)+0x4cull), 4);
    x_SUBSS(&x12_, XLD((R(7)), 4));
    x_SUBSS(&x13_, XLD((R(7)+0x4ull), 4));
    x14_ = XLDS((R(4)+0x50ull), 4);
    x_SUBSS(&x14_, XLD((R(7)+0x8ull), 4));
    x0_ = x12_;
    x9_ = x13_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x9_, x13_);
    x1_ = x14_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x9_, x1_);
    rt_ucomi(&F, x9_.f[0], (XLD((R(3)+0x28ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ad0892; }
    goto L_1ad0305;
L_1ad0305:
    x1_ = XLD((R(6)+0x8ull), 4);
    x3_ = XLD((R(6)), 4);
    x2_ = XLD((R(9)+0x8ull), 4);
    x5_ = XLD((R(9)), 4);
    x4_ = XLD((R(9)+0x4ull), 4);
    XSTS((R(4)+0xf0ull), x6_, 16);
    x6_ = XLD((R(8)+0x8ull), 4);
    x_SUBSS(&x2_, x6_);
    XSTS((R(4)+0xe0ull), x7_, 16);
    x7_ = XLD((R(8)), 4);
    x_SUBSS(&x1_, x6_);
    XSTS((R(4)+0xd0ull), x8_, 16);
    x_SUBSS(&x3_, x7_);
    x8_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x5_, x7_);
    XSTS((R(4)+0xb0ull), x10_, 16);
    x_SUBSS(&x4_, x8_);
    x10_ = XLD((R(6)+0x4ull), 4);
    x_SUBSS(&x10_, x8_);
    XSTS((R(4)+0xa0ull), x11_, 16);
    x11_ = x1_;
    XSTS((R(4)+0x60ull), x15_, 16);
    x15_ = x3_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x15_, x2_);
    x0_ = x10_;
    x_MULSS(&x11_, x4_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x15_, x1_);
    x_MULSS(&x10_, x5_);
    x_SUBSS(&x11_, x0_);
    x_MULSS(&x3_, x4_);
    x_MULSS(&x8_, x15_);
    x2_ = x15_;
    x_MULSS(&x2_, XLD((R(7)+0x4ull), 4));
    x_SUBSS(&x10_, x3_);
    x0_ = x11_;
    x_MULSS(&x7_, x11_);
    x_MULSS(&x0_, XLD((R(7)), 4));
    x1_ = x10_;
    x_MULSS(&x6_, x10_);
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x8_, x7_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x8_, x6_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_1ad0861; }
    goto L_1ad03fc;
L_1ad03fc:
    x0_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1ad0416; }
    goto L_1ad040a;
L_1ad040a:
    x12_ = x11_;
    x13_ = x15_;
    x14_ = x10_;
    goto L_1ad0416;
L_1ad0416:
    R(8) = (uint32_t)(LDS32((R(4)+0x110ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ad0802; }
    goto L_1ad0428;
L_1ad0428:
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    x3_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x15_, x15_);
    if (CC_BE(&F)) { goto L_1ad0460; }
    goto L_1ad043a;
L_1ad043a:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_SQRTSS(&x15_, x9_);
    x_DIVSS(&x0_, x15_);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x13_, x0_);
    x_MULSS(&x14_, x0_);
    goto L_1ad04f8;
L_1ad0460:
    x2_ = x13_;
    R(0) = (R(4)+0x48ull);
    x_MULSS(&x2_, x13_);
    x0_ = x12_;
    x_MULSS(&x0_, x12_);
    x1_ = x14_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x15_).f[0]);
    if (CC_BE(&F)) { goto L_1ad04ca; }
    goto L_1ad048e;
L_1ad048e:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x0_, x13_);
    x_MULSS(&x2_, x14_);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    XSTS((R(4)+0x50ull), x2_, 4);
    goto L_1ad04db;
L_1ad04ca:
    STS64((R(4)+0x48ull), 0x0ull);
    STS32((R(4)+0x50ull), 0x0ull);
    goto L_1ad04db;
L_1ad04db:
    x12_ = XLD((R(0)), 4);
    x13_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x12_, x3_);
    x14_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x13_, x3_);
    x_XORPS(&x14_, x3_);
    goto L_1ad04f8;
L_1ad04f8:
    x11_ = XLDS(0x1f6dca8ull, 4);
    x9_ = x12_;
    R(1) = LD64((R(3)+0x10ull));
    x5_ = x13_;
    R(0) = LD64((R(3)));
    x8_ = x14_;
    x_MULSS(&x9_, x11_);
    x6_ = XLD((R(1)+0xcull), 4);
    x4_ = XLD((R(1)+0x8ull), 4);
    x7_ = x6_;
    x2_ = XLD((R(1)+0x4ull), 4);
    x1_ = x4_;
    x0_ = XLD((R(1)), 4);
    XSTS((R(4)+0x110ull), x0_, 4);
    x3_ = x0_;
    x_MULSS(&x7_, x6_);
    x0_ = x2_;
    x_MULSS(&x5_, x11_);
    x_SUBSS(&x7_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x3_, x9_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x8_, x11_);
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x3_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x1_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x110ull), 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    x1_ = x0_;
    x10_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x10_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x9_);
    XSTS((R(4)+0x40ull), x10_, 4);
    x10_ = x4_;
    x_MULSS(&x10_, x9_);
    x9_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x4_, x3_);
    x_SUBSS(&x10_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x7_, x8_);
    x_MULSS(&x10_, x6_);
    x_ADDSS(&x10_, x0_);
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x9_, x0_);
    x_ADDSS(&x10_, x1_);
    x1_ = XLDS((R(4)+0x110ull), 4);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x1_, x2_);
    x_XORPS(&x10_, x0_);
    XSTS((R(4)+0x40ull), x10_, 4);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x7_);
    x7_ = XLD((R(0)+0x4ull), 4);
    x_MULSS(&x12_, x7_);
    x_MULSS(&x13_, x7_);
    x_ADDSS(&x12_, XLD((R(7)), 4));
    x_MULSS(&x14_, x7_);
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x13_, XLD((R(7)+0x4ull), 4));
    x4_ = x6_;
    x6_ = x6_;
    x_ADDSS(&x14_, XLD((R(7)+0x8ull), 4));
    x_XORPS(&x1_, x0_);
    x_MULSS(&x12_, x11_);
    XSTS((R(4)+0x110ull), x1_, 4);
    x_MULSS(&x13_, x11_);
    x_MULSS(&x14_, x11_);
    x_MULSS(&x6_, x4_);
    x2_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x15_, x7_);
    x8_ = XLD((R(1)), 4);
    x0_ = x2_;
    x5_ = XLD((R(1)+0x8ull), 4);
    x3_ = x8_;
    x_SUBSS(&x6_, XLDS(0x1f6da9cull, 4));
    R(2) = LD64((R(3)+0x18ull));
    x1_ = x5_;
    x_MULSS(&x0_, x13_);
    x10_ = x2_;
    x_MULSS(&x10_, x14_);
    x11_ = x5_;
    R(0) = (uint32_t)(LD32((R(2)+0x1000ull)));
    x_MULSS(&x1_, x14_);
    x_MULSS(&x11_, x12_);
    x_MULSS(&x3_, x12_);
    x_ADDSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x13_);
    x_SUBSS(&x10_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x3_, x1_);
    x1_ = x8_;
    x_MULSS(&x10_, x4_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x5_, x3_);
    x_ADDSS(&x10_, x0_);
    x0_ = x8_;
    x_MULSS(&x8_, x13_);
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x10_, x1_);
    x1_ = x2_;
    x_MULSS(&x2_, x12_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x11_, x0_);
    x_SUBSS(&x8_, x2_);
    x0_ = x6_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x6_, x14_);
    x_MULSS(&x11_, x4_);
    x_MULSS(&x8_, x4_);
    x_ADDSS(&x11_, x0_);
    x_ADDSS(&x10_, XLD((R(1)+0x10ull), 4));
    x_ADDSS(&x8_, x6_);
    x_ADDSS(&x11_, x1_);
    x_ADDSS(&x8_, x5_);
    x_ADDSS(&x11_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x8_, XLD((R(1)+0x18ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ad07b5; }
    goto L_1ad076b;
L_1ad076b:
    x0_ = XLDS((R(4)+0x40ull), 4);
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
    x0_ = XLDS((R(4)+0x110ull), 4);
    XST((R(1)+0x8ull), x0_, 4);
    XST((R(1)), x9_, 4);
    XST((R(1)+0x10ull), x10_, 4);
    XST((R(1)+0x14ull), x11_, 4);
    XST((R(1)+0x18ull), x8_, 4);
    XST((R(1)+0xcull), x15_, 4);
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(5));
    goto L_1ad07b5;
L_1ad07b5:
    R(1) = (uint32_t)(LD32((R(3)+0xa30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ad0861; }
    goto L_1ad07c4;
L_1ad07c4:
    R(0) = LDS64((R(4)+0x138ull));
    R(9) = (uint32_t)(LD32((R(0)+0x8ull)));
    R(8) = (uint32_t)(LD32((R(0)+0x4ull)));
    R(2) = (uint32_t)(LD32((R(0))));
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(3)+0xa30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (R(1)+R(1)*2);
    ST32((R(3)+R(1)*4+0xa34ull), (uint64_t)(uint32_t)R(2));
    ST32((R(3)+R(1)*4+0xa3cull), (uint64_t)(uint32_t)R(9));
    R(0) = (R(0)+R(0)*2);
    ST32((R(3)+R(0)*4+0xa38ull), (uint64_t)(uint32_t)R(8));
    goto L_1ad0861;
L_1ad0802:
    R(1) = (uint32_t)(LD32((R(3)+0x2cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ad0861; }
    goto L_1ad080a;
L_1ad080a:
    R(0) = (uint32_t)((R(1)+0x1ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+R(1)*8+0x830ull), x9_, 4);
    ST32((R(3)+R(1)*8+0x834ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(4)+0x138ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    XST((R(2)+R(3)+0x30ull), x12_, 4);
    XST((R(2)+R(3)+0x34ull), x13_, 4);
    XST((R(2)+R(3)+0x38ull), x14_, 4);
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)+R(3)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(2)+R(3)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(2)+R(3)+0x4cull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+R(3)+0x3cull), (uint64_t)(uint32_t)R(8));
    ST32((R(2)+R(3)+0x40ull), (uint64_t)(uint32_t)R(5));
    goto L_1ad0861;
L_1ad0861:
    x11_ = XLDS((R(4)+0xa0ull), 16);
    x10_ = XLDS((R(4)+0xb0ull), 16);
    x8_ = XLDS((R(4)+0xd0ull), 16);
    x7_ = XLDS((R(4)+0xe0ull), 16);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    x15_ = XLDS((R(4)+0x60ull), 16);
    goto L_1ad0892;
L_1ad0892:
    x14_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x100ull);
    R(3) = LD64((R(11)+0x18ull));
    R(5) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1ad08c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ad08c0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(LD32((R(1)+0x10ull)));
    R(10) = LD64((R(1)+0x18ull));
    x4_ = XLDS(0x1f6e28cull, 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLDS(0x1f6e0e4ull, 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = x3_;
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x12_, 16);
    XST((R(0)+0xffffffffffffff88ull), x13_, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad0a02; }
    goto L_1ad091b;
L_1ad091b:
    x12_ = XLD((R(2)+0x4ull), 4);
    x_XORPS(&x9_, x9_);
    x13_ = XLD((R(2)), 4);
    x14_ = XLD((R(2)+0x8ull), 4);
    x15_ = XLD((R(8)+0x4ull), 4);
    x10_ = XLDS(0x1d2ab58ull, 4);
    goto L_1ad0940;
L_1ad0940:
    R(0) = R(10);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x2_ = XLD((R(0)+0x4ull), 4);
    x5_ = XLD((R(0)), 4);
    x0_ = x2_;
    x3_ = XLD((R(0)+0x8ull), 4);
    x6_ = x5_;
    x_MULSS(&x5_, XLD((R(8)), 4));
    x1_ = x3_;
    x_MULSS(&x3_, XLD((R(8)+0x8ull), 4));
    x_MULSS(&x6_, x13_);
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x2_, x15_);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x6_, XLD((R(0)+0xcull), 4));
    rt_ucomi(&F, x5_.f[0], (XLDS(0x1f6d890ull, 4)).f[0]);
    x0_ = x6_;
    x_DIVSS(&x0_, x5_);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    if (CC_BE(&F)) { goto L_1ad09b6; }
    goto L_1ad09ac;
L_1ad09ac:
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1ad09cc; }
    goto L_1ad09b1;
L_1ad09b1:
    x7_ = x0_;
    goto L_1ad09cc;
L_1ad09b6:
    rt_ucomi(&F, x5_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_1ad09c6; }
    goto L_1ad09bc;
L_1ad09bc:
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1ad09cc; }
    goto L_1ad09c1;
L_1ad09c1:
    x4_ = x0_;
    goto L_1ad09cc;
L_1ad09c6:
    rt_ucomi(&F, x6_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_1ad0a02; }
    goto L_1ad09cc;
L_1ad09cc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad09cfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad0940; }
    goto L_1ad09d5;
L_1ad09d5:
    rt_ucomi(&F, x4_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1ad0a02; }
    goto L_1ad09da;
L_1ad09da:
    rt_ucomi(&F, x4_.f[0], (XLDS(0x1f6e28cull, 4)).f[0]);
    if (CC_E(&F)) { goto L_1ad0a02; }
    goto L_1ad09e3;
L_1ad09e3:
    x_SUBSS(&x8_, XLDS(0x1f6d8c8ull, 4));
    rt_ucomi(&F, x4_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_1ad0a02; }
    goto L_1ad09f2;
L_1ad09f2:
    R(0) = LDS64((R(4)+0xc0ull));
    XST((R(0)), x4_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ad0a04;
L_1ad0a02:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ad0a04;
L_1ad0a04:
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x98ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x15_ = XLDS((R(4)), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1ad0a40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ad0a40:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint32_t)(LDS32((R(4)+0x108ull)));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = LDS64((R(4)+0x120ull));
    R(7) = R(2);
    R(2) = LDS64((R(4)+0x100ull));
    R(12) = R(9);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(13) = R(8);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(11) = (uint32_t)((R(15)+0x2ull));
    x7_ = XLDS(0x1f6e0e4ull, 4);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x5_ = x7_;
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x9_ = XLDS(0x1f6e28cull, 4);
    XSTS((R(4)+0x50ull), x10_, 16);
    x10_ = x9_;
    XSTS((R(4)+0x40ull), x11_, 16);
    XSTS((R(4)+0x30ull), x12_, 16);
    ST64((R(0)+0x18ull), R(3));
    R(3) = LDS64((R(4)+0x110ull));
    ST64((R(0)+0xffffffffffffffd0ull), R(5));
    R(5) = LDS64((R(4)+0x118ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(15));
    XSTS((R(4)+0x20ull), x13_, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1ad0d74; }
    goto L_1ad0af9;
L_1ad0af9:
    x8_ = XLD((R(10)+0x4ull), 4);
    R(0) = (uint32_t)((R(14)+0xfffffffffffffffcull));
    x11_ = XLD((R(10)), 4);
    R(9) = (R(5)+0x1ull);
    x12_ = XLD((R(10)+0x8ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x13_ = XLD((R(10)+0x10ull), 4);
    x14_ = XLD((R(10)+0xcull), 4);
    x15_ = XLD((R(10)+0x14ull), 4);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(6) = (uint32_t)((R(0)*4));
    goto L_1ad0b40;
L_1ad0b40:
    R(0) = (uint32_t)(LD8((R(9)+0xffffffffffffffffull)));
    R(1) = (R(0)+R(0)*2);
    x2_ = XLD((R(3)+R(1)*4+0x4ull), 4);
    x4_ = XLD((R(3)+R(1)*4), 4);
    x0_ = x2_;
    x3_ = XLD((R(3)+R(1)*4+0x8ull), 4);
    x6_ = x4_;
    x_MULSS(&x6_, x11_);
    x1_ = x3_;
    x_MULSS(&x4_, x14_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x2_, x13_);
    x_MULSS(&x3_, x15_);
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x4_, x3_);
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1ad0b99; }
    goto L_1ad0b96;
L_1ad0b96:
    x7_ = x6_;
    goto L_1ad0b99;
L_1ad0b99:
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1ad0ba1; }
    goto L_1ad0b9e;
L_1ad0b9e:
    x5_ = x4_;
    goto L_1ad0ba1;
L_1ad0ba1:
    rt_ucomi(&F, x9_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1ad0bab; }
    goto L_1ad0ba7;
L_1ad0ba7:
    x9_ = x6_;
    goto L_1ad0bab;
L_1ad0bab:
    rt_ucomi(&F, x10_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_1ad0bb5; }
    goto L_1ad0bb1;
L_1ad0bb1:
    x10_ = x4_;
    goto L_1ad0bb5;
L_1ad0bb5:
    R(0) = (uint32_t)((R(8)+0xfffffffffffffffeull));
    XST((R(2)+R(0)*4), x6_, 4);
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    XST((R(2)+R(0)*4), x4_, 4);
    R(0) = (uint32_t)(LD8((R(9))));
    R(1) = (R(0)+R(0)*2);
    x2_ = XLD((R(3)+R(1)*4+0x4ull), 4);
    x4_ = XLD((R(3)+R(1)*4), 4);
    x0_ = x2_;
    x3_ = XLD((R(3)+R(1)*4+0x8ull), 4);
    x6_ = x4_;
    x_MULSS(&x6_, x11_);
    x1_ = x3_;
    x_MULSS(&x4_, x14_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x2_, x13_);
    x_MULSS(&x3_, x15_);
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x4_, x3_);
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1ad0c1f; }
    goto L_1ad0c1c;
L_1ad0c1c:
    x7_ = x6_;
    goto L_1ad0c1f;
L_1ad0c1f:
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1ad0c27; }
    goto L_1ad0c24;
L_1ad0c24:
    x5_ = x4_;
    goto L_1ad0c27;
L_1ad0c27:
    rt_ucomi(&F, x9_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1ad0c31; }
    goto L_1ad0c2d;
L_1ad0c2d:
    x9_ = x6_;
    goto L_1ad0c31;
L_1ad0c31:
    rt_ucomi(&F, x10_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_1ad0c3b; }
    goto L_1ad0c37;
L_1ad0c37:
    x10_ = x4_;
    goto L_1ad0c3b;
L_1ad0c3b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XST((R(2)+R(0)*4), x6_, 4);
    R(0) = (uint32_t)((R(8)+0x1ull));
    XST((R(2)+R(0)*4), x4_, 4);
    R(0) = (uint32_t)(LD8((R(9)+0x1ull)));
    R(1) = (R(0)+R(0)*2);
    x2_ = XLD((R(3)+R(1)*4+0x4ull), 4);
    x4_ = XLD((R(3)+R(1)*4), 4);
    x0_ = x2_;
    x3_ = XLD((R(3)+R(1)*4+0x8ull), 4);
    x6_ = x4_;
    x_MULSS(&x6_, x11_);
    x1_ = x3_;
    x_MULSS(&x4_, x14_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x2_, x13_);
    x_MULSS(&x3_, x15_);
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x4_, x3_);
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1ad0ca5; }
    goto L_1ad0ca2;
L_1ad0ca2:
    x7_ = x6_;
    goto L_1ad0ca5;
L_1ad0ca5:
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1ad0cad; }
    goto L_1ad0caa;
L_1ad0caa:
    x5_ = x4_;
    goto L_1ad0cad;
L_1ad0cad:
    rt_ucomi(&F, x9_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1ad0cb7; }
    goto L_1ad0cb3;
L_1ad0cb3:
    x9_ = x6_;
    goto L_1ad0cb7;
L_1ad0cb7:
    rt_ucomi(&F, x10_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_1ad0cc1; }
    goto L_1ad0cbd;
L_1ad0cbd:
    x10_ = x4_;
    goto L_1ad0cc1;
L_1ad0cc1:
    R(0) = (uint32_t)((R(8)+0x2ull));
    XST((R(2)+R(0)*4), x6_, 4);
    R(0) = (uint32_t)((R(8)+0x3ull));
    XST((R(2)+R(0)*4), x4_, 4);
    R(0) = (uint32_t)(LD8((R(9)+0x2ull)));
    R(1) = (R(0)+R(0)*2);
    x2_ = XLD((R(3)+R(1)*4+0x4ull), 4);
    x4_ = XLD((R(3)+R(1)*4), 4);
    x0_ = x2_;
    x3_ = XLD((R(3)+R(1)*4+0x8ull), 4);
    x6_ = x4_;
    x_MULSS(&x6_, x11_);
    x1_ = x3_;
    x_MULSS(&x4_, x14_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x2_, x13_);
    x_MULSS(&x3_, x15_);
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x4_, x3_);
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1ad0d2c; }
    goto L_1ad0d29;
L_1ad0d29:
    x7_ = x6_;
    goto L_1ad0d2c;
L_1ad0d2c:
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1ad0d34; }
    goto L_1ad0d31;
L_1ad0d31:
    x5_ = x4_;
    goto L_1ad0d34;
L_1ad0d34:
    rt_ucomi(&F, x9_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1ad0d3e; }
    goto L_1ad0d3a;
L_1ad0d3a:
    x9_ = x6_;
    goto L_1ad0d3e;
L_1ad0d3e:
    rt_ucomi(&F, x10_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_1ad0d48; }
    goto L_1ad0d44;
L_1ad0d44:
    x10_ = x4_;
    goto L_1ad0d48;
L_1ad0d48:
    R(0) = (uint32_t)((R(8)+0x4ull));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XST((R(2)+R(0)*4), x6_, 4);
    R(0) = (uint32_t)((R(8)+0x5ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    XST((R(2)+R(0)*4), x4_, 4);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad0d66ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad0b40; }
    goto L_1ad0d6c;
L_1ad0d6c:
    R(7) = LDS64((R(4)+0xe8ull));
    goto L_1ad0d74;
L_1ad0d74:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ad0e43; }
    goto L_1ad0d7d;
L_1ad0d7d:
    x8_ = XLD((R(10)+0x4ull), 4);
    R(8) = (uint32_t)((R(6)+R(6)));
    x11_ = XLD((R(10)), 4);
    x12_ = XLD((R(10)+0x8ull), 4);
    x13_ = XLD((R(10)+0x10ull), 4);
    x14_ = XLD((R(10)+0xcull), 4);
    x15_ = XLD((R(10)+0x14ull), 4);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(9), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_1ad0db0;
L_1ad0db0:
    R(0) = (uint32_t)(LD8((R(9))));
    R(1) = (R(0)+R(0)*2);
    x2_ = XLD((R(3)+R(1)*4+0x4ull), 4);
    x4_ = XLD((R(3)+R(1)*4), 4);
    x0_ = x2_;
    x3_ = XLD((R(3)+R(1)*4+0x8ull), 4);
    x6_ = x4_;
    x_MULSS(&x6_, x11_);
    x1_ = x3_;
    x_MULSS(&x4_, x14_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x2_, x13_);
    x_MULSS(&x3_, x15_);
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x4_, x3_);
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1ad0e08; }
    goto L_1ad0e05;
L_1ad0e05:
    x7_ = x6_;
    goto L_1ad0e08;
L_1ad0e08:
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1ad0e10; }
    goto L_1ad0e0d;
L_1ad0e0d:
    x5_ = x4_;
    goto L_1ad0e10;
L_1ad0e10:
    rt_ucomi(&F, x9_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1ad0e1a; }
    goto L_1ad0e16;
L_1ad0e16:
    x9_ = x6_;
    goto L_1ad0e1a;
L_1ad0e1a:
    rt_ucomi(&F, x10_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_1ad0e24; }
    goto L_1ad0e20;
L_1ad0e20:
    x10_ = x4_;
    goto L_1ad0e24;
L_1ad0e24:
    R(0) = (uint32_t)((R(8)+0x1ull));
    XST((R(2)+R(8)*4), x6_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    XST((R(2)+R(0)*4), x4_, 4);
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad0e3dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad0db0; }
    goto L_1ad0e43;
L_1ad0e43:
    x1_ = XLDS(0x1f6e140ull, 4);
    x11_ = x9_;
    x2_ = XLDS(0x1f6d8a4ull, 4);
    x12_ = x10_;
    x15_ = XLDS((R(4)), 16);
    x_ADDSS(&x11_, x7_);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x_ADDSS(&x12_, x5_);
    x13_ = XLDS((R(4)+0x20ull), 16);
    x_ADDSS(&x7_, x1_);
    R(6) = LDS64((R(4)+0xa0ull));
    x_ADDSS(&x5_, x1_);
    R(5) = LDS64((R(4)+0xa8ull));
    x_ADDSS(&x9_, x2_);
    x_MULSS(&x11_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x10_, x2_);
    R(3) = LDS64((R(4)+0xf0ull));
    x_MULSS(&x12_, XLDS(0x1f6da9cull, 4));
    x_XORPS(&x6_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1ad1053; }
    goto L_1ad0ebf;
L_1ad0ebf:
    R(0) = (uint32_t)((R(14)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(15) = (uint32_t)((R(0)*4));
    goto L_1ad0ee0;
L_1ad0ee0:
    R(0) = (uint32_t)((R(11)+0xfffffffffffffffeull));
    x3_ = XLD((R(2)+R(0)*4), 4);
    x0_ = x3_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_SUBSS(&x0_, x11_);
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    x4_ = XLD((R(2)+R(0)*4), 4);
    x8_ = x4_;
    x_SUBSS(&x8_, x12_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1ad0f0f; }
    goto L_1ad0f0a;
L_1ad0f0a:
    x0_ = x2_;
    goto L_1ad0f12;
L_1ad0f0f:
    x0_ = x1_;
    goto L_1ad0f12;
L_1ad0f12:
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    x_SUBSS(&x3_, x7_);
    x_ADDSS(&x3_, x0_);
    XST((R(2)+R(1)*4), x3_, 4);
    if (CC_B(&F)) { goto L_1ad0f2a; }
    goto L_1ad0f25;
L_1ad0f25:
    x0_ = x2_;
    goto L_1ad0f2d;
L_1ad0f2a:
    x0_ = x1_;
    goto L_1ad0f2d;
L_1ad0f2d:
    x_SUBSS(&x4_, x5_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x3_ = XLD((R(2)+R(1)*4), 4);
    x_ADDSS(&x4_, x0_);
    x0_ = x3_;
    x_SUBSS(&x0_, x11_);
    XST((R(2)+R(0)*4), x4_, 4);
    R(0) = (uint32_t)((R(11)+0x1ull));
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    x4_ = XLD((R(2)+R(0)*4), 4);
    x8_ = x4_;
    x_SUBSS(&x8_, x12_);
    if (CC_B(&F)) { goto L_1ad0f66; }
    goto L_1ad0f61;
L_1ad0f61:
    x0_ = x2_;
    goto L_1ad0f69;
L_1ad0f66:
    x0_ = x1_;
    goto L_1ad0f69;
L_1ad0f69:
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    x_SUBSS(&x3_, x7_);
    x_ADDSS(&x3_, x0_);
    XST((R(2)+R(1)*4), x3_, 4);
    if (CC_B(&F)) { goto L_1ad0f81; }
    goto L_1ad0f7c;
L_1ad0f7c:
    x0_ = x2_;
    goto L_1ad0f84;
L_1ad0f81:
    x0_ = x1_;
    goto L_1ad0f84;
L_1ad0f84:
    x_SUBSS(&x4_, x5_);
    x_ADDSS(&x4_, x0_);
    XST((R(2)+R(0)*4), x4_, 4);
    R(0) = (uint32_t)((R(11)+0x2ull));
    x3_ = XLD((R(2)+R(0)*4), 4);
    x0_ = x3_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_SUBSS(&x0_, x11_);
    R(0) = (uint32_t)((R(11)+0x3ull));
    x4_ = XLD((R(2)+R(0)*4), 4);
    x8_ = x4_;
    x_SUBSS(&x8_, x12_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1ad0fc0; }
    goto L_1ad0fbb;
L_1ad0fbb:
    x0_ = x2_;
    goto L_1ad0fc3;
L_1ad0fc0:
    x0_ = x1_;
    goto L_1ad0fc3;
L_1ad0fc3:
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    x_SUBSS(&x3_, x7_);
    x_ADDSS(&x3_, x0_);
    XST((R(2)+R(1)*4), x3_, 4);
    if (CC_B(&F)) { goto L_1ad0fdb; }
    goto L_1ad0fd6;
L_1ad0fd6:
    x0_ = x2_;
    goto L_1ad0fde;
L_1ad0fdb:
    x0_ = x1_;
    goto L_1ad0fde;
L_1ad0fde:
    x_SUBSS(&x4_, x5_);
    x_ADDSS(&x4_, x0_);
    XST((R(2)+R(0)*4), x4_, 4);
    R(0) = (uint32_t)((R(11)+0x4ull));
    x4_ = XLD((R(2)+R(0)*4), 4);
    x0_ = x4_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_SUBSS(&x0_, x11_);
    R(0) = (uint32_t)((R(11)+0x5ull));
    x3_ = XLD((R(2)+R(0)*4), 4);
    x8_ = x3_;
    x_SUBSS(&x8_, x12_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1ad101a; }
    goto L_1ad1015;
L_1ad1015:
    x0_ = x2_;
    goto L_1ad101d;
L_1ad101a:
    x0_ = x1_;
    goto L_1ad101d;
L_1ad101d:
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    x_SUBSS(&x4_, x7_);
    x_ADDSS(&x4_, x0_);
    XST((R(2)+R(1)*4), x4_, 4);
    if (CC_B(&F)) { goto L_1ad1035; }
    goto L_1ad1030;
L_1ad1030:
    x0_ = x2_;
    goto L_1ad1038;
L_1ad1035:
    x0_ = x1_;
    goto L_1ad1038;
L_1ad1038:
    x_SUBSS(&x3_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    x_ADDSS(&x3_, x0_);
    XST((R(2)+R(0)*4), x3_, 4);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad104dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad0ee0; }
    goto L_1ad1053;
L_1ad1053:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ad10c9; }
    goto L_1ad1058;
L_1ad1058:
    R(1) = (uint32_t)((R(15)+R(15)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x1ull));
    R(8) = (R(2)+R(1)*4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = (R(2)+R(0)*4);
    goto L_1ad106d;
L_1ad106d:
    x4_ = XLD((R(8)), 4);
    x3_ = XLD((R(0)), 4);
    x0_ = x4_;
    x_SUBSS(&x0_, x11_);
    x8_ = x3_;
    x_SUBSS(&x8_, x12_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1ad1091; }
    goto L_1ad108c;
L_1ad108c:
    x0_ = x2_;
    goto L_1ad1094;
L_1ad1091:
    x0_ = x1_;
    goto L_1ad1094;
L_1ad1094:
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    x_SUBSS(&x4_, x7_);
    x_ADDSS(&x4_, x0_);
    XST((R(8)), x4_, 4);
    if (CC_B(&F)) { goto L_1ad10ac; }
    goto L_1ad10a7;
L_1ad10a7:
    x0_ = x2_;
    goto L_1ad10af;
L_1ad10ac:
    x0_ = x1_;
    goto L_1ad10af;
L_1ad10af:
    x_SUBSS(&x3_, x5_);
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_ADDSS(&x3_, x0_);
    XST((R(0)), x3_, 4);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad10c7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad106d; }
    goto L_1ad10c9;
L_1ad10c9:
    R(0) = LDS64((R(4)+0xe0ull));
    R(11) = (R(4)+0xb0ull);
    x6_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x_SUBSS(&x9_, x7_);
    x8_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x_SUBSS(&x10_, x5_);
    x11_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    XST((R(0)), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    XST((R(7)), x5_, 4);
    XST((R(13)), x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    XST((R(12)), x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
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

void F_1ad1130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1ad1130:
    STS64((R(4)+0x8ull), R(3));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(3) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad1187; }
    goto L_1ad1140;
L_1ad1140:
    R(0) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(10) = (uint32_t)(LD32((R(0))));
    R(9) = (uint32_t)(LD32((R(0)+0x4ull)));
    R(8) = (uint32_t)(LD32((R(0)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ad1164; }
    goto L_1ad115a;
L_1ad115a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad118f; }
    goto L_1ad115f;
L_1ad115f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_1ad1180;
L_1ad1164:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ad1173; }
    goto L_1ad1169;
L_1ad1169:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad118f; }
    goto L_1ad116e;
L_1ad116e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_1ad1180;
L_1ad1173:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ad1182; }
    goto L_1ad1178;
L_1ad1178:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad118f; }
    goto L_1ad117d;
L_1ad117d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_1ad1180;
L_1ad1180:
    if (CC_E(&F)) { goto L_1ad118f; }
    goto L_1ad1182;
L_1ad1182:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1ad1185ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1ad1140; }
    goto L_1ad1187;
L_1ad1187:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_1ad118f:
    R(3) = LDS64((R(4)+0x8ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1ad11a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1ad11a0:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLDS(0x1f6db88ull, 4);
    ST64((R(1)), R(2));
    x1_ = XLD((R(8)+0x8ull), 4);
    x0_ = XLD((R(8)+0x4ull), 4);
    x3_ = x1_;
    x2_ = XLD((R(8)+0xcull), 4);
    x_ADDSS(&x3_, x1_);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    XSTS((R(4)+0x70ull), x7_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x4_ = x3_;
    x_MULSS(&x4_, x1_);
    x_MULSS(&x3_, x2_);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(8)), 4);
    x9_ = x11_;
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x_ADDSS(&x9_, x11_);
    XSTS((R(4)+0x10ull), x13_, 16);
    x13_ = x0_;
    x_ADDSS(&x13_, x0_);
    x7_ = x9_;
    x_MULSS(&x11_, x9_);
    x_MULSS(&x7_, x1_);
    x6_ = x9_;
    x_MULSS(&x6_, x0_);
    x10_ = x13_;
    x_MULSS(&x10_, x1_);
    x12_ = x13_;
    x_MULSS(&x12_, x0_);
    x1_ = x3_;
    x_MULSS(&x13_, x2_);
    x_ADDSS(&x1_, x6_);
    x0_ = x7_;
    x_SUBSS(&x6_, x3_);
    x8_ = x9_;
    x_MULSS(&x8_, x2_);
    x_SUBSS(&x0_, x13_);
    XST((R(1)+0xcull), x1_, 4);
    x_ADDSS(&x13_, x7_);
    x2_ = x5_;
    x_SUBSS(&x5_, x11_);
    x_SUBSS(&x2_, x12_);
    XST((R(1)+0x10ull), x0_, 4);
    x0_ = x10_;
    x_ADDSS(&x0_, x8_);
    x_SUBSS(&x10_, x8_);
    x1_ = x5_;
    x_SUBSS(&x5_, x12_);
    x_SUBSS(&x2_, x4_);
    x_SUBSS(&x1_, x4_);
    x4_ = XLDS(0x1f6da9cull, 4);
    XST((R(1)+0x8ull), x2_, 4);
    XST((R(1)+0x1cull), x0_, 4);
    x0_ = XLDS((R(4)+0xc8ull), 4);
    XST((R(1)+0x18ull), x1_, 4);
    x1_ = XLDS((R(4)+0xd0ull), 4);
    XST((R(1)+0x14ull), x6_, 4);
    XST((R(1)+0x28ull), x5_, 4);
    x5_ = XLDS((R(4)+0xc0ull), 4);
    XST((R(1)+0x20ull), x13_, 4);
    XST((R(1)+0x24ull), x10_, 4);
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x60ull), x5_, 4);
    XST((R(1)+0x64ull), x0_, 4);
    XST((R(1)+0x68ull), x1_, 4);
    ST64((R(1)+0x38ull), R(9));
    x2_ = XLD((R(9)), 4);
    x_ADDSS(&x2_, XLD((R(9)+0xcull), 4));
    x1_ = XLD((R(9)+0x10ull), 4);
    x0_ = XLD((R(9)+0x14ull), 4);
    x_ADDSS(&x1_, XLD((R(9)+0x4ull), 4));
    x_ADDSS(&x0_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x2_, x4_);
    R(0) = (uint32_t)(LDS32((R(4)+0xcull)));
    R(11) = (R(11));
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLDS((R(4)+0x10ull), 16);
    XST((R(1)+0x40ull), x2_, 4);
    ST32((R(1)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x4_);
    XST((R(1)+0x44ull), x1_, 4);
    XST((R(1)+0x48ull), x0_, 4);
    x1_ = XLD((R(9)), 4);
    x_SUBSS(&x1_, XLD((R(9)+0xcull), 4));
    x2_ = XLD((R(9)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(9)+0x10ull), 4));
    x3_ = XLD((R(9)+0x8ull), 4);
    x_SUBSS(&x3_, XLD((R(9)+0x14ull), 4));
    x0_ = XLDS(0x1f6ffe0ull, 4);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x3_, x4_);
    x_ANDPS(&x1_, x0_);
    x_ANDPS(&x2_, x0_);
    x_ADDSS(&x1_, x5_);
    x_ADDSS(&x2_, x5_);
    x_ANDPS(&x3_, x0_);
    x_ADDSS(&x3_, x5_);
    XST((R(1)+0x50ull), x1_, 4);
    XST((R(1)+0x54ull), x2_, 4);
    XST((R(1)+0x58ull), x3_, 4);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1ad13e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1ad13e0:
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
    if (CC_E(&F)) { goto L_1ad1402; }
    goto L_1ad13f8;
L_1ad13f8:
    R(2) = (uint32_t)(0x88ull);
    R(4) -= 8; STS64(R(4), 0x1ad1402ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1ad1402;
L_1ad1402:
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

void F_1ad1410(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1ad1410:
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
    if (CC_E(&F)) { goto L_1ad1432; }
    goto L_1ad1428;
L_1ad1428:
    R(2) = (uint32_t)(0x88ull);
    R(4) -= 8; STS64(R(4), 0x1ad1432ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1ad1432;
L_1ad1432:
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

void F_1ad1440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1ad1440:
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
    if (CC_E(&F)) { goto L_1ad1462; }
    goto L_1ad1458;
L_1ad1458:
    R(2) = (uint32_t)(0x90ull);
    R(4) -= 8; STS64(R(4), 0x1ad1462ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1ad1462;
L_1ad1462:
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

void F_1ad1470(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ad1470:
    R(0) = R(4);
    XST((R(0)+0x18ull), x2_, 4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(9)), 4);
    R(10) = (uint32_t)((uint64_t)(uint8_t)R(1));
    x3_ = XLD((R(9)+0x4ull), 4);
    x4_ = x5_;
    x_SUBSS(&x5_, XLD((R(9)+0xcull), 4));
    x0_ = XLDS(0x1f6e0e4ull, 4);
    x_SUBSS(&x4_, XLD((R(9)+0x18ull), 4));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x6_ = XLD((R(9)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x1_ = x6_;
    x_SUBSS(&x6_, XLD((R(9)+0x14ull), 4));
    x_SUBSS(&x1_, XLD((R(9)+0x20ull), 4));
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x_XORPS(&x8_, x8_);
    XST((R(5)+0x58ull), x0_, 4);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x0_ = x6_;
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x12_ = x2_;
    x2_ = x3_;
    x_MULSS(&x6_, x4_);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    R(0) = (R(4)+0x38ull);
    x_SUBSS(&x2_, XLD((R(9)+0x1cull), 4));
    x_SUBSS(&x3_, XLD((R(9)+0x10ull), 4));
    x15_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x0_, x2_);
    x7_ = x3_;
    x_MULSS(&x3_, x4_);
    x_MULSS(&x7_, x1_);
    x_SUBSS(&x7_, x0_);
    x0_ = x5_;
    x_MULSS(&x5_, x2_);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x5_, x3_);
    x_SUBSS(&x6_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x2_ = x6_;
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ad159b; }
    goto L_1ad1566;
L_1ad1566:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x2_ = x15_;
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x5_);
    XSTS((R(4)+0x38ull), x1_, 4);
    XSTS((R(4)+0x3cull), x0_, 4);
    XSTS((R(4)+0x40ull), x2_, 4);
    goto L_1ad15ac;
L_1ad159b:
    STS64((R(4)+0x38ull), 0x0ull);
    STS32((R(4)+0x40ull), 0x0ull);
    goto L_1ad15ac;
L_1ad15ac:
    x9_ = XLD((R(0)), 4);
    R(1) = (R(4)+0x48ull);
    x10_ = XLD((R(0)+0x4ull), 4);
    x2_ = x12_;
    x11_ = XLD((R(0)+0x8ull), 4);
    R(0) = (R(5)+0x58ull);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x48ull), x9_, 4);
    XSTS((R(4)+0x4cull), x10_, 4);
    XSTS((R(4)+0x50ull), x11_, 4);
    R(4) -= 8; STS64(R(4), 0x1ad15e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ad2650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad1984; }
    goto L_1ad15f1;
L_1ad15f1:
    x3_ = XLD((R(2)+0xcull), 4);
    x4_ = XLD((R(2)+0x10ull), 4);
    x_SUBSS(&x3_, XLD((R(2)), 4));
    x_SUBSS(&x4_, XLD((R(2)+0x4ull), 4));
    x5_ = XLD((R(2)+0x14ull), 4);
    x_SUBSS(&x5_, XLD((R(2)+0x8ull), 4));
    STS64((R(4)+0x140ull), R(3));
    R(3) = (R(4)+0x48ull);
    STS64((R(4)+0x120ull), R(7));
    x0_ = x3_;
    x2_ = x4_;
    x_MULSS(&x0_, x3_);
    STS32((R(4)+0x38ull), 0x8ull);
    x_MULSS(&x2_, x4_);
    x1_ = x5_;
    STS32((R(4)+0x3cull), 0x10ull);
    x_MULSS(&x1_, x5_);
    STS32((R(4)+0x40ull), 0x20ull);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0xa0ull), x13_, 16);
    XSTS((R(4)+0x90ull), x14_, 16);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ad16a5; }
    goto L_1ad1670;
L_1ad1670:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x2_ = x15_;
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x5_);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    XSTS((R(4)+0x50ull), x2_, 4);
    goto L_1ad16b6;
L_1ad16a5:
    STS64((R(4)+0x48ull), 0x0ull);
    STS32((R(4)+0x50ull), 0x0ull);
    goto L_1ad16b6;
L_1ad16b6:
    x6_ = XLD((R(3)), 4);
    R(11) = (R(9)+0x8ull);
    x7_ = XLD((R(3)+0x4ull), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x12_ = XLDS(0x1f6ffe0ull, 4);
    x13_ = XLDS(0x1f6d8a4ull, 4);
    x14_ = XLD((R(5)+0x58ull), 4);
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(10));
    R(10) = (R(4)+0x38ull);
    XSTS((R(4)+0x30ull), x6_, 4);
    XSTS((R(4)+0x34ull), x7_, 4);
    goto L_1ad16f3;
L_1ad16f3:
    { uint64_t a_ = LD32((R(10))), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad186c; }
    goto L_1ad16fc;
L_1ad16fc:
    x3_ = XLD((R(11)+0xfffffffffffffffcull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x1_ = XLD((R(11)), 4);
    x2_ = XLD((R(11)+0xfffffffffffffff8ull), 4);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (R(1)+R(1)*2);
    x_SUBSS(&x3_, XLD((R(9)+R(0)*4+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(9)+R(0)*4+0x8ull), 4));
    x_SUBSS(&x2_, XLD((R(9)+R(0)*4), 4));
    x0_ = x3_;
    x_MULSS(&x3_, x6_);
    x_MULSS(&x0_, XLD((R(3)+0x8ull), 4));
    x5_ = x1_;
    x_MULSS(&x5_, x7_);
    x4_ = x2_;
    x_MULSS(&x4_, XLD((R(3)+0x8ull), 4));
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x2_, x7_);
    x_SUBSS(&x4_, x1_);
    x0_ = x5_;
    x_ANDPS(&x0_, x12_);
    x_SUBSS(&x3_, x2_);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    if (CC_A(&F)) { goto L_1ad178c; }
    goto L_1ad176e;
L_1ad176e:
    x0_ = x4_;
    x_ANDPS(&x0_, x12_);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    if (CC_A(&F)) { goto L_1ad178c; }
    goto L_1ad177b;
L_1ad177b:
    x0_ = x3_;
    x_ANDPS(&x0_, x12_);
    rt_ucomi(&F, x0_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_1ad186c; }
    goto L_1ad178c;
L_1ad178c:
    x2_ = x4_;
    x0_ = x5_;
    x_MULSS(&x2_, x4_);
    x1_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1ad17e9; }
    goto L_1ad17af;
L_1ad17af:
    x_XORPS(&x0_, x0_);
    R(0) = (R(4)+0x58ull);
    x_SQRTSS(&x0_, x2_);
    x2_ = x15_;
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x3_);
    XSTS((R(4)+0x58ull), x1_, 4);
    XSTS((R(4)+0x5cull), x0_, 4);
    XSTS((R(4)+0x60ull), x2_, 4);
    goto L_1ad17ff;
L_1ad17e9:
    STS64((R(4)+0x64ull), 0x0ull);
    R(0) = (R(4)+0x64ull);
    STS32((R(4)+0x6cull), 0x0ull);
    goto L_1ad17ff;
L_1ad17ff:
    x6_ = XLD((R(0)), 4);
    R(1) = (R(4)+0x70ull);
    x7_ = XLD((R(0)+0x4ull), 4);
    x8_ = XLD((R(0)+0x8ull), 4);
    R(0) = (R(5)+0x58ull);
    x2_ = XLD((R(5)+0x50ull), 4);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x70ull), x6_, 4);
    XSTS((R(4)+0x74ull), x7_, 4);
    XSTS((R(4)+0x78ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x1ad1839ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ad2650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad19bd; }
    goto L_1ad1841;
L_1ad1841:
    x0_ = XLD((R(5)+0x58ull), 4);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_AE(&F)) { goto L_1ad185c; }
    goto L_1ad184c;
L_1ad184c:
    x14_ = x0_;
    x9_ = x6_;
    x10_ = x7_;
    x11_ = x8_;
    goto L_1ad185c;
L_1ad185c:
    x7_ = XLDS((R(4)+0x34ull), 4);
    x_XORPS(&x8_, x8_);
    x6_ = XLDS((R(4)+0x30ull), 4);
    goto L_1ad186c;
L_1ad186c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad187bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad16f3; }
    goto L_1ad1881;
L_1ad1881:
    x0_ = XLDS(0x1f6da9cull, 4);
    x1_ = XLD((R(9)), 4);
    x_ADDSS(&x1_, XLD((R(9)+0xcull), 4));
    x2_ = XLD((R(9)+0x10ull), 4);
    x_ADDSS(&x2_, XLD((R(9)+0x4ull), 4));
    x5_ = XLD((R(2)), 4);
    x_ADDSS(&x5_, XLD((R(2)+0xcull), 4));
    x6_ = XLD((R(2)+0x10ull), 4);
    x_ADDSS(&x6_, XLD((R(2)+0x4ull), 4));
    x4_ = XLD((R(2)+0x14ull), 4);
    x_ADDSS(&x4_, XLD((R(2)+0x8ull), 4));
    x3_ = XLD((R(9)+0x14ull), 4);
    x_ADDSS(&x3_, XLD((R(9)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(9)+0x18ull), 4));
    x_ADDSS(&x2_, XLD((R(9)+0x1cull), 4));
    x_MULSS(&x6_, x0_);
    x_ADDSS(&x3_, XLD((R(9)+0x20ull), 4));
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = XLDS(0x1f6da40ull, 4);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x_SUBSS(&x5_, x1_);
    x_MULSS(&x3_, x0_);
    x_SUBSS(&x6_, x2_);
    x_SUBSS(&x4_, x3_);
    x_MULSS(&x5_, x9_);
    x_MULSS(&x6_, x10_);
    x_MULSS(&x4_, x11_);
    x_ADDSS(&x6_, x5_);
    x_ADDSS(&x6_, x4_);
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_1ad1938; }
    goto L_1ad1924;
L_1ad1924:
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x9_, x0_);
    x_XORPS(&x10_, x0_);
    x_XORPS(&x11_, x0_);
    goto L_1ad1938;
L_1ad1938:
    R(0) = LD64((R(5)+0x60ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad1946; }
    goto L_1ad1941;
L_1ad1941:
    XST((R(0)), x14_, 4);
    goto L_1ad1946;
L_1ad1946:
    R(0) = LD64((R(5)+0x68ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad1960; }
    goto L_1ad194f;
L_1ad194f:
    XST((R(0)), x9_, 4);
    XST((R(0)+0x4ull), x10_, 4);
    XST((R(0)+0x8ull), x11_, 4);
    goto L_1ad1960;
L_1ad1960:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ad1962;
L_1ad1962:
    x13_ = XLDS((R(4)+0xa0ull), 16);
    R(7) = LDS64((R(4)+0x120ull));
    R(3) = LDS64((R(4)+0x140ull));
    x14_ = XLDS((R(4)+0x90ull), 16);
    goto L_1ad1984;
L_1ad1984:
    R(11) = (R(4)+0x128ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1ad19bd:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad19bfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad1962;
}

void F_1ad19d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ad19d0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(6) = R(2);
    x6_ = XLD((R(8)), 4);
    R(13) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x7_ = XLD((R(8)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLD((R(8)+0x8ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLD((R(8)+0xcull), 4);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLD((R(8)+0x10ull), 4);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x4_ = x10_;
    x11_ = XLD((R(8)+0x14ull), 4);
    x_SUBSS(&x4_, x7_);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    x5_ = x11_;
    x14_ = x3_;
    XSTS((R(4)+0x60ull), x6_, 4);
    x3_ = x9_;
    XSTS((R(4)+0x64ull), x7_, 4);
    x_SUBSS(&x3_, x6_);
    XSTS((R(4)+0x68ull), x8_, 4);
    XSTS((R(4)+0x70ull), x15_, 16);
    x_SUBSS(&x5_, x8_);
    x2_ = x4_;
    XSTS((R(4)+0x50ull), x9_, 4);
    x_MULSS(&x2_, x4_);
    x0_ = x3_;
    XSTS((R(4)+0x54ull), x10_, 4);
    x_MULSS(&x0_, x3_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x58ull), x11_, 4);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1ad1b16; }
    goto L_1ad1aba;
L_1ad1aba:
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
    XSTS((R(4)+0x60ull), x6_, 4);
    x_ADDSS(&x11_, x5_);
    XSTS((R(4)+0x64ull), x7_, 4);
    XSTS((R(4)+0x50ull), x9_, 4);
    XSTS((R(4)+0x68ull), x8_, 4);
    XSTS((R(4)+0x54ull), x10_, 4);
    XSTS((R(4)+0x58ull), x11_, 4);
    goto L_1ad1b16;
L_1ad1b16:
    R(15) = LD64((R(5)+0x60ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x15_ = XLD((R(5)+0x78ull), 4);
    R(7) = R(15);
    R(12) = (uint32_t)(LD32((R(5)+0x70ull)));
    R(14) = LD64((R(5)+0x68ull));
    XSTS((R(4)+0xa0ull), x12_, 16);
    XSTS((R(4)+0x90ull), x13_, 16);
    goto L_1ad1b40;
L_1ad1b40:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (R(4)+0x60ull);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(8) = R(14);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (R(1)+R(1)*2);
    R(1) = R(7);
    R(2) = (R(15)+R(0)*4);
    R(0) = (R(4)+0x40ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x50ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ad1b80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a83d40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad1d19; }
    goto L_1ad1b88;
L_1ad1b88:
    x10_ = XLD((R(5)+0x50ull), 4);
    x0_ = x14_;
    x_ADDSS(&x0_, x15_);
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1ad1d19; }
    goto L_1ad1ba1;
L_1ad1ba1:
    x3_ = XLDS((R(4)+0x44ull), 4);
    x_SUBSS(&x10_, x14_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x1_ = x3_;
    x9_ = XLDS((R(4)+0x48ull), 4);
    x2_ = x3_;
    x_MULSS(&x1_, XLD((R(13)+0xcull), 4));
    x7_ = x9_;
    R(0) = (uint32_t)(LD32((R(6)+0x1000ull)));
    x_MULSS(&x2_, XLD((R(13)+0x10ull), 4));
    x8_ = x9_;
    x_MULSS(&x3_, XLD((R(13)+0x14ull), 4));
    x11_ = XLD((R(13)), 4);
    x12_ = XLD((R(13)+0x4ull), 4);
    x6_ = x11_;
    x13_ = XLD((R(13)+0x8ull), 4);
    x5_ = x12_;
    x_MULSS(&x7_, XLD((R(13)+0x18ull), 4));
    x4_ = x13_;
    x_MULSS(&x8_, XLD((R(13)+0x1cull), 4));
    x_MULSS(&x9_, XLD((R(13)+0x20ull), 4));
    x_MULSS(&x6_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    x_ADDSS(&x6_, x1_);
    x0_ = XLD((R(14)), 4);
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x12_, x0_);
    x_ADDSS(&x4_, x3_);
    x3_ = XLD((R(14)+0x4ull), 4);
    x_ADDSS(&x6_, x7_);
    x_MULSS(&x13_, x0_);
    x_ADDSS(&x5_, x8_);
    x_ADDSS(&x4_, x9_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(13)+0xcull), 4));
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(13)+0x10ull), 4));
    x_MULSS(&x3_, XLD((R(13)+0x14ull), 4));
    x_ADDSS(&x11_, x1_);
    x_ADDSS(&x12_, x2_);
    x_ADDSS(&x6_, XLD((R(13)+0x24ull), 4));
    x_ADDSS(&x13_, x3_);
    x_ADDSS(&x5_, XLD((R(13)+0x28ull), 4));
    x_ADDSS(&x4_, XLD((R(13)+0x2cull), 4));
    XSTS((R(4)+0x40ull), x6_, 4);
    x6_ = XLD((R(14)+0x8ull), 4);
    XSTS((R(4)+0x44ull), x5_, 4);
    x5_ = x6_;
    x_MULSS(&x5_, XLD((R(13)+0x1cull), 4));
    XSTS((R(4)+0x48ull), x4_, 4);
    x4_ = x6_;
    x_MULSS(&x4_, XLD((R(13)+0x18ull), 4));
    x_MULSS(&x6_, XLD((R(13)+0x20ull), 4));
    x_ADDSS(&x12_, x5_);
    x_ADDSS(&x11_, x4_);
    x_ADDSS(&x13_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ad1d19; }
    goto L_1ad1ccc;
L_1ad1ccc:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(6)+0x1000ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)), x11_, 4);
    XST((R(1)+0x4ull), x12_, 4);
    XST((R(1)+0x8ull), x13_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    XST((R(1)+0x10ull), x0_, 4);
    x1_ = XLDS((R(4)+0x44ull), 4);
    XST((R(1)+0x14ull), x1_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    XST((R(1)+0x18ull), x0_, 4);
    XST((R(1)+0xcull), x10_, 4);
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(12));
    goto L_1ad1d19;
L_1ad1d19:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad1d22ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad1b40; }
    goto L_1ad1d28;
L_1ad1d28:
    x13_ = XLDS((R(4)+0x90ull), 16);
    R(11) = (R(4)+0x110ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    R(7) = LD64((R(11)+0x48ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x12_ = XLDS((R(4)+0xa0ull), 16);
    x15_ = XLDS((R(4)+0x70ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1ad1d90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1ad1d90:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(14) = R(2);
    x6_ = XLD((R(8)), 4);
    R(13) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x7_ = XLD((R(8)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLD((R(8)+0x8ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLD((R(8)+0xcull), 4);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLD((R(8)+0x10ull), 4);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x4_ = x10_;
    x11_ = XLD((R(8)+0x14ull), 4);
    x_SUBSS(&x4_, x7_);
    x5_ = x11_;
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    x14_ = x3_;
    XSTS((R(4)+0x60ull), x6_, 4);
    x3_ = x9_;
    XSTS((R(4)+0x64ull), x7_, 4);
    x_SUBSS(&x3_, x6_);
    XSTS((R(4)+0x68ull), x8_, 4);
    x_SUBSS(&x5_, x8_);
    XSTS((R(4)+0x50ull), x9_, 4);
    x2_ = x4_;
    XSTS((R(4)+0x54ull), x10_, 4);
    x_MULSS(&x2_, x4_);
    x0_ = x3_;
    XSTS((R(4)+0x58ull), x11_, 4);
    x_MULSS(&x0_, x3_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1ad1ed0; }
    goto L_1ad1e74;
L_1ad1e74:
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
    XSTS((R(4)+0x60ull), x6_, 4);
    x_ADDSS(&x11_, x5_);
    XSTS((R(4)+0x64ull), x7_, 4);
    XSTS((R(4)+0x50ull), x9_, 4);
    XSTS((R(4)+0x68ull), x8_, 4);
    XSTS((R(4)+0x54ull), x10_, 4);
    XSTS((R(4)+0x58ull), x11_, 4);
    goto L_1ad1ed0;
L_1ad1ed0:
    R(15) = LD64((R(5)+0x60ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LD64((R(5)+0x68ull));
    R(7) = R(15);
    R(12) = (uint32_t)(LD32((R(5)+0x70ull)));
    x10_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0xa0ull), x12_, 16);
    XSTS((R(4)+0x90ull), x13_, 16);
    goto L_1ad1f00;
L_1ad1f00:
    x0_ = XLD((R(6)), 4);
    R(9) = (R(4)+0x60ull);
    x1_ = XLD((R(6)+0x4ull), 4);
    R(8) = (R(4)+0x70ull);
    x_XORPS(&x0_, x10_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    x_XORPS(&x1_, x10_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLD((R(6)+0x8ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x74ull), x1_, 4);
    x_XORPS(&x0_, x10_);
    XSTS((R(4)+0x78ull), x0_, 4);
    R(0) = (R(1)+R(1)*2);
    R(1) = R(7);
    R(2) = (R(15)+R(0)*4);
    R(0) = (R(4)+0x40ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x50ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ad1f6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1a83d40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad20f5; }
    goto L_1ad1f76;
L_1ad1f76:
    x3_ = XLDS((R(4)+0x44ull), 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x1_ = x3_;
    x9_ = XLDS((R(4)+0x48ull), 4);
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(13)+0x10ull), 4));
    x7_ = x9_;
    R(0) = (uint32_t)(LD32((R(14)+0x1000ull)));
    x_MULSS(&x1_, XLD((R(13)+0xcull), 4));
    x8_ = x9_;
    x_MULSS(&x3_, XLD((R(13)+0x14ull), 4));
    x11_ = XLD((R(13)), 4);
    x12_ = XLD((R(13)+0x4ull), 4);
    x6_ = x11_;
    x13_ = XLD((R(13)+0x8ull), 4);
    x5_ = x12_;
    x_MULSS(&x7_, XLD((R(13)+0x18ull), 4));
    x4_ = x13_;
    x_MULSS(&x8_, XLD((R(13)+0x1cull), 4));
    x_MULSS(&x9_, XLD((R(13)+0x20ull), 4));
    x_MULSS(&x6_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    x_ADDSS(&x6_, x1_);
    x0_ = XLD((R(6)), 4);
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x11_, x0_);
    x_ADDSS(&x4_, x3_);
    x3_ = XLD((R(6)+0x4ull), 4);
    x_ADDSS(&x6_, x7_);
    x_MULSS(&x13_, x0_);
    x_ADDSS(&x5_, x8_);
    x_ADDSS(&x4_, x9_);
    x2_ = x3_;
    x_MULSS(&x2_, XLD((R(13)+0x10ull), 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(13)+0xcull), 4));
    x_MULSS(&x3_, XLD((R(13)+0x14ull), 4));
    x_ADDSS(&x12_, x2_);
    x2_ = XLD((R(5)+0x50ull), 4);
    x_ADDSS(&x11_, x1_);
    x_ADDSS(&x2_, x14_);
    x_ADDSS(&x13_, x3_);
    x_ADDSS(&x6_, XLD((R(13)+0x24ull), 4));
    x_ADDSS(&x5_, XLD((R(13)+0x28ull), 4));
    x_ADDSS(&x4_, XLD((R(13)+0x2cull), 4));
    x_XORPS(&x2_, x10_);
    XSTS((R(4)+0x40ull), x6_, 4);
    x6_ = XLD((R(6)+0x8ull), 4);
    XSTS((R(4)+0x44ull), x5_, 4);
    x5_ = x6_;
    x_MULSS(&x5_, XLD((R(13)+0x1cull), 4));
    XSTS((R(4)+0x48ull), x4_, 4);
    x4_ = x6_;
    x_MULSS(&x4_, XLD((R(13)+0x18ull), 4));
    x_MULSS(&x6_, XLD((R(13)+0x20ull), 4));
    x_ADDSS(&x12_, x5_);
    x_ADDSS(&x11_, x4_);
    x_ADDSS(&x13_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ad20f5; }
    goto L_1ad20a8;
L_1ad20a8:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x1000ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)), x11_, 4);
    XST((R(1)+0x4ull), x12_, 4);
    XST((R(1)+0x8ull), x13_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    XST((R(1)+0x10ull), x0_, 4);
    x1_ = XLDS((R(4)+0x44ull), 4);
    XST((R(1)+0x14ull), x1_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    XST((R(1)+0x18ull), x0_, 4);
    XST((R(1)+0xcull), x2_, 4);
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(12));
    goto L_1ad20f5;
L_1ad20f5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1ad20feull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1ad1f00; }
    goto L_1ad2104;
L_1ad2104:
    x13_ = XLDS((R(4)+0x90ull), 16);
    R(11) = (R(4)+0x110ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    R(7) = LD64((R(11)+0x48ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x12_ = XLDS((R(4)+0xa0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1ad2160(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ad2160:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    XST((R(0)+0x20ull), x3_, 4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = LDS64((R(4)+0x100ull));
    R(11) = R(2);
    R(2) = LDS64((R(4)+0x108ull));
    R(7) = R(1);
    R(3) = (uint32_t)(LDS32((R(4)+0x110ull)));
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(10) = (uint32_t)(0x2ull);
    x4_ = XLD((R(9)+0xcull), 4);
    x5_ = XLD((R(9)+0x10ull), 4);
    x1_ = XLD((R(9)+0x1cull), 4);
    x2_ = XLD((R(9)+0x20ull), 4);
    x_SUBSS(&x4_, XLD((R(9)), 4));
    x_SUBSS(&x5_, XLD((R(9)+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(9)+0x4ull), 4));
    x_SUBSS(&x2_, XLD((R(9)+0x8ull), 4));
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(9)+0x14ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x50ull), x13_, 16);
    XSTS((R(4)+0x30ull), x15_, 16);
    x_SUBSS(&x7_, XLD((R(9)+0x8ull), 4));
    x15_ = XLD((R(9)+0x18ull), 4);
    x_SUBSS(&x15_, XLD((R(9)), 4));
    x13_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0xcull), x4_, 4);
    XSTS((R(4)+0xf0ull), x5_, 4);
    XSTS((R(4)), x7_, 4);
    XSTS((R(4)+0x4ull), x1_, 4);
    XSTS((R(4)+0x8ull), x2_, 4);
    XSTS((R(4)+0x40ull), x14_, 16);
    goto L_1ad2240;
L_1ad2240:
    x11_ = XLD((R(2)+0x4ull), 4);
    x0_ = x1_;
    x12_ = XLD((R(2)+0x8ull), 4);
    x9_ = x1_;
    x10_ = XLD((R(2)), 4);
    x6_ = x2_;
    x8_ = x15_;
    XSTS((R(4)+0x10ull), x11_, 4);
    x_XORPS(&x11_, x13_);
    XSTS((R(4)+0x18ull), x12_, 4);
    x_XORPS(&x12_, x13_);
    x_MULSS(&x6_, x11_);
    x_MULSS(&x0_, x12_);
    x_MULSS(&x8_, x12_);
    x_SUBSS(&x6_, x0_);
    XSTS((R(4)+0x14ull), x10_, 4);
    x0_ = x2_;
    x_XORPS(&x10_, x13_);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x9_, x10_);
    x_SUBSS(&x8_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x9_, x0_);
    x3_ = x8_;
    x_MULSS(&x3_, x5_);
    x0_ = x6_;
    x_MULSS(&x0_, x4_);
    x1_ = x9_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (XLDS(0x1f6d864ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1ad2640; }
    goto L_1ad22df;
L_1ad22df:
    x4_ = XLD((R(8)+0xfffffffffffffffcull), 4);
    x7_ = XLD((R(8)), 4);
    x14_ = XLD((R(8)+0xfffffffffffffff8ull), 4);
    x2_ = x14_;
    XSTS((R(4)+0x1cull), x4_, 4);
    x_SUBSS(&x2_, XLD((R(9)), 4));
    x_SUBSS(&x4_, XLD((R(9)+0x4ull), 4));
    XSTS((R(4)+0x20ull), x7_, 4);
    x_SUBSS(&x7_, XLD((R(9)+0x8ull), 4));
    x0_ = x2_;
    x5_ = x4_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x5_, x8_);
    x8_ = x3_;
    x_MULSS(&x8_, XLDS(0x1f6d91cull, 4));
    x1_ = x7_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x5_, x0_);
    x9_ = x8_;
    x_ADDSS(&x8_, x3_);
    x_XORPS(&x9_, x13_);
    x_ADDSS(&x5_, x1_);
    rt_ucomi(&F, x5_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_1ad25cd; }
    goto L_1ad2354;
L_1ad2354:
    rt_ucomi(&F, x5_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_1ad25cd; }
    goto L_1ad235e;
L_1ad235e:
    x6_ = x4_;
    x0_ = x7_;
    x_MULSS(&x0_, XLDS((R(4)+0xf0ull), 4));
    x_MULSS(&x4_, XLDS((R(4)+0xcull), 4));
    x_MULSS(&x6_, XLDS((R(4)), 4));
    x_MULSS(&x7_, XLDS((R(4)+0xcull), 4));
    x_SUBSS(&x6_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)), 4));
    x_MULSS(&x2_, XLDS((R(4)+0xf0ull), 4));
    x_SUBSS(&x7_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x2_, x4_);
    x4_ = x7_;
    x_MULSS(&x4_, x11_);
    x1_ = x2_;
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    x1_ = XLDS((R(4)+0x4ull), 4);
    rt_ucomi(&F, x4_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_1ad25d3; }
    goto L_1ad23cb;
L_1ad23cb:
    x_ADDSS(&x4_, x5_);
    rt_ucomi(&F, x4_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_1ad25d3; }
    goto L_1ad23d9;
L_1ad23d9:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x2_, XLDS((R(4)+0x8ull), 4));
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x7_, x1_);
    x_MULSS(&x6_, x15_);
    x_ADDSS(&x7_, x6_);
    x_ADDSS(&x7_, x2_);
    x_MULSS(&x7_, x0_);
    x0_ = XLDS((R(4)+0xf8ull), 4);
    x_ADDSS(&x0_, XLDS((R(4)+0x118ull), 4));
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1ad25d3; }
    goto L_1ad241b;
L_1ad241b:
    x8_ = XLDS((R(4)+0x14ull), 4);
    x12_ = XLDS((R(4)+0x10ull), 4);
    x0_ = x8_;
    x10_ = XLDS((R(4)+0x1cull), 4);
    x1_ = x12_;
    x11_ = XLDS((R(4)+0x18ull), 4);
    x6_ = x8_;
    x9_ = XLDS((R(4)+0x20ull), 4);
    x2_ = x11_;
    x_MULSS(&x6_, XLD((R(7)+0x4ull), 4));
    R(0) = (uint32_t)(LD32((R(11)+0x1000ull)));
    x5_ = XLDS((R(4)+0xf0ull), 4);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x2_, x7_);
    x_SUBSS(&x14_, x0_);
    x_SUBSS(&x10_, x1_);
    x_SUBSS(&x9_, x2_);
    x4_ = x14_;
    x_MULSS(&x4_, XLD((R(7)), 4));
    x0_ = x10_;
    x1_ = x10_;
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x3_ = x9_;
    x_MULSS(&x1_, XLD((R(7)+0x10ull), 4));
    x2_ = x9_;
    x_MULSS(&x9_, XLD((R(7)+0x20ull), 4));
    x_MULSS(&x10_, XLD((R(7)+0x14ull), 4));
    x_MULSS(&x2_, XLD((R(7)+0x18ull), 4));
    x_MULSS(&x3_, XLD((R(7)+0x1cull), 4));
    XSTS((R(4)+0x10ull), x4_, 4);
    x4_ = x14_;
    x13_ = XLDS((R(4)+0x10ull), 4);
    x_MULSS(&x14_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x4_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x14_, x10_);
    x10_ = x13_;
    x13_ = XLDS(0x1f70010ull, 4);
    x_ADDSS(&x10_, x2_);
    x2_ = x11_;
    x_MULSS(&x2_, XLD((R(7)+0x18ull), 4));
    x0_ = x4_;
    x_ADDSS(&x0_, x1_);
    x1_ = x12_;
    x_MULSS(&x1_, XLD((R(7)+0x10ull), 4));
    x_ADDSS(&x14_, x9_);
    x9_ = x8_;
    x_MULSS(&x8_, XLD((R(7)+0x8ull), 4));
    x_MULSS(&x9_, XLD((R(7)), 4));
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x6_, x1_);
    x1_ = XLDS((R(4)+0x4ull), 4);
    x3_ = x11_;
    x_MULSS(&x11_, XLD((R(7)+0x20ull), 4));
    x_MULSS(&x3_, XLD((R(7)+0x1cull), 4));
    x_ADDSS(&x0_, XLD((R(7)+0x28ull), 4));
    x_ADDSS(&x10_, XLD((R(7)+0x24ull), 4));
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x14_, XLD((R(7)+0x2cull), 4));
    XSTS((R(4)+0x14ull), x0_, 4);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_MULSS(&x12_, XLD((R(7)+0x14ull), 4));
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x8_, x12_);
    x_ADDSS(&x9_, x2_);
    x2_ = XLDS((R(4)+0x8ull), 4);
    x_ADDSS(&x8_, x11_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ad25e2; }
    goto L_1ad2581;
L_1ad2581:
    x_SUBSS(&x7_, XLDS((R(4)+0xf8ull), 4));
    x4_ = XLDS((R(4)+0x14ull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(11)+0x1000ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)), x9_, 4);
    XST((R(1)+0x4ull), x6_, 4);
    XST((R(1)+0x8ull), x8_, 4);
    XST((R(1)+0x10ull), x10_, 4);
    XST((R(1)+0x14ull), x4_, 4);
    XST((R(1)+0x18ull), x14_, 4);
    XST((R(1)+0xcull), x7_, 4);
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(3));
    goto L_1ad25e2;
L_1ad25cd:
    x1_ = XLDS((R(4)+0x4ull), 4);
    goto L_1ad25d3;
L_1ad25d3:
    x2_ = XLDS((R(4)+0x8ull), 4);
    x5_ = XLDS((R(4)+0xf0ull), 4);
    goto L_1ad25e2;
L_1ad25e2:
    x4_ = XLDS((R(4)+0xcull), 4);
    x7_ = XLDS((R(4)), 4);
    goto L_1ad25ed;
L_1ad25ed:
    { uint64_t a_ = R(8), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad25f5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad2240; }
    goto L_1ad25fb;
L_1ad25fb:
    x14_ = XLDS((R(4)+0x40ull), 16);
    R(11) = (R(4)+0xd0ull);
    R(3) = LD64((R(11)+0x10ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x15_ = XLDS((R(4)+0x30ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1ad2640:
    x1_ = XLDS((R(4)+0x4ull), 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad2646ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad25ed;
}

void F_1ad2650(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1ad2650:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(1)+0x4ull), 4);
    XSTS((R(4)+0x30ull), x6_, 16);
    x5_ = x4_;
    x_MULSS(&x5_, XLD((R(2)+0x4ull), 4));
    x3_ = x4_;
    x_MULSS(&x3_, XLD((R(2)+0x10ull), 4));
    XSTS((R(4)+0x20ull), x7_, 16);
    XSTS((R(4)+0x10ull), x8_, 16);
    x8_ = XLD((R(1)), 4);
    x0_ = x8_;
    XSTS((R(4)), x9_, 16);
    x_MULSS(&x0_, XLD((R(2)), 4));
    x9_ = XLD((R(1)+0x8ull), 4);
    x1_ = x9_;
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x5_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x5_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1ad26ca; }
    goto L_1ad26c1;
L_1ad26c1:
    x0_ = x5_;
    x5_ = x3_;
    x3_ = x0_;
    goto L_1ad26ca;
L_1ad26ca:
    x_SUBSS(&x5_, x2_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(9)), 4));
    x_ADDSS(&x3_, x2_);
    x2_ = x4_;
    x1_ = x9_;
    x_MULSS(&x2_, XLD((R(9)+0x4ull), 4));
    x6_ = x4_;
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x6_, XLD((R(9)+0x10ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(9)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, XLD((R(9)+0x14ull), 4));
    x_ADDSS(&x6_, x0_);
    x7_ = x2_;
    x_ADDSS(&x6_, x1_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1ad2728; }
    goto L_1ad2723;
L_1ad2723:
    x7_ = x6_;
    if (CC_A(&F)) { goto L_1ad272b; }
    goto L_1ad2728;
L_1ad2728:
    x2_ = x6_;
    goto L_1ad272b;
L_1ad272b:
    x_MULSS(&x4_, XLD((R(9)+0x1cull), 4));
    x_MULSS(&x8_, XLD((R(9)+0x18ull), 4));
    x_MULSS(&x9_, XLD((R(9)+0x20ull), 4));
    x_ADDSS(&x4_, x8_);
    x_ADDSS(&x4_, x9_);
    rt_ucomi(&F, x7_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1ad274f; }
    goto L_1ad274c;
L_1ad274c:
    x7_ = x4_;
    goto L_1ad274f;
L_1ad274f:
    rt_ucomi(&F, x2_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_1ad2757; }
    goto L_1ad2754;
L_1ad2754:
    x2_ = x4_;
    goto L_1ad2757;
L_1ad2757:
    rt_ucomi(&F, x3_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_1ad277a; }
    goto L_1ad275c;
L_1ad275c:
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1ad277a; }
    goto L_1ad2761;
L_1ad2761:
    R(0) = LDS64((R(4)+0x70ull));
    x_SUBSS(&x3_, x7_);
    x_SUBSS(&x2_, x5_);
    x_MINSS(&x3_, x2_);
    XST((R(0)), x3_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ad277c;
L_1ad277a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ad277c;
L_1ad277c:
    x6_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x20ull), 16);
    x8_ = XLDS((R(4)+0x10ull), 16);
    x9_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1ad27a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ad27a0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffeb8ull);
    { uint64_t a_ = R(4), b_ = 0x228ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(8)+0xcull), 4);
    R(6) = R(9);
    x1_ = XLD((R(8)+0x4ull), 4);
    x2_ = x5_;
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x_ADDSS(&x2_, x5_);
    x6_ = XLD((R(8)+0x8ull), 4);
    x4_ = x1_;
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(7) = R(8);
    x7_ = XLD((R(9)+0x10ull), 4);
    R(10) = R(1);
    x_SUBSS(&x7_, XLD((R(8)+0x10ull), 4));
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLD((R(9)+0x14ull), 4);
    x_SUBSS(&x8_, XLD((R(8)+0x14ull), 4));
    x_MULSS(&x5_, x2_);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLD((R(9)+0x18ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    R(0) = LD64((R(5)+0x170ull));
    x15_ = XLD((R(9)+0xcull), 4);
    x12_ = XLD((R(9)+0x4ull), 4);
    x_SUBSS(&x9_, XLD((R(8)+0x18ull), 4));
    x0_ = XLD((R(0)), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x4ull), 4));
    x13_ = XLD((R(9)), 4);
    x14_ = XLD((R(9)+0x8ull), 4);
    x_MULSS(&x1_, x2_);
    XST((R(5)+0x168ull), x0_, 4);
    x0_ = XLD((R(8)), 4);
    x3_ = x0_;
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x4_, x3_);
    x_ADDSS(&x5_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x2_ = x13_;
    x_MULSS(&x6_, x3_);
    x_SUBSS(&x5_, XLDS(0x1f6db88ull, 4));
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x6_, x1_);
    x1_ = x14_;
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = XLDS(0x1f70010ull, 4);
    x3_ = x6_;
    x_XORPS(&x3_, x0_);
    XST((R(5)+0x170ull), x5_, 4);
    x_XORPS(&x5_, x0_);
    XST((R(5)+0x150ull), x4_, 4);
    x_XORPS(&x4_, x0_);
    XST((R(5)+0x158ull), x6_, 4);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_SUBSS(&x4_, x8_);
    x6_ = x15_;
    x_SUBSS(&x5_, x7_);
    x_MULSS(&x6_, x15_);
    x_SUBSS(&x3_, x9_);
    x_MULSS(&x4_, x0_);
    x_SUBSS(&x6_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x5_, x0_);
    x_MULSS(&x3_, x0_);
    x0_ = x12_;
    x_MULSS(&x2_, x5_);
    x11_ = x6_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x4_);
    XST((R(5)+0x160ull), x6_, 4);
    x_MULSS(&x11_, x5_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x1_ = x12_;
    x_MULSS(&x1_, x3_);
    x10_ = x6_;
    x_MULSS(&x10_, x4_);
    x0_ = x14_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x6_, x3_);
    x_SUBSS(&x1_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x11_, x1_);
    x1_ = x14_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x11_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x1_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x10_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, x4_);
    x4_ = x13_;
    x_ADDSS(&x10_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x5_);
    x5_ = XLD((R(5)+0x160ull), 4);
    x3_ = x5_;
    x_SUBSS(&x1_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x2_);
    x2_ = XLD((R(5)+0x170ull), 4);
    x_SUBSS(&x2_, x7_);
    x7_ = XLD((R(5)+0x150ull), 4);
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x7_, x8_);
    x8_ = XLD((R(5)+0x158ull), 4);
    x_SUBSS(&x8_, x9_);
    x_SUBSS(&x6_, x1_);
    x1_ = x14_;
    x_ADDSS(&x6_, x0_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    x0_ = x12_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x4_, x2_);
    x_MULSS(&x3_, x2_);
    x_ADDSS(&x4_, x0_);
    XST((R(5)+0x170ull), x2_, 4);
    x0_ = x14_;
    x2_ = x5_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x5_, x8_);
    x1_ = x12_;
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x1_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x3_, x1_);
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(5)+0x170ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x13_, x7_);
    x_SUBSS(&x1_, x0_);
    x0_ = x12_;
    x_MULSS(&x12_, XLD((R(5)+0x170ull), 4));
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x13_, x12_);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x13_, x15_);
    x_ADDSS(&x2_, x0_);
    R(1) = LD64((R(2)+0x8ull));
    x_SUBSS(&x5_, x13_);
    R(3) = LD64((R(5)+0x180ull));
    R(9) = (R(4)+0x78ull);
    ST64((R(5)+0xffffffffffffffc8ull), R(1));
    R(8) = R(6);
    XSTS((R(4)+0x7cull), x2_, 4);
    R(1) = 0x1d3c3d8ull;
    x2_ = XLDS(0x1f6db88ull, 4);
    XST((R(5)+0xffffffffffffff8cull), x6_, 4);
    x0_ = x2_;
    x6_ = XLD((R(5)+0x168ull), 4);
    x1_ = x2_;
    ST64((R(5)+0xffffffffffffffd0ull), R(2));
    XSTS((R(4)+0x78ull), x3_, 4);
    XST((R(5)+0xffffffffffffff84ull), x11_, 4);
    XST((R(5)+0xffffffffffffff88ull), x10_, 4);
    x_MULSS(&x14_, x4_);
    x_ADDSS(&x5_, x14_);
    XST((R(5)+0xffffffffffffff80ull), x5_, 4);
    x_DIVSS(&x0_, XLD((R(2)+0x10ull), 4));
    XST((R(5)+0xffffffffffffffbcull), x0_, 4);
    x_DIVSS(&x1_, XLD((R(2)+0x14ull), 4));
    x0_ = XLD((R(10)+0x4ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD((R(0)), 4);
    XST((R(5)+0xffffffffffffffb8ull), x1_, 4);
    x_DIVSS(&x2_, XLD((R(2)+0x18ull), 4));
    ST64((R(5)+0xfffffffffffffff0ull), R(1));
    R(2) = R(3);
    R(1) = (R(5)+0xfffffffffffffff8ull);
    XSTS((R(4)+0x28ull), x0_, 4);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 4);
    XSTS((R(4)+0x20ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1ad2b77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ad11a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS(0x1f70010ull, 4);
    R(1) = (R(5)+0xffffffffffffffb8ull);
    x9_ = XLD((R(6)+0xcull), 4);
    x0_ = x6_;
    x_ADDSS(&x0_, XLD((R(10)+0x8ull), 4));
    x12_ = XLD((R(6)), 4);
    x3_ = x9_;
    x10_ = XLD((R(6)+0x4ull), 4);
    x_XORPS(&x12_, x1_);
    x11_ = XLD((R(6)+0x8ull), 4);
    x_XORPS(&x10_, x1_);
    x5_ = XLD((R(7)+0x10ull), 4);
    x_XORPS(&x11_, x1_);
    x4_ = XLD((R(7)+0x14ull), 4);
    x2_ = x10_;
    x_SUBSS(&x5_, XLD((R(6)+0x10ull), 4));
    x_SUBSS(&x4_, XLD((R(6)+0x14ull), 4));
    x8_ = XLD((R(7)+0x18ull), 4);
    x_SUBSS(&x8_, XLD((R(6)+0x18ull), 4));
    XSTS((R(4)+0x4cull), x0_, 4);
    x_XORPS(&x0_, x1_);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x4_, x0_);
    ST64((R(5)+0x68ull), R(1));
    x_MULSS(&x8_, x0_);
    ST64((R(5)+0x70ull), R(6));
    x_MULSS(&x5_, x0_);
    x0_ = x12_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x5_);
    XSTS((R(4)+0x50ull), x6_, 4);
    XSTS((R(4)+0x54ull), x6_, 4);
    x_XORPS(&x6_, x1_);
    x1_ = x11_;
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    XSTS((R(4)+0x44ull), x6_, 4);
    XSTS((R(4)+0x48ull), x6_, 4);
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0x60ull), x12_, 4);
    XSTS((R(4)+0x64ull), x10_, 4);
    XSTS((R(4)+0x68ull), x11_, 4);
    XSTS((R(4)+0x6cull), x9_, 4);
    x1_ = x12_;
    R(2) = (R(5)+0xffffffffffffffd8ull);
    x0_ = x11_;
    x_MULSS(&x1_, x2_);
    R(1) = (R(4)+0x60ull);
    R(8) = R(7);
    x_MULSS(&x0_, x4_);
    x7_ = x10_;
    x_MULSS(&x7_, x8_);
    x6_ = x11_;
    x_MULSS(&x6_, x5_);
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x11_, x2_);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x7_, x9_);
    x_ADDSS(&x7_, x0_);
    x0_ = x12_;
    x_MULSS(&x12_, x4_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x7_, x1_);
    x1_ = x10_;
    x_MULSS(&x10_, x5_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x12_, x10_);
    x0_ = x3_;
    x_MULSS(&x3_, x8_);
    x_MULSS(&x6_, x9_);
    x_MULSS(&x12_, x9_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x12_, x11_);
    x_ADDSS(&x6_, x1_);
    R(4) -= 8; STS64(R(4), 0x1ad2cffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x40ull);
    XST((R(5)+0xffffffffffffffa8ull), x7_, 4);
    R(2) = (R(5)+0xffffffffffffff98ull);
    XST((R(5)+0xffffffffffffffacull), x6_, 4);
    R(1) = (R(4)+0x60ull);
    XST((R(5)+0xffffffffffffffb0ull), x12_, 4);
    x0_ = XLD((R(0)), 16);
    XST((R(5)+0xffffffffffffff98ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1ad2d29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f5c60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(4)+0x40ull);
    R(2) = R(6);
    R(1) = (R(5)+0xffffffffffffffb8ull);
    x0_ = XLD((R(0)), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x44ull), x1_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x1_ = XLD((R(0)+0xcull), 4);
    XSTS((R(4)+0x4cull), x1_, 4);
    x0_ = XLD((R(0)+0x10ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x54ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1ad2d87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a936c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(3)+0x1000ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(11) = (R(4)+0x228ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1ad2de0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ad2de0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe48ull);
    { uint64_t a_ = R(4), b_ = 0x288ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(8)+0xcull), 4);
    R(6) = R(9);
    x4_ = XLD((R(8)), 4);
    x3_ = x1_;
    R(15) = LD64((R(5)+0x1e0ull));
    x_ADDSS(&x3_, x1_);
    x0_ = XLD((R(1)+0x4ull), 4);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(14) = R(1);
    x6_ = x4_;
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    x_ADDSS(&x0_, XLD((R(15)), 4));
    x7_ = XLD((R(9)+0xcull), 4);
    x_ADDSS(&x6_, x4_);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x8_ = XLD((R(9)+0x10ull), 4);
    x_SUBSS(&x8_, XLD((R(8)+0x10ull), 4));
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x5_ = x6_;
    XST((R(5)+0x1d8ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x5_, XLD((R(8)+0x4ull), 4));
    x11_ = x7_;
    x13_ = XLD((R(9)+0x4ull), 4);
    x9_ = XLD((R(9)+0x14ull), 4);
    x_SUBSS(&x9_, XLD((R(8)+0x14ull), 4));
    x10_ = XLD((R(9)+0x18ull), 4);
    x_SUBSS(&x10_, XLD((R(8)+0x18ull), 4));
    x12_ = XLD((R(9)), 4);
    x14_ = XLD((R(9)+0x8ull), 4);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x6_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x11_, x7_);
    x0_ = x3_;
    x_MULSS(&x3_, XLD((R(8)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(8)+0x8ull), 4));
    x_SUBSS(&x4_, XLDS(0x1f6db88ull, 4));
    x_SUBSS(&x11_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x5_, x0_);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x6_, x3_);
    x_MULSS(&x4_, x0_);
    x15_ = x11_;
    XST((R(5)+0x1c0ull), x11_, 4);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x0_ = XLDS(0x1f70010ull, 4);
    XST((R(5)+0x1c8ull), x5_, 4);
    x_XORPS(&x5_, x0_);
    x3_ = x6_;
    XST((R(5)+0x1e0ull), x4_, 4);
    x_XORPS(&x3_, x0_);
    XST((R(5)+0x1d0ull), x6_, 4);
    x6_ = XLDS(0x1f6dca8ull, 4);
    x_SUBSS(&x3_, x10_);
    x_XORPS(&x4_, x0_);
    x_SUBSS(&x5_, x9_);
    x_SUBSS(&x4_, x8_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x4_, x6_);
    x1_ = x3_;
    x_MULSS(&x5_, x6_);
    x_MULSS(&x1_, x14_);
    x2_ = x4_;
    x_MULSS(&x2_, x12_);
    x0_ = x5_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x15_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, x13_);
    x0_ = x5_;
    x_MULSS(&x11_, x5_);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x5_, x12_);
    x_SUBSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x15_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x14_);
    x_MULSS(&x4_, x13_);
    x_ADDSS(&x15_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x5_, x4_);
    x_SUBSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x5_, XLD((R(9)+0xcull), 4));
    x_MULSS(&x1_, x7_);
    x7_ = XLD((R(5)+0x1c0ull), 4);
    x_MULSS(&x7_, x3_);
    x_SUBSS(&x11_, x1_);
    x_MULSS(&x2_, x14_);
    x_SUBSS(&x7_, x5_);
    x5_ = XLD((R(9)+0xcull), 4);
    x_ADDSS(&x11_, x0_);
    x0_ = XLD((R(5)+0x1e0ull), 4);
    x_SUBSS(&x0_, x8_);
    x8_ = XLD((R(5)+0x1c8ull), 4);
    x_SUBSS(&x8_, x9_);
    x9_ = XLD((R(5)+0x1d0ull), 4);
    x_SUBSS(&x9_, x10_);
    x_ADDSS(&x7_, x2_);
    x10_ = x0_;
    x_MULSS(&x8_, x6_);
    x_MULSS(&x10_, x6_);
    x_MULSS(&x9_, x6_);
    x0_ = x8_;
    x6_ = XLD((R(5)+0x1c0ull), 4);
    x4_ = x10_;
    x_MULSS(&x0_, x13_);
    x3_ = x6_;
    x_MULSS(&x4_, x12_);
    x2_ = x6_;
    x_MULSS(&x2_, x8_);
    x1_ = x9_;
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x1_, x14_);
    x0_ = x8_;
    x_MULSS(&x3_, x10_);
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x8_, x12_);
    x1_ = x9_;
    x_MULSS(&x6_, x9_);
    x_MULSS(&x1_, x13_);
    x_SUBSS(&x1_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x3_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, x14_);
    x_MULSS(&x10_, x13_);
    x_ADDSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x8_, x10_);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x60ull), x3_, 4);
    x0_ = x4_;
    x_MULSS(&x4_, x14_);
    x_MULSS(&x8_, x5_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x6_, x8_);
    x_MULSS(&x0_, x13_);
    x_SUBSS(&x2_, x1_);
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x2_, x0_);
    R(7) = LD64((R(2)+0x30ull));
    R(1) = (R(5)+0xffffffffffffff80ull);
    XSTS((R(4)+0x68ull), x6_, 4);
    R(2) = (R(4)+0x40ull);
    XSTS((R(4)+0x48ull), x6_, 4);
    x6_ = XLD((R(5)+0x1d8ull), 4);
    XSTS((R(4)+0x58ull), x6_, 4);
    XSTS((R(4)+0x64ull), x2_, 4);
    XSTS((R(4)+0x6cull), x15_, 4);
    XSTS((R(4)+0x70ull), x11_, 4);
    XSTS((R(4)+0x74ull), x7_, 4);
    XSTS((R(4)+0x40ull), x3_, 4);
    XSTS((R(4)+0x44ull), x2_, 4);
    XSTS((R(4)+0x4cull), x15_, 4);
    XSTS((R(4)+0x50ull), x11_, 4);
    XSTS((R(4)+0x54ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x1ad317cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aa3730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f6db88ull, 4);
    R(2) = (R(3)+0x4ull);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1ad31f0; }
    goto L_1ad318d;
L_1ad318d:
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1ad31f0; }
    goto L_1ad3193;
L_1ad3193:
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1ad31f0; }
    goto L_1ad3199;
L_1ad3199:
    x0_ = XLD((R(14)+0x4ull), 4);
    R(0) = 0x1d3c3b8ull;
    x1_ = XLD((R(15)), 4);
    R(9) = (R(4)+0x60ull);
    R(3) = LD64((R(5)+0x1f0ull));
    R(1) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(4)+0x30ull), x0_, 4);
    R(8) = R(6);
    XSTS((R(4)+0x28ull), x1_, 4);
    R(2) = R(3);
    XSTS((R(4)+0x20ull), x6_, 4);
    ST32((R(5)+0xffffffffffffffc8ull), 0x2ull);
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ad31e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ad11a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST64((R(5)+0x40ull), R(7));
    R(8) = (R(5)+0xffffffffffffffc0ull);
    goto L_1ad327d;
L_1ad31f0:
    R(8) = (R(2)+0xcull);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x1ad31fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a696f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(14)+0x4ull), 4);
    R(0) = 0x1d3c3b8ull;
    x1_ = XLD((R(15)), 4);
    R(9) = (R(4)+0x60ull);
    R(3) = LD64((R(5)+0x1f0ull));
    R(1) = (R(5)+0x60ull);
    XSTS((R(4)+0x30ull), x0_, 4);
    R(8) = R(6);
    XSTS((R(4)+0x28ull), x1_, 4);
    R(2) = R(3);
    XSTS((R(4)+0x20ull), x6_, 4);
    ST32((R(5)+0x58ull), 0x2ull);
    ST64((R(5)+0x50ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ad3247ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ad11a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = 0x1d3c3c8ull;
    ST64((R(5)+0xd0ull), R(7));
    ST64((R(5)+0x50ull), R(0));
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(0) = (R(5)+0xffffffffffffffc0ull);
    R(8) = (R(5)+0xffffffffffffffb0ull);
    ST64((R(5)+0xd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffa4ull);
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x1ad3279ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aae830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(5)+0x50ull);
    goto L_1ad327d;
L_1ad327d:
    R(10) = (uint32_t)(LD16((R(7)+0x8ull)));
    R(0) = 0x1d3c3a8ull;
    { uint64_t a_ = R(10), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS8((R(4)+0x20ull), 0x1ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(10)*8)); R(4) -= 8; STS64(R(4), 0x1ad32a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = LD32((R(3)+0x1000ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(11) = (R(4)+0x288ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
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

void F_1ad3300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ad3300:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff90ull);
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS16((R(5)+0x98ull), 0x2ull);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS8((R(5)+0x9aull), 0x1ull);
    R(13) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad36f9; }
    goto L_1ad3332;
L_1ad3332:
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0xffffffffffffffe0ull), R(6));
    ST64((R(0)+0xffffffffffffffd8ull), R(7));
    ST64((R(0)+0xffffffffffffffd0ull), R(14));
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x15_ = XLDS(0x1f6db88ull, 4);
    goto L_1ad33a0;
L_1ad33a0:
    R(0) = (uint32_t)(LD32((R(8))));
    R(9) = (R(4)+0x50ull);
    R(2) = LD64((R(13)+0x80ull));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LD64((R(13)+0x78ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    STS8((R(4)+0x38ull), 0x0ull);
    STS8((R(4)+0x30ull), 0x0ull);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x40ull);
    STS64((R(5)+0xa0ull), R(8));
    R(8) = (R(4)+0x60ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ad33e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8d4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLDS((R(4)+0x74ull), 4);
    x_SUBSS(&x11_, XLDS((R(4)+0x68ull), 4));
    x12_ = XLDS((R(4)+0x6cull), 4);
    x_SUBSS(&x12_, XLDS((R(4)+0x60ull), 4));
    x4_ = XLDS((R(4)+0x70ull), 4);
    x_SUBSS(&x4_, XLDS((R(4)+0x64ull), 4));
    x3_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x0_ = x11_;
    x_SUBSS(&x3_, XLDS((R(4)+0x68ull), 4));
    x5_ = XLDS((R(4)+0x7cull), 4);
    x_SUBSS(&x5_, XLDS((R(4)+0x64ull), 4));
    x6_ = XLDS((R(4)+0x78ull), 4);
    x13_ = x4_;
    x_SUBSS(&x6_, XLDS((R(4)+0x60ull), 4));
    x_MULSS(&x13_, x3_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x11_, x6_);
    x_SUBSS(&x13_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x12_;
    x_MULSS(&x12_, x5_);
    x_MULSS(&x0_, x3_);
    x_XORPS(&x3_, x3_);
    x_SUBSS(&x12_, x4_);
    x_SUBSS(&x11_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x13_);
    x1_ = x12_;
    x_MULSS(&x1_, x12_);
    x2_ = x11_;
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1ad34b1; }
    goto L_1ad349a;
L_1ad349a:
    x0_ = x15_;
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x13_, x0_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x12_, x0_);
    goto L_1ad34b1;
L_1ad34b1:
    R(7) = (uint32_t)(0x3ull);
    R(14) = (R(5)+0x98ull);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(6) = (R(4)+0x40ull);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ad34d0;
L_1ad34d0:
    R(0) = (uint32_t)(LD32((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad3635; }
    goto L_1ad34db;
L_1ad34db:
    R(2) = LD64((R(13)+0x80ull));
    R(8) = (R(5)+0xffffffffffffff88ull);
    R(1) = LD64((R(13)+0x78ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x38ull), 0x0ull);
    STS8((R(4)+0x30ull), 0x0ull);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1ad3509ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8d4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x2_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    x6_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    x7_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x_SUBSS(&x2_, x6_);
    x8_ = XLDS((R(5)+0xffffffffffffff9cull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    x_SUBSS(&x8_, x5_);
    x9_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x_SUBSS(&x1_, x5_);
    x3_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    x_SUBSS(&x9_, x7_);
    x4_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x_SUBSS(&x3_, x6_);
    R(0) = (uint32_t)(LD8((R(14))));
    x_SUBSS(&x4_, x7_);
    x10_ = x2_;
    x0_ = x8_;
    x_MULSS(&x10_, x1_);
    x_MULSS(&x0_, x3_);
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x10_, x0_);
    x_MULSS(&x8_, x4_);
    x0_ = x9_;
    x_MULSS(&x9_, x3_);
    x_MULSS(&x0_, x1_);
    x1_ = XLD((R(4)+R(1)*4+0x60ull), 4);
    x_SUBSS(&x9_, x2_);
    x2_ = XLD((R(4)+R(1)*4+0x64ull), 4);
    x_SUBSS(&x1_, x7_);
    x_SUBSS(&x8_, x0_);
    x0_ = XLD((R(4)+R(1)*4+0x68ull), 4);
    x_SUBSS(&x2_, x6_);
    x_SUBSS(&x0_, x5_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x8_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    if (CC_AE(&F)) { goto L_1ad363b; }
    goto L_1ad35cb;
L_1ad35cb:
    x2_ = x8_;
    x0_ = x10_;
    x_MULSS(&x2_, x8_);
    x1_ = x9_;
    x_MULSS(&x0_, x10_);
    x_XORPS(&x3_, x3_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1ad3612; }
    goto L_1ad35fb;
L_1ad35fb:
    x0_ = x15_;
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    goto L_1ad3612;
L_1ad3612:
    x_MULSS(&x8_, x11_);
    x_MULSS(&x10_, x13_);
    x_MULSS(&x9_, x12_);
    x_ADDSS(&x8_, x10_);
    x_ADDSS(&x8_, x9_);
    rt_ucomi(&F, x8_.f[0], (XLDS(0x1f6db6cull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ad363b; }
    goto L_1ad3635;
L_1ad3635:
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(3));
    { uint64_t v_ = (uint64_t)(uint32_t)R(3); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(7)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(3) = (uint32_t)(v_ | (1ull << n_));
    }
    goto L_1ad363b;
L_1ad363b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad3648ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad34d0; }
    goto L_1ad364e;
L_1ad364e:
    R(2) = (uint32_t)(LDS32((R(5)+0xa8ull)));
    R(0) = (R(13)+0x8ull);
    R(1) = R(0);
    R(8) = (R(4)+0x60ull);
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1ad3669ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ad39f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(5)+0xa0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad3673ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad33a0; }
    goto L_1ad3679;
L_1ad3679:
    x15_ = XLDS((R(4)+0xb0ull), 16);
    x14_ = XLDS((R(4)+0xc0ull), 16);
    x13_ = XLDS((R(4)+0xd0ull), 16);
    x12_ = XLDS((R(4)+0xe0ull), 16);
    x11_ = XLDS((R(4)+0xf0ull), 16);
    x10_ = XLDS((R(4)+0x100ull), 16);
    x9_ = XLDS((R(4)+0x110ull), 16);
    x8_ = XLDS((R(4)+0x120ull), 16);
    x7_ = XLDS((R(4)+0x130ull), 16);
    x6_ = XLDS((R(4)+0x140ull), 16);
    R(15) = LDS64((R(4)+0x150ull));
    R(14) = LDS64((R(4)+0x158ull));
    R(7) = LDS64((R(4)+0x160ull));
    R(6) = LDS64((R(4)+0x168ull));
    R(3) = LDS64((R(4)+0x190ull));
    goto L_1ad36f9;
L_1ad36f9:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1ad3710(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1ad3710:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x80ull));
    R(10) = R(1);
    x0_ = XLD((R(8)), 4);
    x1_ = XLD((R(8)+0x4ull), 4);
    R(2) = (uint32_t)(LD32((R(2)+0x10ull)));
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD((R(8)+0x8ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(9)+0x4ull), 4);
    XSTS((R(4)+0x24ull), x1_, 4);
    x1_ = XLD((R(9)), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD((R(0)), 4);
    XSTS((R(4)+0x2cull), x1_, 4);
    x1_ = XLD((R(9)+0x8ull), 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    R(0) = LD64((R(1)+0x80ull));
    XSTS((R(4)+0x3cull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    R(1) = LD64((R(0)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad37b2; }
    goto L_1ad3798;
L_1ad3798:
    R(9) = (uint32_t)(LD8((R(2)+R(1))));
    R(8) = (R(4)+0x20ull);
    R(1) = (R(10)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x1ad37abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_1ad39f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1ad37b2:
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x38ull);
    R(1) = (R(10)+0x10ull);
    R(8) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1ad37c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_1ad39f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1ad37d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1ad37d0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(1)+0x88ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(8)), 4);
    R(3) = R(1);
    XSTS((R(4)+0x70ull), x6_, 16);
    x4_ = x0_;
    XSTS((R(4)+0x60ull), x7_, 16);
    x3_ = x0_;
    x_MULSS(&x4_, XLD((R(10)), 4));
    { uint64_t a_ = LD8((R(10)+0x48ull)), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_MULSS(&x3_, XLD((R(10)+0x4ull), 4));
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    x_MULSS(&x0_, XLD((R(10)+0x8ull), 4));
    x7_ = XLD((R(8)+0x4ull), 4);
    x1_ = x7_;
    XSTS((R(4)+0x50ull), x8_, 16);
    x_MULSS(&x1_, XLD((R(10)+0xcull), 4));
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(0) = (R(0)+R(0)*2);
    x8_ = XLD((R(8)+0x8ull), 4);
    x2_ = x7_;
    x_MULSS(&x7_, XLD((R(10)+0x14ull), 4));
    x5_ = x8_;
    x_MULSS(&x5_, XLD((R(10)+0x18ull), 4));
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x2_, XLD((R(10)+0x10ull), 4));
    x_ADDSS(&x7_, x0_);
    x6_ = x8_;
    x_MULSS(&x8_, XLD((R(10)+0x20ull), 4));
    x_MULSS(&x6_, XLD((R(10)+0x1cull), 4));
    x_ADDSS(&x4_, x5_);
    x5_ = XLD((R(9)), 4);
    x_ADDSS(&x3_, x2_);
    x2_ = XLD((R(9)+0x4ull), 4);
    x_ADDSS(&x7_, x8_);
    x8_ = XLD((R(9)+0x8ull), 4);
    x0_ = x2_;
    XSTS((R(4)+0x20ull), x4_, 4);
    x1_ = x2_;
    x4_ = x5_;
    x_ADDSS(&x3_, x6_);
    x6_ = x8_;
    XSTS((R(4)+0x28ull), x7_, 4);
    x7_ = x8_;
    XSTS((R(4)+0x24ull), x3_, 4);
    x3_ = x5_;
    x_MULSS(&x4_, XLD((R(10)), 4));
    x_MULSS(&x3_, XLD((R(10)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(10)+0xcull), 4));
    x_MULSS(&x1_, XLD((R(10)+0x10ull), 4));
    x_MULSS(&x2_, XLD((R(10)+0x14ull), 4));
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x5_, XLD((R(10)+0x8ull), 4));
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x6_, XLD((R(10)+0x18ull), 4));
    x_MULSS(&x7_, XLD((R(10)+0x1cull), 4));
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x8_, XLD((R(10)+0x20ull), 4));
    x_ADDSS(&x4_, x6_);
    x_ADDSS(&x3_, x7_);
    x_ADDSS(&x5_, x8_);
    XST((R(4)+R(0)*4+0x20ull), x4_, 4);
    XST((R(4)+R(0)*4+0x24ull), x3_, 4);
    XST((R(4)+R(0)*4+0x28ull), x5_, 4);
    R(0) = LDS64((R(4)+0xb0ull));
    x8_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x6_ = x8_;
    x5_ = XLD((R(0)), 4);
    x7_ = x8_;
    x_MULSS(&x6_, XLD((R(10)+0x18ull), 4));
    x0_ = x2_;
    x_MULSS(&x7_, XLD((R(10)+0x1cull), 4));
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(10)+0xcull), 4));
    x4_ = x5_;
    x_MULSS(&x1_, XLD((R(10)+0x10ull), 4));
    x3_ = x5_;
    x_MULSS(&x4_, XLD((R(10)), 4));
    x_MULSS(&x8_, XLD((R(10)+0x20ull), 4));
    x_MULSS(&x2_, XLD((R(10)+0x14ull), 4));
    x_MULSS(&x3_, XLD((R(10)+0x4ull), 4));
    x_ADDSS(&x4_, x0_);
    R(0) = (uint32_t)(0x2ull);
    R(2) = (uint32_t)(LD32((R(2)+0x10ull)));
    x_MULSS(&x5_, XLD((R(10)+0x8ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x4_, x6_);
    x_ADDSS(&x5_, x2_);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0x80ull));
    x_ADDSS(&x3_, x7_);
    XST((R(4)+R(1)*4+0x20ull), x4_, 4);
    x_ADDSS(&x5_, x8_);
    XST((R(4)+R(1)*4+0x24ull), x3_, 4);
    XST((R(4)+R(1)*4+0x28ull), x5_, 4);
    R(1) = LD64((R(0)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad39c3; }
    goto L_1ad39bc;
L_1ad39bc:
    R(9) = (uint32_t)(LD8((R(2)+R(1))));
    goto L_1ad39c6;
L_1ad39c3:
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x38ull);
    goto L_1ad39c6;
L_1ad39c6:
    R(1) = (R(3)+0x10ull);
    R(8) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1ad39d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1ad39f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x70ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1ad39f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1ad39f0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffd9ull);
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(15) = (R(8)+0x18ull);
    R(2) = (R(1)+0x50ull);
    STS64((R(4)+0x20ull), R(15));
    R(13) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(7) = R(1);
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = (R(8)+0xcull);
    R(6) = R(8);
    R(4) -= 8; STS64(R(4), 0x1ad3a33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a86130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad3e9f; }
    goto L_1ad3a3b;
L_1ad3a3b:
    R(1) = LD64((R(7)+0x38ull));
    R(0) = (R(5)+0x77ull);
    x0_ = XLD((R(6)+0xcull), 4);
    R(9) = (R(5)+0xffffffffffffffafull);
    x_SUBSS(&x0_, XLD((R(6)), 4));
    x1_ = XLD((R(15)), 4);
    R(2) = (R(5)+0xffffffffffffff8full);
    x_SUBSS(&x1_, XLD((R(6)), 4));
    STS64((R(4)+0x38ull), R(0));
    R(8) = R(6);
    R(0) = (R(5)+0x67ull);
    XSTS((R(4)+0xa0ull), x9_, 16);
    XSTS((R(5)+0xffffffffffffffafull), x0_, 4);
    x0_ = XLD((R(6)+0x10ull), 4);
    x_SUBSS(&x0_, XLD((R(6)+0x4ull), 4));
    XSTS((R(5)+0xffffffffffffff9full), x1_, 4);
    x1_ = XLD((R(15)+0x8ull), 4);
    x_SUBSS(&x1_, XLD((R(6)+0x8ull), 4));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffff87ull);
    XSTS((R(5)+0xffffffffffffffb3ull), x0_, 4);
    x0_ = XLD((R(6)+0x14ull), 4);
    x_SUBSS(&x0_, XLD((R(6)+0x8ull), 4));
    XSTS((R(5)+0xffffffffffffffa7ull), x1_, 4);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffff9full);
    XSTS((R(4)+0x90ull), x10_, 16);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0xffffffffffffffb7ull), x0_, 4);
    x0_ = XLD((R(15)+0x4ull), 4);
    x_SUBSS(&x0_, XLD((R(6)+0x4ull), 4));
    XSTS((R(5)+0xffffffffffffffa3ull), x0_, 4);
    x0_ = XLD((R(1)+0xcull), 4);
    x_SUBSS(&x0_, XLD((R(1)), 4));
    x1_ = XLD((R(1)+0x10ull), 4);
    x_SUBSS(&x1_, XLD((R(1)+0x4ull), 4));
    XSTS((R(5)+0xffffffffffffff8full), x0_, 4);
    x0_ = XLD((R(1)+0x14ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+0x8ull), 4));
    XSTS((R(5)+0xffffffffffffff93ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff97ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1ad3b0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a76560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLD((R(7)+0x60ull), 4);
    x10_ = x0_;
    x1_ = x9_;
    x_MULSS(&x1_, x9_);
    rt_ucomi(&F, x10_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1ad3e8d; }
    goto L_1ad3b28;
L_1ad3b28:
    x3_ = XLDS((R(5)+0xffffffffffffff9full), 4);
    x4_ = XLDS((R(5)+0xffffffffffffffa7ull), 4);
    XSTS((R(4)+0xd0ull), x6_, 16);
    x6_ = XLDS((R(5)+0xffffffffffffffa3ull), 4);
    XSTS((R(4)+0xc0ull), x7_, 16);
    x1_ = x6_;
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffffb7ull), 4));
    x7_ = x4_;
    x_MULSS(&x7_, XLDS((R(5)+0xffffffffffffffb3ull), 4));
    x_MULSS(&x6_, XLDS((R(5)+0xffffffffffffffafull), 4));
    x_MULSS(&x4_, XLDS((R(5)+0xffffffffffffffafull), 4));
    x_SUBSS(&x7_, x1_);
    XSTS((R(4)+0xb0ull), x8_, 16);
    x8_ = x3_;
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffffb3ull), 4));
    x_MULSS(&x8_, XLDS((R(5)+0xffffffffffffffb7ull), 4));
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(7)+0x40ull), 4));
    x_SUBSS(&x6_, x3_);
    x_SUBSS(&x8_, x4_);
    x2_ = x7_;
    x_MULSS(&x2_, XLD((R(6)), 4));
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(7)+0x48ull), 4));
    x3_ = x8_;
    x_MULSS(&x3_, XLD((R(7)+0x44ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(6)+0x4ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(6)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1ad3e74; }
    goto L_1ad3bd0;
L_1ad3bd0:
    rt_ucomi(&F, x10_.f[0], (XLDS(0x1d3c3e8ull, 4)).f[0]);
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(13));
    if (CC_BE(&F)) { goto L_1ad3df3; }
    goto L_1ad3be2;
L_1ad3be2:
    x2_ = XLDS((R(5)+0x77ull), 4);
    x1_ = XLDS((R(5)+0x67ull), 4);
    R(4) -= 8; STS64(R(4), 0x1ad3bf1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1adbac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad3c8c; }
    goto L_1ad3bf9;
L_1ad3bf9:
    x0_ = x7_;
    R(0) = (R(5)+0xffffffffffffffbfull);
    x_MULSS(&x0_, x7_);
    x2_ = x8_;
    x_MULSS(&x2_, x8_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1ad3c5b; }
    goto L_1ad3c24;
L_1ad3c24:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x2_, x6_);
    XSTS((R(5)+0xffffffffffffffbfull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffc3ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffc7ull), x2_, 4);
    goto L_1ad3c6a;
L_1ad3c5b:
    STS64((R(5)+0xffffffffffffffbfull), 0x0ull);
    STS32((R(5)+0xffffffffffffffc7ull), 0x0ull);
    goto L_1ad3c6a;
L_1ad3c6a:
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x2_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffff8full), x0_, 4);
    XSTS((R(5)+0xffffffffffffff93ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff97ull), x2_, 4);
    goto L_1ad3dba;
L_1ad3c8c:
    R(0) = LD64((R(7)+0x38ull));
    x2_ = XLDS((R(5)+0x77ull), 4);
    x6_ = XLDS((R(5)+0x67ull), 4);
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(15)), 4));
    x5_ = x6_;
    x10_ = XLD((R(0)), 4);
    x4_ = x6_;
    x_MULSS(&x5_, XLD((R(6)+0xcull), 4));
    x_MULSS(&x4_, XLD((R(6)+0x10ull), 4));
    x8_ = XLD((R(0)+0x10ull), 4);
    x_SUBSS(&x8_, XLD((R(0)+0x4ull), 4));
    x7_ = XLDS(0x1f6db88ull, 4);
    x9_ = XLD((R(0)+0x14ull), 4);
    x3_ = x7_;
    x_SUBSS(&x9_, XLD((R(0)+0x8ull), 4));
    x_SUBSS(&x3_, x6_);
    x_MULSS(&x6_, XLD((R(6)+0x14ull), 4));
    x_SUBSS(&x3_, x2_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(6)), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x3_;
    x_MULSS(&x3_, XLD((R(6)+0x8ull), 4));
    x_MULSS(&x0_, XLD((R(6)+0x4ull), 4));
    x_ADDSS(&x6_, x3_);
    x3_ = XLD((R(0)+0xcull), 4);
    x_SUBSS(&x3_, x10_);
    x_ADDSS(&x5_, x1_);
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(15)+0x8ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffff87ull), 4);
    x_MULSS(&x1_, XLD((R(15)+0x4ull), 4));
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x6_, x2_);
    x_MULSS(&x8_, x0_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x9_, x0_);
    x_ADDSS(&x10_, x3_);
    x_ADDSS(&x8_, XLD((R(0)+0x4ull), 4));
    x_XORPS(&x3_, x3_);
    x_ADDSS(&x9_, XLD((R(0)+0x8ull), 4));
    x_SUBSS(&x10_, x5_);
    x_SUBSS(&x8_, x4_);
    x_SUBSS(&x9_, x6_);
    x0_ = x10_;
    x_MULSS(&x0_, x10_);
    x2_ = x8_;
    x_MULSS(&x2_, x8_);
    x1_ = x9_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_E(&F)) { goto L_1ad3e74; }
    goto L_1ad3d95;
L_1ad3d95:
    x_DIVSS(&x7_, x3_);
    x_MULSS(&x10_, x7_);
    x_MULSS(&x8_, x7_);
    x_MULSS(&x9_, x7_);
    XSTS((R(5)+0xffffffffffffff8full), x10_, 4);
    XSTS((R(5)+0xffffffffffffff93ull), x8_, 4);
    XSTS((R(5)+0xffffffffffffff97ull), x9_, 4);
    goto L_1ad3dba;
L_1ad3dba:
    x0_ = XLD((R(7)+0x64ull), 4);
    R(0) = (R(5)+0xffffffffffffff8full);
    x3_ = XLD((R(7)+0x68ull), 4);
    R(1) = (R(7)+0x8ull);
    R(8) = LD64((R(7)+0x38ull));
    R(2) = LD64((R(7)));
    XSTS((R(4)+0x38ull), x0_, 4);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1ad3dedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1ad19d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0xffffffffffffff8full);
    goto L_1ad3e45;
L_1ad3df3:
    R(2) = LD64((R(7)+0x38ull));
    R(0) = (R(5)+0xffffffffffffffbfull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = R(6);
    x2_ = x9_;
    STS64((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1ad3e15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1ad1470(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad3e74; }
    goto L_1ad3e19;
L_1ad3e19:
    x3_ = XLD((R(7)+0x68ull), 4);
    R(0) = (R(5)+0xffffffffffffffbfull);
    R(8) = LD64((R(7)+0x38ull));
    R(1) = (R(7)+0x8ull);
    R(2) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1ad3e41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1ad1d90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0xffffffffffffffbfull);
    goto L_1ad3e45;
L_1ad3e45:
    x0_ = XLD((R(7)+0x64ull), 4);
    R(1) = (R(7)+0x8ull);
    x3_ = XLD((R(7)+0x68ull), 4);
    R(8) = LD64((R(7)+0x38ull));
    R(2) = LD64((R(7)));
    XSTS((R(4)+0x38ull), x0_, 4);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1ad3e74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1ad2160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1ad3e74;
L_1ad3e74:
    x7_ = XLDS((R(4)+0xc0ull), 16);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    goto L_1ad3e8d;
L_1ad3e8d:
    x9_ = XLDS((R(4)+0xa0ull), 16);
    x10_ = XLDS((R(4)+0x90ull), 16);
    goto L_1ad3e9f;
L_1ad3e9f:
    R(3) = LDS64((R(4)+0x128ull));
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1ad3ec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1ad3ec0:
    R(0) = R(4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(1)), R(2));
    R(7) = (R(1)+0x488ull);
    R(10) = R(1);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x508ull), (uint64_t)(uint32_t)R(11));
    R(1) = (uint32_t)(0x80ull);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = (uint32_t)(0xffull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_stos(c, 1, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; 
    ST32((R(10)+0x80cull), (uint64_t)(uint32_t)R(11));
    R(7) = (R(10)+0x78cull);
    R(1) = (uint32_t)(0x80ull);
    XSTS((R(4)), x13_, 16);
    x13_ = XLDS(0x1f6db88ull, 4);
    c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_stos(c, 1, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; 
    x1_ = XLD((R(8)+0x8ull), 4);
    x0_ = XLD((R(8)+0x4ull), 4);
    x3_ = x1_;
    x10_ = XLD((R(8)), 4);
    x_ADDSS(&x3_, x1_);
    x2_ = XLD((R(8)+0xcull), 4);
    x12_ = x0_;
    x_ADDSS(&x12_, x0_);
    x8_ = x10_;
    x_ADDSS(&x8_, x10_);
    x4_ = x3_;
    x_MULSS(&x3_, x2_);
    x_MULSS(&x4_, x1_);
    x9_ = x12_;
    x_MULSS(&x9_, x1_);
    x11_ = x12_;
    x_MULSS(&x12_, x2_);
    x6_ = x8_;
    x_MULSS(&x11_, x0_);
    x7_ = x8_;
    x_MULSS(&x7_, x2_);
    x5_ = x8_;
    x_MULSS(&x6_, x1_);
    x2_ = x13_;
    x_MULSS(&x5_, x0_);
    x_SUBSS(&x2_, x11_);
    x_MULSS(&x10_, x8_);
    x1_ = x3_;
    x_ADDSS(&x1_, x5_);
    x0_ = x6_;
    x_SUBSS(&x0_, x12_);
    x_SUBSS(&x2_, x4_);
    x_SUBSS(&x5_, x3_);
    x_ADDSS(&x12_, x6_);
    XST((R(10)+0x814ull), x1_, 4);
    XST((R(10)+0x818ull), x0_, 4);
    x0_ = x9_;
    XST((R(10)+0x810ull), x2_, 4);
    x_ADDSS(&x0_, x7_);
    XST((R(10)+0x81cull), x5_, 4);
    x_SUBSS(&x9_, x7_);
    x2_ = x13_;
    x_SUBSS(&x2_, x10_);
    XST((R(10)+0x824ull), x0_, 4);
    x1_ = x2_;
    x_SUBSS(&x2_, x11_);
    x_SUBSS(&x1_, x4_);
    XST((R(10)+0x820ull), x1_, 4);
    XST((R(10)+0x828ull), x12_, 4);
    XST((R(10)+0x82cull), x9_, 4);
    XST((R(10)+0x830ull), x2_, 4);
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(10)+0x834ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    ST32((R(10)+0x838ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(10)+0x83cull), (uint64_t)(uint32_t)R(0));
    x10_ = XLD((R(9)), 4);
    x0_ = XLD((R(9)+0x4ull), 4);
    x1_ = XLD((R(9)+0x8ull), 4);
    x2_ = XLD((R(9)+0xcull), 4);
    x12_ = x0_;
    x_ADDSS(&x12_, x0_);
    x3_ = x1_;
    x_ADDSS(&x3_, x1_);
    x8_ = x10_;
    x_ADDSS(&x8_, x10_);
    x9_ = x12_;
    x11_ = x12_;
    x_MULSS(&x11_, x0_);
    x4_ = x3_;
    x_MULSS(&x9_, x1_);
    x6_ = x8_;
    x_MULSS(&x6_, x1_);
    x5_ = x8_;
    x_MULSS(&x5_, x0_);
    x7_ = x8_;
    x_MULSS(&x4_, x1_);
    x0_ = x6_;
    x_MULSS(&x3_, x2_);
    x_MULSS(&x12_, x2_);
    x_MULSS(&x7_, x2_);
    x2_ = x13_;
    x_SUBSS(&x0_, x12_);
    x_MULSS(&x10_, x8_);
    x1_ = x3_;
    x_SUBSS(&x2_, x11_);
    x_ADDSS(&x1_, x5_);
    x_SUBSS(&x5_, x3_);
    XST((R(10)+0x848ull), x0_, 4);
    x_SUBSS(&x13_, x10_);
    x0_ = x9_;
    x_ADDSS(&x12_, x6_);
    x_ADDSS(&x0_, x7_);
    XST((R(10)+0x844ull), x1_, 4);
    x_SUBSS(&x2_, x4_);
    x_SUBSS(&x9_, x7_);
    x1_ = x13_;
    x_SUBSS(&x13_, x11_);
    x_SUBSS(&x1_, x4_);
    XST((R(10)+0x840ull), x2_, 4);
    XST((R(10)+0x854ull), x0_, 4);
    x0_ = XLDS((R(4)+0xd0ull), 4);
    XST((R(10)+0x84cull), x5_, 4);
    XST((R(10)+0x850ull), x1_, 4);
    x1_ = XLDS((R(4)+0xd8ull), 4);
    XST((R(10)+0x858ull), x12_, 4);
    XST((R(10)+0x85cull), x9_, 4);
    XST((R(10)+0x860ull), x13_, 4);
    R(0) = (uint32_t)(LD32((R(9)+0x10ull)));
    ST32((R(10)+0x864ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x14ull)));
    ST32((R(10)+0x868ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x18ull)));
    ST32((R(10)+0x86cull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0xb0ull));
    ST64((R(10)+0x888ull), R(0));
    R(0) = LDS64((R(4)+0xb8ull));
    ST64((R(10)+0x890ull), R(0));
    R(0) = LDS64((R(4)+0xc0ull));
    ST64((R(10)+0x898ull), R(0));
    R(0) = LDS64((R(4)+0xc8ull));
    ST64((R(10)+0x8a0ull), R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0xe0ull)));
    ST8((R(10)+0x8b1ull), (uint64_t)(uint8_t)R(0));
    R(0) = LDS64((R(4)+0xf0ull));
    ST64((R(10)+0x8b8ull), R(0));
    R(0) = LDS64((R(4)+0xf8ull));
    ST64((R(10)+0x8c0ull), R(0));
    R(0) = LDS64((R(4)+0x100ull));
    XST((R(10)+0x8a8ull), x0_, 4);
    x0_ = XLDS((R(4)+0xe8ull), 4);
    ST64((R(10)+0x8c8ull), R(0));
    XST((R(10)+0x8acull), x1_, 4);
    XST((R(10)+0x8b4ull), x0_, 4);
    ST32((R(2)+0x1110ull), (uint64_t)(uint32_t)R(11));
    R(1) = LD64((R(10)+0x888ull));
    ST8((R(10)+0x8d0ull), (uint64_t)(uint8_t)R(11));
    x8_ = XLD((R(1)+0x8ull), 4);
    x5_ = x8_;
    x_MULSS(&x5_, XLD((R(10)+0x828ull), 4));
    x2_ = XLD((R(1)+0x4ull), 4);
    x6_ = x8_;
    x7_ = XLD((R(1)), 4);
    x0_ = x2_;
    x_MULSS(&x6_, XLD((R(10)+0x82cull), 4));
    x4_ = x7_;
    x_MULSS(&x4_, XLD((R(10)+0x810ull), 4));
    x3_ = x7_;
    x_MULSS(&x7_, XLD((R(10)+0x818ull), 4));
    x1_ = x2_;
    x_MULSS(&x3_, XLD((R(10)+0x814ull), 4));
    x_MULSS(&x8_, XLD((R(10)+0x830ull), 4));
    x_MULSS(&x0_, XLD((R(10)+0x81cull), 4));
    x_MULSS(&x1_, XLD((R(10)+0x820ull), 4));
    x_MULSS(&x2_, XLD((R(10)+0x824ull), 4));
    x_ADDSS(&x4_, x0_);
    x9_ = XLDS((R(4)+0x40ull), 16);
    x_ADDSS(&x3_, x1_);
    x10_ = XLDS((R(4)+0x30ull), 16);
    x11_ = XLDS((R(4)+0x20ull), 16);
    x_ADDSS(&x7_, x2_);
    x12_ = XLDS((R(4)+0x10ull), 16);
    x_ADDSS(&x4_, x5_);
    x13_ = XLDS((R(4)), 16);
    x_ADDSS(&x3_, x6_);
    x_ADDSS(&x7_, x8_);
    x_ADDSS(&x4_, XLD((R(10)+0x834ull), 4));
    x_ADDSS(&x3_, XLD((R(10)+0x838ull), 4));
    x_ADDSS(&x7_, XLD((R(10)+0x83cull), 4));
    XST((R(10)+0x870ull), x4_, 4);
    XST((R(10)+0x874ull), x3_, 4);
    XST((R(10)+0x878ull), x7_, 4);
    R(0) = LD64((R(10)+0x890ull));
    x7_ = XLD((R(1)), 4);
    x8_ = XLD((R(1)+0x8ull), 4);
    x4_ = x7_;
    x2_ = XLD((R(1)+0x4ull), 4);
    x3_ = x7_;
    x_MULSS(&x7_, XLD((R(0)+0x8ull), 4));
    x6_ = x8_;
    x_MULSS(&x4_, XLD((R(0)), 4));
    x5_ = x8_;
    x_MULSS(&x3_, XLD((R(0)+0x4ull), 4));
    x0_ = x2_;
    x_MULSS(&x8_, XLD((R(0)+0x20ull), 4));
    x1_ = x2_;
    x_MULSS(&x6_, XLD((R(0)+0x1cull), 4));
    x_MULSS(&x2_, XLD((R(0)+0x14ull), 4));
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x_MULSS(&x1_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x7_, x2_);
    x_MULSS(&x5_, XLD((R(0)+0x18ull), 4));
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x7_, x8_);
    x8_ = XLDS((R(4)+0x50ull), 16);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x3_, x6_);
    x6_ = XLDS((R(4)+0x70ull), 16);
    x_ADDSS(&x7_, XLD((R(0)+0x2cull), 4));
    x_ADDSS(&x4_, XLD((R(0)+0x24ull), 4));
    x_ADDSS(&x3_, XLD((R(0)+0x28ull), 4));
    XST((R(10)+0x884ull), x7_, 4);
    R(0) = R(10);
    x7_ = XLDS((R(4)+0x60ull), 16);
    XST((R(10)+0x87cull), x4_, 4);
    XST((R(10)+0x880ull), x3_, 4);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1ad43e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1ad43e0:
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
    if (CC_E(&F)) { goto L_1ad4402; }
    goto L_1ad43f8;
L_1ad43f8:
    R(2) = (uint32_t)(0x910ull);
    R(4) -= 8; STS64(R(4), 0x1ad4402ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1ad4402;
L_1ad4402:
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

void F_1ad4410(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1ad4410:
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
    if (CC_E(&F)) { goto L_1ad4432; }
    goto L_1ad4428;
L_1ad4428:
    R(2) = (uint32_t)(0x8e8ull);
    R(4) -= 8; STS64(R(4), 0x1ad4432ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1ad4432;
L_1ad4432:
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

void F_1ad4440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1ad4440:
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x500ull)), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(11) = R(2);
    if (CC_NE(&F)) { goto L_1ad445a; }
    goto L_1ad4453;
L_1ad4453:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_1ad445a:
    R(10) = (uint32_t)(LD32((R(2))));
    R(9) = (uint32_t)(LD32((R(2)+0x4ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS64((R(4)), R(3));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0xfull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((R(0)+R(0)*8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ ^ b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(3) = (R(0)+R(1));
    R(0) = (uint32_t)(LD8((R(3)+0x480ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad44d2; }
    goto L_1ad44b2;
L_1ad44b2:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(1)+R(2)*8)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ad44c6; }
    goto L_1ad44bf;
L_1ad44bf:
    { uint64_t a_ = LD32((R(1)+R(2)*8+0x4ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad44ea; }
    goto L_1ad44c6;
L_1ad44c6:
    R(0) = (uint32_t)(LD8((R(2)+R(1)+0x400ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1ad44d0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1ad44b2; }
    goto L_1ad44d2;
L_1ad44d2:
    { uint64_t a_ = LD8((R(3)+0x480ull)), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x500ull)));
    if (CC_NE(&F)) { goto L_1ad44f5; }
    goto L_1ad44e2;
L_1ad44e2:
    ST8((R(3)+0x480ull), (uint64_t)(uint8_t)R(0));
    goto L_1ad4500;
L_1ad44ea:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = LDS64((R(4)));
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_1ad44f5:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(8));
    ST8((R(2)+R(1)+0x400ull), (uint64_t)(uint8_t)R(0));
    goto L_1ad4500;
L_1ad4500:
    R(0) = (uint32_t)(LD32((R(1)+0x500ull)));
    R(3) = LDS64((R(4)));
    ST8((R(0)+R(1)+0x400ull), 0xffull);
    R(0) = LD64((R(11)));
    R(2) = (uint32_t)(LD32((R(1)+0x500ull)));
    ST64((R(1)+R(2)*8), R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = LD32((R(1)+0x500ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x500ull), r_);
    }
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1ad4530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1ad4530:
    { uint64_t a_ = LD32((R(1)+0x300ull)), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(10) = R(2);
    R(8) = R(1);
    if (CC_NE(&F)) { goto L_1ad4545; }
    goto L_1ad4542;
L_1ad4542:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_1ad4545:
    R(2) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(11) = (R(0)+R(1));
    R(0) = (uint32_t)(LD8((R(11)+0x280ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad457a; }
    goto L_1ad455e;
L_1ad455e:
    R(9) = (uint32_t)(LD32((R(10))));
    goto L_1ad4561;
L_1ad4561:
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(8)+R(1)*4)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1ad456bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1ad4542; }
    goto L_1ad456d;
L_1ad456d:
    R(0) = (uint32_t)(LD8((R(1)+R(8)+0x200ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1ad4578ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1ad4561; }
    goto L_1ad457a;
L_1ad457a:
    { uint64_t a_ = LD8((R(11)+0x280ull)), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD8((R(8)+0x300ull)));
    if (CC_NE(&F)) { goto L_1ad4595; }
    goto L_1ad458c;
L_1ad458c:
    ST8((R(11)+0x280ull), (uint64_t)(uint8_t)R(0));
    goto L_1ad45a0;
L_1ad4595:
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(2));
    ST8((R(1)+R(8)+0x200ull), (uint64_t)(uint8_t)R(0));
    goto L_1ad45a0;
L_1ad45a0:
    R(0) = (uint32_t)(LD32((R(8)+0x300ull)));
    ST8((R(0)+R(8)+0x200ull), 0xffull);
    R(0) = (uint32_t)(LD32((R(10))));
    R(1) = (uint32_t)(LD32((R(8)+0x300ull)));
    ST32((R(8)+R(1)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = LD32((R(8)+0x300ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)+0x300ull), r_);
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1ad45d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1ad45d0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad4686; }
    goto L_1ad45dc;
L_1ad45dc:
    { uint64_t a_ = LD8((R(1)+0x1100ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(2)*4));
    if (CC_NE(&F)) { goto L_1ad4602; }
    goto L_1ad45ec;
L_1ad45ec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1100ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1ad4602; }
    goto L_1ad45f3;
L_1ad45f3:
    ST8((R(1)+0x1100ull), 0x1ull);
    R(0) = R(1);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1ad4602:
    STS64((R(4)+0x40ull), R(3));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad4678; }
    goto L_1ad460d;
L_1ad460d:
    STS64((R(4)+0x30ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1ad4617ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1ad461full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1ad4628ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ad4635; }
    goto L_1ad462c;
L_1ad462c:
    R(8) = 0x1d27440ull;
    goto L_1ad464b;
L_1ad4635:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f88e0ull;
    R(4) -= 8; STS64(R(4), 0x1ad4648ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = R(0);
    goto L_1ad464b;
L_1ad464b:
    R(0) = LD64((R(7)));
    R(9) = 0x1d273d0ull;
    R(2) = R(3);
    STS32((R(4)+0x20ull), 0x229ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1ad4666ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(7) = LDS64((R(4)+0x30ull));
    R(1) = R(0);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1ad4678:
    R(3) = LDS64((R(4)+0x40ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1ad4686:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1ad4690(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1ad4690:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(2)+0x1cull), 4);
    x3_ = XLD((R(2)+0x10ull), 4);
    x5_ = XLD((R(2)+0x20ull), 4);
    x4_ = XLD((R(2)+0x14ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(2)+0xcull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(2)+0x18ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(2)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x_SUBSS(&x4_, x8_);
    x9_ = XLD((R(2)), 4);
    x_SUBSS(&x5_, x8_);
    x_SUBSS(&x8_, XLD((R(1)+0x8ull), 4));
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_SUBSS(&x6_, x9_);
    x10_ = XLD((R(2)+0x4ull), 4);
    x_SUBSS(&x7_, x9_);
    x_SUBSS(&x9_, XLD((R(1)), 4));
    x_SUBSS(&x3_, x10_);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x10ull), x13_, 16);
    XSTS((R(4)), x14_, 16);
    x_SUBSS(&x2_, x10_);
    x_SUBSS(&x10_, XLD((R(1)+0x4ull), 4));
    x0_ = x3_;
    x12_ = x9_;
    x_MULSS(&x0_, x3_);
    x1_ = x4_;
    x_MULSS(&x1_, x4_);
    x13_ = x7_;
    x14_ = x2_;
    x_MULSS(&x12_, x6_);
    x_MULSS(&x14_, x2_);
    x11_ = x6_;
    x_MULSS(&x13_, x6_);
    x_MULSS(&x11_, x6_);
    x_MULSS(&x9_, x7_);
    x_ADDSS(&x11_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x13_, x0_);
    x0_ = x7_;
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x0_, x7_);
    x1_ = x5_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x14_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x13_, x1_);
    x_MULSS(&x10_, x2_);
    x_ADDSS(&x12_, x0_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x10_, x9_);
    x0_ = x13_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x14_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x8_, x5_);
    x_ADDSS(&x12_, x1_);
    x3_ = x14_;
    x_MULSS(&x3_, x11_);
    x_ADDSS(&x10_, x8_);
    x_SUBSS(&x3_, x0_);
    x1_ = x12_;
    x0_ = x12_;
    x_MULSS(&x1_, x13_);
    x_MULSS(&x0_, x14_);
    x2_ = x10_;
    x_ANDPS(&x3_, XLDS(0x1f6ffe0ull, 16));
    x_MULSS(&x2_, x13_);
    x_SUBSS(&x2_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x1_, x0_);
    x0_ = x1_;
    x_ADDSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    x_XORPS(&x0_, x0_);
    if (CC_A(&F)) { goto L_1ad4888; }
    goto L_1ad481b;
L_1ad481b:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1ad4867; }
    goto L_1ad4820;
L_1ad4820:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1ad485a; }
    goto L_1ad4825;
L_1ad4825:
    rt_ucomi(&F, x12_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1ad485a; }
    goto L_1ad482b;
L_1ad482b:
    x_XORPS(&x12_, XLDS(0x1f70010ull, 16));
    R(1) = (uint32_t)(0x3ull);
    rt_ucomi(&F, x12_.f[0], (x11_).f[0]);
    goto L_1ad4975;
L_1ad4841:
    x_XORPS(&x10_, XLDS(0x1f70010ull, 16));
    R(1) = (uint32_t)(0x5ull);
    rt_ucomi(&F, x10_.f[0], (x14_).f[0]);
    R(0) = (uint32_t)((R(1)+0xfffffffffffffffdull));
    goto L_1ad497a;
L_1ad485a:
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1ad485eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1ad4841; }
    goto L_1ad4860;
L_1ad4860:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1ad497d;
L_1ad4867:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1ad4879; }
    goto L_1ad486c;
L_1ad486c:
    rt_ucomi(&F, x12_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1ad4870ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1ad482b; }
    goto L_1ad4872;
L_1ad4872:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1ad497d;
L_1ad4879:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1ad487cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1ad4860; }
    goto L_1ad487e;
L_1ad487e:
    R(1) = (uint32_t)(0x6ull);
    goto L_1ad497d;
L_1ad4888:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1ad48e0; }
    goto L_1ad488d;
L_1ad488d:
    x1_ = x10_;
    x_ADDSS(&x12_, x13_);
    x_ADDSS(&x1_, x14_);
    rt_ucomi(&F, x1_.f[0], (x12_).f[0]);
    if (CC_BE(&F)) { goto L_1ad48c2; }
    goto L_1ad48a1;
L_1ad48a1:
    x_MULSS(&x13_, XLDS(0x1f6dca8ull, 4));
    x_SUBSS(&x1_, x12_);
    x_SUBSS(&x11_, x13_);
    x_ADDSS(&x11_, x14_);
    rt_ucomi(&F, x1_.f[0], (x11_).f[0]);
    goto L_1ad4970;
L_1ad48c2:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1ad4952; }
    goto L_1ad48cb;
L_1ad48cb:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(0x5ull);
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1ad497d;
L_1ad48e0:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1ad493d; }
    goto L_1ad48e5;
L_1ad48e5:
    x1_ = x12_;
    x_ADDSS(&x10_, x13_);
    x_ADDSS(&x1_, x11_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_1ad491f; }
    goto L_1ad48f9;
L_1ad48f9:
    x_MULSS(&x13_, XLDS(0x1f6dca8ull, 4));
    x_SUBSS(&x1_, x10_);
    R(1) = (uint32_t)(0x4ull);
    x_SUBSS(&x11_, x13_);
    R(0) = (uint32_t)((R(1)+0xfffffffffffffffeull));
    x_ADDSS(&x11_, x14_);
    rt_ucomi(&F, x1_.f[0], (x11_).f[0]);
    goto L_1ad497a;
L_1ad491f:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1ad492b; }
    goto L_1ad4924;
L_1ad4924:
    R(1) = (uint32_t)(0x1ull);
    goto L_1ad497d;
L_1ad492b:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(0x3ull);
    rt_ucomi(&F, x12_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1ad497d;
L_1ad493d:
    x_ADDSS(&x10_, x14_);
    x_SUBSS(&x10_, x13_);
    x_SUBSS(&x10_, x12_);
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1ad4959; }
    goto L_1ad4952;
L_1ad4952:
    R(1) = (uint32_t)(0x2ull);
    goto L_1ad497d;
L_1ad4959:
    x_MULSS(&x13_, XLDS(0x1f6dca8ull, 4));
    x_SUBSS(&x11_, x13_);
    x_ADDSS(&x11_, x14_);
    rt_ucomi(&F, x10_.f[0], (x11_).f[0]);
    goto L_1ad4970;
L_1ad4970:
    R(1) = (uint32_t)(0x4ull);
    goto L_1ad4975;
L_1ad4975:
    R(0) = (uint32_t)(0x1ull);
    goto L_1ad497a;
L_1ad497a:
    if (CC_AE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    goto L_1ad497d;
L_1ad497d:
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x98ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLDS((R(4)+0x10ull), 16);
    x14_ = XLDS((R(4)), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1ad49c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1ad49c0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x220ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (R(1)+0x4ull);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(5) = R(2);
    R(1) = (R(0)+0xffffffffffffff08ull);
    R(2) = R(3);
    R(7) = R(9);
    R(6) = R(8);
    R(4) -= 8; STS64(R(4), 0x1ad49f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1aaa3b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(4)+0xc0ull);
    R(1) = (R(4)+0x130ull);
    R(4) -= 8; STS64(R(4), 0x1ad4a0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1aadcc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS(0x1f70010ull, 4);
    R(0) = (R(4)+0x70ull);
    R(1) = LDS64((R(4)+0x250ull));
    R(2) = (R(4)+0x50ull);
    STS8((R(4)+0x40ull), 0x1ull);
    R(9) = R(6);
    STS64((R(4)+0x38ull), R(0));
    R(8) = R(5);
    R(0) = LDS64((R(4)+0x260ull));
    x6_ = XLD((R(1)), 4);
    x5_ = x6_;
    STS64((R(4)+0x30ull), R(0));
    x_ADDSS(&x5_, XLD((R(3)), 4));
    x4_ = x6_;
    STS64((R(4)+0x28ull), R(1));
    x_ADDSS(&x6_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x4_, XLD((R(3)+0x4ull), 4));
    R(1) = (R(4)+0xc0ull);
    STS8((R(4)+0xb8ull), 0x0ull);
    x3_ = x5_;
    XSTS((R(4)+0x5cull), x5_, 4);
    x_XORPS(&x3_, x1_);
    STS64((R(4)+0x20ull), R(7));
    x0_ = x6_;
    XSTS((R(4)+0x50ull), x3_, 4);
    x_XORPS(&x0_, x1_);
    XSTS((R(4)+0x60ull), x4_, 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    x2_ = x4_;
    x0_ = XLDS(0x1f6e410ull, 16);
    x_XORPS(&x2_, x1_);
    x1_ = x0_;
    XSTS((R(4)+0x70ull), x0_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XSTS((R(4)+0x80ull), x0_, 16);
    x0_ = XLDS(0x1f6e510ull, 16);
    XSTS((R(4)+0xa0ull), x1_, 16);
    x1_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x90ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0xb4ull), x1_, 4);
    XSTS((R(4)+0x54ull), x2_, 4);
    XSTS((R(4)+0x64ull), x6_, 4);
    XSTS((R(4)+0xb0ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1ad4b02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1ad4fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x220ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1ad4b20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1ad4b20:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    STS64((R(4)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffe90ull);
    { uint64_t a_ = R(4), b_ = 0x270ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (R(1)+0x4ull);
    R(7) = R(2);
    R(2) = R(3);
    R(1) = (R(5)+0x90ull);
    R(6) = R(9);
    R(14) = R(8);
    R(4) -= 8; STS64(R(4), 0x1ad4b60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1aaa3b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (R(5)+0x20ull);
    R(1) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x1ad4b70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1aadcc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLDS(0x1f70010ull, 4);
    R(2) = (R(7)+0x4ull);
    x0_ = XLD((R(3)+0x8ull), 4);
    x3_ = XLD((R(3)), 4);
    x_XORPS(&x0_, x1_);
    x2_ = XLD((R(3)+0x4ull), 4);
    x_XORPS(&x3_, x1_);
    XSTS((R(4)+0x68ull), x0_, 4);
    x_XORPS(&x2_, x1_);
    x0_ = XLD((R(3)), 4);
    x1_ = XLD((R(3)+0x4ull), 4);
    XSTS((R(4)+0x6cull), x0_, 4);
    x0_ = XLD((R(3)+0x8ull), 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    x0_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)), 4)).f[0]);
    XSTS((R(4)+0x60ull), x3_, 4);
    XSTS((R(4)+0x64ull), x2_, 4);
    XSTS((R(4)+0x70ull), x1_, 4);
    if (CC_NE(&F)) { goto L_1ad4be2; }
    goto L_1ad4bd2;
L_1ad4bd2:
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1ad4be2; }
    goto L_1ad4bd8;
L_1ad4bd8:
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1ad4be2; }
    goto L_1ad4bde;
L_1ad4bde:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ad4be4;
L_1ad4be2:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ad4be4;
L_1ad4be4:
    x0_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    x1_ = x0_;
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLDS(0x1f6e510ull, 16);
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    STS32((R(5)+0xffffffffffffffc0ull), 0x0ull);
    STS32((R(5)+0xffffffffffffffc4ull), 0x3f800000ull);
    STS8((R(5)+0xffffffffffffffc8ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ad4c2f; }
    goto L_1ad4c22;
L_1ad4c22:
    R(8) = (R(2)+0xcull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1ad4c2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1a696f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1ad4c2f;
L_1ad4c2f:
    x0_ = XLDS(0x1f6e410ull, 16);
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(3));
    R(2) = (R(4)+0x60ull);
    STS8((R(4)+0x48ull), 0x1ull);
    R(1) = (R(5)+0x20ull);
    STS64((R(4)+0x40ull), R(0));
    x1_ = x0_;
    x1_ = XLDS(0x1f6e4f0ull, 16);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x38ull), R(0));
    R(9) = R(14);
    R(0) = LDS64((R(5)+0x1b0ull));
    R(8) = R(7);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(5)+0x1a0ull));
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLDS(0x1f6e510ull, 16);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(6));
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XSTS((R(5)), x1_, 16);
    STS32((R(5)+0x10ull), 0x0ull);
    STS32((R(5)+0x14ull), 0x3f800000ull);
    STS8((R(5)+0x18ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1ad4cb5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1ad56d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(11) = (R(4)+0x270ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(14) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1ad4ce0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1ad4ce0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffd0ull);
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6e410ull, 16);
    R(3) = R(9);
    x1_ = x0_;
    XSTS((R(4)+0x70ull), x0_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    R(9) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    R(7) = R(8);
    x0_ = XLDS(0x1f6e510ull, 16);
    R(8) = (R(4)+0x50ull);
    XSTS((R(5)+0xffffffffffffffa0ull), x1_, 16);
    R(6) = R(2);
    x1_ = XLDS(0x1f6db88ull, 4);
    R(2) = (R(4)+0x70ull);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xffffffffffffffb4ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 4);
    STS8((R(5)+0xffffffffffffffb8ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1ad4d5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1aad8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x0_ = XLDS((R(4)+0x50ull), 4);
    R(2) = (R(4)+0x50ull);
    x1_ = XLDS((R(4)+0x54ull), 4);
    R(9) = R(7);
    R(1) = LDS64((R(5)+0x60ull));
    R(8) = R(6);
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(5)+0x70ull));
    x2_ = XLD((R(1)), 4);
    x_SUBSS(&x0_, x2_);
    STS64((R(4)+0x30ull), R(0));
    x_SUBSS(&x1_, x2_);
    STS64((R(4)+0x28ull), R(1));
    R(1) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x20ull), R(3));
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLDS((R(4)+0x58ull), 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    x_SUBSS(&x0_, x2_);
    x1_ = XLDS((R(4)+0x5cull), 4);
    x_ADDSS(&x1_, x2_);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLDS((R(4)+0x60ull), 4);
    XSTS((R(4)+0x5cull), x1_, 4);
    x_ADDSS(&x0_, x2_);
    x1_ = XLDS((R(4)+0x64ull), 4);
    x_ADDSS(&x1_, x2_);
    XSTS((R(4)+0x60ull), x0_, 4);
    XSTS((R(4)+0x64ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1ad4df7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1ad4fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(11) = (R(4)+0x130ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1ad4e10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1ad4e10:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6db88ull, 4);
    R(7) = R(2);
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(6) = R(9);
    R(5) = R(8);
    R(14) = R(1);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1ad4e5a; }
    goto L_1ad4e4a;
L_1ad4e4a:
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1ad4e5a; }
    goto L_1ad4e50;
L_1ad4e50:
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1ad4e5a; }
    goto L_1ad4e56;
L_1ad4e56:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ad4e5c;
L_1ad4e5a:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ad4e5c;
L_1ad4e5c:
    x0_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    x1_ = x0_;
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = XLDS(0x1f6e510ull, 16);
    XSTS((R(4)+0x90ull), x1_, 16);
    XSTS((R(4)+0x80ull), x0_, 16);
    STS32((R(4)+0xa0ull), 0x0ull);
    STS32((R(4)+0xa4ull), 0x3f800000ull);
    STS8((R(4)+0xa8ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ad4ebe; }
    goto L_1ad4eb0;
L_1ad4eb0:
    R(8) = (R(2)+0xcull);
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1ad4ebeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_1a696f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1ad4ebe;
L_1ad4ebe:
    x0_ = XLDS(0x1f6e410ull, 16);
    R(9) = (R(4)+0x120ull);
    x1_ = x0_;
    XSTS((R(4)+0xb0ull), x0_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    R(8) = (R(4)+0x100ull);
    XSTS((R(4)+0xc0ull), x0_, 16);
    R(2) = (R(4)+0xb0ull);
    x0_ = XLDS(0x1f6e510ull, 16);
    R(1) = R(14);
    XSTS((R(4)+0xe0ull), x1_, 16);
    XSTS((R(4)+0xd0ull), x0_, 16);
    STS32((R(4)+0xf0ull), 0x0ull);
    STS32((R(4)+0xf4ull), 0x3f800000ull);
    STS8((R(4)+0xf8ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1ad4f34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_1aad8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(3));
    R(2) = (R(4)+0x100ull);
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(0));
    R(1) = (R(4)+0x120ull);
    R(0) = (R(4)+0x60ull);
    R(9) = R(5);
    STS64((R(4)+0x40ull), R(0));
    R(8) = R(7);
    R(0) = (R(4)+0xb0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(4)+0x1d0ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0x1c0ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1ad4f8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_1ad56d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (R(4)+0x190ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1ad4fb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ad4fb0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    STS64((R(4)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffe4e0ull);
    R(0) = (uint32_t)(0x1c20ull);
    R(4) -= 8; STS64(R(4), 0x1ad4fd7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(9)+0x8ull), 4);
    R(7) = R(9);
    R(0) = LD64((R(8)+0x8ull));
    x3_ = x2_;
    XSTS((R(4)+0x1c10ull), x6_, 16);
    x_ADDSS(&x3_, x2_);
    XSTS((R(4)+0x1c00ull), x7_, 16);
    R(14) = R(2);
    XSTS((R(4)+0x1bf0ull), x8_, 16);
    R(6) = R(1);
    XSTS((R(4)+0x1be0ull), x9_, 16);
    XSTS((R(4)+0x1bd0ull), x10_, 16);
    XSTS((R(4)+0x1bc0ull), x11_, 16);
    x4_ = x3_;
    XSTS((R(4)+0x1bb0ull), x12_, 16);
    x12_ = XLD((R(9)), 4);
    x_MULSS(&x4_, x2_);
    x9_ = x12_;
    STS64((R(5)+0x40ull), R(0));
    STS64((R(5)+0x48ull), R(8));
    x_ADDSS(&x9_, x12_);
    XSTS((R(4)+0x1ba0ull), x13_, 16);
    XSTS((R(4)+0x1b90ull), x14_, 16);
    x14_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x1b80ull), x15_, 16);
    x0_ = x14_;
    x_DIVSS(&x0_, XLD((R(8)+0x10ull), 4));
    x1_ = x14_;
    x6_ = x9_;
    XSTS((R(5)+0x34ull), x0_, 4);
    x7_ = x9_;
    x_DIVSS(&x1_, XLD((R(8)+0x14ull), 4));
    x_MULSS(&x6_, x2_);
    x0_ = x14_;
    XSTS((R(5)+0x30ull), x1_, 4);
    x5_ = x9_;
    x_DIVSS(&x0_, XLD((R(8)+0x18ull), 4));
    x1_ = XLD((R(9)+0x4ull), 4);
    x11_ = x1_;
    XSTS((R(5)+0x38ull), x0_, 4);
    x0_ = XLD((R(9)+0xcull), 4);
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x5_, x1_);
    x8_ = x11_;
    x_MULSS(&x8_, x2_);
    x10_ = x11_;
    x_MULSS(&x11_, x0_);
    x2_ = x14_;
    x_MULSS(&x10_, x1_);
    x0_ = x6_;
    x_SUBSS(&x0_, x11_);
    x1_ = x3_;
    x_ADDSS(&x1_, x5_);
    x_SUBSS(&x2_, x10_);
    x_SUBSS(&x5_, x3_);
    x_ADDSS(&x11_, x6_);
    XSTS((R(5)), x0_, 4);
    x0_ = x12_;
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x2_, x4_);
    XSTS((R(5)+0xfffffffffffffffcull), x1_, 4);
    XSTS((R(5)+0x4ull), x5_, 4);
    XSTS((R(5)+0x10ull), x11_, 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x2_, 4);
    x2_ = x14_;
    x_SUBSS(&x2_, x0_);
    x0_ = x8_;
    x_ADDSS(&x0_, x7_);
    x_SUBSS(&x8_, x7_);
    x1_ = x2_;
    x_SUBSS(&x2_, x10_);
    x_SUBSS(&x1_, x4_);
    XSTS((R(5)+0xcull), x0_, 4);
    x0_ = XLD((R(9)+0x10ull), 4);
    XSTS((R(5)+0x14ull), x8_, 4);
    XSTS((R(5)+0x1cull), x0_, 4);
    XSTS((R(5)+0x18ull), x2_, 4);
    XSTS((R(5)+0x8ull), x1_, 4);
    x1_ = XLD((R(9)+0x14ull), 4);
    R(3) = LDS64((R(5)+0x1b50ull));
    x2_ = x14_;
    x0_ = XLD((R(9)+0x18ull), 4);
    XSTS((R(5)+0x24ull), x0_, 4);
    XSTS((R(5)+0x20ull), x1_, 4);
    x15_ = XLD((R(3)+0x8ull), 4);
    x13_ = XLD((R(3)+0x4ull), 4);
    x3_ = x15_;
    x12_ = XLD((R(3)+0xcull), 4);
    x_ADDSS(&x3_, x15_);
    x0_ = XLD((R(3)), 4);
    x11_ = x13_;
    x9_ = x0_;
    XSTS((R(5)+0xffffffffffffff8cull), x12_, 4);
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x11_, x13_);
    x4_ = x3_;
    x_MULSS(&x3_, x12_);
    x_MULSS(&x4_, x15_);
    x6_ = x9_;
    x5_ = x9_;
    x8_ = x11_;
    x_MULSS(&x5_, x13_);
    x_MULSS(&x8_, x15_);
    x10_ = x11_;
    x_MULSS(&x10_, x13_);
    x1_ = x3_;
    x_ADDSS(&x1_, x5_);
    x_MULSS(&x6_, x15_);
    x_SUBSS(&x5_, x3_);
    x_MULSS(&x11_, x12_);
    x_SUBSS(&x2_, x10_);
    x7_ = x9_;
    XSTS((R(5)+0xffffffffffffffc4ull), x1_, 4);
    x0_ = x6_;
    x_SUBSS(&x0_, x11_);
    x_MULSS(&x7_, x12_);
    XSTS((R(5)+0xffffffffffffffccull), x5_, 4);
    x_ADDSS(&x11_, x6_);
    x5_ = XLD((R(9)+0x10ull), 4);
    x_SUBSS(&x2_, x4_);
    x_SUBSS(&x5_, XLD((R(3)+0x10ull), 4));
    XSTS((R(5)+0xffffffffffffffc8ull), x0_, 4);
    x3_ = x12_;
    x0_ = XLD((R(3)), 4);
    x_MULSS(&x0_, x9_);
    XSTS((R(5)+0xffffffffffffffd8ull), x11_, 4);
    x11_ = XLDS(0x1f70010ull, 4);
    x_SUBSS(&x14_, x0_);
    XSTS((R(5)+0xffffffffffffffc0ull), x2_, 4);
    x0_ = x8_;
    x_XORPS(&x13_, x11_);
    x_SUBSS(&x8_, x7_);
    XSTS((R(5)+0xffffffffffffff84ull), x13_, 4);
    x_ADDSS(&x0_, x7_);
    x_XORPS(&x15_, x11_);
    XSTS((R(5)+0xffffffffffffff88ull), x15_, 4);
    x1_ = x14_;
    x_SUBSS(&x14_, x10_);
    x10_ = XLDS(0x1f6dca8ull, 4);
    x_SUBSS(&x1_, x4_);
    x4_ = XLD((R(9)+0x14ull), 4);
    XSTS((R(5)+0xffffffffffffffdcull), x8_, 4);
    x8_ = XLD((R(9)+0x18ull), 4);
    XSTS((R(5)+0xffffffffffffffd4ull), x0_, 4);
    x0_ = XLD((R(3)+0x10ull), 4);
    XSTS((R(5)+0xffffffffffffffe0ull), x14_, 4);
    x14_ = XLD((R(3)), 4);
    XSTS((R(5)+0xffffffffffffffd0ull), x1_, 4);
    x_XORPS(&x14_, x11_);
    x1_ = XLD((R(3)+0x14ull), 4);
    XSTS((R(5)+0xffffffffffffffe4ull), x0_, 4);
    x_SUBSS(&x4_, x1_);
    x0_ = XLD((R(3)+0x18ull), 4);
    x_SUBSS(&x8_, x0_);
    XSTS((R(5)+0xffffffffffffffe8ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffecull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff80ull), x14_, 4);
    x_MULSS(&x4_, x10_);
    x_MULSS(&x5_, x10_);
    x_MULSS(&x8_, x10_);
    x0_ = x14_;
    x_MULSS(&x3_, x12_);
    R(2) = (R(5)+0x50ull);
    R(8) = R(9);
    x_MULSS(&x0_, x5_);
    R(1) = (R(5)+0xffffffffffffff80ull);
    x1_ = x15_;
    x2_ = x13_;
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x1_, x8_);
    x7_ = x13_;
    x_MULSS(&x7_, x8_);
    x6_ = x15_;
    x_MULSS(&x6_, x5_);
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x2_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x7_, x0_);
    x0_ = x3_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x0_, x5_);
    x1_ = x14_;
    x_MULSS(&x7_, x12_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x15_, x2_);
    x0_ = x14_;
    x_MULSS(&x14_, x4_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x7_, x1_);
    x1_ = x13_;
    x_MULSS(&x13_, x5_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x14_, x13_);
    x0_ = x3_;
    x_MULSS(&x3_, x8_);
    x_MULSS(&x6_, x12_);
    x_MULSS(&x14_, x12_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x14_, x3_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x14_, x15_);
    x_ADDSS(&x6_, x1_);
    R(4) -= 8; STS64(R(4), 0x1ad53ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLD((R(7)+0x4ull), 4);
    x13_ = XLD((R(7)+0x8ull), 4);
    x_XORPS(&x12_, x11_);
    x5_ = XLD((R(3)+0x10ull), 4);
    x_XORPS(&x13_, x11_);
    x0_ = XLD((R(0)), 16);
    x4_ = XLD((R(3)+0x14ull), 4);
    x2_ = x12_;
    x_SUBSS(&x5_, XLD((R(7)+0x10ull), 4));
    x_SUBSS(&x4_, XLD((R(7)+0x14ull), 4));
    x8_ = XLD((R(3)+0x18ull), 4);
    x1_ = x13_;
    x_SUBSS(&x8_, XLD((R(7)+0x18ull), 4));
    XSTS((R(5)+0xffffffffffffffb8ull), x14_, 4);
    x14_ = XLD((R(7)), 4);
    x_XORPS(&x14_, x11_);
    x_MULSS(&x5_, x10_);
    x11_ = XLD((R(7)+0xcull), 4);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x_MULSS(&x4_, x10_);
    x3_ = x11_;
    x0_ = x14_;
    x_MULSS(&x8_, x10_);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x3_, x11_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(5)+0xffffffffffffffb0ull), x7_, 4);
    XSTS((R(5)+0xffffffffffffffb4ull), x6_, 4);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    XSTS((R(5)+0xffffffffffffff80ull), x14_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x12_, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x13_, 4);
    XSTS((R(5)+0xffffffffffffff8cull), x11_, 4);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x1_);
    x0_ = x13_;
    x_MULSS(&x0_, x4_);
    R(2) = (R(5)+0x50ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(8) = R(3);
    x1_ = x14_;
    x7_ = x12_;
    x_MULSS(&x7_, x8_);
    x6_ = x13_;
    x_MULSS(&x6_, x5_);
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x1_, x2_);
    x0_ = x3_;
    x_MULSS(&x13_, x2_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x7_, x11_);
    x_ADDSS(&x7_, x0_);
    x0_ = x14_;
    x_MULSS(&x14_, x4_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x7_, x1_);
    x1_ = x12_;
    x_MULSS(&x12_, x5_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x14_, x12_);
    x0_ = x3_;
    x_MULSS(&x3_, x8_);
    x_MULSS(&x6_, x11_);
    x_MULSS(&x14_, x11_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x14_, x3_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x14_, x13_);
    x_ADDSS(&x6_, x1_);
    R(4) -= 8; STS64(R(4), 0x1ad551bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(5)+0x1b58ull));
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(8) = (R(5)+0xffffffffffffffa0ull);
    XSTS((R(5)+0xffffffffffffff90ull), x7_, 4);
    R(2) = (R(5)+0x960ull);
    XSTS((R(5)+0xffffffffffffff94ull), x6_, 4);
    x0_ = XLD((R(0)), 16);
    R(0) = (R(5)+0x960ull);
    STS32((R(5)+0x1a70ull), 0x0ull);
    x1_ = XLD((R(1)), 4);
    STS64((R(5)+0x1a68ull), R(0));
    R(0) = 0x1d3c410ull;
    STS64((R(5)+0x70ull), R(0));
    R(0) = LDS64((R(5)+0x1b60ull));
    STS64((R(4)+0x70ull), R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0x1b70ull)));
    STS64((R(4)+0x68ull), R(3));
    STS64((R(4)+0x60ull), R(7));
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    STS8((R(5)+0x1a60ull), 0x1ull);
    x0_ = XLD((R(1)+0x4ull), 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    R(1) = (R(5)+0x78ull);
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(0));
    R(0) = LDS64((R(5)+0x1b68ull));
    XSTS((R(4)+0x48ull), x0_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff8ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(6));
    XSTS((R(5)+0xffffffffffffff98ull), x14_, 4);
    STS32((R(5)+0x1a74ull), 0x440ull);
    R(4) -= 8; STS64(R(4), 0x1ad55e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ad3ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x30ull);
    R(8) = R(14);
    STS64((R(5)+0x950ull), R(2));
    R(1) = (R(5)+0x50ull);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    R(4) -= 8; STS64(R(4), 0x1ad5604ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f5c60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(0);
    R(0) = (R(5)+0x70ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (R(5)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1ad561full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a936c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x78ull);
    R(4) -= 8; STS64(R(4), 0x1ad5628ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ad6c90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)(LDS8((R(5)+0x948ull)));
    R(0) = 0x1d26c68ull;
    STS64((R(5)+0x70ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x1a74ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad5675; }
    goto L_1ad5647;
L_1ad5647:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1ad5675; }
    goto L_1ad564b;
L_1ad564b:
    R(7) = LDS64((R(5)+0x1a68ull));
    R(0) = (R(5)+0x960ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad5675; }
    goto L_1ad565e;
L_1ad565e:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad5675; }
    goto L_1ad5663;
L_1ad5663:
    R(4) -= 8; STS64(R(4), 0x1ad5668ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1ad5675ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1ad5675;
L_1ad5675:
    R(11) = (R(4)+0x1c20ull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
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

void F_1ad56d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ad56d0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffe4b0ull);
    R(0) = (uint32_t)(0x1c50ull);
    R(4) -= 8; STS64(R(4), 0x1ad56ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(9)+0x8ull), 4);
    R(13) = R(9);
    x1_ = XLD((R(9)+0x4ull), 4);
    x3_ = x2_;
    x0_ = XLD((R(9)+0xcull), 4);
    x_ADDSS(&x3_, x2_);
    R(12) = LDS64((R(5)+0x1ba0ull));
    R(15) = R(8);
    XSTS((R(4)+0x1c40ull), x6_, 16);
    R(7) = R(2);
    XSTS((R(4)+0x1c30ull), x7_, 16);
    XSTS((R(4)+0x1c20ull), x8_, 16);
    XSTS((R(4)+0x1c10ull), x9_, 16);
    x4_ = x3_;
    x_MULSS(&x3_, x0_);
    XSTS((R(4)+0x1c00ull), x10_, 16);
    XSTS((R(4)+0x1bf0ull), x11_, 16);
    x11_ = x1_;
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x4_, x2_);
    XSTS((R(4)+0x1be0ull), x12_, 16);
    x12_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x1bd0ull), x13_, 16);
    XSTS((R(4)+0x1bc0ull), x14_, 16);
    XSTS((R(4)+0x1bb0ull), x15_, 16);
    x8_ = x11_;
    x13_ = XLD((R(9)), 4);
    x10_ = x11_;
    x14_ = XLD((R(12)+0x4ull), 4);
    x9_ = x13_;
    x15_ = XLD((R(12)+0x8ull), 4);
    x_ADDSS(&x9_, x13_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x8_, x2_);
    x_MULSS(&x10_, x1_);
    x6_ = x9_;
    x_MULSS(&x6_, x2_);
    x7_ = x9_;
    x_MULSS(&x7_, x0_);
    x5_ = x9_;
    x_MULSS(&x5_, x1_);
    x2_ = x12_;
    x_SUBSS(&x2_, x10_);
    x0_ = x6_;
    x_SUBSS(&x0_, x11_);
    x1_ = x3_;
    x_ADDSS(&x1_, x5_);
    x_ADDSS(&x11_, x6_);
    x_SUBSS(&x5_, x3_);
    x_SUBSS(&x2_, x4_);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 4);
    x0_ = x13_;
    x13_ = XLD((R(12)+0xcull), 4);
    x_MULSS(&x0_, x9_);
    XSTS((R(5)+0xffffffffffffffd8ull), x2_, 4);
    x2_ = x12_;
    XSTS((R(5)+0xffffffffffffffdcull), x1_, 4);
    x_SUBSS(&x2_, x0_);
    XSTS((R(5)+0xfffffffffffffff0ull), x11_, 4);
    x0_ = x8_;
    XSTS((R(5)+0xffffffffffffffe4ull), x5_, 4);
    x_ADDSS(&x0_, x7_);
    x11_ = x14_;
    x_SUBSS(&x8_, x7_);
    x_ADDSS(&x11_, x14_);
    x1_ = x2_;
    x_SUBSS(&x2_, x10_);
    x_SUBSS(&x1_, x4_);
    XSTS((R(5)+0xffffffffffffffecull), x0_, 4);
    x0_ = XLD((R(9)+0x10ull), 4);
    XSTS((R(5)+0xfffffffffffffffcull), x0_, 4);
    x0_ = XLD((R(9)+0x18ull), 4);
    XSTS((R(5)+0x4ull), x0_, 4);
    x0_ = XLD((R(12)), 4);
    XSTS((R(5)+0xffffffffffffffe8ull), x1_, 4);
    x9_ = x0_;
    x1_ = XLD((R(9)+0x14ull), 4);
    x_ADDSS(&x9_, x0_);
    XSTS((R(5)+0xfffffffffffffff4ull), x8_, 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x2_, 4);
    XSTS((R(5)), x1_, 4);
    x8_ = x11_;
    XSTS((R(5)+0xffffffffffffff8cull), x13_, 4);
    x2_ = x12_;
    x_MULSS(&x8_, x15_);
    x10_ = x11_;
    x3_ = x15_;
    x_ADDSS(&x3_, x15_);
    x_MULSS(&x10_, x14_);
    x_MULSS(&x11_, x13_);
    x6_ = x9_;
    x_SUBSS(&x2_, x10_);
    x_MULSS(&x6_, x15_);
    x4_ = x3_;
    x5_ = x9_;
    x_MULSS(&x5_, x14_);
    x7_ = x9_;
    x_MULSS(&x4_, x15_);
    x0_ = x6_;
    x_SUBSS(&x0_, x11_);
    x_MULSS(&x3_, x13_);
    x_MULSS(&x7_, x13_);
    x_ADDSS(&x11_, x6_);
    x_SUBSS(&x2_, x4_);
    x1_ = x3_;
    x_ADDSS(&x1_, x5_);
    XSTS((R(5)+0xffffffffffffffa8ull), x0_, 4);
    x0_ = XLD((R(12)), 4);
    x_SUBSS(&x5_, x3_);
    x_MULSS(&x0_, x9_);
    x3_ = x13_;
    XSTS((R(5)+0xffffffffffffffa0ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x1_, 4);
    x_SUBSS(&x12_, x0_);
    XSTS((R(5)+0xffffffffffffffacull), x5_, 4);
    x5_ = XLD((R(9)+0x10ull), 4);
    x0_ = x8_;
    x_SUBSS(&x5_, XLD((R(12)+0x10ull), 4));
    x_ADDSS(&x0_, x7_);
    XSTS((R(5)+0xffffffffffffffb8ull), x11_, 4);
    x11_ = XLDS(0x1f70010ull, 4);
    x_SUBSS(&x8_, x7_);
    x1_ = x12_;
    x_MULSS(&x3_, x13_);
    x_SUBSS(&x1_, x4_);
    x_XORPS(&x14_, x11_);
    x4_ = XLD((R(9)+0x14ull), 4);
    x_SUBSS(&x12_, x10_);
    x10_ = XLDS(0x1f6dca8ull, 4);
    x_XORPS(&x15_, x11_);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    XSTS((R(5)+0xffffffffffffffb4ull), x0_, 4);
    x2_ = x14_;
    x0_ = XLD((R(12)+0x10ull), 4);
    x7_ = x14_;
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 4);
    x1_ = XLD((R(12)+0x14ull), 4);
    x_SUBSS(&x4_, x1_);
    XSTS((R(5)+0xffffffffffffffbcull), x8_, 4);
    x8_ = XLD((R(9)+0x18ull), 4);
    XSTS((R(5)+0xffffffffffffffc4ull), x0_, 4);
    x0_ = XLD((R(12)+0x18ull), 4);
    x_SUBSS(&x8_, x0_);
    XSTS((R(5)+0xffffffffffffffc0ull), x12_, 4);
    x12_ = XLD((R(12)), 4);
    x_XORPS(&x12_, x11_);
    XSTS((R(5)+0xffffffffffffffccull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffc8ull), x1_, 4);
    x0_ = x12_;
    x_MULSS(&x4_, x10_);
    x1_ = x15_;
    x_MULSS(&x8_, x10_);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x5_, x10_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x5_);
    XSTS((R(5)+0xffffffffffffff80ull), x12_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x14_, 4);
    x_ADDSS(&x2_, x0_);
    XSTS((R(5)+0xffffffffffffff88ull), x15_, 4);
    x_MULSS(&x7_, x8_);
    x_ADDSS(&x2_, x1_);
    x1_ = x12_;
    R(2) = (R(5)+0x30ull);
    x0_ = x15_;
    x_MULSS(&x1_, x2_);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(8) = R(9);
    x_MULSS(&x0_, x4_);
    x6_ = x15_;
    x_MULSS(&x6_, x5_);
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x15_, x2_);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x7_, x13_);
    x_ADDSS(&x7_, x0_);
    x0_ = x12_;
    x_MULSS(&x12_, x4_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x7_, x1_);
    x1_ = x14_;
    x_MULSS(&x14_, x5_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x12_, x14_);
    x0_ = x3_;
    x_MULSS(&x3_, x8_);
    x_MULSS(&x6_, x13_);
    x_MULSS(&x12_, x13_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x12_, x15_);
    x_ADDSS(&x6_, x1_);
    R(4) -= 8; STS64(R(4), 0x1ad5acdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLD((R(13)), 4);
    x13_ = XLD((R(13)+0x8ull), 4);
    x_XORPS(&x14_, x11_);
    x5_ = XLD((R(12)+0x10ull), 4);
    x_XORPS(&x13_, x11_);
    x0_ = XLD((R(0)), 16);
    x4_ = XLD((R(12)+0x14ull), 4);
    x1_ = x13_;
    x_SUBSS(&x5_, XLD((R(13)+0x10ull), 4));
    x_SUBSS(&x4_, XLD((R(13)+0x14ull), 4));
    x8_ = XLD((R(12)+0x18ull), 4);
    x_SUBSS(&x8_, XLD((R(13)+0x18ull), 4));
    XSTS((R(5)+0x10ull), x0_, 16);
    XSTS((R(5)+0x20ull), x7_, 4);
    x0_ = x14_;
    XSTS((R(5)+0x28ull), x12_, 4);
    x12_ = XLD((R(13)+0x4ull), 4);
    x_XORPS(&x12_, x11_);
    x_MULSS(&x5_, x10_);
    x11_ = XLD((R(13)+0xcull), 4);
    x2_ = x12_;
    x_MULSS(&x4_, x10_);
    x3_ = x11_;
    x_MULSS(&x0_, x5_);
    x7_ = x12_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x8_, x10_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, x11_);
    x0_ = x13_;
    XSTS((R(5)+0x24ull), x6_, 4);
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x7_, x8_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x7_, x0_);
    XSTS((R(5)+0xffffffffffffff80ull), x14_, 4);
    x0_ = x3_;
    XSTS((R(5)+0xffffffffffffff84ull), x12_, 4);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x0_, x5_);
    x1_ = x14_;
    XSTS((R(5)+0xffffffffffffff88ull), x13_, 4);
    x_MULSS(&x7_, x11_);
    XSTS((R(5)+0xffffffffffffff8cull), x11_, 4);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x7_, x0_);
    x0_ = x14_;
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x14_, x4_);
    R(2) = (R(5)+0x30ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(8) = R(12);
    x_MULSS(&x0_, x8_);
    x1_ = x12_;
    x6_ = x13_;
    x_MULSS(&x12_, x5_);
    x_MULSS(&x6_, x5_);
    x_SUBSS(&x14_, x12_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x13_, x2_);
    x0_ = x3_;
    x_MULSS(&x3_, x8_);
    x_MULSS(&x14_, x11_);
    x_MULSS(&x6_, x11_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x14_, x3_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x14_, x13_);
    x_ADDSS(&x6_, x1_);
    R(4) -= 8; STS64(R(4), 0x1ad5c22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(5)+0x1ba8ull));
    R(9) = (R(5)+0xffffffffffffffd8ull);
    R(14) = (uint32_t)(LDS8((R(5)+0x1bd0ull)));
    R(1) = (R(5)+0x40ull);
    R(6) = LDS64((R(5)+0x1bc0ull));
    R(2) = R(7);
    x0_ = XLD((R(0)), 16);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(14));
    x2_ = XLD((R(3)), 4);
    STS64((R(4)+0x28ull), R(6));
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0xffffffffffffff90ull), x7_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x6_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x14_, 4);
    R(4) -= 8; STS64(R(4), 0x1ad5c76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aabf90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(3)+0x4ull), 4);
    R(0) = (R(5)+0x990ull);
    x1_ = XLD((R(3)), 4);
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(15) = LD64((R(15)+0x30ull));
    R(8) = (R(5)+0x10ull);
    STS64((R(5)+0x1a98ull), R(0));
    R(2) = (R(5)+0x990ull);
    R(0) = 0x1d3c400ull;
    STS32((R(5)+0x1aa0ull), 0x0ull);
    STS64((R(5)+0x80ull), R(0));
    R(1) = (R(5)+0x90ull);
    R(0) = LDS64((R(5)+0x1bb0ull));
    R(7) = LD64((R(15)+0x50ull));
    STS64((R(4)+0x70ull), R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0x1bc8ull)));
    STS64((R(4)+0x68ull), R(12));
    STS64((R(4)+0x60ull), R(13));
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(3)+0x8ull), 4);
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(0));
    R(0) = LDS64((R(5)+0x1bb8ull));
    XSTS((R(4)+0x48ull), x0_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd8ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(5)+0x1b80ull));
    STS64((R(4)+0x20ull), R(0));
    STS8((R(5)+0x1a90ull), 0x1ull);
    STS32((R(5)+0x1aa4ull), 0x440ull);
    STS32((R(5)+0x88ull), 0x2ull);
    R(4) -= 8; STS64(R(4), 0x1ad5d45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ad3ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(5)+0x968ull), R(6));
    STS64((R(5)+0x970ull), R(7));
    STS8((R(5)+0x978ull), (uint64_t)(uint8_t)R(14));
    STS64((R(5)+0x980ull), R(15));
    R(10) = (uint32_t)(LD16((R(15)+0x8ull)));
    R(0) = (R(5)+0x40ull);
    { uint64_t a_ = R(10), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(5)+0x988ull), R(0));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = 0x1d3c3f0ull;
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = (R(5)+0x80ull);
    R(1) = R(15);
    R(2) = (R(5)+0x40ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(10)*8)); R(4) -= 8; STS64(R(4), 0x1ad5d99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x1ad5da5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ad6c90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)(LDS8((R(5)+0x960ull)));
    R(0) = 0x1d3b430ull;
    STS64((R(5)+0x80ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x1aa4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad5df5; }
    goto L_1ad5dc7;
L_1ad5dc7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1ad5df5; }
    goto L_1ad5dcb;
L_1ad5dcb:
    R(7) = LDS64((R(5)+0x1a98ull));
    R(0) = (R(5)+0x990ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad5df5; }
    goto L_1ad5dde;
L_1ad5dde:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad5df5; }
    goto L_1ad5de3;
L_1ad5de3:
    R(4) -= 8; STS64(R(4), 0x1ad5de8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1ad5df5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1ad5df5;
L_1ad5df5:
    R(11) = (R(4)+0x1c50ull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(3) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
    R(7) = LD64((R(11)+0x48ull));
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

void F_1ad5e60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ad5e60:
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x318ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0xb0ull);
    R(0) = LD64((R(1)+0x898ull));
    R(15) = R(2);
    x3_ = XLD((R(9)+0x4ull), 4);
    R(7) = R(1);
    x2_ = XLD((R(9)), 4);
    x0_ = x3_;
    R(3) = LDS64((R(5)+0x2d0ull));
    x4_ = x2_;
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x5_ = x2_;
    x_MULSS(&x2_, XLD((R(0)+0x8ull), 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(0)+0x10ull), 4));
    x_MULSS(&x4_, XLD((R(0)), 4));
    x_MULSS(&x5_, XLD((R(0)+0x4ull), 4));
    XSTS((R(5)+0x250ull), x6_, 16);
    XSTS((R(5)+0x240ull), x7_, 16);
    XSTS((R(5)+0x230ull), x8_, 16);
    XSTS((R(5)+0x220ull), x9_, 16);
    XSTS((R(5)+0x210ull), x10_, 16);
    XSTS((R(5)+0x200ull), x11_, 16);
    XSTS((R(5)+0x1f0ull), x12_, 16);
    XSTS((R(5)+0x1e0ull), x13_, 16);
    XSTS((R(5)+0x1d0ull), x14_, 16);
    XSTS((R(5)+0x1c0ull), x15_, 16);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x3_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x5_, x1_);
    x8_ = XLD((R(9)+0x8ull), 4);
    x_XORPS(&x12_, x12_);
    x0_ = XLD((R(1)+0x880ull), 4);
    x6_ = x8_;
    x_MULSS(&x6_, XLD((R(0)+0x18ull), 4));
    x_ADDSS(&x2_, x3_);
    x1_ = XLD((R(1)+0x884ull), 4);
    x7_ = x8_;
    x_MULSS(&x8_, XLD((R(0)+0x20ull), 4));
    x_MULSS(&x7_, XLD((R(0)+0x1cull), 4));
    x_ADDSS(&x4_, x6_);
    x3_ = XLD((R(3)), 4);
    x_ADDSS(&x8_, x2_);
    x2_ = XLD((R(1)+0x87cull), 4);
    x15_ = XLDS(0x1f70010ull, 4);
    x_ADDSS(&x5_, x7_);
    x_ADDSS(&x4_, XLD((R(0)+0x24ull), 4));
    x_ADDSS(&x8_, XLD((R(0)+0x2cull), 4));
    x_ADDSS(&x5_, XLD((R(0)+0x28ull), 4));
    x_SUBSS(&x2_, x4_);
    x4_ = XLD((R(3)+0x4ull), 4);
    x_SUBSS(&x1_, x8_);
    x_SUBSS(&x0_, x5_);
    x5_ = XLD((R(3)+0x8ull), 4);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_1ad5fd1; }
    goto L_1ad5fb7;
L_1ad5fb7:
    x_XORPS(&x3_, x15_);
    x_XORPS(&x4_, x15_);
    x_XORPS(&x5_, x15_);
    XST((R(3)), x3_, 4);
    XST((R(3)+0x4ull), x4_, 4);
    XST((R(3)+0x8ull), x5_, 4);
    goto L_1ad5fd1;
L_1ad5fd1:
    R(0) = LD64((R(1)+0x890ull));
    R(8) = (R(5)+0x60ull);
    x5_ = XLD((R(3)), 4);
    x6_ = XLD((R(3)+0x4ull), 4);
    x_XORPS(&x5_, x15_);
    x4_ = XLD((R(3)+0x8ull), 4);
    x_XORPS(&x6_, x15_);
    R(2) = LD64((R(1)+0x8a0ull));
    x3_ = x6_;
    x_MULSS(&x3_, XLD((R(0)+0x1cull), 4));
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(0)+0x10ull), 4));
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(0)+0x18ull), 4));
    x_XORPS(&x4_, x15_);
    x_MULSS(&x6_, XLD((R(0)+0x4ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(0)+0x20ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x5_, XLD((R(0)), 4));
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x6_, x5_);
    x_MULSS(&x4_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    R(0) = LD64((R(1)+0x888ull));
    R(1) = R(0);
    XSTS((R(5)+0x68ull), x3_, 4);
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x2_, x1_);
    XSTS((R(5)+0x60ull), x6_, 4);
    XSTS((R(5)+0x64ull), x2_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x1ad606full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(13) = LD64((R(7)+0x888ull));
    R(12) = (uint32_t)(LD8((R(7)+0x8b1ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(14) = LD64((R(13)+0x18ull));
    R(6) = (R(0)+R(0)*4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad60ab; }
    goto L_1ad608d;
L_1ad608d:
    x0_ = XLD((R(14)+R(6)*4), 16);
    XSTS((R(5)+0x10ull), x0_, 16);
    x5_ = XLDS((R(5)+0x18ull), 4);
    x6_ = XLDS((R(5)+0x14ull), 4);
    x11_ = XLDS((R(5)+0x10ull), 4);
    goto L_1ad6180;
L_1ad60ab:
    R(0) = LD64((R(7)+0x8a0ull));
    x5_ = XLD((R(14)+R(6)*4+0x4ull), 4);
    x2_ = XLD((R(14)+R(6)*4), 4);
    x11_ = x5_;
    x3_ = XLD((R(14)+R(6)*4+0x8ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(0)+0x24ull), 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(0)+0x2cull), 4));
    x6_ = x5_;
    x_MULSS(&x11_, XLD((R(0)+0x28ull), 4));
    x_MULSS(&x6_, XLD((R(0)+0x34ull), 4));
    x_MULSS(&x5_, XLD((R(0)+0x40ull), 4));
    x_ADDSS(&x11_, x0_);
    x4_ = XLD((R(14)+R(6)*4+0xcull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(0)+0x30ull), 4));
    x_MULSS(&x2_, XLD((R(0)+0x3cull), 4));
    x_ADDSS(&x11_, x1_);
    x_ADDSS(&x6_, x0_);
    x1_ = x3_;
    x_MULSS(&x3_, XLD((R(0)+0x44ull), 4));
    x_MULSS(&x1_, XLD((R(0)+0x38ull), 4));
    x_ADDSS(&x5_, x2_);
    x0_ = x11_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x5_, x3_);
    x3_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x6_, x1_);
    x1_ = x5_;
    x2_ = x6_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    x_DIVSS(&x3_, x0_);
    x_MULSS(&x11_, x3_);
    x_MULSS(&x6_, x3_);
    x_MULSS(&x5_, x3_);
    x_MULSS(&x3_, x4_);
    XSTS((R(5)+0x10ull), x11_, 4);
    XSTS((R(5)+0x14ull), x6_, 4);
    XSTS((R(5)+0x1cull), x3_, 4);
    XSTS((R(5)+0x18ull), x5_, 4);
    goto L_1ad6180;
L_1ad6180:
    R(1) = LD64((R(7)+0x890ull));
    x2_ = x5_;
    R(0) = LD64((R(7)+0x898ull));
    x3_ = x5_;
    x7_ = XLD((R(15)), 4);
    x0_ = x6_;
    x1_ = x6_;
    x10_ = x11_;
    x_MULSS(&x10_, XLD((R(1)), 4));
    x9_ = x11_;
    x_MULSS(&x5_, XLD((R(1)+0x20ull), 4));
    x8_ = x7_;
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x_MULSS(&x2_, XLD((R(1)+0x18ull), 4));
    x_MULSS(&x3_, XLD((R(1)+0x1cull), 4));
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x1_, XLD((R(1)+0x10ull), 4));
    x_MULSS(&x6_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x9_, XLD((R(1)+0x4ull), 4));
    x_ADDSS(&x10_, x2_);
    x_MULSS(&x11_, XLD((R(1)+0x8ull), 4));
    x2_ = XLD((R(15)+0x4ull), 4);
    x_ADDSS(&x9_, x1_);
    XSTS((R(5)+0x70ull), x10_, 4);
    x0_ = x2_;
    x_ADDSS(&x11_, x6_);
    x1_ = x2_;
    x6_ = XLD((R(15)+0x8ull), 4);
    x4_ = x6_;
    x_ADDSS(&x9_, x3_);
    x3_ = x6_;
    x_ADDSS(&x11_, x5_);
    x5_ = x7_;
    XSTS((R(5)+0x74ull), x9_, 4);
    XSTS((R(5)+0x78ull), x11_, 4);
    x_MULSS(&x8_, XLD((R(0)), 4));
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x_MULSS(&x5_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x7_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x3_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x4_, XLD((R(0)+0x1cull), 4));
    x_MULSS(&x2_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x8_, x3_);
    x_MULSS(&x1_, XLD((R(0)+0x10ull), 4));
    x_MULSS(&x6_, XLD((R(0)+0x20ull), 4));
    x_ADDSS(&x7_, x2_);
    x3_ = XLD((R(3)+0x4ull), 4);
    x_ADDSS(&x5_, x1_);
    x2_ = XLD((R(3)), 4);
    x0_ = XLDS((R(5)+0x2d8ull), 4);
    XSTS((R(5)+0x80ull), x8_, 4);
    x_ADDSS(&x7_, x6_);
    x_MULSS(&x8_, x2_);
    x_XORPS(&x0_, x15_);
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x10_, x2_);
    x4_ = XLD((R(3)+0x8ull), 4);
    x_MULSS(&x9_, x3_);
    XSTS((R(5)+0x84ull), x5_, 4);
    x_MULSS(&x5_, x3_);
    x_ADDSS(&x10_, x9_);
    XSTS((R(5)+0x88ull), x7_, 4);
    x_MULSS(&x11_, x4_);
    x_ADDSS(&x8_, x5_);
    x_MULSS(&x7_, x4_);
    x_ADDSS(&x10_, x11_);
    x_ADDSS(&x8_, x7_);
    x_ANDPS(&x10_, XLDS(0x1f6ffe0ull, 16));
    x_ANDPS(&x8_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x10_.f[0], (x8_).f[0]);
    STS8((R(5)+0x2d0ull), CC_A(&F));
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_1ad62f4; }
    goto L_1ad62f0;
L_1ad62f0:
    x0_ = x12_;
    goto L_1ad62f4;
L_1ad62f4:
    x_ADDSS(&x0_, XLD((R(7)+0x8b4ull), 4));
    R(3) = LD64((R(7)+0x8c0ull));
    R(0) = LD64((R(7)+0x8b8ull));
    x11_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    XSTS((R(5)+0x44ull), x3_, 4);
    x_MULSS(&x2_, x0_);
    XSTS((R(5)+0x48ull), x4_, 4);
    XSTS((R(5)+0x2d8ull), x0_, 4);
    XSTS((R(5)+0x40ull), x2_, 4);
    x0_ = XLD((R(1)), 4);
    XSTS((R(5)+0x90ull), x0_, 4);
    x1_ = XLD((R(1)+0x4ull), 4);
    XSTS((R(5)+0x94ull), x1_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    XSTS((R(5)+0x98ull), x0_, 4);
    x1_ = XLD((R(1)+0xcull), 4);
    XSTS((R(5)+0x9cull), x1_, 4);
    x0_ = XLD((R(1)+0x10ull), 4);
    XSTS((R(5)+0xa0ull), x0_, 4);
    x1_ = XLD((R(1)+0x14ull), 4);
    XSTS((R(5)+0xa4ull), x1_, 4);
    x0_ = XLD((R(1)+0x18ull), 4);
    XSTS((R(5)+0xa8ull), x0_, 4);
    x1_ = XLD((R(1)+0x1cull), 4);
    XSTS((R(5)+0xacull), x1_, 4);
    x0_ = XLD((R(1)+0x20ull), 4);
    XSTS((R(5)+0xb0ull), x0_, 4);
    x12_ = XLD((R(1)+0x24ull), 4);
    XSTS((R(5)+0xb4ull), x12_, 4);
    x_SUBSS(&x12_, x2_);
    x13_ = XLD((R(1)+0x28ull), 4);
    XSTS((R(5)+0xb8ull), x13_, 4);
    x_SUBSS(&x13_, x3_);
    x14_ = XLD((R(1)+0x2cull), 4);
    XSTS((R(5)+0xbcull), x14_, 4);
    x_SUBSS(&x14_, x4_);
    x0_ = XLD((R(0)), 4);
    x5_ = x12_;
    x1_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(5)+0x2b8ull), x0_, 4);
    x4_ = x13_;
    XSTS((R(5)+0x138ull), x0_, 4);
    x0_ = XLD((R(0)+0x4ull), 4);
    x6_ = x14_;
    XSTS((R(5)+0x8ull), x0_, 4);
    XSTS((R(5)+0x13cull), x0_, 4);
    x0_ = XLD((R(0)+0xcull), 4);
    XSTS((R(5)+0xb4ull), x12_, 4);
    XSTS((R(5)+0xb8ull), x13_, 4);
    XSTS((R(5)+0xbcull), x14_, 4);
    x7_ = XLD((R(3)+0xcull), 4);
    x8_ = XLD((R(3)+0x4ull), 4);
    x3_ = x7_;
    x_SUBSS(&x5_, XLD((R(3)+0x10ull), 4));
    x_SUBSS(&x4_, XLD((R(3)+0x14ull), 4));
    x_SUBSS(&x6_, XLD((R(3)+0x18ull), 4));
    x9_ = XLD((R(3)+0x8ull), 4);
    x_XORPS(&x8_, x15_);
    XSTS((R(5)+0xcull), x0_, 4);
    x_XORPS(&x9_, x15_);
    XSTS((R(5)+0x144ull), x0_, 4);
    x2_ = x8_;
    x0_ = XLD((R(3)), 4);
    x_XORPS(&x0_, x15_);
    x_MULSS(&x3_, x7_);
    XSTS((R(5)), x1_, 4);
    XSTS((R(5)+0x140ull), x1_, 4);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    XSTS((R(5)+0x148ull), x12_, 4);
    XSTS((R(5)+0x14cull), x13_, 4);
    XSTS((R(5)+0x150ull), x14_, 4);
    XSTS((R(5)+0x2c8ull), x0_, 4);
    XSTS((R(5)+0x20ull), x0_, 4);
    XSTS((R(5)+0x24ull), x8_, 4);
    XSTS((R(5)+0x28ull), x9_, 4);
    XSTS((R(5)+0x2cull), x7_, 4);
    x_MULSS(&x5_, x11_);
    x_MULSS(&x4_, x11_);
    x_MULSS(&x6_, x11_);
    x_MULSS(&x0_, x5_);
    R(8) = (R(5)+0x138ull);
    R(2) = (R(5)+0x158ull);
    x1_ = x9_;
    x_MULSS(&x2_, x4_);
    R(1) = (R(5)+0x20ull);
    x_MULSS(&x1_, x6_);
    x15_ = x8_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x15_, x6_);
    x0_ = x9_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x15_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x15_, x7_);
    x_ADDSS(&x15_, x0_);
    x0_ = XLDS((R(5)+0x2c8ull), 4);
    x1_ = x0_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x15_, x1_);
    x1_ = x8_;
    x_MULSS(&x8_, x5_);
    x_MULSS(&x1_, x2_);
    XSTS((R(5)+0x38ull), x15_, 4);
    x15_ = x9_;
    x_MULSS(&x15_, x5_);
    x_MULSS(&x9_, x2_);
    x_SUBSS(&x15_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x15_, x7_);
    x_ADDSS(&x15_, x0_);
    x0_ = XLDS((R(5)+0x2c8ull), 4);
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x0_, x8_);
    x_ADDSS(&x15_, x1_);
    x_MULSS(&x0_, x7_);
    XSTS((R(5)+0x3cull), x15_, 4);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x0_, x9_);
    XSTS((R(5)+0x2c8ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1ad65bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS((R(5)+0xcull), 4);
    x9_ = XLDS((R(5)+0x8ull), 4);
    x4_ = XLD((R(3)+0x14ull), 4);
    x0_ = XLD((R(0)), 4);
    x_SUBSS(&x4_, x13_);
    x1_ = XLD((R(0)+0x4ull), 4);
    x3_ = XLD((R(0)+0x8ull), 4);
    x5_ = XLD((R(3)+0x10ull), 4);
    x6_ = XLD((R(3)+0x18ull), 4);
    x_SUBSS(&x5_, x12_);
    x15_ = XLD((R(0)+0xcull), 4);
    x_SUBSS(&x6_, x14_);
    XSTS((R(5)+0x30ull), x0_, 4);
    x0_ = XLDS((R(5)+0x2b8ull), 4);
    XSTS((R(5)+0x4ull), x3_, 4);
    x3_ = x8_;
    XSTS((R(5)+0x34ull), x1_, 4);
    x1_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x0_, x1_);
    x_MULSS(&x4_, x11_);
    XSTS((R(5)+0x2b8ull), x0_, 4);
    x_XORPS(&x9_, x1_);
    XSTS((R(5)+0x20ull), x0_, 4);
    x2_ = x9_;
    x0_ = XLDS((R(5)), 4);
    x_XORPS(&x0_, x1_);
    x_MULSS(&x3_, x8_);
    XSTS((R(5)), x0_, 4);
    XSTS((R(5)+0x28ull), x0_, 4);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    XSTS((R(5)+0x24ull), x9_, 4);
    XSTS((R(5)+0x2cull), x8_, 4);
    x_MULSS(&x5_, x11_);
    x_MULSS(&x6_, x11_);
    x_MULSS(&x2_, x4_);
    x11_ = XLDS((R(5)+0x2b8ull), 4);
    R(2) = (R(5)+0x158ull);
    x10_ = XLDS((R(5)), 4);
    R(1) = (R(5)+0x20ull);
    x0_ = x11_;
    x1_ = x10_;
    x_MULSS(&x0_, x5_);
    x7_ = x9_;
    R(8) = R(3);
    x_MULSS(&x7_, x6_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x6_);
    x0_ = x10_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    x1_ = x11_;
    x_SUBSS(&x7_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x7_, x8_);
    x_ADDSS(&x7_, x0_);
    x0_ = x11_;
    x_MULSS(&x11_, x4_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x7_, x1_);
    x1_ = x9_;
    x_MULSS(&x9_, x5_);
    x_MULSS(&x1_, x2_);
    XSTS((R(5)+0xcull), x7_, 4);
    x_SUBSS(&x11_, x9_);
    x7_ = x10_;
    x_MULSS(&x10_, x2_);
    x_MULSS(&x7_, x5_);
    x_MULSS(&x11_, x8_);
    x_SUBSS(&x7_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x7_, x8_);
    x_ADDSS(&x11_, x3_);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x11_, x10_);
    x_ADDSS(&x7_, x1_);
    XSTS((R(5)+0x2b8ull), x11_, 4);
    XSTS((R(5)+0x8ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x1ad6747ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(5)+0x4ull), 4);
    x6_ = x15_;
    x14_ = XLDS((R(5)+0x34ull), 4);
    x1_ = x2_;
    x13_ = XLDS((R(5)+0x30ull), 4);
    x_ADDSS(&x1_, x2_);
    x10_ = XLD((R(0)), 4);
    x5_ = x2_;
    x11_ = XLD((R(0)+0x4ull), 4);
    x3_ = x2_;
    x12_ = XLD((R(0)+0x8ull), 4);
    x0_ = x14_;
    x9_ = XLD((R(0)+0xcull), 4);
    x_ADDSS(&x0_, x14_);
    x_MULSS(&x3_, x1_);
    x8_ = x14_;
    x4_ = x15_;
    x7_ = x13_;
    x_ADDSS(&x7_, x13_);
    x_MULSS(&x15_, x1_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x8_, x0_);
    x1_ = x15_;
    XSTS((R(5)+0x4ull), x2_, 4);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x4_, x0_);
    x_SUBSS(&x2_, x8_);
    x_MULSS(&x5_, x7_);
    x_MULSS(&x14_, x7_);
    x_SUBSS(&x2_, x3_);
    x_MULSS(&x6_, x7_);
    x0_ = x5_;
    x_ADDSS(&x1_, x14_);
    x_SUBSS(&x0_, x4_);
    XSTS((R(5)+0xd0ull), x0_, 4);
    x_ADDSS(&x4_, x5_);
    XSTS((R(5)+0xccull), x1_, 4);
    x_SUBSS(&x14_, x15_);
    x15_ = XLDS(0x1f6db88ull, 4);
    x5_ = x12_;
    XSTS((R(5)+0xc8ull), x2_, 4);
    R(2) = 0xffffffffffffff0ull;
    x2_ = x15_;
    x_MULSS(&x13_, x7_);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xe0ull), x4_, 4);
    x7_ = x10_;
    x_ADDSS(&x7_, x10_);
    XSTS((R(5)+0xd4ull), x14_, 4);
    x_SUBSS(&x2_, x13_);
    x4_ = x9_;
    x_MULSS(&x5_, x7_);
    x1_ = x2_;
    x_MULSS(&x10_, x7_);
    x_SUBSS(&x1_, x3_);
    x3_ = XLDS((R(5)+0x4ull), 4);
    x_SUBSS(&x2_, x8_);
    x0_ = x3_;
    x_ADDSS(&x0_, x6_);
    x8_ = x11_;
    x_SUBSS(&x3_, x6_);
    x6_ = x9_;
    x_MULSS(&x6_, x7_);
    XSTS((R(5)+0xd8ull), x1_, 4);
    x1_ = x12_;
    XSTS((R(5)+0xdcull), x0_, 4);
    x_ADDSS(&x1_, x12_);
    x0_ = XLDS((R(5)+0x38ull), 4);
    XSTS((R(5)+0xecull), x0_, 4);
    x0_ = XLDS((R(5)+0x3cull), 4);
    XSTS((R(5)+0xf0ull), x0_, 4);
    x0_ = XLDS((R(5)+0x2c8ull), 4);
    XSTS((R(5)+0xf4ull), x0_, 4);
    x0_ = x11_;
    x_ADDSS(&x0_, x11_);
    x_MULSS(&x9_, x1_);
    XSTS((R(5)+0xe8ull), x2_, 4);
    x2_ = x15_;
    XSTS((R(5)+0xe4ull), x3_, 4);
    x_SUBSS(&x15_, x10_);
    x3_ = x12_;
    x_MULSS(&x11_, x7_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x12_, x0_);
    x0_ = x5_;
    x_MULSS(&x3_, x1_);
    x_SUBSS(&x2_, x8_);
    x_SUBSS(&x0_, x4_);
    x1_ = x9_;
    x_ADDSS(&x1_, x11_);
    x_SUBSS(&x11_, x9_);
    x_SUBSS(&x2_, x3_);
    x_ADDSS(&x4_, x5_);
    XSTS((R(5)+0x108ull), x0_, 4);
    x0_ = x12_;
    x_ADDSS(&x0_, x6_);
    XSTS((R(5)+0x104ull), x1_, 4);
    x1_ = x15_;
    XSTS((R(5)+0x10cull), x11_, 4);
    x_SUBSS(&x1_, x3_);
    XSTS((R(5)+0x100ull), x2_, 4);
    x_SUBSS(&x12_, x6_);
    XSTS((R(5)+0x118ull), x4_, 4);
    x_SUBSS(&x15_, x8_);
    XSTS((R(5)+0x114ull), x0_, 4);
    x0_ = XLDS((R(5)+0xcull), 4);
    XSTS((R(5)+0x124ull), x0_, 4);
    x0_ = XLDS((R(5)+0x8ull), 4);
    XSTS((R(5)+0x128ull), x0_, 4);
    x0_ = XLDS((R(5)+0x2b8ull), 4);
    XSTS((R(5)+0x12cull), x0_, 4);
    XSTS((R(5)+0x110ull), x1_, 4);
    XSTS((R(5)+0x11cull), x12_, 4);
    XSTS((R(5)+0x120ull), x15_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad69bb; }
    goto L_1ad69b6;
L_1ad69b6:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1ad69e4;
L_1ad69bb:
    R(0) = (uint32_t)(LD8((R(14)+R(6)*4+0x12ull)));
    R(1) = (R(0)+0xfull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1ad69cd; }
    goto L_1ad69ca;
L_1ad69ca:
    R(1) = R(2);
    goto L_1ad69cd;
L_1ad69cd:
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(4) -= 8; STS64(R(4), 0x1ad69d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (R(4)+0xb0ull);
    goto L_1ad69e4;
L_1ad69e4:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ad6a17; }
    goto L_1ad69e9;
L_1ad69e9:
    R(0) = (uint32_t)(LD8((R(14)+R(6)*4+0x12ull)));
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1ad6a03; }
    goto L_1ad6a00;
L_1ad6a00:
    R(0) = R(2);
    goto L_1ad6a03;
L_1ad6a03:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1ad6a0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (R(4)+0xb0ull);
    goto L_1ad6a17;
L_1ad6a17:
    R(0) = LD64((R(7)+0x8a0ull));
    R(1) = (uint32_t)(LD8((R(14)+R(6)*4+0x12ull)));
    R(2) = (uint32_t)(LD16((R(14)+R(6)*4+0x10ull)));
    { uint64_t a_ = R(2), b_ = LD64((R(13)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(13)+0x20ull));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(5)+0x58ull);
    STS64((R(4)+0x30ull), R(2));
    R(2) = (R(5)+0x50ull);
    STS64((R(4)+0x28ull), R(0));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(12));
    R(4) -= 8; STS64(R(4), 0x1ad6a57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aade90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x10ull);
    STS16((R(5)+0x2b0ull), 0x100ull);
    R(1) = (R(5)+0x168ull);
    STS8((R(5)+0x2b2ull), 0x2ull);
    R(4) -= 8; STS64(R(4), 0x1ad6a77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1acdb00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(15);
    R(1) = (R(5)+0x190ull);
    R(4) -= 8; STS64(R(4), 0x1ad6a86ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1acdb00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS8((R(5)+0x2d0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (R(5)+0x40ull);
    x0_ = XLDS((R(5)+0x2d8ull), 4);
    R(1) = (uint32_t)(LD8((R(14)+R(6)*4+0x12ull)));
    R(2) = LDS64((R(5)+0x2c0ull));
    XSTS((R(4)+0xa0ull), x0_, 4);
    STS64((R(4)+0x98ull), R(0));
    R(0) = LD64((R(7)+0x8c8ull));
    if (CC_E(&F)) { goto L_1ad6b78; }
    goto L_1ad6ac4;
L_1ad6ac4:
    R(8) = LDS64((R(5)+0x50ull));
    R(9) = (R(5)+0x90ull);
    STS8((R(4)+0x90ull), 0x1ull);
    STS64((R(4)+0x88ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x2e0ull)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0x100ull);
    STS32((R(4)+0x78ull), 0xffffffffull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0xc8ull);
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0x70ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0x190ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = LD64((R(7)+0x898ull));
    STS64((R(4)+0x50ull), R(15));
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x2b0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x168ull);
    STS64((R(4)+0x38ull), R(2));
    R(2) = LDS64((R(5)+0x58ull));
    STS32((R(4)+0x30ull), 0x3ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x10ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ad6b69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ac9cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad6c29; }
    goto L_1ad6b71;
L_1ad6b71:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ad6c2b;
L_1ad6b78:
    R(9) = LD64((R(7)+0x898ull));
    R(8) = (R(5)+0x2b0ull);
    STS8((R(4)+0x90ull), 0x0ull);
    STS64((R(4)+0x88ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x2e0ull)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0xc8ull);
    STS32((R(4)+0x78ull), 0xffffffffull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0x100ull);
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0x80ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0x168ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0x10ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LDS64((R(5)+0x50ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x58ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x190ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(0x3ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0x1ad6c21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ac9cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad6c29; }
    goto L_1ad6c25;
L_1ad6c25:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ad6c2b;
L_1ad6c29:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ad6c2b;
L_1ad6c2b:
    x6_ = XLDS((R(5)+0x250ull), 16);
    x7_ = XLDS((R(5)+0x240ull), 16);
    x8_ = XLDS((R(5)+0x230ull), 16);
    x9_ = XLDS((R(5)+0x220ull), 16);
    x10_ = XLDS((R(5)+0x210ull), 16);
    x11_ = XLDS((R(5)+0x200ull), 16);
    x12_ = XLDS((R(5)+0x1f0ull), 16);
    x13_ = XLDS((R(5)+0x1e0ull), 16);
    x14_ = XLDS((R(5)+0x1d0ull), 16);
    x15_ = XLDS((R(5)+0x1c0ull), 16);
    R(4) = (R(5)+0x268ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1ad6c90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x14_ = c->x[14], x15_ = c->x[15];
L_1ad6c90:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(1) = LD64((R(1)));
    R(0) = (uint32_t)(LD32((R(1)+0x1110ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad721a; }
    goto L_1ad6caf;
L_1ad6caf:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST64((R(11)+0x20ull), R(7));
    R(7) = LD64((R(1)+0x1108ull));
    R(0) = 0xf0f0f0f0f0f0f0f1ull;
    { uint64_t hi_, lo_ = MULU64(R(0), R(2), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad7212; }
    goto L_1ad6cd5;
L_1ad6cd5:
    ST64((R(11)+0x10ull), R(5));
    { uint64_t a_ = R(7), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST64((R(11)+0x18ull), R(6));
    ST64((R(11)+0xfffffffffffffff0ull), R(14));
    ST64((R(11)+0xffffffffffffffe8ull), R(15));
    R(15) = 0x4b0000ull;
    XST((R(11)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(11)+0xffffffffffffff98ull), x10_, 16);
    XST((R(11)+0xffffffffffffff88ull), x14_, 16);
    XST((R(11)+0xffffffffffffff78ull), x15_, 16);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1ad6d20;
L_1ad6d20:
    R(14) = (uint32_t)(LD32((R(7)+0xffffffffffffffe4ull)));
    R(2) = (R(7)+0xffffffffffffffe8ull);
    R(8) = (uint32_t)(LD32((R(7)+0xcull)));
    R(1) = (R(3)+0x870ull);
    R(9) = (uint32_t)(LD32((R(7)+0x10ull)));
    R(10) = (uint32_t)(LD32((R(7)+0x14ull)));
    R(4) -= 8; STS64(R(4), 0x1ad6d40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[14] = x14_; c->x[15] = x15_; F_1ad4690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1ad71a7; }
    goto L_1ad6d49;
L_1ad6d49:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (uint32_t)(LD32((R(15)+R(0)*4+0x1627224ull)));
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1ad6d58ull: goto L_1ad6d58;
    case 0x1ad6d9aull: goto L_1ad6d9a;
    case 0x1ad6e96ull: goto L_1ad6e96;
    case 0x1ad6ed3ull: goto L_1ad6ed3;
    case 0x1ad6f13ull: goto L_1ad6f13;
    case 0x1ad6f95ull: goto L_1ad6f95;
    case 0x1ad7015ull: goto L_1ad7015;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[14] = x14_; c->x[15] = x15_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1ad6d58:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(0)+R(3)+0x78cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad6d8e; }
    goto L_1ad6d6b;
L_1ad6d6b:
    goto L_1ad6d70;
L_1ad6d70:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = LD32((R(3)+R(0)*4+0x50cull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad7091; }
    goto L_1ad6d81;
L_1ad6d81:
    R(1) = (uint32_t)(LD8((R(0)+R(3)+0x70cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad6d8cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad6d70; }
    goto L_1ad6d8e;
L_1ad6d8e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ad6d90;
L_1ad6d90:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad71a7; }
    goto L_1ad6d9a;
L_1ad6d9a:
    x6_ = XLD((R(7)+0xfffffffffffffffcull), 4);
    R(8) = (R(7)+0xffffffffffffffe8ull);
    x15_ = XLD((R(7)+0xfffffffffffffff8ull), 4);
    x9_ = XLD((R(7)+0x4ull), 4);
    x2_ = x15_;
    x_SUBSS(&x2_, XLD((R(8)+0x4ull), 4));
    x10_ = XLD((R(7)+0x8ull), 4);
    x3_ = x9_;
    x_SUBSS(&x3_, XLD((R(8)+0x4ull), 4));
    x14_ = XLD((R(7)+0xfffffffffffffff4ull), 4);
    x1_ = x10_;
    x_SUBSS(&x1_, XLD((R(8)+0x8ull), 4));
    x8_ = XLD((R(7)), 4);
    x7_ = x2_;
    XSTS((R(4)+0x120ull), x6_, 4);
    x5_ = x14_;
    x_SUBSS(&x6_, XLD((R(8)+0x8ull), 4));
    x_SUBSS(&x5_, XLD((R(8)), 4));
    x_MULSS(&x7_, x1_);
    x4_ = x8_;
    x_SUBSS(&x4_, XLD((R(8)), 4));
    x0_ = x6_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x6_, x4_);
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x2_, x4_);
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
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1ad7098; }
    goto L_1ad6e55;
L_1ad6e55:
    x2_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(4)+0x40ull);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x3_);
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x5_);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    XSTS((R(4)+0x48ull), x2_, 4);
    goto L_1ad70ae;
L_1ad6e96:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(0)+R(3)+0x78cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad6ea7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad6d8e; }
    goto L_1ad6ead;
L_1ad6ead:
    goto L_1ad6eb0;
L_1ad6eb0:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = LD32((R(3)+R(0)*4+0x50cull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad7091; }
    goto L_1ad6ec1;
L_1ad6ec1:
    R(1) = (uint32_t)(LD8((R(0)+R(3)+0x70cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad6eccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad6eb0; }
    goto L_1ad6ece;
L_1ad6ece:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad6eceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad6d8e;
L_1ad6ed3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(0)+R(3)+0x78cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad6ee4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad6d8e; }
    goto L_1ad6eea;
L_1ad6eea:
    goto L_1ad6ef0;
L_1ad6ef0:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = LD32((R(3)+R(0)*4+0x50cull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad7091; }
    goto L_1ad6f01;
L_1ad6f01:
    R(1) = (uint32_t)(LD8((R(0)+R(3)+0x70cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad6f0cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad6ef0; }
    goto L_1ad6f0e;
L_1ad6f0e:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad6f0eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad6d8e;
L_1ad6f13:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(2) = (uint32_t)R(2); }
    if (CC_B(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(8) = (uint32_t)R(8); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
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
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+R(3)+0x488ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad6f62ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad6d8e; }
    goto L_1ad6f68;
L_1ad6f68:
    goto L_1ad6f70;
L_1ad6f70:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+R(0)*8+0x8ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ad6f84; }
    goto L_1ad6f79;
L_1ad6f79:
    { uint64_t a_ = LD32((R(3)+R(0)*8+0xcull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad7091; }
    goto L_1ad6f84;
L_1ad6f84:
    R(0) = (uint32_t)(LD8((R(0)+R(3)+0x408ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad6f8eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad6f70; }
    goto L_1ad6f90;
L_1ad6f90:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad6f90ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad6d8e;
L_1ad6f95:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(2) = (uint32_t)R(2); }
    if (CC_B(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(9) = (uint32_t)R(9); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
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
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+R(3)+0x488ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad6fe4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad6d8e; }
    goto L_1ad6fea;
L_1ad6fea:
    goto L_1ad6ff0;
L_1ad6ff0:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+R(0)*8+0x8ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ad7004; }
    goto L_1ad6ff9;
L_1ad6ff9:
    { uint64_t a_ = LD32((R(3)+R(0)*8+0xcull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad7091; }
    goto L_1ad7004;
L_1ad7004:
    R(0) = (uint32_t)(LD8((R(0)+R(3)+0x408ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad700eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad6ff0; }
    goto L_1ad7010;
L_1ad7010:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad7010ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad6d8e;
L_1ad7015:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(2) = (uint32_t)R(2); }
    if (CC_B(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(8) = (uint32_t)R(8); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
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
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+R(3)+0x488ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad7064ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad6d8e; }
    goto L_1ad706a;
L_1ad706a:
    goto L_1ad7070;
L_1ad7070:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+R(0)*8+0x8ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ad7080; }
    goto L_1ad7079;
L_1ad7079:
    { uint64_t a_ = LD32((R(3)+R(0)*8+0xcull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad7091; }
    goto L_1ad7080;
L_1ad7080:
    R(0) = (uint32_t)(LD8((R(0)+R(3)+0x408ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad708aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad7070; }
    goto L_1ad708c;
L_1ad708c:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad708cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad6d8e;
L_1ad7091:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad7093ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad6d90;
L_1ad7098:
    STS64((R(4)+0x4cull), 0x0ull);
    R(0) = (R(4)+0x4cull);
    STS32((R(4)+0x54ull), 0x0ull);
    goto L_1ad70ae;
L_1ad70ae:
    x0_ = XLD((R(0)), 4);
    R(9) = (R(4)+0x68ull);
    x1_ = XLD((R(0)+0x8ull), 4);
    R(2) = (R(4)+0x78ull);
    x2_ = XLD((R(0)+0x4ull), 4);
    R(1) = R(3);
    x6_ = XLDS(0x1f6da40ull, 4);
    R(0) = (R(4)+0x58ull);
    x_ADDSS(&x14_, XLD((R(8)), 4));
    x_ADDSS(&x15_, XLD((R(8)+0x4ull), 4));
    XSTS((R(4)+0x78ull), x0_, 4);
    x_MULSS(&x0_, XLD((R(8)), 4));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(14));
    XSTS((R(4)+0x7cull), x2_, 4);
    x_ADDSS(&x8_, x14_);
    x_MULSS(&x2_, XLD((R(8)+0x4ull), 4));
    x_ADDSS(&x9_, x15_);
    XSTS((R(4)+0x80ull), x1_, 4);
    x_MULSS(&x1_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x8_, x6_);
    x0_ = XLDS((R(4)+0x120ull), 4);
    x_ADDSS(&x0_, XLD((R(8)+0x8ull), 4));
    x_MULSS(&x9_, x6_);
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0x68ull), x8_, 4);
    x1_ = XLD((R(7)+0x1cull), 4);
    x_ADDSS(&x10_, x0_);
    XSTS((R(4)+0x5cull), x1_, 4);
    x0_ = XLD((R(7)+0x18ull), 4);
    x1_ = XLD((R(7)+0x24ull), 4);
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(7)+0x20ull), 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    x_MULSS(&x10_, x6_);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x84ull), x2_, 4);
    XSTS((R(4)+0x6cull), x9_, 4);
    XSTS((R(4)+0x70ull), x10_, 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1ad719cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[14] = x14_; c->x[15] = x15_; F_1ad5e60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad71a7; }
    goto L_1ad71a0;
L_1ad71a0:
    ST8((R(3)+0x8d0ull), 0x1ull);
    goto L_1ad71a7;
L_1ad71a7:
    { uint64_t a_ = R(7), b_ = 0x44ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad71afull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad6d20; }
    goto L_1ad71b5;
L_1ad71b5:
    x15_ = XLDS((R(4)+0x90ull), 16);
    x14_ = XLDS((R(4)+0xa0ull), 16);
    x10_ = XLDS((R(4)+0xb0ull), 16);
    x9_ = XLDS((R(4)+0xc0ull), 16);
    x8_ = XLDS((R(4)+0xd0ull), 16);
    x7_ = XLDS((R(4)+0xe0ull), 16);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    R(15) = LDS64((R(4)+0x100ull));
    R(14) = LDS64((R(4)+0x108ull));
    R(6) = LDS64((R(4)+0x130ull));
    R(5) = LDS64((R(4)+0x128ull));
    goto L_1ad7212;
L_1ad7212:
    R(7) = LDS64((R(4)+0x138ull));
    goto L_1ad721a;
L_1ad721a:
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1ad7240(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ad7240:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff90ull);
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS16((R(5)+0x98ull), 0x2ull);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS8((R(5)+0x9aull), 0x1ull);
    R(13) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad7647; }
    goto L_1ad7272;
L_1ad7272:
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0xffffffffffffffe0ull), R(6));
    ST64((R(0)+0xffffffffffffffd8ull), R(7));
    ST64((R(0)+0xffffffffffffffd0ull), R(14));
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x15_ = XLDS(0x1f6db88ull, 4);
    goto L_1ad72e0;
L_1ad72e0:
    R(0) = (uint32_t)(LD32((R(8))));
    R(9) = (R(4)+0x50ull);
    R(2) = LD64((R(13)+0x8c8ull));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LD64((R(13)+0x8e0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    STS8((R(4)+0x38ull), 0x0ull);
    STS8((R(4)+0x30ull), 0x0ull);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x40ull);
    STS64((R(5)+0xa0ull), R(8));
    R(8) = (R(4)+0x60ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ad732cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8d4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLDS((R(4)+0x74ull), 4);
    x_SUBSS(&x11_, XLDS((R(4)+0x68ull), 4));
    x12_ = XLDS((R(4)+0x6cull), 4);
    x_SUBSS(&x12_, XLDS((R(4)+0x60ull), 4));
    x4_ = XLDS((R(4)+0x70ull), 4);
    x_SUBSS(&x4_, XLDS((R(4)+0x64ull), 4));
    x3_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x0_ = x11_;
    x_SUBSS(&x3_, XLDS((R(4)+0x68ull), 4));
    x5_ = XLDS((R(4)+0x7cull), 4);
    x_SUBSS(&x5_, XLDS((R(4)+0x64ull), 4));
    x6_ = XLDS((R(4)+0x78ull), 4);
    x13_ = x4_;
    x_SUBSS(&x6_, XLDS((R(4)+0x60ull), 4));
    x_MULSS(&x13_, x3_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x11_, x6_);
    x_SUBSS(&x13_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x12_;
    x_MULSS(&x12_, x5_);
    x_MULSS(&x0_, x3_);
    x_XORPS(&x3_, x3_);
    x_SUBSS(&x12_, x4_);
    x_SUBSS(&x11_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x13_);
    x1_ = x12_;
    x_MULSS(&x1_, x12_);
    x2_ = x11_;
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1ad73f4; }
    goto L_1ad73dd;
L_1ad73dd:
    x0_ = x15_;
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x13_, x0_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x12_, x0_);
    goto L_1ad73f4;
L_1ad73f4:
    R(7) = (uint32_t)(0x3ull);
    R(14) = (R(5)+0x98ull);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(6) = (R(4)+0x40ull);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ad7410;
L_1ad7410:
    R(0) = (uint32_t)(LD32((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad7578; }
    goto L_1ad741b;
L_1ad741b:
    R(2) = LD64((R(13)+0x8c8ull));
    R(8) = (R(5)+0xffffffffffffff88ull);
    R(1) = LD64((R(13)+0x8e0ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x38ull), 0x0ull);
    STS8((R(4)+0x30ull), 0x0ull);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1ad744cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8d4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x2_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    x6_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    x7_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x_SUBSS(&x2_, x6_);
    x8_ = XLDS((R(5)+0xffffffffffffff9cull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    x_SUBSS(&x8_, x5_);
    x9_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x_SUBSS(&x1_, x5_);
    x3_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    x_SUBSS(&x9_, x7_);
    x4_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x_SUBSS(&x3_, x6_);
    R(0) = (uint32_t)(LD8((R(14))));
    x_SUBSS(&x4_, x7_);
    x10_ = x2_;
    x0_ = x8_;
    x_MULSS(&x10_, x1_);
    x_MULSS(&x0_, x3_);
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x10_, x0_);
    x_MULSS(&x8_, x4_);
    x0_ = x9_;
    x_MULSS(&x9_, x3_);
    x_MULSS(&x0_, x1_);
    x1_ = XLD((R(4)+R(1)*4+0x60ull), 4);
    x_SUBSS(&x9_, x2_);
    x2_ = XLD((R(4)+R(1)*4+0x64ull), 4);
    x_SUBSS(&x1_, x7_);
    x_SUBSS(&x8_, x0_);
    x0_ = XLD((R(4)+R(1)*4+0x68ull), 4);
    x_SUBSS(&x2_, x6_);
    x_SUBSS(&x0_, x5_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x2_, x8_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    if (CC_AE(&F)) { goto L_1ad757e; }
    goto L_1ad750e;
L_1ad750e:
    x2_ = x8_;
    x0_ = x10_;
    x_MULSS(&x2_, x8_);
    x1_ = x9_;
    x_MULSS(&x0_, x10_);
    x_XORPS(&x3_, x3_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1ad7555; }
    goto L_1ad753e;
L_1ad753e:
    x0_ = x15_;
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    goto L_1ad7555;
L_1ad7555:
    x_MULSS(&x8_, x11_);
    x_MULSS(&x10_, x13_);
    x_MULSS(&x9_, x12_);
    x_ADDSS(&x8_, x10_);
    x_ADDSS(&x8_, x9_);
    rt_ucomi(&F, x8_.f[0], (XLDS(0x1f6db6cull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ad757e; }
    goto L_1ad7578;
L_1ad7578:
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(3));
    { uint64_t v_ = (uint64_t)(uint32_t)R(3); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(7)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(3) = (uint32_t)(v_ | (1ull << n_));
    }
    goto L_1ad757e;
L_1ad757e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad758bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad7410; }
    goto L_1ad7591;
L_1ad7591:
    R(8) = (uint32_t)(LDS32((R(5)+0xa8ull)));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(4)+0x60ull);
    R(0) = (R(13)+0x8ull);
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1ad75b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ad8710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(5)+0xa0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad75c1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad72e0; }
    goto L_1ad75c7;
L_1ad75c7:
    x15_ = XLDS((R(4)+0xb0ull), 16);
    x14_ = XLDS((R(4)+0xc0ull), 16);
    x13_ = XLDS((R(4)+0xd0ull), 16);
    x12_ = XLDS((R(4)+0xe0ull), 16);
    x11_ = XLDS((R(4)+0xf0ull), 16);
    x10_ = XLDS((R(4)+0x100ull), 16);
    x9_ = XLDS((R(4)+0x110ull), 16);
    x8_ = XLDS((R(4)+0x120ull), 16);
    x7_ = XLDS((R(4)+0x130ull), 16);
    x6_ = XLDS((R(4)+0x140ull), 16);
    R(15) = LDS64((R(4)+0x150ull));
    R(14) = LDS64((R(4)+0x158ull));
    R(7) = LDS64((R(4)+0x160ull));
    R(6) = LDS64((R(4)+0x168ull));
    R(3) = LDS64((R(4)+0x190ull));
    goto L_1ad7647;
L_1ad7647:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1ad7660(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ad7660:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff368ull);
    { uint64_t a_ = R(4), b_ = 0xd60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(5)+0xce0ull));
    R(15) = R(8);
    R(7) = LD64((R(1)+0x18ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(11) = (uint32_t)((uint64_t)(uint8_t)R(2));
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    x11_ = XLD((R(5)+0xcf8ull), 4);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    x13_ = XLD((R(9)), 4);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    x3_ = x13_;
    x14_ = XLD((R(9)+0x4ull), 4);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x2_ = x14_;
    R(0) = (uint32_t)(LD32((R(5)+0xd08ull)));
    x15_ = XLD((R(9)+0x8ull), 4);
    x1_ = x15_;
    ST32((R(5)+0xca8ull), (uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x50ull), R(7));
    R(10) = (R(0)+R(0)*4);
    x9_ = XLD((R(7)+R(10)*4+0x8ull), 4);
    x6_ = XLD((R(7)+R(10)*4+0x4ull), 4);
    x7_ = x9_;
    x_MULSS(&x7_, XLD((R(9)+0x18ull), 4));
    x8_ = x9_;
    x_MULSS(&x8_, XLD((R(9)+0x1cull), 4));
    x4_ = x6_;
    x_MULSS(&x9_, XLD((R(9)+0x20ull), 4));
    x5_ = x6_;
    x0_ = XLD((R(7)+R(10)*4), 4);
    x_MULSS(&x6_, XLD((R(9)+0x14ull), 4));
    x_MULSS(&x4_, XLD((R(9)+0xcull), 4));
    x_MULSS(&x5_, XLD((R(9)+0x10ull), 4));
    x_MULSS(&x3_, x0_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x3_, x4_);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x2_, x5_);
    x_ADDSS(&x1_, x6_);
    x_ADDSS(&x7_, x3_);
    x_ADDSS(&x8_, x2_);
    x_ADDSS(&x9_, x1_);
    x2_ = x7_;
    x1_ = x7_;
    x_MULSS(&x2_, XLD((R(14)), 4));
    x0_ = x7_;
    x_MULSS(&x7_, XLD((R(9)+0x24ull), 4));
    x3_ = x8_;
    x_MULSS(&x3_, XLD((R(14)+0xcull), 4));
    x4_ = x8_;
    x_MULSS(&x4_, XLD((R(14)+0x10ull), 4));
    x5_ = x8_;
    x_MULSS(&x8_, XLD((R(9)+0x28ull), 4));
    x_ADDSS(&x2_, x3_);
    x_MULSS(&x5_, XLD((R(14)+0x14ull), 4));
    x10_ = x9_;
    x_MULSS(&x1_, XLD((R(14)+0x4ull), 4));
    x6_ = x9_;
    x_MULSS(&x0_, XLD((R(14)+0x8ull), 4));
    x_ADDSS(&x8_, x7_);
    x_MULSS(&x10_, XLD((R(14)+0x18ull), 4));
    x12_ = x9_;
    x_MULSS(&x9_, XLD((R(9)+0x2cull), 4));
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x6_, XLD((R(14)+0x1cull), 4));
    x_ADDSS(&x0_, x5_);
    x_MULSS(&x12_, XLD((R(14)+0x20ull), 4));
    x_ADDSS(&x10_, x2_);
    x3_ = XLD((R(7)+R(10)*4+0xcull), 4);
    x_ADDSS(&x8_, x9_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x12_, x0_);
    x_SUBSS(&x3_, x8_);
    R(2) = LD64((R(5)+0xcc0ull));
    if (CC_E(&F)) { goto L_1ad78b9; }
    goto L_1ad782d;
L_1ad782d:
    x5_ = XLD((R(2)+0x4ull), 4);
    x4_ = XLD((R(2)), 4);
    x2_ = x5_;
    x7_ = XLD((R(2)+0x8ull), 4);
    x0_ = x4_;
    x_MULSS(&x2_, x6_);
    x1_ = x7_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x3_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_1ad7890; }
    goto L_1ad7864;
L_1ad7864:
    x2_ = x6_;
    x0_ = x10_;
    x_MULSS(&x2_, XLD((R(2)+0x10ull), 4));
    x1_ = x12_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x3_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1ad78b9; }
    goto L_1ad7890;
L_1ad7890:
    x_SUBSS(&x4_, XLD((R(2)+0xcull), 4));
    x_SUBSS(&x5_, XLD((R(2)+0x10ull), 4));
    x_SUBSS(&x7_, XLD((R(2)+0x14ull), 4));
    R(6) = (uint32_t)(0x1ull);
    ST32((R(5)+0xca8ull), (uint64_t)(uint32_t)R(6));
    XST((R(5)+0xffffffffffffff80ull), x4_, 4);
    XST((R(5)+0xffffffffffffff84ull), x5_, 4);
    XST((R(5)+0xffffffffffffff88ull), x7_, 4);
    goto L_1ad78b9;
L_1ad78b9:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad7959; }
    goto L_1ad78c3;
L_1ad78c3:
    x2_ = x6_;
    x0_ = x10_;
    x_MULSS(&x2_, XLD((R(2)+0x10ull), 4));
    x1_ = x12_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x3_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_1ad791b; }
    goto L_1ad78ef;
L_1ad78ef:
    x2_ = x6_;
    x0_ = x10_;
    x_MULSS(&x2_, XLD((R(2)+0x1cull), 4));
    x1_ = x12_;
    x_MULSS(&x0_, XLD((R(2)+0x18ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x3_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1ad7959; }
    goto L_1ad791b;
L_1ad791b:
    x2_ = XLD((R(2)+0xcull), 4);
    x1_ = XLD((R(2)+0x10ull), 4);
    x0_ = XLD((R(2)+0x14ull), 4);
    x_SUBSS(&x2_, XLD((R(2)+0x18ull), 4));
    x_SUBSS(&x1_, XLD((R(2)+0x1cull), 4));
    x_SUBSS(&x0_, XLD((R(2)+0x20ull), 4));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    ST32((R(5)+0xca8ull), (uint64_t)(uint32_t)R(6));
    R(1) = (R(0)+R(0)*2);
    XST((R(5)+R(1)*4+0xffffffffffffff80ull), x2_, 4);
    XST((R(5)+R(1)*4+0xffffffffffffff84ull), x1_, 4);
    XST((R(5)+R(1)*4+0xffffffffffffff88ull), x0_, 4);
    goto L_1ad7959;
L_1ad7959:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad79f0; }
    goto L_1ad7963;
L_1ad7963:
    x2_ = x6_;
    x0_ = x10_;
    x_MULSS(&x2_, XLD((R(2)+0x1cull), 4));
    x1_ = x12_;
    x_MULSS(&x0_, XLD((R(2)+0x18ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x3_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_1ad79b3; }
    goto L_1ad798f;
L_1ad798f:
    x_MULSS(&x6_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x10_, XLD((R(2)), 4));
    x_MULSS(&x12_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x6_, x10_);
    x_ADDSS(&x6_, x12_);
    x_ADDSS(&x6_, x3_);
    rt_ucomi(&F, x6_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1ad79f0; }
    goto L_1ad79b3;
L_1ad79b3:
    x2_ = XLD((R(2)+0x18ull), 4);
    x1_ = XLD((R(2)+0x1cull), 4);
    x0_ = XLD((R(2)+0x20ull), 4);
    x_SUBSS(&x2_, XLD((R(2)), 4));
    x_SUBSS(&x1_, XLD((R(2)+0x4ull), 4));
    x_SUBSS(&x0_, XLD((R(2)+0x8ull), 4));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    ST32((R(5)+0xca8ull), (uint64_t)(uint32_t)R(6));
    R(1) = (R(0)+R(0)*2);
    XST((R(5)+R(1)*4+0xffffffffffffff80ull), x2_, 4);
    XST((R(5)+R(1)*4+0xffffffffffffff84ull), x1_, 4);
    XST((R(5)+R(1)*4+0xffffffffffffff88ull), x0_, 4);
    goto L_1ad79f0;
L_1ad79f0:
    R(0) = LD64((R(5)+0xcd8ull));
    R(10) = LD64((R(5)+0xca0ull));
    STS64((R(4)+0xdb0ull), R(12));
    ST32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(8));
    x8_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(0)+0x4ull), 4);
    x6_ = x8_;
    x0_ = XLD((R(0)), 4);
    x7_ = x8_;
    x_MULSS(&x7_, XLD((R(9)+0x1cull), 4));
    x1_ = x3_;
    R(11) = LD64((R(10)+0x28ull));
    x_MULSS(&x6_, XLD((R(9)+0x18ull), 4));
    x2_ = x3_;
    R(3) = LD64((R(10)+0x20ull));
    x_MULSS(&x8_, XLD((R(9)+0x20ull), 4));
    STS64((R(4)+0x40ull), R(11));
    x_MULSS(&x3_, XLD((R(9)+0x14ull), 4));
    x_MULSS(&x1_, XLD((R(9)+0xcull), 4));
    x_MULSS(&x2_, XLD((R(9)+0x10ull), 4));
    x_MULSS(&x13_, x0_);
    x_MULSS(&x14_, x0_);
    x_ADDSS(&x13_, x1_);
    x_MULSS(&x15_, x0_);
    x_ADDSS(&x14_, x2_);
    x_ADDSS(&x15_, x3_);
    x_ADDSS(&x6_, x13_);
    x_ADDSS(&x7_, x14_);
    x_ADDSS(&x8_, x15_);
    x15_ = XLD((R(0)+0xcull), 4);
    R(0) = (uint32_t)(LD32((R(5)+0xcc8ull)));
    x3_ = x6_;
    x_MULSS(&x3_, XLD((R(14)), 4));
    x4_ = x6_;
    x_MULSS(&x4_, XLD((R(14)+0x4ull), 4));
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(14)+0xcull), 4));
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(14)+0x10ull), 4));
    x2_ = x7_;
    x_MULSS(&x7_, XLD((R(9)+0x28ull), 4));
    x5_ = x6_;
    x_MULSS(&x6_, XLD((R(9)+0x24ull), 4));
    x12_ = x8_;
    x_MULSS(&x2_, XLD((R(14)+0x14ull), 4));
    x13_ = x8_;
    x_MULSS(&x5_, XLD((R(14)+0x8ull), 4));
    x14_ = x8_;
    x_MULSS(&x8_, XLD((R(9)+0x2cull), 4));
    x_ADDSS(&x7_, x6_);
    x_MULSS(&x12_, XLD((R(14)+0x18ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x13_, XLD((R(14)+0x1cull), 4));
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x14_, XLD((R(14)+0x20ull), 4));
    x_ADDSS(&x7_, x8_);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x13_, x4_);
    x_SUBSS(&x15_, x7_);
    x_ADDSS(&x14_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad7e91; }
    goto L_1ad7b27;
L_1ad7b27:
    x9_ = XLDS(0x1f6ffe0ull, 4);
    x10_ = XLDS(0x1f6d8a4ull, 4);
    goto L_1ad7b40;
L_1ad7b40:
    R(1) = LD64((R(5)+0xcd0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0xcc8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0xcd0ull), R(1));
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(2) = (R(0)+R(0)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(13) = (uint32_t)(LD16((R(7)+R(2)*4+0x10ull)));
    { uint64_t a_ = R(13), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS64((R(4)+0x30ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad7e71; }
    goto L_1ad7b7c;
L_1ad7b7c:
    goto L_1ad7b80;
L_1ad7b80:
    R(12) = (uint32_t)(LD8((R(7)+R(2)*4+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = R(1);
    ST64((R(5)+0xce0ull), R(1));
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(5)+0xd08ull), (uint64_t)(uint32_t)R(0));
    ST64((R(5)+0xcd8ull), R(1));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad7e59; }
    goto L_1ad7baf;
L_1ad7baf:
    R(6) = R(13);
    goto L_1ad7bc0;
L_1ad7bc0:
    R(2) = (uint32_t)(LD8((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x2_ = x13_;
    x0_ = x12_;
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(0) = (uint32_t)R(0); }
    x1_ = x14_;
    R(2) = (R(2)+R(2)*2);
    x_MULSS(&x2_, XLD((R(3)+R(2)*4+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(3)+R(2)*4), 4));
    R(1) = (uint32_t)(LD8((R(0)+R(13))));
    x_MULSS(&x1_, XLD((R(3)+R(2)*4+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    R(1) = (R(1)+R(1)*2);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x15_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_1ad7c3f; }
    goto L_1ad7c0b;
L_1ad7c0b:
    x2_ = x13_;
    x0_ = x12_;
    x_MULSS(&x2_, XLD((R(3)+R(1)*4+0x4ull), 4));
    x1_ = x14_;
    x_MULSS(&x0_, XLD((R(3)+R(1)*4), 4));
    x_MULSS(&x1_, XLD((R(3)+R(1)*4+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x15_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1ad7e3b; }
    goto L_1ad7c3f;
L_1ad7c3f:
    x8_ = XLD((R(3)+R(2)*4+0x8ull), 4);
    x_SUBSS(&x8_, XLD((R(3)+R(1)*4+0x8ull), 4));
    x5_ = XLD((R(3)+R(2)*4), 4);
    x_SUBSS(&x5_, XLD((R(3)+R(1)*4), 4));
    x4_ = XLD((R(3)+R(2)*4+0x4ull), 4);
    x_SUBSS(&x4_, XLD((R(3)+R(1)*4+0x4ull), 4));
    x6_ = x8_;
    x7_ = x8_;
    x_MULSS(&x8_, XLD((R(14)+0x20ull), 4));
    x_MULSS(&x6_, XLD((R(14)+0x1cull), 4));
    x2_ = x5_;
    x_MULSS(&x7_, XLD((R(14)+0x18ull), 4));
    x3_ = x5_;
    x_MULSS(&x5_, XLD((R(14)+0x8ull), 4));
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(14)+0xcull), 4));
    x1_ = x4_;
    x_MULSS(&x4_, XLD((R(14)+0x14ull), 4));
    x_MULSS(&x1_, XLD((R(14)+0x10ull), 4));
    x_MULSS(&x2_, XLD((R(14)), 4));
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x3_, XLD((R(14)+0x4ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x8_, x5_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x7_, x2_);
    x4_ = x8_;
    x5_ = x8_;
    x_MULSS(&x8_, XLD((R(15)+0x20ull), 4));
    x_ADDSS(&x6_, x3_);
    x_MULSS(&x5_, XLD((R(15)+0x18ull), 4));
    x_MULSS(&x4_, XLD((R(15)+0x1cull), 4));
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(15)), 4));
    x3_ = x6_;
    x_MULSS(&x3_, XLD((R(15)+0x10ull), 4));
    x2_ = x6_;
    x_MULSS(&x6_, XLD((R(15)+0x14ull), 4));
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(15)+0x4ull), 4));
    x_MULSS(&x7_, XLD((R(15)+0x8ull), 4));
    x_MULSS(&x2_, XLD((R(15)+0xcull), 4));
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x7_, x6_);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x8_, x7_);
    x_ADDSS(&x5_, x0_);
    x6_ = x4_;
    x_MULSS(&x4_, XLD((R(9)), 4));
    x_MULSS(&x6_, XLD((R(9)+0x8ull), 4));
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(9)+0x4ull), 4));
    x_MULSS(&x8_, XLD((R(9)), 4));
    x_SUBSS(&x6_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x5_, XLD((R(9)+0x4ull), 4));
    x_SUBSS(&x8_, x0_);
    x0_ = x6_;
    x_ANDPS(&x0_, x9_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    x_SUBSS(&x5_, x4_);
    if (CC_A(&F)) { goto L_1ad7d8c; }
    goto L_1ad7d6d;
L_1ad7d6d:
    x0_ = x8_;
    x_ANDPS(&x0_, x9_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1ad7d8c; }
    goto L_1ad7d7b;
L_1ad7d7b:
    x0_ = x5_;
    x_ANDPS(&x0_, x9_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_1ad7e3b; }
    goto L_1ad7d8c;
L_1ad7d8c:
    x0_ = x6_;
    x2_ = x8_;
    x_MULSS(&x2_, x8_);
    x1_ = x5_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1ad7ded; }
    goto L_1ad7db3;
L_1ad7db3:
    x1_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(4)+0x58ull);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x8_, x1_);
    x_MULSS(&x5_, x1_);
    XSTS((R(4)+0x58ull), x6_, 4);
    XSTS((R(4)+0x5cull), x8_, 4);
    XSTS((R(4)+0x60ull), x5_, 4);
    goto L_1ad7e03;
L_1ad7ded:
    STS64((R(4)+0x64ull), 0x0ull);
    R(0) = (R(4)+0x64ull);
    STS32((R(4)+0x6cull), 0x0ull);
    goto L_1ad7e03;
L_1ad7e03:
    x0_ = XLD((R(0)), 4);
    R(2) = (R(4)+0x70ull);
    x1_ = XLD((R(0)+0x4ull), 4);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1ad7e31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2d9b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(5)+0xce0ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1ad7e3b;
L_1ad7e3b:
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad7e41ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad7bc0; }
    goto L_1ad7e47;
L_1ad7e47:
    R(0) = (uint32_t)(LD32((R(5)+0xd08ull)));
    R(1) = LD64((R(5)+0xcd8ull));
    R(2) = LDS64((R(4)+0x30ull));
    goto L_1ad7e59;
L_1ad7e59:
    R(7) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad7e60ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad7b80; }
    goto L_1ad7e66;
L_1ad7e66:
    R(6) = (uint32_t)(LD32((R(5)+0xca8ull)));
    R(11) = LDS64((R(4)+0x40ull));
    goto L_1ad7e71;
L_1ad7e71:
    R(0) = (uint32_t)(LD32((R(5)+0xcc8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad7e79ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad7b40; }
    goto L_1ad7e7f;
L_1ad7e7f:
    R(8) = (uint32_t)(LD32((R(5)+0xffffffffffffffb0ull)));
    R(9) = LD64((R(5)+0xcb8ull));
    R(10) = LD64((R(5)+0xca0ull));
    goto L_1ad7e91;
L_1ad7e91:
    R(6) = LD64((R(5)+0xcf0ull));
    R(13) = (R(5)+0xffffffffffffffb4ull);
    ST32((R(6)), 0x7f7fffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ad8367; }
    goto L_1ad7eab;
L_1ad7eab:
    R(7) = LD64((R(5)+0xcc0ull));
    x9_ = XLD((R(9)), 4);
    x8_ = XLD((R(9)+0x4ull), 4);
    x3_ = x9_;
    x7_ = XLD((R(9)+0x8ull), 4);
    x2_ = x8_;
    x6_ = XLD((R(7)+0x4ull), 4);
    x1_ = x7_;
    x0_ = XLD((R(7)), 4);
    x4_ = x6_;
    x_MULSS(&x4_, XLD((R(9)+0xcull), 4));
    x5_ = x6_;
    x_MULSS(&x5_, XLD((R(9)+0x10ull), 4));
    x_MULSS(&x6_, XLD((R(9)+0x14ull), 4));
    x13_ = XLD((R(7)+0x8ull), 4);
    x_MULSS(&x3_, x0_);
    x10_ = x13_;
    x_MULSS(&x10_, XLD((R(9)+0x18ull), 4));
    x12_ = x13_;
    x_MULSS(&x12_, XLD((R(9)+0x1cull), 4));
    x_ADDSS(&x3_, x4_);
    x_MULSS(&x13_, XLD((R(9)+0x20ull), 4));
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x10_, x3_);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x2_, x5_);
    x5_ = XLD((R(7)+0x14ull), 4);
    x3_ = x5_;
    x4_ = x5_;
    x_MULSS(&x3_, XLD((R(9)+0x18ull), 4));
    x_ADDSS(&x1_, x6_);
    x_ADDSS(&x10_, XLD((R(9)+0x24ull), 4));
    x_MULSS(&x4_, XLD((R(9)+0x1cull), 4));
    x_ADDSS(&x12_, x2_);
    x2_ = XLD((R(7)+0x10ull), 4);
    x_ADDSS(&x13_, x1_);
    x_MULSS(&x5_, XLD((R(9)+0x20ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0xcull), 4));
    x1_ = x2_;
    x_ADDSS(&x12_, XLD((R(9)+0x28ull), 4));
    x_MULSS(&x1_, XLD((R(9)+0x10ull), 4));
    x_MULSS(&x2_, XLD((R(9)+0x14ull), 4));
    x_ADDSS(&x13_, XLD((R(9)+0x2cull), 4));
    XST((R(5)+0xd08ull), x10_, 4);
    x10_ = XLD((R(7)+0xcull), 4);
    x14_ = x10_;
    XST((R(5)+0xcc8ull), x12_, 4);
    x12_ = XLD((R(7)+0x18ull), 4);
    x15_ = x10_;
    x_MULSS(&x14_, x9_);
    x6_ = x12_;
    x_MULSS(&x6_, x9_);
    x9_ = x12_;
    x_ADDSS(&x14_, x0_);
    x_MULSS(&x15_, x8_);
    x_MULSS(&x10_, x7_);
    x_ADDSS(&x15_, x1_);
    x_MULSS(&x9_, x8_);
    x_ADDSS(&x14_, x3_);
    x_MULSS(&x12_, x7_);
    x_ADDSS(&x10_, x2_);
    x2_ = XLD((R(7)+0x1cull), 4);
    x_ADDSS(&x15_, x4_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0xcull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(9)+0x10ull), 4));
    x_ADDSS(&x14_, XLD((R(9)+0x24ull), 4));
    x_ADDSS(&x15_, XLD((R(9)+0x28ull), 4));
    x_MULSS(&x2_, XLD((R(9)+0x14ull), 4));
    x_ADDSS(&x10_, x5_);
    x5_ = XLD((R(7)+0x20ull), 4);
    x_ADDSS(&x6_, x0_);
    x3_ = x5_;
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x3_, XLD((R(9)+0x18ull), 4));
    x4_ = x5_;
    x_ADDSS(&x10_, XLD((R(9)+0x2cull), 4));
    x_MULSS(&x4_, XLD((R(9)+0x1cull), 4));
    x_MULSS(&x5_, XLD((R(9)+0x20ull), 4));
    R(12) = LD64((R(5)+0xce8ull));
    x_ADDSS(&x9_, x4_);
    x_ADDSS(&x12_, x2_);
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x9_, XLD((R(9)+0x28ull), 4));
    x_ADDSS(&x12_, x5_);
    x_ADDSS(&x6_, XLD((R(9)+0x24ull), 4));
    XST((R(5)+0xce0ull), x9_, 4);
    x_ADDSS(&x12_, XLD((R(9)+0x2cull), 4));
    x9_ = x6_;
    goto L_1ad8080;
L_1ad8080:
    R(3) = R(13);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(13), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    ST32((R(5)+0xca8ull), (uint64_t)(uint32_t)R(8));
    x6_ = XLD((R(3)), 4);
    x2_ = XLD((R(3)+0x4ull), 4);
    x7_ = x6_;
    x_MULSS(&x7_, XLD((R(9)), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0xcull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(9)+0x10ull), 4));
    x8_ = x6_;
    x_MULSS(&x8_, XLD((R(9)+0x4ull), 4));
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x2_, XLD((R(9)+0x14ull), 4));
    x_MULSS(&x6_, XLD((R(9)+0x8ull), 4));
    x_ADDSS(&x8_, x1_);
    x5_ = XLD((R(3)+0x8ull), 4);
    x3_ = x5_;
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(9)+0x1cull), 4));
    x_ADDSS(&x6_, x2_);
    x_MULSS(&x3_, XLD((R(9)+0x18ull), 4));
    x_MULSS(&x5_, XLD((R(9)+0x20ull), 4));
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x7_, x3_);
    x_ADDSS(&x6_, x5_);
    x4_ = x8_;
    XSTS((R(4)+0x44ull), x8_, 4);
    x_MULSS(&x4_, x15_);
    x2_ = x8_;
    x_MULSS(&x2_, XLD((R(5)+0xcc8ull), 4));
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(5)+0xd08ull), 4));
    x1_ = x6_;
    x_MULSS(&x1_, x13_);
    x3_ = x8_;
    x_MULSS(&x3_, XLD((R(5)+0xce0ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x7_;
    XSTS((R(4)+0x40ull), x7_, 4);
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0x48ull), x6_, 4);
    x1_ = x6_;
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x1_, x10_);
    x0_ = x7_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x4_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x3_, x0_);
    x5_ = x4_;
    x_MAXSS(&x4_, x2_);
    x_MINSS(&x5_, x2_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x5_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_1ad8193; }
    goto L_1ad8190;
L_1ad8190:
    x5_ = x3_;
    goto L_1ad8193;
L_1ad8193:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_1ad819b; }
    goto L_1ad8198;
L_1ad8198:
    x4_ = x3_;
    goto L_1ad819b;
L_1ad819b:
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    x3_ = x7_;
    x_MULSS(&x3_, XLD((R(10)), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10)+0x44ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(10)+0x4ull), 4));
    x1_ = x6_;
    R(0) = (uint32_t)(LDS32((R(4)+0x44ull)));
    x_MULSS(&x1_, XLD((R(10)+0x8ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10)+0x48ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_ADDSS(&x3_, x0_);
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x30ull), 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    x2_ = XLDS((R(4)+0x34ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10)+0x4cull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULSS(&x2_, x8_);
    x_ADDSS(&x3_, x1_);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(4)+0x38ull), 4);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x0_ = x3_;
    x_ADDSS(&x2_, x1_);
    x_MAXSS(&x2_, XLD((R(10)+0x40ull), 4));
    x_SUBSS(&x0_, x2_);
    x_ADDSS(&x2_, x3_);
    x_SUBSS(&x4_, x0_);
    x_SUBSS(&x2_, x5_);
    x_MINSS(&x4_, x2_);
    rt_ucomi(&F, x4_.f[0], (XLD((R(6)), 4)).f[0]);
    if (CC_A(&F)) { goto L_1ad835e; }
    goto L_1ad823e;
L_1ad823e:
    R(0) = (R(5)+0xcd8ull);
    R(9) = R(14);
    STS64((R(4)+0x28ull), R(0));
    R(8) = R(15);
    R(0) = (R(5)+0xcf0ull);
    R(2) = R(3);
    R(1) = R(10);
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x58ull)); R(4) -= 8; STS64(R(4), 0x1ad8266ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x5_ = XLD((R(3)+0x4ull), 4);
    x6_ = XLD((R(3)), 4);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(7)), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(7)+0x10ull), 4));
    x7_ = XLD((R(3)+0x8ull), 4);
    x_ADDSS(&x2_, x0_);
    x1_ = x7_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(7)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(7)+0x18ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(7)+0x20ull), 4));
    x4_ = x3_;
    x_MAXSS(&x3_, x2_);
    x_MINSS(&x4_, x2_);
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(7)+0x1cull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1ad82e6; }
    goto L_1ad82e3;
L_1ad82e3:
    x4_ = x2_;
    goto L_1ad82e6;
L_1ad82e6:
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1ad82ee; }
    goto L_1ad82eb;
L_1ad82eb:
    x3_ = x2_;
    goto L_1ad82ee;
L_1ad82ee:
    x1_ = XLD((R(5)+0xcd8ull), 4);
    x0_ = x1_;
    x_ADDSS(&x0_, x11_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1ad83bf; }
    goto L_1ad8307;
L_1ad8307:
    x2_ = XLD((R(5)+0xcf0ull), 4);
    x0_ = x3_;
    x_ADDSS(&x0_, x11_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_1ad83bf; }
    goto L_1ad8320;
L_1ad8320:
    R(8) = (uint32_t)(LD32((R(5)+0xca8ull)));
    x_SUBSS(&x1_, x4_);
    R(9) = LD64((R(5)+0xcb8ull));
    x_SUBSS(&x3_, x2_);
    R(10) = LD64((R(5)+0xca0ull));
    x_MINSS(&x1_, x3_);
    rt_ucomi(&F, x1_.f[0], (XLD((R(6)), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ad835e; }
    goto L_1ad8346;
L_1ad8346:
    XST((R(6)), x1_, 4);
    XST((R(12)), x6_, 4);
    XST((R(12)+0x4ull), x5_, 4);
    XST((R(12)+0x8ull), x7_, 4);
    goto L_1ad835e;
L_1ad835e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad8361ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad8080; }
    goto L_1ad8367;
L_1ad8367:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ad8369;
L_1ad8369:
    R(12) = LDS64((R(4)+0xdb0ull));
    R(11) = (R(4)+0xd60ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1ad83bf:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ad83c1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ad8369;
}
