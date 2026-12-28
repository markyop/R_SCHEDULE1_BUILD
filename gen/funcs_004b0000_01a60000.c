#define LIFTED 1
#include "rt.h"
void F_18fc4d0(CPU* __restrict);
void F_1a61680(CPU* __restrict);
void F_1a62ec0(CPU* __restrict);
void F_1a63d40(CPU* __restrict);
void F_1a64cf0(CPU* __restrict);
void F_1a65da0(CPU* __restrict);
void F_1a66060(CPU* __restrict);
void F_1a67320(CPU* __restrict);
void F_1a67370(CPU* __restrict);
void F_1a679c0(CPU* __restrict);
void F_1a679f0(CPU* __restrict);
void F_1a67a20(CPU* __restrict);
void F_1a67b20(CPU* __restrict);
void F_1a67ca0(CPU* __restrict);
void F_1a67d80(CPU* __restrict);
void F_1a67e50(CPU* __restrict);
void F_1a67f80(CPU* __restrict);
void F_1a68cc0(CPU* __restrict);
void F_1a6c820(CPU* __restrict);
void F_1a6cd70(CPU* __restrict);
void F_1a6d0a0(CPU* __restrict);
void F_1a6d740(CPU* __restrict);
void F_1a6d9d0(CPU* __restrict);
void F_1a847e0(CPU* __restrict);
void F_1b2da70(CPU* __restrict);
void F_1b2dbf0(CPU* __restrict);
void F_1b2e9a0(CPU* __restrict);
void F_1b2f250(CPU* __restrict);
void F_1b2fb90(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);

void F_1a61680(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a61680:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffcc8ull);
    { uint64_t a_ = R(4), b_ = 0x400ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS(0x1f6d9d0ull, 4);
    R(13) = R(1);
    x5_ = XLDS(0x1f70500ull, 16);
    R(7) = R(2);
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
    XST((R(5)+0x358ull), x0_, 4);
    R(0) = LD64((R(1)+0x8ull));
    x2_ = XLD((R(5)+0x358ull), 4);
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
    XST((R(5)+0x1a0ull), x14_, 16);
    x0_ = XLD((R(0)+0x10ull), 4);
    XST((R(5)+0x90ull), x0_, 4);
    R(0) = LD64((R(1)+0x8ull));
    x2_ = XLD((R(5)+0x90ull), 4);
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
    XST((R(5)+0x1b0ull), x3_, 16);
    ST32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(1));
    R(14) = (uint32_t)(0);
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
    XST((R(5)+0x170ull), x1_, 16);
    x_SHUFPS(&x7_, x7_, 0);
    x1_ = x9_;
    x_ADDPS(&x0_, x15_);
    XST((R(5)+0x190ull), x15_, 16);
    XST((R(5)+0x1c0ull), x0_, 16);
    R(12) = LD64((R(5)+0x378ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(6) = LD64((R(5)+0x370ull));
    R(15) = LD64((R(5)+0x368ull));
    ST32((R(5)+0x340ull), (uint64_t)(uint32_t)R(14));
    R(0) = (uint32_t)(LD8((R(12))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a620ca; }
    goto L_1a61863;
L_1a61863:
    x5_ = XLDS(0x1d3ae10ull, 16);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1a61870;
L_1a61870:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(9)+R(15))));
    ST32((R(4)+R(9)*4+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(9)+R(6))));
    ST32((R(4)+R(9)*4+0x30ull), (uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(13)+0x8ull));
    R(0) = (uint32_t)(LD8((R(9)+R(15))));
    x0_ = XLD((R(8)+0x40ull), 16);
    x4_ = XLD((R(8)+0x50ull), 16);
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(8)+0xa0ull));
    x3_ = XLD((R(0)+R(2)*4), 16);
    R(0) = LD64((R(13)+0x10ull));
    x_ANDPS(&x3_, x5_);
    x1_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x2_, x3_, 170);
    x_MULPS(&x4_, x2_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(8)+0x30ull), 16));
    R(8) = LD64((R(7)+0x8ull));
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(0)+0x10ull), 16);
    x1_ = x4_;
    x2_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(0)+0x20ull), 16);
    x_SHUFPS(&x2_, x4_, 170);
    x_MULPS(&x1_, x2_);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x4_, XLD((R(0)), 16));
    x_ADDPS(&x0_, x4_);
    x4_ = XLD((R(0)+0x30ull), 16);
    R(0) = (uint32_t)(LD8((R(9)+R(6))));
    x_ADDPS(&x1_, x0_);
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(8)+0xa0ull));
    x0_ = XLD((R(0)+R(2)*4), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    x_ADDPS(&x4_, x1_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(8)+0x30ull), 16);
    x_ANDPS(&x0_, x5_);
    x2_ = x0_;
    x3_ = x0_;
    x_SHUFPS(&x2_, x0_, 85);
    x_SHUFPS(&x3_, x0_, 170);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(8)+0x40ull), 16);
    x_MULPS(&x0_, x2_);
    x2_ = XLD((R(8)+0x50ull), 16);
    x_MULPS(&x2_, x3_);
    ST32((R(5)+0x340ull), (uint64_t)(uint32_t)R(10));
    x_ADDPS(&x0_, x1_);
    XST((R(5)+R(0)*8+0xe0ull), x4_, 16);
    x1_ = x4_;
    x_ADDPS(&x2_, x0_);
    x_SUBPS(&x1_, x2_);
    XST((R(5)+R(0)*8+0xa0ull), x2_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffff80ull), x1_, 16);
    R(0) = (uint32_t)(LD8((R(12))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a61984ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a61870; }
    goto L_1a6198a;
L_1a6198a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a6208c; }
    goto L_1a61996;
L_1a61996:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a61ff5; }
    goto L_1a6199f;
L_1a6199f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a619ef; }
    goto L_1a619a4;
L_1a619a4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6208c; }
    goto L_1a619ad;
L_1a619ad:
    R(0) = (R(5)+0x340ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(0) = (R(4)+0x30ull);
    R(8) = (R(5)+0xa0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xe0ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1a619dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2f250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = (uint32_t)(LD32((R(5)+0x340ull)));
    x11_ = x0_;
    goto L_1a62090;
L_1a619ef:
    x11_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(10) = (uint32_t)(0x3ull);
    x15_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x10_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x14_ = x15_;
    x_SUBPS(&x10_, x11_);
    ST32((R(5)+0x378ull), 0x34000000ull);
    x_SUBPS(&x14_, x11_);
    ST32((R(5)+0x340ull), (uint64_t)(uint32_t)R(10));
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
    if (CC_B(&F)) { goto L_1a61b2b; }
    goto L_1a61a7e;
L_1a61a7e:
    x_MULPS(&x0_, x10_);
    R(10) = (uint32_t)(0x2ull);
    ST32((R(5)+0xffffffffffffffd0ull), 0x34000000ull);
    ST32((R(5)+0x340ull), (uint64_t)(uint32_t)R(10));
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
    if (CC_NE(&F)) { goto L_1a61af9; }
    goto L_1a61adf;
L_1a61adf:
    x14_ = XLD((R(5)+0x1a0ull), 16);
    R(10) = (uint32_t)(0x1ull);
    ST32((R(5)+0x340ull), (uint64_t)(uint32_t)R(10));
    goto L_1a62090;
L_1a61af9:
    x0_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    x1_ = x2_;
    x14_ = XLD((R(5)+0x1a0ull), 16);
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x11_, x1_);
    goto L_1a62090;
L_1a61b2b:
    x_SHUFPS(&x0_, x10_, 210);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 201);
    x13_ = x14_;
    x_MULPS(&x1_, x0_);
    R(2) = (uint32_t)(0x1ull);
    ST32((R(5)+0xffffffffffffffe0ull), 0x34000000ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x_SHUFPS(&x13_, x14_, 210);
    x0_ = x10_;
    x8_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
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
    if (CC_E(&F)) { goto L_1a61bcf; }
    goto L_1a61bb0;
L_1a61bb0:
    x11_ = XLD((R(5)+0x180ull), 16);
    x14_ = XLD((R(5)+0x1a0ull), 16);
    ST32((R(5)+0x130ull), 0x7f7fffffull);
    goto L_1a62090;
L_1a61bcf:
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
    XST((R(5)+0x150ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a61ce5; }
    goto L_1a61ca9;
L_1a61ca9:
    x6_ = XLD((R(5)+0x140ull), 16);
    x14_ = XLD((R(5)+0x1a0ull), 16);
    x_MULPS(&x11_, x13_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 78);
    x_ADDPS(&x0_, x11_);
    x11_ = x0_;
    x_SHUFPS(&x11_, x0_, 177);
    x_ADDPS(&x11_, x0_);
    x_DIVPS(&x11_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x11_, x13_);
    goto L_1a62090;
L_1a61ce5:
    x7_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x2_ = x9_;
    x_SUBPS(&x2_, x11_);
    x3_ = x9_;
    x_SUBPS(&x3_, x7_);
    x4_ = x9_;
    x_SUBPS(&x4_, x15_);
    R(10) = (uint32_t)(0x2ull);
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
    x0_ = XLD((R(5)+0x150ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a61e1e; }
    goto L_1a61dd9;
L_1a61dd9:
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
    goto L_1a61f5a;
L_1a61e1e:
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
    if (CC_NE(&F)) { goto L_1a61e9f; }
    goto L_1a61e45;
L_1a61e45:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    ST32((R(5)+0xfffffffffffffff0ull), 0x3f800000ull);
    x_SUBPS(&x15_, x7_);
    x11_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_SHUFPS(&x11_, x11_, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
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
    goto L_1a61f55;
L_1a61e9f:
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
    if (CC_NE(&F)) { goto L_1a61f11; }
    goto L_1a61ec9;
L_1a61ec9:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)+0xfffffffffffffff8ull), 0x3f800000ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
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
    goto L_1a61f5a;
L_1a61f11:
    x_CMPPS(&x2_, x9_, 2);
    x_CMPPS(&x6_, x9_, 2);
    x_ANDPS(&x2_, x6_);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a61f5a; }
    goto L_1a61f29;
L_1a61f29:
    x0_ = x9_;
    x_CMPPS(&x0_, x13_, 2);
    x_CMPPS(&x3_, x13_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a61f4b; }
    goto L_1a61f42;
L_1a61f42:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x11_ = x7_;
    goto L_1a61f55;
L_1a61f4b:
    R(9) = (uint32_t)(0x2ull);
    x11_ = x15_;
    goto L_1a61f55;
L_1a61f55:
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(9));
    goto L_1a61f5a;
L_1a61f5a:
    x6_ = XLD((R(5)+0x140ull), 16);
    x14_ = XLD((R(5)+0x1a0ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x340ull), (uint64_t)(uint32_t)R(10));
    R(2) = (uint32_t)(LD32((R(4)+R(1)*4+0x40ull)));
    R(8) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
    x1_ = XLD((R(5)+R(0)*8+0xffffffffffffff80ull), 16);
    x2_ = XLD((R(5)+R(0)*8+0xe0ull), 16);
    x3_ = XLD((R(5)+R(0)*8+0xa0ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffff80ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0xa0ull), 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLD((R(5)+R(0)*8+0xe0ull), 16);
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x40ull)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(8));
    XST((R(5)+0xe0ull), x1_, 16);
    XST((R(5)+0xf0ull), x2_, 16);
    XST((R(5)+0xa0ull), x0_, 16);
    XST((R(5)+0xb0ull), x3_, 16);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(2));
    goto L_1a62090;
L_1a61ff5:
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
    if (CC_NE(&F)) { goto L_1a62066; }
    goto L_1a62057;
L_1a62057:
    R(10) = (uint32_t)(0x1ull);
    ST32((R(5)+0x340ull), (uint64_t)(uint32_t)R(10));
    goto L_1a62090;
L_1a62066:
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
    goto L_1a62090;
L_1a6208c:
    x11_ = x1_;
    goto L_1a62090;
L_1a62090:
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
    goto L_1a6213a;
L_1a620ca:
    x4_ = XLDS(0x1f6e410ull, 16);
    x2_ = x9_;
    XST((R(5)+0x240ull), x4_, 16);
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
    goto L_1a6213a;
L_1a6213a:
    R(0) = (uint32_t)(x_MOVMSKPS(x5_));
    x13_ = x7_;
    STS64((R(4)+0x450ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a62a27; }
    goto L_1a62152;
L_1a62152:
    x6_ = XLD((R(5)+0x240ull), 16);
    goto L_1a62160;
L_1a62160:
    x0_ = x9_;
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x_SUBPS(&x0_, x8_);
    XST((R(5)+0x1e0ull), x7_, 16);
    R(9) = (R(4)+0x40ull);
    R(1) = R(13);
    R(8) = (R(5)+0x80ull);
    x13_ = x7_;
    R(9) = (R(9)+R(3)*4);
    x11_ = x8_;
    R(2) = (R(5)+0x120ull);
    XST((R(5)+0x80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1a621a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = LD64((R(7)+0x8ull));
    R(2) = (R(5)+0x150ull);
    x0_ = XLDS((R(4)+0x50ull), 16);
    R(1) = R(7);
    x12_ = XLD((R(0)), 16);
    x5_ = XLD((R(7)+0x30ull), 16);
    x3_ = XLD((R(7)+0x40ull), 16);
    x4_ = XLD((R(7)+0x50ull), 16);
    x_MULPS(&x5_, x0_);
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
    R(4) -= 8; STS64(R(4), 0x1a621feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    x_SHUFPS(&x2_, x0_, 85);
    x_SHUFPS(&x3_, x0_, 170);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(7)+0x40ull), 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x4_, x3_);
    x_ADDPS(&x0_, x1_);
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
    rt_ucomi(&F, x2_.f[0], (XLD((R(5)+0x1c0ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1a62cf2; }
    goto L_1a62278;
L_1a62278:
    x0_ = x7_;
    x_MULPS(&x0_, x14_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a62b2d; }
    goto L_1a62288;
L_1a62288:
    R(10) = (uint32_t)(LD32((R(5)+0x340ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x340ull), (uint64_t)(uint32_t)R(10));
    XST((R(5)+R(0)*8+0xe0ull), x12_, 16);
    XST((R(5)+R(0)*8+0xa0ull), x4_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffff80ull), x8_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a629cf; }
    goto L_1a622c2;
L_1a622c2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a6293a; }
    goto L_1a622cb;
L_1a622cb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a6231b; }
    goto L_1a622d0;
L_1a622d0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a629cf; }
    goto L_1a622d9;
L_1a622d9:
    R(0) = (R(5)+0x340ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(0) = (R(4)+0x30ull);
    R(8) = (R(5)+0xa0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xe0ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1a6230bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2f250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = (uint32_t)(LD32((R(5)+0x340ull)));
    x8_ = x0_;
    goto L_1a629cf;
L_1a6231b:
    x8_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(10) = (uint32_t)(0x3ull);
    x15_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x14_ = x15_;
    x_SUBPS(&x12_, x8_);
    ST32((R(5)+0x10ull), 0x34000000ull);
    x_SUBPS(&x14_, x8_);
    ST32((R(5)+0x340ull), (uint64_t)(uint32_t)R(10));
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
    if (CC_B(&F)) { goto L_1a62461; }
    goto L_1a623a4;
L_1a623a4:
    x_MULPS(&x0_, x12_);
    R(10) = (uint32_t)(0x2ull);
    ST32((R(5)+0x18ull), 0x34000000ull);
    ST32((R(5)+0x340ull), (uint64_t)(uint32_t)R(10));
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
    if (CC_NE(&F)) { goto L_1a62427; }
    goto L_1a62405;
L_1a62405:
    x13_ = XLD((R(5)+0x1e0ull), 16);
    R(10) = (uint32_t)(0x1ull);
    x14_ = XLD((R(5)+0x1a0ull), 16);
    ST32((R(5)+0x340ull), (uint64_t)(uint32_t)R(10));
    goto L_1a629cf;
L_1a62427:
    x0_ = XLD((R(5)+0x20ull), 4);
    x1_ = x2_;
    x13_ = XLD((R(5)+0x1e0ull), 16);
    x14_ = XLD((R(5)+0x1a0ull), 16);
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x8_, x1_);
    goto L_1a629cf;
L_1a62461:
    x_SHUFPS(&x0_, x12_, 210);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 201);
    x13_ = x14_;
    x_MULPS(&x1_, x0_);
    R(2) = (uint32_t)(0x1ull);
    ST32((R(5)+0x28ull), 0x34000000ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x_SHUFPS(&x13_, x14_, 210);
    x0_ = x12_;
    x10_ = XLD((R(5)+0x28ull), 4);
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
    XST((R(5)+0x80ull), x0_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a6250b; }
    goto L_1a624e8;
L_1a624e8:
    x13_ = XLD((R(5)+0x1e0ull), 16);
    x8_ = x6_;
    x14_ = XLD((R(5)+0x1a0ull), 16);
    ST32((R(5)+0x160ull), 0x7f7fffffull);
    goto L_1a629cf;
L_1a6250b:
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
    XST((R(5)+0x230ull), x1_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x9_;
    x_CMPPS(&x0_, x1_, 2);
    x1_ = x9_;
    x_CMPPS(&x1_, XLDS((R(4)+0x50ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0x1d0ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a62624; }
    goto L_1a625e5;
L_1a625e5:
    x14_ = XLD((R(5)+0x1a0ull), 16);
    x_MULPS(&x8_, x13_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 78);
    x_ADDPS(&x0_, x8_);
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 177);
    x_ADDPS(&x6_, x0_);
    x_DIVPS(&x6_, XLD((R(5)+0x80ull), 16));
    x_MULPS(&x6_, x13_);
    x13_ = XLD((R(5)+0x1e0ull), 16);
    x8_ = x6_;
    goto L_1a629cf;
L_1a62624:
    x13_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x2_ = x9_;
    x_SUBPS(&x2_, x8_);
    x3_ = x9_;
    x_SUBPS(&x3_, x13_);
    x4_ = x9_;
    x_SUBPS(&x4_, x15_);
    R(10) = (uint32_t)(0x2ull);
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
    x0_ = XLD((R(5)+0x1d0ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6275b; }
    goto L_1a62717;
L_1a62717:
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
    goto L_1a6289a;
L_1a6275b:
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
    if (CC_NE(&F)) { goto L_1a627db; }
    goto L_1a62781;
L_1a62781:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    ST32((R(5)+0x38ull), 0x3f800000ull);
    x_SUBPS(&x15_, x13_);
    x6_ = XLD((R(5)+0x38ull), 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_SHUFPS(&x6_, x6_, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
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
    goto L_1a62895;
L_1a627db:
    x1_ = x4_;
    x0_ = x9_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x230ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6284d; }
    goto L_1a62805;
L_1a62805:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)+0x40ull), 0x3f800000ull);
    x6_ = XLD((R(5)+0x40ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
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
    goto L_1a6289a;
L_1a6284d:
    x_CMPPS(&x2_, x9_, 2);
    x_CMPPS(&x7_, x9_, 2);
    x_ANDPS(&x2_, x7_);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6286b; }
    goto L_1a62865;
L_1a62865:
    x6_ = x8_;
    goto L_1a6289a;
L_1a6286b:
    x0_ = x9_;
    x_CMPPS(&x0_, x6_, 2);
    x_CMPPS(&x3_, x6_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6288b; }
    goto L_1a62882;
L_1a62882:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x6_ = x13_;
    goto L_1a62895;
L_1a6288b:
    R(9) = (uint32_t)(0x2ull);
    x6_ = x15_;
    goto L_1a62895;
L_1a62895:
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(9));
    goto L_1a6289a;
L_1a6289a:
    x13_ = XLD((R(5)+0x1e0ull), 16);
    x8_ = x6_;
    x14_ = XLD((R(5)+0x1a0ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x340ull), (uint64_t)(uint32_t)R(10));
    R(2) = (uint32_t)(LD32((R(4)+R(1)*4+0x40ull)));
    R(8) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
    x1_ = XLD((R(5)+R(0)*8+0xffffffffffffff80ull), 16);
    x2_ = XLD((R(5)+R(0)*8+0xe0ull), 16);
    x3_ = XLD((R(5)+R(0)*8+0xa0ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffff80ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0xa0ull), 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLD((R(5)+R(0)*8+0xe0ull), 16);
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x40ull)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(8));
    XST((R(5)+0xe0ull), x1_, 16);
    XST((R(5)+0xf0ull), x2_, 16);
    XST((R(5)+0xa0ull), x0_, 16);
    XST((R(5)+0xb0ull), x3_, 16);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(2));
    goto L_1a629cf;
L_1a6293a:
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
    if (CC_NE(&F)) { goto L_1a629ab; }
    goto L_1a6299c;
L_1a6299c:
    R(10) = (uint32_t)(0x1ull);
    ST32((R(5)+0x340ull), (uint64_t)(uint32_t)R(10));
    goto L_1a629cf;
L_1a629ab:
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
    goto L_1a629cf;
L_1a629cf:
    R(7) = LD64((R(5)+0x348ull));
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
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a62a21ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a62160; }
    goto L_1a62a27;
L_1a62a27:
    R(0) = (uint32_t)(x_MOVMSKPS(x12_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a62e22; }
    goto L_1a62a33;
L_1a62a33:
    R(0) = (uint32_t)((R(10)+0xffffffffffffffffull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a62a78; }
    goto L_1a62a3c;
L_1a62a3c:
    ST8((R(12)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a62a71; }
    goto L_1a62a44;
L_1a62a44:
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1a62a50;
L_1a62a50:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a62a6full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a62a50; }
    goto L_1a62a71;
L_1a62a71:
    R(10) = (uint32_t)(LD32((R(5)+0x340ull)));
    goto L_1a62a78;
L_1a62a78:
    XSTS((R(4)+0x50ull), x11_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a62d9b; }
    goto L_1a62a88;
L_1a62a88:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a62d48; }
    goto L_1a62a92;
L_1a62a92:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a62d38; }
    goto L_1a62a9c;
L_1a62a9c:
    R(0) = (R(5)+0x220ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(0) = (R(5)+0x250ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a62acaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xe0ull), 16);
    x5_ = XLD((R(5)+0xa0ull), 16);
    x3_ = XLD((R(5)+0x100ull), 16);
    x0_ = XLD((R(5)+0xf0ull), 16);
    x_SUBPS(&x3_, x4_);
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x3_, XLD((R(5)+0x220ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x250ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_SUBPS(&x0_, x5_);
    x_ADDPS(&x3_, x4_);
    x4_ = XLD((R(5)+0xc0ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0x250ull), 16));
    x_SUBPS(&x4_, x5_);
    x_MULPS(&x4_, XLD((R(5)+0x220ull), 16));
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x5_);
    goto L_1a62da9;
L_1a62b2d:
    R(0) = (uint32_t)(LD32((R(5)+0x340ull)));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a62b71; }
    goto L_1a62b38;
