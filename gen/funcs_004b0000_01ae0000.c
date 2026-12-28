#define LIFTED 1
#include "rt.h"
void F_18f5c60(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_18fc4e0(CPU* __restrict);
void F_18fd390(CPU* __restrict);
void F_18fd500(CPU* __restrict);
void F_1a61680(CPU* __restrict);
void F_1a69580(CPU* __restrict);
void F_1a6d740(CPU* __restrict);
void F_1a6d9d0(CPU* __restrict);
void F_1a936c0(CPU* __restrict);
void F_1add380(CPU* __restrict);
void F_1adeb80(CPU* __restrict);
void F_1ae0440(CPU* __restrict);
void F_1ae1bd0(CPU* __restrict);
void F_1ae1cb0(CPU* __restrict);
void F_1ae1db0(CPU* __restrict);
void F_1ae1e40(CPU* __restrict);
void F_1ae1ed0(CPU* __restrict);
void F_1ae1f60(CPU* __restrict);
void F_1ae2070(CPU* __restrict);
void F_1ae2370(CPU* __restrict);
void F_1ae2740(CPU* __restrict);
void F_1ae27b0(CPU* __restrict);
void F_1ae27e0(CPU* __restrict);
void F_1ae2810(CPU* __restrict);
void F_1ae2840(CPU* __restrict);
void F_1ae2880(CPU* __restrict);
void F_1ae28b0(CPU* __restrict);
void F_1ae3400(CPU* __restrict);
void F_1ae3b90(CPU* __restrict);
void F_1ae3dc0(CPU* __restrict);
void F_1ae42d0(CPU* __restrict);
void F_1ae4390(CPU* __restrict);
void F_1ae4680(CPU* __restrict);
void F_1ae4d40(CPU* __restrict);
void F_1ae4f50(CPU* __restrict);
void F_1ae5160(CPU* __restrict);
void F_1ae5190(CPU* __restrict);
void F_1ae51e0(CPU* __restrict);
void F_1ae5230(CPU* __restrict);
void F_1ae53b0(CPU* __restrict);
void F_1ae5470(CPU* __restrict);
void F_1ae57d0(CPU* __restrict);
void F_1ae5860(CPU* __restrict);
void F_1ae58e0(CPU* __restrict);
void F_1ae5bc0(CPU* __restrict);
void F_1ae5f30(CPU* __restrict);
void F_1ae6400(CPU* __restrict);
void F_1ae6690(CPU* __restrict);
void F_1ae68e0(CPU* __restrict);
void F_1ae81d0(CPU* __restrict);
void F_1ae89d0(CPU* __restrict);
void F_1ae9ce0(CPU* __restrict);
void F_1af43a0(CPU* __restrict);
void F_1af5130(CPU* __restrict);
void F_1af5860(CPU* __restrict);
void F_1af5f80(CPU* __restrict);
void F_1af6570(CPU* __restrict);
void F_1afce40(CPU* __restrict);
void F_1aff1e0(CPU* __restrict);
void F_1b06af0(CPU* __restrict);
void F_1b06b60(CPU* __restrict);
void F_1b06df0(CPU* __restrict);
void F_1b07550(CPU* __restrict);
void F_1b07830(CPU* __restrict);
void F_1b07a90(CPU* __restrict);
void F_1b07cd0(CPU* __restrict);
void F_1b0b4e0(CPU* __restrict);
void F_1b0be60(CPU* __restrict);
void F_1b2d9b0(CPU* __restrict);
void F_1b2da70(CPU* __restrict);
void F_1b2dbf0(CPU* __restrict);
void F_1b2f250(CPU* __restrict);
void F_1b2fb90(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb8e64(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_b67010(CPU* __restrict);

void F_1ae0440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ae0440:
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
    R(12) = LD64((R(5)+0x368ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(6) = LD64((R(5)+0x360ull));
    R(15) = LD64((R(5)+0x358ull));
    ST32((R(5)+0x330ull), (uint64_t)(uint32_t)R(14));
    R(0) = (uint32_t)(LD8((R(12))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae0e5d; }
    goto L_1ae0623;
L_1ae0623:
    x5_ = XLDS(0x1d3c430ull, 16);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1ae0630;
L_1ae0630:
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
    R(1) = (uint32_t)(LD8((R(9)+R(6))));
    x0_ = XLD((R(8)+0x40ull), 16);
    x4_ = XLD((R(8)+0x50ull), 16);
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(8)+0xa0ull));
    x3_ = XLD((R(0)+R(2)*4), 16);
    R(0) = LD64((R(13)+0x10ull));
    R(2) = (R(1)+R(1)*2);
    x_ANDPS(&x3_, x5_);
    x1_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x2_, x3_, 170);
    x_MULPS(&x4_, x2_);
    x2_ = XLD((R(0)), 16);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(8)+0x30ull), 16));
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(0)+0x10ull), 16);
    x1_ = x4_;
    x3_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(0)+0x20ull), 16);
    x_SHUFPS(&x3_, x4_, 170);
    x_MULPS(&x1_, x3_);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x0_, x2_);
    x2_ = XLD((R(0)+0x30ull), 16);
    R(0) = LD64((R(3)+0x8ull));
    R(0) = LD64((R(0)+0xa0ull));
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+R(2)*4), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    x_ADDPS(&x2_, x1_);
    ST32((R(5)+0x330ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDPS(&x0_, x5_);
    x1_ = x2_;
    XST((R(5)+R(0)*8+0xe0ull), x2_, 16);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+R(0)*8+0xa0ull), x0_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffff80ull), x1_, 16);
    R(0) = (uint32_t)(LD8((R(12))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae0717ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae0630; }
    goto L_1ae071d;
L_1ae071d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ae0e1f; }
    goto L_1ae0729;
L_1ae0729:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ae0d88; }
    goto L_1ae0732;
L_1ae0732:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ae0782; }
    goto L_1ae0737;
L_1ae0737:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae0e1f; }
    goto L_1ae0740;
L_1ae0740:
    R(0) = (R(5)+0x330ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(0) = (R(4)+0x30ull);
    R(8) = (R(5)+0xa0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xe0ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1ae0772ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2f250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = (uint32_t)(LD32((R(5)+0x330ull)));
    x11_ = x0_;
    goto L_1ae0e23;
L_1ae0782:
    x11_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(10) = (uint32_t)(0x3ull);
    x15_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x10_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x14_ = x15_;
    x_SUBPS(&x10_, x11_);
    ST32((R(5)+0x368ull), 0x34000000ull);
    x_SUBPS(&x14_, x11_);
    ST32((R(5)+0x330ull), (uint64_t)(uint32_t)R(10));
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
    if (CC_B(&F)) { goto L_1ae08be; }
    goto L_1ae0811;
L_1ae0811:
    x_MULPS(&x0_, x10_);
    R(10) = (uint32_t)(0x2ull);
    ST32((R(5)+0xffffffffffffffd0ull), 0x34000000ull);
    ST32((R(5)+0x330ull), (uint64_t)(uint32_t)R(10));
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
    if (CC_NE(&F)) { goto L_1ae088c; }
    goto L_1ae0872;
L_1ae0872:
    x14_ = XLD((R(5)+0x1a0ull), 16);
    R(10) = (uint32_t)(0x1ull);
    ST32((R(5)+0x330ull), (uint64_t)(uint32_t)R(10));
    goto L_1ae0e23;
L_1ae088c:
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
    goto L_1ae0e23;
L_1ae08be:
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
    if (CC_E(&F)) { goto L_1ae0962; }
    goto L_1ae0943;
L_1ae0943:
    x11_ = XLD((R(5)+0x180ull), 16);
    x14_ = XLD((R(5)+0x1a0ull), 16);
    ST32((R(5)+0x130ull), 0x7f7fffffull);
    goto L_1ae0e23;
L_1ae0962:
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
    if (CC_NE(&F)) { goto L_1ae0a78; }
    goto L_1ae0a3c;
L_1ae0a3c:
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
    goto L_1ae0e23;
L_1ae0a78:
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
    if (CC_NE(&F)) { goto L_1ae0bb1; }
    goto L_1ae0b6c;
L_1ae0b6c:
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
    goto L_1ae0ced;
L_1ae0bb1:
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
    if (CC_NE(&F)) { goto L_1ae0c32; }
    goto L_1ae0bd8;
L_1ae0bd8:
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
    goto L_1ae0ce8;
L_1ae0c32:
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
    if (CC_NE(&F)) { goto L_1ae0ca4; }
    goto L_1ae0c5c;
L_1ae0c5c:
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
    goto L_1ae0ced;
L_1ae0ca4:
    x_CMPPS(&x2_, x9_, 2);
    x_CMPPS(&x6_, x9_, 2);
    x_ANDPS(&x2_, x6_);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae0ced; }
    goto L_1ae0cbc;
L_1ae0cbc:
    x0_ = x9_;
    x_CMPPS(&x0_, x13_, 2);
    x_CMPPS(&x3_, x13_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae0cde; }
    goto L_1ae0cd5;
L_1ae0cd5:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x11_ = x7_;
    goto L_1ae0ce8;
L_1ae0cde:
    R(9) = (uint32_t)(0x2ull);
    x11_ = x15_;
    goto L_1ae0ce8;
L_1ae0ce8:
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(9));
    goto L_1ae0ced;
L_1ae0ced:
    x6_ = XLD((R(5)+0x140ull), 16);
    x14_ = XLD((R(5)+0x1a0ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x330ull), (uint64_t)(uint32_t)R(10));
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
    goto L_1ae0e23;
L_1ae0d88:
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
    if (CC_NE(&F)) { goto L_1ae0df9; }
    goto L_1ae0dea;
L_1ae0dea:
    R(10) = (uint32_t)(0x1ull);
    ST32((R(5)+0x330ull), (uint64_t)(uint32_t)R(10));
    goto L_1ae0e23;
L_1ae0df9:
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
    goto L_1ae0e23;
L_1ae0e1f:
    x11_ = x1_;
    goto L_1ae0e23;
L_1ae0e23:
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
    goto L_1ae0ecd;
L_1ae0e5d:
    x2_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0x230ull), x2_, 16);
    x3_ = XLD((R(8)), 16);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x9_;
    x_CMPPS(&x1_, x0_, 1);
    x8_ = x1_;
    x_ANDPS(&x3_, x1_);
    x_ANDNPS(&x8_, x2_);
    x_ORPS(&x8_, x3_);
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
    goto L_1ae0ecd;
L_1ae0ecd:
    R(0) = (uint32_t)(x_MOVMSKPS(x4_));
    x13_ = x7_;
    STS64((R(4)+0x440ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae1737; }
    goto L_1ae0ee5;
L_1ae0ee5:
    x6_ = XLD((R(5)+0x230ull), 16);
    goto L_1ae0ef0;
L_1ae0ef0:
    x0_ = x9_;
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x_SUBPS(&x0_, x8_);
    XST((R(5)+0x1d0ull), x7_, 16);
    R(9) = (R(4)+0x40ull);
    R(1) = R(13);
    R(8) = (R(5)+0x80ull);
    x13_ = x7_;
    R(9) = (R(9)+R(7)*4);
    x11_ = x8_;
    R(2) = (R(5)+0x120ull);
    XST((R(5)+0x80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1ae0f30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LD64((R(3)+0x8ull));
    R(2) = (R(4)+0x50ull);
    R(1) = R(3);
    x12_ = XLD((R(0)), 16);
    R(4) -= 8; STS64(R(4), 0x1ae0f45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(4)+R(7)*4+0x30ull), (uint64_t)(uint32_t)R(0));
    x8_ = x12_;
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x0_ = x10_;
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0xa0ull));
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
    if (CC_A(&F)) { goto L_1ae1a02; }
    goto L_1ae0f92;
L_1ae0f92:
    x0_ = x7_;
    x_MULPS(&x0_, x14_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1ae183d; }
    goto L_1ae0fa2;
L_1ae0fa2:
    R(10) = (uint32_t)(LD32((R(5)+0x330ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x330ull), (uint64_t)(uint32_t)R(10));
    XST((R(5)+R(0)*8+0xe0ull), x12_, 16);
    XST((R(5)+R(0)*8+0xa0ull), x3_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffff80ull), x8_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ae16df; }
    goto L_1ae0fdc;
L_1ae0fdc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ae164a; }
    goto L_1ae0fe5;
L_1ae0fe5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ae1035; }
    goto L_1ae0fea;
L_1ae0fea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae16df; }
    goto L_1ae0ff3;
L_1ae0ff3:
    R(0) = (R(5)+0x330ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(0) = (R(4)+0x30ull);
    R(8) = (R(5)+0xa0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xe0ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1ae1025ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2f250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = (uint32_t)(LD32((R(5)+0x330ull)));
    x8_ = x0_;
    goto L_1ae16df;
L_1ae1035:
    x8_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(10) = (uint32_t)(0x3ull);
    x15_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x14_ = x15_;
    x_SUBPS(&x12_, x8_);
    ST32((R(5)+0x10ull), 0x34000000ull);
    x_SUBPS(&x14_, x8_);
    ST32((R(5)+0x330ull), (uint64_t)(uint32_t)R(10));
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
    if (CC_B(&F)) { goto L_1ae116b; }
    goto L_1ae10be;
L_1ae10be:
    x_MULPS(&x0_, x12_);
    R(10) = (uint32_t)(0x2ull);
    ST32((R(5)+0x18ull), 0x34000000ull);
    ST32((R(5)+0x330ull), (uint64_t)(uint32_t)R(10));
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
    if (CC_NE(&F)) { goto L_1ae1139; }
    goto L_1ae111f;
L_1ae111f:
    x14_ = XLD((R(5)+0x1a0ull), 16);
    R(10) = (uint32_t)(0x1ull);
    ST32((R(5)+0x330ull), (uint64_t)(uint32_t)R(10));
    goto L_1ae16df;
L_1ae1139:
    x0_ = XLD((R(5)+0x20ull), 4);
    x1_ = x2_;
    x14_ = XLD((R(5)+0x1a0ull), 16);
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x8_, x1_);
    goto L_1ae16df;
L_1ae116b:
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
    if (CC_E(&F)) { goto L_1ae1215; }
    goto L_1ae11f2;
L_1ae11f2:
    x13_ = XLD((R(5)+0x1d0ull), 16);
    x8_ = x6_;
    x14_ = XLD((R(5)+0x1a0ull), 16);
    ST32((R(5)+0x160ull), 0x7f7fffffull);
    goto L_1ae16df;
L_1ae1215:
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
    XST((R(5)+0x220ull), x1_, 16);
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
    if (CC_NE(&F)) { goto L_1ae132f; }
    goto L_1ae12ef;
L_1ae12ef:
    x14_ = XLD((R(5)+0x1a0ull), 16);
    x0_ = x13_;
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x_ADDPS(&x6_, x1_);
    x_DIVPS(&x6_, XLD((R(5)+0x80ull), 16));
    x_MULPS(&x6_, x13_);
    x13_ = XLD((R(5)+0x1d0ull), 16);
    x8_ = x6_;
    goto L_1ae16df;
L_1ae132f:
    x7_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x2_ = x9_;
    x_SUBPS(&x2_, x8_);
    x3_ = x9_;
    x_SUBPS(&x3_, x7_);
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
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 177);
    x2_ = x0_;
    x_ADDPS(&x5_, x1_);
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
    x13_ = x1_;
    x_SHUFPS(&x13_, x1_, 177);
    x6_ = x0_;
    x_ADDPS(&x13_, x1_);
    x_SHUFPS(&x6_, x0_, 177);
    x_ADDPS(&x6_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x12_);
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
    x1_ = x13_;
    x_ADDPS(&x4_, x0_);
    x0_ = x6_;
    x_SUBPS(&x0_, x13_);
    x_CMPPS(&x1_, x9_, 2);
    XST((R(5)+0x80ull), x0_, 16);
    x0_ = x9_;
    x_CMPPS(&x0_, x5_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x150ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae146a; }
    goto L_1ae1425;
L_1ae1425:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x5_;
    x_SUBPS(&x1_, x13_);
    ST32((R(5)+0x30ull), 0x3f800000ull);
    x6_ = XLD((R(5)+0x30ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_DIVPS(&x6_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x6_, x10_);
    x_ANDNPS(&x10_, x9_);
    x_ORPS(&x6_, x10_);
    x_MULPS(&x6_, x5_);
    x_MULPS(&x6_, x12_);
    x_ADDPS(&x6_, x8_);
    goto L_1ae15aa;
L_1ae146a:
    x1_ = x4_;
    x0_ = x13_;
    x_CMPPS(&x0_, x6_, 2);
    x_CMPPS(&x1_, x3_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae14ea; }
    goto L_1ae1491;
L_1ae1491:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x3_, x4_);
    ST32((R(5)+0x38ull), 0x3f800000ull);
    x_SUBPS(&x15_, x7_);
    x6_ = XLD((R(5)+0x38ull), 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_SHUFPS(&x6_, x6_, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(2));
    x_ADDPS(&x3_, XLD((R(5)+0x80ull), 16));
    x_DIVPS(&x6_, x3_);
    x_ANDPS(&x0_, x3_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x6_, x10_);
    x_ANDNPS(&x10_, x9_);
    x_ORPS(&x6_, x10_);
    x_MULPS(&x6_, XLD((R(5)+0x80ull), 16));
    x_MULPS(&x6_, x15_);
    x_ADDPS(&x6_, x7_);
    goto L_1ae15a5;
L_1ae14ea:
    x1_ = x4_;
    x0_ = x9_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x220ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae155c; }
    goto L_1ae1514;
L_1ae1514:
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
    goto L_1ae15aa;
L_1ae155c:
    x_CMPPS(&x2_, x9_, 2);
    x_CMPPS(&x5_, x9_, 2);
    x_ANDPS(&x2_, x5_);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae157a; }
    goto L_1ae1574;
L_1ae1574:
    x6_ = x8_;
    goto L_1ae15aa;
L_1ae157a:
    x0_ = x9_;
    x_CMPPS(&x0_, x13_, 2);
    x_CMPPS(&x6_, x13_, 2);
    x_ANDPS(&x0_, x6_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae159b; }
    goto L_1ae1593;
L_1ae1593:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x6_ = x7_;
    goto L_1ae15a5;
L_1ae159b:
    R(9) = (uint32_t)(0x2ull);
    x6_ = x15_;
    goto L_1ae15a5;
L_1ae15a5:
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(9));
    goto L_1ae15aa;
L_1ae15aa:
    x13_ = XLD((R(5)+0x1d0ull), 16);
    x8_ = x6_;
    x14_ = XLD((R(5)+0x1a0ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x330ull), (uint64_t)(uint32_t)R(10));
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
    goto L_1ae16df;
L_1ae164a:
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
    if (CC_NE(&F)) { goto L_1ae16bb; }
    goto L_1ae16ac;
L_1ae16ac:
    R(10) = (uint32_t)(0x1ull);
    ST32((R(5)+0x330ull), (uint64_t)(uint32_t)R(10));
    goto L_1ae16df;
L_1ae16bb:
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
    goto L_1ae16df;
L_1ae16df:
    R(3) = LD64((R(5)+0x338ull));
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
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae1731ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae0ef0; }
    goto L_1ae1737;
L_1ae1737:
    R(0) = (uint32_t)(x_MOVMSKPS(x12_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae1b32; }
    goto L_1ae1743;
L_1ae1743:
    R(0) = (uint32_t)((R(10)+0xffffffffffffffffull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae1788; }
    goto L_1ae174c;
L_1ae174c:
    ST8((R(12)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae1781; }
    goto L_1ae1754;
L_1ae1754:
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1ae1760;
L_1ae1760:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae177full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae1760; }
    goto L_1ae1781;
L_1ae1781:
    R(10) = (uint32_t)(LD32((R(5)+0x330ull)));
    goto L_1ae1788;
L_1ae1788:
    XSTS((R(4)+0x50ull), x11_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ae1aab; }
    goto L_1ae1798;
L_1ae1798:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ae1a58; }
    goto L_1ae17a2;
L_1ae17a2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae1a48; }
    goto L_1ae17ac;
L_1ae17ac:
    R(0) = (R(5)+0x210ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(0) = (R(5)+0x240ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1ae17daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xe0ull), 16);
    x5_ = XLD((R(5)+0xa0ull), 16);
    x3_ = XLD((R(5)+0x100ull), 16);
    x0_ = XLD((R(5)+0xf0ull), 16);
    x_SUBPS(&x3_, x4_);
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x3_, XLD((R(5)+0x210ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x240ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_SUBPS(&x0_, x5_);
    x_ADDPS(&x3_, x4_);
    x4_ = XLD((R(5)+0xc0ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0x240ull), 16));
    x_SUBPS(&x4_, x5_);
    x_MULPS(&x4_, XLD((R(5)+0x210ull), 16));
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x5_);
    goto L_1ae1ab9;
L_1ae183d:
    R(0) = (uint32_t)(LD32((R(5)+0x330ull)));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae1881; }
    goto L_1ae1848;
L_1ae1848:
    ST8((R(12)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae1881; }
    goto L_1ae1850;
L_1ae1850:
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1ae1860;
L_1ae1860:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae187full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae1860; }
    goto L_1ae1881;
L_1ae1881:
    R(3) = LD64((R(5)+0x370ull));
    XST((R(3)+0x20ull), x10_, 16);
    R(0) = (uint32_t)(LD32((R(5)+0x330ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ae199f; }
    goto L_1ae189c;
L_1ae189c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1ae194c; }
    goto L_1ae18a5;
L_1ae18a5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae193c; }
    goto L_1ae18ae;
L_1ae18ae:
    R(0) = (R(5)+0x1e0ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(0) = (R(5)+0x1f0ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1ae18dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xe0ull), 16);
    x4_ = XLD((R(5)+0x100ull), 16);
    x0_ = XLD((R(5)+0xf0ull), 16);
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
    goto L_1ae19ad;
L_1ae193c:
    x5_ = XLD((R(5)+0x120ull), 16);
    x4_ = XLD((R(5)+0x120ull), 16);
    goto L_1ae19ad;
L_1ae194c:
    R(9) = (R(5)+0x200ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1ae1965ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xf0ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xe0ull), 16));
    x5_ = XLD((R(5)+0xb0ull), 16);
    x_SUBPS(&x5_, XLD((R(5)+0xa0ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0x200ull), 16));
    x_MULPS(&x5_, XLD((R(5)+0x200ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xe0ull), 16));
    x_ADDPS(&x5_, XLD((R(5)+0xa0ull), 16));
    goto L_1ae19ad;
L_1ae199f:
    x4_ = XLD((R(5)+0xe0ull), 16);
    x5_ = XLD((R(5)+0xa0ull), 16);
    goto L_1ae19ad;
L_1ae19ad:
    { uint64_t a_ = LD8((R(5)+0x350ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae19cb; }
    goto L_1ae19b6;
L_1ae19b6:
    XST((R(3)), x4_, 16);
    R(0) = (uint32_t)(0x2ull);
    XST((R(3)+0x10ull), x5_, 16);
    XST((R(3)+0x40ull), x7_, 16);
    goto L_1ae1b76;
L_1ae19cb:
    x_SUBPS(&x7_, XLD((R(5)+0x190ull), 16));
    x0_ = x10_;
    x_MULPS(&x10_, XLD((R(5)+0x170ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x1b0ull), 16));
    x_ADDPS(&x10_, x5_);
    x_SUBPS(&x4_, x0_);
    XST((R(3)), x4_, 16);
    XST((R(3)+0x10ull), x10_, 16);
    XST((R(3)+0x40ull), x7_, 16);
    goto L_1ae19f8;
L_1ae19f8:
    R(0) = (uint32_t)(0x2ull);
    goto L_1ae1b76;
L_1ae1a02:
    R(0) = (uint32_t)(LD32((R(5)+0x330ull)));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae1a41; }
    goto L_1ae1a0d;
L_1ae1a0d:
    ST8((R(12)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae1a41; }
    goto L_1ae1a15;
L_1ae1a15:
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1ae1a20;
L_1ae1a20:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae1a3full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae1a20; }
    goto L_1ae1a41;
L_1ae1a41:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1ae1b76;
L_1ae1a48:
    x4_ = XLD((R(5)+0x120ull), 16);
    x3_ = XLD((R(5)+0x120ull), 16);
    goto L_1ae1ab9;
L_1ae1a58:
    R(9) = (R(5)+0x180ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1ae1a71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0xf0ull), 16);
    x_SUBPS(&x3_, XLD((R(5)+0xe0ull), 16));
    x4_ = XLD((R(5)+0xb0ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xa0ull), 16));
    x_MULPS(&x3_, XLD((R(5)+0x180ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0x180ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0xe0ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xa0ull), 16));
    goto L_1ae1ab9;
L_1ae1aab:
    x3_ = XLD((R(5)+0xe0ull), 16);
    x4_ = XLD((R(5)+0xa0ull), 16);
    goto L_1ae1ab9;
L_1ae1ab9:
    { uint64_t a_ = LD8((R(5)+0x350ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0x370ull));
    x_DIVPS(&x11_, x13_);
    XST((R(0)+0x20ull), x11_, 16);
    XST((R(0)+0x30ull), x10_, 16);
    if (CC_E(&F)) { goto L_1ae1aed; }
    goto L_1ae1ad7;
L_1ae1ad7:
    XST((R(0)), x3_, 16);
    XST((R(0)+0x10ull), x4_, 16);
    XST((R(0)+0x40ull), x13_, 16);
    R(0) = (uint32_t)(0x4ull);
    goto L_1ae1b76;
L_1ae1aed:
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
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae1b25ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae19f8; }
    goto L_1ae1b2b;
L_1ae1b2b:
    R(0) = (uint32_t)(0x4ull);
    goto L_1ae1b76;
L_1ae1b32:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae1b71; }
    goto L_1ae1b37;
L_1ae1b37:
    ST8((R(12)), (uint64_t)(uint8_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae1b71; }
    goto L_1ae1b40;
L_1ae1b40:
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_1ae1b50;
L_1ae1b50:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae1b6full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae1b50; }
    goto L_1ae1b71;
L_1ae1b71:
    R(0) = (uint32_t)(0x5ull);
    goto L_1ae1b76;
L_1ae1b76:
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

void F_1ae1bd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1ae1bd0:
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(11) = R(1);
    R(0) = (uint32_t)((R(10)+R(8)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = R(10), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    x0_ = XLD((R(9)+R(1)), 16);
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ae1c1b; }
    goto L_1ae1bf8;
L_1ae1bf8:
    x2_ = XLD((R(10)), 16);
    x3_ = XLD((R(10)+0x10ull), 16);
    XST((R(10)), x0_, 16);
    x1_ = XLD((R(9)+R(1)+0x10ull), 16);
    XST((R(10)+0x10ull), x1_, 16);
    XST((R(9)+R(1)), x2_, 16);
    XST((R(9)+R(1)+0x10ull), x3_, 16);
    goto L_1ae1c1b;
L_1ae1c1b:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(2)), 16);
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ae1c4b; }
    goto L_1ae1c2e;
L_1ae1c2e:
    x2_ = XLD((R(10)), 16);
    x3_ = XLD((R(10)+0x10ull), 16);
    XST((R(10)), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 16);
    XST((R(10)+0x10ull), x1_, 16);
    XST((R(2)), x2_, 16);
    XST((R(2)+0x10ull), x3_, 16);
    goto L_1ae1c4b;