L_1a62b38:
    ST8((R(12)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a62b71; }
    goto L_1a62b40;
L_1a62b40:
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1a62b50;
L_1a62b50:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a62b6full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a62b50; }
    goto L_1a62b71;
L_1a62b71:
    R(3) = LD64((R(5)+0x380ull));
    XST((R(3)+0x20ull), x10_, 16);
    R(0) = (uint32_t)(LD32((R(5)+0x340ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a62c8f; }
    goto L_1a62b8c;
L_1a62b8c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a62c3c; }
    goto L_1a62b95;
L_1a62b95:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a62c2c; }
    goto L_1a62b9e;
L_1a62b9e:
    R(0) = (R(5)+0x1f0ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(0) = (R(5)+0x200ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a62bccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xe0ull), 16);
    x4_ = XLD((R(5)+0x100ull), 16);
    x0_ = XLD((R(5)+0xf0ull), 16);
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
    goto L_1a62c9d;
L_1a62c2c:
    x5_ = XLD((R(5)+0x120ull), 16);
    x4_ = XLD((R(5)+0x120ull), 16);
    goto L_1a62c9d;
L_1a62c3c:
    R(9) = (R(5)+0x210ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a62c55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xf0ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xe0ull), 16));
    x5_ = XLD((R(5)+0xb0ull), 16);
    x_SUBPS(&x5_, XLD((R(5)+0xa0ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0x210ull), 16));
    x_MULPS(&x5_, XLD((R(5)+0x210ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xe0ull), 16));
    x_ADDPS(&x5_, XLD((R(5)+0xa0ull), 16));
    goto L_1a62c9d;
L_1a62c8f:
    x4_ = XLD((R(5)+0xe0ull), 16);
    x5_ = XLD((R(5)+0xa0ull), 16);
    goto L_1a62c9d;
L_1a62c9d:
    { uint64_t a_ = LD8((R(5)+0x360ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a62cbb; }
    goto L_1a62ca6;
L_1a62ca6:
    XST((R(3)), x4_, 16);
    R(0) = (uint32_t)(0x2ull);
    XST((R(3)+0x10ull), x5_, 16);
    XST((R(3)+0x40ull), x7_, 16);
    goto L_1a62e66;
L_1a62cbb:
    x_SUBPS(&x7_, XLD((R(5)+0x190ull), 16));
    x0_ = x10_;
    x_MULPS(&x10_, XLD((R(5)+0x170ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x1b0ull), 16));
    x_ADDPS(&x10_, x5_);
    x_SUBPS(&x4_, x0_);
    XST((R(3)), x4_, 16);
    XST((R(3)+0x10ull), x10_, 16);
    XST((R(3)+0x40ull), x7_, 16);
    goto L_1a62ce8;
L_1a62ce8:
    R(0) = (uint32_t)(0x2ull);
    goto L_1a62e66;
L_1a62cf2:
    R(0) = (uint32_t)(LD32((R(5)+0x340ull)));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a62d31; }
    goto L_1a62cfd;
L_1a62cfd:
    ST8((R(12)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a62d31; }
    goto L_1a62d05;
L_1a62d05:
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1a62d10;
L_1a62d10:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a62d2full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a62d10; }
    goto L_1a62d31;
L_1a62d31:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a62e66;
L_1a62d38:
    x4_ = XLD((R(5)+0x120ull), 16);
    x3_ = XLD((R(5)+0x120ull), 16);
    goto L_1a62da9;
L_1a62d48:
    R(9) = (R(5)+0x180ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a62d61ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0xf0ull), 16);
    x_SUBPS(&x3_, XLD((R(5)+0xe0ull), 16));
    x4_ = XLD((R(5)+0xb0ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xa0ull), 16));
    x_MULPS(&x3_, XLD((R(5)+0x180ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0x180ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0xe0ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xa0ull), 16));
    goto L_1a62da9;
L_1a62d9b:
    x3_ = XLD((R(5)+0xe0ull), 16);
    x4_ = XLD((R(5)+0xa0ull), 16);
    goto L_1a62da9;
L_1a62da9:
    { uint64_t a_ = LD8((R(5)+0x360ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0x380ull));
    x_DIVPS(&x11_, x13_);
    XST((R(0)+0x20ull), x11_, 16);
    XST((R(0)+0x30ull), x10_, 16);
    if (CC_E(&F)) { goto L_1a62ddd; }
    goto L_1a62dc7;
L_1a62dc7:
    XST((R(0)), x3_, 16);
    XST((R(0)+0x10ull), x4_, 16);
    XST((R(0)+0x40ull), x13_, 16);
    R(0) = (uint32_t)(0x4ull);
    goto L_1a62e66;
L_1a62ddd:
    x1_ = XLD((R(5)+0x190ull), 16);
    x0_ = x11_;
    rt_ucomi(&F, x1_.f[0], (x13_).f[0]);
    x_MULPS(&x0_, XLD((R(5)+0x1b0ull), 16));
    x_MULPS(&x11_, XLD((R(5)+0x170ull), 16));
    x_SUBPS(&x3_, x0_);
    x0_ = x13_;
    x_SUBPS(&x0_, x1_);
    x_ADDPS(&x11_, x4_);
    XST((R(0)), x3_, 16);
    XST((R(0)+0x10ull), x11_, 16);
    XST((R(0)+0x40ull), x0_, 16);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a62e15ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a62ce8; }
    goto L_1a62e1b;
L_1a62e1b:
    R(0) = (uint32_t)(0x4ull);
    goto L_1a62e66;
L_1a62e22:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a62e61; }
    goto L_1a62e27;
L_1a62e27:
    ST8((R(12)), (uint64_t)(uint8_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a62e61; }
    goto L_1a62e30;
L_1a62e30:
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_1a62e40;
L_1a62e40:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a62e5full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a62e40; }
    goto L_1a62e61;
L_1a62e61:
    R(0) = (uint32_t)(0x5ull);
    goto L_1a62e66;
L_1a62e66:
    R(3) = LDS64((R(4)+0x450ull));
    R(11) = (R(4)+0x400ull);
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

void F_1a62ec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a62ec0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe68ull);
    { uint64_t a_ = R(4), b_ = 0x270ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(5)+0x1e8ull), 4);
    R(13) = R(1);
    x3_ = XLD((R(8)), 16);
    R(6) = (uint32_t)(0x1ull);
    R(15) = LD64((R(1)+0x8ull));
    x1_ = x3_;
    R(7) = LD64((R(5)+0x1c0ull));
    R(3) = LD64((R(5)+0x1c8ull));
    XST((R(5)+0x1a0ull), x0_, 4);
    x_MULPS(&x1_, x3_);
    ST32((R(5)+0x1e8ull), 0x3f800000ull);
    x0_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x70ull), x0_, 16);
    x0_ = XLDS(0x1f6e0e4ull, 4);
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
    XST((R(5)+0x1e8ull), x0_, 4);
    x_XORPS(&x8_, x8_);
    x0_ = XLD((R(5)+0x1e8ull), 4);
    x10_ = x8_;
    x14_ = XLD((R(7)), 16);
    ST32((R(5)+0x1e8ull), 0x34000000ull);
    x11_ = XLDS(0x1f70500ull, 16);
    x_SHUFPS(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = XLD((R(5)+0x1e8ull), 4);
    XST((R(5)+0x80ull), x0_, 16);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x40ull), x8_, 16);
    x0_ = x2_;
    XST((R(5)+0x50ull), x14_, 16);
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_CMPPS(&x1_, x0_, 1);
    x6_ = x1_;
    x_ANDPS(&x1_, x3_);
    x_ANDNPS(&x6_, XLDS(0x1f6e410ull, 16));
    x_ORPS(&x6_, x1_);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x8_;
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x6_, x0_);
    x0_ = XLD((R(15)+0x30ull), 16);
    x_SUBPS(&x1_, x6_);
    x_MULPS(&x0_, x1_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(15)+0x40ull), 16);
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
    x7_ = x2_;
    x_ANDPS(&x2_, XLD((R(15)+0x30ull), 16));
    x_ANDNPS(&x7_, XLD((R(15)+0x40ull), 16));
    R(14) = LD64((R(2)+0x8ull));
    x_ORPS(&x7_, x2_);
    R(2) = (R(4)+0x30ull);
    R(1) = R(14);
    x4_ = XLD((R(14)+0x30ull), 16);
    x0_ = XLD((R(14)+0x40ull), 16);
    x2_ = XLD((R(14)+0x50ull), 16);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x4_, x6_);
    x_MULPS(&x2_, x6_);
    x3_ = x4_;
    x_UNPCKHPS(&x4_, x0_);
    x_UNPCKLPS(&x3_, x0_);
    x1_ = x2_;
    x0_ = x3_;
    x_UNPCKLPS(&x1_, x8_);
    x0_.q[1] = x1_.q[0];
    x1_.q[0] = x3_.q[1];
    x_ADDPS(&x0_, x1_);
    x_UNPCKHPS(&x2_, x8_);
    x4_.q[1] = x2_.q[0];
    x_ADDPS(&x4_, x0_);
    XSTS((R(4)+0x30ull), x4_, 16);
    R(4) -= 8; STS64(R(4), 0x1a630b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x9_ = x7_;
    x4_ = x8_;
    XST((R(5)+0xffffffffffffffb0ull), x7_, 16);
    x12_ = x8_;
    XST((R(5)+0xffffffffffffffc0ull), x8_, 16);
    x13_ = x8_;
    XST((R(5)+0xffffffffffffffd0ull), x8_, 16);
    R(1) = (R(0)+R(0)*2);
    XST((R(5)+0xffffffffffffffe0ull), x8_, 16);
    R(0) = LD64((R(14)+0xa0ull));
    XST((R(5)+0x10ull), x8_, 16);
    XST((R(5)+0x20ull), x8_, 16);
    XST((R(5)+0x30ull), x8_, 16);
    x1_ = XLD((R(0)+R(1)*4), 16);
    x_ANDPS(&x1_, XLDS(0x1d3ae10ull, 16));
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(14)+0x30ull), 16));
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(14)+0x40ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(14)+0x50ull), 16));
    x_ADDPS(&x2_, x0_);
    XSTS((R(4)+0x70ull), x8_, 16);
    XST((R(5)+0xffffffffffffff80ull), x8_, 16);
    XST((R(5)+0xffffffffffffff90ull), x8_, 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6d9d0ull, 4);
    XST((R(5)+0x1c8ull), x1_, 4);
    x1_ = XLD((R(5)+0x1c8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x9_, x2_);
    XST((R(5)), x2_, 16);
    x_SUBPS(&x12_, x9_);
    XSTS((R(4)+0x60ull), x9_, 16);
    x0_ = XLD((R(14)+0x18ull), 4);
    x5_ = x9_;
    XST((R(5)+0x1e8ull), x0_, 4);
    x0_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MINPS(&x4_, x0_);
    x_MULPS(&x4_, x1_);
    x1_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x4_, x4_);
    x0_ = x1_;
    XST((R(5)+0x60ull), x1_, 16);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0xfffffffffffffff0ull), x4_, 16);
    XST((R(5)+0xc0ull), x0_, 16);
    x0_ = x12_;
    x_MULPS(&x0_, x12_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x12_;
    XSTS((R(4)+0x50ull), x1_, 16);
    x_CMPPS(&x0_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a63b6c; }
    goto L_1a631e7;
L_1a631e7:
    x6_ = XLDS((R(4)+0x40ull), 16);
    goto L_1a631f0;
L_1a631f0:
    x5_ = XLD((R(14)+0x30ull), 16);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    x3_ = XLD((R(14)+0x40ull), 16);
    x0_ = x12_;
    x4_ = XLD((R(14)+0x50ull), 16);
    x7_ = x12_;
    x_MULPS(&x0_, x12_);
    x11_ = x8_;
    R(1) = R(14);
    XSTS((R(4)+0x30ull), x2_, 16);
    XSTS((R(4)+0x40ull), x9_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x7_, x0_);
    x0_ = XLD((R(15)+0x30ull), 16);
    x_MULPS(&x0_, x7_);
    x_SUBPS(&x11_, x7_);
    x2_ = x0_;
    x_MULPS(&x5_, x11_);
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x3_, x11_);
    x0_ = XLD((R(15)+0x40ull), 16);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x4_, x11_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x5_;
    x_UNPCKLPS(&x1_, x3_);
    x_UNPCKHPS(&x5_, x3_);
    x_CMPPS(&x2_, x0_, 1);
    x15_ = x2_;
    x0_ = x4_;
    x_ANDPS(&x2_, XLD((R(15)+0x30ull), 16));
    x_ANDNPS(&x15_, XLD((R(15)+0x40ull), 16));
    x_ORPS(&x15_, x2_);
    x_UNPCKLPS(&x0_, x8_);
    x2_ = x1_;
    x_UNPCKHPS(&x4_, x8_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x5_.q[1] = x4_.q[0];
    x_ADDPS(&x2_, x5_);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1a632c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x9_ = x15_;
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(14)+0xa0ull));
    x1_ = XLD((R(0)+R(1)*4), 16);
    x_ANDPS(&x1_, XLDS(0x1d3ae10ull, 16));
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(14)+0x40ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(14)+0x30ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(14)+0x50ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = x8_;
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x14_);
    x_SUBPS(&x9_, x2_);
    x_SUBPS(&x0_, x9_);
    x_MULPS(&x0_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x_SUBPS(&x3_, XLD((R(5)+0x60ull), 16));
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a634a8; }
    goto L_1a63345;
L_1a63345:
    x4_ = XLD((R(3)), 16);
    x_MULPS(&x7_, x4_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 78);
    x_ADDPS(&x0_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a63b57; }
    goto L_1a6336e;
L_1a6336e:
    x_DIVPS(&x3_, x1_);
    x0_ = x10_;
    x_SUBPS(&x10_, x3_);
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    XST((R(5)+0x40ull), x10_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a634a8; }
    goto L_1a6338d;
L_1a6338d:
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+0x70ull), 4)).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a63b57; }
    goto L_1a6339d;
L_1a6339d:
    x0_ = x14_;
    R(2) = (R(4)+0x30ull);
    x14_ = x10_;
    R(1) = R(14);
    x_MULPS(&x14_, x4_);
    x_ADDPS(&x14_, XLD((R(7)), 16));
    x3_ = x14_;
    XST((R(5)+0x50ull), x14_, 16);
    x_SUBPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x1_ = x3_;
    x2_ = x3_;
    x_ADDPS(&x1_, XLD((R(5)), 16));
    x_ADDPS(&x2_, XLD((R(5)+0x10ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0x20ull), 16));
    x_SUBPS(&x0_, x1_);
    XST((R(5)), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_SUBPS(&x1_, x2_);
    XST((R(5)+0x10ull), x2_, 16);
    x_SUBPS(&x13_, x3_);
    XST((R(5)+0x20ull), x3_, 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    XST((R(5)+0xffffffffffffff80ull), x13_, 16);
    x5_ = XLD((R(14)+0x30ull), 16);
    x3_ = XLD((R(14)+0x40ull), 16);
    x4_ = XLD((R(14)+0x50ull), 16);
    x_MULPS(&x5_, x11_);
    x_MULPS(&x3_, x11_);
    x_MULPS(&x4_, x11_);
    x1_ = x5_;
    x_UNPCKLPS(&x1_, x3_);
    x2_ = x1_;
    x_UNPCKHPS(&x5_, x3_);
    x0_ = x4_;
    x_UNPCKHPS(&x4_, x8_);
    x_UNPCKLPS(&x0_, x8_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x5_.q[1] = x4_.q[0];
    x_ADDPS(&x2_, x5_);
    XSTS((R(4)+0x30ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1a6344bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x9_ = x15_;
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(14)+0xa0ull));
    x1_ = XLD((R(0)+R(1)*4), 16);
    x_ANDPS(&x1_, XLDS(0x1d3ae10ull, 16));
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(14)+0x40ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(14)+0x30ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(14)+0x50ull), 16));
    x_ADDPS(&x2_, x0_);
    XSTS((R(4)+0x50ull), x12_, 16);
    x0_ = XLD((R(5)+0x80ull), 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x14_);
    x_SUBPS(&x9_, x2_);
    goto L_1a634a8;
L_1a634a8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x1e8ull), (uint64_t)(uint32_t)R(6));
    XST((R(5)+R(0)*8+0xffffffffffffffb0ull), x15_, 16);
    XST((R(5)+R(0)*8), x2_, 16);
    XST((R(4)+R(0)*8+0x60ull), x9_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a63b02; }
    goto L_1a634d1;
L_1a634d1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a63a69; }
    goto L_1a634da;
L_1a634da:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a63510; }
    goto L_1a634df;
L_1a634df:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a63b02; }
    goto L_1a634e8;
L_1a634e8:
    R(9) = (R(5)+0x1e8ull);
    R(8) = (R(5));
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1a63501ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2e9a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)(LD32((R(5)+0x1e8ull)));
    x9_ = x0_;
    goto L_1a63b02;
L_1a63510:
    x9_ = XLDS((R(4)+0x60ull), 16);
    R(6) = (uint32_t)(0x3ull);
    x14_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x15_ = XLDS((R(4)+0x70ull), 16);
    x12_ = x14_;
    x_SUBPS(&x12_, x9_);
    ST32((R(5)+0x1e8ull), 0x34000000ull);
    x11_ = x15_;
    x_SUBPS(&x11_, x9_);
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
    if (CC_B(&F)) { goto L_1a63630; }
    goto L_1a635a7;
L_1a635a7:
    x_MULPS(&x0_, x11_);
    R(6) = (uint32_t)(0x2ull);
    ST32((R(5)+0x1c8ull), 0x3f800000ull);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x8_;
    x_SUBPS(&x0_, x9_);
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
    if (CC_NE(&F)) { goto L_1a63607; }
    goto L_1a635ff;
L_1a635ff:
    R(6) = (uint32_t)((R(0)+0xfffffffffffffff2ull));
    goto L_1a63b02;