L_1ae1c4b:
    x0_ = XLD((R(2)), 16);
    rt_ucomi(&F, x0_.f[0], (XLD((R(9)+R(1)), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ae1c76; }
    goto L_1ae1c55;
L_1ae1c55:
    x2_ = XLD((R(9)+R(1)), 16);
    x3_ = XLD((R(9)+R(1)+0x10ull), 16);
    XST((R(9)+R(1)), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 16);
    XST((R(9)+R(1)+0x10ull), x1_, 16);
    XST((R(2)), x2_, 16);
    XST((R(2)+0x10ull), x3_, 16);
    goto L_1ae1c76;
L_1ae1c76:
    x2_ = XLD((R(9)+R(11)), 16);
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    x3_ = XLD((R(9)+R(11)+0x10ull), 16);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)), 16);
    XST((R(9)+R(11)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(9)+R(11)+0x10ull), x1_, 16);
    XST((R(1)), x2_, 16);
    XST((R(1)+0x10ull), x3_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1ae1cb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1ae1cb0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(6) = R(1);
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x1ae1cd2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1ae1bd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)((R(3)+0xffffffffffffffffull));
    R(10) = R(3);
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(9) = R(7);
    R(8) = R(11);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    goto L_1ae1cf0;
L_1ae1cf0:
    x1_ = XLD((R(10)+R(6)+0xffffffffffffffe0ull), 16);
    R(2) = R(9);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1ae1d00;
L_1ae1d00:
    x0_ = XLD((R(2)+0x20ull), 16);
    R(2) = (R(2)+0x20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1ae1d10ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1ae1d00; }
    goto L_1ae1d12;
L_1ae1d12:
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1ae1d20;
L_1ae1d20:
    { uint64_t a_ = R(8), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(0) = (R(0)+0xffffffffffffffe0ull);
    rt_ucomi(&F, x1_.f[0], (XLD((R(0)), 4)).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1ae1d2aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1ae1d20; }
    goto L_1ae1d2c;
L_1ae1d2c:
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1ae1d63; }
    goto L_1ae1d31;
L_1ae1d31:
    R(1) = R(8);
    R(0) = R(9);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(1)), 16);
    x2_ = XLD((R(0)), 16);
    x3_ = XLD((R(0)+0x10ull), 16);
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    XST((R(1)), x2_, 16);
    XST((R(1)+0x10ull), x3_, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1ae1d61ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1ae1cf0;
L_1ae1d63:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(6) = LDS64((R(4)+0x38ull));
    x0_ = XLD((R(11)), 16);
    x2_ = XLD((R(1)), 16);
    x3_ = XLD((R(1)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(11)+0x10ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    XST((R(11)), x2_, 16);
    XST((R(11)+0x10ull), x3_, 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1ae1db0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_1ae1db0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(LD32((R(2)+0x350ull)));
    R(6) = (R(2)+0x240ull);
    R(14) = (R(2)+0x300ull);
    R(3) = R(2);
    R(15) = (R(2)+0x340ull);
    R(5) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae1e1c; }
    goto L_1ae1ded;
L_1ae1ded:
    goto L_1ae1df0;
L_1ae1df0:
    R(9) = (uint32_t)(LD8((R(15))));
    R(2) = R(3);
    R(8) = (uint32_t)(LD32((R(14))));
    R(1) = R(5);
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1ae1e07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_1af43a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(3), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(14) = (R(14)+0x4ull);
    { uint64_t a_ = R(6), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(15) = (R(15)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1ae1e1aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1ae1df0; }
    goto L_1ae1e1c;
L_1ae1e1c:
    R(3) = LDS64((R(4)+0x50ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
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
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1ae1e40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_1ae1e40:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(LD32((R(2)+0x350ull)));
    R(6) = (R(2)+0x240ull);
    R(14) = (R(2)+0x300ull);
    R(3) = R(2);
    R(15) = (R(2)+0x340ull);
    R(5) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae1eac; }
    goto L_1ae1e7d;
L_1ae1e7d:
    goto L_1ae1e80;
L_1ae1e80:
    R(9) = (uint32_t)(LD8((R(15))));
    R(2) = R(3);
    R(8) = (uint32_t)(LD32((R(14))));
    R(1) = R(5);
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1ae1e97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_1af5130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(3), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(14) = (R(14)+0x4ull);
    { uint64_t a_ = R(6), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(15) = (R(15)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1ae1eaaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1ae1e80; }
    goto L_1ae1eac;
L_1ae1eac:
    R(3) = LDS64((R(4)+0x50ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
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
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1ae1ed0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_1ae1ed0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(LD32((R(2)+0x350ull)));
    R(6) = (R(2)+0x240ull);
    R(14) = (R(2)+0x300ull);
    R(3) = R(2);
    R(15) = (R(2)+0x340ull);
    R(5) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae1f3c; }
    goto L_1ae1f0d;
L_1ae1f0d:
    goto L_1ae1f10;
L_1ae1f10:
    R(9) = (uint32_t)(LD8((R(15))));
    R(2) = R(3);
    R(8) = (uint32_t)(LD32((R(14))));
    R(1) = R(5);
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1ae1f27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_1af5860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(3), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(14) = (R(14)+0x4ull);
    { uint64_t a_ = R(6), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(15) = (R(15)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1ae1f3aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1ae1f10; }
    goto L_1ae1f3c;
L_1ae1f3c:
    R(3) = LDS64((R(4)+0x50ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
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
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1ae1f60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1ae1f60:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1ae2062; }
    goto L_1ae1f69;
L_1ae1f69:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x40ull), R(5));
    R(3) = R(1);
    STS64((R(4)+0x48ull), R(6));
    R(5) = (uint32_t)((R(2)+0x1ull));
    STS64((R(4)+0x50ull), R(7));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x20ull), R(12));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x18ull), R(13));
    R(13) = (uint32_t)(0x20ull);
    { uint64_t a_ = R(13), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(6);
    STS64((R(4)+0x10ull), R(14));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    goto L_1ae1fc0;
L_1ae1fc0:
    R(8) = (R(6)+0x1ull);
    R(11) = R(6);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1ae202e; }
    goto L_1ae1fcc;
L_1ae1fcc:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(10) = (R(1)+R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (R(7)+R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1ae1fe0;
L_1ae1fe0:
    x0_ = XLD((R(0)+R(3)), 16);
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)+R(3)), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ae1ff1; }
    goto L_1ae1feb;
L_1ae1feb:
    R(11) = R(8);
    R(10) = R(0);
    goto L_1ae1ff1;
L_1ae1ff1:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1ae1ffcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1ae1fe0; }
    goto L_1ae1ffe;
L_1ae1ffe:
    R(1) = LDS64((R(4)));
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae202e; }
    goto L_1ae2007;
L_1ae2007:
    x0_ = XLD((R(7)), 16);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { uint64_t a_ = R(11), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    x2_ = XLD((R(11)), 16);
    x3_ = XLD((R(11)+0x10ull), 16);
    XST((R(11)), x0_, 16);
    x1_ = XLD((R(7)+0x10ull), 16);
    XST((R(11)+0x10ull), x1_, 16);
    XST((R(7)), x2_, 16);
    XST((R(7)+0x10ull), x3_, 16);
    goto L_1ae202e;
L_1ae202e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1ae203bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1ae1fc0; }
    goto L_1ae203d;
L_1ae203d:
    R(14) = LDS64((R(4)+0x10ull));
    R(13) = LDS64((R(4)+0x18ull));
    R(12) = LDS64((R(4)+0x20ull));
    R(7) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    goto L_1ae2062;