L_1a63607:
    x0_ = XLD((R(5)+0x1c8ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x8_);
    x_MULPS(&x1_, x11_);
    goto L_1a63afe;
L_1a63630:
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
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    XST((R(5)+0x90ull), x0_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1a63a5b; }
    goto L_1a636a4;
L_1a636a4:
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
    x6_ = x9_;
    x_MULPS(&x1_, x4_);
    x5_ = x9_;
    x_SHUFPS(&x6_, x9_, 210);
    x_MULPS(&x3_, x6_);
    x_SUBPS(&x1_, x0_);
    x_SHUFPS(&x5_, x9_, 201);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x7_, x5_);
    x_MULPS(&x1_, x13_);
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x4_, x6_);
    x2_ = x8_;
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
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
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
    x0_ = x8_;
    x_CMPPS(&x0_, x1_, 2);
    x1_ = x8_;
    x_CMPPS(&x1_, XLD((R(5)+0xffffffffffffffa0ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0xa0ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a637b1; }
    goto L_1a6377c;
L_1a6377c:
    x10_ = XLD((R(5)+0x40ull), 16);
    x0_ = x13_;
    x_MULPS(&x0_, x9_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x_ADDPS(&x6_, x1_);
    x_DIVPS(&x6_, XLD((R(5)+0x90ull), 16));
    x_MULPS(&x6_, x13_);
    x9_ = x6_;
    goto L_1a63b02;
L_1a637b1:
    x2_ = x8_;
    x3_ = x8_;
    x_SUBPS(&x2_, x9_);
    x4_ = x8_;
    x_SUBPS(&x3_, x15_);
    R(6) = (uint32_t)(0x2ull);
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
    x0_ = x8_;
    x_CMPPS(&x0_, x7_, 2);
    x_CMPPS(&x1_, x8_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xa0ull), 16);
    x_CMPPS(&x0_, x8_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a638e3; }
    goto L_1a63899;
L_1a63899:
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
    x_ANDNPS(&x10_, x8_);
    x_ORPS(&x6_, x10_);
    x_MULPS(&x6_, x7_);
    x_MULPS(&x6_, x11_);
    x_ADDPS(&x6_, x9_);
    goto L_1a63a18;
L_1a638e3:
    x1_ = x4_;
    x0_ = x6_;
    x_CMPPS(&x0_, x3_, 2);
    x_CMPPS(&x1_, x5_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_CMPPS(&x0_, x8_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6395e; }
    goto L_1a63908;
L_1a63908:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    ST32((R(5)+0x1e8ull), 0x3f800000ull);
    x_SUBPS(&x14_, x15_);
    x6_ = XLD((R(5)+0x1e8ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_SHUFPS(&x6_, x6_, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_ADDPS(&x5_, x13_);
    x_DIVPS(&x6_, x5_);
    x_ANDPS(&x0_, x5_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x6_, x10_);
    x_ANDNPS(&x10_, x8_);
    x_ORPS(&x6_, x10_);
    x_MULPS(&x6_, x13_);
    x_MULPS(&x6_, x14_);
    x_ADDPS(&x6_, x15_);
    goto L_1a63a18;
L_1a6395e:
    x1_ = x4_;
    x0_ = x8_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x8_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_CMPPS(&x0_, x8_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a639d2; }
    goto L_1a63988;
L_1a63988:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)+0x1e8ull), 0x3f800000ull);
    x6_ = XLD((R(5)+0x1e8ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_SHUFPS(&x6_, x6_, 0);
    x_DIVPS(&x6_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x6_, x10_);
    x_ANDNPS(&x10_, x8_);
    x_ORPS(&x6_, x10_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x6_, x12_);
    x_ADDPS(&x6_, x9_);
    goto L_1a63a18;
L_1a639d2:
    x_CMPPS(&x2_, x8_, 2);
    x_CMPPS(&x7_, x8_, 2);
    x_ANDPS(&x2_, x7_);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a639f0; }
    goto L_1a639ea;
L_1a639ea:
    x6_ = x9_;
    goto L_1a63a18;
L_1a639f0:
    x0_ = x8_;
    x_CMPPS(&x0_, x6_, 2);
    x_CMPPS(&x3_, x6_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a63a0f; }
    goto L_1a63a07;
L_1a63a07:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x6_ = x15_;
    goto L_1a63a18;
L_1a63a0f:
    R(2) = (uint32_t)(0x2ull);
    x6_ = x14_;
    goto L_1a63a18;
L_1a63a18:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(4)+R(0)*8+0x60ull), 16);
    x2_ = XLD((R(5)+R(0)*8+0xffffffffffffffb0ull), 16);
    x3_ = XLD((R(5)+R(0)*8), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(4)+R(0)*8+0x60ull), 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8), 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    x1_ = XLD((R(5)+R(0)*8+0xffffffffffffffb0ull), 16);
    XST((R(5)), x0_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    XST((R(5)+0x10ull), x3_, 16);
    goto L_1a63a5b;
L_1a63a5b:
    x10_ = XLD((R(5)+0x40ull), 16);
    x9_ = x6_;
    goto L_1a63b02;
L_1a63a69:
    x9_ = XLDS((R(4)+0x60ull), 16);
    x3_ = XLDS((R(4)+0x70ull), 16);
    x_SUBPS(&x3_, x9_);
    ST32((R(5)+0x1e8ull), 0x34000000ull);
    ST32((R(5)+0x1c8ull), 0x3f800000ull);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x8_;
    x_SUBPS(&x0_, x9_);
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
    if (CC_NE(&F)) { goto L_1a63adb; }
    goto L_1a63ad6;
L_1a63ad6:
    R(6) = (uint32_t)((R(0)+0xfffffffffffffff2ull));
    goto L_1a63b02;
L_1a63adb:
    x0_ = XLD((R(5)+0x1c8ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x4_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x8_);
    x_MULPS(&x1_, x3_);
    goto L_1a63afe;
L_1a63afe:
    x_ADDPS(&x9_, x1_);
    goto L_1a63b02;
L_1a63b02:
    x13_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x0_ = x9_;
    x_MULPS(&x0_, x9_);
    x12_ = x8_;
    x_SUBPS(&x12_, x9_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xc0ull), 16);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x11_ = x2_;
    x_CMPPS(&x11_, XLDS((R(4)+0x30ull), 16), 1);
    x_CMPPS(&x0_, x2_, 1);
    x_ANDPS(&x0_, x11_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a63b5e; }
    goto L_1a63b4d;
L_1a63b4d:
    x14_ = XLD((R(5)+0x50ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a63b52ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a631f0;
L_1a63b57:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a63ce8;
L_1a63b5e:
    x4_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x1_ = XLDS((R(4)+0x50ull), 16);
    x5_ = XLDS((R(4)+0x40ull), 16);
    goto L_1a63b6c;
L_1a63b6c:
    R(0) = (uint32_t)(LD8((R(15)+0x20ull)));
    x7_ = x8_;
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
    x_ANDPS(&x4_, x12_);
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
    x_ANDPS(&x11_, x9_);
    x_ORPS(&x0_, x11_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x_DIVPS(&x3_, x1_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x3_, x2_);
    x_ANDNPS(&x2_, x8_);
    x_ORPS(&x3_, x2_);
    x_SUBPS(&x7_, x3_);
    XST((R(0)), x7_, 16);
    R(0) = LD64((R(5)+0x1d0ull));
    XST((R(0)), x10_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a63ca6; }
    goto L_1a63c17;
L_1a63c17:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a63c76; }
    goto L_1a63c1c;
L_1a63c1c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a63cab; }
    goto L_1a63c25;
L_1a63c25:
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(0) = (R(4)+0x40ull);
    R(8) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(4)+0x60ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a63c50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x8_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_SUBPS(&x13_, x0_);
    x_SUBPS(&x8_, x0_);
    x_MULPS(&x13_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_MULPS(&x8_, XLDS((R(4)+0x40ull), 16));
    x_ADDPS(&x8_, x13_);
    x_ADDPS(&x8_, x0_);
    goto L_1a63cab;
L_1a63c76:
    R(9) = (R(4)+0x40ull);
    R(8) = (R(4)+0x70ull);
    R(2) = (R(4)+0x60ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a63c8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_SUBPS(&x8_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_MULPS(&x8_, XLDS((R(4)+0x40ull), 16));
    x_ADDPS(&x8_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    goto L_1a63cab;
L_1a63ca6:
    x8_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    goto L_1a63cab;
L_1a63cab:
    R(0) = LD64((R(13)+0x8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x1e0ull));
    XST((R(5)+0x1e8ull), x0_, 4);
    x0_ = x8_;
    x1_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x7_);
    x_SUBPS(&x0_, x1_);
    x_ANDPS(&x0_, x6_);
    x_ANDNPS(&x6_, x8_);
    x_ORPS(&x0_, x6_);
    XST((R(0)), x0_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a63ce8;
L_1a63ce8:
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
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a63d40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a63d40:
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
    x0_ = XLD((R(5)+0x2c8ull), 4);
    R(7) = (uint32_t)(0x1ull);
    R(12) = LD64((R(5)+0x2a0ull));
    R(6) = R(1);
    x4_ = XLDS(0x1f6e410ull, 16);
    R(14) = R(2);
    XST((R(5)+0x280ull), x0_, 4);
    R(15) = LD64((R(5)+0x2a8ull));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x8_ = XLD((R(5)+0x280ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    x11_ = x9_;
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    x12_ = XLDS(0x1f70500ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    ST32((R(5)+0x288ull), 0x3f800000ull);
    x0_ = XLD((R(5)+0x288ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    XST((R(5)+0x110ull), x0_, 16);
    ST32((R(5)+0x290ull), 0x7f7fffffull);
    x0_ = XLD((R(5)+0x290ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x130ull), x0_, 16);
    x0_ = XLD((R(12)), 16);
    x13_ = x0_;
    XST((R(5)+0xc0ull), x0_, 16);
    ST32((R(5)+0x2a0ull), 0x34000000ull);
    x3_ = XLD((R(5)+0x2a0ull), 4);
    ST32((R(5)+0x2c8ull), (uint64_t)(uint32_t)R(7));
    XST((R(5)+0x180ull), x4_, 16);
    x2_ = XLD((R(8)), 16);
    R(0) = LD64((R(1)+0x8ull));
    x0_ = x2_;
    R(1) = LD64((R(1)+0x10ull));
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x3_, x3_, 0);
    x_SHUFPS(&x8_, x8_, 0);
    XST((R(5)+0xd0ull), x9_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_CMPPS(&x3_, x0_, 1);
    x7_ = x3_;
    x_ANDNPS(&x3_, x4_);
    x_ANDPS(&x7_, x2_);
    x_ORPS(&x7_, x3_);
    x3_ = x9_;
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
    x0_ = XLD((R(6)+0x30ull), 16);
    x_SUBPS(&x3_, x7_);
    x1_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x2_, x3_, 170);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(6)+0x40ull), 16);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(6)+0x20ull), 16));
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x0_, x3_);
    x3_ = XLD((R(0)+0x30ull), 16);
    x_ADDPS(&x1_, x0_);
    R(3) = LD64((R(2)+0x8ull));
    x0_ = x9_;
    x6_ = XLD((R(1)+0x30ull), 16);
    x_SUBPS(&x0_, x3_);
    x2_ = x9_;
    R(2) = (R(5)+0x160ull);
    x_CMPPS(&x2_, x1_, 1);
    x4_ = XLD((R(3)+0x50ull), 16);
    x_ANDPS(&x3_, x2_);
    x_MULPS(&x4_, x7_);
    x5_ = x7_;
    x_MULPS(&x5_, XLD((R(3)+0x30ull), 16));
    x_ANDNPS(&x2_, x0_);
    x0_ = XLD((R(1)+0x10ull), 16);
    x_ORPS(&x3_, x2_);
    x1_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x2_, x3_, 170);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(1)+0x20ull), 16);
    x_MULPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(1)), 16));
    R(1) = R(3);
    x_ADDPS(&x0_, x3_);
    x3_ = XLD((R(3)+0x40ull), 16);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_UNPCKLPS(&x0_, x9_);
    x_UNPCKHPS(&x4_, x9_);
    x_ADDPS(&x6_, x1_);
    x1_ = x5_;
    x_UNPCKLPS(&x1_, x3_);
    x2_ = x1_;
    x_UNPCKHPS(&x5_, x3_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x5_.q[1] = x4_.q[0];
    x_ADDPS(&x2_, x5_);
    XST((R(5)+0x160ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1a63f89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(3)+0x30ull), 16);
    x10_ = x6_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x7_ = x9_;
    R(0) = LD64((R(3)+0xa0ull));
    x15_ = x9_;
    R(2) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(2)*4), 16);
    x_ANDPS(&x0_, XLDS(0x1d3ae10ull, 16));
    x2_ = x0_;
    x3_ = x0_;
    x_SHUFPS(&x2_, x0_, 85);
    x_SHUFPS(&x3_, x0_, 170);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x40ull), 16);
    x_MULPS(&x0_, x2_);
    x2_ = XLD((R(3)+0x50ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x9_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x9_, 16);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0xfffffffffffffff0ull), x9_, 16);
    XST((R(5)), x6_, 16);
    XST((R(5)+0x10ull), x9_, 16);
    XST((R(5)+0x20ull), x9_, 16);
    XST((R(5)+0x30ull), x9_, 16);
    XST((R(5)+0x50ull), x9_, 16);
    XST((R(5)+0x60ull), x9_, 16);
    XST((R(5)+0x70ull), x9_, 16);
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x2_, x0_);
    x_SUBPS(&x10_, x2_);
    XST((R(5)+0x40ull), x2_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x10_, 16);
    x_SUBPS(&x7_, x10_);
    R(0) = LD64((R(14)+0x8ull));
    x0_ = XLD((R(0)+0x18ull), 4);
    x1_ = XLDS(0x1f6d9d0ull, 4);
    x5_ = x10_;
    XST((R(5)+0x2a8ull), x0_, 4);
    R(0) = LD64((R(6)+0x8ull));
    x2_ = XLD((R(5)+0x2a8ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x0_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x4_ = XLDS((R(4)+0x40ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x4_, x4_, 0);
    x_MINPS(&x4_, x2_);
    XST((R(5)+0xffffffffffffffb0ull), x7_, 16);
    x_MULPS(&x4_, x0_);
    x1_ = x4_;
    x_MULPS(&x4_, x4_);
    x_ADDPS(&x1_, x8_);
    XST((R(5)+0xa0ull), x4_, 16);
    x0_ = x1_;
    XST((R(5)+0x100ull), x1_, 16);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x90ull), x0_, 16);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x7_;
    x_CMPPS(&x0_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a64b1d; }
    goto L_1a640cd;
L_1a640cd:
    x6_ = XLD((R(5)+0x180ull), 16);
    goto L_1a640e0;
L_1a640e0:
    R(1) = LD64((R(6)+0x10ull));
    R(2) = (R(5)+0x190ull);
    R(3) = LD64((R(14)+0x8ull));
    x0_ = x7_;
    R(0) = LD64((R(6)+0x8ull));
    x8_ = x7_;
    x_MULPS(&x0_, x7_);
    x12_ = x9_;
    x14_ = XLD((R(1)+0x30ull), 16);
    x3_ = XLD((R(0)+0x30ull), 16);
    XST((R(5)+0xf0ull), x2_, 16);
    x1_ = x0_;
    XST((R(5)+0x170ull), x10_, 16);
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x8_, x0_);
    x2_ = x8_;
    x_SUBPS(&x12_, x8_);
    x_SHUFPS(&x2_, x8_, 85);
    x0_ = x8_;
    x_MULPS(&x2_, XLD((R(6)+0x30ull), 16));
    x1_ = x8_;
    x_SHUFPS(&x1_, x8_, 170);
    x_MULPS(&x1_, XLD((R(6)+0x40ull), 16));
    x4_ = x12_;
    x_MULPS(&x4_, XLD((R(3)+0x30ull), 16));
    x_SHUFPS(&x0_, x8_, 0);
    x_MULPS(&x0_, XLD((R(6)+0x20ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x3_);
    x_ADDPS(&x2_, x1_);
    x1_ = x9_;
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x3_, x1_);
    x_ANDNPS(&x1_, x0_);
    x0_ = XLD((R(1)+0x10ull), 16);
    x_ORPS(&x3_, x1_);
    x1_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(1)+0x20ull), 16);
    x_SHUFPS(&x2_, x3_, 170);
    x_MULPS(&x1_, x2_);
    x2_ = XLD((R(3)+0x50ull), 16);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(1)), 16));
    R(1) = R(3);
    x_MULPS(&x2_, x12_);
    x_ADDPS(&x0_, x3_);
    x3_ = x4_;
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x40ull), 16);
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x14_, x1_);
    x1_ = x2_;
    x_UNPCKHPS(&x4_, x0_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x1_, x9_);
    x0_ = x3_;
    x0_.q[1] = x1_.q[0];
    x1_.q[0] = x3_.q[1];
    x_ADDPS(&x0_, x1_);
    x_UNPCKHPS(&x2_, x9_);
    x4_.q[1] = x2_.q[0];
    x_ADDPS(&x4_, x0_);
    XST((R(5)+0x190ull), x4_, 16);
    R(4) -= 8; STS64(R(4), 0x1a641f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0xa0ull));
    R(2) = (R(1)+R(1)*2);
    x3_ = XLD((R(0)+R(2)*4), 16);
    x_ANDPS(&x3_, XLDS(0x1d3ae10ull, 16));
    x1_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x0_ = XLD((R(3)+0x40ull), 16);
    x10_ = x14_;
    x4_ = XLD((R(3)+0x50ull), 16);
    x_SHUFPS(&x2_, x3_, 170);
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(3)+0x30ull), 16));
    x_MULPS(&x4_, x2_);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x4_, x0_);
    x0_ = x9_;
    x_ADDPS(&x4_, x13_);
    x_SUBPS(&x10_, x4_);
    x_SUBPS(&x0_, x10_);
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x_SUBPS(&x3_, XLD((R(5)+0x100ull), 16));
    rt_ucomi(&F, x3_.f[0], (x9_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a643f6; }
    goto L_1a6427b;
L_1a6427b:
    x5_ = XLD((R(15)), 16);
    x0_ = x5_;
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a64b04; }
    goto L_1a642a9;
L_1a642a9:
    x_DIVPS(&x3_, x2_);
    x0_ = x11_;
    x_SUBPS(&x11_, x3_);
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    XST((R(5)+0xd0ull), x11_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a643f6; }
    goto L_1a642cb;
L_1a642cb:
    rt_ucomi(&F, x11_.f[0], (XLD((R(5)+0x110ull), 4)).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a64b04; }
    goto L_1a642de;
L_1a642de:
    x0_ = XLD((R(5)), 16);
    R(2) = (R(5)+0x120ull);
    x1_ = x13_;
    x13_ = x5_;
    x_MULPS(&x13_, x11_);
    x_ADDPS(&x13_, XLD((R(12)), 16));
    x3_ = x13_;
    XST((R(5)+0xc0ull), x13_, 16);
    x_SUBPS(&x3_, x1_);
    x1_ = x3_;
    x2_ = x3_;
    x_ADDPS(&x1_, XLD((R(5)+0x40ull), 16));
    x_ADDPS(&x2_, XLD((R(5)+0x50ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x40ull), x1_, 16);
    x_SUBPS(&x0_, x1_);
    x1_ = XLD((R(5)+0x10ull), 16);
    XST((R(5)+0x50ull), x2_, 16);
    x_SUBPS(&x1_, x2_);
    XST((R(5)+0x60ull), x3_, 16);
    x_SUBPS(&x15_, x3_);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x15_, 16);
    R(3) = LD64((R(14)+0x8ull));
    R(1) = R(3);
    x5_ = XLD((R(3)+0x30ull), 16);
    x3_ = XLD((R(3)+0x40ull), 16);
    x4_ = XLD((R(3)+0x50ull), 16);
    x_MULPS(&x5_, x12_);
    x_MULPS(&x3_, x12_);
    x_MULPS(&x4_, x12_);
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
    XST((R(5)+0x120ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1a64393ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(3)+0x30ull), 16);
    x10_ = x14_;
    x4_ = XLD((R(3)+0x50ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0xa0ull));
    R(2) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(2)*4), 16);
    x_ANDPS(&x0_, XLDS(0x1d3ae10ull, 16));
    x2_ = x0_;
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 170);
    x_SHUFPS(&x2_, x0_, 85);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x40ull), 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x4_, x3_);
    XST((R(5)+0xffffffffffffffb0ull), x7_, 16);
    x_ADDPS(&x0_, x1_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(5)+0x130ull), 16);
    XST((R(5)+0xf0ull), x0_, 16);
    x_ADDPS(&x4_, x13_);
    x_SUBPS(&x10_, x4_);
    goto L_1a643f6;
L_1a643f6:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x2c8ull), (uint64_t)(uint32_t)R(7));
    XST((R(5)+R(0)*8), x14_, 16);
    XST((R(5)+R(0)*8+0x40ull), x4_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffffc0ull), x10_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a64aaa; }
    goto L_1a6441f;
L_1a6441f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a64a17; }
    goto L_1a64428;
L_1a64428:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a6445d; }
    goto L_1a6442d;
L_1a6442d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a64aaa; }
    goto L_1a64436;
L_1a64436:
    R(9) = (R(5)+0x2c8ull);
    R(8) = (R(5)+0x40ull);
    R(2) = (R(5));
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x1a6444eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2e9a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = (uint32_t)(LD32((R(5)+0x2c8ull)));
    x10_ = x0_;
    goto L_1a64aaa;
L_1a6445d:
    x10_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    R(7) = (uint32_t)(0x3ull);
    x14_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x15_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x12_ = x14_;
    x_SUBPS(&x12_, x10_);
    STS32((R(4)+0x50ull), 0x34000000ull);
    x11_ = x15_;
    ST32((R(5)+0x2c8ull), (uint64_t)(uint32_t)R(7));
    x_SUBPS(&x11_, x10_);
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
    x1_ = XLDS((R(4)+0x50ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x3_, x3_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 78);
    x_ADDPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = x11_;
    if (CC_B(&F)) { goto L_1a64597; }
    goto L_1a644ea;
L_1a644ea:
    x_MULPS(&x0_, x11_);
    R(7) = (uint32_t)(0x2ull);
    STS32((R(4)+0x58ull), 0x34000000ull);
    ST32((R(5)+0x2c8ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x60ull), 0x3f800000ull);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x10_);
    x3_ = x1_;
    x_MULPS(&x0_, x11_);
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a64564; }
    goto L_1a6454c;
L_1a6454c:
    x11_ = XLD((R(5)+0xd0ull), 16);
    R(7) = (uint32_t)(0x1ull);
    ST32((R(5)+0x2c8ull), (uint64_t)(uint32_t)R(7));
    goto L_1a64aaa;