L_1ae2062:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1ae2070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1ae2070:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(14) = (uint32_t)(LDS32((R(5)+0x70ull)));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(5)+0x68ull), R(3));
    R(6) = R(1);
    R(9) = (uint32_t)((R(14)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x400ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    STS8((R(5)+0x8ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae20db; }
    goto L_1ae20b5;
L_1ae20b5:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(8) = 0x1d2a5a0ull;
    R(9) = (uint32_t)(0x41ull);
    R(1) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x1ae20ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fd390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = LDS64((R(5)+0x60ull));
    R(7) = R(0);
    STS64((R(5)), R(0));
    goto L_1ae2109;
L_1ae20db:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(9)+0xfull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1ae20f1; }
    goto L_1ae20e7;
L_1ae20e7:
    R(1) = 0xffffffffffffff0ull;
    goto L_1ae20f1;
L_1ae20f1:
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(4) -= 8; STS64(R(4), 0x1ae20fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(4), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (R(4)+0x30ull);
    STS64((R(5)), R(7));
    goto L_1ae2109;
L_1ae2109:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    STS8((R(5)+0x70ull), (uint64_t)(uint8_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1ae2345; }
    goto L_1ae211d;
L_1ae211d:
    goto L_1ae2120;
L_1ae2120:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1ae230b; }
    goto L_1ae2129;
L_1ae2129:
    goto L_1ae2130;
L_1ae2130:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(9) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = R(6);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1ae2306; }
    goto L_1ae214b;
L_1ae214b:
    R(4) -= 8; STS64(R(4), 0x1ae2150ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1ae1cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS32((R(5)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1ae2231; }
    goto L_1ae2168;
L_1ae2168:
    R(1) = (uint32_t)((R(14)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1ae221b; }
    goto L_1ae2174;
L_1ae2174:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae21e0; }
    goto L_1ae2183;
L_1ae2183:
    R(4) -= 8; STS64(R(4), 0x1ae2188ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(13) = R(0);
    R(4) -= 8; STS64(R(4), 0x1ae2190ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1ae2199ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae21a6; }
    goto L_1ae219d;
L_1ae219d:
    R(0) = 0x1d27440ull;
    goto L_1ae21b9;
L_1ae21a6:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fc388ull;
    R(4) -= 8; STS64(R(4), 0x1ae21b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1ae21b9;
L_1ae21b9:
    R(10) = LD64((R(13)));
    R(9) = 0x1d2a5f0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x9bull);
    R(2) = R(6);
    R(1) = R(13);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1ae21d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(13) = (uint32_t)(LDS32((R(5)+0x58ull)));
    R(6) = R(0);
    goto L_1ae21e0;
L_1ae21e0:
    R(8) = (uint32_t)((R(3)*4));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1ae21f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LDS8((R(5)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae2210; }
    goto L_1ae21f9;
L_1ae21f9:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae2210; }
    goto L_1ae21fe;
L_1ae21fe:
    R(4) -= 8; STS64(R(4), 0x1ae2203ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1ae2210ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1ae2210;
L_1ae2210:
    R(7) = R(6);
    STS8((R(5)+0x70ull), 0x1ull);
    R(6) = LDS64((R(5)+0x50ull));
    goto L_1ae221b;
L_1ae221b:
    ST32((R(7)+R(3)*4), (uint64_t)(uint32_t)R(12));
    R(1) = (uint32_t)((R(13)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(12) = (uint32_t)((R(13)+0x1ull));
    ST32((R(7)+R(3)*4), (uint64_t)(uint32_t)R(1));
    goto L_1ae22f5;
L_1ae2231:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1ae22e4; }
    goto L_1ae223d;
L_1ae223d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae22a9; }
    goto L_1ae224c;
L_1ae224c:
    R(4) -= 8; STS64(R(4), 0x1ae2251ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(13) = R(0);
    R(4) -= 8; STS64(R(4), 0x1ae2259ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1ae2262ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae226f; }
    goto L_1ae2266;
L_1ae2266:
    R(0) = 0x1d27440ull;
    goto L_1ae2282;
L_1ae226f:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fc388ull;
    R(4) -= 8; STS64(R(4), 0x1ae2282ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1ae2282;
L_1ae2282:
    R(10) = LD64((R(13)));
    R(9) = 0x1d2a5f0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x9bull);
    R(2) = R(6);
    R(1) = R(13);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1ae22a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(13) = (uint32_t)(LDS32((R(5)+0x58ull)));
    R(6) = R(0);
    goto L_1ae22a9;
L_1ae22a9:
    R(8) = (uint32_t)((R(3)*4));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1ae22bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LDS8((R(5)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae22d9; }
    goto L_1ae22c2;
L_1ae22c2:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae22d9; }
    goto L_1ae22c7;
L_1ae22c7:
    R(4) -= 8; STS64(R(4), 0x1ae22ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1ae22d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1ae22d9;
L_1ae22d9:
    R(7) = R(6);
    STS8((R(5)+0x70ull), 0x1ull);
    R(6) = LDS64((R(5)+0x50ull));
    goto L_1ae22e4;
L_1ae22e4:
    R(1) = (uint32_t)((R(13)+0x1ull));
    ST32((R(7)+R(3)*4), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(7)+R(3)*4), (uint64_t)(uint32_t)R(15));
    R(15) = (uint32_t)((R(13)+0xffffffffffffffffull));
    goto L_1ae22f5;
L_1ae22f5:
    R(8) = LDS64((R(5)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1ae22feull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1ae2130; }
    goto L_1ae2304;
L_1ae2304:
    goto L_1ae230b;
L_1ae2306:
    R(4) -= 8; STS64(R(4), 0x1ae230bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1ae1f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1ae230b;
L_1ae230b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae2324; }
    goto L_1ae230f;
L_1ae230f:
    R(8) = LDS64((R(5)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)(LD32((R(7)+R(3)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(12) = (uint32_t)(LD32((R(7)+R(3)*4)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1ae231full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1ae2120;
L_1ae2324:
    { uint64_t a_ = LDS8((R(5)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae2341; }
    goto L_1ae232a;
L_1ae232a:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae2341; }
    goto L_1ae232f;
L_1ae232f:
    R(4) -= 8; STS64(R(4), 0x1ae2334ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1ae2341ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1ae2341;
L_1ae2341:
    R(7) = LDS64((R(5)));
    goto L_1ae2345;
L_1ae2345:
    { uint64_t a_ = LDS8((R(5)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae2357; }
    goto L_1ae234b;
L_1ae234b:
    R(2) = R(7);
    R(1) = (R(5));
    R(4) -= 8; STS64(R(4), 0x1ae2357ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fd500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1ae2357;
L_1ae2357:
    R(3) = LDS64((R(5)+0x68ull));
    R(4) = (R(5)+0x10ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1ae2370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1ae2370:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6e0e4ull, 4);
    R(7) = (R(1)+0x18ull);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(11) = (uint32_t)(0x20ull);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0x8ull), x0_, 4);
    x1_ = XLD((R(0)+0x8ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XSTS((R(4)), x12_, 16);
    x_SHUFPS(&x1_, x1_, 0);
    goto L_1ae23d0;
L_1ae23d0:
    ST64((R(7)+0xfffffffffffffff8ull), R(6));
    R(0) = (R(7)+0xffffffffffffffe8ull);
    ST64((R(7)+0x8ull), R(0));
    ST64((R(7)), R(6));
    XST((R(7)+0x18ull), x1_, 16);
    R(7) = (R(7)+0x50ull);
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1ae23ebull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1ae23d0; }
    goto L_1ae23ed;
L_1ae23ed:
    x0_ = XLD((R(2)), 16);
    R(7) = (R(1)+0x1034ull);
    R(0) = LDS64((R(4)+0xa0ull));
    x_XORPS(&x12_, x12_);
    x2_ = XLDS(0x1f6e800ull, 16);
    x5_ = XLDS(0x1f6e9e0ull, 16);
    R(2) = LDS64((R(4)+0xb0ull));
    x9_ = x5_;
    XST((R(1)+0xb00ull), x0_, 16);
    x1_ = XLD((R(8)), 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(1)+0xb10ull), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    ST64((R(1)+0xb28ull), R(0));
    R(0) = LDS64((R(4)+0xa8ull));
    ST64((R(1)+0xb30ull), R(0));
    R(0) = (uint32_t)(0xffull);
    ST64((R(1)+0xb20ull), R(9));
    ST64((R(1)+0xb38ull), R(2));
    XST((R(1)+0xb60ull), x0_, 16);
    XST((R(1)+0xb70ull), x1_, 16);
    x1_ = x12_;
    XST((R(1)+0xb80ull), x2_, 16);
    XST((R(1)+0xb90ull), x12_, 16);
    ST32((R(1)+0x10b4ull), (uint64_t)(uint32_t)R(6));
    R(1) = (uint32_t)(0x80ull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_stos(c, 1, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; 
    R(0) = LDS64((R(4)+0xb8ull));
    R(1) = LD64((R(3)+0xb28ull));
    ST64((R(3)+0x10b8ull), R(0));
    R(0) = LDS64((R(4)+0xc0ull));
    ST64((R(3)+0x10c0ull), R(0));
    R(0) = LD64((R(3)+0xb20ull));
    ST64((R(3)+0xba8ull), R(6));
    ST32((R(3)+0xbb0ull), (uint64_t)(uint32_t)R(6));
    x11_ = XLDS(0x1d3c430ull, 16);
    x2_ = XLD((R(0)), 16);
    x4_ = XLD((R(1)), 16);
    x_SUBPS(&x1_, x2_);
    x7_ = XLD((R(1)+0x10ull), 16);
    x0_ = x2_;
    x_SUBPS(&x7_, XLD((R(0)+0x10ull), 16));
    x_SHUFPS(&x0_, x2_, 255);
    x2_ = x4_;
    x_ANDNPS(&x9_, x0_);
    x_SHUFPS(&x4_, x4_, 255);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_ANDPS(&x1_, x5_);
    XSTS((R(4)+0xa8ull), x0_, 4);
    x_ORPS(&x9_, x1_);
    x1_ = XLDS(0x1f6e1a0ull, 4);
    x_ANDPS(&x2_, x11_);
    XSTS((R(4)+0xa0ull), x1_, 4);
    x8_ = x9_;
    x_ANDPS(&x8_, x11_);
    x_SHUFPS(&x9_, x9_, 255);
    x0_ = x8_;
    x1_ = x2_;
    x_MULPS(&x0_, x7_);
    x10_ = x2_;
    x_SHUFPS(&x1_, x2_, 201);
    x_SHUFPS(&x10_, x2_, 210);
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 78);
    x_ADDPS(&x6_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x8_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 201);
    x_MULPS(&x10_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x8_);
    x_SUBPS(&x10_, x1_);
    x1_ = x9_;
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x4_, x9_);
    R(0) = (R(3)+0xa00ull);
    R(1) = R(3);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x10_, x1_);
    x1_ = x8_;
    x_SHUFPS(&x1_, x8_, 210);
    x_SUBPS(&x4_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 210);
    x_ANDPS(&x10_, x5_);
    x_ANDNPS(&x5_, x4_);
    x_ORPS(&x10_, x5_);
    x5_ = x8_;
    x_SHUFPS(&x5_, x8_, 201);
    x4_ = x10_;
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x4_, x10_);
    x3_ = x10_;
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0xa0ull), 4);
    x2_ = x4_;
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x3_, x10_, 255);
    x_ANDPS(&x10_, x11_);
    x_SUBPS(&x5_, x1_);
    x_MULPS(&x3_, x4_);
    x_SHUFPS(&x2_, x4_, 0);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    x_SHUFPS(&x4_, x4_, 170);
    x_ADDPS(&x3_, XLDS(0x1d3c420ull, 16));
    x_MULPS(&x5_, x9_);
    x_MULPS(&x9_, x9_);
    x_SUBPS(&x12_, x3_);
    x_MULPS(&x2_, x10_);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x9_, x0_);
    x_MULPS(&x4_, x10_);
    x_ANDPS(&x12_, x11_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 177);
    x_ADDPS(&x0_, x6_);
    x_MULPS(&x9_, x7_);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x5_, x9_);
    x_ADDPS(&x5_, x0_);
    x0_ = XLDS((R(4)+0xa8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x12_, 219);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x12_, 227);
    x_SHUFPS(&x3_, x12_, 199);
    x_SHUFPS(&x0_, x0_, 210);
    x_SHUFPS(&x3_, x3_, 201);
    x_ADDPS(&x1_, x0_);
    XST((R(3)+0xb60ull), x2_, 16);
    x_ADDPS(&x4_, x3_);
    XST((R(3)+0xb70ull), x1_, 16);
    XST((R(3)+0xb80ull), x4_, 16);
    XST((R(3)+0xb90ull), x5_, 16);
    goto L_1ae26b0;
L_1ae26b0:
    ST64((R(0)), R(1));
    R(0) = (R(0)+0x8ull);
    { uint64_t a_ = R(1), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1ae26bfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1ae26b0; }
    goto L_1ae26c1;
L_1ae26c1:
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0x70ull);
    R(6) = LD64((R(11)+0x20ull));
    R(0) = R(3);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    ST64((R(3)+0xba0ull), R(2));
    x0_ = XLD((R(8)), 16);
    x_MULPS(&x0_, x0_);
    XST((R(3)+0xb50ull), x0_, 16);
    x0_ = XLDS(0x1d3c5a4ull, 4);
    XSTS((R(4)+0xa0ull), x0_, 4);
    x1_ = XLDS((R(4)+0xa0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(3)+0xb40ull), x1_, 16);
    R(3) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1ae2740(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1ae2740:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(LD32((R(1)+0x1c94ull)));
    R(0) = (R(1)+0x1480ull);
    R(3) = LD64((R(0)+0x808ull));
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae2792; }
    goto L_1ae2769;
L_1ae2769:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1ae2792; }
    goto L_1ae276d;
L_1ae276d:
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae277b; }
    goto L_1ae2772;
L_1ae2772:
    ST8((R(0)+0x800ull), 0x0ull);
    goto L_1ae2792;
L_1ae277b:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae2792; }
    goto L_1ae2780;
L_1ae2780:
    R(4) -= 8; STS64(R(4), 0x1ae2785ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1ae2792ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1ae2792;
L_1ae2792:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = 0x1d3b430ull;
    ST64((R(7)), R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1ae27b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1ae27b0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d3c450ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae27d2; }
    goto L_1ae27c8;
L_1ae27c8:
    R(2) = (uint32_t)(0x50ull);
    R(4) -= 8; STS64(R(4), 0x1ae27d2ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1ae27d2;
L_1ae27d2:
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

void F_1ae27e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1ae27e0:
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
    if (CC_E(&F)) { goto L_1ae2802; }
    goto L_1ae27f8;
L_1ae27f8:
    R(2) = (uint32_t)(0x1120ull);
    R(4) -= 8; STS64(R(4), 0x1ae2802ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1ae2802;
L_1ae2802:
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

void F_1ae2810(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1ae2810:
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
    if (CC_E(&F)) { goto L_1ae2832; }
    goto L_1ae2828;
L_1ae2828:
    R(2) = (uint32_t)(0x1430ull);
    R(4) -= 8; STS64(R(4), 0x1ae2832ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1ae2832;
L_1ae2832:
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

void F_1ae2840(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1ae2840:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x1ae2854ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1ae2740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae2866; }
    goto L_1ae2859;
L_1ae2859:
    R(2) = (uint32_t)(0x1ca0ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1ae2866ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1ae2866;
L_1ae2866:
    R(0) = R(7);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_1ae2880(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1ae2880:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d3c450ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae28a2; }
    goto L_1ae2898;
L_1ae2898:
    R(2) = (uint32_t)(0x40ull);
    R(4) -= 8; STS64(R(4), 0x1ae28a2ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1ae28a2;
L_1ae28a2:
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

void F_1ae28b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1ae28b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffd9f0ull);
    R(0) = (uint32_t)(0x2710ull);
    R(4) -= 8; STS64(R(4), 0x1ae28dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLDS(0x1f6e9e0ull, 16);
    R(13) = R(9);
    x0_ = XLDS((R(5)+0x2678ull), 4);
    R(12) = R(1);
    R(7) = LDS64((R(5)+0x2668ull));
    R(6) = LDS64((R(5)+0x2670ull));
    XSTS((R(5)+0x2678ull), x0_, 4);
    x1_ = XLDS((R(5)+0x2678ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x2_ = XLD((R(6)), 16);
    x3_ = XLD((R(6)+0x10ull), 16);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 255);
    XSTS((R(5)+0xffffffffffffffc0ull), x1_, 16);
    XSTS((R(4)+0x2700ull), x6_, 16);
    XSTS((R(4)+0x26f0ull), x7_, 16);
    x7_ = XLD((R(7)), 16);
    XSTS((R(4)+0x26e0ull), x8_, 16);
    x8_ = x4_;
    x_ANDNPS(&x8_, x0_);
    XSTS((R(4)+0x26d0ull), x9_, 16);
    x0_ = XLDS(0x1f6e1a0ull, 4);
    XSTS((R(4)+0x26c0ull), x10_, 16);
    XSTS((R(4)+0x26b0ull), x11_, 16);
    XSTS((R(4)+0x2690ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    x11_ = XLDS(0x1d3c430ull, 16);
    x1_ = x13_;
    x9_ = XLD((R(7)+0x10ull), 16);
    x_SUBPS(&x1_, x2_);
    XSTS((R(5)+0x2678ull), x0_, 4);
    x_ANDPS(&x3_, x11_);
    XSTS((R(5)+0xffffffffffffffe0ull), x3_, 16);
    x_ANDPS(&x9_, x11_);
    XSTS((R(5)+0xfffffffffffffff0ull), x7_, 16);
    XSTS((R(5)+0xffffffffffffffd0ull), x2_, 16);
    x2_ = x7_;
    x_ANDPS(&x1_, x4_);
    x_SHUFPS(&x7_, x7_, 255);
    x_ORPS(&x8_, x1_);
    XSTS((R(5)), x9_, 16);
    x_ANDPS(&x2_, x11_);
    STS32((R(5)+0x2668ull), 0x40000000ull);
    x_SUBPS(&x9_, x3_);
    x6_ = x8_;
    x_ANDPS(&x6_, x11_);
    x_SHUFPS(&x8_, x8_, 255);
    x0_ = x6_;
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 201);
    x10_ = x2_;
    x_SHUFPS(&x10_, x2_, 210);
    x_MULPS(&x0_, x9_);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x6_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x_MULPS(&x10_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x6_);
    x_MULPS(&x7_, x8_);
    x_SUBPS(&x10_, x1_);
    x1_ = x8_;
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x10_, x1_);
    x_SUBPS(&x7_, x0_);
    x_ANDPS(&x10_, x4_);
    x_ANDNPS(&x4_, x7_);
    R(14) = LDS64((R(5)+0x2698ull));
    x_ORPS(&x10_, x4_);
    x7_ = x6_;
    x1_ = x6_;
    x_SHUFPS(&x7_, x6_, 201);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 210);
    x_MULPS(&x7_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 201);
    x_SHUFPS(&x1_, x6_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0x2678ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x7_, x1_);
    x_MULPS(&x7_, x8_);
    x_MULPS(&x8_, x8_);
    x_ADDPS(&x8_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x5_ = x10_;
    x_MULPS(&x5_, XLD((R(14)), 16));
    x_MULPS(&x8_, x9_);
    x_MULPS(&x0_, x6_);
    x6_ = XLD((R(8)), 16);
    x_ADDPS(&x7_, x8_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLDS((R(5)+0x2668ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x7_, x0_);
    x0_ = XLDS(0x1f6da10ull, 4);
    XSTS((R(5)+0x2678ull), x0_, 4);
    x0_ = x13_;
    x3_ = XLDS((R(5)+0x2678ull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x4_ = x7_;
    x_SUBPS(&x4_, XLD((R(14)+0x10ull), 16));
    x_MULPS(&x3_, x6_);
    x_SUBPS(&x0_, x4_);
    x_MAXPS(&x4_, x0_);
    x0_ = XLDS(0x1d3c3a0ull, 4);
    XSTS((R(5)+0x2668ull), x0_, 4);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 78);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 57);
    x1_ = x4_;
    x_MAXPS(&x2_, x0_);
    x_SHUFPS(&x1_, x4_, 147);
    x0_ = x5_;
    x_MAXPS(&x4_, x1_);
    x_SHUFPS(&x0_, x5_, 57);
    x1_ = x5_;
    x_MAXPS(&x4_, x2_);
    x2_ = x5_;
    x_SHUFPS(&x1_, x5_, 147);
    x_SHUFPS(&x2_, x5_, 78);
    x_ADDPS(&x1_, x5_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(5)+0x2668ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x3_, x4_, 1);
    x_ADDPS(&x2_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    x_ORPS(&x3_, x2_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae323a; }
    goto L_1ae2b77;
L_1ae2b77:
    x0_ = XLDS(0x1f6d9acull, 4);
    R(2) = (R(5)+0x10ull);
    XST((R(14)), x10_, 16);
    R(1) = (R(4)+0x50ull);
    XST((R(14)+0x10ull), x7_, 16);
    R(8) = R(7);
    XSTS((R(5)+0x2678ull), x0_, 4);
    x0_ = XLDS(0x1f70010ull, 4);
    x1_ = XLDS((R(5)+0x2678ull), 4);
    ST8((R(14)+0x3eull), 0x0ull);
    x9_ = XLD((R(6)+0xcull), 4);
    x10_ = XLD((R(6)+0x4ull), 4);
    x3_ = x9_;
    x11_ = XLD((R(6)+0x8ull), 4);
    x_XORPS(&x10_, x0_);
    x5_ = XLD((R(7)+0x10ull), 4);
    x_XORPS(&x11_, x0_);
    x4_ = XLD((R(7)+0x14ull), 4);
    x2_ = x10_;
    x_SUBSS(&x5_, XLD((R(6)+0x10ull), 4));
    x_SUBSS(&x4_, XLD((R(6)+0x14ull), 4));
    x8_ = XLD((R(7)+0x18ull), 4);
    x7_ = x10_;
    x_SUBSS(&x8_, XLD((R(6)+0x18ull), 4));
    x_SHUFPS(&x1_, x1_, 0);
    x_MULSS(&x5_, XLDS(0x1f6dca8ull, 4));
    x_MULSS(&x4_, XLDS(0x1f6dca8ull, 4));
    x_MULSS(&x8_, XLDS(0x1f6dca8ull, 4));
    x_MULPS(&x1_, x6_);
    x6_ = x11_;
    XSTS((R(4)+0x26a0ull), x12_, 16);
    x12_ = XLD((R(6)), 4);
    x_XORPS(&x12_, x0_);
    x_MULSS(&x3_, x9_);
    x0_ = x12_;
    XSTS((R(4)+0x70ull), x1_, 16);
    x_MULSS(&x0_, x5_);
    x1_ = x11_;
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x1_, x8_);
    XSTS((R(4)+0x50ull), x12_, 4);
    x_MULSS(&x6_, x5_);
    x_MULSS(&x7_, x8_);
    x_MULSS(&x2_, x4_);
    XSTS((R(4)+0x54ull), x10_, 4);
    XSTS((R(4)+0x58ull), x11_, 4);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x5cull), x9_, 4);
    x0_ = x11_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    x1_ = x12_;
    x_SUBSS(&x7_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x7_, x9_);
    x_MULSS(&x11_, x2_);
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
    R(4) -= 8; STS64(R(4), 0x1ae2cffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(4)+0x60ull), x7_, 4);
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(0) = LDS64((R(5)+0x2660ull));
    R(2) = (R(5)+0x2678ull);
    x2_ = XLDS(0x1f6db88ull, 4);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffff98ull), R(0));
    x0_ = x2_;
    x1_ = x2_;
    XSTS((R(4)+0x64ull), x6_, 4);
    R(1) = LD64((R(0)+0x8ull));
    STS64((R(5)+0xffffffffffffff90ull), R(1));
    x_DIVSS(&x0_, XLD((R(0)+0x10ull), 4));
    XSTS((R(4)+0x68ull), x12_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x0_, 4);
    x_DIVSS(&x1_, XLD((R(0)+0x14ull), 4));
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 4);
    x_DIVSS(&x2_, XLD((R(0)+0x18ull), 4));
    R(0) = (R(5)+0x1470ull);
    STS32((R(5)+0x2580ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0x2570ull), 0x1ull);
    STS64((R(5)+0x2578ull), R(0));
    STS32((R(5)+0x2584ull), 0x440ull);
    XSTS((R(5)+0xffffffffffffff88ull), x2_, 4);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x1ae2d8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = LDS64((R(5)+0xffffffffffffff90ull));
    R(2) = (R(5)+0x2668ull);
    R(3) = (uint32_t)(LD8((R(0))));
    R(0) = 0x1d3c570ull;
    STS64((R(5)+0x30ull), R(0));
    R(3) = (R(3) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(3)) & 0xFFull);
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(5)+0x40ull), R(6));
    STS64((R(5)+0x38ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x1ae2dbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(9) = (R(5)+0xfffffffffffffff0ull);
    R(8) = (R(4)+0x70ull);
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(1) = (uint32_t)(LD8((R(0))));
    R(0) = 0x1d3c580ull;
    STS64((R(5)+0x30ull), R(0));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(1)) & 0xFFull);
    R(0) = LDS64((R(5)+0x26a0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x1470ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(5)+0x2680ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS8((R(5)+0x48ull), (uint64_t)(uint8_t)R(1));
    R(1) = (R(5)+0x50ull);
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ae2e1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ae2370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS32((R(5)+0x1420ull), (uint64_t)(uint32_t)R(15));
    R(7) = (R(5)+0x13a0ull);
    R(0) = (uint32_t)(0xffull);
    R(1) = (uint32_t)(0x80ull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_stos(c, 1, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; 
    R(0) = LDS64((R(5)+0x2648ull));
    x_XORPS(&x1_, x1_);
    STS64((R(5)+0x1448ull), R(0));
    R(0) = LDS64((R(5)+0x2688ull));
    STS64((R(5)+0x1450ull), R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0x2690ull)));
    STS8((R(5)+0x1458ull), (uint64_t)(uint8_t)R(0));
    STS64((R(5)+0x1440ull), R(12));
    STS8((R(5)+0x1459ull), (uint64_t)(uint8_t)R(3));
    x0_ = XLD((R(12)+0x8ull), 4);
    x2_ = XLD((R(12)+0x4ull), 4);
    x5_ = XLD((R(12)), 4);
    x_UNPCKLPS(&x5_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x5_, x2_);
    x_SUBPS(&x5_, XLDS((R(5)+0xbe0ull), 16));
    x4_ = x5_;
    x3_ = x5_;
    x_MULPS(&x4_, XLDS((R(5)+0xbb0ull), 16));
    x_MULPS(&x3_, XLDS((R(5)+0xbc0ull), 16));
    x_MULPS(&x5_, XLDS((R(5)+0xbd0ull), 16));
    R(2) = (R(4)+0x50ull);
    R(1) = (R(5)+0x10ull);
    R(8) = R(13);
    x1_ = x4_;
    x_UNPCKHPS(&x4_, x3_);
    x_UNPCKLPS(&x1_, x3_);
    x2_ = x1_;
    x0_ = x5_;
    x_UNPCKHPS(&x5_, x13_);
    x_UNPCKLPS(&x0_, x13_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x4_.q[1] = x5_.q[0];
    x_ADDPS(&x2_, x4_);
    XSTS((R(5)+0x1430ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1ae2eedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18f5c60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(0);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(0) = (R(5)+0x30ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(6);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ae2f08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1a936c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1ae2f11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1ae81d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLDS((R(4)+0x26a0ull), 16);
    { uint64_t a_ = LDS32((R(5)+0xbf8ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae31e0; }
    goto L_1ae2f27;
L_1ae2f27:
    R(10) = (uint32_t)(LDS32((R(5)+0xbfcull)));
    R(3) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1ae2fd0; }
    goto L_1ae2f3c;
L_1ae2f3c:
    goto L_1ae2f40;
L_1ae2f40:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)((R(3)+0xffffffffffffffffull));
    R(7) = LD64((R(5)+R(0)*8+0xa50ull));
    R(9) = LD64((R(5)+R(8)*8+0xa50ull));
    x0_ = XLD((R(7)+0x30ull), 16);
    rt_ucomi(&F, x0_.f[0], (XLD((R(9)+0x30ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1ae2fc5; }
    goto L_1ae2f61;
L_1ae2f61:
    ST64((R(5)+R(0)*8+0xa50ull), R(9));
    ST64((R(5)+R(8)*8+0xa50ull), R(7));
    R(7) = (uint32_t)((R(3)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1ae2fbe; }
    goto L_1ae2f78;
L_1ae2f78:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(5)+0xa50ull);
    R(8) = (uint32_t)((R(3)+0xffffffffffffffffull));
    R(2) = (R(2)+R(0)*8);
    goto L_1ae2f90;
L_1ae2f90:
    R(10) = LD64((R(5)+R(8)*8+0xa50ull));
    R(11) = LD64((R(2)));
    x0_ = XLD((R(10)+0x30ull), 16);
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)+0x30ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ae2fbe; }
    goto L_1ae2fa7;
L_1ae2fa7:
    ST64((R(5)+R(8)*8+0xa50ull), R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST64((R(2)), R(10));
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1ae2fbcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1ae2f90; }
    goto L_1ae2fbe;
L_1ae2fbe:
    R(10) = (uint32_t)(LDS32((R(5)+0xbfcull)));
    goto L_1ae2fc5;
L_1ae2fc5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1ae2fcaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1ae2f40; }
    goto L_1ae2fd0;
L_1ae2fd0:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae3087; }
    goto L_1ae2fdc;
L_1ae2fdc:
    R(11) = (R(5)+0xa50ull);
    goto L_1ae2ff0;
L_1ae2ff0:
    R(7) = LD64((R(11)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(7)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(7)+0x20ull), R(7));
    ST64((R(7)+0x18ull), R(7));
    ST32((R(7)+0x48ull), (uint64_t)(uint32_t)R(0));
    ST64((R(7)+0x10ull), R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae3070; }
    goto L_1ae3010;
L_1ae3010:
    x2_ = XLD((R(7)), 16);
    x3_ = XLDS((R(5)+0xb90ull), 16);
    goto L_1ae3020;
L_1ae3020:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = LD64((R(5)+R(2)*8+0xa50ull));
    R(0) = LD64((R(8)+0x20ull));
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1ae3053; }
    goto L_1ae304d;
L_1ae304d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1ae304full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1ae3020; }
    goto L_1ae3051;
L_1ae3051:
    goto L_1ae3070;
L_1ae3053:
    ST64((R(8)+0x10ull), R(7));
    ST64((R(0)+0x18ull), R(7));
    R(0) = LD64((R(8)+0x20ull));
    ST64((R(7)+0x20ull), R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x44ull)));
    R(1) = LD64((R(8)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(1)+0x48ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(1)+0x48ull), r_);
    }
    goto L_1ae3070;
L_1ae3070:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1ae307aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1ae2ff0; }
    goto L_1ae3080;
L_1ae3080:
    R(10) = (uint32_t)(LDS32((R(5)+0xbfcull)));
    goto L_1ae3087;
L_1ae3087:
    R(2) = LDS64((R(5)+0xbf0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae3199; }
    goto L_1ae3097;
L_1ae3097:
    R(12) = (R(5)+0xa50ull);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_1ae30a1;
L_1ae30a1:
    R(6) = LD64((R(12)));
    { uint64_t a_ = LD64((R(6)+0x20ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae317d; }
    goto L_1ae30af;
L_1ae30af:
    goto L_1ae30b0;
L_1ae30b0:
    R(9) = LD64((R(6)+0x10ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae3171; }
    goto L_1ae30bd;
L_1ae30bd:
    R(3) = (uint32_t)(LD32((R(6)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(6)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ae3171; }
    goto L_1ae30c9;
L_1ae30c9:
    goto L_1ae30d0;
L_1ae30d0:
    R(8) = (uint32_t)(LD32((R(9)+0x40ull)));
    R(10) = (uint32_t)(LD32((R(9)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ae3166; }
    goto L_1ae30e1;
L_1ae30e1:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    goto L_1ae30f0;
L_1ae30f0:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    x1_ = XLD((R(7)+R(2)+0x10ull), 16);
    x_SUBPS(&x1_, XLD((R(11)+R(2)+0x10ull), 16));
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0xba0ull), 16);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1ae315a; }
    goto L_1ae3125;
L_1ae3125:
    R(1) = (uint32_t)((R(10)+0xffffffffffffffffull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(2)), 16);
    XST((R(7)+R(2)), x0_, 16);
    x1_ = XLD((R(1)+R(2)+0x10ull), 16);
    XST((R(7)+R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+R(2)+0x20ull), 16);
    XST((R(7)+R(2)+0x20ull), x0_, 16);
    x1_ = XLD((R(1)+R(2)+0x30ull), 16);
    XST((R(7)+R(2)+0x30ull), x1_, 16);
    { uint64_t a_ = LD32((R(9)+0x44ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(9)+0x44ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_1ae315a;
L_1ae315a:
    R(10) = (uint32_t)(LD32((R(9)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1ae3164ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1ae30f0; }
    goto L_1ae3166;
L_1ae3166:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(6)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1ae316bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1ae30d0; }
    goto L_1ae3171;
L_1ae3171:
    R(6) = R(9);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1ae3177ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1ae30b0; }
    goto L_1ae317d;
L_1ae317d:
    { uint64_t a_ = R(12), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1ae3185ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1ae30a1; }
    goto L_1ae318b;
L_1ae318b:
    R(10) = (uint32_t)(LDS32((R(5)+0xbfcull)));
    R(2) = LDS64((R(5)+0xbf0ull));
    goto L_1ae3199;
L_1ae3199:
    R(8) = (uint32_t)(LDS32((R(5)+0xbf8ull)));
    R(0) = (R(5)+0xb90ull);
    R(1) = LDS64((R(5)+0xb80ull));
    R(9) = (R(5)+0xa50ull);
    STS8((R(4)+0x38ull), 0x6ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xba0ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(10));
    R(4) -= 8; STS64(R(4), 0x1ae31d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1b06df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(5)+0xbf8ull), R(15));
    goto L_1ae31e0;
L_1ae31e0:
    R(0) = 0x1d26c68ull;
    STS64((R(5)+0x30ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x2584ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae33a2; }
    goto L_1ae31fc;
L_1ae31fc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1ae33a2; }
    goto L_1ae3204;
L_1ae3204:
    R(3) = LDS64((R(5)+0x2578ull));
    R(0) = (R(5)+0x1470ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae33a2; }
    goto L_1ae321b;
L_1ae321b:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae33a2; }
    goto L_1ae3224;
L_1ae3224:
    R(4) -= 8; STS64(R(4), 0x1ae3229ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    R(1) = R(0);
    R(7) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(7)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1ae3235ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1ae33a2;
L_1ae323a:
    x4_ = x10_;
    XSTS((R(5)+0xffffffffffffffb0ull), x7_, 16);
    x_ADDPS(&x4_, x10_);
    x3_ = x10_;
    x_SHUFPS(&x3_, x10_, 255);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_ANDPS(&x10_, x11_);
    x1_ = x4_;
    x_MULPS(&x3_, x4_);
    x_SHUFPS(&x1_, x4_, 0);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x3_, XLDS(0x1d3c420ull, 16));
    x_SUBPS(&x13_, x3_);
    x0_ = x3_;
    x2_ = x3_;
    x_ANDPS(&x13_, x11_);
    x_SHUFPS(&x0_, x13_, 219);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 85);
    x_MULPS(&x0_, x10_);
    x_SHUFPS(&x4_, x4_, 170);
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_SHUFPS(&x2_, x13_, 227);
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x4_, x10_);
    x_SHUFPS(&x3_, x13_, 199);
    x_SHUFPS(&x3_, x3_, 201);
    x_ADDPS(&x4_, x3_);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLDS(0x1f6dac0ull, 4);
    XSTS((R(5)+0x2678ull), x0_, 4);
    x1_ = XLDS((R(5)+0x2678ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x6_);
    XSTS((R(5)+0xffffffffffffffa0ull), x4_, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    { uint64_t a_ = LD8((R(14)+0x3eull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1ae33a2; }
    goto L_1ae32e6;
L_1ae32e6:
    goto L_1ae32f0;
L_1ae32f0:
    R(0) = (uint32_t)(LD8((R(14)+0x3eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(0) = (uint32_t)R(0); }
    R(12) = (uint32_t)(LD8((R(6)+R(14)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(0)+R(14)+0x38ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x190ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(0) = (R(5)+0xffffffffffffffc0ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)0x190ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    R(1) = (R(14)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = (R(4)+0x70ull);
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(2) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1ae335cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1b0be60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(7)+R(14)+0x1c0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae3385; }
    goto L_1ae3367;
L_1ae3367:
    { uint64_t a_ = LD8((R(14)+0x3eull)), r_ = (a_ - 1) & 0xFFull; F.fcin = CF(&F); FL(F_DEC, 8, a_, 1, r_);
    ST8((R(14)+0x3eull), r_);
    }
    R(1) = (uint32_t)(LD8((R(14)+0x3eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+R(14)+0x38ull)));
    ST8((R(1)+R(14)+0x38ull), (uint64_t)(uint8_t)R(12));
    ST8((R(6)+R(14)+0x38ull), (uint64_t)(uint8_t)R(0));
    goto L_1ae3391;
L_1ae3385:
    x0_ = XLDS((R(4)+0x50ull), 16);
    XST((R(14)+R(3)*4+0x20ull), x0_, 4);
    goto L_1ae3391;
L_1ae3391:
    R(0) = (uint32_t)(LD8((R(14)+0x3eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1ae339cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1ae32f0; }
    goto L_1ae33a2;
L_1ae33a2:
    R(2) = LDS64((R(5)+0x2680ull));
    R(8) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1ae33b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1b07550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x2710ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x40ull));
    R(7) = LD64((R(11)+0x48ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1ae3400(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1ae3400:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 16);
    R(3) = R(1);
    x4_ = XLD((R(1)+0xb60ull), 16);
    x2_ = XLD((R(1)+0xb70ull), 16);
    x3_ = XLD((R(1)+0xb80ull), 16);
    R(2) = (uint32_t)(LD32((R(1)+0xba8ull)));
    x_MULPS(&x4_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_MULPS(&x2_, x0_);
    x_MULPS(&x3_, x0_);
    XSTS((R(4)+0x70ull), x8_, 16);
    x1_ = x4_;
    XSTS((R(4)+0x50ull), x10_, 16);
    x_UNPCKLPS(&x1_, x2_);
    x_UNPCKHPS(&x4_, x2_);
    x0_ = x3_;
    XSTS((R(4)+0x40ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    x_UNPCKLPS(&x0_, x11_);
    x10_ = x1_;
    x10_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_UNPCKHPS(&x3_, x11_);
    x_ADDPS(&x10_, x0_);
    x4_.q[1] = x3_.q[0];
    x_ADDPS(&x10_, x4_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1ae349a; }
    goto L_1ae347f;
L_1ae347f:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0xba0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1ae3491ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1b0b4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((R(6)+0x5ull));
    ST32((R(3)+0xba8ull), (uint64_t)(uint32_t)R(0));
    goto L_1ae349a;
L_1ae349a:
    R(10) = (uint32_t)(LD32((R(3)+0xba8ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0xd8ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ae357d; }
    goto L_1ae34b4;
L_1ae34b4:
    goto L_1ae34c0;
L_1ae34c0:
    R(7) = (uint32_t)((R(0)+0x1ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ae356b; }
    goto L_1ae34cf;
L_1ae34cf:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    goto L_1ae34e0;
L_1ae34e0:
    R(2) = LD64((R(3)+0xba0ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    x1_ = XLD((R(8)+R(2)+0x10ull), 16);
    x_SUBPS(&x1_, XLD((R(11)+R(2)+0x10ull), 16));
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(3)+0xb50ull), 16);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1ae3558; }
    goto L_1ae351d;
L_1ae351d:
    R(1) = (uint32_t)((R(10)+0xffffffffffffffffull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(2)), 16);
    XST((R(8)+R(2)), x0_, 16);
    x1_ = XLD((R(1)+R(2)+0x10ull), 16);
    XST((R(8)+R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+R(2)+0x20ull), 16);
    XST((R(8)+R(2)+0x20ull), x0_, 16);
    x1_ = XLD((R(1)+R(2)+0x30ull), 16);
    XST((R(8)+R(2)+0x30ull), x1_, 16);
    { uint64_t a_ = LD32((R(3)+0xba8ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0xba8ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1ae3558;
L_1ae3558:
    R(10) = (uint32_t)(LD32((R(3)+0xba8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1ae3565ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1ae34e0; }
    goto L_1ae356b;
L_1ae356b:
    R(10) = (uint32_t)(LD32((R(3)+0xba8ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1ae3577ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1ae34c0; }
    goto L_1ae357d;
L_1ae357d:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x0_ = XLDS(0x1f6e0e4ull, 4);
    XSTS((R(4)+0xe0ull), x0_, 4);
    x8_ = XLDS((R(4)+0xe0ull), 4);
    x_SHUFPS(&x8_, x8_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0xba8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ae3686; }
    goto L_1ae35ab;
L_1ae35ab:
    XSTS((R(4)+0x90ull), x6_, 16);
    XSTS((R(4)+0x80ull), x7_, 16);
    XSTS((R(4)+0x60ull), x9_, 16);
    x9_ = XLDS(0x1f6e9e0ull, 16);
    x7_ = x9_;
    x_ANDPS(&x7_, x10_);
    goto L_1ae35e0;
L_1ae35e0:
    R(0) = LD64((R(3)+0xba0ull));
    x0_ = x9_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x6_ = XLD((R(1)+R(0)+0x20ull), 16);
    x_SHUFPS(&x6_, x6_, 255);
    x_ANDNPS(&x0_, x6_);
    x_ORPS(&x0_, x7_);
    XST((R(1)+R(0)+0x20ull), x0_, 16);
    R(0) = LD64((R(3)+0xba0ull));
    x4_ = XLD((R(3)+0xb60ull), 16);
    x_MINPS(&x8_, x6_);
    x5_ = XLD((R(1)+R(0)+0x10ull), 16);
    x_SUBPS(&x5_, XLD((R(3)+0xb90ull), 16));
    x_MULPS(&x4_, x5_);
    x3_ = x5_;
    x_MULPS(&x3_, XLD((R(3)+0xb70ull), 16));
    x_MULPS(&x5_, XLD((R(3)+0xb80ull), 16));
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x3_);
    x2_ = x1_;
    x_UNPCKHPS(&x4_, x3_);
    x0_ = x5_;
    x_UNPCKHPS(&x5_, x11_);
    x_UNPCKLPS(&x0_, x11_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x4_.q[1] = x5_.q[0];
    x_ADDPS(&x2_, x4_);
    XST((R(1)+R(0)+0x10ull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+0xba8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1ae366aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1ae35e0; }
    goto L_1ae3670;
L_1ae3670:
    x9_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x80ull), 16);
    x6_ = XLDS((R(4)+0x90ull), 16);
    goto L_1ae3686;
L_1ae3686:
    R(2) = (uint32_t)(LD32((R(3)+0xbacull)));
    x11_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae3806; }
    goto L_1ae369a;
L_1ae369a:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    x0_ = x10_;
    R(7) = (R(0)+R(0)*4);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_MULPS(&x0_, XLD((R(3)+R(7)*8), 16));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0xb40ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1ae3806; }
    goto L_1ae36cd;
L_1ae36cd:
    R(11) = (uint32_t)(LD32((R(3)+R(7)*8+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(3)+R(7)*8+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ae37ec; }
    goto L_1ae36dd;
L_1ae36dd:
    goto L_1ae36e0;
L_1ae36e0:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0xba8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ae37de; }
    goto L_1ae36ef;
L_1ae36ef:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    goto L_1ae3700;
L_1ae3700:
    R(2) = LD64((R(3)+0xba0ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    x1_ = XLD((R(8)+R(2)+0x10ull), 16);
    x_SUBPS(&x1_, XLD((R(9)+R(2)+0x10ull), 16));
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(3)+0xb50ull), 16);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1ae37ce; }
    goto L_1ae3741;
L_1ae3741:
    x1_ = XLD((R(8)+R(2)+0x20ull), 16);
    x0_ = XLD((R(9)+R(2)+0x20ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    x_SHUFPS(&x1_, x1_, 255);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1ae3788; }
    goto L_1ae375a;
L_1ae375a:
    x0_ = XLD((R(8)+R(2)), 16);
    XST((R(9)+R(2)), x0_, 16);
    x1_ = XLD((R(8)+R(2)+0x10ull), 16);
    XST((R(9)+R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(8)+R(2)+0x20ull), 16);
    XST((R(9)+R(2)+0x20ull), x0_, 16);
    x1_ = XLD((R(8)+R(2)+0x30ull), 16);
    XST((R(9)+R(2)+0x30ull), x1_, 16);
    goto L_1ae3788;
L_1ae3788:
    R(2) = LD64((R(3)+0xba0ull));
    R(1) = (uint32_t)(LD32((R(3)+0xba8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(2)), 16);
    XST((R(8)+R(2)), x0_, 16);
    x1_ = XLD((R(1)+R(2)+0x10ull), 16);
    XST((R(8)+R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+R(2)+0x20ull), 16);
    XST((R(8)+R(2)+0x20ull), x0_, 16);
    x1_ = XLD((R(1)+R(2)+0x30ull), 16);
    XST((R(8)+R(2)+0x30ull), x1_, 16);
    { uint64_t a_ = LD32((R(3)+0xba8ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0xba8ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_1ae37ce;
L_1ae37ce:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(3)+0xba8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1ae37d8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1ae3700; }
    goto L_1ae37de;
L_1ae37de:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(3)+R(7)*8+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1ae37e6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1ae36e0; }
    goto L_1ae37ec;
L_1ae37ec:
    x0_ = XLD((R(3)+R(7)*8+0x30ull), 16);
    R(0) = (uint32_t)(LD32((R(3)+0xba8ull)));
    x_MINPS(&x0_, x8_);
    ST32((R(3)+R(7)*8+0x44ull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+R(7)*8+0x30ull), x0_, 16);
    goto L_1ae3853;
L_1ae3806:
    R(1) = (R(2)+R(2)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(3)+R(1)*8+0x40ull), (uint64_t)(uint32_t)R(6));
    R(0) = (uint32_t)(LD32((R(3)+0xbacull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LD32((R(3)+0xba8ull)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(3)+R(1)*8+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xbacull)));
    R(1) = (R(0)+R(0)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(3)+R(1)*8+0x30ull), x8_, 16);
    R(0) = (uint32_t)(LD32((R(3)+0xbacull)));
    R(1) = (R(0)+R(0)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(3)+R(1)*8), x10_, 16);
    { uint64_t a_ = LD32((R(3)+0xbacull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0xbacull), r_);
    }
    goto L_1ae3853;
L_1ae3853:
    { uint64_t a_ = LD32((R(3)+0xba8ull)), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x10_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLDS((R(4)+0x70ull), 16);
    if (CC_B(&F)) { goto L_1ae3b79; }
    goto L_1ae386c;
L_1ae386c:
    R(6) = (uint32_t)(0x1ull);
    STS64((R(4)+0xb0ull), R(13));
    STS64((R(4)+0xa8ull), R(14));
    { uint64_t a_ = LD32((R(3)+0xbacull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1ae391c; }
    goto L_1ae388d;
L_1ae388d:
    goto L_1ae3890;
L_1ae3890:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = (uint32_t)((R(6)+0xffffffffffffffffull));
    R(8) = LD64((R(3)+R(0)*8+0xa00ull));
    R(10) = LD64((R(3)+R(9)*8+0xa00ull));
    x0_ = XLD((R(8)+0x30ull), 16);
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)+0x30ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1ae390e; }
    goto L_1ae38b2;
L_1ae38b2:
    ST64((R(3)+R(0)*8+0xa00ull), R(10));
    ST64((R(3)+R(9)*8+0xa00ull), R(8));
    R(8) = (uint32_t)((R(6)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1ae390e; }
    goto L_1ae38cb;
L_1ae38cb:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(9) = (uint32_t)((R(6)+0xffffffffffffffffull));
    { uint64_t a_ = R(2), b_ = 0x140ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(2) = (R(3)+R(2)*8);
    goto L_1ae38e0;
L_1ae38e0:
    R(11) = LD64((R(3)+R(9)*8+0xa00ull));
    R(7) = LD64((R(2)));
    x0_ = XLD((R(11)+0x30ull), 16);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x30ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ae390e; }
    goto L_1ae38f6;
L_1ae38f6:
    ST64((R(3)+R(9)*8+0xa00ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    ST64((R(2)), R(11));
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1ae390cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1ae38e0; }
    goto L_1ae390e;
L_1ae390e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0xbacull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1ae3916ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1ae3890; }
    goto L_1ae391c;
L_1ae391c:
    R(7) = (uint32_t)(LD32((R(3)+0xbacull)));
    R(14) = (R(3)+0xa00ull);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae39ce; }
    goto L_1ae3937;
L_1ae3937:
    R(11) = R(14);
    goto L_1ae3940;
L_1ae3940:
    R(2) = LD64((R(11)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)(LD32((R(2)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(2)+0x20ull), R(2));
    ST64((R(2)+0x18ull), R(2));
    ST32((R(2)+0x48ull), (uint64_t)(uint32_t)R(0));
    ST64((R(2)+0x10ull), R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae39be; }
    goto L_1ae3960;
L_1ae3960:
    x2_ = XLD((R(2)), 16);
    x3_ = XLD((R(3)+0xb40ull), 16);
    goto L_1ae3970;
L_1ae3970:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(9) = LD64((R(14)+R(8)*8));
    R(0) = LD64((R(9)+0x20ull));
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1ae39a1; }
    goto L_1ae399a;
L_1ae399a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1ae399dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1ae3970; }
    goto L_1ae399f;
L_1ae399f:
    goto L_1ae39be;
L_1ae39a1:
    ST64((R(9)+0x10ull), R(2));
    ST64((R(0)+0x18ull), R(2));
    R(0) = LD64((R(9)+0x20ull));
    ST64((R(2)+0x20ull), R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x44ull)));
    R(1) = LD64((R(9)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(1)+0x48ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(1)+0x48ull), r_);
    }
    goto L_1ae39be;
L_1ae39be:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1ae39c8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1ae3940; }
    goto L_1ae39ce;
L_1ae39ce:
    R(0) = (uint32_t)(LD32((R(3)+0xbacull)));
    R(2) = LD64((R(3)+0xba0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae3b07; }
    goto L_1ae39e3;
L_1ae39e3:
    STS64((R(4)+0xd0ull), R(5));
    STS64((R(4)+0xe8ull), R(12));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0xa0ull), R(15));
    R(15) = R(14);
    goto L_1ae3a01;
L_1ae3a01:
    R(5) = LD64((R(15)));
    { uint64_t a_ = LD64((R(5)+0x20ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae3ae1; }
    goto L_1ae3a0e;
L_1ae3a0e:
    goto L_1ae3a10;
L_1ae3a10:
    R(10) = LD64((R(5)+0x10ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae3ad5; }
    goto L_1ae3a1d;
L_1ae3a1d:
    R(6) = (uint32_t)(LD32((R(5)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(5)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ae3ad5; }
    goto L_1ae3a29;
L_1ae3a29:
    goto L_1ae3a30;
L_1ae3a30:
    R(8) = (uint32_t)(LD32((R(10)+0x40ull)));
    R(11) = (uint32_t)(LD32((R(10)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ae3aca; }
    goto L_1ae3a41;
L_1ae3a41:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    goto L_1ae3a50;
L_1ae3a50:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    x1_ = XLD((R(9)+R(2)+0x10ull), 16);
    x_SUBPS(&x1_, XLD((R(7)+R(2)+0x10ull), 16));
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(3)+0xb50ull), 16);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1ae3abe; }
    goto L_1ae3a85;
L_1ae3a85:
    R(1) = (uint32_t)((R(11)+0xffffffffffffffffull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(2)), 16);
    XST((R(9)+R(2)), x0_, 16);
    x1_ = XLD((R(1)+R(2)+0x10ull), 16);
    XST((R(9)+R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+R(2)+0x20ull), 16);
    XST((R(9)+R(2)+0x20ull), x0_, 16);
    x1_ = XLD((R(1)+R(2)+0x30ull), 16);
    XST((R(9)+R(2)+0x30ull), x1_, 16);
    { uint64_t a_ = LD32((R(10)+0x44ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(10)+0x44ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_1ae3abe;
L_1ae3abe:
    R(11) = (uint32_t)(LD32((R(10)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1ae3ac8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1ae3a50; }
    goto L_1ae3aca;
L_1ae3aca:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(5)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1ae3acfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1ae3a30; }
    goto L_1ae3ad5;
L_1ae3ad5:
    R(5) = R(10);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1ae3adbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1ae3a10; }
    goto L_1ae3ae1;
L_1ae3ae1:
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1ae3ae9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1ae3a01; }
    goto L_1ae3aef;
L_1ae3aef:
    R(15) = LDS64((R(4)+0xa0ull));
    R(12) = LDS64((R(4)+0xe8ull));
    R(5) = LDS64((R(4)+0xd0ull));
    goto L_1ae3b07;
L_1ae3b07:
    R(8) = (uint32_t)(LD32((R(3)+0xba8ull)));
    R(0) = (R(3)+0xb40ull);
    R(2) = LD64((R(3)+0xba0ull));
    R(1) = (R(3)+0xb50ull);
    STS8((R(4)+0x38ull), 0x6ull);
    R(9) = R(14);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xbacull)));
    STS64((R(4)+0x28ull), R(1));
    R(1) = LD64((R(3)+0xb30ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1ae3b4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1b06df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST64((R(3)+0xba8ull), R(13));
    R(0) = (uint32_t)(0x20ull);
    R(13) = LDS64((R(4)+0xb0ull));
    goto L_1ae3b60;
L_1ae3b60:
    ST64((R(14)), R(3));
    R(14) = (R(14)+0x8ull);
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1ae3b6full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1ae3b60; }
    goto L_1ae3b71;
L_1ae3b71:
    R(14) = LDS64((R(4)+0xa8ull));
    goto L_1ae3b79;
L_1ae3b79:
    R(7) = LDS64((R(4)+0xd8ull));
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_1ae3b90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_1ae3b90:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(8);
    R(14) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae3cd6; }
    goto L_1ae3bb4;
L_1ae3bb4:
    R(3) = LDS64((R(4)+0xc8ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(3)+0x20ull), 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_MULPS(&x0_, x6_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS(0x1f6db70ull, 4);
    XST((R(0)+0x20ull), x0_, 4);
    x0_ = XLD((R(0)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae3cd2; }
    goto L_1ae3c03;
L_1ae3c03:
    R(0) = LD64((R(1)));
    R(2) = (R(4)+0x40ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0x1ae3c0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(0) = LD64((R(14)));
    R(2) = (R(4)+0x50ull);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0x1ae3c1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    x3_ = XLDS((R(4)+0x40ull), 16);
    x_SUBPS(&x3_, XLDS((R(4)+0x50ull), 16));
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
    x0_ = XLDS(0x1d3c5a0ull, 4);
    x_MULPS(&x3_, x6_);
    XSTS((R(4)+0xa8ull), x0_, 4);
    x0_ = XLDS((R(4)+0xa8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 78);
    x_ADDPS(&x2_, x3_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1ae3cd2; }
    goto L_1ae3c80;
L_1ae3c80:
    R(1) = LDS64((R(4)+0xb8ull));
    R(9) = R(7);
    R(2) = LDS64((R(4)+0xd0ull));
    R(8) = R(3);
    x0_ = XLD((R(1)), 16);
    R(1) = (R(4)+0x60ull);
    STS64((R(4)+0x20ull), R(1));
    R(1) = LDS64((R(4)+0xb0ull));
    XSTS((R(4)+0x60ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1ae3cb5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1b07cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ae3cb7;
L_1ae3cb7:
    x6_ = XLDS((R(4)+0x70ull), 16);
    goto L_1ae3cbc;
L_1ae3cbc:
    R(11) = (R(4)+0x80ull);
    R(3) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
L_1ae3cd2:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1ae3cd4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1ae3cb7;
L_1ae3cd6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae3d1a; }
    goto L_1ae3cdc;
L_1ae3cdc:
    R(0) = LDS64((R(4)+0xb8ull));
    R(9) = R(7);
    R(8) = LDS64((R(4)+0xc8ull));
    R(2) = LDS64((R(4)+0xd0ull));
    R(1) = LDS64((R(4)+0xb0ull));
    x0_ = XLD((R(0)), 16);
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x60ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1ae3d16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1b07cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1ae3d18ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1ae3cbc;
L_1ae3d1a:
    R(3) = LDS64((R(4)+0xd0ull));
    R(0) = LDS64((R(4)+0xc0ull));
    STS64((R(4)+0x90ull), R(6));
    R(6) = LDS64((R(4)+0xc8ull));
    STS64((R(4)+0x38ull), R(6));
    R(9) = (R(3)+0x47ull);
    x0_ = XLD((R(0)), 16);
    R(8) = (R(3)+0x43ull);
    R(0) = (R(4)+0x60ull);
    XSTS((R(4)+0x60ull), x0_, 16);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x42ull)));
    STS8((R(4)+0x28ull), 0x1ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1ae3d6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1b2fb90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae3daf; }
    goto L_1ae3d70;
L_1ae3d70:
    R(0) = LDS64((R(4)+0xb8ull));
    R(9) = R(7);
    R(1) = LDS64((R(4)+0xb0ull));
    R(8) = R(6);
    R(2) = R(3);
    x0_ = XLD((R(0)), 16);
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x60ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1ae3da0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1b07cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(6) = LDS64((R(4)+0x90ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1ae3daaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1ae3cbc;
L_1ae3daf:
    R(6) = LDS64((R(4)+0x90ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1ae3db9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1ae3cbc;
}

void F_1ae3dc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1ae3dc0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xbacull)));
    R(11) = R(8);
    R(5) = R(1);
    x_XORPS(&x2_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae3ea2; }
    goto L_1ae3ddd;
L_1ae3ddd:
    x0_ = XLD((R(11)), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (R(0)+R(0)*4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_MULPS(&x0_, XLD((R(8)), 16));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0xb40ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1ae3ea2; }
    goto L_1ae3e13;
L_1ae3e13:
    x0_ = XLD((R(8)+0x30ull), 16);
    rt_ucomi(&F, x0_.f[0], (XLD((R(9)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1ae3f84; }
    goto L_1ae3e22;
L_1ae3e22:
    R(0) = LD64((R(5)+0xba0ull));
    R(1) = (uint32_t)(LD32((R(8)+0x40ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    XST((R(1)+R(0)), x2_, 16);
    x0_ = XLD((R(2)), 16);
    R(0) = LD64((R(5)+0xba0ull));
    R(1) = (uint32_t)(LD32((R(8)+0x40ull)));
    x2_ = XLDS(0x1f6e9e0ull, 16);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    XST((R(1)+R(0)+0x10ull), x0_, 16);
    x0_ = XLD((R(11)), 16);
    R(0) = LD64((R(5)+0xba0ull));
    x_ANDNPS(&x2_, XLD((R(9)), 16));
    R(1) = (uint32_t)(LD32((R(8)+0x40ull)));
    x_ANDPS(&x0_, XLDS(0x1f6e9e0ull, 16));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x_ORPS(&x2_, x0_);
    XST((R(1)+R(0)+0x20ull), x2_, 16);
    R(2) = (uint32_t)(LD32((R(8)+0x40ull)));
    R(1) = LD64((R(5)+0xba0ull));
    R(0) = (uint32_t)(LDS32((R(4)+0x90ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST32((R(2)+R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(9)), 16);
    XST((R(8)+0x30ull), x0_, 16);
    goto L_1ae3f84;
L_1ae3ea2:
    R(1) = (uint32_t)(LD32((R(1)+0xba8ull)));
    R(0) = LD64((R(5)+0xba0ull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    XST((R(1)+R(0)), x2_, 16);
    x0_ = XLD((R(2)), 16);
    R(1) = (uint32_t)(LD32((R(5)+0xba8ull)));
    R(0) = LD64((R(5)+0xba0ull));
    x2_ = XLDS(0x1f6e9e0ull, 16);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    XST((R(1)+R(0)+0x10ull), x0_, 16);
    x0_ = XLD((R(11)), 16);
    x_ANDNPS(&x2_, XLD((R(9)), 16));
    R(1) = (uint32_t)(LD32((R(5)+0xba8ull)));
    R(0) = LD64((R(5)+0xba0ull));
    x_ANDPS(&x0_, XLDS(0x1f6e9e0ull, 16));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x_ORPS(&x2_, x0_);
    XST((R(1)+R(0)+0x20ull), x2_, 16);
    R(2) = (uint32_t)(LD32((R(5)+0xba8ull)));
    R(1) = LD64((R(5)+0xba0ull));
    R(0) = (uint32_t)(LDS32((R(4)+0x90ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST32((R(2)+R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(5)+0xba8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0xba8ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(5)+0xbacull)));
    R(2) = (uint32_t)(LD32((R(5)+0xba8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(5)+R(1)*8+0x40ull), (uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD32((R(5)+0xbacull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LD32((R(5)+0xba8ull)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(5)+R(1)*8+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xbacull)));
    x0_ = XLD((R(9)), 16);
    R(1) = (R(0)+R(0)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+R(1)*8+0x30ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(5)+0xbacull)));
    x0_ = XLD((R(11)), 16);
    R(1) = (R(0)+R(0)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+R(1)*8), x0_, 16);
    { uint64_t a_ = LD32((R(5)+0xbacull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0xbacull), r_);
    }
    goto L_1ae3f84;
L_1ae3f84:
    { uint64_t a_ = LD32((R(5)+0xba8ull)), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1ae42c7; }
    goto L_1ae3f91;
L_1ae3f91:
    STS64((R(4)+0x70ull), R(3));
    STS64((R(4)+0x80ull), R(7));
    R(7) = (uint32_t)(0x1ull);
    STS64((R(4)+0x50ull), R(13));
    STS64((R(4)+0x48ull), R(14));
    { uint64_t a_ = LD32((R(5)+0xbacull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1ae4064; }
    goto L_1ae3fb9;
L_1ae3fb9:
    goto L_1ae3fc0;
L_1ae3fc0:
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    R(2) = (R(0)*8);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = LD64((R(2)+R(5)+0xa00ull));
    R(9) = (R(0)*8);
    R(10) = LD64((R(9)+R(5)+0xa00ull));
    x0_ = XLD((R(8)+0x30ull), 16);
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)+0x30ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1ae4056; }
    goto L_1ae3ff1;
L_1ae3ff1:
    ST64((R(2)+R(5)+0xa00ull), R(10));
    ST64((R(9)+R(5)+0xa00ull), R(8));
    R(8) = (uint32_t)((R(7)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1ae4056; }
    goto L_1ae400a;
L_1ae400a:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (R(5)+0xa00ull);
    R(9) = (uint32_t)((R(7)+0xffffffffffffffffull));
    R(2) = (R(2)+R(0)*8);
    goto L_1ae4020;
L_1ae4020:
    R(3) = LD64((R(2)));
    R(10) = (R(9)*8);
    R(11) = LD64((R(10)+R(5)+0xa00ull));
    x0_ = XLD((R(11)+0x30ull), 16);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x30ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1ae4056; }
    goto L_1ae403e;
L_1ae403e:
    ST64((R(10)+R(5)+0xa00ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    ST64((R(2)), R(11));
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1ae4054ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1ae4020; }
    goto L_1ae4056;
L_1ae4056:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(5)+0xbacull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1ae405eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1ae3fc0; }
    goto L_1ae4064;
L_1ae4064:
    R(3) = (uint32_t)(LD32((R(5)+0xbacull)));
    R(14) = (R(5)+0xa00ull);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae411e; }
    goto L_1ae407f;
L_1ae407f:
    R(11) = R(14);
    goto L_1ae4090;
L_1ae4090:
    R(2) = LD64((R(11)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)(LD32((R(2)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(2)+0x20ull), R(2));
    ST64((R(2)+0x18ull), R(2));
    ST32((R(2)+0x48ull), (uint64_t)(uint32_t)R(0));
    ST64((R(2)+0x10ull), R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae410e; }
    goto L_1ae40b0;
L_1ae40b0:
    x2_ = XLD((R(2)), 16);
    x3_ = XLD((R(5)+0xb40ull), 16);
    goto L_1ae40c0;
L_1ae40c0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(9) = LD64((R(14)+R(8)*8));
    R(0) = LD64((R(9)+0x20ull));
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1ae40f1; }
    goto L_1ae40ea;
L_1ae40ea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1ae40edull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1ae40c0; }
    goto L_1ae40ef;
L_1ae40ef:
    goto L_1ae410e;
L_1ae40f1:
    ST64((R(9)+0x10ull), R(2));
    ST64((R(0)+0x18ull), R(2));
    R(0) = LD64((R(9)+0x20ull));
    ST64((R(2)+0x20ull), R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x44ull)));
    R(1) = LD64((R(9)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(1)+0x48ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(1)+0x48ull), r_);
    }
    goto L_1ae410e;
L_1ae410e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1ae4118ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1ae4090; }
    goto L_1ae411e;
L_1ae411e:
    R(0) = (uint32_t)(LD32((R(5)+0xbacull)));
    R(11) = LD64((R(5)+0xba0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae424f; }
    goto L_1ae4133;
L_1ae4133:
    STS64((R(4)+0x78ull), R(6));
    STS64((R(4)+0x58ull), R(12));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x40ull), R(15));
    R(15) = R(14);
    goto L_1ae4150;
L_1ae4150:
    R(6) = LD64((R(15)));
    { uint64_t a_ = LD64((R(6)+0x20ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae4232; }
    goto L_1ae415d;
L_1ae415d:
    goto L_1ae4160;
L_1ae4160:
    R(10) = LD64((R(6)+0x10ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae4226; }
    goto L_1ae416d;
L_1ae416d:
    R(3) = (uint32_t)(LD32((R(6)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(6)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ae4226; }
    goto L_1ae4179;
L_1ae4179:
    goto L_1ae4180;
L_1ae4180:
    R(0) = (uint32_t)(LD32((R(10)+0x40ull)));
    R(8) = (uint32_t)(LD32((R(10)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ae421b; }
    goto L_1ae4191;
L_1ae4191:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    goto L_1ae41a0;
L_1ae41a0:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x1_ = XLD((R(9)+0x10ull), 16);
    x_SUBPS(&x1_, XLD((R(7)+R(11)+0x10ull), 16));
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xb50ull), 16);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1ae4210; }
    goto L_1ae41d8;
L_1ae41d8:
    R(2) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x0_ = XLD((R(2)+R(11)), 16);
    XST((R(9)), x0_, 16);
    x1_ = XLD((R(2)+R(11)+0x10ull), 16);
    XST((R(9)+0x10ull), x1_, 16);
    x0_ = XLD((R(2)+R(11)+0x20ull), 16);
    XST((R(9)+0x20ull), x0_, 16);
    x1_ = XLD((R(2)+R(11)+0x30ull), 16);
    XST((R(9)+0x30ull), x1_, 16);
    { uint64_t a_ = LD32((R(10)+0x44ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(10)+0x44ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1ae4210;
L_1ae4210:
    R(8) = (uint32_t)(LD32((R(10)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1ae4219ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1ae41a0; }
    goto L_1ae421b;
L_1ae421b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(6)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1ae4220ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1ae4180; }
    goto L_1ae4226;
L_1ae4226:
    R(6) = R(10);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1ae422cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1ae4160; }
    goto L_1ae4232;
L_1ae4232:
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1ae423aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1ae4150; }
    goto L_1ae4240;
L_1ae4240:
    R(15) = LDS64((R(4)+0x40ull));
    R(12) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x78ull));
    goto L_1ae424f;
L_1ae424f:
    R(8) = (uint32_t)(LD32((R(5)+0xba8ull)));
    R(0) = (R(5)+0xb40ull);
    R(2) = LD64((R(5)+0xba0ull));
    R(1) = (R(5)+0xb50ull);
    STS8((R(4)+0x38ull), 0x1ull);
    R(9) = R(14);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xbacull)));
    STS64((R(4)+0x28ull), R(1));
    R(1) = LD64((R(5)+0xb30ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1ae4293ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1b06df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(7) = LDS64((R(4)+0x80ull));
    R(0) = (uint32_t)(0x20ull);
    R(3) = LDS64((R(4)+0x70ull));
    ST64((R(5)+0xba8ull), R(13));
    R(13) = LDS64((R(4)+0x50ull));
    goto L_1ae42b1;
L_1ae42b1:
    ST64((R(14)), R(5));
    R(14) = (R(14)+0x8ull);
    { uint64_t a_ = R(5), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1ae42c0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1ae42b1; }
    goto L_1ae42c2;
L_1ae42c2:
    R(14) = LDS64((R(4)+0x48ull));
    goto L_1ae42c7;
L_1ae42c7:
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1ae42d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1ae42d0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae4383; }
    goto L_1ae42dc;
L_1ae42dc:
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = LD8((R(1)+0x800ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae42ff; }
    goto L_1ae42e8;
L_1ae42e8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x800ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1ae42ff; }
    goto L_1ae42f0;
L_1ae42f0:
    ST8((R(1)+0x800ull), 0x1ull);
    R(0) = R(1);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1ae42ff:
    STS64((R(4)+0x40ull), R(3));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae4375; }
    goto L_1ae430a;
L_1ae430a:
    STS64((R(4)+0x30ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1ae4314ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1ae431cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1ae4325ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae4332; }
    goto L_1ae4329;
L_1ae4329:
    R(8) = 0x1d27440ull;
    goto L_1ae4348;
L_1ae4332:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fc388ull;
    R(4) -= 8; STS64(R(4), 0x1ae4345ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = R(0);
    goto L_1ae4348;
L_1ae4348:
    R(0) = LD64((R(7)));
    R(9) = 0x1d273d0ull;
    R(2) = R(3);
    STS32((R(4)+0x20ull), 0x229ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1ae4363ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(7) = LDS64((R(4)+0x30ull));
    R(1) = R(0);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1ae4375:
    R(3) = LDS64((R(4)+0x40ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1ae4383:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1ae4390(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1ae4390:
    R(11) = R(4);
    ST64((R(11)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x100ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(8);
    XST((R(11)+0xffffffffffffff88ull), x10_, 16);
    R(13) = R(9);
    XSTS((R(4)+0x50ull), x11_, 16);
    R(8) = R(2);
    R(15) = R(1);
    x_XORPS(&x11_, x11_);
    x10_ = XLD((R(0)), 16);
    x0_ = x10_;
    x_MULPS(&x0_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x10_, x0_);
    { uint64_t a_ = LD32((R(1)+0x10ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1ae465f; }
    goto L_1ae43fc;
L_1ae43fc:
    x4_ = XLDS(0x1d3c430ull, 16);
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0x18ull), R(6));
    ST64((R(11)+0x20ull), R(7));
    ST64((R(11)+0xffffffffffffffd8ull), R(12));
    XST((R(11)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLDS(0x1f6db88ull, 4);
    XST((R(11)+0xffffffffffffff98ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    goto L_1ae4440;
L_1ae4440:
    R(6) = LD64((R(15)+0x18ull));
    R(7) = (R(14)+R(14)*4);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)(LD16((R(6)+R(7)*4+0x10ull)));
    { uint64_t a_ = R(12), b_ = LD64((R(15)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(0) = (uint32_t)(LD8((R(12))));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(15)+0x20ull));
    x1_ = XLD((R(0)+R(1)*4), 16);
    R(0) = LD64((R(8)+0x28ull));
    x_ANDPS(&x1_, x4_);
    x3_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(0)), 16));
    x_SHUFPS(&x3_, x1_, 85);
    x_MULPS(&x3_, XLD((R(0)+0x10ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(0)+0x20ull), 16));
    R(0) = (uint32_t)(LD8((R(6)+R(7)*4+0x12ull)));
    x_ADDPS(&x3_, x0_);
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    x_ADDPS(&x3_, x1_);
    x0_ = x3_;
    x_SUBPS(&x0_, XLD((R(13)), 16));
    x_MULPS(&x0_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae4613; }
    goto L_1ae44bf;
L_1ae44bf:
    goto L_1ae44c0;
L_1ae44c0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD8((R(0)+R(12))));
    R(0) = LD64((R(15)+0x20ull));
    R(2) = (R(1)+R(1)*2);
    x1_ = XLD((R(0)+R(2)*4), 16);
    R(0) = LD64((R(8)+0x28ull));
    x_ANDPS(&x1_, x4_);
    x6_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(0)), 16));
    x_SHUFPS(&x6_, x1_, 85);
    x_MULPS(&x6_, XLD((R(0)+0x10ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(0)+0x20ull), 16));
    x_ADDPS(&x6_, x0_);
    x_ADDPS(&x6_, x1_);
    x0_ = x6_;
    x_SUBPS(&x0_, XLD((R(13)), 16));
    x_MULPS(&x0_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x11_;
    x_CMPPS(&x0_, x2_, 1);
    x7_ = x1_;
    x_SHUFPS(&x7_, x1_, 177);
    x_ADDPS(&x7_, x1_);
    x1_ = x11_;
    x_CMPPS(&x1_, x7_, 1);
    x_ORPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae45fc; }
    goto L_1ae453c;
L_1ae453c:
    x_SUBPS(&x3_, x6_);
    x0_ = x3_;
    x4_ = x3_;
    x_MULSS(&x0_, x3_);
    x5_ = x3_;
    x_SHUFPS(&x4_, x3_, 85);
    x_SHUFPS(&x5_, x3_, 170);
    x1_ = x4_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x1_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_1ae45aa; }
    goto L_1ae4570;
L_1ae4570:
    x_XORPS(&x0_, x0_);
    R(0) = (R(4)+0x20ull);
    x_SQRTSS(&x0_, x1_);
    x2_ = x8_;
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x5_);
    XSTS((R(4)+0x20ull), x1_, 4);
    XSTS((R(4)+0x24ull), x0_, 4);
    XSTS((R(4)+0x28ull), x2_, 4);
    goto L_1ae45c0;
L_1ae45aa:
    STS64((R(4)+0x2cull), 0x0ull);
    R(0) = (R(4)+0x2cull);
    STS32((R(4)+0x34ull), 0x0ull);
    goto L_1ae45c0;
L_1ae45c0:
    x0_ = XLD((R(0)), 4);
    R(2) = (R(4)+0x38ull);
    x1_ = XLD((R(0)+0x4ull), 4);
    R(1) = R(5);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    XSTS((R(4)+0x3cull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1ae45edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1b2d9b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLDS(0x1d3c430ull, 16);
    R(8) = LDS64((R(4)+0xe8ull));
    goto L_1ae45fc;
L_1ae45fc:
    R(0) = (uint32_t)(LD8((R(6)+R(7)*4+0x12ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    x3_ = x6_;
    x2_ = x7_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1ae460dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1ae44c0; }
    goto L_1ae4613;
L_1ae4613:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(15)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1ae461aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1ae4440; }
    goto L_1ae4620;
L_1ae4620:
    x9_ = XLDS((R(4)+0x70ull), 16);
    x8_ = XLDS((R(4)+0x80ull), 16);
    x7_ = XLDS((R(4)+0x90ull), 16);
    x6_ = XLDS((R(4)+0xa0ull), 16);
    R(12) = LDS64((R(4)+0xb0ull));
    R(7) = LDS64((R(4)+0xf8ull));
    R(6) = LDS64((R(4)+0xf0ull));
    R(3) = LDS64((R(4)+0xe0ull));
    goto L_1ae465f;
L_1ae465f:
    x10_ = XLDS((R(4)+0x60ull), 16);
    x11_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_1ae4680(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1ae4680:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff80ull);
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(8)+0x20ull));
    R(3) = R(9);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(7) = R(8);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    R(14) = R(1);
    x2_ = XLD((R(10)), 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 255);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLDS(0x1f6e9e0ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x8_ = x11_;
    x12_ = XLDS(0x1d3c430ull, 16);
    x_ANDNPS(&x8_, x0_);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x7_ = x12_;
    R(0) = LD64((R(9)+0x20ull));
    x_XORPS(&x13_, x13_);
    x1_ = x13_;
    STS32((R(5)+0xb8ull), 0x40000000ull);
    x_SUBPS(&x1_, x2_);
    STS32((R(5)+0xb0ull), 0xbf000000ull);
    x4_ = XLD((R(0)), 16);
    x6_ = XLD((R(0)+0x10ull), 16);
    x2_ = x4_;
    x_SUBPS(&x6_, XLD((R(10)+0x10ull), 16));
    x_ANDPS(&x1_, x11_);
    x_SHUFPS(&x4_, x4_, 255);
    x_ORPS(&x8_, x1_);
    x_ANDPS(&x2_, x12_);
    x_ANDPS(&x7_, x8_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 201);
    x9_ = x2_;
    x_SHUFPS(&x9_, x2_, 210);
    x0_ = x7_;
    x_MULPS(&x0_, x6_);
    x_SHUFPS(&x8_, x8_, 255);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x7_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 201);
    x_MULPS(&x9_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x7_);
    x_MULPS(&x4_, x8_);
    x_SUBPS(&x9_, x1_);
    x1_ = x8_;
    x_MULPS(&x1_, x2_);
    x2_ = x7_;
    x_SHUFPS(&x2_, x7_, 201);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x9_, x1_);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 210);
    x_SUBPS(&x4_, x0_);
    x0_ = x11_;
    x_ANDPS(&x9_, x11_);
    x_ANDNPS(&x0_, x4_);
    x_ORPS(&x9_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x_MULPS(&x1_, x0_);
    x4_ = x9_;
    x0_ = XLDS((R(5)+0xb0ull), 4);
    x3_ = x13_;
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x4_, x9_, 255);
    x_SUBPS(&x2_, x1_);
    STS32((R(5)+0xb0ull), 0xbf000000ull);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x8_, x8_);
    x_ADDPS(&x8_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x5_ = x9_;
    x_ADDPS(&x5_, x9_);
    x_ANDPS(&x9_, x12_);
    x_MULPS(&x8_, x6_);
    x6_ = XLD((R(10)+0x10ull), 16);
    x_SUBPS(&x6_, XLD((R(0)+0x10ull), 16));
    x_MULPS(&x0_, x7_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 0);
    x_ADDPS(&x2_, x8_);
    x_MULPS(&x4_, x5_);
    x8_ = x11_;
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(5)+0xb8ull), 4);
    x_ADDPS(&x4_, XLDS(0x1d3c420ull, 16));
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(5)+0xb8ull), 0x40000000ull);
    x_MULPS(&x2_, x0_);
    x_SUBPS(&x3_, x4_);
    x0_ = x4_;
    XSTS((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x2_ = x4_;
    x_ANDPS(&x3_, x12_);
    x_SHUFPS(&x0_, x3_, 219);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x3_, 227);
    x0_ = x5_;
    x_SHUFPS(&x4_, x3_, 199);
    x_SHUFPS(&x0_, x5_, 85);
    x_MULPS(&x0_, x9_);
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 16);
    x1_ = x13_;
    x_SHUFPS(&x5_, x5_, 170);
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x5_, x9_);
    x2_ = XLD((R(0)), 16);
    x_SUBPS(&x1_, x2_);
    x_SHUFPS(&x4_, x4_, 201);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    x4_ = XLD((R(10)), 16);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 255);
    x2_ = x4_;
    x_ANDNPS(&x8_, x0_);
    x_SHUFPS(&x4_, x4_, 255);
    x_ANDPS(&x1_, x11_);
    x_ANDPS(&x2_, x12_);
    x_ORPS(&x8_, x1_);
    XSTS((R(5)+0xffffffffffffffb0ull), x5_, 16);
    x7_ = x8_;
    x1_ = x2_;
    x_ANDPS(&x7_, x12_);
    x_SHUFPS(&x8_, x8_, 255);
    x0_ = x7_;
    x_SHUFPS(&x1_, x2_, 201);
    x_MULPS(&x0_, x6_);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x7_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x9_ = x2_;
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 201);
    x_SHUFPS(&x9_, x2_, 210);
    x_MULPS(&x9_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x7_);
    x_MULPS(&x4_, x8_);
    x_SUBPS(&x9_, x1_);
    x1_ = x8_;
    x_MULPS(&x1_, x2_);
    x2_ = x7_;
    x_SHUFPS(&x2_, x7_, 201);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x3_ = x13_;
    x_ADDPS(&x9_, x1_);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 210);
    x_SUBPS(&x4_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 210);
    x_MULPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x_ANDPS(&x9_, x11_);
    x_MULPS(&x1_, x0_);
    x_ANDNPS(&x11_, x4_);
    x0_ = XLDS((R(5)+0xb0ull), 4);
    x_ORPS(&x9_, x11_);
    x_SHUFPS(&x0_, x0_, 0);
    x4_ = x9_;
    x_SHUFPS(&x4_, x9_, 255);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x8_, x8_);
    x_ADDPS(&x8_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x5_ = x9_;
    x_ADDPS(&x5_, x9_);
    x_ANDPS(&x9_, x12_);
    x_MULPS(&x8_, x6_);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x4_, x5_);
    x1_ = x5_;
    x_ADDPS(&x2_, x8_);
    x_SHUFPS(&x1_, x5_, 0);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x4_, XLDS(0x1d3c420ull, 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(5)+0xb8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x3_, x4_);
    x_MULPS(&x2_, x0_);
    x0_ = x4_;
    x_ANDPS(&x3_, x12_);
    x_SHUFPS(&x0_, x3_, 219);
    x_ADDPS(&x1_, x0_);
    XSTS((R(5)), x2_, 16);
    x0_ = x5_;
    x2_ = x4_;
    x_SHUFPS(&x0_, x5_, 85);
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x5_, x9_);
    x_MULPS(&x0_, x9_);
    x_SHUFPS(&x2_, x3_, 227);
    x_SHUFPS(&x4_, x3_, 199);
    x_SHUFPS(&x2_, x2_, 210);
    x_SHUFPS(&x4_, x4_, 201);
    x_ADDPS(&x0_, x2_);
    x_ADDPS(&x5_, x4_);
    XSTS((R(5)+0xffffffffffffffd0ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x5_, 16);
    x0_ = XLDS(0x1f6e0e4ull, 4);
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x58ull), R(0));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0xb8ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(5)+0xb8ull), x0_, 4);
    x1_ = XLDS((R(5)+0xb8ull), 4);
    STS32((R(5)+0xb0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    x_SHUFPS(&x1_, x1_, 0);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x70ull), x1_, 16);
    XSTS((R(4)+0x60ull), x13_, 16);
    XSTS((R(5)+0xffffffffffffff80ull), x13_, 16);
    R(4) -= 8; STS64(R(4), 0x1ae4ad8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1af6570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae4ae3; }
    goto L_1ae4adc;
L_1ae4adc:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ae4d00;
L_1ae4ae3:
    R(0) = (R(5)+0xb0ull);
    R(9) = R(7);
    STS64((R(4)+0x58ull), R(0));
    R(8) = R(3);
    STS32((R(4)+0x50ull), 0x1ull);
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x48ull), R(0));
    R(2) = R(14);
    R(0) = (R(5)+0xb8ull);
    R(1) = R(6);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ae4b43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1af6570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1ae4b45ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1ae4adc; }
    goto L_1ae4b47;
L_1ae4b47:
    R(0) = (R(5)+0xb0ull);
    R(9) = R(3);
    STS64((R(4)+0x50ull), R(0));
    R(8) = R(7);
    STS32((R(4)+0x48ull), 0x2ull);
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x40ull), R(0));
    R(2) = R(6);
    R(0) = (R(4)+0x70ull);
    R(1) = R(14);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ae4b9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1af5f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1ae4b9dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1ae4adc; }
    goto L_1ae4ba3;
L_1ae4ba3:
    R(0) = LDS64((R(5)+0xc0ull));
    x0_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = LDS32((R(5)+0xb0ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x2_ = XLDS((R(4)+0x60ull), 16);
    XST((R(0)), x0_, 16);
    STS32((R(5)+0xb8ull), 0x40000000ull);
    STS32((R(5)+0xb0ull), 0xbf000000ull);
    if (CC_NE(&F)) { goto L_1ae4c6b; }
    goto L_1ae4bd8;
L_1ae4bd8:
    R(0) = LD64((R(3)+0x20ull));
    x5_ = XLD((R(0)), 16);
    R(0) = LDS64((R(5)+0xc8ull));
    x6_ = x5_;
    x_ANDPS(&x6_, XLDS(0x1d3c430ull, 16));
    x_SHUFPS(&x5_, x5_, 255);
    x0_ = x6_;
    x_MULPS(&x0_, x2_);
    x4_ = x6_;
    x_SHUFPS(&x4_, x6_, 201);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 210);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x_MULPS(&x4_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0xb0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x4_, x1_);
    x_MULPS(&x4_, x5_);
    x_MULPS(&x5_, x5_);
    x_ADDPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x4_, x5_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLDS((R(5)+0xb8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x4_, x0_);
    XST((R(0)), x4_, 16);
    goto L_1ae4cfe;
L_1ae4c6b:
    R(0) = LD64((R(7)+0x20ull));
    x5_ = XLD((R(0)), 16);
    R(0) = LDS64((R(5)+0xc8ull));
    x6_ = x5_;
    x_ANDPS(&x6_, XLDS(0x1d3c430ull, 16));
    x_SHUFPS(&x5_, x5_, 255);
    x0_ = x6_;
    x_MULPS(&x0_, x2_);
    x4_ = x6_;
    x_SHUFPS(&x4_, x6_, 201);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 210);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x_MULPS(&x4_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0xb0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x4_, x1_);
    x_MULPS(&x4_, x5_);
    x_MULPS(&x5_, x5_);
    x_ADDPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x4_, x5_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLDS((R(5)+0xb8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x4_, x0_);
    x_SUBPS(&x13_, x4_);
    XST((R(0)), x13_, 16);
    goto L_1ae4cfe;
L_1ae4cfe:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ae4d00;
L_1ae4d00:
    R(11) = (R(4)+0x180ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff90ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1ae4d40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1ae4d40:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0x10ull), R(6));
    ST64((R(11)+0x18ull), R(7));
    ST64((R(11)+0x20ull), R(12));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(5)+0x98ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = 0x1d3af40ull;
    R(14) = LD64((R(5)+0x60ull));
    x_XORPS(&x1_, x1_);
    R(6) = LD64((R(5)+0x70ull));
    R(15) = R(9);
    R(7) = LD64((R(5)+0x68ull));
    R(12) = R(8);
    R(3) = LD64((R(5)+0x90ull));
    x5_ = XLD((R(14)+0x20ull), 16);
    R(8) = (R(14)+0x30ull);
    x0_ = XLD((R(14)+0x30ull), 16);
    x3_ = x5_;
    XST((R(11)+0xffffffffffffffd8ull), x6_, 16);
    R(9) = R(3);
    x6_ = XLD((R(14)), 16);
    x4_ = x6_;
    x_UNPCKLPS(&x3_, x1_);
    x_UNPCKHPS(&x6_, XLD((R(14)+0x10ull), 16));
    x_UNPCKLPS(&x4_, XLD((R(14)+0x10ull), 16));
    XST((R(5)), x0_, 16);
    x0_ = x4_;
    x0_.q[1] = x3_.q[0];
    x_UNPCKHPS(&x5_, x1_);
    x6_.q[1] = x5_.q[0];
    x3_.q[0] = x4_.q[1];
    ST64((R(5)+0xffffffffffffffb8ull), R(1));
    R(1) = (R(6)+0x47ull);
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    x6_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    ST64((R(5)+0xffffffffffffff88ull), R(2));
    R(2) = (R(6)+0x43ull);
    XST((R(5)+0xffffffffffffffe0ull), x3_, 16);
    ST64((R(5)+0xffffffffffffffb0ull), R(0));
    ST64((R(5)+0xffffffffffffffc0ull), R(14));
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    STS64((R(4)+0x40ull), R(7));
    if (CC_E(&F)) { goto L_1ae4e77; }
    goto L_1ae4dfd;
L_1ae4dfd:
    R(0) = 0x1d3c4d0ull;
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    R(0) = (R(6)+0x42ull);
    STS64((R(4)+0x38ull), R(0));
    STS64((R(4)+0x30ull), R(1));
    R(1) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x28ull), R(2));
    R(2) = (R(5)+0xffffffffffffff80ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1ae4e2dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1ae0440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(5)+0x88ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(3)), 16);
    R(0) = (R(5)+0xffffffffffffff90ull);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLD((R(5)+0xa0ull), 4);
    x1_ = XLD((R(1)), 16);
    R(1) = LD64((R(5)+0xa8ull));
    STS64((R(4)+0x78ull), R(1));
    XSTS((R(4)+0x70ull), x0_, 4);
    STS8((R(4)+0x68ull), 0x1ull);
    STS8((R(4)+0x60ull), 0x0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    goto L_1ae4eef;
L_1ae4e77:
    R(0) = 0x1d3aee0ull;
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    R(0) = (R(6)+0x42ull);
    STS64((R(4)+0x38ull), R(0));
    STS64((R(4)+0x30ull), R(1));
    R(1) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x28ull), R(2));
    R(2) = (R(5)+0xffffffffffffff80ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1ae4ea7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1a61680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(5)+0x88ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(3)), 16);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(5)+0xa0ull), 4);
    x1_ = XLD((R(1)), 16);
    R(1) = LD64((R(5)+0xa8ull));
    STS64((R(4)+0x78ull), R(1));
    XSTS((R(4)+0x70ull), x0_, 4);
    STS8((R(4)+0x68ull), 0x0ull);
    STS8((R(4)+0x60ull), 0x0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    goto L_1ae4eef;
L_1ae4eef:
    STS64((R(4)+0x50ull), R(0));
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(0) = (uint32_t)(LD32((R(5)+0x80ull)));
    R(9) = R(15);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(8) = R(12);
    R(0) = LD64((R(5)+0x78ull));
    STS64((R(4)+0x40ull), R(0));
    STS64((R(4)+0x38ull), R(6));
    STS64((R(4)+0x30ull), R(7));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(2));
    R(2) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1ae4f2dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1ae89d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x120ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x30ull));
    R(12) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1ae4f50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1ae4f50:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0x10ull), R(6));
    ST64((R(11)+0x18ull), R(7));
    ST64((R(11)+0x20ull), R(12));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(5)+0x98ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = 0x1d3c540ull;
    R(14) = LD64((R(5)+0x60ull));
    x_XORPS(&x1_, x1_);
    R(6) = LD64((R(5)+0x70ull));
    R(15) = R(9);
    R(7) = LD64((R(5)+0x68ull));
    R(12) = R(8);
    R(3) = LD64((R(5)+0x90ull));
    x5_ = XLD((R(14)+0x20ull), 16);
    R(8) = (R(14)+0x30ull);
    x0_ = XLD((R(14)+0x30ull), 16);
    x3_ = x5_;
    XST((R(11)+0xffffffffffffffd8ull), x6_, 16);
    R(9) = R(3);
    x6_ = XLD((R(14)), 16);
    x4_ = x6_;
    x_UNPCKLPS(&x3_, x1_);
    x_UNPCKHPS(&x6_, XLD((R(14)+0x10ull), 16));
    x_UNPCKLPS(&x4_, XLD((R(14)+0x10ull), 16));
    XST((R(5)), x0_, 16);
    x0_ = x4_;
    x0_.q[1] = x3_.q[0];
    x_UNPCKHPS(&x5_, x1_);
    x6_.q[1] = x5_.q[0];
    x3_.q[0] = x4_.q[1];
    ST64((R(5)+0xffffffffffffffb8ull), R(1));
    R(1) = (R(6)+0x47ull);
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    x6_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    ST64((R(5)+0xffffffffffffff88ull), R(2));
    R(2) = (R(6)+0x43ull);
    XST((R(5)+0xffffffffffffffe0ull), x3_, 16);
    ST64((R(5)+0xffffffffffffffb0ull), R(0));
    ST64((R(5)+0xffffffffffffffc0ull), R(14));
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    STS64((R(4)+0x40ull), R(7));
    if (CC_E(&F)) { goto L_1ae5087; }
    goto L_1ae500d;
L_1ae500d:
    R(0) = 0x1d3c4d0ull;
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    R(0) = (R(6)+0x42ull);
    STS64((R(4)+0x38ull), R(0));
    STS64((R(4)+0x30ull), R(1));
    R(1) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x28ull), R(2));
    R(2) = (R(5)+0xffffffffffffff80ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1ae503dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1add380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(5)+0x88ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(3)), 16);
    R(0) = (R(5)+0xffffffffffffff90ull);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLD((R(5)+0xa0ull), 4);
    x1_ = XLD((R(1)), 16);
    R(1) = LD64((R(5)+0xa8ull));
    STS64((R(4)+0x78ull), R(1));
    XSTS((R(4)+0x70ull), x0_, 4);
    STS8((R(4)+0x68ull), 0x1ull);
    STS8((R(4)+0x60ull), 0x1ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    goto L_1ae50ff;
L_1ae5087:
    R(0) = 0x1d3aee0ull;
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    R(0) = (R(6)+0x42ull);
    STS64((R(4)+0x38ull), R(0));
    STS64((R(4)+0x30ull), R(1));
    R(1) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x28ull), R(2));
    R(2) = (R(5)+0xffffffffffffff80ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1ae50b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1adeb80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(5)+0x88ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(3)), 16);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(5)+0xa0ull), 4);
    x1_ = XLD((R(1)), 16);
    R(1) = LD64((R(5)+0xa8ull));
    STS64((R(4)+0x78ull), R(1));
    XSTS((R(4)+0x70ull), x0_, 4);
    STS8((R(4)+0x68ull), 0x0ull);
    STS8((R(4)+0x60ull), 0x1ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    goto L_1ae50ff;
L_1ae50ff:
    STS64((R(4)+0x50ull), R(0));
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(0) = (uint32_t)(LD32((R(5)+0x80ull)));
    R(9) = R(15);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(8) = R(12);
    R(0) = LD64((R(5)+0x78ull));
    STS64((R(4)+0x40ull), R(0));
    STS64((R(4)+0x38ull), R(6));
    STS64((R(4)+0x30ull), R(7));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(2));
    R(2) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1ae513dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1ae89d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x120ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x30ull));
    R(12) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1ae5160(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1ae5160:
    R(0) = LD64((R(1)+0x40ull));
    x_XORPS(&x1_, x1_);
    x3_ = x1_;
    x_CMPPS(&x3_, XLD((R(8)), 16), 1);
    x0_ = x3_;
    x2_ = XLD((R(0)+0x30ull), 16);
    R(0) = R(2);
    x_SUBPS(&x1_, x2_);
    x_ANDPS(&x2_, x3_);
    x_ANDNPS(&x0_, x1_);
    x_ORPS(&x0_, x2_);
    XST((R(2)), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1ae5190(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5];
L_1ae5190:
    R(0) = LD64((R(1)+0x40ull));
    x_XORPS(&x5_, x5_);
    x0_ = x5_;
    x2_ = x5_;
    x_CMPPS(&x2_, XLD((R(2)), 16), 1);
    x3_ = x2_;
    x1_ = XLD((R(0)+0x30ull), 16);
    x_SUBPS(&x0_, x1_);
    x_ANDPS(&x1_, x2_);
    x_ANDNPS(&x3_, x0_);
    x_ORPS(&x3_, x1_);
    x_MULPS(&x3_, XLD((R(2)), 16));
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 78);
    x_ADDPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    XST((R(9)), x0_, 16);
    XST((R(8)), x5_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; return;
}

void F_1ae51e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_1ae51e0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x40ull));
    R(7) = R(2);
    R(1) = R(3);
    R(2) = R(8);
    R(4) -= 8; STS64(R(4), 0x1ae51fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0xa0ull));
    R(3) = LDS64((R(4)+0x30ull));
    x0_ = XLD((R(0)+R(1)*4), 16);
    R(0) = R(7);
    x_ANDPS(&x0_, XLDS(0x1d3c430ull, 16));
    XST((R(7)), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; return;
}

void F_1ae5230(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x8_ = c->x[8];
L_1ae5230:
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x40ull));
    R(5) = R(9);
    R(14) = R(8);
    R(6) = R(2);
    { uint64_t a_ = LD64((R(7)+0x98ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae5300; }
    goto L_1ae5260;
L_1ae5260:
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x50ull), R(3));
    x_SUBPS(&x0_, XLD((R(2)), 16));
    R(3) = LD64((R(7)+0xa0ull));
    R(1) = R(7);
    XSTS((R(4)+0x30ull), x8_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1ae5285ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[8] = x8_; F_1a69580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = R(7);
    R(2) = (R(0)+R(0)*2);
    x8_ = XLD((R(3)+R(2)*4), 16);
    R(2) = (R(4)+0x20ull);
    x_ANDPS(&x8_, XLDS(0x1d3c430ull, 16));
    R(4) -= 8; STS64(R(4), 0x1ae52a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[8] = x8_; F_1a69580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(0)+R(0)*2);
    x0_ = XLD((R(3)+R(1)*4), 16);
    R(3) = LDS64((R(4)+0x50ull));
    x_ANDPS(&x0_, XLDS(0x1d3c430ull, 16));
    x_MULPS(&x0_, XLD((R(6)), 16));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    XST((R(14)), x0_, 16);
    x1_ = XLD((R(6)), 16);
    x_MULPS(&x1_, x8_);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    XST((R(5)), x0_, 16);
    goto L_1ae5395;
L_1ae5300:
    R(0) = LD64((R(7)+0xa0ull));
    x5_ = XLDS(0x1d3c430ull, 16);
    x4_ = XLD((R(2)), 16);
    R(1) = (uint32_t)(LD8((R(7)+0xa8ull)));
    x1_ = XLD((R(0)), 16);
    x_ANDPS(&x1_, x5_);
    x_MULPS(&x1_, x4_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x3_ = x2_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1ae538d; }
    goto L_1ae533d;
L_1ae533d:
    { uint64_t a_ = R(0), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint32_t)((R(1)+0xffffffffffffffffull));
    goto L_1ae5350;
L_1ae5350:
    x1_ = XLD((R(0)), 16);
    { uint64_t a_ = R(0), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDPS(&x1_, x5_);
    x_MULPS(&x1_, x4_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_MAXPS(&x0_, x2_);
    x_MINPS(&x1_, x3_);
    x2_ = x0_;
    x3_ = x1_;
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[8] = x8_; rt_loop_tick(c, 0x1ae538bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x8_ = c->x[8];  } goto L_1ae5350; }
    goto L_1ae538d;
L_1ae538d:
    XST((R(8)), x3_, 16);
    XST((R(9)), x2_, 16);
    goto L_1ae5395;
L_1ae5395:
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
    R(7) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[8] = x8_; return;
}

void F_1ae53b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1ae53b0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x40ull));
    x_XORPS(&x3_, x3_);
    x0_ = XLD((R(8)), 16);
    R(7) = R(2);
    XSTS((R(4)+0x30ull), x6_, 16);
    R(2) = (R(4)+0x20ull);
    R(1) = R(3);
    x4_ = XLD((R(3)+0x40ull), 16);
    x5_ = XLD((R(3)+0x50ull), 16);
    x6_ = XLD((R(3)+0x30ull), 16);
    x_MULPS(&x6_, x0_);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x5_, x0_);
    x1_ = x6_;
    x_UNPCKLPS(&x1_, x4_);
    x2_ = x1_;
    x_UNPCKHPS(&x6_, x4_);
    x0_ = x5_;
    x_UNPCKHPS(&x5_, x3_);
    x_UNPCKLPS(&x0_, x3_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x6_.q[1] = x5_.q[0];
    x_ADDPS(&x2_, x6_);
    XSTS((R(4)+0x20ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1ae5418ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x30ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0xa0ull));
    x2_ = XLD((R(0)+R(1)*4), 16);
    R(0) = R(7);
    x_ANDPS(&x2_, XLDS(0x1d3c430ull, 16));
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_MULPS(&x1_, XLD((R(3)+0x40ull), 16));
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x0_, XLD((R(3)+0x30ull), 16));
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, XLD((R(3)+0x50ull), 16));
    R(3) = LDS64((R(4)+0x50ull));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    XST((R(7)), x1_, 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1ae5470(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1ae5470:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x40ull));
    x_XORPS(&x5_, x5_);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(5) = R(9);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(14) = R(8);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    R(6) = R(2);
    { uint64_t a_ = LD64((R(7)+0x98ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    x4_ = XLD((R(7)+0x30ull), 16);
    x2_ = XLD((R(7)+0x40ull), 16);
    x3_ = XLD((R(7)+0x50ull), 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLD((R(2)), 16);
    x_MULPS(&x4_, x9_);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x3_, x9_);
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x2_);
    x6_ = x1_;
    x_UNPCKHPS(&x4_, x2_);
    x0_ = x3_;
    x_UNPCKHPS(&x3_, x5_);
    x_UNPCKLPS(&x0_, x5_);
    x6_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x6_, x0_);
    x4_.q[1] = x3_.q[0];
    x_ADDPS(&x6_, x4_);
    XST((R(0)+0xffffffffffffff88ull), x6_, 16);
    if (CC_E(&F)) { goto L_1ae55d7; }
    goto L_1ae54f6;
L_1ae54f6:
    x_SUBPS(&x5_, x6_);
    ST64((R(0)+0x10ull), R(3));
    R(3) = LD64((R(7)+0xa0ull));
    R(2) = (R(0)+0xffffffffffffff88ull);
    R(1) = R(7);
    XST((R(0)+0xffffffffffffff98ull), x5_, 16);
    R(4) -= 8; STS64(R(4), 0x1ae5514ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1a69580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(1) = (R(0)+R(0)*2);
    x0_ = XLD((R(3)+R(1)*4), 16);
    R(1) = R(7);
    x_ANDPS(&x0_, XLDS(0x1d3c430ull, 16));
    x8_ = x0_;
    x7_ = x0_;
    x_SHUFPS(&x7_, x0_, 85);
    x_MULPS(&x7_, XLD((R(7)+0x40ull), 16));
    x_SHUFPS(&x8_, x0_, 170);
    x_MULPS(&x8_, XLD((R(7)+0x50ull), 16));
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, XLD((R(7)+0x30ull), 16));
    x_ADDPS(&x7_, x0_);
    R(4) -= 8; STS64(R(4), 0x1ae5556ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1a69580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_ADDPS(&x8_, x7_);
    R(1) = (R(0)+R(0)*2);
    x1_ = XLD((R(3)+R(1)*4), 16);
    R(3) = LDS64((R(4)+0xa8ull));
    x_ANDPS(&x1_, XLDS(0x1d3c430ull, 16));
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(7)+0x30ull), 16));
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(7)+0x40ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(7)+0x50ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x2_, x9_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 78);
    x_ADDPS(&x1_, x2_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    XST((R(14)), x0_, 16);
    x_MULPS(&x8_, XLD((R(6)), 16));
    x1_ = x8_;
    x_SHUFPS(&x1_, x8_, 78);
    x_ADDPS(&x1_, x8_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    XST((R(5)), x0_, 16);
    goto L_1ae57a5;
L_1ae55d7:
    R(9) = LD64((R(7)+0xa0ull));
    x0_ = x6_;
    R(8) = (uint32_t)(LD8((R(7)+0xa8ull)));
    x7_ = x6_;
    x_SHUFPS(&x7_, x6_, 85);
    x8_ = x6_;
    x5_ = x7_;
    x_SHUFPS(&x8_, x6_, 170);
    x_MULSS(&x5_, XLD((R(9)+0x4ull), 4));
    R(11) = (uint32_t)(0x1ull);
    x_MULSS(&x0_, XLD((R(9)), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(9)+0x8ull), 4));
    x_ADDSS(&x5_, x0_);
    x3_ = x5_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1ae5771; }
    goto L_1ae562b;
L_1ae562b:
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1ae5720; }
    goto L_1ae5638;
L_1ae5638:
    R(0) = (uint32_t)((R(8)+0xfffffffffffffffbull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (R(9)+0x14ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(9)+0x20ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)((R(0)*4+0x1ull));
    goto L_1ae5660;
L_1ae5660:
    x4_ = x6_;
    x0_ = x7_;
    x_MULSS(&x4_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x1_ = x8_;
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_MULSS(&x1_, XLD((R(1)), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(2)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(2)), 4));
    x2_ = x4_;
    x_MINSS(&x4_, x3_);
    x_MAXSS(&x2_, x5_);
    x5_ = x6_;
    x_MULSS(&x5_, XLD((R(1)+0x4ull), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x5_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(2)+0xcull), 4));
    x3_ = x5_;
    x_MINSS(&x5_, x4_);
    x_MAXSS(&x3_, x2_);
    x4_ = x6_;
    x_MULSS(&x4_, XLD((R(1)+0x10ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(2)+0x18ull), 4));
    { uint64_t a_ = R(2), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x2_ = x4_;
    x_MINSS(&x4_, x5_);
    x_MAXSS(&x2_, x3_);
    x3_ = x6_;
    x_MULSS(&x3_, XLD((R(1)+0x1cull), 4));
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x5_ = x3_;
    x_MINSS(&x3_, x4_);
    x_MAXSS(&x5_, x2_);
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x1ae571aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_1ae5660; }
    goto L_1ae5720;
L_1ae5720:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1ae5771; }
    goto L_1ae5725;