L_1a64564:
    x0_ = XLDS((R(4)+0x60ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x11_);
    x11_ = XLD((R(5)+0xd0ull), 16);
    x_ADDPS(&x10_, x1_);
    goto L_1a64aaa;
L_1a64597:
    x_SHUFPS(&x0_, x11_, 210);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = x12_;
    STS32((R(4)+0x68ull), 0x34000000ull);
    x8_ = XLDS((R(4)+0x68ull), 4);
    x13_ = x12_;
    x_SHUFPS(&x1_, x12_, 201);
    R(8) = (uint32_t)(0x1ull);
    x_MULPS(&x1_, x0_);
    x0_ = x11_;
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(2));
    x_SHUFPS(&x0_, x11_, 201);
    x_SHUFPS(&x13_, x12_, 210);
    x_MULPS(&x13_, x0_);
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x38ull), 0x2ull);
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
    XST((R(5)+0x140ull), x0_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a6463b; }
    goto L_1a64620;
L_1a64620:
    x11_ = XLD((R(5)+0xd0ull), 16);
    x10_ = x6_;
    ST32((R(5)+0xb0ull), 0x7f7fffffull);
    goto L_1a64aaa;
L_1a6463b:
    x3_ = x14_;
    x2_ = x14_;
    x_SHUFPS(&x2_, x14_, 201);
    x5_ = x15_;
    x_SHUFPS(&x3_, x14_, 210);
    x0_ = x2_;
    x1_ = x3_;
    x_SHUFPS(&x5_, x15_, 210);
    x_MULPS(&x0_, x5_);
    x4_ = x15_;
    x_SHUFPS(&x4_, x15_, 201);
    x6_ = x10_;
    x_MULPS(&x1_, x4_);
    x7_ = x10_;
    x_SHUFPS(&x7_, x10_, 201);
    x_SHUFPS(&x6_, x10_, 210);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x13_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x3_);
    x_MULPS(&x7_, x5_);
    XST((R(5)+0xe0ull), x1_, 16);
    x1_ = x6_;
    x_MULPS(&x1_, x2_);
    x2_ = x9_;
    x_MULPS(&x6_, x4_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x7_, x6_);
    x_MULPS(&x1_, x13_);
    x_MULPS(&x7_, x13_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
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
    x_CMPPS(&x1_, XLD((R(5)+0xe0ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0x150ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a64757; }
    goto L_1a6471f;
L_1a6471f:
    x11_ = XLD((R(5)+0xd0ull), 16);
    x0_ = x13_;
    x_MULPS(&x0_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x_ADDPS(&x6_, x1_);
    x_DIVPS(&x6_, XLD((R(5)+0x140ull), 16));
    x_MULPS(&x6_, x13_);
    x10_ = x6_;
    goto L_1a64aaa;
L_1a64757:
    x2_ = x9_;
    x3_ = x9_;
    x_SUBPS(&x2_, x10_);
    x4_ = x9_;
    x_SUBPS(&x3_, x15_);
    R(7) = (uint32_t)(0x2ull);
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
    x0_ = XLD((R(5)+0x150ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a64885; }
    goto L_1a6483f;
L_1a6483f:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x7_;
    x_SUBPS(&x1_, x6_);
    STS32((R(4)+0x70ull), 0x3f800000ull);
    x6_ = XLDS((R(4)+0x70ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_DIVPS(&x6_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x8_, x0_, 1);
    x_ANDPS(&x6_, x8_);
    x_ANDNPS(&x8_, x9_);
    x_ORPS(&x6_, x8_);
    x_MULPS(&x6_, x7_);
    x_MULPS(&x6_, x11_);
    x_ADDPS(&x6_, x10_);
    goto L_1a649bf;
L_1a64885:
    x1_ = x4_;
    x0_ = x6_;
    x_CMPPS(&x0_, x3_, 2);
    x_CMPPS(&x1_, x5_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xe0ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a64903; }
    goto L_1a648ad;
L_1a648ad:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    STS32((R(4)+0x78ull), 0x3f800000ull);
    x_SUBPS(&x14_, x15_);
    x6_ = XLDS((R(4)+0x78ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_SHUFPS(&x6_, x6_, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(7));
    x_ADDPS(&x5_, x13_);
    x_DIVPS(&x6_, x5_);
    x_ANDPS(&x0_, x5_);
    x_CMPPS(&x8_, x0_, 1);
    x_ANDPS(&x6_, x8_);
    x_ANDNPS(&x8_, x9_);
    x_ORPS(&x6_, x8_);
    x_MULPS(&x6_, x13_);
    x_MULPS(&x6_, x14_);
    x_ADDPS(&x6_, x15_);
    goto L_1a649bb;
L_1a64903:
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
    if (CC_NE(&F)) { goto L_1a64975; }
    goto L_1a6492d;
L_1a6492d:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)+0xffffffffffffff80ull), 0x3f800000ull);
    x6_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x_SHUFPS(&x6_, x6_, 0);
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(7));
    x_DIVPS(&x6_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x8_, x0_, 1);
    x_ANDPS(&x6_, x8_);
    x_ANDNPS(&x8_, x9_);
    x_ORPS(&x6_, x8_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x6_, x12_);
    x_ADDPS(&x6_, x10_);
    goto L_1a649bf;
L_1a64975:
    x_CMPPS(&x2_, x9_, 2);
    x_CMPPS(&x7_, x9_, 2);
    x_ANDPS(&x2_, x7_);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a64993; }
    goto L_1a6498d;
L_1a6498d:
    x6_ = x10_;
    goto L_1a649bf;
L_1a64993:
    x0_ = x9_;
    x_CMPPS(&x0_, x6_, 2);
    x_CMPPS(&x3_, x6_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a649b2; }
    goto L_1a649aa;
L_1a649aa:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x6_ = x15_;
    goto L_1a649bb;
L_1a649b2:
    R(2) = (uint32_t)(0x2ull);
    x6_ = x14_;
    goto L_1a649bb;
L_1a649bb:
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(2));
    goto L_1a649bf;
L_1a649bf:
    x11_ = XLD((R(5)+0xd0ull), 16);
    x10_ = x6_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x2c8ull), (uint64_t)(uint32_t)R(7));
    x1_ = XLD((R(5)+R(0)*8+0xffffffffffffffc0ull), 16);
    x2_ = XLD((R(5)+R(0)*8), 16);
    x3_ = XLD((R(5)+R(0)*8+0x40ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffffc0ull), 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0x40ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLD((R(5)+R(0)*8), 16);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)), x1_, 16);
    XST((R(5)+0x10ull), x2_, 16);
    XST((R(5)+0x50ull), x3_, 16);
    goto L_1a64aaa;
L_1a64a17:
    x10_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_SUBPS(&x3_, x10_);
    ST32((R(5)+0xffffffffffffff88ull), 0x34000000ull);
    ST32((R(5)+0xffffffffffffff90ull), 0x3f800000ull);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x10_);
    x4_ = x1_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x4_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a64a86; }
    goto L_1a64a79;
L_1a64a79:
    R(7) = (uint32_t)(0x1ull);
    ST32((R(5)+0x2c8ull), (uint64_t)(uint32_t)R(7));
    goto L_1a64aaa;
L_1a64a86:
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x4_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x10_, x1_);
    goto L_1a64aaa;
L_1a64aaa:
    x0_ = x10_;
    x7_ = x9_;
    x_MULPS(&x0_, x10_);
    x_SUBPS(&x7_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x90ull), 16);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x12_ = x2_;
    x_CMPPS(&x12_, XLD((R(5)+0xf0ull), 16), 1);
    x_CMPPS(&x0_, x2_, 1);
    x_ANDPS(&x0_, x12_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a64b0b; }
    goto L_1a64af2;
L_1a64af2:
    x15_ = XLD((R(5)+0x20ull), 16);
    x13_ = XLD((R(5)+0xc0ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a64affull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a640e0;
L_1a64b04:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a64c98;
L_1a64b0b:
    x4_ = XLD((R(5)+0xa0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x5_ = XLD((R(5)+0x170ull), 16);
    goto L_1a64b1d;
L_1a64b1d:
    R(0) = LD64((R(6)+0x8ull));
    x_CMPPS(&x4_, x2_, 1);
    x_ANDPS(&x4_, x12_);
    x3_ = x4_;
    x_ANDPS(&x4_, x7_);
    R(1) = (uint32_t)(LD8((R(0)+0x20ull)));
    x_ANDNPS(&x3_, x1_);
    R(0) = LD64((R(5)+0x2b8ull));
    x_ORPS(&x3_, x4_);
    x0_ = x3_;
    ST32((R(5)+0xffffffffffffffa0ull), 0x34000000ull);
    x2_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_MULPS(&x0_, x3_);
    x7_ = x9_;
    ST32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(1));
    x6_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x6_, x6_, 0);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    x0_ = x12_;
    x_ANDNPS(&x0_, x5_);
    x_ANDPS(&x12_, x10_);
    x_DIVPS(&x3_, x1_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x3_, x2_);
    x_ORPS(&x0_, x12_);
    x_ANDNPS(&x2_, x9_);
    x_ORPS(&x3_, x2_);
    x_SUBPS(&x7_, x3_);
    XST((R(0)), x7_, 16);
    R(0) = LD64((R(5)+0x2b0ull));
    XST((R(0)), x11_, 16);
    R(0) = (uint32_t)(LD32((R(5)+0x2c8ull)));
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a64c5c; }
    goto L_1a64bc3;
L_1a64bc3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a64c2b; }
    goto L_1a64bc8;
L_1a64bc8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a64c61; }
    goto L_1a64bd1;
L_1a64bd1:
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffe0ull);
    R(0) = (R(5)+0xa0ull);
    R(8) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x1a64bfeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)), 16);
    x0_ = XLD((R(5)+0x20ull), 16);
    x9_ = XLD((R(5)+0x10ull), 16);
    x_SUBPS(&x0_, x1_);
    x_SUBPS(&x9_, x1_);
    x_MULPS(&x0_, XLD((R(5)+0x90ull), 16));
    x_MULPS(&x9_, XLD((R(5)+0xa0ull), 16));
    x_ADDPS(&x9_, x0_);
    x_ADDPS(&x9_, x1_);
    goto L_1a64c61;
L_1a64c2b:
    R(9) = (R(5)+0x80ull);
    R(8) = (R(5)+0xffffffffffffffd0ull);
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x1a64c43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLD((R(5)+0x10ull), 16);
    x_SUBPS(&x9_, XLD((R(5)), 16));
    x_MULPS(&x9_, XLD((R(5)+0x80ull), 16));
    x_ADDPS(&x9_, XLD((R(5)), 16));
    goto L_1a64c61;
L_1a64c5c:
    x9_ = XLD((R(5)), 16);
    goto L_1a64c61;
L_1a64c61:
    R(0) = LD64((R(6)+0x8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x2c0ull));
    XST((R(5)+0xffffffffffffffa8ull), x0_, 4);
    x0_ = x9_;
    x1_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x7_);
    x_SUBPS(&x0_, x1_);
    x_ANDPS(&x0_, x6_);
    x_ANDNPS(&x6_, x9_);
    x_ORPS(&x0_, x6_);
    XST((R(0)), x0_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a64c98;
L_1a64c98:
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

void F_1a64cf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a64cf0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffd68ull);
    { uint64_t a_ = R(4), b_ = 0x360ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(5)+0x2e8ull), 4);
    R(6) = (uint32_t)(0x1ull);
    x4_ = XLDS(0x1f6e410ull, 16);
    R(15) = R(2);
    R(13) = LD64((R(5)+0x2c0ull));
    R(14) = R(1);
    XST((R(5)+0x2a0ull), x0_, 4);
    R(12) = LD64((R(5)+0x2c8ull));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x8_ = XLD((R(5)+0x2a0ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    x11_ = x9_;
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    x12_ = XLDS(0x1f70500ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    ST32((R(5)+0x2a8ull), 0x3f800000ull);
    x0_ = XLD((R(5)+0x2a8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    XST((R(5)+0x130ull), x0_, 16);
    ST32((R(5)+0x2b0ull), 0x7f7fffffull);
    x0_ = XLD((R(5)+0x2b0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x150ull), x0_, 16);
    x0_ = XLD((R(13)), 16);
    x13_ = x0_;
    XST((R(5)+0xf0ull), x0_, 16);
    ST32((R(5)+0x2c0ull), 0x34000000ull);
    x3_ = XLD((R(5)+0x2c0ull), 4);
    ST32((R(5)+0x2e8ull), (uint64_t)(uint32_t)R(6));
    XST((R(5)+0x1b0ull), x4_, 16);
    x2_ = XLD((R(8)), 16);
    R(3) = LD64((R(1)+0x8ull));
    x0_ = x2_;
    R(7) = LD64((R(1)+0x10ull));
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x3_, x3_, 0);
    x_SHUFPS(&x8_, x8_, 0);
    XST((R(5)+0xd0ull), x9_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_CMPPS(&x3_, x0_, 1);
    x7_ = x3_;
    x_ANDPS(&x3_, x2_);
    x_ANDNPS(&x7_, x4_);
    x4_ = XLD((R(3)+0x30ull), 16);
    x_ORPS(&x7_, x3_);
    x3_ = x9_;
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
    x0_ = XLD((R(1)+0x30ull), 16);
    x_SUBPS(&x3_, x7_);
    x1_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(1)+0x40ull), 16);
    x_SHUFPS(&x2_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(1)+0x20ull), 16));
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x40ull), 16);
    R(2) = (R(5)+0x180ull);
    x2_ = XLD((R(3)+0x50ull), 16);
    R(1) = R(3);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x4_, x1_);
    x_MULPS(&x2_, x1_);
    x3_ = x4_;
    x_UNPCKHPS(&x4_, x0_);
    x_UNPCKLPS(&x3_, x0_);
    x1_ = x2_;
    x0_ = x3_;
    x_UNPCKLPS(&x1_, x9_);
    x0_.q[1] = x1_.q[0];
    x1_.q[0] = x3_.q[1];
    x_ADDPS(&x0_, x1_);
    x_UNPCKHPS(&x2_, x9_);
    x4_.q[1] = x2_.q[0];
    x_ADDPS(&x4_, x0_);
    XST((R(5)+0x180ull), x4_, 16);
    R(4) -= 8; STS64(R(4), 0x1a64eeeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(3)+0x40ull), 16);
    x5_ = x7_;
    x4_ = XLD((R(3)+0x50ull), 16);
    x15_ = XLDS(0x1d3ae10ull, 16);
    x6_ = XLD((R(7)+0x30ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0xa0ull));
    R(2) = (R(1)+R(1)*2);
    x3_ = XLD((R(0)+R(2)*4), 16);
    R(2) = (R(5)+0x190ull);
    x_ANDPS(&x3_, x15_);
    x1_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x2_, x3_, 170);
    x_MULPS(&x4_, x2_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(3)+0x30ull), 16));
    R(3) = LD64((R(15)+0x8ull));
    R(1) = R(3);
    x_MULPS(&x5_, XLD((R(3)+0x30ull), 16));
    x_ADDPS(&x0_, x3_);
    x3_ = XLD((R(3)+0x40ull), 16);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(7)+0x10ull), 16);
    x1_ = x4_;
    x2_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    x_SHUFPS(&x2_, x4_, 170);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(7)+0x20ull), 16);
    x_MULPS(&x1_, x2_);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x4_, XLD((R(7)), 16));
    x_ADDPS(&x0_, x4_);
    x4_ = XLD((R(3)+0x50ull), 16);
    x_MULPS(&x4_, x7_);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_UNPCKHPS(&x4_, x9_);
    x_UNPCKLPS(&x0_, x9_);
    x_ADDPS(&x6_, x1_);
    x1_ = x5_;
    x_UNPCKLPS(&x1_, x3_);
    x2_ = x1_;
    x_UNPCKHPS(&x5_, x3_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x5_.q[1] = x4_.q[0];
    x_ADDPS(&x2_, x5_);
    XST((R(5)+0x190ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1a64fbaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0xa0ull));
    R(2) = (R(1)+R(1)*2);
    x3_ = XLD((R(0)+R(2)*4), 16);
    x_ANDPS(&x3_, x15_);
    x0_ = XLD((R(3)+0x40ull), 16);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x2_ = x3_;
    x_MULPS(&x0_, x1_);
    x10_ = x6_;
    x1_ = XLD((R(3)+0x50ull), 16);
    x7_ = x9_;
    x_SHUFPS(&x2_, x3_, 170);
    x14_ = x9_;
    x_MULPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(3)+0x30ull), 16));
    XST((R(5)+0xffffffffffffffd0ull), x9_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x9_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x9_, 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)), x6_, 16);
    XST((R(5)+0x10ull), x9_, 16);
    XST((R(5)+0x20ull), x9_, 16);
    XST((R(5)+0x30ull), x9_, 16);
    XST((R(5)+0x60ull), x9_, 16);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x70ull), x9_, 16);
    XST((R(5)+0x80ull), x9_, 16);
    XST((R(5)+0x50ull), x1_, 16);
    x_SUBPS(&x10_, x1_);
    x1_ = XLDS(0x1f6d9d0ull, 4);
    XST((R(5)+0xffffffffffffffc0ull), x10_, 16);
    x_SUBPS(&x7_, x10_);
    R(0) = LD64((R(15)+0x8ull));
    x5_ = x10_;
    x0_ = XLD((R(0)+0x18ull), 4);
    XST((R(5)+0x2c8ull), x0_, 4);
    R(0) = LD64((R(14)+0x8ull));
    x2_ = XLD((R(5)+0x2c8ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x0_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x4_ = XLDS((R(4)+0x40ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x4_, x4_, 0);
    x_MINPS(&x4_, x2_);
    XST((R(5)+0xffffffffffffffb0ull), x7_, 16);
    x_MULPS(&x4_, x0_);
    x1_ = x4_;
    x_MULPS(&x4_, x4_);
    x_ADDPS(&x1_, x8_);
    XST((R(5)+0xb0ull), x4_, 16);
    x0_ = x1_;
    XST((R(5)+0x120ull), x1_, 16);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0xa0ull), x0_, 16);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x7_;
    x_CMPPS(&x0_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a65bc7; }
    goto L_1a650fb;
L_1a650fb:
    x6_ = XLD((R(5)+0x1b0ull), 16);
    goto L_1a65110;
L_1a65110:
    R(3) = LD64((R(14)+0x8ull));
    R(2) = (R(5)+0x100ull);
    R(7) = LD64((R(14)+0x10ull));
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x8_ = x7_;
    R(1) = R(3);
    XST((R(5)+0xc0ull), x2_, 16);
    x12_ = x9_;
    x5_ = XLD((R(3)+0x30ull), 16);
    x3_ = XLD((R(3)+0x40ull), 16);
    x4_ = XLD((R(3)+0x50ull), 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x1a0ull), x10_, 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x8_, x0_);
    x1_ = x8_;
    x_SUBPS(&x12_, x8_);
    x_SHUFPS(&x1_, x8_, 85);
    x0_ = x8_;
    x_MULPS(&x1_, XLD((R(14)+0x30ull), 16));
    x2_ = x8_;
    x_SHUFPS(&x2_, x8_, 170);
    x_MULPS(&x2_, XLD((R(14)+0x40ull), 16));
    x_SHUFPS(&x0_, x8_, 0);
    x_MULPS(&x0_, XLD((R(14)+0x20ull), 16));
    x_ADDPS(&x1_, x0_);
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
    XST((R(5)+0x100ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1a651d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(3)+0x40ull), 16);
    x4_ = XLD((R(3)+0x50ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0xa0ull));
    R(2) = (R(1)+R(1)*2);
    x3_ = XLD((R(0)+R(2)*4), 16);
    x_ANDPS(&x3_, x15_);
    x15_ = XLD((R(7)+0x30ull), 16);
    x1_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x2_, x3_, 170);
    x_MULPS(&x4_, x2_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(3)+0x30ull), 16));
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(7)+0x10ull), 16);
    x1_ = x4_;
    x2_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(7)+0x20ull), 16);
    x_SHUFPS(&x2_, x4_, 170);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x4_, XLD((R(7)), 16));
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x0_, x4_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x15_, x1_);
    R(3) = LD64((R(15)+0x8ull));
    R(2) = (R(5)+0x110ull);
    x5_ = x12_;
    R(1) = R(3);
    x_MULPS(&x5_, XLD((R(3)+0x30ull), 16));
    x3_ = XLD((R(3)+0x40ull), 16);
    x4_ = XLD((R(3)+0x50ull), 16);
    x_MULPS(&x3_, x12_);
    x1_ = x5_;
    x_MULPS(&x4_, x12_);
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
    XST((R(5)+0x110ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1a6529eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(3)+0x30ull), 16);
    x10_ = x15_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0xa0ull));
    R(2) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(2)*4), 16);
    x_ANDPS(&x0_, XLDS(0x1d3ae10ull, 16));
    x2_ = x0_;
    x3_ = x0_;
    x_SHUFPS(&x2_, x0_, 85);
    x_SHUFPS(&x3_, x0_, 170);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x40ull), 16);
    x_MULPS(&x0_, x2_);
    x2_ = XLD((R(3)+0x50ull), 16);
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x0_, x1_);
    x_ADDPS(&x2_, x0_);
    x0_ = x9_;
    x_ADDPS(&x2_, x13_);
    x_SUBPS(&x10_, x2_);
    x_SUBPS(&x0_, x10_);
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x_SUBPS(&x4_, XLD((R(5)+0x120ull), 16));
    rt_ucomi(&F, x4_.f[0], (x9_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a654a1; }
    goto L_1a65325;
L_1a65325:
    x5_ = XLD((R(12)), 16);
    x0_ = x5_;
    x_MULPS(&x0_, x8_);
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
    if (CC_NE(&F)) { goto L_1a65bae; }
    goto L_1a65354;
L_1a65354:
    x_DIVPS(&x4_, x3_);
    x0_ = x11_;
    x_SUBPS(&x11_, x4_);
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    XST((R(5)+0xd0ull), x11_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a654a1; }
    goto L_1a65376;
L_1a65376:
    rt_ucomi(&F, x11_.f[0], (XLD((R(5)+0x130ull), 4)).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a65bae; }
    goto L_1a65389;
L_1a65389:
    x0_ = XLD((R(5)), 16);
    R(2) = (R(5)+0x140ull);
    x1_ = x13_;
    x13_ = x5_;
    x_MULPS(&x13_, x11_);
    x_ADDPS(&x13_, XLD((R(13)), 16));
    x3_ = x13_;
    XST((R(5)+0xf0ull), x13_, 16);
    x_SUBPS(&x3_, x1_);
    x1_ = x3_;
    x2_ = x3_;
    x_ADDPS(&x1_, XLD((R(5)+0x50ull), 16));
    x_ADDPS(&x2_, XLD((R(5)+0x60ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0x70ull), 16));
    XST((R(5)+0x50ull), x1_, 16);
    x_SUBPS(&x0_, x1_);
    x1_ = XLD((R(5)+0x10ull), 16);
    XST((R(5)+0x60ull), x2_, 16);
    x_SUBPS(&x1_, x2_);
    XST((R(5)+0x70ull), x3_, 16);
    x_SUBPS(&x14_, x3_);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x14_, 16);
    R(3) = LD64((R(15)+0x8ull));
    R(1) = R(3);
    x5_ = XLD((R(3)+0x30ull), 16);
    x3_ = XLD((R(3)+0x40ull), 16);
    x4_ = XLD((R(3)+0x50ull), 16);
    x_MULPS(&x5_, x12_);
    x_MULPS(&x3_, x12_);
    x_MULPS(&x4_, x12_);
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
    XST((R(5)+0x140ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1a6543eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(3)+0x30ull), 16);
    x10_ = x15_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0xa0ull));
    R(2) = (R(1)+R(1)*2);
    x0_ = XLD((R(0)+R(2)*4), 16);
    x_ANDPS(&x0_, XLDS(0x1d3ae10ull, 16));
    x2_ = x0_;
    x3_ = x0_;
    x_SHUFPS(&x2_, x0_, 85);
    x_SHUFPS(&x3_, x0_, 170);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x40ull), 16);
    x_MULPS(&x0_, x2_);
    x2_ = XLD((R(3)+0x50ull), 16);
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffb0ull), x7_, 16);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x150ull), 16);
    XST((R(5)+0xc0ull), x0_, 16);
    x_ADDPS(&x2_, x13_);
    x_SUBPS(&x10_, x2_);
    goto L_1a654a1;