L_1ae5725:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(9)+R(1)*4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1ae5736;
L_1ae5736:
    x2_ = x7_;
    x0_ = x6_;
    x_MULSS(&x2_, XLD((R(0)+0x4ull), 4));
    x1_ = x8_;
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    { uint64_t a_ = R(0), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x0_ = x2_;
    x_MINSS(&x2_, x3_);
    x_MAXSS(&x0_, x5_);
    x3_ = x2_;
    x5_ = x0_;
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x1ae576full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_1ae5736; }
    goto L_1ae5771;
L_1ae5771:
    XSTS((R(4)+0xa0ull), x3_, 4);
    x0_ = XLDS((R(4)+0xa0ull), 4);
    XSTS((R(4)+0xa0ull), x5_, 4);
    x1_ = XLDS((R(4)+0xa0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(14)), x0_, 16);
    XST((R(5)), x1_, 16);
    goto L_1ae57a5;
L_1ae57a5:
    R(5) = LDS64((R(4)+0xb0ull));
    x6_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x50ull), 16);
    x9_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1ae57d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1ae57d0:
    R(0) = LD64((R(1)+0x40ull));
    x3_ = XLD((R(8)), 16);
    x0_ = x3_;
    x_MULPS(&x0_, XLD((R(0)+0x30ull), 16));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, XLD((R(0)+0x40ull), 16));
    x_MULPS(&x3_, XLD((R(0)+0x50ull), 16));
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x3_ = x0_;
    x_ADDPS(&x2_, x1_);
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x3_;
    x_CMPPS(&x0_, x2_, 1);
    x1_ = x0_;
    x_ANDPS(&x0_, XLD((R(0)+0x40ull), 16));
    x_ANDNPS(&x1_, XLD((R(0)+0x50ull), 16));
    x_ORPS(&x1_, x0_);
    x_CMPPS(&x3_, x4_, 1);
    x_CMPPS(&x2_, x4_, 1);
    x_ANDPS(&x3_, x2_);
    x0_ = x3_;
    x_ANDPS(&x3_, XLD((R(0)+0x30ull), 16));
    x_ANDNPS(&x0_, x1_);
    R(0) = R(2);
    x_ORPS(&x0_, x3_);
    XST((R(2)), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1ae5860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1ae5860:
    x2_ = XLD((R(2)), 16);
    R(0) = LD64((R(1)+0x40ull));
    x0_ = XLD((R(0)+0x30ull), 16);
    x_MULPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x40ull), 16);
    x_MULPS(&x0_, x2_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x50ull), 16);
    x_MULPS(&x0_, x2_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x3_;
    x_MAXPS(&x1_, x2_);
    x_MINPS(&x3_, x2_);
    x_MAXPS(&x0_, x1_);
    x_MINPS(&x4_, x3_);
    XST((R(9)), x0_, 16);
    XST((R(8)), x4_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1ae58e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1ae58e0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(9));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff98ull);
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(LD8((R(5)+0xa8ull)));
    R(3) = R(2);
    ST64((R(0)+0x8ull), R(12));
    R(14) = R(1);
    R(12) = R(8);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(6));
    R(8) = (R(5)+0xffffffffffffffc0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1ae5926ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1aff1e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = LD64((R(5)+0x90ull));
    R(0) = (R(3)+0x30ull);
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    R(0) = (R(3)+0x60ull);
    ST64((R(5)+0xffffffffffffffa0ull), R(0));
    ST64((R(5)+0xffffffffffffffb0ull), R(3));
    ST64((R(5)+0xffffffffffffff90ull), R(7));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae5957; }
    goto L_1ae594a;