L_1a654a1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x2e8ull), (uint64_t)(uint32_t)R(6));
    XST((R(5)+R(0)*8), x15_, 16);
    XST((R(5)+R(0)*8+0x50ull), x2_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffffc0ull), x10_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a65b4c; }
    goto L_1a654ca;
L_1a654ca:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a65ab9; }
    goto L_1a654d3;
L_1a654d3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a65508; }
    goto L_1a654d8;
L_1a654d8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a65b4c; }
    goto L_1a654e1;
L_1a654e1:
    R(9) = (R(5)+0x2e8ull);
    R(8) = (R(5)+0x50ull);
    R(2) = (R(5));
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x1a654f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2e9a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)(LD32((R(5)+0x2e8ull)));
    x10_ = x0_;
    goto L_1a65b4c;
L_1a65508:
    x10_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    R(6) = (uint32_t)(0x3ull);
    x14_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x15_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x12_ = x14_;
    x_SUBPS(&x12_, x10_);
    STS32((R(4)+0x50ull), 0x34000000ull);
    x11_ = x15_;
    ST32((R(5)+0x2e8ull), (uint64_t)(uint32_t)R(6));
    x_SUBPS(&x11_, x10_);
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
    x1_ = XLDS((R(4)+0x50ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x3_, x3_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 78);
    x_ADDPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = x11_;
    if (CC_B(&F)) { goto L_1a65642; }
    goto L_1a65595;
L_1a65595:
    x_MULPS(&x0_, x11_);
    R(6) = (uint32_t)(0x2ull);
    STS32((R(4)+0x58ull), 0x34000000ull);
    ST32((R(5)+0x2e8ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x60ull), 0x3f800000ull);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x10_);
    x3_ = x1_;
    x_MULPS(&x0_, x11_);
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a6560f; }
    goto L_1a655f7;
L_1a655f7:
    x11_ = XLD((R(5)+0xd0ull), 16);
    R(6) = (uint32_t)(0x1ull);
    ST32((R(5)+0x2e8ull), (uint64_t)(uint32_t)R(6));
    goto L_1a65b4c;
L_1a6560f:
    x0_ = XLDS((R(4)+0x60ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x11_);
    x11_ = XLD((R(5)+0xd0ull), 16);
    x_ADDPS(&x10_, x1_);
    goto L_1a65b4c;
L_1a65642:
    x_SHUFPS(&x0_, x11_, 210);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = x12_;
    STS32((R(4)+0x68ull), 0x34000000ull);
    x8_ = XLDS((R(4)+0x68ull), 4);
    x13_ = x12_;
    x_SHUFPS(&x1_, x12_, 201);
    R(8) = (uint32_t)(0x1ull);
    x_MULPS(&x1_, x0_);
    x0_ = x11_;
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(2));
    x_SHUFPS(&x0_, x11_, 201);
    x_SHUFPS(&x13_, x12_, 210);
    x_MULPS(&x13_, x0_);
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x38ull), 0x2ull);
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
    XST((R(5)+0x160ull), x0_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a656e3; }
    goto L_1a656cb;
L_1a656cb:
    x11_ = XLD((R(5)+0xd0ull), 16);
    x10_ = x6_;
    ST32((R(5)+0x40ull), 0x7f7fffffull);
    goto L_1a65b4c;
L_1a656e3:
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
    x6_ = x10_;
    x_MULPS(&x1_, x4_);
    x5_ = x10_;
    x_SHUFPS(&x6_, x10_, 210);
    x_MULPS(&x3_, x6_);
    x_SUBPS(&x1_, x0_);
    x_SHUFPS(&x5_, x10_, 201);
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
    XST((R(5)+0xe0ull), x1_, 16);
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
    x_CMPPS(&x1_, XLD((R(5)+0xe0ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0x170ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a657f9; }
    goto L_1a657c1;
L_1a657c1:
    x11_ = XLD((R(5)+0xd0ull), 16);
    x0_ = x13_;
    x_MULPS(&x0_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x_ADDPS(&x6_, x1_);
    x_DIVPS(&x6_, XLD((R(5)+0x160ull), 16));
    x_MULPS(&x6_, x13_);
    x10_ = x6_;
    goto L_1a65b4c;
L_1a657f9:
    x2_ = x9_;
    x3_ = x9_;
    x_SUBPS(&x2_, x10_);
    x4_ = x9_;
    x_SUBPS(&x3_, x15_);
    R(6) = (uint32_t)(0x2ull);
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
    x0_ = XLD((R(5)+0x170ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a65927; }
    goto L_1a658e1;
L_1a658e1:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x7_;
    x_SUBPS(&x1_, x6_);
    STS32((R(4)+0x70ull), 0x3f800000ull);
    x6_ = XLDS((R(4)+0x70ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_DIVPS(&x6_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x8_, x0_, 1);
    x_ANDPS(&x6_, x8_);
    x_ANDNPS(&x8_, x9_);
    x_ORPS(&x6_, x8_);
    x_MULPS(&x6_, x7_);
    x_MULPS(&x6_, x11_);
    x_ADDPS(&x6_, x10_);
    goto L_1a65a61;
L_1a65927:
    x1_ = x4_;
    x0_ = x6_;
    x_CMPPS(&x0_, x3_, 2);
    x_CMPPS(&x1_, x5_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xe0ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a659a5; }
    goto L_1a6594f;
L_1a6594f:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    STS32((R(4)+0x78ull), 0x3f800000ull);
    x_SUBPS(&x14_, x15_);
    x6_ = XLDS((R(4)+0x78ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_SHUFPS(&x6_, x6_, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(6));
    x_ADDPS(&x5_, x13_);
    x_DIVPS(&x6_, x5_);
    x_ANDPS(&x0_, x5_);
    x_CMPPS(&x8_, x0_, 1);
    x_ANDPS(&x6_, x8_);
    x_ANDNPS(&x8_, x9_);
    x_ORPS(&x6_, x8_);
    x_MULPS(&x6_, x13_);
    x_MULPS(&x6_, x14_);
    x_ADDPS(&x6_, x15_);
    goto L_1a65a5d;
L_1a659a5:
    x1_ = x4_;
    x0_ = x9_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x90ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a65a17; }
    goto L_1a659cf;
L_1a659cf:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)+0xffffffffffffff80ull), 0x3f800000ull);
    x6_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_SHUFPS(&x6_, x6_, 0);
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(6));
    x_DIVPS(&x6_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x8_, x0_, 1);
    x_ANDPS(&x6_, x8_);
    x_ANDNPS(&x8_, x9_);
    x_ORPS(&x6_, x8_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x6_, x12_);
    x_ADDPS(&x6_, x10_);
    goto L_1a65a61;
L_1a65a17:
    x_CMPPS(&x2_, x9_, 2);
    x_CMPPS(&x7_, x9_, 2);
    x_ANDPS(&x2_, x7_);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a65a35; }
    goto L_1a65a2f;
L_1a65a2f:
    x6_ = x10_;
    goto L_1a65a61;
L_1a65a35:
    x0_ = x9_;
    x_CMPPS(&x0_, x6_, 2);
    x_CMPPS(&x3_, x6_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a65a54; }
    goto L_1a65a4c;
L_1a65a4c:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x6_ = x15_;
    goto L_1a65a5d;
L_1a65a54:
    R(2) = (uint32_t)(0x2ull);
    x6_ = x14_;
    goto L_1a65a5d;
L_1a65a5d:
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(2));
    goto L_1a65a61;
L_1a65a61:
    x11_ = XLD((R(5)+0xd0ull), 16);
    x10_ = x6_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x2e8ull), (uint64_t)(uint32_t)R(6));
    x1_ = XLD((R(5)+R(0)*8+0xffffffffffffffc0ull), 16);
    x2_ = XLD((R(5)+R(0)*8), 16);
    x3_ = XLD((R(5)+R(0)*8+0x50ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffffc0ull), 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0x50ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLD((R(5)+R(0)*8), 16);
    XST((R(5)+0x50ull), x0_, 16);
    XST((R(5)), x1_, 16);
    XST((R(5)+0x10ull), x2_, 16);
    XST((R(5)+0x60ull), x3_, 16);
    goto L_1a65b4c;
L_1a65ab9:
    x10_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_SUBPS(&x3_, x10_);
    ST32((R(5)+0xffffffffffffff88ull), 0x34000000ull);
    ST32((R(5)+0xffffffffffffff90ull), 0x3f800000ull);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x10_);
    x4_ = x1_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x4_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a65b28; }
    goto L_1a65b1b;
L_1a65b1b:
    R(6) = (uint32_t)(0x1ull);
    ST32((R(5)+0x2e8ull), (uint64_t)(uint32_t)R(6));
    goto L_1a65b4c;
L_1a65b28:
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x4_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x10_, x1_);
    goto L_1a65b4c;
L_1a65b4c:
    x0_ = x10_;
    x7_ = x9_;
    x_MULPS(&x0_, x10_);
    x_SUBPS(&x7_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xa0ull), 16);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x12_ = x2_;
    x_CMPPS(&x12_, XLD((R(5)+0xc0ull), 16), 1);
    x_CMPPS(&x0_, x2_, 1);
    x_ANDPS(&x0_, x12_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a65bb5; }
    goto L_1a65b94;
L_1a65b94:
    x14_ = XLD((R(5)+0x20ull), 16);
    x13_ = XLD((R(5)+0xf0ull), 16);
    x15_ = XLDS(0x1d3ae10ull, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a65ba9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a65110;
L_1a65bae:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a65d42;
L_1a65bb5:
    x4_ = XLD((R(5)+0xb0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x5_ = XLD((R(5)+0x1a0ull), 16);
    goto L_1a65bc7;
L_1a65bc7:
    R(0) = LD64((R(14)+0x8ull));
    x_CMPPS(&x4_, x2_, 1);
    x_ANDPS(&x4_, x12_);
    x3_ = x4_;
    x_ANDPS(&x4_, x7_);
    R(1) = (uint32_t)(LD8((R(0)+0x20ull)));
    x_ANDNPS(&x3_, x1_);
    R(0) = LD64((R(5)+0x2d8ull));
    x_ORPS(&x3_, x4_);
    x0_ = x3_;
    ST32((R(5)+0xffffffffffffffa0ull), 0x34000000ull);
    x2_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_MULPS(&x0_, x3_);
    x7_ = x9_;
    ST32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(1));
    x6_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x6_, x6_, 0);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    x0_ = x12_;
    x_ANDNPS(&x0_, x5_);
    x_ANDPS(&x12_, x10_);
    x_DIVPS(&x3_, x1_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x3_, x2_);
    x_ORPS(&x0_, x12_);
    x_ANDNPS(&x2_, x9_);
    x_ORPS(&x3_, x2_);
    x_SUBPS(&x7_, x3_);
    XST((R(0)), x7_, 16);
    R(0) = LD64((R(5)+0x2d0ull));
    XST((R(0)), x11_, 16);
    R(0) = (uint32_t)(LD32((R(5)+0x2e8ull)));
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a65d06; }
    goto L_1a65c6d;
L_1a65c6d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a65cd5; }
    goto L_1a65c72;
L_1a65c72:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a65d0b; }
    goto L_1a65c7b;
L_1a65c7b:
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffe0ull);
    R(0) = (R(5)+0xb0ull);
    R(8) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x1a65ca8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)), 16);
    x0_ = XLD((R(5)+0x20ull), 16);
    x9_ = XLD((R(5)+0x10ull), 16);
    x_SUBPS(&x0_, x1_);
    x_SUBPS(&x9_, x1_);
    x_MULPS(&x0_, XLD((R(5)+0xa0ull), 16));
    x_MULPS(&x9_, XLD((R(5)+0xb0ull), 16));
    x_ADDPS(&x9_, x0_);
    x_ADDPS(&x9_, x1_);
    goto L_1a65d0b;
L_1a65cd5:
    R(9) = (R(5)+0x90ull);
    R(8) = (R(5)+0xffffffffffffffd0ull);
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x1a65cedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLD((R(5)+0x10ull), 16);
    x_SUBPS(&x9_, XLD((R(5)), 16));
    x_MULPS(&x9_, XLD((R(5)+0x90ull), 16));
    x_ADDPS(&x9_, XLD((R(5)), 16));
    goto L_1a65d0b;
L_1a65d06:
    x9_ = XLD((R(5)), 16);
    goto L_1a65d0b;
L_1a65d0b:
    R(0) = LD64((R(14)+0x8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x2e0ull));
    XST((R(5)+0xffffffffffffffa8ull), x0_, 4);
    x0_ = x9_;
    x1_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x7_);
    x_SUBPS(&x0_, x1_);
    x_ANDPS(&x0_, x6_);
    x_ANDNPS(&x6_, x9_);
    x_ORPS(&x0_, x6_);
    XST((R(0)), x0_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a65d42;
L_1a65d42:
    R(11) = (R(4)+0x360ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a65da0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1a65da0:
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa0ull);
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS((R(5)+0xc8ull), 4);
    R(0) = (R(4)+0x70ull);
    R(14) = LDS64((R(5)+0xa8ull));
    R(15) = R(8);
    XSTS((R(4)+0x48ull), x0_, 4);
    R(6) = R(2);
    STS64((R(4)+0x40ull), R(0));
    R(7) = R(1);
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(5)+0xa0ull));
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a65e0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1a64cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a66045; }
    goto L_1a65e13;