L_1ae594a:
    ST8((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint8_t)R(6));
    R(0) = 0x1d3c4b0ull;
    goto L_1ae5962;
L_1ae5957:
    ST8((R(5)+0xffffffffffffffa8ull), 0x0ull);
    R(0) = 0x1d3c490ull;
    goto L_1ae5962;
L_1ae5962:
    x0_ = XLD((R(5)+0xe8ull), 4);
    R(8) = (R(4)+0x70ull);
    R(3) = (uint32_t)(LD8((R(5)+0xd8ull)));
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(6) = LD64((R(5)+0xb8ull));
    R(9) = R(12);
    R(15) = LD64((R(5)+0xd0ull));
    R(1) = R(14);
    R(13) = LD64((R(5)+0x98ull));
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(5)+0xc8ull), 4);
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(3));
    XSTS((R(4)+0x48ull), x0_, 4);
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(5)+0xc0ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xa8ull);
    STS64((R(4)+0x38ull), R(6));
    STS64((R(4)+0x30ull), R(15));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(13));
    ST32((R(5)+0xa8ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1ae59e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1afce40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = LDS64((R(4)+0x170ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae5b9d; }
    goto L_1ae59f8;
L_1ae59f8:
    R(8) = (uint32_t)(LD32((R(5)+0xa8ull)));
    XSTS((R(4)+0x130ull), x6_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae5ab8; }
    goto L_1ae5a10;
L_1ae5a10:
    R(1) = LD64((R(5)+0xb0ull));
    R(2) = R(13);
    R(4) -= 8; STS64(R(4), 0x1ae5a1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b06af0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(6)), 16);
    x5_ = XLD((R(7)), 16);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x1_ = XLDS(0x1f6e1a0ull, 4);
    x6_ = XLDS(0x1d3c430ull, 16);
    XSTS((R(4)+0x68ull), x0_, 4);
    x_ANDPS(&x6_, x5_);
    XSTS((R(4)+0x60ull), x1_, 4);
    x0_ = x6_;
    x_MULPS(&x0_, x4_);
    x3_ = x6_;
    x_SHUFPS(&x3_, x6_, 201);
    x1_ = x6_;
    x_SHUFPS(&x5_, x5_, 255);
    x_SHUFPS(&x1_, x6_, 210);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x3_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x3_, x5_);
    x_MULPS(&x5_, x5_);
    x_ADDPS(&x5_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x5_, x4_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x3_, x5_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x68ull), 4);
    goto L_1ae5b54;
L_1ae5ab8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae5b91; }
    goto L_1ae5ac0;
L_1ae5ac0:
    x4_ = XLD((R(6)), 16);
    x5_ = XLD((R(7)), 16);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x6_ = x5_;
    x_ANDPS(&x6_, XLDS(0x1d3c430ull, 16));
    x1_ = XLDS(0x1f6e1a0ull, 4);
    x3_ = x6_;
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = x6_;
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x3_, x6_, 201);
    XSTS((R(4)+0x68ull), x1_, 4);
    x1_ = x6_;
    x_SHUFPS(&x5_, x5_, 255);
    x2_ = x0_;
    x_SHUFPS(&x1_, x6_, 210);
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x3_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x68ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x3_, x5_);
    x_MULPS(&x5_, x5_);
    x_ADDPS(&x5_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x5_, x4_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x3_, x5_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 4);
    goto L_1ae5b54;
L_1ae5b54:
    R(2) = LD64((R(5)+0xa0ull));
    R(0) = (R(14)+0x50ull);
    R(1) = LD64((R(5)+0xb0ull));
    R(9) = R(6);
    x_SHUFPS(&x0_, x0_, 0);
    R(8) = R(6);
    x_MULPS(&x3_, x0_);
    STS64((R(4)+0x30ull), R(15));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(5)+0x88ull));
    STS64((R(4)+0x20ull), R(0));
    XST((R(6)), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x1ae5b91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b07830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1ae5b91;
L_1ae5b91:
    x6_ = XLDS((R(4)+0x130ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ae5b9f;
L_1ae5b9d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ae5b9f;
L_1ae5b9f:
    R(11) = (R(4)+0x140ull);
    R(3) = LD64((R(11)+0x38ull));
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1ae5bc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1ae5bc0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x20ull), R(12));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffec8ull);
    { uint64_t a_ = R(4), b_ = 0x220ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x8ull));
    R(15) = R(8);
    R(3) = LD64((R(2)+0x8ull));
    R(8) = (R(5)+0xa0ull);
    R(14) = (uint32_t)(LD8((R(5)+0x160ull)));
    R(1) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(14));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(12) = R(9);
    R(4) -= 8; STS64(R(4), 0x1ae5c13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1aff1e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)(LD8((R(5)+0x168ull)));
    R(8) = (R(5)+0x30ull);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(6));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1ae5c2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1aff1e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST64((R(5)), R(15));
    R(0) = (R(7)+0x30ull);
    ST64((R(5)+0x8ull), R(0));
    R(0) = (R(7)+0x60ull);
    ST64((R(5)+0x10ull), R(0));
    R(1) = 0x1d3c490ull;
    ST64((R(5)+0x20ull), R(7));
    R(2) = 0x1d3c4b0ull;
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae5c5f; }
    goto L_1ae5c55;
L_1ae5c55:
    ST8((R(5)+0x18ull), (uint64_t)(uint8_t)R(14));
    ST64((R(5)+0xffffffffffffffe0ull), R(2));
    goto L_1ae5c67;
L_1ae5c5f:
    ST8((R(5)+0x18ull), 0x0ull);
    ST64((R(5)+0xffffffffffffffe0ull), R(1));
    goto L_1ae5c67;
L_1ae5c67:
    ST64((R(5)+0xffffffffffffffb0ull), R(12));
    R(0) = (R(3)+0x30ull);
    ST64((R(5)+0xffffffffffffffb8ull), R(0));
    R(0) = (R(3)+0x60ull);
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    ST64((R(5)+0xffffffffffffffd0ull), R(3));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae5c8e; }
    goto L_1ae5c84;
L_1ae5c84:
    ST8((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint8_t)R(6));
    ST64((R(5)+0xffffffffffffff90ull), R(2));
    goto L_1ae5c96;
L_1ae5c8e:
    ST8((R(5)+0xffffffffffffffc8ull), 0x0ull);
    ST64((R(5)+0xffffffffffffff90ull), R(1));
    goto L_1ae5c96;
L_1ae5c96:
    x0_ = XLD((R(3)+0x10ull), 4);
    R(9) = (R(5)+0xffffffffffffff90ull);
    x1_ = XLD((R(7)+0x10ull), 4);
    R(8) = (R(5)+0xffffffffffffffe0ull);
    R(0) = LD64((R(5)+0x1b0ull));
    R(2) = (R(5)+0x30ull);
    x6_ = XLD((R(5)+0x1b8ull), 4);
    R(1) = (R(5)+0xa0ull);
    R(3) = (uint32_t)(LD8((R(5)+0x1a8ull)));
    R(6) = LD64((R(5)+0x1a0ull));
    R(7) = LD64((R(5)+0x170ull));
    XSTS((R(4)+0x70ull), x6_, 4);
    STS64((R(4)+0x68ull), R(0));
    R(0) = LD64((R(5)+0x198ull));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(3));
    XSTS((R(4)+0x58ull), x0_, 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LD64((R(5)+0x190ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(5)+0x188ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x160ull);
    STS64((R(4)+0x30ull), R(6));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    ST32((R(5)+0x160ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1ae5d3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1ae68e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae5f01; }
    goto L_1ae5d43;
L_1ae5d43:
    R(8) = (uint32_t)(LD32((R(5)+0x160ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae5d92; }
    goto L_1ae5d4f;
L_1ae5d4f:
    R(3) = LD64((R(5)+0x180ull));
    x3_ = x6_;
    R(1) = R(3);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1ae5d64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b06b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(3)+0x50ull));
    R(0) = (uint32_t)(LD8((R(3)+0x40ull)));
    x5_ = XLD((R(1)+0x20ull), 16);
    x4_ = x5_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1ae5d8d; }
    goto L_1ae5d78;
L_1ae5d78:
    { uint64_t a_ = R(1), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1ae5d80;
L_1ae5d80:
    x_ADDPS(&x4_, XLD((R(1)), 16));
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1ae5d8bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1ae5d80; }
    goto L_1ae5d8d;
L_1ae5d8d:
    R(1) = R(3);
    goto L_1ae5dd0;
L_1ae5d92:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae5efd; }
    goto L_1ae5d9a;
L_1ae5d9a:
    R(10) = LD64((R(5)+0x180ull));
    R(1) = LD64((R(10)+0x50ull));
    R(0) = (uint32_t)(LD8((R(10)+0x40ull)));
    x5_ = XLD((R(1)+0x20ull), 16);
    x4_ = x5_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1ae5dcd; }
    goto L_1ae5db6;
L_1ae5db6:
    { uint64_t a_ = R(1), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1ae5dc0;
L_1ae5dc0:
    x_ADDPS(&x4_, XLD((R(1)), 16));
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1ae5dcbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1ae5dc0; }
    goto L_1ae5dcd;
L_1ae5dcd:
    R(1) = R(10);
    goto L_1ae5dd0;
L_1ae5dd0:
    x3_ = XLDS(0x1d3c430ull, 16);
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(2) = LD64((R(5)+0x178ull));
    x_ANDPS(&x4_, x3_);
    x_ANDPS(&x5_, x3_);
    STS64((R(4)+0x20ull), R(6));
    x0_ = x4_;
    R(9) = R(12);
    x_MULPS(&x0_, x4_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS(0x1f6d894ull, 4);
    XST((R(5)+0x160ull), x0_, 4);
    x0_ = XLD((R(5)+0x160ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    x1_ = XLDS(0x1f6e1a0ull, 4);
    x6_ = x0_;
    x_ANDPS(&x0_, x4_);
    XST((R(5)+0x160ull), x1_, 4);
    x4_ = XLD((R(12)), 16);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x6_, x0_);
    x5_ = x4_;
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_ANDPS(&x5_, x3_);
    XST((R(5)+0x168ull), x0_, 4);
    x3_ = x5_;
    x_SHUFPS(&x3_, x5_, 201);
    x0_ = x5_;
    x_MULPS(&x0_, x6_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 210);
    x_SHUFPS(&x4_, x4_, 255);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 210);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x160ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x3_, x4_);
    x_MULPS(&x4_, x4_);
    x_ADDPS(&x4_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x4_, x6_);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x3_, x4_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x168ull), 4);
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
    XST((R(5)+0xffffffffffffff80ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x1ae5efdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b07a90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1ae5efd;
L_1ae5efd:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ae5f03;
L_1ae5f01:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ae5f03;
L_1ae5f03:
    R(11) = (R(4)+0x220ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1ae5f30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ae5f30:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(1)), 16);
    R(10) = R(9);
    R(3) = LDS64((R(4)+0x138ull));
    R(11) = R(1);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x_XORPS(&x8_, x8_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = LDS64((R(4)+0x130ull));
    XSTS((R(4)+0x70ull), x13_, 16);
    x13_ = XLD((R(3)), 16);
    XSTS((R(4)+0x60ull), x14_, 16);
    x_SUBPS(&x13_, x5_);
    x14_ = XLD((R(2)), 16);
    x10_ = XLD((R(0)), 16);
    x_SUBPS(&x14_, x5_);
    XSTS((R(4)+0x50ull), x15_, 16);
    x4_ = x10_;
    x15_ = XLD((R(8)), 16);
    x_SUBPS(&x4_, x5_);
    R(8) = LDS64((R(4)+0x120ull));
    x_SUBPS(&x15_, x5_);
    STS32((R(4)+0x130ull), 0x3f800000ull);
    x12_ = XLDS((R(4)+0x130ull), 4);
    x0_ = x14_;
    x_MULPS(&x0_, x14_);
    x9_ = XLD((R(8)), 16);
    x_SHUFPS(&x12_, x12_, 0);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x15_;
    x_MULPS(&x0_, x14_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x15_;
    x_MULPS(&x0_, x15_);
    XSTS((R(4)+0x10ull), x2_, 16);
    x11_ = x1_;
    x_SHUFPS(&x11_, x1_, 177);
    x_ADDPS(&x11_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = x11_;
    x_MULPS(&x1_, x11_);
    x0_ = x3_;
    XSTS((R(4)), x3_, 16);
    x3_ = XLD((R(9)), 16);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x0_, x1_);
    x_DIVPS(&x12_, x0_);
    x0_ = x8_;
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x0_, x3_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x8_;
    x_CMPPS(&x1_, x0_, 1);
    XSTS((R(4)+0x30ull), x1_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(7) = LDS64((R(4)+0x140ull));
    x7_ = x2_;
    R(1) = LDS64((R(4)+0x150ull));
    x6_ = x1_;
    R(2) = LDS64((R(4)+0x148ull));
    x_ANDNPS(&x6_, x8_);
    R(9) = (uint32_t)(LDS32((R(4)+0x128ull)));
    x_MULPS(&x3_, x4_);
    STS32((R(4)+0x130ull), 0x34000000ull);
    x_SHUFPS(&x7_, x2_, 177);
    x_ADDPS(&x7_, x2_);
    XSTS((R(4)+0x40ull), x6_, 16);
    STS32((R(4)+0x138ull), 0x34000000ull);
    x6_ = x3_;
    x_SHUFPS(&x6_, x3_, 78);
    x_ADDPS(&x6_, x3_);
    x_DIVPS(&x7_, x0_);
    x_ANDPS(&x7_, x1_);
    x_MULPS(&x9_, x7_);
    x_ADDPS(&x9_, x10_);
    x2_ = x9_;
    x_SUBPS(&x2_, x5_);
    x0_ = x2_;
    x_MULPS(&x2_, x15_);
    x_MULPS(&x0_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x2_ = x8_;
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x4_ = x0_;
    x1_ = XLDS((R(4)+0x130ull), 4);
    x_SHUFPS(&x4_, x0_, 177);
    x_ADDPS(&x4_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x2_, x1_);
    STS32((R(4)+0x130ull), 0x3f800000ull);
    x1_ = XLDS((R(4)+0x130ull), 4);
    x5_ = x3_;
    x_MULPS(&x5_, XLDS((R(4)), 16));
    x_MULPS(&x3_, x11_);
    x0_ = x4_;
    x_MULPS(&x4_, XLDS((R(4)+0x10ull), 16));
    x_MULPS(&x0_, x11_);
    x_SHUFPS(&x1_, x1_, 0);
    x_SUBPS(&x4_, x3_);
    x3_ = x2_;
    x_SUBPS(&x5_, x0_);
    x0_ = XLDS((R(4)+0x138ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x4_, x12_);
    x_MULPS(&x5_, x12_);
    x_CMPPS(&x3_, x4_, 2);
    x0_ = x4_;
    x_CMPPS(&x0_, x1_, 2);
    x_ANDPS(&x3_, x0_);
    x_ADDPS(&x4_, x5_);
    x_CMPPS(&x2_, x5_, 2);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 177);
    x_ADDPS(&x0_, x6_);
    x_CMPPS(&x4_, x1_, 1);
    x_ANDPS(&x3_, x4_);
    x_CMPPS(&x5_, x1_, 2);
    x_ANDPS(&x2_, x5_);
    x_CMPPS(&x0_, XLD((R(7)), 16), 1);
    x_ANDPS(&x3_, x2_);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae6225; }
    goto L_1ae61d6;
L_1ae61d6:
    R(0) = (uint32_t)(LD32((R(1))));
    x0_ = x8_;
    x3_ = XLDS(0x1f6e9e0ull, 16);
    x_SUBPS(&x0_, x7_);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XST((R(0)+R(2)), x10_, 16);
    x_ANDNPS(&x3_, x0_);
    R(0) = (uint32_t)(LD32((R(1))));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XST((R(0)+R(2)+0x10ull), x9_, 16);
    R(0) = (uint32_t)(LD32((R(1))));
    x1_ = XLD((R(8)), 16);
    x_ANDPS(&x1_, XLDS(0x1f6e9e0ull, 16));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_ORPS(&x3_, x1_);
    XST((R(0)+R(2)+0x20ull), x3_, 16);
    R(0) = (uint32_t)(LD32((R(1))));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST32((R(0)+R(2)+0x30ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = LD32((R(1))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)), r_);
    }
    goto L_1ae6225;
L_1ae6225:
    x2_ = XLD((R(10)), 16);
    x0_ = x8_;
    x9_ = XLD((R(8)), 16);
    x_SUBPS(&x0_, x13_);
    x10_ = XLD((R(3)), 16);
    STS32((R(4)+0x130ull), 0x34000000ull);
    STS32((R(4)+0x138ull), 0x34000000ull);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x6_ = x2_;
    x_SHUFPS(&x6_, x2_, 78);
    x_ADDPS(&x6_, x2_);
    x7_ = x1_;
    x_SHUFPS(&x7_, x1_, 177);
    x_ADDPS(&x7_, x1_);
    x_DIVPS(&x7_, XLDS((R(4)+0x20ull), 16));
    x_ANDPS(&x7_, XLDS((R(4)+0x30ull), 16));
    x_ORPS(&x7_, XLDS((R(4)+0x40ull), 16));
    x_MULPS(&x9_, x7_);
    x_ADDPS(&x9_, x10_);
    x2_ = x9_;
    x_SUBPS(&x2_, XLD((R(11)), 16));
    x0_ = x2_;
    x_MULPS(&x2_, x15_);
    x_MULPS(&x0_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x2_ = x8_;
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 177);
    x_ADDPS(&x5_, x0_);
    x4_ = x3_;
    x_MULPS(&x3_, x11_);
    x_MULPS(&x4_, XLDS((R(4)), 16));
    x0_ = x5_;
    x_MULPS(&x5_, XLDS((R(4)+0x10ull), 16));
    x_MULPS(&x0_, x11_);
    x_SUBPS(&x5_, x3_);
    x_SUBPS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x130ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x0_);
    STS32((R(4)+0x130ull), 0x3f800000ull);
    x0_ = XLDS((R(4)+0x138ull), 4);
    x1_ = XLDS((R(4)+0x130ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x5_, x12_);
    x_MULPS(&x4_, x12_);
    x0_ = x2_;
    x_CMPPS(&x0_, x5_, 2);
    x3_ = x5_;
    x_CMPPS(&x3_, x1_, 2);
    x_ANDPS(&x3_, x0_);
    x_ADDPS(&x5_, x4_);
    x0_ = x4_;
    x_CMPPS(&x0_, x1_, 2);
    x_CMPPS(&x2_, x4_, 2);
    x_ANDPS(&x0_, x2_);
    x_CMPPS(&x5_, x1_, 1);
    x_ANDPS(&x3_, x5_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 177);
    x_ANDPS(&x3_, x0_);
    x_ADDPS(&x1_, x6_);
    x_CMPPS(&x1_, XLD((R(7)), 16), 1);
    x_ANDPS(&x3_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae63b9; }
    goto L_1ae636c;
L_1ae636c:
    R(0) = (uint32_t)(LD32((R(1))));
    x_SUBPS(&x8_, x7_);
    x2_ = XLDS(0x1f6e9e0ull, 16);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_ANDNPS(&x2_, x8_);
    XST((R(0)+R(2)), x10_, 16);
    R(0) = (uint32_t)(LD32((R(1))));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XST((R(0)+R(2)+0x10ull), x9_, 16);
    R(0) = (uint32_t)(LD32((R(1))));
    x0_ = XLD((R(8)), 16);
    x_ANDPS(&x0_, XLDS(0x1f6e9e0ull, 16));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_ORPS(&x2_, x0_);
    XST((R(0)+R(2)+0x20ull), x2_, 16);
    R(0) = (uint32_t)(LD32((R(1))));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST32((R(0)+R(2)+0x30ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = LD32((R(1))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)), r_);
    }
    goto L_1ae63b9;
L_1ae63b9:
    x14_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0xf0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1ae6400(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1ae6400:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0xa0ull));
    R(10) = LDS64((R(4)+0x90ull));
    x4_ = XLD((R(8)), 16);
    XSTS((R(4)+0x50ull), x6_, 16);
    XSTS((R(4)+0x40ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    x6_ = XLD((R(10)), 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 201);
    x3_ = x6_;
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(2)), 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x_SHUFPS(&x3_, x6_, 210);
    XSTS((R(4)), x11_, 16);
    x11_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0xa8ull));
    x8_ = XLD((R(0)), 16);
    x_SUBPS(&x8_, x11_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 201);
    x_MULPS(&x3_, x0_);
    x0_ = x11_;
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x3_);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 177);
    x_ADDPS(&x5_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x3_);
    x10_ = x1_;
    x_SHUFPS(&x10_, x1_, 177);
    x_ADDPS(&x10_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x10_;
    x_SUBPS(&x0_, x5_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_SUBPS(&x2_, x5_);
    x_MULPS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1ae665b; }
    goto L_1ae64ea;
L_1ae64ea:
    x_SUBPS(&x4_, x9_);
    x0_ = x4_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x7_).f[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1ae665b; }
    goto L_1ae6519;
L_1ae6519:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_SUBPS(&x5_, x10_);
    XST((R(11)+0x38ull), x0_, 4);
    x3_ = x6_;
    x_SHUFPS(&x3_, x6_, 201);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x1_ = x6_;
    x_MULPS(&x3_, x0_);
    x_DIVPS(&x5_, x2_);
    x_SHUFPS(&x1_, x6_, 210);
    x_MULPS(&x5_, x4_);
    x_SHUFPS(&x4_, x4_, 201);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x5_, x9_);
    x_SUBPS(&x3_, x1_);
    x4_ = x5_;
    x_SUBPS(&x4_, x11_);
    x0_ = x4_;
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, x8_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x3_ = x2_;
    x_SHUFPS(&x3_, x2_, 177);
    x1_ = x0_;
    x_ADDPS(&x3_, x2_);
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(11)+0x38ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x3_, x1_);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 2);
    x_CMPPS(&x7_, x3_, 2);
    x_ANDPS(&x1_, x7_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae665b; }
    goto L_1ae65b6;
L_1ae65b6:
    x_MULPS(&x3_, x8_);
    x_SUBPS(&x4_, x3_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(9)), 16);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1ae665b; }
    goto L_1ae65e0;