L_1a65e13:
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    STS64((R(4)+0x180ull), R(3));
    R(3) = LDS64((R(5)+0xb0ull));
    XSTS((R(4)+0x150ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    XST((R(3)), x0_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a66014; }
    goto L_1a65e45;
L_1a65e45:
    { uint64_t a_ = LDS8((R(5)+0xd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a66014; }
    goto L_1a65e52;
L_1a65e52:
    R(0) = LD64((R(7)+0x10ull));
    R(9) = (R(4)+0x70ull);
    R(2) = LD64((R(6)+0x8ull));
    R(8) = R(15);
    R(1) = LD64((R(7)+0x8ull));
    STS64((R(5)), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), R(1));
    x0_ = XLD((R(2)+0x10ull), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    x1_ = XLD((R(1)+0x10ull), 4);
    R(1) = 0x1d3af40ull;
    x0_ = XLDS(0x1f6df80ull, 4);
    XSTS((R(4)+0x58ull), x1_, 4);
    x2_ = XLDS((R(4)+0x58ull), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x1_ = XLDS((R(4)+0x68ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    XSTS((R(5)+0xffffffffffffffb0ull), x6_, 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x6_, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x6_, 16);
    XSTS((R(5)+0xffffffffffffffd0ull), x6_, 16);
    x5_ = XLD((R(0)), 16);
    x4_ = XLD((R(0)+0x20ull), 16);
    x3_ = x5_;
    x_UNPCKLPS(&x3_, XLD((R(0)+0x10ull), 16));
    x_UNPCKHPS(&x5_, XLD((R(0)+0x10ull), 16));
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = XLD((R(0)+0x30ull), 16);
    R(0) = 0x1d3aee0ull;
    STS64((R(5)+0xffffffffffffff80ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x60ull);
    x_MULPS(&x2_, x1_);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0x58ull);
    XSTS((R(5)+0x40ull), x0_, 16);
    x0_ = x3_;
    STS64((R(5)+0xfffffffffffffff0ull), R(1));
    R(1) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(5)+0xffffffffffffff88ull), R(2));
    R(2) = (R(5)+0xffffffffffffff80ull);
    XSTS((R(4)+0x70ull), x2_, 16);
    x2_ = x4_;
    x_UNPCKLPS(&x2_, x6_);
    x0_.q[1] = x2_.q[0];
    x_UNPCKHPS(&x4_, x6_);
    x2_.q[0] = x3_.q[1];
    x5_.q[1] = x4_.q[0];
    STS64((R(4)+0x28ull), R(0));
    XSTS((R(5)+0x20ull), x2_, 16);
    STS8((R(4)+0x50ull), 0x0ull);
    XSTS((R(5)+0x10ull), x0_, 16);
    XSTS((R(5)+0x30ull), x5_, 16);
    STS8((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1a65f5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1a61680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a66000; }
    goto L_1a65f67;
L_1a65f67:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a66000; }
    goto L_1a65f70;
L_1a65f70:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x38ull), R(0));
    R(9) = (R(4)+0x60ull);
    R(0) = (R(4)+0x70ull);
    XSTS((R(4)+0x68ull), x0_, 4);
    x1_ = XLDS((R(4)+0x68ull), 4);
    R(8) = (R(4)+0x58ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = R(6);
    R(0) = (uint32_t)(LDS8((R(4)+0x50ull)));
    R(1) = R(7);
    x_SHUFPS(&x1_, x1_, 0);
    STS8((R(4)+0x28ull), 0x0ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x70ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1a65fc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b2fb90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffbull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a66000; }
    goto L_1a65fcb;
L_1a65fcb:
    x2_ = x6_;
    x3_ = x6_;
    x_SUBPS(&x2_, XLD((R(14)), 16));
    x4_ = x6_;
    x_MINPS(&x6_, x6_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    XST((R(3)), x6_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x2_, x0_);
    goto L_1a6601d;
L_1a66000:
    x4_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x3_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x2_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    x_MINPS(&x6_, x4_);
    XST((R(3)), x6_, 16);
    goto L_1a6601d;
L_1a66014:
    x3_ = XLDS((R(4)+0x70ull), 16);
    x2_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    goto L_1a6601d;
L_1a6601d:
    R(0) = LDS64((R(5)+0xc0ull));
    x6_ = XLDS((R(4)+0x150ull), 16);
    R(3) = LDS64((R(4)+0x180ull));
    XST((R(0)), x3_, 16);
    R(0) = LDS64((R(5)+0xb8ull));
    XST((R(0)), x2_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a66047;
L_1a66045:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a66047;
L_1a66047:
    R(11) = (R(4)+0x160ull);
    R(6) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x30ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1a66060(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a66060:
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffec8ull);
    { uint64_t a_ = R(4), b_ = 0x238ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    XSTS((R(4)+0x210ull), x7_, 16);
    R(6) = R(1);
    R(0) = (R(5)+0xffffffffffffffd8ull);
    R(1) = LDS64((R(5)+0x188ull));
    x7_ = x3_;
    STS64((R(4)+0x30ull), R(0));
    R(3) = R(8);
    R(0) = (R(5)+0xffffffffffffffd4ull);
    R(9) = R(8);
    STS64((R(4)+0x28ull), R(0));
    R(8) = R(7);
    R(2) = (R(1)+0xcull);
    XSTS((R(4)+0x20ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x1a660baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a847e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a672fe; }
    goto L_1a660c2;
L_1a660c2:
    x5_ = XLD((R(7)+0x4ull), 4);
    x2_ = XLD((R(3)+0x4ull), 4);
    x0_ = XLDS((R(5)+0xffffffffffffffd4ull), 4);
    x3_ = x2_;
    R(0) = LD64((R(6)+0x18ull));
    R(11) = LD64((R(6)+0x10ull));
    STS64((R(4)+0x268ull), R(12));
    STS64((R(4)+0x270ull), R(13));
    x_MULSS(&x3_, x0_);
    STS64((R(4)+0x278ull), R(14));
    STS64((R(4)+0x230ull), R(15));
    XSTS((R(4)+0x220ull), x6_, 16);
    x6_ = x2_;
    x_ADDSS(&x3_, x5_);
    XSTS((R(4)+0x200ull), x8_, 16);
    x8_ = XLD((R(6)), 4);
    XSTS((R(4)+0x1f0ull), x9_, 16);
    x9_ = XLD((R(6)+0x8ull), 4);
    XSTS((R(4)+0x1e0ull), x10_, 16);
    x10_ = XLD((R(7)), 4);
    XSTS((R(4)+0x1d0ull), x11_, 16);
    x11_ = XLD((R(7)+0x8ull), 4);
    R(7) = (uint32_t)(LD32((R(11)+0x3cull)));
    XSTS((R(4)+0x54ull), x5_, 4);
    XSTS((R(4)+0x1c0ull), x12_, 16);
    x12_ = XLDS(0x1f6d890ull, 4);
    XSTS((R(4)+0x1b0ull), x13_, 16);
    x13_ = XLD((R(3)+0x8ull), 4);
    x4_ = x13_;
    XSTS((R(4)+0x1a0ull), x14_, 16);
    x_MULSS(&x4_, x0_);
    x14_ = x9_;
    STS64((R(5)+0x80ull), R(11));
    XSTS((R(5)+0x188ull), x2_, 4);
    x2_ = x13_;
    XSTS((R(5)+0xffffffffffffffa8ull), x3_, 4);
    x_ADDSS(&x4_, x11_);
    XSTS((R(4)+0x40ull), x13_, 4);
    x13_ = x8_;
    XSTS((R(4)+0x190ull), x15_, 16);
    x15_ = XLD((R(3)), 4);
    x1_ = x15_;
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(7));
    x_MULSS(&x1_, x0_);
    x3_ = x15_;
    x0_ = XLDS((R(5)+0xffffffffffffffd8ull), 4);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x1_, x10_);
    x_ADDSS(&x6_, x5_);
    x_MULSS(&x2_, x0_);
    x0_ = XLD((R(0)+0x14ull), 4);
    x_ADDSS(&x3_, x10_);
    x5_ = XLD((R(0)+0x10ull), 4);
    XSTS((R(5)+0xffffffffffffff88ull), x0_, 4);
    x_ADDSS(&x2_, x11_);
    x0_ = XLD((R(0)+0x18ull), 4);
    R(0) = (uint32_t)(LD32((R(11)+0x38ull)));
    XSTS((R(5)+0xffffffffffffffdcull), x5_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff90ull), x6_, 4);
    x_MULSS(&x14_, x4_);
    x4_ = x8_;
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULSS(&x13_, x1_);
    x_MULSS(&x4_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x5_ = t_; }
    x0_ = x13_;
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    x_MAXSS(&x0_, x12_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x6_ = t_; }
    x_CVTDQ2PS(&x5_, x5_);
    x_CVTDQ2PS(&x6_, x6_);
    x_MULSS(&x5_, XLDS(0x1d3b0b0ull, 4));
    x_SUBSS(&x4_, x13_);
    x_MULSS(&x6_, XLDS(0x1d3b0b0ull, 4));
    x_MINSS(&x5_, x0_);
    x0_ = x14_;
    x_MAXSS(&x0_, x12_);
    x_MINSS(&x6_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x3_ = x9_;
    x_SUBSS(&x0_, XLDS((R(5)+0xffffffffffffffa8ull), 4));
    x_MULSS(&x3_, x2_);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    x2_ = XLDS(0x1f6e1d0ull, 4);
    x_SUBSS(&x3_, x14_);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 4);
    x0_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(5)+0xffffffffffffff8cull), x2_, 4);
    if (CC_B(&F)) { goto L_1a662b2; }
    goto L_1a662aa;
L_1a662aa:
    XSTS((R(4)+0x44ull), x0_, 4);
    goto L_1a662b8;
L_1a662b2:
    XSTS((R(4)+0x44ull), x2_, 4);
    goto L_1a662b8;
L_1a662b8:
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_1a662c5; }
    goto L_1a662bd;
L_1a662bd:
    x2_ = x0_;
    XSTS((R(5)+0xffffffffffffff8cull), x2_, 4);
    goto L_1a662c5;
L_1a662c5:
    x1_ = XLDS(0x1f6d874ull, 4);
    x0_ = x4_;
    R(6) = (uint32_t)(CVTT32((double)(XLDS((R(4)+0x44ull), 4)).f[0]));
    R(3) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    x2_ = XLDS(0x1f6ffe0ull, 4);
    x_ANDPS(&x0_, x2_);
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(3));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1a662f8; }
    goto L_1a662ee;
L_1a662ee:
    x4_ = XLDS((R(4)+0x44ull), 4);
    x_MULSS(&x4_, x1_);
    goto L_1a662f8;
L_1a662f8:
    x0_ = x3_;
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1a6630c; }
    goto L_1a66303;
L_1a66303:
    x3_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    x_MULSS(&x3_, x1_);
    goto L_1a6630c;
L_1a6630c:
    x0_ = x8_;
    x_MULSS(&x15_, x7_);
    x_MULSS(&x0_, x10_);
    x10_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x15_, x8_);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = x9_;
    x_MULSS(&x0_, x11_);
    x11_ = XLDS((R(5)+0x188ull), 4);
    x2_ = x15_;
    x_MULSS(&x11_, x7_);
    XSTS((R(4)+0x58ull), x0_, 4);
    x_MULSS(&x2_, x15_);
    x_MULSS(&x10_, x7_);
    x0_ = x11_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x10_, x9_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x6cull), x15_, 4);
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0x188ull), x11_, 4);
    x1_ = x10_;
    XSTS((R(4)+0x40ull), x10_, 4);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1d398e4ull, 4)).f[0]);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 4);
    if (CC_BE(&F)) { goto L_1a663e0; }
    goto L_1a663aa;
L_1a663aa:
    x1_ = x2_;
    x_DIVSS(&x1_, x0_);
    x0_ = x1_;
    x_MULSS(&x15_, x1_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x10_);
    XSTS((R(5)+0x188ull), x0_, 4);
    x11_ = x0_;
    XSTS((R(4)+0x6cull), x15_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    x10_ = x1_;
    goto L_1a663e0;
L_1a663e0:
    x_XORPS(&x7_, x7_);
    x1_ = x5_;
    rt_ucomi(&F, x4_.f[0], (x7_).f[0]);
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    if (CC_BE(&F)) { goto L_1a66410; }
    goto L_1a663ef;
L_1a663ef:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a66439; }
    goto L_1a663f7;
L_1a663f7:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a66439; }
    goto L_1a66403;
L_1a66403:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1a66432;
L_1a66410:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a66439; }
    goto L_1a66418;
L_1a66418:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a66439; }
    goto L_1a66424;
L_1a66424:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1a66432;
L_1a66432:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a66439;
L_1a66439:
    rt_ucomi(&F, x3_.f[0], (x7_).f[0]);
    R(12) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    x1_ = x6_;
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    if (CC_BE(&F)) { goto L_1a6646b; }
    goto L_1a6644a;
L_1a6644a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a66494; }
    goto L_1a66452;
L_1a66452:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a66494; }
    goto L_1a6645e;
L_1a6645e:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1a6648d;
L_1a6646b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a66494; }
    goto L_1a66473;
L_1a66473:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1a66494; }
    goto L_1a6647f;
L_1a6647f:
    x_UNPCKLPS(&x1_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1a6648d;
L_1a6648d:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    goto L_1a66494;
L_1a66494:
    rt_ucomi(&F, x4_.f[0], (x7_).f[0]);
    x9_ = x5_;
    R(1) = (uint32_t)(CVTT32((double)(x9_).f[0]));
    R(14) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    if (CC_BE(&F)) { goto L_1a664e2; }
    goto L_1a664a7;
L_1a664a7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a664d5; }
    goto L_1a664af;
L_1a664af:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_E(&F)) { goto L_1a664d5; }
    goto L_1a664bc;
L_1a664bc:
    x_UNPCKLPS(&x9_, x9_);
    R(0) = (uint32_t)(x_MOVMSKPS(x9_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x9_ = t_; }
    x_CVTDQ2PS(&x9_, x9_);
    goto L_1a664d5;
L_1a664d5:
    rt_ucomi(&F, x9_.f[0], (x5_).f[0]);
    if (CC_NE(&F)) { goto L_1a66518; }
    goto L_1a664db;
L_1a664db:
    x_ADDSS(&x9_, x2_);
    goto L_1a66518;
L_1a664e2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6650d; }
    goto L_1a664ea;
L_1a664ea:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_E(&F)) { goto L_1a6650d; }
    goto L_1a664f7;
L_1a664f7:
    x_UNPCKLPS(&x9_, x9_);
    R(0) = (uint32_t)(x_MOVMSKPS(x9_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x9_ = t_; }
    x_CVTDQ2PS(&x9_, x9_);
    goto L_1a6650d;
L_1a6650d:
    rt_ucomi(&F, x9_.f[0], (x5_).f[0]);
    if (CC_NE(&F)) { goto L_1a66518; }
    goto L_1a66513;
L_1a66513:
    x_SUBSS(&x9_, x2_);
    goto L_1a66518;
L_1a66518:
    rt_ucomi(&F, x3_.f[0], (x7_).f[0]);
    x8_ = x6_;
    R(1) = (uint32_t)(CVTT32((double)(x8_).f[0]));
    if (CC_BE(&F)) { goto L_1a66561; }
    goto L_1a66526;
L_1a66526:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a66554; }
    goto L_1a6652e;
L_1a6652e:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_E(&F)) { goto L_1a66554; }
    goto L_1a6653b;
L_1a6653b:
    x_UNPCKLPS(&x8_, x8_);
    R(0) = (uint32_t)(x_MOVMSKPS(x8_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x8_ = t_; }
    x_CVTDQ2PS(&x8_, x8_);
    goto L_1a66554;
L_1a66554:
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    if (CC_NE(&F)) { goto L_1a66597; }
    goto L_1a6655a;
L_1a6655a:
    x_ADDSS(&x8_, x2_);
    goto L_1a66597;
L_1a66561:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6658c; }
    goto L_1a66569;
L_1a66569:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_E(&F)) { goto L_1a6658c; }
    goto L_1a66576;
L_1a66576:
    x_UNPCKLPS(&x8_, x8_);
    R(0) = (uint32_t)(x_MOVMSKPS(x8_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x8_ = t_; }
    x_CVTDQ2PS(&x8_, x8_);
    goto L_1a6658c;
L_1a6658c:
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    if (CC_NE(&F)) { goto L_1a66597; }
    goto L_1a66592;
L_1a66592:
    x_SUBSS(&x8_, x2_);
    goto L_1a66597;
L_1a66597:
    x0_ = x2_;
    x_SUBSS(&x9_, x13_);
    x_DIVSS(&x0_, x4_);
    x1_ = x2_;
    x_SUBSS(&x8_, x14_);
    x_DIVSS(&x1_, x3_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x8_, x1_);
    rt_ucomi(&F, x9_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1a665d6; }
    goto L_1a665bf;
L_1a665bf:
    x9_ = x0_;
    x0_ = XLDS(0x1f6ffe0ull, 4);
    x_MULSS(&x9_, x12_);
    x_ANDPS(&x9_, x0_);
    goto L_1a665de;
L_1a665d6:
    x0_ = XLDS(0x1f6ffe0ull, 4);
    goto L_1a665de;
L_1a665de:
    rt_ucomi(&F, x8_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1a665f1; }
    goto L_1a665e4;
L_1a665e4:
    x8_ = x1_;
    x_MULSS(&x8_, x12_);
    x_ANDPS(&x8_, x0_);
    goto L_1a665f1;
L_1a665f1:
    R(13) = LDS64((R(5)+0x180ull));
    R(15) = (uint32_t)((R(12)+R(6)));
    x_ANDPS(&x4_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(12) & 0xFFFFFFFFull; x13_ = t_; }
    x_ANDPS(&x3_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(14) & 0xFFFFFFFFull; x14_ = t_; }
    x0_ = x2_;
    x1_ = x2_;
    x2_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    R(1) = (uint32_t)(0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x7_ = x2_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    x_DIVSS(&x0_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    STS64((R(5)+0xffffffffffffffb0ull), R(9));
    STS64((R(5)+0xffffffffffffffb8ull), R(10));
    x_DIVSS(&x1_, x4_);
    x_CVTDQ2PS(&x13_, x13_);
    x_CVTDQ2PS(&x14_, x14_);
    XSTS((R(5)+0xffffffffffffffe8ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffe4ull), x1_, 4);
    XSTS((R(4)+0x48ull), x13_, 4);
    XSTS((R(4)+0x4cull), x14_, 4);
    goto L_1a66660;
L_1a66660:
    x0_ = XLDS((R(5)+0xffffffffffffffdcull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(11) = LD64((R(11)+0x50ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    x15_ = x8_;
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    x_MINSS(&x15_, x9_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x60ull), x15_, 4);
    x12_ = x15_;
    x_MULSS(&x12_, XLDS((R(5)+0xffffffffffffff90ull), 4));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(11)+R(2)*4))));
    R(0) = (uint32_t)((R(2)+R(3)));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(11)+R(0)*4))));
    x_ADDSS(&x12_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x5_ = t_; }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(11)+R(8)*4))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x4_ = t_; }
    R(0) = (uint32_t)((R(8)+R(3)));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(11)+R(0)*4))));
    x_CVTDQ2PS(&x4_, x4_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x6_ = t_; }
    x2_ = x12_;
    x_MULSS(&x4_, x0_);
    x_MINSS(&x2_, x7_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    x_CVTDQ2PS(&x3_, x3_);
    x_SUBSS(&x2_, XLDS(0x1f6d8f0ull, 4));
    x_MULSS(&x3_, x0_);
    x_CVTDQ2PS(&x5_, x5_);
    x_CVTDQ2PS(&x6_, x6_);
    x_MULSS(&x5_, x0_);
    x1_ = x3_;
    x_MULSS(&x6_, x0_);
    x0_ = x4_;
    x_MAXSS(&x0_, x5_);
    XSTS((R(4)+0x5cull), x12_, 4);
    XSTS((R(5)+0xfffffffffffffff0ull), x5_, 4);
    x_MAXSS(&x1_, x6_);
    XSTS((R(5)+0xfffffffffffffff4ull), x4_, 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x6_, 4);
    XSTS((R(5)+0xfffffffffffffffcull), x3_, 4);
    x_MAXSS(&x1_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1a670cf; }
    goto L_1a66728;
L_1a66728:
    x0_ = x12_;
    x_MINSS(&x3_, x6_);
    x_MAXSS(&x0_, x7_);
    x_MINSS(&x4_, x5_);
    x_ADDSS(&x0_, XLDS(0x1f6d8f0ull, 4));
    x_MINSS(&x3_, x4_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_1a670cf; }
    goto L_1a6674d;
L_1a6674d:
    R(0) = (R(10)+R(9));
    x4_ = x13_;
    x_ADDSS(&x4_, XLDS((R(4)+0x44ull), 4));
    R(1) = (R(0)*4);
    x3_ = x14_;
    x0_ = XLD((R(5)+R(1)+0xfffffffffffffff0ull), 4);
    R(2) = (R(5));
    x_ADDSS(&x3_, XLDS((R(5)+0xffffffffffffff8cull), 4));
    XSTS((R(5)+0x4ull), x0_, 4);
    R(8) = (R(5)+0x20ull);
    R(0) = R(10);
    x1_ = x4_;
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MINSS(&x1_, x13_);
    x_MAXSS(&x4_, x13_);
    x2_ = x3_;
    x_MAXSS(&x3_, x14_);
    x_MINSS(&x2_, x14_);
    x0_ = XLD((R(5)+R(0)*4+0xfffffffffffffff4ull), 4);
    R(0) = R(9);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(5)+0x14ull), x0_, 4);
    XSTS((R(5)), x1_, 4);
    R(10) = (R(5)+0x10ull);
    XSTS((R(5)+0x10ull), x1_, 4);
    R(9) = (R(5)+0x30ull);
    XSTS((R(5)+0x8ull), x2_, 4);
    x0_ = XLD((R(5)+R(0)*4+0xfffffffffffffff8ull), 4);
    R(0) = (R(5)+0xfffffffffffffffcull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(5)+0x24ull), x0_, 4);
    R(1) = (uint32_t)((R(14)+R(3)));
    XSTS((R(5)+0x18ull), x3_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0x20ull), x4_, 4);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    XSTS((R(5)+0x28ull), x2_, 4);
    x0_ = XLD((R(0)), 4);
    if (CC_L(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(3) = (uint32_t)R(3); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0x30ull), x4_, 4);
    XSTS((R(5)+0x34ull), x0_, 4);
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    XSTS((R(5)+0x38ull), x3_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(11)+R(3)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a66831; }
    goto L_1a66821;
L_1a66821:
    R(8) = (R(5));
    R(2) = (R(5)+0x10ull);
    R(10) = (R(5)+0x30ull);
    R(9) = (R(5)+0x20ull);
    goto L_1a66831;
L_1a66831:
    x0_ = XLD((R(2)), 4);
    x5_ = x11_;
    x7_ = XLD((R(8)+0x4ull), 4);
    x14_ = x0_;
    x13_ = XLD((R(8)+0x8ull), 4);
    x11_ = x10_;
    x2_ = XLD((R(8)), 4);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    XSTS((R(4)+0x74ull), x0_, 4);
    x_SUBSS(&x14_, x2_);
    x0_ = XLD((R(2)+0x4ull), 4);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x15_ = x0_;
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_SUBSS(&x15_, x7_);
    R(2) = (uint32_t)(LDS8((R(5)+0x190ull)));
    x3_ = x0_;
    XSTS((R(4)+0x78ull), x0_, 4);
    x_SUBSS(&x3_, x13_);
    x0_ = XLD((R(9)), 4);
    XSTS((R(5)+0xffffffffffffff84ull), x0_, 4);
    x1_ = x0_;
    x0_ = XLD((R(9)+0x4ull), 4);
    x_SUBSS(&x1_, x2_);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x4_ = x0_;
    x0_ = XLD((R(9)+0x8ull), 4);
    x_SUBSS(&x4_, x7_);
    XSTS((R(4)+0x7cull), x0_, 4);
    x6_ = x0_;
    XSTS((R(5)+0xffffffffffffffc0ull), x3_, 4);
    x_SUBSS(&x6_, x13_);
    x_MULSS(&x11_, x1_);
    x0_ = x10_;
    x10_ = XLDS((R(4)+0x6cull), 4);
    x_MULSS(&x0_, x4_);
    x12_ = x10_;
    x_MULSS(&x5_, x6_);
    XSTS((R(5)+0xffffffffffffffccull), x6_, 4);
    x_MULSS(&x12_, x4_);
    XSTS((R(5)+0xffffffffffffffc8ull), x1_, 4);
    x_SUBSS(&x5_, x0_);
    XSTS((R(5)+0xffffffffffffffc4ull), x4_, 4);
    x0_ = x10_;
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x11_, x0_);
    x0_ = XLDS((R(5)+0x188ull), 4);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x12_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x14_);
    x6_ = x11_;
    x_MULSS(&x6_, x15_);
    x1_ = x12_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x6_, x1_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a66a81; }
    goto L_1a66948;
L_1a66948:
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6d864ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1a66bd0; }
    goto L_1a66955;
L_1a66955:
    x3_ = XLDS((R(4)+0x50ull), 4);
    x10_ = x6_;
    x4_ = XLDS((R(4)+0x54ull), 4);
    x_SUBSS(&x3_, x2_);
    x_MULSS(&x10_, XLDS(0x1f6d8f0ull, 4));
    x_SUBSS(&x4_, x7_);
    x7_ = XLDS((R(4)+0x58ull), 4);
    x_SUBSS(&x7_, x13_);
    x0_ = x3_;
    x2_ = x4_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x11_);
    x11_ = x10_;
    x_XORPS(&x11_, XLDS(0x1f70010ull, 16));
    x_ADDSS(&x10_, x6_);
    x1_ = x7_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_1a66bd0; }
    goto L_1a669bb;
L_1a669bb:
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1a66bd0; }
    goto L_1a669c5;
L_1a669c5:
    x13_ = XLDS((R(4)+0x40ull), 4);
    x5_ = x4_;
    x_MULSS(&x5_, XLDS((R(5)+0xffffffffffffffc0ull), 4));
    x0_ = x7_;
    x_MULSS(&x0_, x15_);
    x1_ = x13_;
    x_MULSS(&x4_, x14_);
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x7_, x14_);
    x0_ = x3_;
    x_MULSS(&x3_, x15_);
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffc0ull), 4));
    x_SUBSS(&x3_, x4_);
    x4_ = XLDS((R(4)+0x6cull), 4);
    x_MULSS(&x4_, x5_);
    x_SUBSS(&x7_, x0_);
    x0_ = XLDS((R(5)+0x188ull), 4);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    rt_ucomi(&F, x4_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_1a66bd0; }
    goto L_1a66a2f;
L_1a66a2f:
    x0_ = x4_;
    x_ADDSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1a66bd0; }
    goto L_1a66a40;
L_1a66a40:
    x_MULSS(&x7_, XLDS((R(5)+0xffffffffffffffc4ull), 4));
    x0_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x5_, XLDS((R(5)+0xffffffffffffffc8ull), 4));
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffffccull), 4));
    x_DIVSS(&x0_, x6_);
    x_ADDSS(&x7_, x5_);
    x1_ = x0_;
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x7_, x3_);
    XSTS((R(5)+0xffffffffffffffa4ull), x1_, 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x0_, x4_);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    goto L_1a66baa;
L_1a66a81:
    x0_ = x6_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d864ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1a66bd0; }
    goto L_1a66a98;
L_1a66a98:
    x3_ = XLDS((R(4)+0x50ull), 4);
    x4_ = XLDS((R(4)+0x54ull), 4);
    x_SUBSS(&x3_, x2_);
    x10_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x4_, x7_);
    x7_ = XLDS((R(4)+0x58ull), 4);
    x_DIVSS(&x10_, x6_);
    x_SUBSS(&x7_, x13_);
    x0_ = x3_;
    x2_ = x4_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x11_);
    x11_ = XLDS(0x1f6e154ull, 4);
    x1_ = x7_;
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x2_, x10_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_1a66bd0; }
    goto L_1a66afc;
L_1a66afc:
    x6_ = XLDS(0x1f6db94ull, 4);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1a66bd0; }
    goto L_1a66b0d;
L_1a66b0d:
    x13_ = XLDS((R(4)+0x40ull), 4);
    x5_ = x4_;
    x_MULSS(&x5_, XLDS((R(5)+0xffffffffffffffc0ull), 4));
    x0_ = x7_;
    x_MULSS(&x4_, x14_);
    x1_ = x13_;
    x_MULSS(&x0_, x15_);
    x_MULSS(&x7_, x14_);
    x_SUBSS(&x5_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffc0ull), 4));
    x_MULSS(&x3_, x15_);
    x_SUBSS(&x7_, x0_);
    x0_ = XLDS((R(5)+0x188ull), 4);
    x_SUBSS(&x3_, x4_);
    x4_ = XLDS((R(4)+0x6cull), 4);
    x_MULSS(&x4_, x5_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x4_, x10_);
    rt_ucomi(&F, x4_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_1a66bd0; }
    goto L_1a66b78;
L_1a66b78:
    x0_ = x4_;
    x_ADDSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1a66bd0; }
    goto L_1a66b84;
L_1a66b84:
    x_MULSS(&x7_, XLDS((R(5)+0xffffffffffffffc4ull), 4));
    x_MULSS(&x5_, XLDS((R(5)+0xffffffffffffffc8ull), 4));
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffffccull), 4));
    x_ADDSS(&x7_, x5_);
    XSTS((R(5)+0xffffffffffffffa4ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffa0ull), x4_, 4);
    x_ADDSS(&x7_, x3_);
    x_MULSS(&x7_, x10_);
    goto L_1a66baa;
L_1a66baa:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1a66bd0; }
    goto L_1a66bb2;
L_1a66bb2:
    rt_ucomi(&F, x7_.f[0], (XLDS((R(5)+0xffffffffffffffd0ull), 4)).f[0]);
    R(9) = (uint32_t)(LDS8((R(5)+0x198ull)));
    if (CC_A(&F)) { goto L_1a66bd8; }
    goto L_1a66bc0;
L_1a66bc0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a66bcb; }
    goto L_1a66bc6;
L_1a66bc6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a66bd8; }
    goto L_1a66bcb;
L_1a66bcb:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a66be0;
L_1a66bd0:
    R(9) = (uint32_t)(LDS8((R(5)+0x198ull)));
    goto L_1a66bd8;
L_1a66bd8:
    x7_ = XLDS(0x1f6e0e4ull, 4);
    goto L_1a66be0;
L_1a66be0:
    x0_ = XLDS((R(4)+0x78ull), 4);
    x12_ = XLDS((R(4)+0x70ull), 4);
    x10_ = XLDS((R(4)+0x40ull), 4);
    x13_ = XLDS((R(4)+0x74ull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x14_ = XLD((R(10)+0x8ull), 4);
    x6_ = XLD((R(10)+0x4ull), 4);
    x_SUBSS(&x0_, x14_);
    x11_ = XLDS((R(5)+0x188ull), 4);
    x_SUBSS(&x12_, x6_);
    x4_ = XLD((R(10)), 4);
    x5_ = x11_;
    x15_ = XLDS((R(4)+0x6cull), 4);
    x_SUBSS(&x13_, x4_);
    x2_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_SUBSS(&x1_, x4_);
    x3_ = XLDS((R(4)+0x7cull), 4);
    x_SUBSS(&x2_, x6_);
    x_MULSS(&x5_, x0_);
    x_SUBSS(&x3_, x14_);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = x10_;
    x_MULSS(&x0_, x12_);
    XSTS((R(4)+0x70ull), x12_, 4);
    x12_ = x10_;
    x_MULSS(&x12_, x13_);
    XSTS((R(4)+0x74ull), x13_, 4);
    x_SUBSS(&x5_, x0_);
    XSTS((R(5)+0xffffffffffffff84ull), x1_, 4);
    x0_ = x15_;
    x_MULSS(&x0_, XLDS((R(4)+0x78ull), 4));
    x13_ = x15_;
    x_MULSS(&x13_, XLDS((R(4)+0x70ull), 4));
    XSTS((R(5)+0xffffffffffffff80ull), x2_, 4);
    x_SUBSS(&x12_, x0_);
    XSTS((R(4)+0x7cull), x3_, 4);
    x0_ = x11_;
    x_MULSS(&x0_, XLDS((R(4)+0x74ull), 4));
    x10_ = x12_;
    x_MULSS(&x10_, x2_);
    x_SUBSS(&x13_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x10_, x0_);
    x_ADDSS(&x10_, x1_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a66e1b; }
    goto L_1a66cdd;
L_1a66cdd:
    rt_ucomi(&F, x10_.f[0], (XLDS(0x1f6d864ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1a66f6f; }
    goto L_1a66ceb;
L_1a66ceb:
    x2_ = XLDS((R(4)+0x50ull), 4);
    x11_ = x10_;
    x_MULSS(&x11_, XLDS(0x1f6d8f0ull, 4));
    x_SUBSS(&x2_, x4_);
    x4_ = XLDS((R(4)+0x54ull), 4);
    x_SUBSS(&x4_, x6_);
    x6_ = XLDS((R(4)+0x58ull), 4);
    x_SUBSS(&x6_, x14_);
    x0_ = x2_;
    x_MULSS(&x0_, x5_);
    x3_ = x4_;
    x_MULSS(&x3_, x12_);
    x1_ = x6_;
    x12_ = x11_;
    x_MULSS(&x1_, x13_);
    x_XORPS(&x12_, XLDS(0x1f70010ull, 16));
    x_ADDSS(&x11_, x10_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1a66f6f; }
    goto L_1a66d51;
L_1a66d51:
    rt_ucomi(&F, x3_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1a66f6f; }
    goto L_1a66d5b;
L_1a66d5b:
    x13_ = XLDS((R(4)+0x40ull), 4);
    x5_ = x4_;
    x_MULSS(&x4_, XLDS((R(5)+0xffffffffffffff84ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff80ull), 4));
    x1_ = x13_;
    x_MULSS(&x5_, XLDS((R(4)+0x7cull), 4));
    x_MULSS(&x6_, XLDS((R(5)+0xffffffffffffff84ull), 4));
    x_SUBSS(&x5_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0x7cull), 4));
    x_MULSS(&x2_, XLDS((R(5)+0xffffffffffffff80ull), 4));
    x_SUBSS(&x6_, x0_);
    x0_ = XLDS((R(5)+0x188ull), 4);
    x_SUBSS(&x2_, x4_);
    x4_ = x15_;
    x_MULSS(&x4_, x5_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    rt_ucomi(&F, x4_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1a66f6f; }
    goto L_1a66dc5;
L_1a66dc5:
    x0_ = x4_;
    x_ADDSS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1a66f6f; }
    goto L_1a66dd6;
L_1a66dd6:
    x_MULSS(&x6_, XLDS((R(4)+0x70ull), 4));
    x0_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x5_, XLDS((R(4)+0x74ull), 4));
    x_MULSS(&x2_, XLDS((R(4)+0x78ull), 4));
    x_DIVSS(&x0_, x10_);
    x_ADDSS(&x6_, x5_);
    x1_ = x0_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x6_, x2_);
    XSTS((R(5)+0xffffffffffffff9cull), x1_, 4);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x0_, x4_);
    XSTS((R(5)+0xffffffffffffff98ull), x0_, 4);
    goto L_1a66f4b;
L_1a66e1b:
    x0_ = x10_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d864ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1a66f6f; }
    goto L_1a66e33;
L_1a66e33:
    x3_ = XLDS((R(4)+0x50ull), 4);
    x11_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x3_, x4_);
    x4_ = XLDS((R(4)+0x54ull), 4);
    x_SUBSS(&x4_, x6_);
    x6_ = XLDS((R(4)+0x58ull), 4);
    x_DIVSS(&x11_, x10_);
    x_SUBSS(&x6_, x14_);
    x0_ = x3_;
    x2_ = x4_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x12_);
    x12_ = XLDS(0x1f6e154ull, 4);
    x1_ = x6_;
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x2_, x11_);
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1a66f6f; }
    goto L_1a66e97;
L_1a66e97:
    x10_ = XLDS(0x1f6db94ull, 4);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1a66f6f; }
    goto L_1a66eaa;
L_1a66eaa:
    x13_ = XLDS((R(4)+0x40ull), 4);
    x5_ = x4_;
    x_MULSS(&x4_, XLDS((R(5)+0xffffffffffffff84ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff80ull), 4));
    x1_ = x13_;
    x_MULSS(&x5_, XLDS((R(4)+0x7cull), 4));
    x_MULSS(&x6_, XLDS((R(5)+0xffffffffffffff84ull), 4));
    x_SUBSS(&x5_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLDS((R(4)+0x7cull), 4));
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffff80ull), 4));
    x_SUBSS(&x6_, x0_);
    x0_ = XLDS((R(5)+0x188ull), 4);
    x_SUBSS(&x3_, x4_);
    x4_ = x15_;
    x_MULSS(&x4_, x5_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x4_, x11_);
    rt_ucomi(&F, x4_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_1a66f6f; }
    goto L_1a66f15;
L_1a66f15:
    x0_ = x4_;
    x_ADDSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_1a66f6f; }
    goto L_1a66f22;
L_1a66f22:
    x_MULSS(&x6_, XLDS((R(4)+0x70ull), 4));
    x_MULSS(&x5_, XLDS((R(4)+0x74ull), 4));
    x_MULSS(&x3_, XLDS((R(4)+0x78ull), 4));
    x_ADDSS(&x6_, x5_);
    XSTS((R(5)+0xffffffffffffff9cull), x2_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x4_, 4);
    x_ADDSS(&x6_, x3_);
    x_MULSS(&x6_, x11_);
    goto L_1a66f4b;
L_1a66f4b:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1a66f6f; }
    goto L_1a66f53;
L_1a66f53:
    rt_ucomi(&F, x6_.f[0], (XLDS((R(5)+0xffffffffffffffd0ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1a66f6f; }
    goto L_1a66f59;
L_1a66f59:
    R(0) = (uint32_t)(LD8((R(11)+R(3)*4+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a66f6a; }
    goto L_1a66f65;
L_1a66f65:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a66f6f; }
    goto L_1a66f6a;
L_1a66f6a:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a66f77;
L_1a66f6f:
    x6_ = XLDS(0x1f6e0e4ull, 4);
    goto L_1a66f77;
L_1a66f77:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6711e; }
    goto L_1a66f80;
L_1a66f80:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1a6711e; }
    goto L_1a66f89;
L_1a66f89:
    x12_ = XLDS((R(4)+0x50ull), 4);
    R(8) = (R(5)+0x40ull);
    x11_ = XLDS((R(5)+0x188ull), 4);
    x0_ = x15_;
    x10_ = XLDS((R(4)+0x40ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    x14_ = XLDS((R(4)+0x54ull), 4);
    x1_ = x10_;
    x13_ = XLDS((R(4)+0x58ull), 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(6) = LDS64((R(5)+0x160ull));
    R(1) = R(13);
    x_MULSS(&x0_, x7_);
    R(2) = R(6);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x0_, x12_);
    x_ADDSS(&x1_, x13_);
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff88ull), 4));
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffff94ull), 4));
    XSTS((R(5)+0x40ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x0_, x7_);
    XSTS((R(5)+0x48ull), x1_, 4);
    x_ADDSS(&x0_, x14_);
    XSTS((R(5)+0x44ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a6701full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a68cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6728e; }
    goto L_1a67027;
L_1a67027:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6709d; }
    goto L_1a6702c;
L_1a6702c:
    x0_ = x15_;
    R(9) = (uint32_t)((R(3)+0x1ull));
    x_MULSS(&x0_, x6_);
    R(8) = (R(5)+0x50ull);
    R(2) = R(6);
    x1_ = x10_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x0_, x12_);
    x_ADDSS(&x1_, x13_);
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff88ull), 4));
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffff94ull), 4));
    XSTS((R(5)+0x50ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x0_, x6_);
    XSTS((R(5)+0x58ull), x1_, 4);
    x_ADDSS(&x0_, x14_);
    XSTS((R(5)+0x54ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff9cull), 4);
    goto L_1a67087;
L_1a67087:
    R(1) = R(13);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a67095ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a68cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6728e; }
    goto L_1a6709d;
L_1a6709d:
    R(6) = (uint32_t)(CVTT32((double)(XLDS((R(4)+0x44ull), 4)).f[0]));
    R(10) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(9) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(7) = (uint32_t)(LDS32((R(4)+0x68ull)));
    R(3) = (uint32_t)(LDS32((R(4)+0x64ull)));
    x15_ = XLDS((R(4)+0x60ull), 4);
    x14_ = XLDS((R(4)+0x4cull), 4);
    x13_ = XLDS((R(4)+0x48ull), 4);
    x12_ = XLDS((R(4)+0x5cull), 4);
    goto L_1a670cf;
L_1a670cf:
    rt_ucomi(&F, x9_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_1a6723a; }
    goto L_1a670d9;
L_1a670d9:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(15) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    rt_ucomi(&F, x1_.f[0], (XLDS(0x1f6e120ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1a6728e; }
    goto L_1a670f4;
L_1a670f4:
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1a6728e; }
    goto L_1a67105;
L_1a67105:
    x_ADDSS(&x13_, XLDS((R(4)+0x44ull), 4));
    x_ADDSS(&x9_, XLDS((R(5)+0xffffffffffffffe4ull), 4));
    XSTS((R(4)+0x48ull), x13_, 4);
    goto L_1a67270;
L_1a6711e:
    x11_ = XLDS((R(5)+0x188ull), 4);
    x10_ = XLDS((R(4)+0x40ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a67131ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a6709d; }
    goto L_1a67137;
L_1a67137:
    rt_ucomi(&F, x6_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a6713aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a6709d; }
    goto L_1a67140;
L_1a67140:
    x12_ = XLDS((R(4)+0x50ull), 4);
    R(8) = (R(5)+0x60ull);
    x14_ = XLDS((R(4)+0x54ull), 4);
    x0_ = x15_;
    x13_ = XLDS((R(4)+0x58ull), 4);
    x1_ = x10_;
    R(7) = LDS64((R(5)+0x160ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, x6_);
    R(2) = R(7);
    R(1) = R(13);
    x_MULSS(&x1_, x6_);
    R(9) = (uint32_t)((R(3)+0x1ull));
    x_ADDSS(&x0_, x12_);
    x_ADDSS(&x1_, x13_);
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff88ull), 4));
    XSTS((R(5)+0x60ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x0_, x6_);
    x6_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x0_, x14_);
    XSTS((R(5)+0x68ull), x1_, 4);
    XSTS((R(5)+0x64ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff9cull), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a671cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a68cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6728e; }
    goto L_1a671d3;
L_1a671d3:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a671d6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a6709d; }
    goto L_1a671dc;