L_1ae65e0:
    R(8) = LDS64((R(4)+0xb8ull));
    R(2) = LDS64((R(4)+0xb0ull));
    x_MULPS(&x6_, x4_);
    R(0) = (uint32_t)(LD32((R(8))));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 78);
    XST((R(0)+R(2)), x5_, 16);
    x_ADDPS(&x1_, x6_);
    R(0) = (uint32_t)(LD32((R(8))));
    x_SUBPS(&x5_, x4_);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = x1_;
    XST((R(0)+R(2)+0x10ull), x5_, 16);
    R(0) = (uint32_t)(LD32((R(8))));
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = XLDS(0x1f6e9e0ull, 16);
    x_ANDNPS(&x1_, x0_);
    x0_ = XLD((R(10)), 16);
    x_ANDPS(&x0_, XLDS(0x1f6e9e0ull, 16));
    x_ORPS(&x1_, x0_);
    XST((R(0)+R(2)+0x20ull), x1_, 16);
    R(1) = (uint32_t)(LD32((R(8))));
    R(0) = (uint32_t)(LDS32((R(4)+0x98ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST32((R(1)+R(2)+0x30ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(8))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)), r_);
    }
    goto L_1ae665b;
L_1ae665b:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_1ae6690(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1ae6690:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x98ull));
    x3_ = XLD((R(2)), 16);
    XSTS((R(4)+0x50ull), x6_, 16);
    x6_ = XLD((R(1)), 16);
    XSTS((R(4)+0x40ull), x7_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(9)), 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x1_ = x8_;
    x_SHUFPS(&x1_, x8_, 201);
    x4_ = x8_;
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x_XORPS(&x9_, x9_);
    x_SHUFPS(&x4_, x8_, 210);
    XSTS((R(4)), x11_, 16);
    x11_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0xa0ull));
    x7_ = XLD((R(0)), 16);
    x_SUBPS(&x7_, x11_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 201);
    x_MULPS(&x4_, x0_);
    x0_ = x11_;
    x_SUBPS(&x4_, x1_);
    x_MULPS(&x0_, x4_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x4_);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 177);
    x_ADDPS(&x5_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x10_ = x1_;
    x_SHUFPS(&x10_, x1_, 177);
    x_ADDPS(&x10_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x10_;
    x_SUBPS(&x0_, x5_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_SUBPS(&x2_, x5_);
    x_MULPS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_1ae68ba; }
    goto L_1ae6770;
L_1ae6770:
    x_SUBPS(&x3_, x6_);
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1ae68ba; }
    goto L_1ae679f;
L_1ae679f:
    x_SUBPS(&x5_, x10_);
    x2_ = x8_;
    x_SHUFPS(&x2_, x8_, 201);
    x1_ = x8_;
    x_SHUFPS(&x1_, x8_, 210);
    x_DIVPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x2_, x0_);
    x_MULPS(&x5_, x3_);
    x_SHUFPS(&x3_, x3_, 201);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x5_, x6_);
    x_SUBPS(&x2_, x1_);
    x6_ = x5_;
    x_SUBPS(&x6_, x11_);
    x0_ = x6_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, x7_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x1_ = x2_;
    x0_ = XLDS(0x1f6db88ull, 4);
    x_SHUFPS(&x1_, x2_, 78);
    XST((R(11)+0x30ull), x0_, 4);
    x_ADDPS(&x1_, x2_);
    x0_ = XLD((R(11)+0x30ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x3_ = x4_;
    x_SHUFPS(&x3_, x4_, 177);
    x_ADDPS(&x3_, x4_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_DIVPS(&x3_, x2_);
    x_MINPS(&x3_, x0_);
    x_MAXPS(&x3_, x9_);
    x_MULPS(&x3_, x7_);
    x_SUBPS(&x6_, x3_);
    x_MULPS(&x8_, x6_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 78);
    x_ADDPS(&x0_, x8_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(8)), 16);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1ae68ba; }
    goto L_1ae6856;
L_1ae6856:
    R(8) = LDS64((R(4)+0xb0ull));
    R(2) = LDS64((R(4)+0xa8ull));
    x2_ = XLDS(0x1f6e9e0ull, 16);
    x_ANDNPS(&x2_, x3_);
    R(0) = (uint32_t)(LD32((R(8))));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XST((R(0)+R(2)), x5_, 16);
    x_SUBPS(&x5_, x6_);
    R(0) = (uint32_t)(LD32((R(8))));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XST((R(0)+R(2)+0x10ull), x5_, 16);
    R(0) = (uint32_t)(LD32((R(8))));
    x0_ = XLD((R(9)), 16);
    x_ANDPS(&x0_, XLDS(0x1f6e9e0ull, 16));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_ORPS(&x2_, x0_);
    XST((R(0)+R(2)+0x20ull), x2_, 16);
    R(1) = (uint32_t)(LD32((R(8))));
    R(0) = (uint32_t)(LDS32((R(4)+0x90ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST32((R(1)+R(2)+0x30ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(8))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)), r_);
    }
    goto L_1ae68ba;
L_1ae68ba:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_1ae68e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1ae68e0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff638ull);
    { uint64_t a_ = R(4), b_ = 0xa90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(12) = R(9);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(13) = R(8);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    R(6) = R(2);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    x1_ = x10_;
    x11_ = XLDS(0x1f6e9e0ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    x9_ = x11_;
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(0) = LD64((R(8)+0x20ull));
    R(10) = LD64((R(9)+0x20ull));
    x15_ = XLDS(0x1d3c430ull, 16);
    x2_ = XLD((R(0)), 16);
    x3_ = XLD((R(10)+0x10ull), 16);
    x_SUBPS(&x1_, x2_);
    x_SUBPS(&x3_, XLD((R(0)+0x10ull), 16));
    x0_ = x2_;
    ST32((R(5)+0xffffffffffffffa0ull), 0xbf000000ull);
    x_SHUFPS(&x0_, x2_, 255);
    x_ANDNPS(&x9_, x0_);
    ST32((R(5)+0xffffffffffffffa8ull), 0x40000000ull);
    x5_ = XLD((R(10)), 16);
    x_ANDPS(&x1_, x11_);
    x_ORPS(&x9_, x1_);
    x7_ = x9_;
    x_SHUFPS(&x9_, x9_, 255);
    x_ANDPS(&x7_, x15_);
    x0_ = x7_;
    x8_ = x7_;
    x_MULPS(&x0_, x3_);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 210);
    x6_ = x7_;
    x_SHUFPS(&x8_, x7_, 201);
    x_SHUFPS(&x6_, x7_, 201);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x8_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x8_, x1_);
    x1_ = x9_;
    x_MULPS(&x1_, x9_);
    x_MULPS(&x8_, x9_);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x1_, x3_);
    x3_ = x5_;
    x_ANDPS(&x3_, x15_);
    x_SHUFPS(&x5_, x5_, 255);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x8_, x1_);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 210);
    x_ADDPS(&x8_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x8_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x7_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x6_, x0_);
    XST((R(5)+0xc0ull), x8_, 16);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 201);
    x2_ = x9_;
    x_MULPS(&x1_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x7_);
    x_MULPS(&x2_, x3_);
    x3_ = x10_;
    x_SUBPS(&x6_, x1_);
    XST((R(5)+0x80ull), x8_, 16);
    x_MULPS(&x5_, x9_);
    x8_ = x11_;
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x_ADDPS(&x6_, x2_);
    x_SUBPS(&x5_, x0_);
    x0_ = x11_;
    x_ANDPS(&x6_, x11_);
    x_ANDNPS(&x0_, x5_);
    x_ORPS(&x6_, x0_);
    XST((R(5)+0xb0ull), x6_, 16);
    x5_ = x6_;
    x_ADDPS(&x5_, x6_);
    x4_ = x6_;
    x_SHUFPS(&x4_, x6_, 255);
    x_ANDPS(&x6_, x15_);
    x_MULPS(&x4_, x5_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 0);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x4_, XLDS(0x1d3c420ull, 16));
    x_SUBPS(&x3_, x4_);
    x0_ = x4_;
    x2_ = x4_;
    x_ANDPS(&x3_, x15_);
    x_SHUFPS(&x0_, x3_, 219);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x3_, 227);
    x_SHUFPS(&x2_, x2_, 210);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 85);
    x_MULPS(&x0_, x6_);
    XST((R(5)+0x50ull), x1_, 16);
    x1_ = x10_;
    x_SHUFPS(&x4_, x3_, 199);
    x_SHUFPS(&x5_, x5_, 170);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x5_, x6_);
    x_SHUFPS(&x4_, x4_, 201);
    XST((R(5)+0x60ull), x0_, 16);
    x_ADDPS(&x5_, x4_);
    XST((R(5)+0x70ull), x5_, 16);
    R(0) = LD64((R(9)+0x20ull));
    R(1) = LD64((R(8)+0x20ull));
    x2_ = XLD((R(0)), 16);
    x3_ = XLD((R(1)+0x10ull), 16);
    x_SUBPS(&x1_, x2_);
    x_SUBPS(&x3_, XLD((R(0)+0x10ull), 16));
    x0_ = x2_;
    ST32((R(5)+0xffffffffffffffb8ull), 0x40000000ull);
    x_SHUFPS(&x0_, x2_, 255);
    x_ANDNPS(&x8_, x0_);
    ST32((R(5)+0xffffffffffffffb0ull), 0xbf000000ull);
    x_ANDPS(&x1_, x11_);
    x_ORPS(&x8_, x1_);
    x7_ = x8_;
    x_SHUFPS(&x8_, x8_, 255);
    x_ANDPS(&x7_, x15_);
    x0_ = x7_;
    x12_ = x7_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x12_, x7_, 201);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x12_, x0_);
    x5_ = XLD((R(1)), 16);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 210);
    x6_ = x7_;
    x_SHUFPS(&x6_, x7_, 201);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x12_, x1_);
    x1_ = x8_;
    x_MULPS(&x1_, x8_);
    x_MULPS(&x12_, x8_);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = x8_;
    x_MULPS(&x1_, x3_);
    x3_ = x5_;
    x_ANDPS(&x3_, x15_);
    x_SHUFPS(&x5_, x5_, 255);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x12_, x1_);
    x_MULPS(&x2_, x3_);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 210);
    x_ADDPS(&x12_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x12_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x7_);
    XSTS((R(4)+0x70ull), x12_, 16);
    XST((R(5)+0xe0ull), x12_, 16);
    x4_ = x0_;
    XST((R(5)+0x30ull), x12_, 16);
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x6_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x7_);
    x_MULPS(&x5_, x8_);
    x_SUBPS(&x6_, x1_);
    x1_ = x10_;
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x_ADDPS(&x6_, x2_);
    x_SUBPS(&x5_, x0_);
    x0_ = x11_;
    x_ANDPS(&x6_, x11_);
    x_ANDNPS(&x0_, x5_);
    x_ORPS(&x6_, x0_);
    x5_ = x6_;
    XST((R(5)+0xd0ull), x6_, 16);
    x_ADDPS(&x5_, x6_);
    x2_ = x6_;
    x_SHUFPS(&x2_, x6_, 255);
    x_ANDPS(&x6_, x15_);
    x_MULPS(&x2_, x5_);
    x7_ = x5_;
    x_SHUFPS(&x7_, x5_, 0);
    x_MULPS(&x7_, x6_);
    x_ADDPS(&x2_, XLDS(0x1d3c420ull, 16));
    x_SUBPS(&x1_, x2_);
    x0_ = x2_;
    x_ANDPS(&x1_, x15_);
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x7_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x1_, 227);
    XST((R(5)+0xffffffffffffffd0ull), x7_, 16);
    XST((R(5)), x7_, 16);
    { uint64_t a_ = LD8((R(5)+0xa30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x8_ = x5_;
    x_SHUFPS(&x8_, x5_, 85);
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x5_, x6_);
    x_MULPS(&x8_, x6_);
    x_SHUFPS(&x2_, x1_, 199);
    x_SHUFPS(&x0_, x0_, 210);
    x_SHUFPS(&x2_, x2_, 201);
    x_ADDPS(&x5_, x2_);
    x_ADDPS(&x8_, x0_);
    XST((R(5)+0x40ull), x5_, 16);
    XST((R(5)+0x20ull), x5_, 16);
    XST((R(5)+0x90ull), x8_, 16);
    XST((R(5)+0x10ull), x8_, 16);
    if (CC_E(&F)) { goto L_1ae7832; }
    goto L_1ae6cfe;
L_1ae6cfe:
    x0_ = XLDS(0x1f6e0e4ull, 4);
    R(0) = (R(4)+0x64ull);
    R(3) = LD64((R(5)+0xa00ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x58ull), R(0));
    R(1) = R(7);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(14));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc8ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x50ull);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    STS64((R(4)+0x30ull), R(3));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5));
    x_SHUFPS(&x1_, x1_, 0);
    STS64((R(4)+0x20ull), R(0));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(14));
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    XST((R(5)+0xffffffffffffff90ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x1ae6d75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1af6570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae6d80; }
    goto L_1ae6d79;
L_1ae6d79:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1ae817f;
L_1ae6d80:
    R(0) = (R(4)+0x64ull);
    R(15) = (uint32_t)(0x1ull);
    STS64((R(4)+0x58ull), R(0));
    R(9) = R(13);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(15));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x48ull), R(0));
    R(8) = R(12);
    R(0) = (R(5)+0xffffffffffffffccull);
    R(2) = R(7);
    STS64((R(4)+0x40ull), R(0));
    R(1) = R(6);
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5));
    STS64((R(4)+0x30ull), R(3));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x50ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ae6dd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1af6570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae6ddaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae6d79; }
    goto L_1ae6ddc;
L_1ae6ddc:
    R(12) = LD64((R(5)+0x9f8ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = LD64((R(5)+0x9f0ull));
    goto L_1ae6dec;
L_1ae6dec:
    ST8((R(5)+0xa30ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae6e67; }
    goto L_1ae6df6;
L_1ae6df6:
    R(9) = LD64((R(5)+0x9e8ull));
    R(0) = (R(4)+0x64ull);
    STS64((R(4)+0x50ull), R(0));
    R(8) = R(13);
    STS32((R(4)+0x48ull), 0x2ull);
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x40ull), R(0));
    R(2) = R(6);
    R(0) = (R(5)+0xfffffffffffffff0ull);
    R(1) = R(7);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LD64((R(5)+0xa00ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x50ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ae6e4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1af5f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae6e4full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae6d79; }
    goto L_1ae6e55;
L_1ae6e55:
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae6e6b; }
    goto L_1ae6e5e;
L_1ae6e5e:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(15));
    goto L_1ae817f;
L_1ae6e67:
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    goto L_1ae6e6b;
L_1ae6e6b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae7170; }
    goto L_1ae6e73;
L_1ae6e73:
    x6_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffc8ull)));
    x1_ = x6_;
    R(10) = LD64((R(6)+0x18ull));
    x0_ = x6_;
    x7_ = XLDS(0x1d3c430ull, 16);
    x8_ = x10_;
    R(8) = (uint32_t)(LD32((R(6)+0x10ull)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x_SHUFPS(&x0_, x6_, 0);
    R(1) = (R(0)+R(0)*4);
    x_MULPS(&x0_, XLD((R(5)), 16));
    R(0) = LD64((R(7)+0x18ull));
    x_SHUFPS(&x1_, x6_, 170);
    x_MULPS(&x1_, XLD((R(5)+0x20ull), 16));
    x_SHUFPS(&x6_, x6_, 85);
    R(0) = (R(0)+R(1)*4);
    x_MULPS(&x6_, XLD((R(5)+0x10ull), 16));
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(5)+0x9e8ull));
    x_ADDPS(&x6_, x0_);
    R(0) = LD64((R(0)+0x28ull));
    x4_ = XLD((R(0)), 16);
    x_ADDPS(&x6_, x1_);
    x2_ = XLD((R(0)+0x10ull), 16);
    x3_ = XLD((R(0)+0x20ull), 16);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x4_, x6_);
    x_MULPS(&x2_, x6_);
    x0_ = x3_;
    x_UNPCKHPS(&x3_, x10_);
    x_UNPCKLPS(&x0_, x10_);
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x2_);
    x_UNPCKHPS(&x4_, x2_);
    x5_ = x1_;
    x5_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x4_.q[1] = x3_.q[0];
    x_ADDPS(&x5_, x0_);
    x1_ = XLD((R(10)), 16);
    x_ANDPS(&x1_, x7_);
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x1_, x5_);
    x_SUBPS(&x8_, x5_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1ae6f77; }
    goto L_1ae6f34;
L_1ae6f34:
    goto L_1ae6f40;
L_1ae6f40:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(0)+R(0)*4);
    x1_ = XLD((R(10)+R(1)*4), 16);
    x_ANDPS(&x1_, x7_);
    x_MULPS(&x1_, x5_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1ae6f70; }
    goto L_1ae6f6a;
L_1ae6f6a:
    x3_ = x1_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1ae6f70;
L_1ae6f70:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae6f75ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae6f40; }
    goto L_1ae6f77;
L_1ae6f77:
    R(0) = (uint32_t)(LD32((R(6)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    R(1) = LD64((R(6)+0x30ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    ST64((R(5)+0xffffffffffffffd0ull), R(1));
    x_MULPS(&x3_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae70a7; }
    goto L_1ae6f94;
L_1ae6f94:
    R(9) = R(1);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1ae6fa0;
L_1ae6fa0:
    R(0) = (uint32_t)(LD8((R(9))));
    R(2) = (uint32_t)(LD8((R(9)+0x1ull)));
    R(1) = (R(0)+R(0)*4);
    x0_ = XLD((R(10)+R(1)*4), 16);
    R(1) = (R(2)+R(2)*4);
    x2_ = XLD((R(10)+R(1)*4), 16);
    x_ANDPS(&x0_, x7_);
    x_ANDPS(&x2_, x7_);
    x_ADDPS(&x2_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = x10_;
    x1_ = x4_;
    x_MULPS(&x1_, x3_);
    x5_ = x2_;
    x_MULPS(&x5_, x2_);
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x5_, 1);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae7022; }
    goto L_1ae7019;
L_1ae7019:
    x3_ = x5_;
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_DIVPS(&x3_, x4_);
    goto L_1ae7022;
L_1ae7022:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae702cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae6fa0; }
    goto L_1ae7032;
L_1ae7032:
    R(3) = LD64((R(5)+0x9f0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae70a7; }
    goto L_1ae703f;
L_1ae703f:
    R(8) = LD64((R(5)+0xffffffffffffffd0ull));
    R(1) = (uint32_t)((R(13)*2));
    R(0) = (uint32_t)((R(1)+0x1ull));
    R(2) = (uint32_t)(LD8((R(1)+R(8))));
    R(11) = (uint32_t)(LD8((R(0)+R(8))));
    R(1) = (R(2)+R(2)*4);
    x0_ = XLD((R(10)+R(1)*4), 16);
    R(1) = (R(11)+R(11)*4);
    x1_ = XLD((R(10)+R(1)*4), 16);
    x_ANDPS(&x0_, x7_);
    x_MULPS(&x0_, x8_);
    x_ANDPS(&x1_, x7_);
    x_MULPS(&x1_, x8_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x0_ = x2_;
    x_ADDPS(&x1_, x3_);
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(11) = (uint32_t)R(11); }
    goto L_1ae70a7;
L_1ae70a7:
    R(13) = LD64((R(5)+0x9e0ull));
    R(2) = R(6);
    R(8) = LDS64((R(4)+0x70ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(5)+0xa38ull));
    STS64((R(4)+0x50ull), R(0));
    R(9) = (R(10)+R(1)*4);
    R(0) = LD64((R(5)+0xa00ull));
    R(1) = R(7);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5));
    STS64((R(4)+0x40ull), R(12));
    STS64((R(4)+0x38ull), R(3));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LD64((R(5)+0x9e8ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(13));
    R(4) -= 8; STS64(R(4), 0x1ae7105ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ae9ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(12))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae7812; }
    goto L_1ae7111;
L_1ae7111:
    x0_ = x10_;
    x2_ = x11_;
    x_SUBPS(&x0_, x6_);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x_ANDPS(&x2_, x0_);
    goto L_1ae7130;
L_1ae7130:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(3)+R(1)*8), 16);
    x1_ = XLD((R(3)+R(1)*8+0x10ull), 16);
    XST((R(3)+R(1)*8+0x10ull), x0_, 16);
    XST((R(3)+R(1)*8), x1_, 16);
    x1_ = x11_;
    x0_ = XLD((R(3)+R(1)*8+0x20ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x2_);
    XST((R(3)+R(1)*8+0x20ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(12))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae7169ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae7130; }
    goto L_1ae716b;
L_1ae716b:
    goto L_1ae7812;
L_1ae7170:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae73a9; }
    goto L_1ae7179;
L_1ae7179:
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffccull)));
    x1_ = x4_;
    x6_ = XLDS(0x1d3c430ull, 16);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 0);
    x7_ = x10_;
    x_MULPS(&x0_, XLD((R(5)+0x50ull), 16));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(6)+0x18ull));
    x_SHUFPS(&x1_, x4_, 170);
    x_MULPS(&x1_, XLD((R(5)+0x70ull), 16));
    x_SHUFPS(&x4_, x4_, 85);
    R(0) = (R(0)+R(1)*4);
    x_MULPS(&x4_, XLD((R(5)+0x60ull), 16));
    ST64((R(5)+0xffffffffffffffd0ull), R(0));
    R(0) = LD64((R(13)+0x28ull));
    R(10) = LD64((R(7)+0x18ull));
    R(8) = (uint32_t)(LD32((R(7)+0x10ull)));
    x_ADDPS(&x4_, x0_);
    x2_ = XLD((R(0)+0x10ull), 16);
    x3_ = XLD((R(0)+0x20ull), 16);
    x_ADDPS(&x4_, x1_);
    x_MULPS(&x3_, x4_);
    x5_ = x4_;
    x_MULPS(&x5_, XLD((R(0)), 16));
    x_MULPS(&x2_, x4_);
    x0_ = x3_;
    x_UNPCKHPS(&x3_, x10_);
    x_UNPCKLPS(&x0_, x10_);
    x1_ = x5_;
    x_UNPCKLPS(&x1_, x2_);
    x_UNPCKHPS(&x5_, x2_);
    x4_ = x1_;
    x4_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x5_.q[1] = x3_.q[0];
    x_ADDPS(&x4_, x0_);
    x1_ = XLD((R(10)), 16);
    x_ANDPS(&x1_, x6_);
    x_ADDPS(&x4_, x5_);
    x_MULPS(&x1_, x4_);
    x_SUBPS(&x7_, x4_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1ae7268; }
    goto L_1ae7231;
L_1ae7231:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(0)+R(0)*4);
    x1_ = XLD((R(10)+R(1)*4), 16);
    x_ANDPS(&x1_, x6_);
    x_MULPS(&x1_, x4_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1ae7261; }
    goto L_1ae725b;
L_1ae725b:
    x3_ = x1_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1ae7261;
L_1ae7261:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae7266ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae7231; }
    goto L_1ae7268;
L_1ae7268:
    R(0) = (uint32_t)(LD32((R(7)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    R(1) = LD64((R(7)+0x30ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x70ull), R(1));
    x_MULPS(&x3_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae7395; }
    goto L_1ae7286;
L_1ae7286:
    R(9) = R(1);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1ae7290;
L_1ae7290:
    R(0) = (uint32_t)(LD8((R(9))));
    R(2) = (uint32_t)(LD8((R(9)+0x1ull)));
    R(1) = (R(0)+R(0)*4);
    x0_ = XLD((R(10)+R(1)*4), 16);
    R(1) = (R(2)+R(2)*4);
    x2_ = XLD((R(10)+R(1)*4), 16);
    x_ANDPS(&x0_, x6_);
    x_ANDPS(&x2_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = x10_;
    x1_ = x4_;
    x_MULPS(&x1_, x3_);
    x5_ = x2_;
    x_MULPS(&x5_, x2_);
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x5_, 1);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae7311; }
    goto L_1ae7308;
L_1ae7308:
    x3_ = x5_;
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_DIVPS(&x3_, x4_);
    goto L_1ae7311;
L_1ae7311:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae731bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae7290; }
    goto L_1ae7321;
L_1ae7321:
    R(3) = LD64((R(5)+0x9f0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae7395; }
    goto L_1ae732e;
L_1ae732e:
    R(8) = LDS64((R(4)+0x70ull));
    R(1) = (uint32_t)((R(13)*2));
    R(0) = (uint32_t)((R(1)+0x1ull));
    R(2) = (uint32_t)(LD8((R(1)+R(8))));
    R(11) = (uint32_t)(LD8((R(0)+R(8))));
    R(1) = (R(2)+R(2)*4);
    x0_ = XLD((R(10)+R(1)*4), 16);
    R(1) = (R(11)+R(11)*4);
    x1_ = XLD((R(10)+R(1)*4), 16);
    x_ANDPS(&x0_, x6_);
    x_MULPS(&x0_, x7_);
    x_ANDPS(&x1_, x6_);
    x_MULPS(&x1_, x7_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x0_ = x2_;
    x_ADDPS(&x1_, x3_);
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(11) = (uint32_t)R(11); }
    goto L_1ae7395;
L_1ae7395:
    R(8) = LD64((R(5)+0xffffffffffffffd0ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (R(0)+R(0)*4);
    R(9) = (R(10)+R(1)*4);
    goto L_1ae77c4;
L_1ae73a9:
    R(0) = LD64((R(13)+0x28ull));
    x0_ = x10_;
    x7_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(10) = LD64((R(7)+0x18ull));
    x_SUBPS(&x0_, x7_);
    x5_ = XLDS(0x1d3c430ull, 16);
    x8_ = x10_;
    x6_ = XLD((R(0)), 16);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x1_ = XLD((R(0)+0x10ull), 16);
    x3_ = XLD((R(0)+0x20ull), 16);
    R(8) = (uint32_t)(LD32((R(7)+0x10ull)));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x6_, x0_);
    x2_ = x3_;
    x_UNPCKHPS(&x3_, x10_);
    x_UNPCKLPS(&x2_, x10_);
    x4_ = x6_;
    x_UNPCKHPS(&x6_, x1_);
    x_UNPCKLPS(&x4_, x1_);
    x6_.q[1] = x3_.q[0];
    x0_ = x4_;
    x0_.q[1] = x2_.q[0];
    x2_.q[0] = x4_.q[1];
    x_ADDPS(&x0_, x2_);
    x1_ = XLD((R(10)), 16);
    x_ANDPS(&x1_, x5_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x1_, x6_);
    x_SUBPS(&x8_, x6_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1ae7469; }
    goto L_1ae7432;
L_1ae7432:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(0)+R(0)*4);
    x1_ = XLD((R(10)+R(1)*4), 16);
    x_ANDPS(&x1_, x5_);
    x_MULPS(&x1_, x6_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1ae7462; }
    goto L_1ae745c;
L_1ae745c:
    x3_ = x1_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1ae7462;
L_1ae7462:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae7467ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae7432; }
    goto L_1ae7469;
L_1ae7469:
    R(0) = (uint32_t)(LD32((R(7)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    R(1) = LD64((R(7)+0x30ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x70ull), R(1));
    x_MULPS(&x3_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae7598; }
    goto L_1ae7487;
L_1ae7487:
    R(9) = R(1);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1ae7490;
L_1ae7490:
    R(0) = (uint32_t)(LD8((R(9))));
    R(2) = (uint32_t)(LD8((R(9)+0x1ull)));
    R(1) = (R(0)+R(0)*4);
    x0_ = XLD((R(10)+R(1)*4), 16);
    R(1) = (R(2)+R(2)*4);
    x2_ = XLD((R(10)+R(1)*4), 16);
    x_ANDPS(&x0_, x5_);
    x_ANDPS(&x2_, x5_);
    x_ADDPS(&x2_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = x10_;
    x1_ = x4_;
    x_MULPS(&x1_, x3_);
    x6_ = x2_;
    x_MULPS(&x6_, x2_);
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x6_, 1);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae7512; }
    goto L_1ae7509;
L_1ae7509:
    x3_ = x6_;
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_DIVPS(&x3_, x4_);
    goto L_1ae7512;
L_1ae7512:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae751cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae7490; }
    goto L_1ae7522;
L_1ae7522:
    R(3) = LD64((R(5)+0x9f0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae7598; }
    goto L_1ae752f;
L_1ae752f:
    R(8) = LDS64((R(4)+0x70ull));
    R(1) = (uint32_t)((R(13)*2));
    R(0) = (uint32_t)((R(1)+0x1ull));
    R(2) = (uint32_t)(LD8((R(1)+R(8))));
    R(11) = (uint32_t)(LD8((R(0)+R(8))));
    R(1) = (R(2)+R(2)*4);
    x0_ = XLD((R(10)+R(1)*4), 16);
    R(1) = (R(11)+R(11)*4);
    x1_ = XLD((R(10)+R(1)*4), 16);
    x_ANDPS(&x0_, x5_);
    x_MULPS(&x0_, x8_);
    x_ANDPS(&x1_, x5_);
    x_MULPS(&x1_, x8_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x0_ = x2_;
    x_ADDPS(&x1_, x3_);
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(11) = (uint32_t)R(11); }
    goto L_1ae7598;
L_1ae7598:
    x1_ = x7_;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    x_SHUFPS(&x1_, x7_, 170);
    x0_ = x7_;
    x_MULPS(&x1_, XLD((R(5)+0x20ull), 16));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x_SHUFPS(&x0_, x7_, 0);
    R(1) = (R(0)+R(0)*4);
    x_MULPS(&x0_, XLD((R(5)), 16));
    R(0) = (R(10)+R(1)*4);
    ST64((R(5)+0xffffffffffffffd0ull), R(0));
    R(0) = LD64((R(5)+0x9e8ull));
    R(10) = LD64((R(6)+0x18ull));
    R(8) = (uint32_t)(LD32((R(6)+0x10ull)));
    x_SHUFPS(&x7_, x7_, 85);
    x_MULPS(&x7_, XLD((R(5)+0x10ull), 16));
    R(0) = LD64((R(0)+0x28ull));
    x2_ = XLD((R(0)+0x10ull), 16);
    x_ADDPS(&x7_, x0_);
    x3_ = XLD((R(0)+0x20ull), 16);
    x_ADDPS(&x1_, x7_);
    x7_ = x10_;
    x_MULPS(&x3_, x1_);
    x4_ = x1_;
    x_MULPS(&x4_, XLD((R(0)), 16));
    x_MULPS(&x2_, x1_);
    x0_ = x3_;
    x_UNPCKHPS(&x3_, x10_);
    x_UNPCKLPS(&x0_, x10_);
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x2_);
    x_UNPCKHPS(&x4_, x2_);
    x6_ = x1_;
    x6_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x4_.q[1] = x3_.q[0];
    x_ADDPS(&x6_, x0_);
    x1_ = XLD((R(10)), 16);
    x_ANDPS(&x1_, x5_);
    x_ADDPS(&x6_, x4_);
    x_MULPS(&x1_, x6_);
    x_SUBPS(&x7_, x6_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1ae7687; }
    goto L_1ae7648;
L_1ae7648:
    goto L_1ae7650;
L_1ae7650:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(0)+R(0)*4);
    x1_ = XLD((R(10)+R(1)*4), 16);
    x_ANDPS(&x1_, x5_);
    x_MULPS(&x1_, x6_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1ae7680; }
    goto L_1ae767a;
L_1ae767a:
    x3_ = x1_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1ae7680;
L_1ae7680:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae7685ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae7650; }
    goto L_1ae7687;