L_1a671dc:
    x0_ = x15_;
    R(8) = (R(5)+0x70ull);
    x_MULSS(&x0_, x7_);
    x1_ = x10_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(7);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x0_, x12_);
    x_ADDSS(&x1_, x13_);
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffff88ull), 4));
    x_MULSS(&x1_, x6_);
    XSTS((R(5)+0x70ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x0_, x7_);
    XSTS((R(5)+0x78ull), x1_, 4);
    x_ADDSS(&x0_, x14_);
    XSTS((R(5)+0x74ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a67235ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a67087;
L_1a6723a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(14)+R(3)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    rt_ucomi(&F, x1_.f[0], (XLDS(0x1f6e120ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1a6728e; }
    goto L_1a67251;
L_1a67251:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(7) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1a6728e; }
    goto L_1a6725d;
L_1a6725d:
    x_ADDSS(&x14_, XLDS((R(5)+0xffffffffffffff8cull), 4));
    x_ADDSS(&x8_, XLDS((R(5)+0xffffffffffffffe8ull), 4));
    XSTS((R(4)+0x4cull), x14_, 4);
    goto L_1a67270;
L_1a67270:
    rt_ucomi(&F, x15_.f[0], (XLDS(0x1f6db70ull, 4)).f[0]);
    R(11) = LDS64((R(5)+0x80ull));
    x2_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    x7_ = x12_;
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a67288ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a66660; }
    goto L_1a6728e;
L_1a6728e:
    x14_ = XLDS((R(4)+0x1a0ull), 16);
    x13_ = XLDS((R(4)+0x1b0ull), 16);
    x12_ = XLDS((R(4)+0x1c0ull), 16);
    x11_ = XLDS((R(4)+0x1d0ull), 16);
    x10_ = XLDS((R(4)+0x1e0ull), 16);
    x9_ = XLDS((R(4)+0x1f0ull), 16);
    x8_ = XLDS((R(4)+0x200ull), 16);
    x6_ = XLDS((R(4)+0x220ull), 16);
    R(15) = LDS64((R(4)+0x230ull));
    R(14) = LDS64((R(4)+0x278ull));
    R(13) = LDS64((R(4)+0x270ull));
    R(12) = LDS64((R(4)+0x268ull));
    x15_ = XLDS((R(4)+0x190ull), 16);
    goto L_1a672fe;
L_1a672fe:
    x7_ = XLDS((R(4)+0x210ull), 16);
    { uint64_t a_ = R(4), b_ = 0x238ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a67320(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1a67320:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1a67332ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1a6cd70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    R(7) = LD64((R(3)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6735b; }
    goto L_1a67340;
L_1a67340:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1a6735b; }
    goto L_1a67344;
L_1a67344:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a6735b; }
    goto L_1a67349;
L_1a67349:
    R(4) -= 8; STS64(R(4), 0x1a6734eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a6735bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1a6735b;
L_1a6735b:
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

void F_1a67370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a67370:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)+0x14ull), 4);
    x0_ = XLD((R(2)+0x10ull), 4);
    x3_ = x1_;
    x2_ = XLD((R(2)+0x18ull), 4);
    x_ADDSS(&x3_, x1_);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(2)+0xcull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x6_ = x7_;
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x_ADDSS(&x6_, x7_);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x4_ = x3_;
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = x0_;
    x_ADDSS(&x11_, x0_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    x_MULSS(&x3_, x2_);
    x12_ = x6_;
    x_MULSS(&x12_, x0_);
    x5_ = x6_;
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    x10_ = x11_;
    x_MULSS(&x5_, x1_);
    x8_ = x11_;
    x_MULSS(&x8_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x10_, x1_);
    x_MULSS(&x11_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x4_, x1_);
    x13_ = x2_;
    x_MULSS(&x7_, x6_);
    x_SUBSS(&x13_, x8_);
    x1_ = x3_;
    x_ADDSS(&x1_, x12_);
    x_SUBSS(&x12_, x3_);
    x3_ = x10_;
    x_ADDSS(&x3_, x0_);
    x_SUBSS(&x10_, x0_);
    x_SUBSS(&x2_, x7_);
    XSTS((R(4)+0xcull), x1_, 4);
    x_SUBSS(&x13_, x4_);
    x1_ = x5_;
    XSTS((R(4)+0x10ull), x12_, 4);
    x_SUBSS(&x1_, x11_);
    x14_ = x12_;
    x_ADDSS(&x11_, x5_);
    x6_ = x3_;
    x9_ = x2_;
    x12_ = x10_;
    XSTS((R(4)+0x18ull), x13_, 4);
    x_SUBSS(&x2_, x8_);
    x_SUBSS(&x9_, x4_);
    XST((R(0)+0x8ull), x1_, 4);
    XST((R(0)+0x10ull), x3_, 4);
    x15_ = x11_;
    x0_ = XLD((R(2)), 4);
    x1_ = XLD((R(2)+0x4ull), 4);
    x7_ = x2_;
    x8_ = XLDS((R(4)+0xcull), 4);
    x_MULSS(&x13_, x0_);
    x_MULSS(&x14_, x0_);
    x_MULSS(&x15_, x0_);
    x0_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(4)+0x14ull), x11_, 4);
    x11_ = x9_;
    x5_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x7_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x8_, x1_);
    XSTS((R(4)+0x4ull), x0_, 4);
    x_MULSS(&x11_, x1_);
    x_MULSS(&x12_, x1_);
    x1_ = x10_;
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x11_);
    XST((R(0)+0x18ull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x0_, x2_);
    XST((R(0)+0x20ull), x0_, 4);
    x0_ = x10_;
    x4_ = XLDS((R(4)+0x14ull), 4);
    x_MULSS(&x0_, x8_);
    x2_ = x4_;
    x3_ = x4_;
    x_MULSS(&x2_, x13_);
    x_MULSS(&x3_, x14_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x10_, x12_);
    x0_ = XLDS((R(4)+0x4ull), 4);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x4_, x15_);
    x_ADDSS(&x0_, x2_);
    x2_ = x12_;
    x_MULSS(&x2_, x9_);
    x_ADDSS(&x4_, x10_);
    XSTS((R(4)+0x4ull), x0_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    x_ADDSS(&x0_, x3_);
    XST((R(0)+0x18ull), x0_, 4);
    x0_ = XLD((R(0)+0x20ull), 4);
    x_ADDSS(&x0_, x4_);
    XST((R(0)+0x20ull), x0_, 4);
    x1_ = XLD((R(0)+0x10ull), 4);
    x0_ = x1_;
    x10_ = x1_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x7_);
    XSTS((R(4)), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, x9_);
    XST((R(0)+0x10ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x1_, x9_);
    x9_ = XLDS((R(4)+0x10ull), 4);
    x3_ = x9_;
    x_MULSS(&x10_, x6_);
    x4_ = x9_;
    x_MULSS(&x3_, x13_);
    x_MULSS(&x4_, x14_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x9_, x15_);
    x0_ = XLDS((R(4)), 4);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x9_, x2_);
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x10_, x4_);
    XSTS((R(4)), x0_, 4);
    XSTS((R(4)+0x8ull), x10_, 4);
    x0_ = XLD((R(0)+0x10ull), 4);
    x_ADDSS(&x0_, x9_);
    XST((R(0)+0x10ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x10_ = x0_;
    x9_ = x0_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x10_, x5_);
    XST((R(0)+0x8ull), x0_, 4);
    x4_ = XLDS((R(4)+0xcull), 4);
    x5_ = XLDS((R(4)+0x18ull), 4);
    x0_ = x4_;
    x1_ = x4_;
    x_MULSS(&x0_, x8_);
    x2_ = x5_;
    x_MULSS(&x1_, x11_);
    x3_ = x5_;
    x_MULSS(&x2_, x13_);
    x_MULSS(&x3_, x14_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x9_, x6_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x4_, x12_);
    x_MULSS(&x5_, x15_);
    x_ADDSS(&x10_, x2_);
    x_ADDSS(&x9_, x3_);
    x_ADDSS(&x5_, x4_);
    XSTS((R(4)+0x10ull), x10_, 4);
    XSTS((R(4)+0x14ull), x9_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x0_, x5_);
    XST((R(0)+0x8ull), x0_, 4);
    x1_ = XLD((R(8)+0x8ull), 4);
    x0_ = XLD((R(8)+0x4ull), 4);
    x3_ = x1_;
    x7_ = XLD((R(8)), 4);
    x_ADDSS(&x3_, x1_);
    x2_ = XLD((R(8)+0xcull), 4);
    x10_ = x0_;
    x_ADDSS(&x10_, x0_);
    x6_ = x7_;
    x_ADDSS(&x6_, x7_);
    x4_ = x3_;
    x_MULSS(&x3_, x2_);
    x9_ = x10_;
    x_MULSS(&x4_, x1_);
    x_MULSS(&x9_, x1_);
    x8_ = x10_;
    x_MULSS(&x10_, x2_);
    x5_ = x6_;
    x_MULSS(&x8_, x0_);
    x11_ = x6_;
    x_MULSS(&x11_, x0_);
    x12_ = x3_;
    x_MULSS(&x5_, x1_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x12_, x11_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_SUBSS(&x11_, x3_);
    x13_ = x2_;
    x_MULSS(&x6_, x7_);
    x7_ = XLDS((R(4)+0x10ull), 4);
    x_SUBSS(&x13_, x8_);
    x1_ = x5_;
    x_SUBSS(&x2_, x6_);
    x_SUBSS(&x1_, x10_);
    x_ADDSS(&x10_, x5_);
    x5_ = XLDS((R(4)+0x14ull), 4);
    x_SUBSS(&x13_, x4_);
    x6_ = x2_;
    x_SUBSS(&x2_, x8_);
    x8_ = XLDS((R(4)+0x4ull), 4);
    x_SUBSS(&x6_, x4_);
    XSTS((R(4)+0x18ull), x1_, 4);
    x4_ = x9_;
    x_SUBSS(&x9_, x0_);
    x3_ = x10_;
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x3_, x5_);
    x0_ = XLDS((R(4)), 4);
    x14_ = x2_;
    x_MULSS(&x14_, XLD((R(0)+0x18ull), 4));
    x15_ = x8_;
    x_MULSS(&x0_, x9_);
    x1_ = x9_;
    x_MULSS(&x1_, XLDS((R(4)+0x8ull), 4));
    x_MULSS(&x15_, x2_);
    x_MULSS(&x2_, XLD((R(0)+0x20ull), 4));
    x_ADDSS(&x3_, x1_);
    XSTS((R(4)+0xcull), x2_, 4);
    x2_ = x7_;
    x_MULSS(&x9_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x14_, x3_);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x10_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0xcull), 4);
    x_ADDSS(&x10_, x9_);
    x9_ = x8_;
    x_MULSS(&x9_, x4_);
    x8_ = x4_;
    x_ADDSS(&x15_, x2_);
    x_ADDSS(&x0_, x10_);
    XSTS((R(4)+0xcull), x0_, 4);
    x_MULSS(&x4_, XLD((R(0)+0x20ull), 4));
    R(11) = (R(4)+0xc8ull);
    x_MULSS(&x8_, XLD((R(0)+0x18ull), 4));
    x3_ = x11_;
    x10_ = XLDS((R(4)+0x18ull), 4);
    x1_ = x6_;
    x_MULSS(&x1_, XLDS((R(4)+0x8ull), 4));
    x2_ = x7_;
    x0_ = XLDS((R(4)), 4);
    x7_ = XLDS((R(4)+0x4ull), 4);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x6_, XLD((R(0)+0x10ull), 4));
    x_MULSS(&x2_, x11_);
    x_MULSS(&x11_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, x5_);
    x0_ = XLDS((R(4)), 4);
    x_ADDSS(&x11_, x6_);
    x_MULSS(&x0_, x12_);
    x6_ = x10_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x7_, x10_);
    x_ADDSS(&x9_, x2_);
    x1_ = x12_;
    x_MULSS(&x1_, XLDS((R(4)+0x8ull), 4));
    x_ADDSS(&x4_, x11_);
    x11_ = XLDS((R(4)+0x10ull), 4);
    x_ADDSS(&x8_, x3_);
    x3_ = x13_;
    x2_ = x11_;
    x_MULSS(&x2_, x13_);
    XSTS((R(4)+0x1cull), x4_, 4);
    x_MULSS(&x13_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x12_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x6_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x10_, XLD((R(0)+0x20ull), 4));
    x_ADDSS(&x13_, x12_);
    x12_ = XLDS((R(4)), 4);
    x_ADDSS(&x7_, x2_);
    x2_ = XLD((R(8)+0x10ull), 4);
    x_MULSS(&x3_, x5_);
    x0_ = x2_;
    x5_ = XLD((R(8)+0x18ull), 4);
    x_ADDSS(&x10_, x13_);
    x_MULSS(&x0_, XLDS((R(4)+0x14ull), 4));
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(0)+0x18ull), 4));
    x_ADDSS(&x3_, x1_);
    x13_ = XLDS((R(4)+0x4ull), 4);
    x_MULSS(&x11_, x2_);
    x_MULSS(&x2_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x6_, x3_);
    x3_ = XLD((R(8)+0x14ull), 4);
    x_MULSS(&x13_, x5_);
    x1_ = x3_;
    x_MULSS(&x5_, XLD((R(0)+0x20ull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0x8ull), 4));
    x_MULSS(&x12_, x3_);
    x_MULSS(&x3_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x0_, x1_);
    R(0) = R(1);
    XST((R(1)), x7_, 4);
    x_ADDSS(&x11_, x12_);
    XST((R(1)+0x4ull), x6_, 4);
    XST((R(1)+0x8ull), x10_, 4);
    x_ADDSS(&x2_, x3_);
    XST((R(1)+0xcull), x9_, 4);
    x_ADDSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x1cull), 4);
    XST((R(1)+0x14ull), x0_, 4);
    x_ADDSS(&x13_, x11_);
    x0_ = XLDS((R(4)+0xcull), 4);
    XST((R(1)+0x10ull), x8_, 4);
    x_ADDSS(&x5_, x2_);
    XST((R(1)+0x20ull), x0_, 4);
    XST((R(1)+0x18ull), x15_, 4);
    XST((R(1)+0x1cull), x14_, 4);
    XST((R(1)+0x24ull), x13_, 4);
    XST((R(1)+0x28ull), x4_, 4);
    XST((R(1)+0x2cull), x5_, 4);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLDS((R(4)+0x40ull), 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x15_ = XLDS((R(4)+0x20ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a679c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1a679c0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d3ae80ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a679e2; }
    goto L_1a679d8;
L_1a679d8:
    R(2) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x1a679e2ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1a679e2;
L_1a679e2:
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

void F_1a679f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1a679f0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d3ae80ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a67a12; }
    goto L_1a67a08;
L_1a67a08:
    R(2) = (uint32_t)(0x60ull);
    R(4) -= 8; STS64(R(4), 0x1a67a12ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1a67a12;
L_1a67a12:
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

void F_1a67a20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1a67a20:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    R(10) = (uint32_t)(LD32((R(1))));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(LD32((R(1)+0x4ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(10); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(10) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(11) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(8) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(11); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(11) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a67a76; }
    goto L_1a67a69;
L_1a67a69:
    R(6) = (uint32_t)(0x1ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)((R(6)+0x1ull));
    goto L_1a67a8d;
L_1a67a76:
    R(7) = (uint32_t)(0x1ull);
    R(9) = (uint32_t)((R(7)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a67a8d; }
    goto L_1a67a84;
L_1a67a84:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)((R(7)+0x1ull));
    goto L_1a67a8d;
L_1a67a8d:
    x3_ = XLDS(0x1f6db88ull, 4);
    R(0) = (uint32_t)((R(6)+R(6)));
    x2_ = XLDS(0x1f6da9cull, 4);
    x4_ = x3_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_XORPS(&x1_, x1_);
    R(6) = LDS64((R(4)+0x18ull));
    x0_ = XLD((R(1)+R(2)*4), 4);
    R(1) = (uint32_t)((R(5)+0xffffffffffffffffull));
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    R(8) = (uint32_t)(LD32((R(3)+R(2)*4)));
    x_DIVSS(&x4_, x0_);
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(5); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_ = x4_;
    x_MULSS(&x4_, XLD((R(3)+R(9)*4), 4));
    x_MULSS(&x0_, XLD((R(3)+R(7)*4), 4));
    R(3) = LDS64((R(4)+0x8ull));
    R(7) = LDS64((R(4)+0x20ull));
    x_ADDSS(&x4_, x3_);
    x1_.f[0] = (float)((int64_t)(int64_t)R(1));
    x_ADDSS(&x0_, x3_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x4_, x1_);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x4_, x2_);
    R(1) = CVTT64((double)(x0_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(5); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(5) = LDS64((R(4)+0x10ull));
    R(1) = CVTT64((double)(x4_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1a67b20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_1a67b20:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x80ull));
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(15) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(4)+0x80ull);
    R(1) = R(3);
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(0) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a67b61ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(3)));
    R(2) = (R(4)+0x20ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a67b74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(3)));
    R(2) = (R(4)+0x21ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a67b87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(3)));
    R(2) = (R(4)+0x22ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a67b9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = LDS8((R(4)+0x80ull)), b_ = 0x49ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a67c90; }
    goto L_1a67ba8;
L_1a67ba8:
    { uint64_t a_ = LDS8((R(4)+0x20ull)), b_ = 0x43ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a67c90; }
    goto L_1a67bb3;
L_1a67bb3:
    { uint64_t a_ = LDS8((R(4)+0x21ull)), b_ = 0x45ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a67c90; }
    goto L_1a67bbe;
L_1a67bbe:
    R(0) = (uint32_t)(LDS8((R(4)+0x22ull)));
    R(2) = (R(4)+0x80ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    STS64((R(4)+0x50ull), R(7));
    R(7) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(3);
    ST8((R(7)), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a67be9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(3)));
    R(2) = (R(4)+0x20ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a67bfcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(3)));
    R(2) = (R(4)+0x21ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a67c0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(3)));
    R(2) = (R(4)+0x22ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a67c22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LDS8((R(4)+0x80ull))));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a67c8c; }
    goto L_1a67c32;
L_1a67c32:
    R(8) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LDS8((R(4)+0x20ull))));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a67c8c; }
    goto L_1a67c41;
L_1a67c41:
    R(8) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LDS8((R(4)+0x21ull))));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a67c8c; }
    goto L_1a67c50;
L_1a67c50:
    R(8) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LDS8((R(4)+0x22ull))));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a67c8c; }
    goto L_1a67c5f;
L_1a67c5f:
    R(1) = (uint32_t)(LD8((R(7))));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a67c6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1a6c820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LDS64((R(4)+0x70ull));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a67c73;
L_1a67c73:
    R(7) = LDS64((R(4)+0x50ull));
    goto L_1a67c78;
L_1a67c78:
    R(3) = LDS64((R(4)+0x58ull));
    R(5) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1a67c8c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1a67c8eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1a67c73;
L_1a67c90:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1a67c92ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1a67c78;
}

void F_1a67ca0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_1a67ca0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    STS64((R(5)+0x10ull), R(3));
    R(0) = (uint32_t)(0xffull);
    STS64((R(5)+0x18ull), R(6));
    R(3) = R(8);
    STS64((R(5)+0x20ull), R(7));
    STS64((R(5)+0x28ull), R(14));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a67d26; }
    goto L_1a67ccb;
L_1a67ccb:
    R(0) = (R(14)+0xfull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a67ce1; }
    goto L_1a67cd7;
L_1a67cd7:
    R(0) = 0xffffffffffffff0ull;
    goto L_1a67ce1;
L_1a67ce1:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a67ceaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(9)));
    R(1) = R(9);
    R(7) = (R(4)+0x20ull);
    R(2) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a67d00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a67d66; }
    goto L_1a67d05;
L_1a67d05:
    goto L_1a67d10;
L_1a67d10:
    R(0) = (uint32_t)(LD8((R(7))));
    R(7) = (R(7)+0x1ull);
    ST16((R(3)), (uint64_t)(uint16_t)R(0));
    R(3) = (R(3)+0x2ull);
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0x1a67d22ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_1a67d10; }
    goto L_1a67d24;
L_1a67d24:
    goto L_1a67d66;
L_1a67d26:
    R(0) = LD64((R(9)));
    R(8) = (uint32_t)((R(14)+R(14)));
    R(2) = R(3);
    R(1) = R(9);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a67d35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = LDS8((R(5)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a67d66; }
    goto L_1a67d3b;
L_1a67d3b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a67d66; }
    goto L_1a67d40;
L_1a67d40:
    R(2) = R(14);
    goto L_1a67d50;
L_1a67d50:
    R(1) = (uint32_t)(LD8((R(3))));
    R(0) = (uint32_t)(LD8((R(3)+0x1ull)));
    ST8((R(3)), (uint64_t)(uint8_t)R(0));
    ST8((R(3)+0x1ull), (uint64_t)(uint8_t)R(1));
    R(3) = (R(3)+0x2ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0x1a67d64ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_1a67d50; }
    goto L_1a67d66;
L_1a67d66:
    R(3) = LDS64((R(5)+0x10ull));
    R(6) = LDS64((R(5)+0x18ull));
    R(7) = LDS64((R(5)+0x20ull));
    R(14) = LDS64((R(5)+0x28ull));
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_1a67d80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1a67d80:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0xffull);
    R(7) = R(9);
    R(3) = R(8);
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a67de4; }
    goto L_1a67d9f;
L_1a67d9f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a67e3f; }
    goto L_1a67da7;
L_1a67da7:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1a67db0;
L_1a67db0:
    R(0) = (uint32_t)(LD8((R(3))));
    R(2) = (R(4)+0x30ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(8) = (uint32_t)(0x1ull);
    R(0) = LD64((R(7)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a67dcaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(3) = (R(3)+0x2ull);
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x1a67dd2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1a67db0; }
    goto L_1a67dd4;
L_1a67dd4:
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_1a67de4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a67e3f; }
    goto L_1a67de8;
L_1a67de8:
    STS64((R(4)+0x38ull), R(5));
    R(5) = (uint32_t)(LDS8((R(4)+0x50ull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1a67e00;
L_1a67e00:
    R(0) = (uint32_t)(LD16((R(3))));
    STS16((R(4)+0x30ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a67e1d; }
    goto L_1a67e0d;
L_1a67e0d:
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x31ull)));
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    STS8((R(4)+0x31ull), (uint64_t)(uint8_t)R(1));
    goto L_1a67e1d;
L_1a67e1d:
    R(0) = LD64((R(7)));
    R(2) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0x2ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a67e30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = R(3), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x1a67e38ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1a67e00; }
    goto L_1a67e3a;
L_1a67e3a:
    R(5) = LDS64((R(4)+0x38ull));
    goto L_1a67e3f;
L_1a67e3f:
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1a67e50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14];
L_1a67e50:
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
    STS8((R(5)+0x48ull), 0x45ull);
    R(8) = (uint32_t)(0x1ull);
    STS8((R(5)+0x40ull), 0x43ull);
    R(0) = LD64((R(12)));
    R(2) = (R(5)+0x38ull);
    R(1) = R(12);
    STS8((R(5)+0x38ull), 0x49ull);
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(9));
    STS8((R(5)+0x50ull), CC_E(&F));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a67e9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(12)));
    R(2) = (R(5)+0x40ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a67eadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(12)));
    R(2) = (R(5)+0x48ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a67ec0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(12)));
    R(2) = (R(5)+0x50ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a67ed3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(12)));
    R(2) = (R(5)+0x38ull);
    R(8) = (uint32_t)(0x1ull);
    STS8((R(5)+0x50ull), (uint64_t)(uint8_t)R(3));
    R(1) = R(12);
    STS8((R(5)+0x48ull), (uint64_t)(uint8_t)R(7));
    STS8((R(5)+0x40ull), (uint64_t)(uint8_t)R(6));
    STS8((R(5)+0x38ull), (uint64_t)(uint8_t)R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a67ef5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(12)));
    R(2) = (R(5)+0x40ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a67f08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(12)));
    R(2) = (R(5)+0x48ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a67f1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(12)));
    R(2) = (R(5)+0x50ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a67f2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = LDS8((R(5)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = (uint32_t)(LDS32((R(5)+0x58ull)));
    STS32((R(5)+0x38ull), (uint64_t)(uint32_t)R(1));
    if (CC_E(&F)) { goto L_1a67f52; }
    goto L_1a67f3a;
L_1a67f3a:
    R(0) = (uint32_t)(LDS8((R(5)+0x5bull)));
    R(2) = (uint32_t)(LDS8((R(5)+0x39ull)));
    STS8((R(5)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0x3aull)));
    STS8((R(5)+0x39ull), (uint64_t)(uint8_t)R(0));
    STS8((R(5)+0x3bull), (uint64_t)(uint8_t)R(1));
    STS8((R(5)+0x3aull), (uint64_t)(uint8_t)R(2));
    goto L_1a67f52;
L_1a67f52:
    R(0) = LD64((R(12)));
    R(2) = (R(5)+0x38ull);
    R(8) = (uint32_t)(0x4ull);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a67f65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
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

void F_1a67f80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1a67f80:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x60ull));
    R(6) = R(9);
    STS64((R(4)+0x20ull), R(0));
    R(3) = R(8);
    R(5) = R(2);
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x1a67fafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1a6d0a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(7)+0x18ull));
    STS64((R(4)+0x40ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a67ff6; }
    goto L_1a67fbd;
L_1a67fbd:
    R(0) = LDS64((R(4)+0x60ull));
    R(9) = R(6);
    R(8) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x1a67fd5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1a67f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LDS64((R(4)+0x60ull));
    R(9) = R(6);
    R(1) = LDS64((R(4)+0x40ull));
    R(8) = R(3);
    { uint64_t a_ = R(1), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x1a67ff6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1a67f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1a67ff6;
L_1a67ff6:
    R(0) = (uint32_t)(LD32((R(7)+0x24ull)));
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x4ull), r_);
    }
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}