L_1ae7687:
    R(0) = (uint32_t)(LD32((R(6)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    R(1) = LD64((R(6)+0x30ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x70ull), R(1));
    x_MULPS(&x3_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae77b5; }
    goto L_1ae76a5;
L_1ae76a5:
    R(9) = R(1);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1ae76b0;
L_1ae76b0:
    R(0) = (uint32_t)(LD8((R(9))));
    R(2) = (uint32_t)(LD8((R(9)+0x1ull)));
    R(1) = (R(0)+R(0)*4);
    x0_ = XLD((R(10)+R(1)*4), 16);
    R(1) = (R(2)+R(2)*4);
    x2_ = XLD((R(10)+R(1)*4), 16);
    x_ANDPS(&x0_, x5_);
    x_ANDPS(&x2_, x5_);
    x_ADDPS(&x2_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = x10_;
    x1_ = x4_;
    x_MULPS(&x1_, x3_);
    x6_ = x2_;
    x_MULPS(&x6_, x2_);
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x6_, 1);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae7731; }
    goto L_1ae7728;
L_1ae7728:
    x3_ = x6_;
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_DIVPS(&x3_, x4_);
    goto L_1ae7731;
L_1ae7731:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae773bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae76b0; }
    goto L_1ae7741;
L_1ae7741:
    R(3) = LD64((R(5)+0x9f0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae77b5; }
    goto L_1ae774e;
L_1ae774e:
    R(8) = LDS64((R(4)+0x70ull));
    R(1) = (uint32_t)((R(13)*2));
    R(0) = (uint32_t)((R(1)+0x1ull));
    R(2) = (uint32_t)(LD8((R(1)+R(8))));
    R(11) = (uint32_t)(LD8((R(0)+R(8))));
    R(1) = (R(2)+R(2)*4);
    x0_ = XLD((R(10)+R(1)*4), 16);
    R(1) = (R(11)+R(11)*4);
    x1_ = XLD((R(10)+R(1)*4), 16);
    x_ANDPS(&x0_, x5_);
    x_MULPS(&x0_, x7_);
    x_ANDPS(&x1_, x5_);
    x_MULPS(&x1_, x7_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x0_ = x2_;
    x_ADDPS(&x1_, x3_);
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(11) = (uint32_t)R(11); }
    goto L_1ae77b5;
L_1ae77b5:
    R(9) = LD64((R(5)+0xffffffffffffffd0ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (R(0)+R(0)*4);
    R(8) = (R(10)+R(1)*4);
    goto L_1ae77c4;
L_1ae77c4:
    R(0) = LD64((R(5)+0xa38ull));
    R(2) = R(7);
    R(13) = LD64((R(5)+0x9e0ull));
    R(1) = R(6);
    STS64((R(4)+0x50ull), R(0));
    R(0) = LD64((R(5)+0xa00ull));
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x50ull);
    STS64((R(4)+0x40ull), R(12));
    STS64((R(4)+0x38ull), R(3));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LD64((R(5)+0x9e8ull));
    STS64((R(4)+0x28ull), R(13));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1ae7812ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ae9ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1ae7812;
L_1ae7812:
    { uint64_t a_ = LD32((R(12))), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae817d; }
    goto L_1ae781c;
L_1ae781c:
    { uint64_t a_ = LD8((R(5)+0xa30ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1ae817d; }
    goto L_1ae7829;
L_1ae7829:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(15));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae782dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae6dec;
L_1ae7832:
    x0_ = XLD((R(5)+0xa40ull), 4);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(5)+0xa08ull));
    x9_ = x0_;
    x_MULSS(&x0_, XLDS(0x1f6d9acull, 4));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x_MULSS(&x9_, XLDS(0x1f6d95cull, 4));
    x12_ = XLDS(0x1f6ffe0ull, 4);
    XSTS((R(4)+0xa10ull), x13_, 16);
    XSTS((R(4)+0xa00ull), x14_, 16);
    x14_ = x9_;
    x4_ = XLD((R(0)), 16);
    x_MAXSS(&x9_, XLD((R(5)+0xa28ull), 4));
    R(0) = LD64((R(5)+0xa18ull));
    x3_ = x4_;
    x_MAXSS(&x14_, XLD((R(5)+0xa20ull), 4));
    x_MULPS(&x3_, x7_);
    x2_ = x4_;
    x_MINSS(&x9_, x0_);
    x_MULPS(&x2_, x8_);
    x8_ = XLDS(0x1f6e0e4ull, 4);
    x_MINSS(&x14_, x0_);
    x1_ = x3_;
    x0_ = x10_;
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x4_, x5_);
    x_UNPCKHPS(&x3_, x2_);
    x7_ = x9_;
    x_XORPS(&x7_, XLDS(0x1f70010ull, 16));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x13_ = x1_;
    x0_ = x4_;
    x_UNPCKHPS(&x4_, x10_);
    x_UNPCKLPS(&x0_, x10_);
    x13_.q[1] = x0_.q[0];
    x3_.q[1] = x4_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x13_, x0_);
    x_ADDPS(&x13_, x3_);
    x3_ = XLD((R(0)), 16);
    R(0) = LD64((R(9)+0x30ull));
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(0)), 16));
    x0_ = XLD((R(0)+0x10ull), 16);
    x5_ = XLD((R(0)+0x20ull), 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x5_, x2_);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x5_, x0_);
    XST((R(5)+0xa0ull), x5_, 16);
    x3_ = x5_;
    R(0) = LD64((R(2)+0x18ull));
    x_SHUFPS(&x3_, x5_, 85);
    x0_ = XLD((R(0)), 4);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 4);
    x4_ = XLD((R(0)+0x4ull), 4);
    XST((R(5)+0xffffffffffffffe4ull), x4_, 4);
    x1_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x4_, x3_);
    x_MULSS(&x0_, x5_);
    XST((R(5)+0xffffffffffffffe8ull), x1_, 4);
    x2_ = XLD((R(0)+0xcull), 4);
    x_ADDSS(&x4_, x0_);
    XST((R(5)+0xffffffffffffffecull), x2_, 4);
    x0_ = x5_;
    XST((R(5)+0xffffffffffffff80ull), x3_, 16);
    x_SHUFPS(&x0_, x5_, 170);
    x_MULSS(&x1_, x0_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x4_, x2_);
    rt_ucomi(&F, x4_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_1ae7998; }
    goto L_1ae798f;
L_1ae798f:
    x6_ = x4_;
    x_ANDPS(&x6_, x12_);
    goto L_1ae799c;
L_1ae7998:
    x6_ = x8_;
    goto L_1ae799c;
L_1ae799c:
    R(15) = (uint32_t)(0x1ull);
    XST((R(5)+0xf0ull), x6_, 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST32((R(5)+0xa30ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = LD32((R(6)+0x10ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1ae7a68; }
    goto L_1ae79bd;
L_1ae79bd:
    x15_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    goto L_1ae79d0;
L_1ae79d0:
    R(0) = LD64((R(6)+0x18ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(8)+R(8)*4);
    x0_ = XLD((R(0)+R(1)*4), 4);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 4);
    x3_ = XLD((R(0)+R(1)*4+0x4ull), 4);
    XST((R(5)+0xffffffffffffffe4ull), x3_, 4);
    x_MULSS(&x3_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x1_ = XLD((R(0)+R(1)*4+0x8ull), 4);
    XST((R(5)+0xffffffffffffffe8ull), x1_, 4);
    x2_ = XLD((R(0)+R(1)*4+0xcull), 4);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x3_, x0_);
    XST((R(5)+0xffffffffffffffecull), x2_, 4);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_1ae7a2e; }
    goto L_1ae7a25;
L_1ae7a25:
    x0_ = x3_;
    x_ANDPS(&x0_, x12_);
    goto L_1ae7a32;
L_1ae7a2e:
    x0_ = x8_;
    goto L_1ae7a32;
L_1ae7a32:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    XST((R(5)+R(8)*4+0xf0ull), x0_, 4);
    if (CC_BE(&F)) { goto L_1ae7a47; }
    goto L_1ae7a41;
L_1ae7a41:
    x6_ = x0_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1ae7a47;
L_1ae7a47:
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1ae7a55; }
    goto L_1ae7a4c;
L_1ae7a4c:
    x4_ = x3_;
    ST32((R(5)+0xa30ull), (uint64_t)(uint32_t)R(2));
    goto L_1ae7a55;
L_1ae7a55:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(6)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae7a5aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae79d0; }
    goto L_1ae7a60;
L_1ae7a60:
    x15_ = XLDS(0x1d3c430ull, 16);
    goto L_1ae7a68;
L_1ae7a68:
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_E(&F)) { goto L_1ae7bee; }
    goto L_1ae7a72;
L_1ae7a72:
    R(10) = LD64((R(12)+0x30ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(9) = LD64((R(6)+0x18ull));
    R(3) = (uint32_t)(LD32((R(6)+0x10ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x2_ = XLD((R(10)+0x10ull), 16);
    x3_ = XLD((R(10)+0x20ull), 16);
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    ST32((R(5)+0xa30ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(9)+R(1)*4), 16);
    x_ANDPS(&x0_, x15_);
    x_MULPS(&x2_, x0_);
    x4_ = x0_;
    x_MULPS(&x4_, XLD((R(10)), 16));
    x_MULPS(&x3_, x0_);
    x1_ = x4_;
    x_UNPCKHPS(&x4_, x2_);
    x_UNPCKLPS(&x1_, x2_);
    x5_ = x1_;
    x0_ = x3_;
    x_UNPCKLPS(&x0_, x10_);
    x5_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_UNPCKHPS(&x3_, x10_);
    x_ADDPS(&x5_, x0_);
    x4_.q[1] = x3_.q[0];
    x_ADDPS(&x5_, x4_);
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
    x_MULPS(&x5_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x0_, x5_);
    x7_ = x0_;
    x_SHUFPS(&x7_, x0_, 177);
    x_ADDPS(&x7_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae7be7; }
    goto L_1ae7b17;
L_1ae7b17:
    x8_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(8) = (R(5)+0xf0ull);
    goto L_1ae7b23;
L_1ae7b23:
    x0_ = XLD((R(8)), 4);
    x_SUBSS(&x0_, x6_);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1ae7bcc; }
    goto L_1ae7b36;
L_1ae7b36:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae7bcc; }
    goto L_1ae7b3e;
L_1ae7b3e:
    x0_ = XLD((R(9)), 16);
    R(0) = (uint32_t)(LD32((R(5)+0xa30ull)));
    x4_ = XLD((R(10)), 16);
    x2_ = XLD((R(10)+0x10ull), 16);
    x_ANDPS(&x0_, x15_);
    x3_ = XLD((R(10)+0x20ull), 16);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x2_, x0_);
    x_MULPS(&x3_, x0_);
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x2_);
    x5_ = x1_;
    x_UNPCKHPS(&x4_, x2_);
    x0_ = x3_;
    x_UNPCKHPS(&x3_, x10_);
    x_UNPCKLPS(&x0_, x10_);
    x5_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x5_, x0_);
    x4_.q[1] = x3_.q[0];
    x_ADDPS(&x5_, x4_);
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
    x_MULPS(&x5_, x8_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1ae7bcc; }
    goto L_1ae7bc6;
L_1ae7bc6:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x7_ = x1_;
    goto L_1ae7bcc;
L_1ae7bcc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae7bd8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae7b23; }
    goto L_1ae7bde;
L_1ae7bde:
    x8_ = XLDS(0x1f6e0e4ull, 4);
    goto L_1ae7be7;
L_1ae7be7:
    ST32((R(5)+0xa30ull), (uint64_t)(uint32_t)R(11));
    goto L_1ae7bee;
L_1ae7bee:
    R(0) = LD64((R(5)+0xa10ull));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x4_ = XLD((R(0)), 16);
    x_SUBPS(&x4_, XLDS((R(4)+0x70ull), 16));
    R(0) = LD64((R(13)+0x30ull));
    x7_ = XLD((R(0)+0x20ull), 16);
    x3_ = x4_;
    x_MULPS(&x3_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x2_ = x4_;
    x_MULPS(&x4_, XLD((R(5)+0x40ull), 16));
    x_MULPS(&x2_, XLD((R(5)+0x90ull), 16));
    x1_ = x3_;
    x0_ = x4_;
    x_UNPCKHPS(&x4_, x10_);
    x_UNPCKLPS(&x0_, x10_);
    x_UNPCKLPS(&x1_, x2_);
    x5_ = x1_;
    x_UNPCKHPS(&x3_, x2_);
    x5_.q[1] = x0_.q[0];
    x3_.q[1] = x4_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(0)+0x10ull), 16);
    x_ADDPS(&x5_, x3_);
    x1_ = x5_;
    x2_ = x5_;
    x_SHUFPS(&x1_, x5_, 85);
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x2_, x5_, 170);
    x_SHUFPS(&x5_, x5_, 0);
    x_MULPS(&x5_, XLD((R(0)), 16));
    x_MULPS(&x7_, x2_);
    x_ADDPS(&x0_, x5_);
    x5_ = x14_;
    x_XORPS(&x5_, XLDS(0x1f70010ull, 16));
    x_ADDPS(&x7_, x0_);
    XST((R(5)+0x90ull), x7_, 16);
    x9_ = x7_;
    R(0) = LD64((R(7)+0x18ull));
    x_SHUFPS(&x9_, x7_, 85);
    x0_ = XLD((R(0)), 4);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    x4_ = XLD((R(0)+0x4ull), 4);
    XST((R(5)+0xffffffffffffff84ull), x4_, 4);
    x1_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x4_, x9_);
    x_MULSS(&x0_, x7_);
    XST((R(5)+0xffffffffffffff88ull), x1_, 4);
    x2_ = XLD((R(0)+0xcull), 4);
    x_ADDSS(&x4_, x0_);
    XST((R(5)+0xffffffffffffff8cull), x2_, 4);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 170);
    x_MULSS(&x1_, x0_);
    XST((R(5)+0x40ull), x0_, 16);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x4_, x2_);
    rt_ucomi(&F, x4_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1ae7ce0; }
    goto L_1ae7cd7;
L_1ae7cd7:
    x6_ = x4_;
    x_ANDPS(&x6_, x12_);
    goto L_1ae7ce4;
L_1ae7ce0:
    x6_ = x8_;
    goto L_1ae7ce4;
L_1ae7ce4:
    XST((R(5)+0x4f0ull), x6_, 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = LD32((R(7)+0x10ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1ae7d96; }
    goto L_1ae7cf9;
L_1ae7cf9:
    x15_ = XLD((R(5)+0x40ull), 16);
    goto L_1ae7d00;
L_1ae7d00:
    R(0) = LD64((R(7)+0x18ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = (R(2)+R(2)*4);
    x0_ = XLD((R(0)+R(1)*4), 4);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    x3_ = XLD((R(0)+R(1)*4+0x4ull), 4);
    XST((R(5)+0xffffffffffffff84ull), x3_, 4);
    x1_ = XLD((R(0)+R(1)*4+0x8ull), 4);
    x_MULSS(&x3_, x9_);
    XST((R(5)+0xffffffffffffff88ull), x1_, 4);
    x2_ = XLD((R(0)+R(1)*4+0xcull), 4);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x3_, x0_);
    XST((R(5)+0xffffffffffffff8cull), x2_, 4);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1ae7d5e; }
    goto L_1ae7d55;
L_1ae7d55:
    x0_ = x3_;
    x_ANDPS(&x0_, x12_);
    goto L_1ae7d62;
L_1ae7d5e:
    x0_ = x8_;
    goto L_1ae7d62;
L_1ae7d62:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    XST((R(5)+R(2)*4+0x4f0ull), x0_, 4);
    if (CC_BE(&F)) { goto L_1ae7d76; }
    goto L_1ae7d70;
L_1ae7d70:
    x6_ = x0_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_1ae7d76;
L_1ae7d76:
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1ae7d81; }
    goto L_1ae7d7b;
L_1ae7d7b:
    x4_ = x3_;
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_1ae7d81;
L_1ae7d81:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(7)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae7d88ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae7d00; }
    goto L_1ae7d8e;
L_1ae7d8e:
    x15_ = XLDS(0x1d3c430ull, 16);
    goto L_1ae7d96;
L_1ae7d96:
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_E(&F)) { goto L_1ae7f09; }
    goto L_1ae7da0;
L_1ae7da0:
    R(10) = LD64((R(13)+0x30ull));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(9) = LD64((R(7)+0x18ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(3) = (uint32_t)(LD32((R(7)+0x10ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x4_ = XLD((R(10)), 16);
    x2_ = XLD((R(10)+0x10ull), 16);
    x3_ = XLD((R(10)+0x20ull), 16);
    R(1) = (R(0)+R(0)*4);
    x0_ = XLD((R(9)+R(1)*4), 16);
    x_ANDPS(&x0_, x15_);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x2_, x0_);
    x_MULPS(&x3_, x0_);
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x2_);
    x_UNPCKHPS(&x4_, x2_);
    x5_ = x1_;
    x0_ = x3_;
    x_UNPCKHPS(&x3_, x10_);
    x_UNPCKLPS(&x0_, x10_);
    x5_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x4_.q[1] = x3_.q[0];
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x5_, x4_);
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
    x_MULPS(&x5_, x13_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x0_, x5_);
    x7_ = x0_;
    x_SHUFPS(&x7_, x0_, 177);
    x_ADDPS(&x7_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae7f06; }
    goto L_1ae7e3e;
L_1ae7e3e:
    R(8) = (R(5)+0x4f0ull);
    goto L_1ae7e50;
L_1ae7e50:
    x0_ = XLD((R(8)), 4);
    x_SUBSS(&x0_, x6_);
    rt_ucomi(&F, x14_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1ae7ef4; }
    goto L_1ae7e63;
L_1ae7e63:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae7ef4; }
    goto L_1ae7e6c;
L_1ae7e6c:
    x0_ = XLD((R(9)), 16);
    x1_ = XLD((R(10)+0x10ull), 16);
    x3_ = XLD((R(10)+0x20ull), 16);
    x_ANDPS(&x0_, x15_);
    x_MULPS(&x1_, x0_);
    x5_ = x0_;
    x_MULPS(&x5_, XLD((R(10)), 16));
    x_MULPS(&x3_, x0_);
    x4_ = x5_;
    x_UNPCKHPS(&x5_, x1_);
    x_UNPCKLPS(&x4_, x1_);
    x2_ = x3_;
    x0_ = x4_;
    x_UNPCKLPS(&x2_, x10_);
    x0_.q[1] = x2_.q[0];
    x2_.q[0] = x4_.q[1];
    x_ADDPS(&x0_, x2_);
    x_UNPCKHPS(&x3_, x10_);
    x5_.q[1] = x3_.q[0];
    x_ADDPS(&x5_, x0_);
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
    x_MULPS(&x5_, x13_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1ae7ef4; }
    goto L_1ae7eee;
L_1ae7eee:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x7_ = x1_;
    goto L_1ae7ef4;
L_1ae7ef4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae7f00ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae7e50; }
    goto L_1ae7f06;
L_1ae7f06:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_1ae7f09;
L_1ae7f09:
    R(0) = (uint32_t)(LD32((R(5)+0xa30ull)));
    x_XORPS(&x1_, x1_);
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(6)+0x18ull));
    x0_ = XLD((R(0)+R(1)*4+0x8ull), 4);
    R(2) = (R(0)+R(1)*4);
    x2_ = XLD((R(2)+0x4ull), 4);
    x3_ = XLD((R(2)), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(7)+0x18ull));
    R(8) = (R(0)+R(1)*4);
    R(0) = LD64((R(12)+0x30ull));
    x5_ = XLD((R(0)), 16);
    x2_ = XLD((R(0)+0x10ull), 16);
    x4_ = XLD((R(0)+0x20ull), 16);
    R(0) = LD64((R(13)+0x30ull));
    x_MULPS(&x5_, x3_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x4_, x3_);
    x3_ = XLD((R(8)), 4);
    x1_ = x5_;
    x_UNPCKLPS(&x1_, x2_);
    x6_ = x1_;
    x_UNPCKHPS(&x5_, x2_);
    x2_ = XLD((R(8)+0x4ull), 4);
    x0_ = x4_;
    x_UNPCKLPS(&x0_, x10_);
    x6_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x6_, x0_);
    x_UNPCKHPS(&x4_, x10_);
    x5_.q[1] = x4_.q[0];
    x4_ = XLD((R(0)+0x20ull), 16);
    x_ADDPS(&x6_, x5_);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x6_, x0_);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_MULPS(&x6_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(0)+0x10ull), 16);
    x5_ = x3_;
    x_MULPS(&x5_, XLD((R(0)), 16));
    x_MULPS(&x2_, x3_);
    x_MULPS(&x4_, x3_);
    x1_ = x5_;
    x_UNPCKLPS(&x1_, x2_);
    x7_ = x1_;
    x_UNPCKHPS(&x5_, x2_);
    x0_ = x4_;
    x_UNPCKHPS(&x4_, x10_);
    x_UNPCKLPS(&x0_, x10_);
    x7_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x7_, x0_);
    x5_.q[1] = x4_.q[0];
    x_ADDPS(&x7_, x5_);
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
    R(0) = LD64((R(5)+0xa38ull));
    x0_ = x7_;
    x14_ = XLDS((R(4)+0xa00ull), 16);
    x4_ = x6_;
    x_MULPS(&x0_, x13_);
    STS64((R(4)+0x50ull), R(0));
    R(0) = LD64((R(5)+0xa00ull));
    x13_ = XLDS((R(4)+0xa10ull), 16);
    x_SHUFPS(&x4_, x6_, 78);
    x3_ = x0_;
    STS64((R(4)+0x48ull), R(0));
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x4_, x6_);
    x_ADDPS(&x3_, x0_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 177);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x0_, x3_);
    x_ANDPS(&x2_, XLDS(0x1d37880ull, 16));
    x_ANDPS(&x0_, XLDS(0x1d37880ull, 16));
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1ae80d0; }
    goto L_1ae808f;
L_1ae808f:
    R(0) = LD64((R(5)+0x9f8ull));
    R(9) = R(8);
    STS64((R(4)+0x40ull), R(0));
    R(8) = R(2);
    R(0) = LD64((R(5)+0x9f0ull));
    R(2) = R(7);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(6);
    R(0) = (R(5)+0x50ull);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(13));
    STS64((R(4)+0x20ull), R(12));
    R(4) -= 8; STS64(R(4), 0x1ae80cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ae9ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1ae817d;
L_1ae80d0:
    R(15) = LD64((R(5)+0x9f8ull));
    R(0) = (R(5));
    R(3) = LD64((R(5)+0x9f0ull));
    R(9) = R(2);
    STS64((R(4)+0x40ull), R(15));
    R(2) = R(6);
    STS64((R(4)+0x38ull), R(3));
    R(1) = R(7);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(13));
    R(4) -= 8; STS64(R(4), 0x1ae8109ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ae9ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(15))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1ae817d; }
    goto L_1ae8114;
L_1ae8114:
    x1_ = x7_;
    x0_ = x7_;
    x_SHUFPS(&x1_, x7_, 85);
    x_MULPS(&x1_, XLD((R(5)+0x10ull), 16));
    x_SHUFPS(&x0_, x7_, 170);
    x_MULPS(&x0_, XLD((R(5)+0x20ull), 16));
    x_SHUFPS(&x7_, x7_, 0);
    x_MULPS(&x7_, XLD((R(5)), 16));
    x_ADDPS(&x1_, x7_);
    x_ADDPS(&x1_, x0_);
    x_SUBPS(&x10_, x1_);
    x_ANDPS(&x10_, x11_);
    goto L_1ae8140;
L_1ae8140:
    R(1) = (R(14)+R(14)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    x0_ = XLD((R(3)+R(1)*8), 16);
    x1_ = XLD((R(3)+R(1)*8+0x10ull), 16);
    XST((R(3)+R(1)*8+0x10ull), x0_, 16);
    XST((R(3)+R(1)*8), x1_, 16);
    x1_ = x11_;
    x0_ = XLD((R(3)+R(1)*8+0x20ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x10_);
    XST((R(3)+R(1)*8+0x20ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(15))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1ae817bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1ae8140; }
    goto L_1ae817d;
L_1ae817d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1ae817f;
L_1ae817f:
    R(11) = (R(4)+0xa90ull);
    R(3) = LD64((R(11)+0x40ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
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
