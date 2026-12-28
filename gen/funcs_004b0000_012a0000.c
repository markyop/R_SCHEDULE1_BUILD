#define LIFTED 1
#include "rt.h"
void F_123ec30(CPU* __restrict);
void F_1294110(CPU* __restrict);
void F_12942e0(CPU* __restrict);
void F_12a0010(CPU* __restrict);
void F_12a0780(CPU* __restrict);
void F_12a0f90(CPU* __restrict);
void F_12a0fc0(CPU* __restrict);
void F_12a0ff0(CPU* __restrict);
void F_12a14b0(CPU* __restrict);
void F_12a1820(CPU* __restrict);
void F_12a1870(CPU* __restrict);
void F_12a18c0(CPU* __restrict);
void F_12a18e0(CPU* __restrict);
void F_12a18f0(CPU* __restrict);
void F_12a2350(CPU* __restrict);
void F_12a2380(CPU* __restrict);
void F_12a2ad0(CPU* __restrict);
void F_12a3150(CPU* __restrict);
void F_12a3890(CPU* __restrict);
void F_12a38f0(CPU* __restrict);
void F_12a3900(CPU* __restrict);
void F_12a3b10(CPU* __restrict);
void F_12a3b40(CPU* __restrict);
void F_12a40b0(CPU* __restrict);
void F_12a44f0(CPU* __restrict);
void F_12a4a40(CPU* __restrict);
void F_12a4a70(CPU* __restrict);
void F_12a4a90(CPU* __restrict);
void F_12a4ac0(CPU* __restrict);
void F_12a4fd0(CPU* __restrict);
void F_12a5240(CPU* __restrict);
void F_12a5560(CPU* __restrict);
void F_12a5590(CPU* __restrict);
void F_12a55c0(CPU* __restrict);
void F_12a5d40(CPU* __restrict);
void F_12a6200(CPU* __restrict);
void F_12a68a0(CPU* __restrict);
void F_12a68f0(CPU* __restrict);
void F_12a6940(CPU* __restrict);
void F_12a6970(CPU* __restrict);
void F_12a6980(CPU* __restrict);
void F_12a6f20(CPU* __restrict);
void F_12a7170(CPU* __restrict);
void F_12a7510(CPU* __restrict);
void F_12a7540(CPU* __restrict);
void F_12a7570(CPU* __restrict);
void F_12a7b00(CPU* __restrict);
void F_12a7eb0(CPU* __restrict);
void F_12a7ed0(CPU* __restrict);
void F_12a7ef0(CPU* __restrict);
void F_12a7f10(CPU* __restrict);
void F_12a7f20(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce27d0(CPU* __restrict);
void F_1cfdb4c(CPU* __restrict);

void F_12a0010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12a0010:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(1);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x178ull), x0_, 4);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD32((R(5)+0x50ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12a076b; }
    goto L_12a0039;
L_12a0039:
    ST64((R(0)+0xfffffffffffffff0ull), R(3));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffe8ull), R(6));
    ST64((R(0)+0xffffffffffffffe0ull), R(7));
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XSTS((R(4)+0x70ull), x15_, 16);
    STS64((R(4)+0x60ull), R(2));
    goto L_12a00a0;
L_12a00a0:
    R(6) = LD64((R(5)+0x20ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LD64((R(5)+0x38ull));
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x20ull)));
    R(12) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x68ull)));
    x10_ = XLD((R(3)+0x44ull), 4);
    x11_ = XLD((R(3)+0x48ull), 4);
    XSTS((R(4)+0x3cull), x10_, 4);
    R(14) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x24ull)));
    x9_ = XLD((R(6)+R(14)*4), 4);
    x12_ = XLD((R(6)+R(14)*4+0x4ull), 4);
    x6_ = XLD((R(6)+R(14)*4+0x8ull), 4);
    XSTS((R(4)+0x40ull), x11_, 4);
    R(15) = (R(0)+R(0)*2);
    x8_ = XLD((R(6)+R(15)*4+0x8ull), 4);
    x14_ = XLD((R(6)+R(15)*4), 4);
    x15_ = XLD((R(6)+R(15)*4+0x4ull), 4);
    XSTS((R(4)+0x170ull), x8_, 4);
    XSTS((R(4)+0x2cull), x9_, 4);
    XSTS((R(4)+0x160ull), x12_, 4);
    XSTS((R(4)+0x168ull), x6_, 4);
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12a0689; }
    goto L_12a0130;
L_12a0130:
    x0_ = XLD((R(3)+0x40ull), 4);
    x_ADDSS(&x0_, XLD((R(3)+0x3cull), 4));
    R(13) = (uint32_t)(LD32((R(3)+0x5cull)));
    XSTS((R(4)+0x38ull), x0_, 4);
    goto L_12a0144;
L_12a0144:
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12a014cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12a0157ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x12a0163ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x13_ = x0_;
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x12a0170ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(4)+0x160ull), 4);
    x12_ = x0_;
    x3_ = x10_;
    x2_ = x10_;
    x_MULSS(&x3_, x6_);
    x1_ = x11_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    x_MULSS(&x1_, x7_);
    x4_ = x9_;
    x_MULSS(&x2_, x7_);
    x10_ = x14_;
    x_SUBSS(&x3_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x4_, x3_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(3)+0x4cull), 4);
    x3_ = x1_;
    x_MULSS(&x1_, x13_);
    x_MULSS(&x3_, x12_);
    XSTS((R(4)+0x34ull), x4_, 4);
    x_SUBSS(&x5_, x2_);
    x2_ = XLD((R(3)+0x50ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, x13_);
    XSTS((R(4)+0x20ull), x5_, 4);
    x_SUBSS(&x3_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x10_, x3_);
    x3_ = x15_;
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x28ull), x10_, 4);
    x_SUBSS(&x3_, x1_);
    XSTS((R(4)+0x24ull), x3_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a03d9; }
    goto L_12a0216;
L_12a0216:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_12a031f; }
    goto L_12a021f;
L_12a021f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12a02f9; }
    goto L_12a0228;
L_12a0228:
    x1_ = XLD((R(3)+R(7)*8), 4);
    x8_ = x12_;
    x_MULSS(&x8_, XLD((R(3)+0x10ull), 4));
    x5_ = x12_;
    x_MULSS(&x5_, XLD((R(3)+0x14ull), 4));
    x3_ = x12_;
    x11_ = XLD((R(3)+R(7)*8+0x4ull), 4);
    x0_ = x13_;
    x_MULSS(&x0_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x3_, XLD((R(3)+0x18ull), 4));
    x_MULSS(&x12_, XLD((R(3)+0x1cull), 4));
    x_SUBSS(&x8_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, XLD((R(3)+0x10ull), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, XLD((R(3)+0x1cull), 4));
    x_MULSS(&x13_, XLD((R(3)+0x18ull), 4));
    x_SUBSS(&x3_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x11_, x6_);
    x_ADDSS(&x12_, x13_);
    x_ADDSS(&x3_, x10_);
    x10_ = x1_;
    x_MULSS(&x10_, x6_);
    x_ADDSS(&x12_, XLDS((R(4)+0x24ull), 4));
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x10_, x0_);
    x_ADDSS(&x11_, x1_);
    x_ADDSS(&x10_, x4_);
    x4_ = x8_;
    x_XORPS(&x8_, XLDS(0x1f70010ull, 16));
    x_ADDSS(&x11_, XLDS((R(4)+0x20ull), 4));
    x0_ = x10_;
    x_SUBSS(&x0_, x3_);
    x1_ = x11_;
    x_SUBSS(&x1_, x12_);
    x_MULSS(&x4_, x0_);
    x0_ = x5_;
    x_XORPS(&x5_, XLDS(0x1f70010ull, 16));
    x_MULSS(&x0_, x1_);
    goto L_12a04b1;
L_12a02f9:
    x4_ = XLDS((R(4)+0x58ull), 4);
    x11_ = XLDS((R(4)+0x54ull), 4);
    x10_ = XLDS((R(4)+0x50ull), 4);
    x5_ = XLDS((R(4)+0x4cull), 4);
    x8_ = XLDS((R(4)+0x48ull), 4);
    goto L_12a04bf;
L_12a031f:
    x1_ = XLD((R(3)+R(7)*8), 4);
    x4_ = x6_;
    x_MULSS(&x4_, XLD((R(3)+0x10ull), 4));
    x5_ = x6_;
    x11_ = XLD((R(3)+R(7)*8+0x4ull), 4);
    x10_ = x1_;
    x_MULSS(&x5_, XLD((R(3)+0x14ull), 4));
    x3_ = x6_;
    x_MULSS(&x3_, XLD((R(3)+0x18ull), 4));
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x6_, XLD((R(3)+0x1cull), 4));
    x_SUBSS(&x4_, x0_);
    x_MULSS(&x10_, x12_);
    x0_ = x7_;
    x_MULSS(&x1_, x13_);
    x_MULSS(&x0_, XLD((R(3)+0x10ull), 4));
    x8_ = x4_;
    x_ADDSS(&x5_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(3)+0x1cull), 4));
    x_MULSS(&x7_, XLD((R(3)+0x18ull), 4));
    x_SUBSS(&x3_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x11_, x12_);
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x3_, XLDS((R(4)+0x34ull), 4));
    x_SUBSS(&x10_, x0_);
    x_ADDSS(&x11_, x1_);
    x_ADDSS(&x6_, XLDS((R(4)+0x20ull), 4));
    x_ADDSS(&x10_, XLDS((R(4)+0x28ull), 4));
    x_ADDSS(&x11_, XLDS((R(4)+0x24ull), 4));
    x0_ = x10_;
    x_SUBSS(&x0_, x3_);
    x1_ = x11_;
    x_SUBSS(&x1_, x6_);
    x_MULSS(&x4_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x1_);
    goto L_12a04b1;
L_12a03d9:
    x1_ = XLD((R(3)), 4);
    R(1) = (R(4)+0x48ull);
    x9_ = XLD((R(3)+0x4ull), 4);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(3)+0x1cull), 4));
    x8_ = x1_;
    x_MULSS(&x7_, XLD((R(3)+0x18ull), 4));
    x10_ = x6_;
    x_MULSS(&x10_, XLD((R(3)+0x18ull), 4));
    x11_ = x6_;
    x_MULSS(&x11_, XLD((R(3)+0x1cull), 4));
    x_SUBSS(&x10_, x0_);
    x_MULSS(&x8_, x12_);
    x0_ = x9_;
    x_MULSS(&x1_, x13_);
    x_MULSS(&x9_, x12_);
    x_ADDSS(&x11_, x7_);
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x10_, x4_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x11_, x5_);
    x_SUBSS(&x8_, x0_);
    x_ADDSS(&x9_, x3_);
    x_ADDSS(&x8_, XLDS((R(4)+0x28ull), 4));
    x6_ = x9_;
    x_SUBSS(&x6_, x11_);
    x7_ = x8_;
    x_SUBSS(&x7_, x10_);
    XSTS((R(4)+0x4cull), x6_, 4);
    XSTS((R(4)+0x48ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x12a0472ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_123ec30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(4)+0x4cull), 4);
    x_ADDSS(&x10_, x8_);
    x8_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x11_, x9_);
    x9_ = XLDS((R(4)+0x2cull), 4);
    x4_ = x8_;
    x0_ = x5_;
    x_MULSS(&x4_, x7_);
    x_MULSS(&x10_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x11_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x6_);
    goto L_12a04b1;
L_12a04b1:
    x_ADDSS(&x4_, x0_);
    x_SUBSS(&x4_, XLD((R(3)+0x60ull), 4));
    x_SUBSS(&x4_, XLD((R(3)+0x64ull), 4));
    goto L_12a04bf;
L_12a04bf:
    rt_ucomi(&F, x4_.f[0], (XLDS((R(4)+0x178ull), 4)).f[0]);
    x12_ = XLDS((R(4)+0x160ull), 4);
    x3_ = x10_;
    x7_ = x11_;
    x_SUBSS(&x3_, x9_);
    x_SUBSS(&x7_, x12_);
    x_SUBSS(&x10_, x14_);
    x_SUBSS(&x11_, x15_);
    if (CC_A(&F)) { goto L_12a04f8; }
    goto L_12a04ef;
L_12a04ef:
    XSTS((R(4)+0x178ull), x4_, 4);
    goto L_12a04f8;
L_12a04f8:
    x2_ = x5_;
    x0_ = x8_;
    x_MULSS(&x0_, x7_);
    x1_ = x5_;
    x_MULSS(&x2_, x3_);
    x_XORPS(&x13_, x13_);
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x1_, x0_);
    x6_ = x2_;
    x_MULSS(&x6_, XLD((R(3)+0x54ull), 4));
    x_MULSS(&x6_, x2_);
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(3)+0x58ull), 4));
    x_ADDSS(&x6_, XLDS((R(4)+0x38ull), 4));
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x6_, x0_);
    rt_ucomi(&F, x6_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_12a0581; }
    goto L_12a054c;
L_12a054c:
    x_ADDSS(&x4_, XLDS(0x1f6d944ull, 4));
    x0_ = XLD(0x20cf6c8ull, 4);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    x_MULSS(&x4_, XLD(0x20cf6ccull, 4));
    x_MINSS(&x4_, x13_);
    x_MAXSS(&x0_, x4_);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    x_DIVSS(&x0_, x6_);
    goto L_12a0584;
L_12a0581:
    x_XORPS(&x0_, x0_);
    goto L_12a0584;
L_12a0584:
    { uint64_t a_ = LD8((R(3)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x6_ = XLDS((R(4)+0x168ull), 4);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x5_, x0_);
    if (CC_E(&F)) { goto L_12a05f9; }
    goto L_12a059c;
L_12a059c:
    x1_ = XLD((R(3)+0x28ull), 4);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(3)+0x3cull), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(3)+0x3cull), 4));
    x_MULSS(&x1_, x0_);
    x0_ = XLD((R(3)+0x2cull), 4);
    x_MULSS(&x3_, x5_);
    x_MULSS(&x7_, x8_);
    x_SUBSS(&x9_, x1_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x3_, x7_);
    XSTS((R(4)+0x2cull), x9_, 4);
    x_SUBSS(&x12_, x0_);
    x_MULSS(&x3_, XLD((R(3)+0x54ull), 4));
    XSTS((R(4)+0x160ull), x12_, 4);
    x_SUBSS(&x6_, x3_);
    XSTS((R(4)+0x168ull), x6_, 4);
    goto L_12a05f9;
L_12a05f9:
    { uint64_t a_ = LD8((R(3)+0x39ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a065c; }
    goto L_12a05ff;
L_12a05ff:
    x1_ = XLD((R(3)+0x30ull), 4);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(3)+0x40ull), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(3)+0x40ull), 4));
    x_MULSS(&x11_, x8_);
    x8_ = XLDS((R(4)+0x170ull), 4);
    x_MULSS(&x1_, x0_);
    x0_ = XLD((R(3)+0x34ull), 4);
    x_MULSS(&x10_, x5_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x14_, x1_);
    x_SUBSS(&x10_, x11_);
    x_ADDSS(&x15_, x0_);
    x_MULSS(&x10_, XLD((R(3)+0x58ull), 4));
    x_ADDSS(&x8_, x10_);
    XSTS((R(4)+0x170ull), x8_, 4);
    goto L_12a0666;
L_12a065c:
    x8_ = XLDS((R(4)+0x170ull), 4);
    goto L_12a0666;
L_12a0666:
    x10_ = XLDS((R(4)+0x3cull), 4);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    x11_ = XLDS((R(4)+0x40ull), 4);
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x12a067aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_12a0144; }
    goto L_12a0680;
L_12a0680:
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    R(2) = LDS64((R(4)+0x60ull));
    goto L_12a0689;
L_12a0689:
    XST((R(6)+R(14)*4), x9_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(6)+R(14)*4+0x4ull), x12_, 4);
    { uint64_t a_ = R(2), b_ = 0x6cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(5)+0x20ull));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x60ull), R(2));
    XST((R(0)+R(14)*4+0x8ull), x6_, 4);
    R(0) = LD64((R(5)+0x20ull));
    XST((R(0)+R(15)*4), x14_, 4);
    XST((R(0)+R(15)*4+0x4ull), x15_, 4);
    R(0) = LD64((R(5)+0x20ull));
    XST((R(0)+R(15)*4+0x8ull), x8_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(5)+0x50ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x12a06cfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_12a00a0; }
    goto L_12a06d5;
L_12a06d5:
    x0_ = XLDS((R(4)+0x178ull), 4);
    x15_ = XLDS((R(4)+0x70ull), 16);
    x14_ = XLDS((R(4)+0x80ull), 16);
    x13_ = XLDS((R(4)+0x90ull), 16);
    x12_ = XLDS((R(4)+0xa0ull), 16);
    x11_ = XLDS((R(4)+0xb0ull), 16);
    x10_ = XLDS((R(4)+0xc0ull), 16);
    x9_ = XLDS((R(4)+0xd0ull), 16);
    x8_ = XLDS((R(4)+0xe0ull), 16);
    x7_ = XLDS((R(4)+0xf0ull), 16);
    x6_ = XLDS((R(4)+0x100ull), 16);
    R(15) = LDS64((R(4)+0x118ull));
    R(14) = LDS64((R(4)+0x120ull));
    R(13) = LDS64((R(4)+0x128ull));
    R(12) = LDS64((R(4)+0x130ull));
    R(7) = LDS64((R(4)+0x138ull));
    R(6) = LDS64((R(4)+0x140ull));
    R(3) = LDS64((R(4)+0x148ull));
    goto L_12a076b;
L_12a076b:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6e178ull, 4)).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12a0780(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12a0780:
    R(0) = R(4);
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(8));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x3_, x3_);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(4)+0x30ull), x3_, 4);
    R(5) = R(1);
    x_XORPS(&x14_, x14_);
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = LD32((R(1)+0x50ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12a0f67; }
    goto L_12a07c2;
L_12a07c2:
    ST64((R(0)+0xfffffffffffffff0ull), R(3));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffe8ull), R(6));
    ST64((R(0)+0xffffffffffffffe0ull), R(7));
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    STS64((R(4)+0x78ull), R(1));
    goto L_12a0822;
L_12a0822:
    R(3) = LD64((R(5)+0x38ull));
    x1_ = x14_;
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x20ull), x14_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x20ull)));
    x10_ = XLD((R(3)+0x44ull), 4);
    x11_ = XLD((R(3)+0x48ull), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x24ull)));
    XSTS((R(4)+0x58ull), x10_, 4);
    XSTS((R(4)+0x5cull), x11_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a0866; }
    goto L_12a0861;
L_12a0861:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12a087c; }
    goto L_12a0866;
L_12a0866:
    x1_ = XLD((R(3)+0x3cull), 4);
    x0_ = XLD((R(3)+0x54ull), 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    goto L_12a087c;
L_12a087c:
    XSTS((R(4)+0x28ull), x14_, 4);
    x0_ = x14_;
    XSTS((R(4)+0x44ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a0897; }
    goto L_12a0892;
L_12a0892:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12a08ad; }
    goto L_12a0897;
L_12a0897:
    x0_ = XLD((R(3)+0x40ull), 4);
    x2_ = XLD((R(3)+0x58ull), 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    XSTS((R(4)+0x28ull), x2_, 4);
    goto L_12a08ad;
L_12a08ad:
    R(6) = LD64((R(5)+0x20ull));
    R(14) = (R(0)+R(0)*2);
    R(12) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x68ull)));
    R(15) = (R(1)+R(1)*2);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x12_ = XLD((R(6)+R(14)*4), 4);
    x13_ = XLD((R(6)+R(14)*4+0x4ull), 4);
    x7_ = XLD((R(6)+R(14)*4+0x8ull), 4);
    x9_ = XLD((R(6)+R(15)*4+0x4ull), 4);
    x8_ = XLD((R(6)+R(15)*4+0x8ull), 4);
    x15_ = XLD((R(6)+R(15)*4), 4);
    XSTS((R(4)+0x170ull), x12_, 4);
    XSTS((R(4)+0x188ull), x13_, 4);
    XSTS((R(4)+0x24ull), x7_, 4);
    XSTS((R(4)+0x48ull), x9_, 4);
    XSTS((R(4)+0x2cull), x8_, 4);
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_12a0e86; }
    goto L_12a0918;
L_12a0918:
    R(13) = (uint32_t)(LD32((R(3)+0x5cull)));
    x_ADDSS(&x0_, x1_);
    XSTS((R(4)+0x54ull), x0_, 4);
    goto L_12a0926;
L_12a0926:
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x12a092eull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x12a0939ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x12a0945ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = x0_;
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x12a0952ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(4)+0x188ull), 4);
    x13_ = x0_;
    x4_ = XLDS((R(4)+0x170ull), 4);
    x3_ = x7_;
    x_MULSS(&x3_, x10_);
    x1_ = x6_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    x_MULSS(&x1_, x11_);
    x2_ = x6_;
    x_MULSS(&x2_, x10_);
    x10_ = x15_;
    x_SUBSS(&x3_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x4_, x3_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(3)+0x4cull), 4);
    x3_ = x1_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x3_, x13_);
    XSTS((R(4)+0x50ull), x4_, 4);
    x_SUBSS(&x5_, x2_);
    x2_ = XLD((R(3)+0x50ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, x12_);
    XSTS((R(4)+0x34ull), x5_, 4);
    x_SUBSS(&x3_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x13_);
    x_SUBSS(&x10_, x3_);
    x3_ = x9_;
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x3cull), x10_, 4);
    x_SUBSS(&x3_, x1_);
    XSTS((R(4)+0x38ull), x3_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a0bbf; }
    goto L_12a09fd;
L_12a09fd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_12a0b05; }
    goto L_12a0a06;
L_12a0a06:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12a0adf; }
    goto L_12a0a0f;
L_12a0a0f:
    x11_ = XLD((R(3)+R(7)*8), 4);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(3)+0x14ull), 4));
    x5_ = x12_;
    x_MULSS(&x5_, XLD((R(3)+0x10ull), 4));
    x8_ = x13_;
    x_MULSS(&x8_, XLD((R(3)+0x10ull), 4));
    x3_ = x13_;
    x1_ = XLD((R(3)+R(7)*8+0x4ull), 4);
    x_MULSS(&x3_, XLD((R(3)+0x18ull), 4));
    x_SUBSS(&x8_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x13_, XLD((R(3)+0x1cull), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(3)+0x1cull), 4));
    x_MULSS(&x12_, XLD((R(3)+0x18ull), 4));
    x_SUBSS(&x3_, x0_);
    x0_ = x1_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x12_, x13_);
    x_ADDSS(&x3_, x10_);
    x10_ = x11_;
    x_MULSS(&x10_, x7_);
    x_ADDSS(&x12_, XLDS((R(4)+0x38ull), 4));
    x_MULSS(&x11_, x6_);
    x_SUBSS(&x10_, x0_);
    x_ADDSS(&x11_, x1_);
    x_ADDSS(&x10_, x4_);
    x4_ = x8_;
    x_XORPS(&x8_, XLDS(0x1f70010ull, 16));
    x_ADDSS(&x11_, XLDS((R(4)+0x34ull), 4));
    x0_ = x10_;
    x_SUBSS(&x0_, x3_);
    x1_ = x11_;
    x_SUBSS(&x1_, x12_);
    x_MULSS(&x4_, x0_);
    x0_ = x5_;
    x_XORPS(&x5_, XLDS(0x1f70010ull, 16));
    x_MULSS(&x0_, x1_);
    goto L_12a0c96;
L_12a0adf:
    x4_ = XLDS((R(4)+0x70ull), 4);
    x11_ = XLDS((R(4)+0x6cull), 4);
    x10_ = XLDS((R(4)+0x68ull), 4);
    x5_ = XLDS((R(4)+0x64ull), 4);
    x8_ = XLDS((R(4)+0x60ull), 4);
    goto L_12a0ca4;
L_12a0b05:
    x1_ = XLD((R(3)+R(7)*8), 4);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(3)+0x14ull), 4));
    x5_ = x6_;
    x11_ = XLD((R(3)+R(7)*8+0x4ull), 4);
    x10_ = x1_;
    x_MULSS(&x5_, XLD((R(3)+0x10ull), 4));
    x4_ = x7_;
    x_MULSS(&x4_, XLD((R(3)+0x10ull), 4));
    x3_ = x7_;
    x_MULSS(&x3_, XLD((R(3)+0x18ull), 4));
    x_SUBSS(&x4_, x0_);
    x_MULSS(&x10_, x13_);
    x0_ = x7_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x0_, XLD((R(3)+0x14ull), 4));
    x_MULSS(&x7_, XLD((R(3)+0x1cull), 4));
    x8_ = x4_;
    x_ADDSS(&x5_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(3)+0x1cull), 4));
    x_MULSS(&x6_, XLD((R(3)+0x18ull), 4));
    x_SUBSS(&x3_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x11_, x13_);
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x3_, XLDS((R(4)+0x50ull), 4));
    x_SUBSS(&x10_, x0_);
    x_ADDSS(&x11_, x1_);
    x_ADDSS(&x6_, XLDS((R(4)+0x34ull), 4));
    x_ADDSS(&x10_, XLDS((R(4)+0x3cull), 4));
    x_ADDSS(&x11_, XLDS((R(4)+0x38ull), 4));
    x0_ = x10_;
    x_SUBSS(&x0_, x3_);
    x1_ = x11_;
    x_SUBSS(&x1_, x6_);
    x_MULSS(&x4_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x1_);
    goto L_12a0c96;
L_12a0bbf:
    x9_ = XLD((R(3)), 4);
    R(1) = (R(4)+0x60ull);
    x1_ = XLD((R(3)+0x4ull), 4);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(3)+0x1cull), 4));
    x8_ = x9_;
    x10_ = x7_;
    x_MULSS(&x8_, x13_);
    x_MULSS(&x7_, XLD((R(3)+0x1cull), 4));
    x11_ = x6_;
    x_MULSS(&x10_, XLD((R(3)+0x18ull), 4));
    x_MULSS(&x11_, XLD((R(3)+0x18ull), 4));
    x_SUBSS(&x10_, x0_);
    x_MULSS(&x9_, x12_);
    x0_ = x1_;
    x_ADDSS(&x11_, x7_);
    x_MULSS(&x1_, x13_);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x10_, x4_);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x11_, x5_);
    x_SUBSS(&x8_, x0_);
    x_ADDSS(&x9_, x3_);
    x_ADDSS(&x8_, XLDS((R(4)+0x3cull), 4));
    x6_ = x9_;
    x_SUBSS(&x6_, x11_);
    x7_ = x8_;
    x_SUBSS(&x7_, x10_);
    XSTS((R(4)+0x64ull), x6_, 4);
    XSTS((R(4)+0x60ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x12a0c57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_123ec30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(4)+0x64ull), 4);
    x_ADDSS(&x10_, x8_);
    x8_ = XLDS((R(4)+0x60ull), 4);
    x_ADDSS(&x11_, x9_);
    x9_ = XLDS((R(4)+0x48ull), 4);
    x4_ = x8_;
    x0_ = x5_;
    x_MULSS(&x4_, x7_);
    x_MULSS(&x10_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x11_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x6_);
    goto L_12a0c96;
L_12a0c96:
    x_ADDSS(&x4_, x0_);
    x_SUBSS(&x4_, XLD((R(3)+0x60ull), 4));
    x_SUBSS(&x4_, XLD((R(3)+0x64ull), 4));
    goto L_12a0ca4;
L_12a0ca4:
    rt_ucomi(&F, x4_.f[0], (XLDS((R(4)+0x30ull), 4)).f[0]);
    x12_ = XLDS((R(4)+0x170ull), 4);
    x3_ = x10_;
    x13_ = XLDS((R(4)+0x188ull), 4);
    x_SUBSS(&x3_, x12_);
    x7_ = x11_;
    x_SUBSS(&x10_, x15_);
    x_SUBSS(&x7_, x13_);
    x_SUBSS(&x11_, x9_);
    if (CC_A(&F)) { goto L_12a0ce1; }
    goto L_12a0cdb;
L_12a0cdb:
    XSTS((R(4)+0x30ull), x4_, 4);
    goto L_12a0ce1;
L_12a0ce1:
    x2_ = x5_;
    x0_ = x8_;
    x_MULSS(&x0_, x7_);
    x1_ = x5_;
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x1_, x0_);
    x6_ = x2_;
    x_MULSS(&x6_, XLDS((R(4)+0x20ull), 4));
    x_MULSS(&x6_, x2_);
    x0_ = x1_;
    x_MULSS(&x0_, XLDS((R(4)+0x28ull), 4));
    x_ADDSS(&x6_, XLDS((R(4)+0x54ull), 4));
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x6_, x0_);
    rt_ucomi(&F, x6_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_12a0d68; }
    goto L_12a0d33;
L_12a0d33:
    x_ADDSS(&x4_, XLDS(0x1f6d944ull, 4));
    x0_ = XLD(0x20cf6c8ull, 4);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    x_MULSS(&x4_, XLD(0x20cf6d8ull, 4));
    x_MINSS(&x4_, x14_);
    x_MAXSS(&x0_, x4_);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    x_DIVSS(&x0_, x6_);
    goto L_12a0d6c;
L_12a0d68:
    x0_ = x14_;
    goto L_12a0d6c;
L_12a0d6c:
    { uint64_t a_ = LD8((R(3)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_MULSS(&x8_, x0_);
    x_MULSS(&x5_, x0_);
    if (CC_E(&F)) { goto L_12a0de3; }
    goto L_12a0d7b;
L_12a0d7b:
    x1_ = XLD((R(3)+0x28ull), 4);
    x0_ = x8_;
    x_MULSS(&x0_, XLDS((R(4)+0x40ull), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLDS((R(4)+0x40ull), 4));
    x_MULSS(&x7_, x8_);
    x_MULSS(&x1_, x0_);
    x0_ = XLD((R(3)+0x2cull), 4);
    x_MULSS(&x3_, x5_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x12_, x1_);
    x_SUBSS(&x3_, x7_);
    x7_ = XLDS((R(4)+0x24ull), 4);
    x_SUBSS(&x13_, x0_);
    XSTS((R(4)+0x170ull), x12_, 4);
    x_MULSS(&x3_, XLDS((R(4)+0x20ull), 4));
    XSTS((R(4)+0x188ull), x13_, 4);
    x_SUBSS(&x7_, x3_);
    XSTS((R(4)+0x24ull), x7_, 4);
    goto L_12a0de9;
L_12a0de3:
    x7_ = XLDS((R(4)+0x24ull), 4);
    goto L_12a0de9;
L_12a0de9:
    { uint64_t a_ = LD8((R(3)+0x39ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a0e50; }
    goto L_12a0def;
L_12a0def:
    x1_ = XLD((R(3)+0x30ull), 4);
    x0_ = x8_;
    x_MULSS(&x0_, XLDS((R(4)+0x44ull), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLDS((R(4)+0x44ull), 4));
    x_MULSS(&x11_, x8_);
    x8_ = XLDS((R(4)+0x2cull), 4);
    x_MULSS(&x1_, x0_);
    x0_ = XLD((R(3)+0x34ull), 4);
    x_MULSS(&x10_, x5_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x15_, x1_);
    x_SUBSS(&x10_, x11_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x10_, XLDS((R(4)+0x28ull), 4));
    XSTS((R(4)+0x48ull), x9_, 4);
    x_ADDSS(&x8_, x10_);
    XSTS((R(4)+0x2cull), x8_, 4);
    goto L_12a0e57;
L_12a0e50:
    x8_ = XLDS((R(4)+0x2cull), 4);
    goto L_12a0e57;
L_12a0e57:
    x10_ = XLDS((R(4)+0x58ull), 4);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    x11_ = XLDS((R(4)+0x5cull), 4);
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x12a0e6bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_12a0926; }
    goto L_12a0e71;
L_12a0e71:
    R(8) = (uint32_t)(LDS32((R(4)+0x4cull)));
    R(9) = (uint32_t)(LDS32((R(4)+0x180ull)));
    R(10) = (uint32_t)(LDS32((R(4)+0x178ull)));
    goto L_12a0e86;
L_12a0e86:
    R(1) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    XST((R(6)+R(14)*4), x12_, 4);
    { uint64_t a_ = R(1), b_ = 0x6cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(6)+R(14)*4+0x4ull), x13_, 4);
    R(0) = LD64((R(5)+0x20ull));
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x78ull), R(1));
    XST((R(0)+R(14)*4+0x8ull), x7_, 4);
    R(0) = LD64((R(5)+0x20ull));
    XST((R(0)+R(15)*4), x15_, 4);
    XST((R(0)+R(15)*4+0x4ull), x9_, 4);
    R(0) = LD64((R(5)+0x20ull));
    XST((R(0)+R(15)*4+0x8ull), x8_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(5)+0x50ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x12a0ed4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_12a0822; }
    goto L_12a0eda;
L_12a0eda:
    x3_ = XLDS((R(4)+0x30ull), 4);
    x15_ = XLDS((R(4)+0x80ull), 16);
    x13_ = XLDS((R(4)+0xa0ull), 16);
    x12_ = XLDS((R(4)+0xb0ull), 16);
    x11_ = XLDS((R(4)+0xc0ull), 16);
    x10_ = XLDS((R(4)+0xd0ull), 16);
    x9_ = XLDS((R(4)+0xe0ull), 16);
    x8_ = XLDS((R(4)+0xf0ull), 16);
    x7_ = XLDS((R(4)+0x100ull), 16);
    x6_ = XLDS((R(4)+0x110ull), 16);
    R(15) = LDS64((R(4)+0x128ull));
    R(14) = LDS64((R(4)+0x130ull));
    R(13) = LDS64((R(4)+0x138ull));
    R(12) = LDS64((R(4)+0x140ull));
    R(7) = LDS64((R(4)+0x148ull));
    R(6) = LDS64((R(4)+0x150ull));
    R(3) = LDS64((R(4)+0x158ull));
    goto L_12a0f67;
L_12a0f67:
    rt_ucomi(&F, x3_.f[0], (XLDS(0x1f6e170ull, 4)).f[0]);
    x14_ = XLDS((R(4)+0x90ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12a0f90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_12a0f90:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1ef7bf0ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a0fb2; }
    goto L_12a0fa8;
L_12a0fa8:
    R(2) = (uint32_t)(0x98ull);
    R(4) -= 8; STS64(R(4), 0x12a0fb2ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_12a0fb2;
L_12a0fb2:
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

void F_12a0fc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_12a0fc0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1ef7bf0ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a0fe2; }
    goto L_12a0fd8;
L_12a0fd8:
    R(2) = (uint32_t)(0x100ull);
    R(4) -= 8; STS64(R(4), 0x12a0fe2ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_12a0fe2;
L_12a0fe2:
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

void F_12a0ff0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12a0ff0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(1)+0x60ull));
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x0_ = XLD((R(8)+0x1cull), 8);
    XST((R(1)+0xccull), x0_, 8);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    R(0) = LD64((R(1)+0x68ull));
    XSTS((R(4)+0x60ull), x12_, 16);
    XSTS((R(4)+0x50ull), x13_, 16);
    XSTS((R(4)+0x40ull), x14_, 16);
    x0_ = XLD((R(0)+0x1cull), 8);
    XST((R(1)+0xd4ull), x0_, 8);
    x0_ = XLD((R(8)+0x94ull), 4);
    XST((R(1)+0xdcull), x0_, 4);
    XSTS((R(4)+0xf0ull), x0_, 4);
    x0_ = XLD((R(0)+0x94ull), 4);
    XST((R(1)+0xe0ull), x0_, 4);
    XSTS((R(4)+0xf8ull), x0_, 4);
    x0_ = XLD((R(8)+0xa4ull), 4);
    XSTS((R(4)+0x30ull), x15_, 16);
    XST((R(1)+0xe4ull), x0_, 4);
    x1_ = XLD((R(0)+0xa4ull), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    XST((R(1)+0xe8ull), x1_, 4);
    R(8) = LD64((R(7)+0x20ull));
    R(2) = LD64((R(2)+0x18ull));
    R(1) = (R(0)+R(0)*2);
    XSTS((R(4)+0x100ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    x10_ = XLD((R(8)+R(1)*4), 4);
    x7_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    x11_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x0_ = x7_;
    x14_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    R(1) = (R(0)+R(0)*2);
    x6_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    x12_ = XLD((R(8)+R(1)*4), 4);
    x13_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x15_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    XSTS((R(4)+0x108ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x12a1113ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x12a111full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12a112aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12a1136ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(3)+0x9cull), 4);
    x1_ = x8_;
    x_SUBSS(&x2_, XLD((R(3)+0xd0ull), 4));
    x3_ = XLD((R(3)+0x98ull), 4);
    x4_ = x0_;
    x_SUBSS(&x3_, XLD((R(3)+0xccull), 4));
    x5_ = x0_;
    x6_ = x7_;
    x0_ = x9_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x6_, x3_);
    x_MULSS(&x8_, x3_);
    x_SUBSS(&x6_, x1_);
    x_ADDSS(&x8_, x7_);
    XST((R(3)+0xbcull), x6_, 4);
    XST((R(3)+0xc0ull), x8_, 4);
    x2_ = XLD((R(3)+0xa0ull), 4);
    x_SUBSS(&x2_, XLD((R(3)+0xd4ull), 4));
    x1_ = XLD((R(3)+0xa4ull), 4);
    x_SUBSS(&x1_, XLD((R(3)+0xd8ull), 4));
    x_MULSS(&x5_, x2_);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x9_, x2_);
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x4_, x1_);
    x7_ = XLDS((R(4)+0x100ull), 4);
    x_ADDSS(&x9_, x4_);
    x3_ = XLDS((R(4)+0xf8ull), 4);
    x2_ = x8_;
    x_ADDSS(&x3_, XLDS((R(4)+0xf0ull), 4));
    x8_ = XLDS((R(4)+0x108ull), 4);
    x1_ = x2_;
    x_MULSS(&x1_, x7_);
    x4_ = x7_;
    x_XORPS(&x4_, XLDS(0x1f70010ull, 16));
    x0_ = x9_;
    XST((R(3)+0xc8ull), x9_, 4);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x4_, x6_);
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x4_, x2_);
    x_MULSS(&x0_, x9_);
    XST((R(3)+0xc4ull), x5_, 4);
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x100ull), x1_, 4);
    x1_ = x5_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x9_, x1_);
    x_MULSS(&x5_, x1_);
    x_SUBSS(&x4_, x9_);
    x9_ = x6_;
    x_MULSS(&x9_, x7_);
    x_MULSS(&x9_, x6_);
    x0_ = x4_;
    x_MULSS(&x0_, x4_);
    x_XORPS(&x6_, x6_);
    x_ADDSS(&x9_, x3_);
    x3_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x9_, x5_);
    x5_ = XLDS((R(4)+0x100ull), 4);
    x2_ = x5_;
    x_MULSS(&x2_, x9_);
    x_SUBSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_12a129e; }
    goto L_12a129c;
L_12a129c:
    if (CC_E(&F)) { goto L_12a12a8; }
    goto L_12a129e;
L_12a129e:
    x0_ = x3_;
    x_DIVSS(&x0_, x2_);
    x2_ = x0_;
    goto L_12a12a8;
L_12a12a8:
    x1_ = x2_;
    x0_ = x2_;
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x4_);
    x_SHUFPS(&x1_, x1_, 210);
    x_MULSS(&x2_, x5_);
    memcpy(&x1_, &x0_, 4);
    x_SHUFPS(&x1_, x1_, 198);
    memcpy(&x1_, &x0_, 4);
    x0_ = x8_;
    x_ADDSS(&x0_, x7_);
    x_SHUFPS(&x1_, x1_, 135);
    memcpy(&x1_, &x2_, 4);
    x_SHUFPS(&x1_, x1_, 57);
    XST((R(3)+0xecull), x1_, 16);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    XST((R(3)+0xfcull), x0_, 4);
    if (CC_BE(&F)) { goto L_12a1306; }
    goto L_12a12fa;
L_12a12fa:
    x_DIVSS(&x3_, x0_);
    XST((R(3)+0xfcull), x3_, 4);
    goto L_12a1306;
L_12a1306:
    { uint64_t a_ = LD8((R(7)+0x14ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a13e2; }
    goto L_12a1310;
L_12a1310:
    x1_ = XLD((R(7)+0x8ull), 4);
    x0_ = x1_;
    x_MULSS(&x1_, XLD((R(3)+0xacull), 4));
    x_MULSS(&x0_, XLD((R(3)+0xa8ull), 4));
    XST((R(3)+0xacull), x1_, 4);
    x3_ = x1_;
    XST((R(3)+0xa8ull), x0_, 4);
    x2_ = x0_;
    x4_ = XLD((R(3)+0xb0ull), 4);
    x1_ = x0_;
    x_MULSS(&x1_, XLDS((R(4)+0xf0ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLDS((R(4)+0xf0ull), 4));
    x_MULSS(&x4_, XLD((R(7)+0x8ull), 4));
    x_SUBSS(&x10_, x1_);
    x1_ = x3_;
    x_SUBSS(&x11_, x0_);
    x0_ = x2_;
    XST((R(3)+0xb0ull), x4_, 4);
    x_MULSS(&x1_, XLD((R(3)+0xbcull), 4));
    x_MULSS(&x0_, XLD((R(3)+0xc0ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x3_;
    x_MULSS(&x3_, XLD((R(3)+0xc4ull), 4));
    x_MULSS(&x0_, XLDS((R(4)+0xf8ull), 4));
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x14_, x1_);
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(3)+0xc8ull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0xf8ull), 4));
    x_SUBSS(&x3_, x2_);
    x_ADDSS(&x12_, x1_);
    x_ADDSS(&x3_, x4_);
    x_MULSS(&x3_, x8_);
    x_ADDSS(&x15_, x3_);
    goto L_12a13f1;
L_12a13e2:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0xa8ull), R(0));
    ST32((R(3)+0xb0ull), (uint64_t)(uint32_t)R(0));
    goto L_12a13f1;
L_12a13f1:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x70ull)));
    R(11) = (R(4)+0xd8ull);
    x_MULSS(&x10_, XLD((R(3)+0x78ull), 4));
    x_MULSS(&x11_, XLD((R(3)+0x7cull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    XST((R(0)+R(1)*4), x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x11_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x70ull)));
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x14_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    x_MULSS(&x12_, XLD((R(3)+0x80ull), 4));
    x_MULSS(&x13_, XLD((R(3)+0x84ull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    x14_ = XLDS((R(4)+0x40ull), 16);
    XST((R(0)+R(1)*4), x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x13_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    x13_ = XLDS((R(4)+0x50ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x15_, 4);
    x15_ = XLDS((R(4)+0x30ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12a14b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12a14b0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = LD64((R(2)+0x20ull));
    R(7) = (R(1)+0xa8ull);
    x5_ = XLDS(0x1f70010ull, 4);
    R(6) = R(2);
    x3_ = XLD((R(1)+0xb0ull), 4);
    R(3) = R(1);
    x0_ = XLD((R(1)+0xe8ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x6_ = XLD((R(2)), 4);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(1)+0xb8ull), 4));
    XSTS((R(4)+0xe0ull), x0_, 4);
    x0_ = XLD((R(1)+0xfcull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x_XORPS(&x0_, x5_);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x4_ = x2_;
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x_XORPS(&x4_, x5_);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XSTS((R(4)+0x50ull), x12_, 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    x15_ = XLD((R(1)+0xe4ull), 4);
    x13_ = XLD((R(1)+0xdcull), 4);
    x14_ = XLD((R(1)+0xe0ull), 4);
    R(8) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x74ull)));
    x11_ = XLD((R(9)+R(8)*4+0x8ull), 4);
    x7_ = XLD((R(9)+R(8)*4), 4);
    x8_ = XLD((R(9)+R(8)*4+0x4ull), 4);
    R(8) = (R(0)+R(0)*2);
    x12_ = XLD((R(9)+R(8)*4+0x8ull), 4);
    x9_ = XLD((R(9)+R(8)*4), 4);
    x1_ = x12_;
    x10_ = XLD((R(9)+R(8)*4+0x4ull), 4);
    x_SUBSS(&x1_, x11_);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x1_, x3_);
    x_MINSS(&x1_, x2_);
    x_MAXSS(&x4_, x1_);
    XST((R(1)+0xb0ull), x4_, 4);
    x_SUBSS(&x4_, x3_);
    x0_ = x4_;
    x_MULSS(&x4_, XLDS((R(4)+0xe0ull), 4));
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x12_, x4_);
    x_SUBSS(&x11_, x0_);
    x2_ = x12_;
    x3_ = x12_;
    x_MULSS(&x3_, XLD((R(1)+0xc4ull), 4));
    x_XORPS(&x2_, x5_);
    x_MULSS(&x2_, XLD((R(1)+0xc8ull), 4));
    x1_ = x11_;
    x_ADDSS(&x3_, x10_);
    x_XORPS(&x1_, x5_);
    x_MULSS(&x1_, XLD((R(1)+0xc0ull), 4));
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(1)+0xbcull), 4));
    x_ADDSS(&x2_, x9_);
    x_SUBSS(&x3_, x8_);
    x_SUBSS(&x2_, x7_);
    x_SUBSS(&x3_, x0_);
    x_SUBSS(&x2_, x1_);
    x1_ = x3_;
    x_MULSS(&x3_, XLD((R(1)+0xf8ull), 4));
    x_MULSS(&x1_, XLD((R(1)+0xf4ull), 4));
    x0_ = x2_;
    x_MULSS(&x2_, XLD((R(1)+0xf0ull), 4));
    x_MULSS(&x0_, XLD((R(1)+0xecull), 4));
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLD((R(7)), 4);
    XSTS((R(4)+0xe8ull), x0_, 4);
    x0_ = XLD((R(7)+0x4ull), 4);
    XSTS((R(4)+0xf0ull), x0_, 4);
    x_XORPS(&x3_, x5_);
    x_XORPS(&x1_, x5_);
    x_ADDSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x3_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x6_, XLD((R(1)+0xb4ull), 4));
    XST((R(7)), x1_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    XST((R(7)+0x4ull), x3_, 4);
    x_ADDSS(&x1_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_12a16c8; }
    goto L_12a16ab;
L_12a16ab:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x12a16b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_123ec30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x6_;
    x_MULSS(&x6_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(7)), 4));
    XST((R(7)+0x4ull), x6_, 4);
    XST((R(7)), x0_, 4);
    goto L_12a16c8;
L_12a16c8:
    x2_ = XLD((R(7)), 4);
    R(11) = (R(4)+0xc0ull);
    x3_ = XLD((R(7)+0x4ull), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x70ull)));
    x_SUBSS(&x3_, XLDS((R(4)+0xf0ull), 4));
    x_SUBSS(&x2_, XLDS((R(4)+0xe8ull), 4));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(6)+0x20ull));
    x0_ = x3_;
    x_MULSS(&x0_, x13_);
    x1_ = x2_;
    x_MULSS(&x1_, x13_);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x_SUBSS(&x8_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(3)+0xc0ull), 4));
    x_SUBSS(&x7_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(3)+0xbcull), 4));
    x_MULSS(&x7_, XLD((R(3)+0x78ull), 4));
    x_MULSS(&x8_, XLD((R(3)+0x7cull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x3_;
    x_MULSS(&x3_, XLD((R(3)+0xc4ull), 4));
    x_MULSS(&x0_, x14_);
    x_MULSS(&x1_, x15_);
    x15_ = XLDS((R(4)+0x20ull), 16);
    x_ADDSS(&x10_, x0_);
    x_SUBSS(&x11_, x1_);
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(3)+0xc8ull), 4));
    XST((R(0)+R(1)*4), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x8_, 4);
    x_SUBSS(&x3_, x2_);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x70ull)));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x_MULSS(&x1_, x14_);
    x_MULSS(&x3_, XLDS((R(4)+0xe0ull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(6)+0x20ull));
    x14_ = XLDS((R(4)+0x30ull), 16);
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x12_, x3_);
    XST((R(0)+R(1)*4+0x8ull), x11_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    x_MULSS(&x9_, XLD((R(3)+0x80ull), 4));
    x_MULSS(&x10_, XLD((R(3)+0x84ull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(6)+0x20ull));
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    XST((R(0)+R(1)*4), x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x10_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(6)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12a1820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5];
L_12a1820:
    R(0) = LD64((R(1)+0x60ull));
    x3_ = XLD((R(1)+0x9cull), 4);
    x2_ = XLD((R(1)+0x98ull), 4);
    x0_ = x3_;
    x1_ = x2_;
    x5_ = XLD((R(0)+0x14ull), 4);
    x_MULSS(&x1_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x3_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x5_, x2_);
    x_SUBSS(&x1_, x0_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x1_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x5_, XLD((R(0)+0x10ull), 4));
    R(0) = R(2);
    XST((R(2)), x1_, 4);
    XST((R(2)+0x4ull), x5_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; return;
}

void F_12a1870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5];
L_12a1870:
    R(0) = LD64((R(1)+0x68ull));
    x3_ = XLD((R(1)+0xa4ull), 4);
    x2_ = XLD((R(1)+0xa0ull), 4);
    x0_ = x3_;
    x1_ = x2_;
    x5_ = XLD((R(0)+0x14ull), 4);
    x_MULSS(&x1_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x3_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x5_, x2_);
    x_SUBSS(&x1_, x0_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x1_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x5_, XLD((R(0)+0x10ull), 4));
    R(0) = R(2);
    XST((R(2)), x1_, 4);
    XST((R(2)+0x4ull), x5_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; return;
}

void F_12a18c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x2_ = c->x[2];
L_12a18c0:
    x0_ = x2_;
    R(0) = R(2);
    x_MULSS(&x0_, XLD((R(1)+0xa8ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0xacull), 4));
    XST((R(2)), x0_, 4);
    XST((R(2)+0x4ull), x2_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[2] = x2_; return;
}

void F_12a18e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12a18e0:
    x_MULSS(&x1_, XLD((R(1)+0xb0ull), 4));
    x0_ = x1_;
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12a18f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_12a18f0:
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = R(2);
    R(14) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_12a230b; }
    goto L_12a1910;
L_12a1910:
    R(1) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD32((R(1)+R(0)*4+0xdf231cull)));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    switch (R(8)) {
    case 0x12a1927ull: goto L_12a1927;
    case 0x12a1a07ull: goto L_12a1a07;
    case 0x12a1aedull: goto L_12a1aed;
    case 0x12a1c68ull: goto L_12a1c68;
    case 0x12a1d8bull: goto L_12a1d8b;
    case 0x12a1e98ull: goto L_12a1e98;
    case 0x12a1fdcull: goto L_12a1fdc;
    case 0x12a20bcull: goto L_12a20bc;
    case 0x12a2171ull: goto L_12a2171;
    case 0x12a223eull: goto L_12a223e;
    case 0x12a230bull: goto L_12a230b;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; TAIL rt_jump_fn(c, R(8))(c); return;
    }
L_12a1927:
    R(2) = (uint32_t)(0x100ull);
    R(1) = R(9);
    R(4) -= 8; STS64(R(4), 0x12a1934ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1294110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = R(0);
    R(0) = 0x1ef7bf0ull;
    ST64((R(1)), R(0));
    R(0) = (uint32_t)(LD32((R(14))));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x10ull), R(6));
    ST64((R(1)+0x18ull), R(6));
    R(0) = LD64((R(14)+0x10ull));
    ST64((R(1)+0x60ull), R(0));
    R(0) = LD64((R(14)+0x18ull));
    ST64((R(1)+0x68ull), R(0));
    R(0) = (uint32_t)(LD8((R(14)+0x20ull)));
    ST8((R(1)+0x89ull), (uint64_t)(uint8_t)R(0));
    ST8((R(1)+0x88ull), (uint64_t)(uint8_t)R(6));
    R(0) = LD64((R(14)+0x8ull));
    ST64((R(1)+0x90ull), R(0));
    R(0) = 0x1ef7d58ull;
    ST64((R(1)), R(0));
    ST64((R(1)+0x28ull), R(6));
    ST64((R(1)+0x20ull), R(6));
    ST64((R(1)+0x30ull), R(6));
    ST64((R(1)+0x38ull), R(6));
    ST64((R(1)+0x48ull), R(6));
    ST64((R(1)+0x40ull), R(6));
    ST64((R(1)+0x50ull), R(6));
    ST64((R(1)+0x58ull), R(6));
    ST64((R(1)+0x70ull), 0xffffffffffffffffull);
    x0_ = XLD((R(14)+0x28ull), 8);
    XST((R(1)+0xa4ull), x0_, 8);
    x1_ = XLD((R(14)+0x30ull), 8);
    XST((R(1)+0xacull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(14)+0x38ull)));
    ST32((R(1)+0xbcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    ST32((R(1)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x40ull)));
    ST32((R(1)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    ST64((R(1)+0xb4ull), R(6));
    ST32((R(1)+0xa0ull), (uint64_t)(uint32_t)R(6));
    R(6) = R(1);
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_12a1a07:
    R(2) = (uint32_t)(0xf8ull);
    R(1) = R(9);
    R(4) -= 8; STS64(R(4), 0x12a1a14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1294110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = R(0);
    R(0) = 0x1ef7bf0ull;
    ST64((R(1)), R(0));
    R(0) = (uint32_t)(LD32((R(14))));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x10ull), R(6));
    ST64((R(1)+0x18ull), R(6));
    R(0) = LD64((R(14)+0x10ull));
    ST64((R(1)+0x60ull), R(0));
    R(0) = LD64((R(14)+0x18ull));
    ST64((R(1)+0x68ull), R(0));
    R(0) = (uint32_t)(LD8((R(14)+0x20ull)));
    ST8((R(1)+0x89ull), (uint64_t)(uint8_t)R(0));
    ST8((R(1)+0x88ull), (uint64_t)(uint8_t)R(6));
    R(0) = LD64((R(14)+0x8ull));
    ST64((R(1)+0x90ull), R(0));
    R(0) = 0x1ef7c80ull;
    ST64((R(1)), R(0));
    ST64((R(1)+0x28ull), R(6));
    ST64((R(1)+0x20ull), R(6));
    ST64((R(1)+0x30ull), R(6));
    ST64((R(1)+0x38ull), R(6));
    ST64((R(1)+0x48ull), R(6));
    ST64((R(1)+0x40ull), R(6));
    ST64((R(1)+0x50ull), R(6));
    ST64((R(1)+0x58ull), R(6));
    ST64((R(1)+0x70ull), 0xffffffffffffffffull);
    x0_ = XLD((R(14)+0x28ull), 8);
    XST((R(1)+0xa0ull), x0_, 8);
    x1_ = XLD((R(14)+0x30ull), 8);
    XST((R(1)+0x98ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(14)+0x38ull)));
    ST32((R(1)+0xbcull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0xb4ull), R(6));
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    ST32((R(1)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x40ull)));
    ST32((R(1)+0xacull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    ST32((R(1)+0xb0ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(6));
    R(6) = R(1);
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_12a1aed:
    STS64((R(4)+0x30ull), R(3));
    R(2) = (uint32_t)(0x150ull);
    R(1) = R(9);
    STS64((R(4)+0x38ull), R(7));
    R(4) -= 8; STS64(R(4), 0x12a1b04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1294110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(7) = R(0);
    R(0) = 0x1ef7bf0ull;
    ST64((R(7)), R(0));
    R(1) = (R(7)+0xa8ull);
    R(0) = (uint32_t)(LD32((R(14))));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(7)+0x10ull), R(6));
    ST64((R(7)+0x18ull), R(6));
    R(0) = LD64((R(14)+0x10ull));
    ST64((R(7)+0x60ull), R(0));
    R(0) = LD64((R(14)+0x18ull));
    ST64((R(7)+0x68ull), R(0));
    R(0) = (uint32_t)(LD8((R(14)+0x20ull)));
    ST8((R(7)+0x89ull), (uint64_t)(uint8_t)R(0));
    ST8((R(7)+0x88ull), (uint64_t)(uint8_t)R(6));
    R(0) = LD64((R(14)+0x8ull));
    ST64((R(7)+0x90ull), R(0));
    R(0) = 0x1ef7b60ull;
    ST64((R(7)), R(0));
    ST64((R(7)+0x28ull), R(6));
    ST64((R(7)+0x20ull), R(6));
    ST64((R(7)+0x30ull), R(6));
    ST64((R(7)+0x38ull), R(6));
    ST64((R(7)+0x48ull), R(6));
    ST64((R(7)+0x40ull), R(6));
    ST64((R(7)+0x50ull), R(6));
    ST64((R(7)+0x58ull), R(6));
    ST64((R(7)+0x70ull), 0xffffffffffffffffull);
    x0_ = XLD((R(14)+0x28ull), 8);
    XST((R(7)+0x98ull), x0_, 8);
    x1_ = XLD((R(14)+0x30ull), 8);
    XST((R(7)+0xa0ull), x1_, 8);
    x0_ = XLD((R(14)+0x38ull), 8);
    XST((R(7)+0xa8ull), x0_, 8);
    R(4) -= 8; STS64(R(4), 0x12a1bb4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_123ec30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x1_ = XLD((R(7)+0xacull), 4);
    x0_ = XLD((R(7)+0xa8ull), 4);
    x_MULSS(&x1_, XLDS(0x1f6e1d0ull, 4));
    R(3) = LDS64((R(4)+0x30ull));
    XST((R(7)+0xb4ull), x0_, 4);
    XST((R(7)+0xb0ull), x1_, 4);
    R(0) = (uint32_t)(LD32((R(14)+0x40ull)));
    ST32((R(7)+0xb8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(7)+0xbcull), R(6));
    ST64((R(7)+0xc4ull), R(6));
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(6));
    R(0) = (uint32_t)(LD32((R(14)+0x48ull)));
    ST32((R(7)+0xccull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4cull)));
    ST32((R(7)+0xd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x54ull)));
    ST32((R(7)+0xd4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x58ull)));
    ST32((R(7)+0xd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(14)+0x44ull)));
    ST8((R(7)+0xdcull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(14)+0x50ull)));
    ST32((R(7)+0xe0ull), (uint64_t)(uint32_t)R(6));
    ST64((R(7)+0x104ull), R(6));
    ST64((R(7)+0x10cull), R(6));
    R(6) = R(7);
    ST8((R(7)+0xddull), (uint64_t)(uint8_t)R(0));
    R(0) = R(6);
    R(7) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_12a1c68:
    R(2) = (uint32_t)(0x128ull);
    R(1) = R(9);
    R(4) -= 8; STS64(R(4), 0x12a1c75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1294110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = R(0);
    R(0) = 0x1ef7bf0ull;
    ST64((R(1)), R(0));
    R(0) = (uint32_t)(LD32((R(14))));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x10ull), R(6));
    ST64((R(1)+0x18ull), R(6));
    R(0) = LD64((R(14)+0x10ull));
    ST64((R(1)+0x60ull), R(0));
    R(0) = LD64((R(14)+0x18ull));
    ST64((R(1)+0x68ull), R(0));
    R(0) = (uint32_t)(LD8((R(14)+0x20ull)));
    ST8((R(1)+0x89ull), (uint64_t)(uint8_t)R(0));
    ST8((R(1)+0x88ull), (uint64_t)(uint8_t)R(6));
    R(0) = LD64((R(14)+0x8ull));
    ST64((R(1)+0x90ull), R(0));
    R(0) = 0x1ef7a88ull;
    ST64((R(1)), R(0));
    ST64((R(1)+0x28ull), R(6));
    ST64((R(1)+0x20ull), R(6));
    ST64((R(1)+0x30ull), R(6));
    ST64((R(1)+0x38ull), R(6));
    ST64((R(1)+0x48ull), R(6));
    ST64((R(1)+0x40ull), R(6));
    ST64((R(1)+0x50ull), R(6));
    ST64((R(1)+0x58ull), R(6));
    ST64((R(1)+0x70ull), 0xffffffffffffffffull);
    x0_ = XLD((R(14)+0x28ull), 8);
    XST((R(1)+0x98ull), x0_, 8);
    x1_ = XLD((R(14)+0x30ull), 8);
    XST((R(1)+0xa0ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(14)+0x38ull)));
    ST32((R(1)+0xccull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0xa8ull), R(6));
    ST32((R(1)+0x11cull), (uint64_t)(uint32_t)R(6));
    ST64((R(1)+0xb0ull), R(6));
    ST32((R(1)+0xb8ull), (uint64_t)(uint32_t)R(6));
    R(0) = (uint32_t)(LD32((R(14)+0x40ull)));
    ST32((R(1)+0xd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x44ull)));
    ST32((R(1)+0xd4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x50ull)));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4cull)));
    ST32((R(1)+0xc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(14)+0x3cull)));
    ST8((R(1)+0xc8ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(14)+0x48ull)));
    ST8((R(1)+0xbcull), (uint64_t)(uint8_t)R(0));
    R(0) = R(1);
    ST32((R(1)+0x120ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0x118ull), (uint64_t)(uint32_t)R(6));
    R(6) = R(1);
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_12a1d8b:
    R(2) = (uint32_t)(0x110ull);
    R(1) = R(9);
    R(4) -= 8; STS64(R(4), 0x12a1d98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1294110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = R(0);
    R(0) = 0x1ef7bf0ull;
    ST64((R(1)), R(0));
    R(0) = (uint32_t)(LD32((R(14))));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x10ull), R(6));
    ST64((R(1)+0x18ull), R(6));
    R(0) = LD64((R(14)+0x10ull));
    ST64((R(1)+0x60ull), R(0));
    R(0) = LD64((R(14)+0x18ull));
    ST64((R(1)+0x68ull), R(0));
    R(0) = (uint32_t)(LD8((R(14)+0x20ull)));
    ST8((R(1)+0x89ull), (uint64_t)(uint8_t)R(0));
    ST8((R(1)+0x88ull), (uint64_t)(uint8_t)R(6));
    R(0) = LD64((R(14)+0x8ull));
    ST64((R(1)+0x90ull), R(0));
    R(0) = 0x1ef7c38ull;
    ST64((R(1)), R(0));
    ST64((R(1)+0x28ull), R(6));
    ST64((R(1)+0x20ull), R(6));
    ST64((R(1)+0x30ull), R(6));
    ST64((R(1)+0x38ull), R(6));
    ST64((R(1)+0x48ull), R(6));
    ST64((R(1)+0x40ull), R(6));
    ST64((R(1)+0x50ull), R(6));
    ST64((R(1)+0x58ull), R(6));
    ST64((R(1)+0x70ull), 0xffffffffffffffffull);
    x0_ = XLD((R(14)+0x28ull), 8);
    XST((R(1)+0x98ull), x0_, 8);
    x1_ = XLD((R(14)+0x30ull), 8);
    XST((R(1)+0xa0ull), x1_, 8);
    x0_ = XLD((R(14)+0x38ull), 8);
    XST((R(1)+0xb0ull), x0_, 8);
    x1_ = XLD((R(14)+0x40ull), 8);
    XST((R(1)+0xb8ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(14)+0x48ull)));
    ST32((R(1)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4cull)));
    ST32((R(1)+0xacull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    x0_ = XLD((R(14)+0x50ull), 4);
    XST((R(1)+0xc4ull), x0_, 4);
    x_MULSS(&x0_, XLD((R(14)+0x4cull), 4));
    x_ADDSS(&x0_, XLD((R(14)+0x48ull), 4));
    ST32((R(1)+0xc8ull), (uint64_t)(uint32_t)R(6));
    R(6) = R(1);
    XST((R(1)+0xc0ull), x0_, 4);
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_12a1e98:
    R(2) = (uint32_t)(0x130ull);
    R(1) = R(9);
    R(4) -= 8; STS64(R(4), 0x12a1ea5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1294110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = R(0);
    R(0) = 0x1ef7bf0ull;
    ST64((R(1)), R(0));
    R(0) = (uint32_t)(LD32((R(14))));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x10ull), R(6));
    ST64((R(1)+0x18ull), R(6));
    R(0) = LD64((R(14)+0x10ull));
    ST64((R(1)+0x60ull), R(0));
    R(0) = LD64((R(14)+0x18ull));
    ST64((R(1)+0x68ull), R(0));
    R(0) = (uint32_t)(LD8((R(14)+0x20ull)));
    ST8((R(1)+0x89ull), (uint64_t)(uint8_t)R(0));
    ST8((R(1)+0x88ull), (uint64_t)(uint8_t)R(6));
    R(0) = LD64((R(14)+0x8ull));
    ST64((R(1)+0x90ull), R(0));
    R(0) = 0x1ef7cc8ull;
    ST64((R(1)), R(0));
    ST64((R(1)+0x28ull), R(6));
    ST64((R(1)+0x20ull), R(6));
    ST64((R(1)+0x30ull), R(6));
    ST64((R(1)+0x38ull), R(6));
    ST64((R(1)+0x48ull), R(6));
    ST64((R(1)+0x40ull), R(6));
    ST64((R(1)+0x50ull), R(6));
    ST64((R(1)+0x58ull), R(6));
    ST64((R(1)+0x70ull), 0xffffffffffffffffull);
    x0_ = XLD((R(14)+0x28ull), 8);
    XST((R(1)+0xa0ull), x0_, 8);
    x1_ = XLD((R(14)+0x30ull), 8);
    XST((R(1)+0xa8ull), x1_, 8);
    x2_ = XLD((R(14)+0x38ull), 8);
    XST((R(1)+0xbcull), x2_, 4);
    x0_ = x2_;
    XST((R(1)+0xb0ull), x2_, 8);
    ST64((R(1)+0x118ull), R(6));
    ST64((R(1)+0xc0ull), R(6));
    ST32((R(1)+0x120ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0xc8ull), (uint64_t)(uint32_t)R(6));
    x_SHUFPS(&x0_, x0_, 85);
    x_MULSS(&x0_, XLDS(0x1f6e1d0ull, 4));
    XST((R(1)+0xb8ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(14)+0x44ull)));
    ST32((R(1)+0xccull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x48ull)));
    ST32((R(1)+0xd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(14)+0x40ull)));
    ST8((R(1)+0xd4ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4cull)));
    ST32((R(1)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x50ull)));
    ST32((R(1)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    ST64((R(1)+0x124ull), R(6));
    ST64((R(1)+0xf8ull), R(6));
    ST64((R(1)+0x100ull), R(6));
    R(6) = R(1);
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_12a1fdc:
    R(2) = (uint32_t)(0x120ull);
    R(1) = R(9);
    R(4) -= 8; STS64(R(4), 0x12a1fe9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1294110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = R(0);
    R(0) = 0x1ef7bf0ull;
    ST64((R(1)), R(0));
    R(0) = (uint32_t)(LD32((R(14))));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x10ull), R(6));
    ST64((R(1)+0x18ull), R(6));
    R(0) = LD64((R(14)+0x10ull));
    ST64((R(1)+0x60ull), R(0));
    R(0) = LD64((R(14)+0x18ull));
    ST64((R(1)+0x68ull), R(0));
    R(0) = (uint32_t)(LD8((R(14)+0x20ull)));
    ST8((R(1)+0x89ull), (uint64_t)(uint8_t)R(0));
    ST8((R(1)+0x88ull), (uint64_t)(uint8_t)R(6));
    R(0) = LD64((R(14)+0x8ull));
    ST64((R(1)+0x90ull), R(0));
    R(0) = 0x1ef7ad0ull;
    ST64((R(1)), R(0));
    ST64((R(1)+0x28ull), R(6));
    ST64((R(1)+0x20ull), R(6));
    ST64((R(1)+0x30ull), R(6));
    ST64((R(1)+0x38ull), R(6));
    ST64((R(1)+0x48ull), R(6));
    ST64((R(1)+0x40ull), R(6));
    ST64((R(1)+0x50ull), R(6));
    ST64((R(1)+0x58ull), R(6));
    ST64((R(1)+0x70ull), 0xffffffffffffffffull);
    x0_ = XLD((R(14)+0x28ull), 8);
    XST((R(1)+0xa4ull), x0_, 8);
    x1_ = XLD((R(14)+0x30ull), 8);
    XST((R(1)+0xacull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(14)+0x38ull)));
    ST32((R(1)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    ST32((R(1)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x40ull)));
    ST32((R(1)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    ST64((R(1)+0xbcull), R(6));
    ST32((R(1)+0xc4ull), (uint64_t)(uint32_t)R(6));
    R(6) = R(1);
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_12a20bc:
    R(2) = (uint32_t)(0x100ull);
    R(1) = R(9);
    R(4) -= 8; STS64(R(4), 0x12a20c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1294110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = R(0);
    R(0) = 0x1ef7bf0ull;
    ST64((R(1)), R(0));
    R(0) = (uint32_t)(LD32((R(14))));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x10ull), R(6));
    ST64((R(1)+0x18ull), R(6));
    R(0) = LD64((R(14)+0x10ull));
    ST64((R(1)+0x60ull), R(0));
    R(0) = LD64((R(14)+0x18ull));
    ST64((R(1)+0x68ull), R(0));
    R(0) = (uint32_t)(LD8((R(14)+0x20ull)));
    ST8((R(1)+0x89ull), (uint64_t)(uint8_t)R(0));
    ST8((R(1)+0x88ull), (uint64_t)(uint8_t)R(6));
    R(0) = LD64((R(14)+0x8ull));
    ST64((R(1)+0x90ull), R(0));
    R(0) = 0x1ef7ba8ull;
    ST64((R(1)), R(0));
    ST64((R(1)+0x28ull), R(6));
    ST64((R(1)+0x20ull), R(6));
    ST64((R(1)+0x30ull), R(6));
    ST64((R(1)+0x38ull), R(6));
    ST64((R(1)+0x48ull), R(6));
    ST64((R(1)+0x40ull), R(6));
    ST64((R(1)+0x50ull), R(6));
    ST64((R(1)+0x58ull), R(6));
    ST64((R(1)+0x70ull), 0xffffffffffffffffull);
    x0_ = XLD((R(14)+0x28ull), 8);
    XST((R(1)+0x98ull), x0_, 8);
    x1_ = XLD((R(14)+0x30ull), 8);
    XST((R(1)+0xa0ull), x1_, 8);
    ST64((R(1)+0xa8ull), R(6));
    ST32((R(1)+0xb0ull), (uint64_t)(uint32_t)R(6));
    goto L_12a22f4;
L_12a2171:
    R(2) = (uint32_t)(0xf8ull);
    R(1) = R(9);
    R(4) -= 8; STS64(R(4), 0x12a217eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1294110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = R(0);
    R(0) = 0x1ef7bf0ull;
    ST64((R(1)), R(0));
    R(0) = (uint32_t)(LD32((R(14))));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x10ull), R(6));
    ST64((R(1)+0x18ull), R(6));
    R(0) = LD64((R(14)+0x10ull));
    ST64((R(1)+0x60ull), R(0));
    R(0) = LD64((R(14)+0x18ull));
    ST64((R(1)+0x68ull), R(0));
    R(0) = (uint32_t)(LD8((R(14)+0x20ull)));
    ST8((R(1)+0x89ull), (uint64_t)(uint8_t)R(0));
    ST8((R(1)+0x88ull), (uint64_t)(uint8_t)R(6));
    R(0) = LD64((R(14)+0x8ull));
    ST64((R(1)+0x90ull), R(0));
    R(0) = 0x1ef7b18ull;
    ST64((R(1)), R(0));
    ST64((R(1)+0x28ull), R(6));
    ST64((R(1)+0x20ull), R(6));
    ST64((R(1)+0x30ull), R(6));
    ST64((R(1)+0x38ull), R(6));
    ST64((R(1)+0x48ull), R(6));
    ST64((R(1)+0x40ull), R(6));
    ST64((R(1)+0x50ull), R(6));
    ST64((R(1)+0x58ull), R(6));
    ST64((R(1)+0x70ull), 0xffffffffffffffffull);
    x0_ = XLD((R(14)+0x28ull), 8);
    XST((R(1)+0x98ull), x0_, 8);
    x1_ = XLD((R(14)+0x30ull), 8);
    XST((R(1)+0xa0ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(14)+0x38ull)));
    ST32((R(1)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    ST64((R(1)+0xecull), R(6));
    ST64((R(1)+0xacull), R(6));
    R(6) = R(1);
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_12a223e:
    R(2) = (uint32_t)(0x110ull);
    R(1) = R(9);
    R(4) -= 8; STS64(R(4), 0x12a224bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1294110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = R(0);
    R(0) = 0x1ef7bf0ull;
    ST64((R(1)), R(0));
    R(0) = (uint32_t)(LD32((R(14))));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x10ull), R(6));
    ST64((R(1)+0x18ull), R(6));
    R(0) = LD64((R(14)+0x10ull));
    ST64((R(1)+0x60ull), R(0));
    R(0) = LD64((R(14)+0x18ull));
    ST64((R(1)+0x68ull), R(0));
    R(0) = (uint32_t)(LD8((R(14)+0x20ull)));
    ST8((R(1)+0x89ull), (uint64_t)(uint8_t)R(0));
    ST8((R(1)+0x88ull), (uint64_t)(uint8_t)R(6));
    R(0) = LD64((R(14)+0x8ull));
    ST64((R(1)+0x90ull), R(0));
    R(0) = 0x1ef7d10ull;
    ST64((R(1)), R(0));
    ST64((R(1)+0x28ull), R(6));
    ST64((R(1)+0x20ull), R(6));
    ST64((R(1)+0x30ull), R(6));
    ST64((R(1)+0x38ull), R(6));
    ST64((R(1)+0x48ull), R(6));
    ST64((R(1)+0x40ull), R(6));
    ST64((R(1)+0x50ull), R(6));
    ST64((R(1)+0x58ull), R(6));
    ST64((R(1)+0x70ull), 0xffffffffffffffffull);
    x0_ = XLD((R(14)+0x28ull), 8);
    XST((R(1)+0x98ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(14)+0x30ull)));
    ST32((R(1)+0xa0ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0xa4ull), R(6));
    ST32((R(1)+0xacull), (uint64_t)(uint32_t)R(6));
    R(0) = (uint32_t)(LD32((R(14)+0x34ull)));
    ST32((R(1)+0xb0ull), (uint64_t)(uint32_t)R(0));
    goto L_12a22f4;
L_12a22f4:
    R(0) = (uint32_t)(LD32((R(14)+0x38ull)));
    R(6) = R(1);
    ST32((R(1)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3cull)));
    ST32((R(1)+0xb8ull), (uint64_t)(uint32_t)R(0));
    goto L_12a230b;
L_12a230b:
    R(0) = R(6);
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_12a2350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_12a2350:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1ef7bf0ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a2372; }
    goto L_12a2368;
L_12a2368:
    R(2) = (uint32_t)(0x150ull);
    R(4) -= 8; STS64(R(4), 0x12a2372ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_12a2372;
L_12a2372:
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

void F_12a2380(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12a2380:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(1)+0x60ull));
    R(5) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x0_ = XLD((R(8)+0x1cull), 8);
    XST((R(1)+0xe4ull), x0_, 8);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    R(0) = LD64((R(1)+0x68ull));
    XSTS((R(4)+0x70ull), x12_, 16);
    XSTS((R(4)+0x60ull), x13_, 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    x0_ = XLD((R(0)+0x1cull), 8);
    XST((R(1)+0xecull), x0_, 8);
    x0_ = XLD((R(8)+0x94ull), 4);
    XST((R(1)+0xf4ull), x0_, 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD((R(0)+0x94ull), 4);
    XST((R(1)+0xf8ull), x0_, 4);
    XSTS((R(4)+0x24ull), x0_, 4);
    x0_ = XLD((R(8)+0xa4ull), 4);
    XSTS((R(4)+0x40ull), x15_, 16);
    XST((R(1)+0xfcull), x0_, 4);
    XSTS((R(4)+0x128ull), x0_, 4);
    x0_ = XLD((R(0)+0xa4ull), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    XST((R(1)+0x100ull), x0_, 4);
    R(7) = LD64((R(2)+0x18ull));
    R(2) = LD64((R(2)+0x20ull));
    R(3) = (R(0)+R(0)*2);
    XSTS((R(4)+0x120ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x74ull)));
    x7_ = XLD((R(7)+R(3)*4+0x8ull), 4);
    x0_ = XLD((R(2)+R(3)*4+0x8ull), 4);
    x11_ = XLD((R(2)+R(3)*4), 4);
    x12_ = XLD((R(2)+R(3)*4+0x4ull), 4);
    R(1) = (R(0)+R(0)*2);
    x8_ = XLD((R(7)+R(1)*4), 4);
    x9_ = XLD((R(7)+R(1)*4+0x4ull), 4);
    x6_ = XLD((R(7)+R(1)*4+0x8ull), 4);
    x13_ = XLD((R(2)+R(1)*4), 4);
    x14_ = XLD((R(2)+R(1)*4+0x4ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    XSTS((R(4)+0x2cull), x0_, 4);
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x12a24b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = x0_;
    x0_ = x7_;
    XSTS((R(4)+0x118ull), x10_, 4);
    R(4) -= 8; STS64(R(4), 0x12a24cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = x0_;
    x0_ = x6_;
    XSTS((R(4)+0x110ull), x15_, 4);
    R(4) -= 8; STS64(R(4), 0x12a24e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12a24f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(6)+0x9cull), 4);
    x1_ = x10_;
    x_SUBSS(&x2_, XLD((R(6)+0xe8ull), 4));
    x3_ = XLD((R(6)+0x98ull), 4);
    x4_ = x0_;
    x_SUBSS(&x3_, XLD((R(6)+0xe4ull), 4));
    x5_ = x10_;
    x6_ = x15_;
    x0_ = x15_;
    x10_ = x4_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x2_);
    x2_ = XLD((R(6)+0xa0ull), 4);
    x_SUBSS(&x2_, XLD((R(6)+0xecull), 4));
    x_MULSS(&x6_, x3_);
    x_MULSS(&x5_, x3_);
    x_SUBSS(&x6_, x1_);
    x1_ = XLD((R(6)+0xa4ull), 4);
    x_SUBSS(&x1_, XLD((R(6)+0xf0ull), 4));
    x_ADDSS(&x5_, x0_);
    x_SUBSS(&x8_, XLD((R(7)+R(3)*4), 4));
    x_SUBSS(&x9_, XLD((R(7)+R(3)*4+0x4ull), 4));
    x3_ = XLD((R(6)+0xacull), 4);
    x0_ = x7_;
    x_MULSS(&x0_, x1_);
    x_MULSS(&x4_, x1_);
    x1_ = XLD((R(6)+0xa8ull), 4);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x10_, x2_);
    x_ADDSS(&x7_, x4_);
    x4_ = x1_;
    x_MULSS(&x1_, XLDS((R(4)+0x118ull), 4));
    x_MULSS(&x4_, XLDS((R(4)+0x110ull), 4));
    x_SUBSS(&x10_, x0_);
    x0_ = x3_;
    x_MULSS(&x3_, XLDS((R(4)+0x110ull), 4));
    XSTS((R(4)+0x30ull), x7_, 4);
    x_MULSS(&x0_, XLDS((R(4)+0x118ull), 4));
    x15_ = x10_;
    x_ADDSS(&x3_, x1_);
    x1_ = x10_;
    x_ADDSS(&x15_, x8_);
    x8_ = x7_;
    x_SUBSS(&x4_, x0_);
    x_ADDSS(&x8_, x9_);
    x9_ = XLDS((R(4)+0x24ull), 4);
    x_ADDSS(&x9_, XLDS((R(4)+0x20ull), 4));
    x_MULSS(&x1_, x3_);
    XST((R(6)+0x108ull), x3_, 4);
    x_SUBSS(&x15_, x6_);
    x_SUBSS(&x8_, x5_);
    XST((R(6)+0x104ull), x4_, 4);
    x7_ = x15_;
    x_ADDSS(&x7_, x6_);
    x6_ = x8_;
    x_ADDSS(&x6_, x5_);
    x5_ = XLDS((R(4)+0x30ull), 4);
    XSTS((R(4)+0x30ull), x9_, 4);
    x2_ = x7_;
    x_MULSS(&x2_, x3_);
    x0_ = x6_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x4_);
    x4_ = XLDS((R(4)+0x128ull), 4);
    x_SUBSS(&x1_, x0_);
    XST((R(6)+0x11cull), x2_, 4);
    x3_ = x2_;
    x_MULSS(&x3_, x4_);
    x0_ = x1_;
    XST((R(6)+0x120ull), x1_, 4);
    x_MULSS(&x0_, XLDS((R(4)+0x120ull), 4));
    x_MULSS(&x3_, x2_);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x3_, x9_);
    x_ADDSS(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    XST((R(6)+0x148ull), x3_, 4);
    if (CC_BE(&F)) { goto L_12a26ae; }
    goto L_12a269a;
L_12a269a:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x3_);
    XST((R(6)+0x148ull), x0_, 4);
    goto L_12a26ae;
L_12a26ae:
    x1_ = XLD((R(6)+0xb0ull), 4);
    x2_ = XLD((R(6)+0xb4ull), 4);
    x3_ = x1_;
    x_MULSS(&x3_, XLDS((R(4)+0x110ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0x118ull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0x118ull), 4));
    x_MULSS(&x2_, XLDS((R(4)+0x110ull), 4));
    x_SUBSS(&x3_, x0_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x5_, x3_);
    x_MULSS(&x6_, x3_);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x10_, x2_);
    x_SUBSS(&x7_, x6_);
    XST((R(6)+0x10cull), x3_, 4);
    x6_ = XLD((R(6)+0x120ull), 4);
    x_SUBSS(&x10_, x5_);
    XST((R(6)+0x110ull), x2_, 4);
    x2_ = XLDS((R(4)+0x120ull), 4);
    x3_ = x6_;
    x1_ = x7_;
    XST((R(6)+0x114ull), x7_, 4);
    x_MULSS(&x1_, x4_);
    x4_ = x2_;
    x0_ = x10_;
    XST((R(6)+0x118ull), x10_, 4);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x7_, x1_);
    x_MULSS(&x10_, x0_);
    x5_ = x0_;
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x5_, x1_);
    x_ADDSS(&x7_, x9_);
    x9_ = XLD((R(6)+0x11cull), 4);
    x0_ = x9_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x7_, x10_);
    x10_ = XLDS((R(4)+0x128ull), 4);
    x_ADDSS(&x4_, x10_);
    x_ADDSS(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_12a27a5; }
    goto L_12a279b;
L_12a279b:
    if (CC_NE(&F)) { goto L_12a27a5; }
    goto L_12a279d;
L_12a279d:
    x4_ = XLDS(0x1f6db88ull, 4);
    goto L_12a27a5;
L_12a27a5:
    x0_ = x6_;
    XST((R(6)+0x124ull), x7_, 4);
    x_MULSS(&x0_, x2_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = x9_;
    XST((R(6)+0x128ull), x5_, 4);
    x_MULSS(&x2_, x10_);
    XST((R(6)+0x12cull), x3_, 4);
    XST((R(6)+0x130ull), x5_, 4);
    x1_ = x2_;
    x_MULSS(&x2_, x9_);
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x2_, XLDS((R(4)+0x30ull), 4));
    XST((R(6)+0x134ull), x4_, 4);
    XST((R(6)+0x13cull), x3_, 4);
    XST((R(6)+0x138ull), x1_, 4);
    XST((R(6)+0x140ull), x1_, 4);
    x_ADDSS(&x2_, x0_);
    XST((R(6)+0x144ull), x2_, 4);
    { uint64_t a_ = LD8((R(6)+0xdcull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a28a9; }
    goto L_12a2825;
L_12a2825:
    x3_ = XLD((R(6)+0xd0ull), 4);
    x2_ = XLD((R(6)+0xccull), 4);
    x1_ = x3_;
    x_MULSS(&x8_, XLD((R(6)+0x108ull), 4));
    x_SUBSS(&x1_, x2_);
    x_MULSS(&x15_, XLD((R(6)+0x104ull), 4));
    x0_ = XLDS(0x1f6d95cull, 4);
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x_ADDSS(&x8_, x15_);
    if (CC_BE(&F)) { goto L_12a2873; }
    goto L_12a2867;
L_12a2867:
    ST32((R(6)+0xe0ull), 0x3ull);
    goto L_12a28b5;
L_12a2873:
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_12a288e; }
    goto L_12a2879;
L_12a2879:
    { uint64_t a_ = LD32((R(6)+0xe0ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a28b5; }
    goto L_12a2882;
L_12a2882:
    ST32((R(6)+0xe0ull), 0x1ull);
    goto L_12a28af;
L_12a288e:
    rt_ucomi(&F, x8_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_12a28a9; }
    goto L_12a2894;
L_12a2894:
    { uint64_t a_ = LD32((R(6)+0xe0ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a28b5; }
    goto L_12a289d;
L_12a289d:
    ST32((R(6)+0xe0ull), 0x2ull);
    goto L_12a28af;
L_12a28a9:
    ST32((R(6)+0xe0ull), (uint64_t)(uint32_t)R(0));
    goto L_12a28af;
L_12a28af:
    ST32((R(6)+0xc4ull), (uint64_t)(uint32_t)R(0));
    goto L_12a28b5;
L_12a28b5:
    { uint64_t a_ = LD8((R(6)+0xddull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12a28c3; }
    goto L_12a28bd;
L_12a28bd:
    ST32((R(6)+0xc8ull), (uint64_t)(uint32_t)R(0));
    goto L_12a28c3;
L_12a28c3:
    { uint64_t a_ = LD8((R(5)+0x14ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a29f4; }
    goto L_12a28cc;
L_12a28cc:
    x2_ = XLD((R(5)+0x8ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(6)+0xc0ull), 4));
    x_MULSS(&x0_, XLD((R(6)+0xbcull), 4));
    x_MULSS(&x2_, XLD((R(6)+0xc4ull), 4));
    XST((R(6)+0xc0ull), x1_, 4);
    XST((R(6)+0xbcull), x0_, 4);
    x5_ = XLD((R(6)+0xbcull), 4);
    XST((R(6)+0xc4ull), x2_, 4);
    x4_ = x5_;
    x6_ = XLD((R(6)+0xc8ull), 4);
    x3_ = x5_;
    x_MULSS(&x6_, XLD((R(5)+0x8ull), 4));
    x2_ = XLD((R(6)+0xc0ull), 4);
    XST((R(6)+0xc8ull), x6_, 4);
    x_ADDSS(&x6_, XLD((R(6)+0xc4ull), 4));
    x_MULSS(&x4_, XLD((R(6)+0x10cull), 4));
    x_MULSS(&x3_, XLD((R(6)+0x110ull), 4));
    x0_ = x6_;
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(6)+0x108ull), 4));
    x_MULSS(&x0_, XLD((R(6)+0x104ull), 4));
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x4_, x0_);
    x0_ = x3_;
    x_MULSS(&x3_, XLDS((R(4)+0x24ull), 4));
    x_MULSS(&x0_, XLDS((R(4)+0x20ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLDS((R(4)+0x20ull), 4));
    x_ADDSS(&x14_, x3_);
    x_MULSS(&x4_, XLDS((R(4)+0x24ull), 4));
    x_SUBSS(&x12_, x0_);
    x_SUBSS(&x11_, x1_);
    x0_ = x6_;
    x_MULSS(&x6_, XLD((R(6)+0x120ull), 4));
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(6)+0x114ull), 4));
    x_ADDSS(&x13_, x4_);
    x_MULSS(&x5_, XLD((R(6)+0x118ull), 4));
    x_MULSS(&x0_, XLD((R(6)+0x11cull), 4));
    x_ADDSS(&x1_, x2_);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_ADDSS(&x5_, x6_);
    x_MULSS(&x1_, x10_);
    x_MULSS(&x5_, XLDS((R(4)+0x120ull), 4));
    x_SUBSS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x2cull), 4);
    x_ADDSS(&x1_, x5_);
    goto L_12a2a0e;
L_12a29f4:
    x0_ = XLDS((R(4)+0x28ull), 4);
    x1_ = XLDS((R(4)+0x2cull), 4);
    ST64((R(6)+0xbcull), R(0));
    ST64((R(6)+0xc4ull), R(0));
    goto L_12a2a0e;
L_12a2a0e:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x70ull)));
    R(11) = (R(4)+0xe8ull);
    x_MULSS(&x11_, XLD((R(6)+0x78ull), 4));
    x_MULSS(&x12_, XLD((R(6)+0x7cull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x20ull));
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x15_ = XLDS((R(4)+0x40ull), 16);
    XST((R(0)+R(1)*4), x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x12_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x70ull)));
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x74ull)));
    x_MULSS(&x13_, XLD((R(6)+0x80ull), 4));
    x_MULSS(&x14_, XLD((R(6)+0x84ull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x20ull));
    XST((R(0)+R(1)*4), x13_, 4);
    x13_ = XLDS((R(4)+0x60ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x14_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x74ull)));
    x14_ = XLDS((R(4)+0x50ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x1_, 4);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12a2ad0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12a2ad0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0xddull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(9) = LD64((R(2)+0x20ull));
    R(10) = R(1);
    x0_ = XLD((R(1)+0xf4ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(1)+0xf8ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    x12_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x100ull), x0_, 4);
    x0_ = XLD((R(1)+0xfcull), 4);
    R(8) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x74ull)));
    x10_ = XLD((R(9)+R(8)*4), 4);
    x11_ = XLD((R(9)+R(8)*4+0x4ull), 4);
    x9_ = XLD((R(9)+R(8)*4+0x8ull), 4);
    XSTS((R(4)+0x60ull), x14_, 16);
    XSTS((R(4)+0x50ull), x15_, 16);
    R(8) = (R(0)+R(0)*2);
    XSTS((R(4)+0x108ull), x0_, 4);
    x0_ = XLD((R(1)+0x100ull), 4);
    x14_ = XLD((R(9)+R(8)*4), 4);
    x15_ = XLD((R(9)+R(8)*4+0x4ull), 4);
    x13_ = XLD((R(9)+R(8)*4+0x8ull), 4);
    XSTS((R(4)+0x110ull), x0_, 4);
    if (CC_E(&F)) { goto L_12a2cb4; }
    goto L_12a2ba2;
L_12a2ba2:
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a2cb4; }
    goto L_12a2baf;
L_12a2baf:
    x4_ = XLD((R(1)+0xc8ull), 4);
    x0_ = x14_;
    x2_ = XLD((R(1)+0xd4ull), 4);
    x_SUBSS(&x0_, x10_);
    x_MULSS(&x2_, XLD((R(2)), 4));
    x3_ = x15_;
    x7_ = XLD((R(1)+0x120ull), 4);
    x_SUBSS(&x3_, x11_);
    x5_ = XLD((R(1)+0x11cull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x104ull), 4));
    x6_ = x2_;
    x1_ = x5_;
    x_XORPS(&x6_, x12_);
    x_MULSS(&x3_, XLD((R(1)+0x108ull), 4));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x3_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(1)+0xd8ull), 4);
    x_SUBSS(&x3_, x1_);
    x_SUBSS(&x0_, x3_);
    x_MULSS(&x0_, XLD((R(1)+0x148ull), 4));
    x_ADDSS(&x0_, x4_);
    x_MINSS(&x0_, x2_);
    x_MAXSS(&x6_, x0_);
    XST((R(1)+0xc8ull), x6_, 4);
    x_SUBSS(&x6_, x4_);
    x3_ = x6_;
    x_MULSS(&x5_, x6_);
    x_MULSS(&x3_, XLD((R(1)+0x104ull), 4));
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(1)+0x108ull), 4));
    x_MULSS(&x5_, XLDS((R(4)+0x108ull), 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLDS((R(4)+0x100ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0x100ull), 4));
    x_SUBSS(&x9_, x5_);
    x_MULSS(&x7_, x6_);
    x_SUBSS(&x10_, x1_);
    x_MULSS(&x3_, x8_);
    x_SUBSS(&x11_, x0_);
    x_MULSS(&x7_, XLDS((R(4)+0x110ull), 4));
    x_MULSS(&x2_, x8_);
    x_ADDSS(&x14_, x3_);
    x_ADDSS(&x13_, x7_);
    x_ADDSS(&x15_, x2_);
    goto L_12a2cb4;
L_12a2cb4:
    { uint64_t a_ = LD8((R(1)+0xdcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x3_ = x14_;
    x1_ = XLD((R(1)+0x118ull), 4);
    x_SUBSS(&x3_, x10_);
    x2_ = x15_;
    x_MULSS(&x1_, x13_);
    x_SUBSS(&x2_, x11_);
    x7_ = x13_;
    x_SUBSS(&x7_, x9_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0x10cull), 4));
    x6_ = x2_;
    x_MULSS(&x6_, XLD((R(1)+0x110ull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = XLD((R(1)+0x114ull), 4);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x6_, x1_);
    x_SUBSS(&x6_, x0_);
    if (CC_E(&F)) { goto L_12a2f62; }
    goto L_12a2d18;
L_12a2d18:
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a2f62; }
    goto L_12a2d25;
L_12a2d25:
    x_MULSS(&x2_, XLD((R(1)+0x108ull), 4));
    R(8) = (R(4)+0x30ull);
    R(2) = (R(4)+0x40ull);
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    x_MULSS(&x3_, XLD((R(1)+0x104ull), 4));
    x0_ = x13_;
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x0_, XLD((R(1)+0x120ull), 4));
    x1_ = x9_;
    x_MULSS(&x1_, XLD((R(1)+0x11cull), 4));
    x_ADDSS(&x2_, x3_);
    x_XORPS(&x6_, x12_);
    x_XORPS(&x7_, x12_);
    XSTS((R(4)+0x30ull), x6_, 4);
    XSTS((R(4)+0x34ull), x7_, 4);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(1)+0xbcull), 8);
    { uint64_t a_ = R(1), b_ = 0x124ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x20ull), x0_, 8);
    x_SUBSS(&x2_, x1_);
    x_XORPS(&x2_, x12_);
    XSTS((R(4)+0x38ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x12a2da5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_12942e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_XORPS(&x2_, x2_);
    x_ADDSS(&x0_, XLD((R(10)+0xbcull), 4));
    x1_ = XLDS((R(4)+0x44ull), 4);
    x_ADDSS(&x1_, XLD((R(10)+0xc0ull), 4));
    XST((R(10)+0xbcull), x0_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x0_, XLD((R(10)+0xc4ull), 4));
    XST((R(10)+0xc0ull), x1_, 4);
    XST((R(10)+0xc4ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(10)+0xe0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12a2e02; }
    goto L_12a2dfc;
L_12a2dfc:
    x_MAXSS(&x0_, x2_);
    goto L_12a2e0b;
L_12a2e02:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12a2e14; }
    goto L_12a2e07;
L_12a2e07:
    x_MINSS(&x0_, x2_);
    goto L_12a2e0b;
L_12a2e0b:
    XST((R(10)+0xc4ull), x0_, 4);
    goto L_12a2e14;
L_12a2e14:
    x1_ = XLD((R(10)+0xc4ull), 4);
    x_SUBSS(&x1_, XLDS((R(4)+0x28ull), 4));
    x12_ = XLD((R(1)+0x4ull), 4);
    x5_ = XLD((R(1)+0x10ull), 4);
    x3_ = XLD((R(1)), 4);
    x4_ = XLD((R(1)+0xcull), 4);
    x0_ = x1_;
    x_MULSS(&x1_, XLD((R(10)+0x140ull), 4));
    x_MULSS(&x0_, XLD((R(10)+0x13cull), 4));
    x_SUBSS(&x7_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x6_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_P(&F)) { goto L_12a2e6e; }
    goto L_12a2e6c;
L_12a2e6c:
    if (CC_E(&F)) { goto L_12a2e7d; }
    goto L_12a2e6e;
L_12a2e6e:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    x1_ = x0_;
    goto L_12a2e7d;
L_12a2e7d:
    x_MULSS(&x5_, x6_);
    x_MULSS(&x12_, x6_);
    x_MULSS(&x4_, x7_);
    x_MULSS(&x3_, x7_);
    x_SUBSS(&x5_, x4_);
    x_SUBSS(&x3_, x12_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x3_, x1_);
    x_ADDSS(&x5_, XLDS((R(4)+0x20ull), 4));
    x_ADDSS(&x3_, XLDS((R(4)+0x24ull), 4));
    XST((R(10)+0xbcull), x5_, 4);
    x_SUBSS(&x5_, XLDS((R(4)+0x20ull), 4));
    XST((R(10)+0xc0ull), x3_, 4);
    x4_ = XLD((R(10)+0xc4ull), 4);
    x_SUBSS(&x4_, XLDS((R(4)+0x28ull), 4));
    x_SUBSS(&x3_, XLDS((R(4)+0x24ull), 4));
    x6_ = x5_;
    x12_ = x5_;
    x_MULSS(&x6_, XLD((R(10)+0x110ull), 4));
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(10)+0x114ull), 4));
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(10)+0x104ull), 4));
    x1_ = x4_;
    x_MULSS(&x5_, XLD((R(10)+0x118ull), 4));
    x_ADDSS(&x2_, x3_);
    x_MULSS(&x1_, XLD((R(10)+0x108ull), 4));
    x_MULSS(&x12_, XLD((R(10)+0x10cull), 4));
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x12_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLDS((R(4)+0x100ull), 4));
    x_SUBSS(&x11_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(10)+0x11cull), 4));
    x_MULSS(&x4_, XLD((R(10)+0x120ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x5_, x4_);
    goto L_12a3048;
L_12a2f62:
    x4_ = XLD((R(1)+0x128ull), 4);
    x_XORPS(&x6_, x12_);
    x2_ = XLD((R(1)+0x124ull), 4);
    x0_ = x4_;
    x3_ = XLD((R(1)+0x130ull), 4);
    x_XORPS(&x7_, x12_);
    x12_ = XLD((R(1)+0x134ull), 4);
    x_MULSS(&x0_, x3_);
    x1_ = x12_;
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_12a2fa8; }
    goto L_12a2fa6;
L_12a2fa6:
    if (CC_E(&F)) { goto L_12a2fb7; }
    goto L_12a2fa8;
L_12a2fa8:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    x1_ = x0_;
    goto L_12a2fb7;
L_12a2fb7:
    x5_ = x6_;
    x0_ = x7_;
    x_MULSS(&x5_, x12_);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x6_, x4_);
    x_SUBSS(&x5_, x0_);
    x_SUBSS(&x7_, x6_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x7_, x1_);
    x0_ = x5_;
    x6_ = x5_;
    x_ADDSS(&x0_, XLD((R(1)+0xbcull), 4));
    x2_ = x5_;
    x12_ = x5_;
    x_MULSS(&x2_, XLD((R(1)+0x114ull), 4));
    x1_ = x7_;
    x_ADDSS(&x1_, XLD((R(1)+0xc0ull), 4));
    x_MULSS(&x5_, XLD((R(1)+0x118ull), 4));
    XST((R(1)+0xbcull), x0_, 4);
    x_ADDSS(&x2_, x7_);
    XST((R(1)+0xc0ull), x1_, 4);
    x_ADDSS(&x5_, x7_);
    x_MULSS(&x6_, XLD((R(1)+0x110ull), 4));
    x_MULSS(&x12_, XLD((R(1)+0x10cull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLDS((R(4)+0x100ull), 4));
    x_SUBSS(&x11_, x0_);
    goto L_12a3048;
L_12a3048:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+0x70ull)));
    R(11) = (R(4)+0xf0ull);
    x_MULSS(&x11_, XLD((R(10)+0x7cull), 4));
    x0_ = x8_;
    x_MULSS(&x2_, XLDS((R(4)+0x108ull), 4));
    x1_ = x12_;
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0x20ull));
    x_MULSS(&x1_, XLDS((R(4)+0x100ull), 4));
    x_MULSS(&x5_, XLDS((R(4)+0x110ull), 4));
    x_SUBSS(&x9_, x2_);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x_SUBSS(&x10_, x1_);
    x_MULSS(&x8_, x6_);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x_ADDSS(&x5_, x13_);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x_MULSS(&x10_, XLD((R(10)+0x78ull), 4));
    x_ADDSS(&x8_, x15_);
    x15_ = XLDS((R(4)+0x50ull), 16);
    x_MULSS(&x0_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    XST((R(0)+R(1)*4), x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x_ADDSS(&x0_, x14_);
    x14_ = XLDS((R(4)+0x60ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x11_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+0x70ull)));
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x9_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+0x74ull)));
    x_MULSS(&x8_, XLD((R(10)+0x84ull), 4));
    x_MULSS(&x0_, XLD((R(10)+0x80ull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0x20ull));
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    XST((R(0)+R(1)*4), x0_, 4);
    XST((R(0)+R(1)*4+0x4ull), x8_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+0x74ull)));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x5_, 4);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12a3150(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12a3150:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x148ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(2)+0x18ull));
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    R(5) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x74ull)));
    x9_ = XLD((R(6)+R(5)*4+0x8ull), 4);
    x10_ = XLD((R(6)+R(5)*4), 4);
    x0_ = x9_;
    x11_ = XLD((R(6)+R(5)*4+0x4ull), 4);
    R(8) = (R(0)+R(0)*2);
    XSTS((R(4)+0x44ull), x10_, 4);
    x12_ = XLD((R(6)+R(8)*4), 4);
    x13_ = XLD((R(6)+R(8)*4+0x4ull), 4);
    x14_ = XLD((R(6)+R(8)*4+0x8ull), 4);
    XSTS((R(4)+0x4cull), x12_, 4);
    XSTS((R(4)+0x50ull), x13_, 4);
    XSTS((R(4)+0x2cull), x14_, 4);
    XSTS((R(4)+0x48ull), x11_, 4);
    XSTS((R(4)+0x54ull), x9_, 4);
    R(4) -= 8; STS64(R(4), 0x12a3212ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x9_;
    R(4) -= 8; STS64(R(4), 0x12a321eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    x0_ = x14_;
    XSTS((R(4)+0x170ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x12a3235ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x14_;
    R(4) -= 8; STS64(R(4), 0x12a3241ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(3)+0x98ull), 4);
    x3_ = x0_;
    x_SUBSS(&x2_, XLD((R(3)+0xe4ull), 4));
    x0_ = XLD((R(3)+0xfcull), 4);
    x5_ = x8_;
    x1_ = XLD((R(3)+0x9cull), 4);
    x4_ = x6_;
    x_SUBSS(&x1_, XLD((R(3)+0xe8ull), 4));
    XSTS((R(4)+0x178ull), x0_, 4);
    x0_ = XLD((R(3)+0x100ull), 4);
    XSTS((R(4)+0x180ull), x0_, 4);
    x0_ = x6_;
    x_MULSS(&x5_, x2_);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x4_, x2_);
    x2_ = XLD((R(3)+0xa0ull), 4);
    x_SUBSS(&x5_, x0_);
    x_SUBSS(&x2_, XLD((R(3)+0xecull), 4));
    x0_ = x8_;
    x8_ = x3_;
    x_MULSS(&x0_, x1_);
    x1_ = XLD((R(3)+0xa4ull), 4);
    x_SUBSS(&x1_, XLD((R(3)+0xf0ull), 4));
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x8_, x2_);
    x0_ = x7_;
    x_MULSS(&x7_, x2_);
    x2_ = XLD((R(3)+0xa8ull), 4);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x0_, x1_);
    x1_ = XLD((R(3)+0xacull), 4);
    x_ADDSS(&x7_, x3_);
    x3_ = x12_;
    x_SUBSS(&x8_, x0_);
    x_ADDSS(&x13_, x7_);
    x_ADDSS(&x3_, x8_);
    x_SUBSS(&x13_, x11_);
    x_SUBSS(&x3_, x10_);
    x_SUBSS(&x13_, x4_);
    x_SUBSS(&x3_, x5_);
    x12_ = XLDS((R(4)+0x170ull), 4);
    x_ADDSS(&x5_, x3_);
    x10_ = x12_;
    x_ADDSS(&x4_, x13_);
    x11_ = x12_;
    x_MULSS(&x10_, x2_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x0_ = x6_;
    x_MULSS(&x11_, x1_);
    x15_ = x8_;
    x_MULSS(&x0_, x1_);
    x1_ = XLD((R(3)+0xb4ull), 4);
    x_SUBSS(&x10_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x2_ = XLD((R(3)+0xb0ull), 4);
    x_ADDSS(&x11_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x4_);
    XSTS((R(4)+0x188ull), x10_, 4);
    x14_ = x11_;
    x_MULSS(&x15_, x11_);
    x_MULSS(&x14_, x5_);
    XSTS((R(4)+0x20ull), x11_, 4);
    x11_ = x3_;
    x_SUBSS(&x14_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x10_);
    x10_ = x12_;
    x_MULSS(&x12_, x1_);
    x_SUBSS(&x15_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x1_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x10_, x2_);
    x_ADDSS(&x12_, x6_);
    x_SUBSS(&x10_, x0_);
    x6_ = x12_;
    x_MULSS(&x8_, x12_);
    x0_ = x10_;
    x_MULSS(&x6_, x5_);
    x_XORPS(&x5_, x5_);
    x_MULSS(&x0_, x4_);
    XSTS((R(4)+0x170ull), x12_, 4);
    x_MULSS(&x11_, x10_);
    x_SUBSS(&x6_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x12_);
    x12_ = XLDS((R(4)+0x2cull), 4);
    x_SUBSS(&x12_, x9_);
    x_MULSS(&x7_, x10_);
    x_ADDSS(&x11_, x0_);
    XSTS((R(4)+0x24ull), x6_, 4);
    x6_ = XLDS(0x1f6ffe0ull, 4);
    x_SUBSS(&x8_, x7_);
    XSTS((R(4)+0x40ull), x10_, 4);
    x_SUBSS(&x12_, XLD((R(3)+0xb8ull), 4));
    x10_ = XLDS(0x1f70010ull, 4);
    x9_ = x11_;
    x_ANDPS(&x9_, x6_);
    XSTS((R(4)+0x28ull), x8_, 4);
    x_XORPS(&x8_, x8_);
    x0_ = x12_;
    x_ANDPS(&x0_, x6_);
    XSTS((R(4)+0x58ull), x0_, 4);
    { uint64_t a_ = LD8((R(3)+0xdcull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a352f; }
    goto L_12a3473;
L_12a3473:
    x4_ = XLD((R(3)+0xd0ull), 4);
    x2_ = XLD((R(3)+0xccull), 4);
    x1_ = x4_;
    x_MULSS(&x3_, XLDS((R(4)+0x188ull), 4));
    x_SUBSS(&x1_, x2_);
    x_MULSS(&x13_, XLDS((R(4)+0x20ull), 4));
    x0_ = XLDS(0x1f6d95cull, 4);
    x_ANDPS(&x1_, x6_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x_ADDSS(&x3_, x13_);
    if (CC_BE(&F)) { goto L_12a34ca; }
    goto L_12a34af;
L_12a34af:
    x1_ = XLD(0x20cf6c8ull, 4);
    x0_ = x3_;
    x5_ = x1_;
    x_MINSS(&x0_, x1_);
    x_XORPS(&x5_, x10_);
    x_ANDPS(&x3_, x6_);
    goto L_12a351f;
L_12a34ca:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_12a3503; }
    goto L_12a34cf;
L_12a34cf:
    x5_ = XLD(0x20cf6c8ull, 4);
    x0_ = x3_;
    x_SUBSS(&x0_, x2_);
    x_XORPS(&x5_, x10_);
    x_SUBSS(&x2_, x3_);
    x_ADDSS(&x0_, XLDS(0x1f6d944ull, 4));
    rt_ucomi(&F, x9_.f[0], (x2_).f[0]);
    x_MINSS(&x0_, x8_);
    x_MAXSS(&x5_, x0_);
    if (CC_A(&F)) { goto L_12a352d; }
    goto L_12a34fd;
L_12a34fd:
    x9_ = x2_;
    goto L_12a352d;
L_12a3503:
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_12a352f; }
    goto L_12a3508;
L_12a3508:
    x_SUBSS(&x3_, x4_);
    x0_ = x3_;
    x_SUBSS(&x0_, XLDS(0x1f6d944ull, 4));
    x_MINSS(&x0_, XLD(0x20cf6c8ull, 4));
    goto L_12a351f;
L_12a351f:
    rt_ucomi(&F, x9_.f[0], (x3_).f[0]);
    x_MAXSS(&x5_, x0_);
    if (CC_A(&F)) { goto L_12a352d; }
    goto L_12a3529;
L_12a3529:
    x9_ = x3_;
    goto L_12a352d;
L_12a352d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_12a352f;
L_12a352f:
    x0_ = XLDS((R(4)+0x24ull), 4);
    x4_ = XLDS((R(4)+0x28ull), 4);
    x1_ = x0_;
    x_MULSS(&x1_, XLDS((R(4)+0x178ull), 4));
    x6_ = x4_;
    x2_ = XLDS((R(4)+0x180ull), 4);
    x13_ = XLD((R(3)+0xf8ull), 4);
    x_MULSS(&x6_, x2_);
    x3_ = x1_;
    x_MULSS(&x3_, x0_);
    x7_ = x1_;
    x_ADDSS(&x7_, x6_);
    x0_ = x6_;
    x_MULSS(&x0_, x4_);
    x4_ = x2_;
    x_ADDSS(&x13_, XLD((R(3)+0xf4ull), 4));
    x_ADDSS(&x3_, x13_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x178ull), 4);
    x_ADDSS(&x4_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a3683; }
    goto L_12a359f;
L_12a359f:
    rt_ucomi(&F, x4_.f[0], (x8_).f[0]);
    x_MULSS(&x6_, x15_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x6_, x1_);
    if (CC_P(&F)) { goto L_12a35bd; }
    goto L_12a35b3;
L_12a35b3:
    if (CC_NE(&F)) { goto L_12a35bd; }
    goto L_12a35b5;
L_12a35b5:
    x4_ = XLDS(0x1f6db88ull, 4);
    goto L_12a35bd;
L_12a35bd:
    x1_ = x14_;
    XSTS((R(4)+0x60ull), x3_, 4);
    x_MULSS(&x1_, x0_);
    R(8) = (R(4)+0x30ull);
    R(2) = (R(4)+0x88ull);
    x2_ = x15_;
    XSTS((R(4)+0x64ull), x7_, 4);
    x_MULSS(&x2_, XLDS((R(4)+0x180ull), 4));
    R(1) = (R(4)+0x60ull);
    x0_ = x1_;
    XSTS((R(4)+0x68ull), x6_, 4);
    x_MULSS(&x1_, x14_);
    x_XORPS(&x5_, x10_);
    x_ADDSS(&x0_, x2_);
    XSTS((R(4)+0x6cull), x7_, 4);
    x_MULSS(&x2_, x15_);
    x_XORPS(&x11_, x10_);
    x_ADDSS(&x1_, x13_);
    XSTS((R(4)+0x70ull), x4_, 4);
    x_XORPS(&x12_, x10_);
    XSTS((R(4)+0x78ull), x6_, 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    XSTS((R(4)+0x7cull), x0_, 4);
    XSTS((R(4)+0x30ull), x11_, 4);
    x_ADDSS(&x1_, x2_);
    XSTS((R(4)+0x34ull), x12_, 4);
    XSTS((R(4)+0x38ull), x5_, 4);
    XSTS((R(4)+0x80ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x12a365cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_12942e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    x5_ = x0_;
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    x8_ = XLDS((R(4)+0x38ull), 4);
    XSTS((R(4)+0x30ull), x0_, 8);
    x4_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x5_, x5_, 85);
    goto L_12a36e9;
L_12a3683:
    rt_ucomi(&F, x4_.f[0], (x8_).f[0]);
    x2_ = XLDS(0x1f6db88ull, 4);
    if (CC_P(&F)) { goto L_12a3696; }
    goto L_12a3691;
L_12a3691:
    if (CC_NE(&F)) { goto L_12a3696; }
    goto L_12a3693;
L_12a3693:
    x4_ = x2_;
    goto L_12a3696;
L_12a3696:
    x1_ = x4_;
    x0_ = x7_;
    x_MULSS(&x1_, x3_);
    x_XORPS(&x11_, x10_);
    x_MULSS(&x0_, x7_);
    x_XORPS(&x12_, x10_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_12a36b8; }
    goto L_12a36b6;
L_12a36b6:
    if (CC_E(&F)) { goto L_12a36bf; }
    goto L_12a36b8;
L_12a36b8:
    x_DIVSS(&x2_, x1_);
    x1_ = x2_;
    goto L_12a36bf;
L_12a36bf:
    x_MULSS(&x3_, x12_);
    x0_ = x7_;
    x_MULSS(&x4_, x11_);
    x_MULSS(&x7_, x11_);
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x3_, x7_);
    x_SUBSS(&x4_, x0_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x4_, x1_);
    x5_ = x3_;
    goto L_12a36e9;
L_12a36e9:
    x6_ = XLD((R(3)+0xf4ull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLDS((R(4)+0x40ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLDS((R(4)+0x170ull), 4));
    x3_ = x8_;
    x_MULSS(&x3_, XLDS((R(4)+0x188ull), 4));
    x2_ = x8_;
    x_MULSS(&x2_, XLDS((R(4)+0x20ull), 4));
    x7_ = XLDS((R(4)+0x4cull), 4);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x2_, x1_);
    x1_ = x3_;
    x_MULSS(&x3_, XLD((R(3)+0x80ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x78ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(3)+0x7cull), 4));
    x_MULSS(&x2_, XLD((R(3)+0x84ull), 4));
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x6_);
    x6_ = XLDS((R(4)+0x44ull), 4);
    x_SUBSS(&x6_, x1_);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x_SUBSS(&x1_, x0_);
    x0_ = XLD((R(3)+0xf8ull), 4);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x2_, x0_);
    x0_ = x8_;
    XST((R(6)+R(5)*4), x6_, 4);
    x_ADDSS(&x7_, x3_);
    x3_ = XLDS((R(4)+0x50ull), 4);
    XST((R(6)+R(5)*4+0x4ull), x1_, 4);
    x_ADDSS(&x3_, x2_);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x70ull)));
    x1_ = x4_;
    x_MULSS(&x4_, XLDS((R(4)+0x28ull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0x24ull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x18ull));
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x1_, x5_);
    x_MULSS(&x8_, x15_);
    x_ADDSS(&x4_, x8_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x54ull), 4);
    x_MULSS(&x4_, XLDS((R(4)+0x180ull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0x178ull), 4));
    x_ADDSS(&x4_, XLDS((R(4)+0x2cull), 4));
    x_SUBSS(&x0_, x1_);
    XST((R(0)+R(1)*4+0x8ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    x0_ = XLDS(0x1f6d944ull, 4);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x18ull));
    XST((R(0)+R(1)*4), x7_, 4);
    XST((R(0)+R(1)*4+0x4ull), x3_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x18ull));
    XST((R(0)+R(1)*4+0x8ull), x4_, 4);
    if (CC_B(&F)) { goto L_12a383c; }
    goto L_12a3829;
L_12a3829:
    x0_ = XLDS(0x1f6d998ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLDS((R(4)+0x58ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_12a383c; }
    goto L_12a3838;
L_12a3838:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_12a383e;
L_12a383c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_12a383e;
L_12a383e:
    R(11) = (R(4)+0x148ull);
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
    R(7) = v_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12a3890(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_12a3890:
    x3_ = XLD((R(1)+0xc8ull), 4);
    x4_ = x2_;
    x_ADDSS(&x3_, XLD((R(1)+0xc4ull), 4));
    x2_ = XLD((R(1)+0xbcull), 4);
    R(0) = R(2);
    x0_ = x2_;
    x_MULSS(&x2_, XLD((R(1)+0x110ull), 4));
    x_MULSS(&x0_, XLD((R(1)+0x10cull), 4));
    x1_ = x3_;
    x_MULSS(&x3_, XLD((R(1)+0x108ull), 4));
    x_MULSS(&x1_, XLD((R(1)+0x104ull), 4));
    x_ADDSS(&x2_, x3_);
    x_ADDSS(&x0_, x1_);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x4_);
    XST((R(2)+0x4ull), x2_, 4);
    XST((R(2)), x0_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_12a38f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12a38f0:
    x_MULSS(&x1_, XLD((R(1)+0xc0ull), 4));
    x0_ = x1_;
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12a3900(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12a3900:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x60ull));
    R(2) = LD64((R(1)+0x68ull));
    x3_ = XLD((R(1)+0x98ull), 4);
    x2_ = XLD((R(1)+0x9cull), 4);
    x_SUBSS(&x3_, XLD((R(0)+0x1cull), 4));
    x_SUBSS(&x2_, XLD((R(0)+0x20ull), 4));
    x1_ = XLD((R(0)+0x18ull), 4);
    x4_ = XLD((R(0)+0x48ull), 4);
    x5_ = XLD((R(2)+0x40ull), 4);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(2)+0x44ull), 4);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = x4_;
    x_XORPS(&x7_, XLDS(0x1f70010ull, 16));
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(0)+0x14ull), 4);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(2)+0x14ull), 4);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x20ull), x13_, 16);
    x13_ = XLD((R(0)+0x14ull), 4);
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    x0_ = x13_;
    x_MULSS(&x0_, x2_);
    x15_ = x1_;
    x_MULSS(&x15_, x3_);
    x_MULSS(&x1_, x2_);
    x2_ = XLD((R(1)+0xa4ull), 4);
    x_SUBSS(&x15_, x0_);
    x_SUBSS(&x2_, XLD((R(2)+0x20ull), 4));
    x_MULSS(&x13_, x3_);
    x0_ = x9_;
    x3_ = XLD((R(1)+0xa0ull), 4);
    x_SUBSS(&x3_, XLD((R(2)+0x1cull), 4));
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x13_, x1_);
    x1_ = XLD((R(2)+0x18ull), 4);
    x11_ = x1_;
    x_MULSS(&x1_, x2_);
    x2_ = XLD((R(2)+0x48ull), 4);
    x_MULSS(&x11_, x3_);
    x_MULSS(&x9_, x3_);
    x3_ = XLD((R(1)+0xacull), 4);
    x_SUBSS(&x11_, x0_);
    x0_ = x15_;
    x_MULSS(&x15_, x4_);
    x_ADDSS(&x0_, XLD((R(0)+0x2cull), 4));
    x_ADDSS(&x9_, x1_);
    x1_ = x13_;
    x_ADDSS(&x1_, XLD((R(0)+0x30ull), 4));
    x14_ = x11_;
    x_MULSS(&x11_, x2_);
    x_ADDSS(&x14_, XLD((R(2)+0x2cull), 4));
    x12_ = x9_;
    x_ADDSS(&x12_, XLD((R(2)+0x30ull), 4));
    x_ADDSS(&x6_, x11_);
    x_SUBSS(&x14_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x3_, XLD((R(0)+0x18ull), 4));
    x_SUBSS(&x12_, x1_);
    x1_ = XLD((R(1)+0xa8ull), 4);
    x_SUBSS(&x6_, XLD((R(0)+0x44ull), 4));
    x10_ = x1_;
    x_MULSS(&x8_, x1_);
    x_MULSS(&x10_, XLD((R(0)+0x18ull), 4));
    x_ADDSS(&x8_, x3_);
    x3_ = x7_;
    x_MULSS(&x3_, x13_);
    x_SUBSS(&x6_, x15_);
    x_SUBSS(&x10_, x0_);
    x0_ = x2_;
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    x_MULSS(&x0_, x9_);
    x_MULSS(&x7_, x8_);
    x_ADDSS(&x5_, x0_);
    x_SUBSS(&x5_, XLD((R(0)+0x40ull), 4));
    x_SUBSS(&x5_, x3_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    R(11) = (R(11));
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x1_ = x10_;
    x13_ = XLDS((R(4)+0x20ull), 16);
    x15_ = XLDS((R(4)), 16);
    x_MULSS(&x10_, x5_);
    x_MULSS(&x8_, x6_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_MULSS(&x14_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_ADDSS(&x10_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x12_, x1_);
    x_ADDSS(&x14_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x_ADDSS(&x10_, x14_);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x0_ = x10_;
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12a3b10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_12a3b10:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1ef7bf0ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a3b32; }
    goto L_12a3b28;
L_12a3b28:
    R(2) = (uint32_t)(0x128ull);
    R(4) -= 8; STS64(R(4), 0x12a3b32ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_12a3b32;
L_12a3b32:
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

void F_12a3b40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12a3b40:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(1)+0x60ull));
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x0_ = XLD((R(8)+0x1cull), 8);
    XST((R(1)+0xe8ull), x0_, 8);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    R(0) = LD64((R(1)+0x68ull));
    XSTS((R(4)+0x60ull), x12_, 16);
    XSTS((R(4)+0x50ull), x13_, 16);
    XSTS((R(4)+0x40ull), x14_, 16);
    x0_ = XLD((R(0)+0x1cull), 8);
    XST((R(1)+0xf0ull), x0_, 8);
    x0_ = XLD((R(8)+0x94ull), 4);
    XST((R(1)+0xf8ull), x0_, 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD((R(0)+0x94ull), 4);
    XST((R(1)+0xfcull), x0_, 4);
    x5_ = XLD((R(8)+0xa4ull), 4);
    XST((R(1)+0x100ull), x5_, 4);
    XSTS((R(4)+0x30ull), x15_, 16);
    XSTS((R(4)+0x108ull), x0_, 4);
    x0_ = XLD((R(0)+0xa4ull), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    XST((R(1)+0x104ull), x0_, 4);
    R(8) = LD64((R(7)+0x20ull));
    R(2) = LD64((R(2)+0x18ull));
    R(1) = (R(0)+R(0)*2);
    XSTS((R(4)+0xf0ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    x11_ = XLD((R(8)+R(1)*4), 4);
    x6_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    x12_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x15_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    R(1) = (R(0)+R(0)*2);
    x0_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x10_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    x13_ = XLD((R(8)+R(1)*4), 4);
    x14_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    XSTS((R(4)+0x100ull), x0_, 4);
    x0_ = x6_;
    XSTS((R(4)+0xf8ull), x5_, 4);
    XSTS((R(4)+0x24ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x12a3c70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12a3c7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x10_;
    R(4) -= 8; STS64(R(4), 0x12a3c87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    x0_ = x10_;
    R(4) -= 8; STS64(R(4), 0x12a3c94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(3)+0x98ull), 4);
    x4_ = x0_;
    x3_ = XLD((R(3)+0x9cull), 4);
    x_SUBSS(&x3_, XLD((R(3)+0xecull), 4));
    x_SUBSS(&x2_, XLD((R(3)+0xe8ull), 4));
    x1_ = x3_;
    x_MULSS(&x3_, x6_);
    x_MULSS(&x1_, x7_);
    x9_ = x2_;
    x_MULSS(&x9_, x6_);
    x_MULSS(&x2_, x7_);
    x_SUBSS(&x9_, x1_);
    x_ADDSS(&x3_, x2_);
    XST((R(3)+0xd8ull), x9_, 4);
    XST((R(3)+0xdcull), x3_, 4);
    x1_ = XLD((R(3)+0xa0ull), 4);
    x5_ = XLD((R(3)+0xa4ull), 4);
    x_SUBSS(&x1_, XLD((R(3)+0xf0ull), 4));
    x_SUBSS(&x5_, XLD((R(3)+0xf4ull), 4));
    x6_ = x1_;
    x0_ = x5_;
    x_MULSS(&x6_, x4_);
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x6_, x0_);
    x7_ = XLDS((R(4)+0x20ull), 4);
    x2_ = x3_;
    x_MULSS(&x1_, x8_);
    x8_ = XLDS((R(4)+0x108ull), 4);
    x_MULSS(&x5_, x4_);
    x3_ = x8_;
    x4_ = XLDS((R(4)+0xf8ull), 4);
    x_ADDSS(&x3_, x7_);
    XST((R(3)+0xe0ull), x6_, 4);
    x_ADDSS(&x5_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x2_);
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    x_MULSS(&x2_, x9_);
    x0_ = x5_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x9_, x9_);
    x_MULSS(&x0_, XLDS((R(4)+0xf0ull), 4));
    XST((R(3)+0xe4ull), x5_, 4);
    x_MULSS(&x5_, x6_);
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x9_, x4_);
    x0_ = XLDS((R(4)+0xf0ull), 4);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x6_);
    x_ADDSS(&x9_, x3_);
    XST((R(3)+0x108ull), x1_, 4);
    x1_ = x0_;
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x6_, x0_);
    x_XORPS(&x0_, x0_);
    x_SUBSS(&x2_, x5_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x_ADDSS(&x9_, x6_);
    XST((R(3)+0x11cull), x1_, 4);
    XST((R(3)+0x110ull), x2_, 4);
    XST((R(3)+0x10cull), x2_, 4);
    XST((R(3)+0x114ull), x9_, 4);
    if (CC_BE(&F)) { goto L_12a3e11; }
    goto L_12a3df9;
L_12a3df9:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x_DIVSS(&x0_, x1_);
    XST((R(3)+0x11cull), x0_, 4);
    goto L_12a3e13;
L_12a3e11:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_12a3e13;
L_12a3e13:
    x_SUBSS(&x10_, XLDS((R(4)+0x24ull), 4));
    R(0) = (uint32_t)(LD8((R(3)+0xc8ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SUBSS(&x10_, XLD((R(3)+0xccull), 4));
    XST((R(3)+0x118ull), x10_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a3e3e; }
    goto L_12a3e3a;
L_12a3e3a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a3e4d; }
    goto L_12a3e3e;
L_12a3e3e:
    ST64((R(3)+0xb4ull), R(8));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a3ead; }
    goto L_12a3e49;
L_12a3e49:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12a3ead; }
    goto L_12a3e4d;
L_12a3e4d:
    x3_ = XLD((R(3)+0xd4ull), 4);
    x2_ = XLD((R(3)+0xd0ull), 4);
    x1_ = x3_;
    x0_ = XLDS(0x1f6d9c4ull, 4);
    x_SUBSS(&x1_, x2_);
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_12a3e84; }
    goto L_12a3e78;
L_12a3e78:
    ST32((R(3)+0x120ull), 0x3ull);
    goto L_12a3eb4;
L_12a3e84:
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_12a3e96; }
    goto L_12a3e8a;
L_12a3e8a:
    ST32((R(3)+0x120ull), 0x1ull);
    goto L_12a3eb4;
L_12a3e96:
    rt_ucomi(&F, x10_.f[0], (x3_).f[0]);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)(0x2ull);
    if (CC_AE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(3)+0x120ull), (uint64_t)(uint32_t)R(0));
    goto L_12a3eb4;
L_12a3ead:
    ST32((R(3)+0x120ull), (uint64_t)(uint32_t)R(8));
    goto L_12a3eb4;
L_12a3eb4:
    { uint64_t a_ = LD8((R(3)+0xbcull)), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a3ec1; }
    goto L_12a3ebd;
L_12a3ebd:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a3ec8; }
    goto L_12a3ec1;
L_12a3ec1:
    ST32((R(3)+0xb0ull), (uint64_t)(uint32_t)R(8));
    goto L_12a3ec8;
L_12a3ec8:
    { uint64_t a_ = LD8((R(7)+0x14ull)), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a3fda; }
    goto L_12a3ed2;
L_12a3ed2:
    x1_ = XLD((R(7)+0x8ull), 4);
    x0_ = x1_;
    x_MULSS(&x1_, XLD((R(3)+0xacull), 4));
    x_MULSS(&x0_, XLD((R(3)+0xa8ull), 4));
    XST((R(3)+0xacull), x1_, 4);
    x3_ = x1_;
    XST((R(3)+0xa8ull), x0_, 4);
    x2_ = XLD((R(7)+0x8ull), 4);
    x_MULSS(&x2_, XLD((R(3)+0xb0ull), 4));
    x4_ = XLD((R(3)+0xb4ull), 4);
    XST((R(3)+0xb0ull), x2_, 4);
    x_MULSS(&x4_, XLD((R(7)+0x8ull), 4));
    XST((R(3)+0xb4ull), x4_, 4);
    x_ADDSS(&x4_, x2_);
    x2_ = XLD((R(3)+0xa8ull), 4);
    x0_ = XLD((R(7)+0x8ull), 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(3)+0xb8ull), 4));
    x_MULSS(&x1_, x7_);
    XST((R(3)+0xb8ull), x0_, 4);
    x_SUBSS(&x4_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x11_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(3)+0xd8ull), 4));
    x_SUBSS(&x12_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(3)+0xdcull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x3_;
    x_MULSS(&x3_, XLD((R(3)+0xe0ull), 4));
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x14_, x0_);
    x0_ = XLDS((R(4)+0x100ull), 4);
    x_MULSS(&x1_, XLDS((R(4)+0xf8ull), 4));
    x_SUBSS(&x15_, x1_);
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(3)+0xe4ull), 4));
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x3_, x2_);
    x_ADDSS(&x13_, x1_);
    x_ADDSS(&x3_, x4_);
    x_MULSS(&x3_, XLDS((R(4)+0xf0ull), 4));
    x_ADDSS(&x0_, x3_);
    goto L_12a3ff8;
L_12a3fda:
    x0_ = XLDS((R(4)+0x100ull), 4);
    ST64((R(3)+0xa8ull), R(8));
    ST64((R(3)+0xb0ull), R(8));
    ST32((R(3)+0xb8ull), (uint64_t)(uint32_t)R(8));
    goto L_12a3ff8;
L_12a3ff8:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x70ull)));
    R(11) = (R(4)+0xd8ull);
    x_MULSS(&x11_, XLD((R(3)+0x78ull), 4));
    x_MULSS(&x12_, XLD((R(3)+0x7cull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    XST((R(0)+R(1)*4), x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x12_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x70ull)));
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x15_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    x_MULSS(&x13_, XLD((R(3)+0x80ull), 4));
    x_MULSS(&x14_, XLD((R(3)+0x84ull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    x15_ = XLDS((R(4)+0x30ull), 16);
    XST((R(0)+R(1)*4), x13_, 4);
    x13_ = XLDS((R(4)+0x50ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x14_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    x14_ = XLDS((R(4)+0x40ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x0_, 4);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12a40b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12a40b0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(2)+0x20ull));
    R(9) = R(1);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(10) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x_XORPS(&x8_, x8_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(9)+0x100ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(9)+0x104ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x0_ = x10_;
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x_ADDSS(&x0_, x9_);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    XSTS((R(4)+0x20ull), x13_, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x74ull)));
    R(2) = (R(0)+R(0)*2);
    x11_ = XLD((R(8)+R(1)*4), 4);
    x13_ = XLD((R(8)+R(2)*4), 4);
    x14_ = XLD((R(8)+R(2)*4+0x4ull), 4);
    x6_ = XLD((R(8)+R(2)*4+0x8ull), 4);
    x12_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x5_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    if (CC_P(&F)) { goto L_12a4159; }
    goto L_12a4153;
L_12a4153:
    if (CC_NE(&F)) { goto L_12a4159; }
    goto L_12a4155;
L_12a4155:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_12a415b;
L_12a4159:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_12a415b;
L_12a415b:
    { uint64_t a_ = LD8((R(9)+0xbcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x7_ = XLDS(0x1f70010ull, 4);
    if (CC_E(&F)) { goto L_12a41dc; }
    goto L_12a416d;
L_12a416d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12a41dc; }
    goto L_12a4171;
L_12a4171:
    x3_ = XLD((R(9)+0xb0ull), 4);
    x1_ = x6_;
    x0_ = XLD((R(9)+0x11cull), 4);
    x_SUBSS(&x1_, x5_);
    x2_ = XLD((R(9)+0xc0ull), 4);
    x_XORPS(&x0_, x7_);
    x_MULSS(&x2_, XLD((R(10)), 4));
    x_SUBSS(&x1_, XLD((R(9)+0xc4ull), 4));
    x4_ = x2_;
    x_XORPS(&x4_, x7_);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x1_, x3_);
    x_MINSS(&x1_, x2_);
    x_MAXSS(&x4_, x1_);
    XST((R(9)+0xb0ull), x4_, 4);
    x_SUBSS(&x4_, x3_);
    x0_ = x4_;
    x_MULSS(&x4_, x10_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x6_, x4_);
    x_SUBSS(&x5_, x0_);
    goto L_12a41dc;
L_12a41dc:
    { uint64_t a_ = LD8((R(9)+0xc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a42bc; }
    goto L_12a41ea;
L_12a41ea:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12a42bc; }
    goto L_12a41f2;
L_12a41f2:
    x1_ = XLD((R(9)+0xb4ull), 4);
    x0_ = x6_;
    x3_ = XLD((R(9)+0x118ull), 4);
    x_SUBSS(&x0_, x5_);
    x4_ = XLD((R(9)+0x11cull), 4);
    x2_ = x3_;
    x_SUBSS(&x2_, XLD((R(9)+0xd0ull), 4));
    x_XORPS(&x4_, x7_);
    x_MAXSS(&x2_, x8_);
    x_MULSS(&x2_, XLD((R(10)+0x4ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x2_, x1_);
    x_MAXSS(&x2_, x8_);
    XST((R(9)+0xb4ull), x2_, 4);
    x_SUBSS(&x2_, x1_);
    x1_ = XLD((R(9)+0xb8ull), 4);
    x0_ = x2_;
    x_MULSS(&x2_, x10_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x6_, x2_);
    x2_ = XLD((R(9)+0xd4ull), 4);
    x_SUBSS(&x2_, x3_);
    x_SUBSS(&x5_, x0_);
    x_MAXSS(&x2_, x8_);
    x0_ = x5_;
    x_SUBSS(&x0_, x6_);
    x_MULSS(&x2_, XLD((R(10)+0x4ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x2_, x1_);
    x_MAXSS(&x2_, x8_);
    XST((R(9)+0xb8ull), x2_, 4);
    x_SUBSS(&x2_, x1_);
    x0_ = x2_;
    x_MULSS(&x2_, x10_);
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x6_, x2_);
    x_ADDSS(&x5_, x0_);
    goto L_12a42bc;
L_12a42bc:
    x15_ = XLD((R(9)+0x110ull), 4);
    x1_ = x5_;
    x_XORPS(&x1_, x7_);
    x0_ = x5_;
    x_MULSS(&x1_, XLD((R(9)+0xdcull), 4));
    x2_ = x6_;
    x_MULSS(&x0_, XLD((R(9)+0xd8ull), 4));
    x_XORPS(&x2_, x7_);
    x_MULSS(&x2_, XLD((R(9)+0xe4ull), 4));
    x4_ = x6_;
    x_MULSS(&x4_, XLD((R(9)+0xe0ull), 4));
    x_ADDSS(&x2_, x13_);
    x_ADDSS(&x4_, x14_);
    x_SUBSS(&x2_, x11_);
    x_SUBSS(&x4_, x12_);
    x_SUBSS(&x2_, x1_);
    x1_ = XLD((R(9)+0x114ull), 4);
    x_SUBSS(&x4_, x0_);
    x0_ = XLD((R(9)+0x10cull), 4);
    x_MULSS(&x0_, x15_);
    x_XORPS(&x2_, x7_);
    x_XORPS(&x4_, x7_);
    x7_ = XLD((R(9)+0x108ull), 4);
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_12a434d; }
    goto L_12a434b;
L_12a434b:
    if (CC_E(&F)) { goto L_12a435c; }
    goto L_12a434d;
L_12a434d:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    x1_ = x0_;
    goto L_12a435c;
L_12a435c:
    x3_ = x2_;
    R(11) = (R(4)+0xa8ull);
    x_MULSS(&x3_, XLD((R(9)+0x114ull), 4));
    x0_ = x4_;
    x_MULSS(&x2_, XLD((R(9)+0x10cull), 4));
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_MULSS(&x0_, x15_);
    x15_ = XLDS((R(4)), 16);
    x_MULSS(&x4_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_SUBSS(&x3_, x0_);
    x_SUBSS(&x4_, x2_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x4_, x1_);
    x0_ = x3_;
    x2_ = x3_;
    x_ADDSS(&x0_, XLD((R(9)+0xa8ull), 4));
    x1_ = x4_;
    x_ADDSS(&x1_, XLD((R(9)+0xacull), 4));
    XST((R(9)+0xa8ull), x0_, 4);
    x0_ = x4_;
    XST((R(9)+0xacull), x1_, 4);
    x1_ = XLD((R(9)+0xf8ull), 4);
    R(0) = LD64((R(10)+0x20ull));
    x_MULSS(&x0_, x1_);
    x_MULSS(&x2_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(9)+0xd8ull), 4));
    x_SUBSS(&x12_, x0_);
    x0_ = x3_;
    x_SUBSS(&x11_, x2_);
    x_MULSS(&x0_, XLD((R(9)+0xdcull), 4));
    x2_ = XLD((R(9)+0xfcull), 4);
    x_MULSS(&x12_, XLD((R(9)+0x7cull), 4));
    x_MULSS(&x11_, XLD((R(9)+0x78ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x4_;
    x_MULSS(&x4_, XLD((R(9)+0xe0ull), 4));
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x_ADDSS(&x14_, x0_);
    x_SUBSS(&x5_, x1_);
    x1_ = x3_;
    x_MULSS(&x3_, XLD((R(9)+0xe4ull), 4));
    XST((R(0)+R(1)*4), x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x12_, 4);
    x_SUBSS(&x4_, x3_);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x70ull)));
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x_MULSS(&x1_, x2_);
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x4_, x10_);
    R(0) = LD64((R(10)+0x20ull));
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x_ADDSS(&x13_, x1_);
    x_ADDSS(&x6_, x4_);
    XST((R(0)+R(1)*4+0x8ull), x5_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x74ull)));
    x_MULSS(&x13_, XLD((R(9)+0x80ull), 4));
    x_MULSS(&x14_, XLD((R(9)+0x84ull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(10)+0x20ull));
    XST((R(0)+R(1)*4), x13_, 4);
    x13_ = XLDS((R(4)+0x20ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x14_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x74ull)));
    x14_ = XLDS((R(4)+0x10ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(10)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x6_, 4);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12a44f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12a44f0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(2)+0x18ull));
    R(5) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x_XORPS(&x8_, x8_);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    XSTS((R(4)+0x70ull), x12_, 16);
    XSTS((R(4)+0x60ull), x13_, 16);
    x13_ = XLD((R(1)+0x100ull), 4);
    R(6) = (R(0)+R(0)*2);
    XSTS((R(4)+0x50ull), x14_, 16);
    x0_ = XLD((R(7)+R(6)*4), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x74ull)));
    x14_ = XLD((R(1)+0x104ull), 4);
    x10_ = XLD((R(7)+R(6)*4+0x8ull), 4);
    XSTS((R(4)+0x120ull), x0_, 4);
    x0_ = XLD((R(7)+R(6)*4+0x4ull), 4);
    R(8) = (R(0)+R(0)*2);
    XSTS((R(4)+0x40ull), x15_, 16);
    x12_ = XLD((R(7)+R(8)*4+0x8ull), 4);
    XSTS((R(4)+0x128ull), x0_, 4);
    x0_ = XLD((R(7)+R(8)*4), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD((R(7)+R(8)*4+0x4ull), 4);
    XSTS((R(4)+0x24ull), x0_, 4);
    x0_ = x13_;
    x_ADDSS(&x0_, x14_);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_12a45c1; }
    goto L_12a45bb;
L_12a45bb:
    if (CC_NE(&F)) { goto L_12a45c1; }
    goto L_12a45bd;
L_12a45bd:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_12a45c3;
L_12a45c1:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_12a45c3;
L_12a45c3:
    { uint64_t a_ = LD8((R(1)+0xc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x9_ = XLDS(0x1f70010ull, 4);
    x11_ = XLDS(0x1f6d998ull, 4);
    if (CC_E(&F)) { goto L_12a46ab; }
    goto L_12a45e2;
L_12a45e2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12a46ab; }
    goto L_12a45ea;
L_12a45ea:
    x4_ = XLD((R(1)+0xd4ull), 4);
    x2_ = x12_;
    x3_ = XLD((R(1)+0xd0ull), 4);
    x_SUBSS(&x2_, x10_);
    x5_ = XLDS(0x1f6ffe0ull, 4);
    x1_ = x4_;
    x0_ = XLDS(0x1f6d9c4ull, 4);
    x_SUBSS(&x1_, x3_);
    x_SUBSS(&x2_, XLD((R(1)+0xccull), 4));
    x_ANDPS(&x1_, x5_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_12a4643; }
    goto L_12a462a;
L_12a462a:
    x0_ = XLD(0x20cf6e4ull, 4);
    x_SUBSS(&x2_, x3_);
    x7_ = x0_;
    x_XORPS(&x7_, x9_);
    x_MINSS(&x2_, x0_);
    goto L_12a467a;
L_12a4643:
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_12a4664; }
    goto L_12a4648;
L_12a4648:
    x7_ = XLD(0x20cf6e4ull, 4);
    x_SUBSS(&x2_, x3_);
    x_XORPS(&x7_, x9_);
    x_ADDSS(&x2_, x11_);
    x_MINSS(&x2_, x8_);
    goto L_12a467a;
L_12a4664:
    rt_ucomi(&F, x2_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_12a467e; }
    goto L_12a4669;
L_12a4669:
    x_SUBSS(&x2_, x4_);
    x_SUBSS(&x2_, x11_);
    x_MINSS(&x2_, XLD(0x20cf6e4ull, 4));
    goto L_12a467a;
L_12a467a:
    x_MAXSS(&x7_, x2_);
    goto L_12a467e;
L_12a467e:
    x2_ = XLD((R(1)+0x11cull), 4);
    x0_ = x13_;
    x_XORPS(&x2_, x9_);
    x1_ = x14_;
    x_MULSS(&x2_, x7_);
    x_ANDPS(&x7_, x5_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x10_, x0_);
    x_ADDSS(&x12_, x1_);
    goto L_12a46ab;
L_12a46ab:
    x0_ = x10_;
    R(4) -= 8; STS64(R(4), 0x12a46b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(4)+0x110ull), x0_, 4);
    x0_ = x10_;
    R(4) -= 8; STS64(R(4), 0x12a46c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x12_;
    R(4) -= 8; STS64(R(4), 0x12a46d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(4)+0x118ull), x0_, 4);
    x0_ = x12_;
    R(4) -= 8; STS64(R(4), 0x12a46e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(4)+0x110ull), 4);
    x4_ = x0_;
    x3_ = XLD((R(3)+0x98ull), 4);
    x15_ = x6_;
    x_SUBSS(&x3_, XLD((R(3)+0xe8ull), 4));
    x2_ = XLD((R(3)+0x9cull), 4);
    x1_ = x5_;
    x_SUBSS(&x2_, XLD((R(3)+0xecull), 4));
    x_MULSS(&x15_, x3_);
    x_MULSS(&x5_, x3_);
    x3_ = x0_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x6_, x2_);
    x2_ = XLD((R(3)+0xa0ull), 4);
    x_SUBSS(&x15_, x1_);
    x_SUBSS(&x2_, XLD((R(3)+0xf0ull), 4));
    x1_ = XLD((R(3)+0xa4ull), 4);
    x_ADDSS(&x5_, x6_);
    x_SUBSS(&x1_, XLD((R(3)+0xf4ull), 4));
    x6_ = XLDS((R(4)+0x118ull), 4);
    x0_ = x6_;
    x_MULSS(&x3_, x2_);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x6_, x2_);
    x2_ = XLDS((R(4)+0x24ull), 4);
    x_SUBSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x4_, x1_);
    XSTS((R(4)+0x110ull), x5_, 4);
    x_ADDSS(&x0_, x3_);
    XSTS((R(4)+0x28ull), x3_, 4);
    x_ADDSS(&x6_, x4_);
    x_SUBSS(&x0_, XLDS((R(4)+0x120ull), 4));
    x_ADDSS(&x2_, x6_);
    XSTS((R(4)+0x118ull), x6_, 4);
    x_SUBSS(&x0_, x15_);
    x_SUBSS(&x2_, XLDS((R(4)+0x128ull), 4));
    x1_ = x0_;
    XSTS((R(4)+0x30ull), x0_, 4);
    x_MULSS(&x1_, x0_);
    x_SUBSS(&x2_, x5_);
    x0_ = x2_;
    XSTS((R(4)+0x34ull), x2_, 4);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_12a47ee; }
    goto L_12a47e5;
L_12a47e5:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_12a4805;
L_12a47ee:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x12a47f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS((R(4)+0x28ull), 4);
    x5_ = XLDS((R(4)+0x110ull), 4);
    goto L_12a4805;
L_12a4805:
    x1_ = XLDS((R(4)+0x118ull), 4);
    x4_ = x13_;
    x2_ = XLD((R(3)+0xfcull), 4);
    x_XORPS(&x4_, x9_);
    x_ADDSS(&x2_, XLD((R(3)+0xf8ull), 4));
    XSTS((R(4)+0x2cull), x0_, 4);
    x6_ = x15_;
    x0_ = x1_;
    x_MULSS(&x5_, x13_);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x5_, XLDS((R(4)+0x110ull), 4));
    x_MULSS(&x0_, x1_);
    x1_ = x3_;
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x6_, x13_);
    x_MULSS(&x4_, x15_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x6_, x15_);
    x_MULSS(&x4_, XLDS((R(4)+0x110ull), 4));
    x0_ = x1_;
    x_MULSS(&x0_, XLDS((R(4)+0x118ull), 4));
    x_ADDSS(&x6_, x2_);
    x_MULSS(&x1_, x3_);
    x2_ = x5_;
    x_SUBSS(&x4_, x0_);
    x_ADDSS(&x6_, x1_);
    x0_ = x4_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_12a48a8; }
    goto L_12a48a6;
L_12a48a6:
    if (CC_E(&F)) { goto L_12a48b7; }
    goto L_12a48a8;
L_12a48a8:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x2_);
    x2_ = x0_;
    goto L_12a48b7;
L_12a48b7:
    x1_ = XLDS((R(4)+0x30ull), 4);
    x3_ = x1_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x3_, x6_);
    x6_ = XLDS((R(4)+0x34ull), 4);
    x0_ = x6_;
    x_MULSS(&x6_, x5_);
    x5_ = XLDS((R(4)+0x128ull), 4);
    x_MULSS(&x0_, x4_);
    x4_ = XLDS((R(4)+0x120ull), 4);
    x_SUBSS(&x6_, x1_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x3_, x2_);
    x2_ = XLD((R(3)+0xf8ull), 4);
    x_XORPS(&x6_, x9_);
    x0_ = x6_;
    x_MULSS(&x15_, x6_);
    x_MULSS(&x0_, x2_);
    x_XORPS(&x3_, x9_);
    x1_ = x3_;
    x_MULSS(&x1_, x2_);
    x2_ = x3_;
    x_SUBSS(&x5_, x0_);
    x0_ = x6_;
    x_SUBSS(&x4_, x1_);
    x1_ = XLD((R(3)+0xfcull), 4);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x20ull), 4);
    XST((R(7)+R(6)*4), x4_, 4);
    XST((R(7)+R(6)*4+0x4ull), x5_, 4);
    x_ADDSS(&x1_, x2_);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x70ull)));
    x2_ = XLDS((R(4)+0x24ull), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x110ull), 4);
    x_MULSS(&x0_, x3_);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x18ull));
    x_SUBSS(&x15_, x0_);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x15_, x13_);
    x_SUBSS(&x10_, x15_);
    XST((R(0)+R(1)*4+0x8ull), x10_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x18ull));
    XST((R(0)+R(1)*4), x1_, 4);
    x1_ = XLDS((R(4)+0x118ull), 4);
    XST((R(0)+R(1)*4+0x4ull), x2_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    x_MULSS(&x1_, x3_);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x18ull));
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x0_, x12_);
    XST((R(0)+R(1)*4+0x8ull), x0_, 4);
    x0_ = XLDS(0x1f6d944ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLDS((R(4)+0x2cull), 4)).f[0]);
    if (CC_B(&F)) { goto L_12a49f1; }
    goto L_12a49e7;
L_12a49e7:
    rt_ucomi(&F, x11_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_12a49f1; }
    goto L_12a49ed;
L_12a49ed:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_12a49f3;
L_12a49f1:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_12a49f3;
L_12a49f3:
    x13_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0xe8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x14_ = XLDS((R(4)+0x50ull), 16);
    x15_ = XLDS((R(4)+0x40ull), 16);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12a4a40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_12a4a40:
    x0_ = XLD((R(1)+0xa8ull), 4);
    R(0) = R(2);
    x1_ = XLD((R(1)+0xacull), 4);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x2_);
    XST((R(2)), x0_, 4);
    XST((R(2)+0x4ull), x1_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12a4a70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12a4a70:
    x0_ = XLD((R(1)+0xb4ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0xb0ull), 4));
    x_SUBSS(&x0_, XLD((R(1)+0xb8ull), 4));
    x_MULSS(&x0_, x1_);
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_12a4a90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_12a4a90:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1ef7bf0ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a4ab2; }
    goto L_12a4aa8;
L_12a4aa8:
    R(2) = (uint32_t)(0xf8ull);
    R(4) -= 8; STS64(R(4), 0x12a4ab2ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_12a4ab2;
L_12a4ab2:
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

void F_12a4ac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12a4ac0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(1)+0x68ull));
    R(3) = R(1);
    R(9) = LD64((R(1)+0x60ull));
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x0_ = XLD((R(9)+0x1cull), 8);
    XST((R(1)+0xccull), x0_, 8);
    x0_ = XLD((R(8)+0x1cull), 8);
    XST((R(1)+0xd4ull), x0_, 8);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    R(0) = (uint32_t)(LD32((R(9)+0x94ull)));
    ST32((R(1)+0xdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x94ull)));
    ST32((R(1)+0xe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xa4ull)));
    ST32((R(1)+0xe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xa4ull)));
    XSTS((R(4)+0x50ull), x12_, 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    ST32((R(1)+0xe8ull), (uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(2)+0x18ull));
    R(2) = LD64((R(2)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    x0_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    x7_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x10_ = XLD((R(8)+R(1)*4), 4);
    x11_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x13_ = XLD((R(2)+R(1)*4), 4);
    x14_ = XLD((R(2)+R(1)*4+0x4ull), 4);
    R(1) = (R(0)+R(0)*2);
    x12_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x6_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x15_ = XLD((R(2)+R(1)*4), 4);
    XSTS((R(4)+0xe0ull), x0_, 4);
    x0_ = XLD((R(8)+R(1)*4), 4);
    XSTS((R(4)+0xf8ull), x0_, 4);
    x0_ = XLD((R(2)+R(1)*4+0x4ull), 4);
    XSTS((R(4)+0xf0ull), x0_, 4);
    x0_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    XSTS((R(4)+0xe8ull), x0_, 4);
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x12a4befull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x12a4bfbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12a4c06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12a4c12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(3)+0x98ull), 4);
    x1_ = x8_;
    x_SUBSS(&x3_, XLD((R(3)+0xccull), 4));
    x2_ = XLD((R(3)+0x9cull), 4);
    x4_ = x7_;
    x_SUBSS(&x2_, XLD((R(3)+0xd0ull), 4));
    x5_ = x0_;
    x_MULSS(&x4_, x3_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x8_, x3_);
    x_MULSS(&x7_, x2_);
    x_SUBSS(&x4_, x1_);
    x_ADDSS(&x8_, x7_);
    XST((R(3)+0xbcull), x4_, 4);
    XST((R(3)+0xc0ull), x8_, 4);
    x3_ = XLD((R(3)+0xa0ull), 4);
    x1_ = XLD((R(3)+0xa4ull), 4);
    x_SUBSS(&x3_, XLD((R(3)+0xd4ull), 4));
    x_SUBSS(&x1_, XLD((R(3)+0xd8ull), 4));
    x2_ = x3_;
    x_MULSS(&x2_, x5_);
    x0_ = x1_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x3_, x9_);
    x_SUBSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x3_, x1_);
    x1_ = XLDS((R(4)+0xf8ull), 4);
    x_ADDSS(&x1_, x2_);
    XST((R(3)+0xc4ull), x2_, 4);
    x_ADDSS(&x12_, x3_);
    XST((R(3)+0xc8ull), x3_, 4);
    x_SUBSS(&x1_, x10_);
    x_SUBSS(&x12_, x11_);
    x_SUBSS(&x1_, x4_);
    x_SUBSS(&x12_, x8_);
    XST((R(3)+0xb4ull), x1_, 4);
    x_MULSS(&x1_, x1_);
    XST((R(3)+0xb8ull), x12_, 4);
    x_MULSS(&x12_, x12_);
    x_ADDSS(&x1_, x12_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_12a4d0c; }
    goto L_12a4d03;
L_12a4d03:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_12a4d14;
L_12a4d0c:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x12a4d14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_12a4d14;
L_12a4d14:
    XST((R(3)+0xacull), x0_, 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SUBSS(&x0_, XLD((R(3)+0xa8ull), 4));
    x_XORPS(&x4_, x4_);
    R(0) = (uint32_t)(0x2ull);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(3)+0xf0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(3)+0xacull), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d944ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_12a4f78; }
    goto L_12a4d4f;
L_12a4d4f:
    x5_ = XLDS(0x1f6db88ull, 4);
    x1_ = x5_;
    x_DIVSS(&x1_, x0_);
    x0_ = x1_;
    x_MULSS(&x1_, XLD((R(3)+0xb8ull), 4));
    x_MULSS(&x0_, XLD((R(3)+0xb4ull), 4));
    XST((R(3)+0xb8ull), x1_, 4);
    x2_ = x1_;
    XST((R(3)+0xb4ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(3)+0xb4ull), 4));
    x_MULSS(&x2_, XLD((R(3)+0xbcull), 4));
    x8_ = XLD((R(3)+0xe4ull), 4);
    x_MULSS(&x1_, XLD((R(3)+0xc4ull), 4));
    x3_ = x8_;
    x6_ = XLD((R(3)+0xdcull), 4);
    x_SUBSS(&x2_, x0_);
    x0_ = XLD((R(3)+0xc8ull), 4);
    x_MULSS(&x0_, XLD((R(3)+0xb4ull), 4));
    x9_ = XLD((R(3)+0xe8ull), 4);
    x7_ = XLD((R(3)+0xe0ull), 4);
    x_MULSS(&x3_, x2_);
    x_SUBSS(&x1_, x0_);
    x0_ = x9_;
    x_MULSS(&x3_, x2_);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x3_, x6_);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x3_, x7_);
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_P(&F)) { goto L_12a4e05; }
    goto L_12a4e03;
L_12a4e03:
    if (CC_E(&F)) { goto L_12a4e0c; }
    goto L_12a4e05;
L_12a4e05:
    x_DIVSS(&x5_, x3_);
    x4_ = x5_;
    goto L_12a4e0c;
L_12a4e0c:
    XST((R(3)+0xecull), x4_, 4);
    { uint64_t a_ = LD8((R(7)+0x14ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a4ee3; }
    goto L_12a4e1d;
L_12a4e1d:
    x3_ = XLD((R(7)+0x8ull), 4);
    x_MULSS(&x3_, XLD((R(3)+0xb0ull), 4));
    x2_ = x3_;
    XST((R(3)+0xb0ull), x3_, 4);
    x_MULSS(&x3_, XLD((R(3)+0xb8ull), 4));
    x_MULSS(&x2_, XLD((R(3)+0xb4ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, x6_);
    x1_ = x2_;
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x14_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(3)+0xc0ull), 4));
    x_SUBSS(&x13_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(3)+0xbcull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0xe0ull), 4);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x0_, x1_);
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(3)+0xc8ull), 4));
    x_MULSS(&x1_, x7_);
    XSTS((R(4)+0xe0ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x3_, XLD((R(3)+0xc4ull), 4));
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x15_, x1_);
    x1_ = XLDS((R(4)+0xf0ull), 4);
    x_SUBSS(&x3_, x2_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0xe8ull), 4);
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x0_, x3_);
    XSTS((R(4)+0xe8ull), x0_, 4);
    goto L_12a4ef2;
L_12a4ee3:
    x1_ = XLDS((R(4)+0xf0ull), 4);
    ST32((R(3)+0xb0ull), (uint64_t)(uint32_t)R(1));
    goto L_12a4ef2;
L_12a4ef2:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x70ull)));
    x_MULSS(&x13_, XLD((R(3)+0x78ull), 4));
    x_MULSS(&x14_, XLD((R(3)+0x7cull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    x0_ = XLDS((R(4)+0xe0ull), 4);
    XST((R(0)+R(1)*4), x13_, 4);
    XST((R(0)+R(1)*4+0x4ull), x14_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x70ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    x_MULSS(&x15_, XLD((R(3)+0x80ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x84ull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    x0_ = XLDS((R(4)+0xe8ull), 4);
    XST((R(0)+R(1)*4), x15_, 4);
    XST((R(0)+R(1)*4+0x4ull), x1_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x0_, 4);
    goto L_12a4f8b;
L_12a4f78:
    ST64((R(3)+0xb4ull), R(1));
    ST32((R(3)+0xecull), (uint64_t)(uint32_t)R(1));
    ST32((R(3)+0xb0ull), (uint64_t)(uint32_t)R(1));
    goto L_12a4f8b;
L_12a4f8b:
    x13_ = XLDS((R(4)+0x40ull), 16);
    R(11) = (R(4)+0xc8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x15_ = XLDS((R(4)+0x20ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12a4fd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_12a4fd0:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(2)+0x20ull));
    R(9) = R(1);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    R(10) = R(2);
    XSTS((R(4)+0x50ull), x6_, 16);
    XSTS((R(4)+0x40ull), x7_, 16);
    XSTS((R(4)+0x30ull), x9_, 16);
    R(1) = (R(0)+R(0)*2);
    XSTS((R(4)+0x20ull), x10_, 16);
    x6_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x74ull)));
    x1_ = x6_;
    x_XORPS(&x1_, XLDS(0x1f70010ull, 16));
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(9)+0xc0ull), 4));
    x_MULSS(&x0_, XLD((R(9)+0xbcull), 4));
    R(2) = (R(0)+R(0)*2);
    x7_ = XLD((R(8)+R(2)*4+0x8ull), 4);
    x9_ = XLD((R(8)+R(1)*4), 4);
    x10_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x3_ = x9_;
    x_ADDSS(&x3_, x1_);
    XSTS((R(4)+0x10ull), x11_, 16);
    x11_ = XLD((R(8)+R(2)*4), 4);
    XSTS((R(4)), x12_, 16);
    x4_ = x10_;
    x12_ = XLD((R(8)+R(2)*4+0x4ull), 4);
    x_ADDSS(&x4_, x0_);
    x1_ = x7_;
    x0_ = x7_;
    x_XORPS(&x1_, XLDS(0x1f70010ull, 16));
    x2_ = x11_;
    x_MULSS(&x1_, XLD((R(9)+0xc8ull), 4));
    x5_ = x12_;
    x_MULSS(&x0_, XLD((R(9)+0xc4ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(9)+0xacull), 4);
    x_SUBSS(&x1_, XLD((R(9)+0xa8ull), 4));
    x_ADDSS(&x5_, x0_);
    x_SUBSS(&x2_, x3_);
    x_SUBSS(&x5_, x4_);
    x_XORPS(&x4_, x4_);
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    x_MULSS(&x2_, XLD((R(9)+0xb4ull), 4));
    x_MULSS(&x5_, XLD((R(9)+0xb8ull), 4));
    x_ADDSS(&x5_, x2_);
    if (CC_BE(&F)) { goto L_12a50d7; }
    goto L_12a50cd;
L_12a50cd:
    x_MULSS(&x1_, XLD((R(10)+0x4ull), 4));
    x_ADDSS(&x5_, x1_);
    goto L_12a50d7;
L_12a50d7:
    x1_ = XLD((R(9)+0xb0ull), 4);
    x0_ = XLD((R(9)+0xecull), 4);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x0_, x1_);
    x_MINSS(&x4_, x0_);
    XST((R(9)+0xb0ull), x4_, 4);
    x_SUBSS(&x4_, x1_);
    x1_ = XLD((R(9)+0xdcull), 4);
    R(0) = LD64((R(10)+0x20ull));
    x0_ = x1_;
    x3_ = x4_;
    x_MULSS(&x4_, XLD((R(9)+0xb8ull), 4));
    x_MULSS(&x3_, XLD((R(9)+0xb4ull), 4));
    x_MULSS(&x1_, x4_);
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(9)+0xbcull), 4));
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x10_, x1_);
    x1_ = XLD((R(9)+0xe0ull), 4);
    x_SUBSS(&x9_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(9)+0xc0ull), 4));
    x_MULSS(&x10_, XLD((R(9)+0x7cull), 4));
    x_MULSS(&x9_, XLD((R(9)+0x78ull), 4));
    x_SUBSS(&x2_, x0_);
    x0_ = x1_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x4_, XLD((R(9)+0xc4ull), 4));
    x_MULSS(&x2_, XLD((R(9)+0xe4ull), 4));
    x_ADDSS(&x12_, x1_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x3_, XLD((R(9)+0xc8ull), 4));
    x_SUBSS(&x6_, x2_);
    x_ADDSS(&x11_, x0_);
    x_SUBSS(&x4_, x3_);
    x_MULSS(&x4_, XLD((R(9)+0xe8ull), 4));
    XST((R(0)+R(1)*4), x9_, 4);
    x9_ = XLDS((R(4)+0x30ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x10_, 4);
    x_ADDSS(&x7_, x4_);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x70ull)));
    x10_ = XLDS((R(4)+0x20ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(10)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x6_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x74ull)));
    x_MULSS(&x11_, XLD((R(9)+0x80ull), 4));
    x_MULSS(&x12_, XLD((R(9)+0x84ull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(10)+0x20ull));
    x6_ = XLDS((R(4)+0x50ull), 16);
    XST((R(0)+R(1)*4), x11_, 4);
    x11_ = XLDS((R(4)+0x10ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x12_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x74ull)));
    x12_ = XLDS((R(4)), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(10)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x7_, 4);
    x7_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_12a5240(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12a5240:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(2)+0x18ull));
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(5) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    XSTS((R(4)+0x50ull), x12_, 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    R(3) = (R(0)+R(0)*2);
    XSTS((R(4)+0x20ull), x15_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x74ull)));
    x13_ = XLD((R(7)+R(3)*4+0x8ull), 4);
    x11_ = XLD((R(7)+R(3)*4), 4);
    x0_ = x13_;
    x12_ = XLD((R(7)+R(3)*4+0x4ull), 4);
    R(8) = (R(0)+R(0)*2);
    x7_ = XLD((R(7)+R(8)*4+0x8ull), 4);
    x14_ = XLD((R(7)+R(8)*4), 4);
    x15_ = XLD((R(7)+R(8)*4+0x4ull), 4);
    XSTS((R(4)+0xe0ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x12a52d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = x0_;
    x0_ = x13_;
    R(4) -= 8; STS64(R(4), 0x12a52e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x12a52f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x12a52fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x9cull), 4);
    R(1) = (R(4)+0xe8ull);
    x_SUBSS(&x2_, XLD((R(5)+0xd0ull), 4));
    x3_ = XLD((R(5)+0x98ull), 4);
    x4_ = x0_;
    x_SUBSS(&x3_, XLD((R(5)+0xccull), 4));
    x8_ = x0_;
    x1_ = x9_;
    x0_ = x10_;
    x7_ = x6_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x6_, x2_);
    x2_ = XLD((R(5)+0xa0ull), 4);
    x_SUBSS(&x2_, XLD((R(5)+0xd4ull), 4));
    x_MULSS(&x7_, x3_);
    x_MULSS(&x9_, x3_);
    x_SUBSS(&x7_, x1_);
    x_MULSS(&x8_, x2_);
    x1_ = XLD((R(5)+0xa4ull), 4);
    x_ADDSS(&x9_, x6_);
    x_SUBSS(&x1_, XLD((R(5)+0xd8ull), 4));
    x_MULSS(&x10_, x2_);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x4_, x1_);
    x1_ = x15_;
    x_SUBSS(&x8_, x0_);
    x0_ = x14_;
    x_ADDSS(&x10_, x4_);
    x_ADDSS(&x0_, x8_);
    x_ADDSS(&x1_, x10_);
    x_SUBSS(&x0_, x11_);
    x_SUBSS(&x1_, x12_);
    x_SUBSS(&x0_, x7_);
    x_SUBSS(&x1_, x9_);
    XSTS((R(4)+0xe8ull), x0_, 4);
    XSTS((R(4)+0xecull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x12a53c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_123ec30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x0_;
    x_XORPS(&x2_, x2_);
    x_SUBSS(&x1_, XLD((R(5)+0xa8ull), 4));
    x6_ = x0_;
    x_MINSS(&x1_, XLD(0x20cf6c8ull, 4));
    x_MAXSS(&x2_, x1_);
    x1_ = XLD((R(5)+0xecull), 4);
    x_XORPS(&x1_, XLDS(0x1f70010ull, 16));
    x_MULSS(&x2_, x1_);
    x3_ = XLD((R(5)+0xdcull), 4);
    R(11) = (R(4)+0xc0ull);
    x5_ = XLDS((R(4)+0xe8ull), 4);
    x0_ = x3_;
    x4_ = XLDS((R(4)+0xecull), 4);
    x_MULSS(&x5_, x2_);
    x_MULSS(&x4_, x2_);
    x1_ = x5_;
    x_MULSS(&x9_, x5_);
    x_MULSS(&x1_, XLD((R(5)+0x78ull), 4));
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(5)+0x7cull), 4));
    x_MULSS(&x0_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(5)+0x80ull), 4));
    x_SUBSS(&x11_, x0_);
    x_MULSS(&x3_, x2_);
    x_MULSS(&x7_, x4_);
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(5)+0x84ull), 4));
    x_SUBSS(&x12_, x3_);
    x3_ = XLD((R(5)+0xe0ull), 4);
    x_SUBSS(&x7_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x0_ = x3_;
    x_MULSS(&x0_, x1_);
    x_MULSS(&x8_, x4_);
    x_MULSS(&x7_, XLD((R(5)+0xe4ull), 4));
    x_ADDSS(&x14_, x0_);
    x0_ = XLDS((R(4)+0xe0ull), 4);
    x_MULSS(&x10_, x5_);
    x_SUBSS(&x13_, x7_);
    x_MULSS(&x3_, x2_);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x_SUBSS(&x8_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x_ADDSS(&x15_, x3_);
    x_MULSS(&x8_, XLD((R(5)+0xe8ull), 4));
    XST((R(7)+R(3)*4), x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    XST((R(7)+R(3)*4+0x4ull), x12_, 4);
    x_ADDSS(&x0_, x8_);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x70ull)));
    R(3) = LD64((R(11)+0x30ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(6)+0x18ull));
    XST((R(0)+R(1)*4+0x8ull), x13_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x74ull)));
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(6)+0x18ull));
    XST((R(0)+R(1)*4), x14_, 4);
    x14_ = XLDS((R(4)+0x30ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x15_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x74ull)));
    x15_ = XLDS((R(4)+0x20ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(6)+0x18ull));
    XST((R(0)+R(1)*4+0x8ull), x0_, 4);
    x_SUBSS(&x6_, XLD((R(5)+0xa8ull), 4));
    x0_ = XLDS(0x1f6d944ull, 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12a5560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x2_ = c->x[2];
L_12a5560:
    x_MULSS(&x2_, XLD((R(1)+0xb0ull), 4));
    R(0) = R(2);
    x0_ = x2_;
    x_MULSS(&x2_, XLD((R(1)+0xb8ull), 4));
    x_MULSS(&x0_, XLD((R(1)+0xb4ull), 4));
    XST((R(2)+0x4ull), x2_, 4);
    XST((R(2)), x0_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[2] = x2_; return;
}

void F_12a5590(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_12a5590:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1ef7bf0ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a55b2; }
    goto L_12a55a8;
L_12a55a8:
    R(2) = (uint32_t)(0x120ull);
    R(4) -= 8; STS64(R(4), 0x12a55b2ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_12a55b2;
L_12a55b2:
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

void F_12a55c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12a55c0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(1)+0x60ull));
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x0_ = XLD((R(8)+0x1cull), 8);
    XST((R(1)+0xd8ull), x0_, 8);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    R(0) = LD64((R(1)+0x68ull));
    XSTS((R(4)+0x60ull), x12_, 16);
    XSTS((R(4)+0x50ull), x13_, 16);
    XSTS((R(4)+0x40ull), x14_, 16);
    x0_ = XLD((R(0)+0x1cull), 8);
    XST((R(1)+0xe0ull), x0_, 8);
    x11_ = XLD((R(8)+0x94ull), 4);
    XST((R(1)+0xe8ull), x11_, 4);
    x0_ = XLD((R(0)+0x94ull), 4);
    XST((R(1)+0xecull), x0_, 4);
    x5_ = XLD((R(8)+0xa4ull), 4);
    XST((R(1)+0xf0ull), x5_, 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    XSTS((R(4)+0x30ull), x15_, 16);
    x0_ = XLD((R(0)+0xa4ull), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    XST((R(1)+0xf4ull), x0_, 4);
    R(8) = LD64((R(7)+0x20ull));
    R(2) = LD64((R(2)+0x18ull));
    R(1) = (R(0)+R(0)*2);
    XSTS((R(4)+0xf0ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    x0_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x6_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    x13_ = XLD((R(8)+R(1)*4), 4);
    x14_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    R(1) = (R(0)+R(0)*2);
    x10_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x9_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    x15_ = XLD((R(8)+R(1)*4), 4);
    XSTS((R(4)+0xf8ull), x0_, 4);
    x0_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    XSTS((R(4)+0x100ull), x0_, 4);
    x0_ = x6_;
    XSTS((R(4)+0x2cull), x11_, 4);
    XSTS((R(4)+0x108ull), x5_, 4);
    XSTS((R(4)+0x24ull), x6_, 4);
    XSTS((R(4)+0x28ull), x10_, 4);
    R(4) -= 8; STS64(R(4), 0x12a56ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12a570aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x9_;
    R(4) -= 8; STS64(R(4), 0x12a5716ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    x0_ = x9_;
    R(4) -= 8; STS64(R(4), 0x12a5723ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(3)+0xa4ull), 4);
    x4_ = x0_;
    x_SUBSS(&x2_, XLD((R(3)+0xd8ull), 4));
    x3_ = XLD((R(3)+0xa8ull), 4);
    x_SUBSS(&x3_, XLD((R(3)+0xdcull), 4));
    x5_ = x2_;
    x_MULSS(&x2_, x7_);
    x1_ = x3_;
    x_MULSS(&x5_, x6_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x3_, x6_);
    x_SUBSS(&x5_, x1_);
    x_ADDSS(&x3_, x2_);
    XST((R(3)+0xc8ull), x5_, 4);
    XST((R(3)+0xccull), x3_, 4);
    x1_ = XLD((R(3)+0xacull), 4);
    x2_ = XLD((R(3)+0xb0ull), 4);
    x_SUBSS(&x1_, XLD((R(3)+0xe0ull), 4));
    x_SUBSS(&x2_, XLD((R(3)+0xe4ull), 4));
    x12_ = x1_;
    x_MULSS(&x12_, x4_);
    x0_ = x2_;
    x6_ = XLDS((R(4)+0xf0ull), 4);
    x7_ = x3_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x2_, x4_);
    x4_ = x5_;
    x_SUBSS(&x12_, x0_);
    x_MULSS(&x1_, x8_);
    x8_ = XLDS(0x1f70010ull, 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x1_, x11_);
    XST((R(3)+0xd0ull), x12_, 4);
    x11_ = x3_;
    x3_ = XLDS((R(4)+0x108ull), 4);
    x_MULSS(&x11_, x7_);
    x_XORPS(&x7_, x8_);
    x0_ = x2_;
    x_MULSS(&x4_, x7_);
    x_MULSS(&x0_, x2_);
    XST((R(3)+0xd4ull), x2_, 4);
    x_MULSS(&x11_, x3_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x4_, x3_);
    x_MULSS(&x7_, x3_);
    x_ADDSS(&x11_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x0_, x6_);
    x6_ = x5_;
    x_MULSS(&x6_, x5_);
    x_SUBSS(&x7_, x2_);
    x_SUBSS(&x4_, x0_);
    x_MULSS(&x5_, x3_);
    x0_ = x12_;
    x_MULSS(&x6_, x3_);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x6_, x1_);
    x1_ = XLDS((R(4)+0xf0ull), 4);
    x_MULSS(&x12_, x1_);
    x2_ = x1_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x2_, x3_);
    x_ADDSS(&x12_, x5_);
    x_XORPS(&x5_, x5_);
    x_ADDSS(&x6_, x0_);
    x0_ = XLD((R(3)+0x98ull), 4);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_12a59b8; }
    goto L_12a5891;
L_12a5891:
    x7_ = XLDS(0x1f6db88ull, 4);
    x3_ = x6_;
    x0_ = x4_;
    x_MULSS(&x3_, x11_);
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x5_).f[0]);
    if (CC_P(&F)) { goto L_12a58b3; }
    goto L_12a58b1;
L_12a58b1:
    if (CC_E(&F)) { goto L_12a58bd; }
    goto L_12a58b3;
L_12a58b3:
    x0_ = x7_;
    x_DIVSS(&x0_, x3_);
    x3_ = x0_;
    goto L_12a58bd;
L_12a58bd:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = x3_;
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    ST32((R(3)+0x100ull), (uint64_t)(uint32_t)R(0));
    ST64((R(3)+0x10cull), R(0));
    ST64((R(3)+0x114ull), R(0));
    x0_ = x3_;
    x_XORPS(&x1_, x8_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x3_, x11_);
    XST((R(3)+0x104ull), x1_, 4);
    XST((R(3)+0xfcull), x1_, 4);
    XST((R(3)+0xf8ull), x0_, 4);
    XST((R(3)+0x108ull), x3_, 4);
    if (CC_BE(&F)) { goto L_12a5918; }
    goto L_12a590f;
L_12a590f:
    x1_ = x7_;
    x_DIVSS(&x1_, x2_);
    goto L_12a591b;
L_12a5918:
    x_XORPS(&x1_, x1_);
    goto L_12a591b;
L_12a591b:
    x0_ = XLD((R(3)+0x98ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6de98ull, 4));
    x3_ = XLD((R(7)), 4);
    x_SUBSS(&x9_, XLDS((R(4)+0x24ull), 4));
    x4_ = x0_;
    x_MULSS(&x4_, x1_);
    x_ADDSS(&x1_, x1_);
    x_SUBSS(&x9_, XLD((R(3)+0xb4ull), 4));
    x_MULSS(&x4_, x0_);
    x_MULSS(&x1_, XLD((R(3)+0x9cull), 4));
    x_MULSS(&x1_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x1_, x3_);
    rt_ucomi(&F, x1_.f[0], (x5_).f[0]);
    if (CC_P(&F)) { goto L_12a5975; }
    goto L_12a596e;
L_12a596e:
    if (CC_NE(&F)) { goto L_12a5975; }
    goto L_12a5970;
L_12a5970:
    x_XORPS(&x0_, x0_);
    goto L_12a597c;
L_12a5975:
    x0_ = x7_;
    x_DIVSS(&x0_, x1_);
    goto L_12a597c;
L_12a597c:
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x2_, x0_);
    XST((R(3)+0xb8ull), x0_, 4);
    x_MULSS(&x3_, x4_);
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    x_MULSS(&x3_, x0_);
    XST((R(3)+0xa0ull), x3_, 4);
    if (CC_P(&F)) { goto L_12a59a4; }
    goto L_12a59a2;
L_12a59a2:
    if (CC_E(&F)) { goto L_12a59ab; }
    goto L_12a59a4;
L_12a59a4:
    x_DIVSS(&x7_, x2_);
    x5_ = x7_;
    goto L_12a59ab;
L_12a59ab:
    XST((R(3)+0x118ull), x5_, 4);
    goto L_12a5b5a;
L_12a59b8:
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    if (CC_P(&F)) { goto L_12a5a3a; }
    goto L_12a59bd;
L_12a59bd:
    if (CC_NE(&F)) { goto L_12a5a3a; }
    goto L_12a59bf;
L_12a59bf:
    x3_ = x6_;
    x0_ = x4_;
    x_MULSS(&x3_, x11_);
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x5_).f[0]);
    if (CC_P(&F)) { goto L_12a59d9; }
    goto L_12a59d7;
L_12a59d7:
    if (CC_E(&F)) { goto L_12a59e8; }
    goto L_12a59d9;
L_12a59d9:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x3_);
    x3_ = x0_;
    goto L_12a59e8;
L_12a59e8:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = x3_;
    x0_ = x3_;
    ST32((R(3)+0x100ull), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x1_, x8_);
    x_MULSS(&x0_, x6_);
    ST64((R(3)+0x10cull), R(0));
    x_MULSS(&x1_, x4_);
    ST64((R(3)+0x114ull), R(0));
    x_MULSS(&x3_, x11_);
    XST((R(3)+0x104ull), x1_, 4);
    XST((R(3)+0xfcull), x1_, 4);
    XST((R(3)+0xf8ull), x0_, 4);
    XST((R(3)+0x108ull), x3_, 4);
    goto L_12a5b4e;
L_12a5a3a:
    x10_ = x2_;
    x0_ = x12_;
    x_MULSS(&x0_, x12_);
    x8_ = x12_;
    x_MULSS(&x10_, x6_);
    x9_ = x12_;
    x_MULSS(&x8_, x7_);
    x_SUBSS(&x10_, x0_);
    x_MULSS(&x9_, x4_);
    x0_ = x2_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x8_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x9_, x0_);
    x3_ = x8_;
    x_MULSS(&x3_, x4_);
    x0_ = x10_;
    x_MULSS(&x0_, x11_);
    x1_ = x9_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x5_).f[0]);
    if (CC_P(&F)) { goto L_12a5aa3; }
    goto L_12a5aa1;
L_12a5aa1:
    if (CC_E(&F)) { goto L_12a5ab2; }
    goto L_12a5aa3;
L_12a5aa3:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x3_);
    x3_ = x0_;
    goto L_12a5ab2;
L_12a5ab2:
    x0_ = x7_;
    x_MULSS(&x2_, x11_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x7_, x4_);
    x_MULSS(&x6_, x11_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x10_, x3_);
    x_MULSS(&x8_, x3_);
    x_MULSS(&x9_, x3_);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x12_, x11_);
    x_SUBSS(&x6_, x4_);
    x_MULSS(&x2_, x3_);
    x_SUBSS(&x7_, x12_);
    XST((R(3)+0xf8ull), x10_, 4);
    x10_ = XLDS((R(4)+0x28ull), 4);
    XST((R(3)+0xfcull), x8_, 4);
    x_MULSS(&x6_, x3_);
    x_MULSS(&x7_, x3_);
    XST((R(3)+0x118ull), x6_, 4);
    XST((R(3)+0x100ull), x9_, 4);
    XST((R(3)+0x104ull), x8_, 4);
    XST((R(3)+0x108ull), x2_, 4);
    XST((R(3)+0x10cull), x7_, 4);
    XST((R(3)+0x110ull), x9_, 4);
    XST((R(3)+0x114ull), x7_, 4);
    goto L_12a5b4e;
L_12a5b4e:
    ST32((R(3)+0xa0ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0xb8ull), (uint64_t)(uint32_t)R(0));
    goto L_12a5b5a;
L_12a5b5a:
    { uint64_t a_ = LD8((R(7)+0x14ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a5c58; }
    goto L_12a5b64;
L_12a5b64:
    x1_ = XLD((R(7)+0x8ull), 4);
    x0_ = x1_;
    x4_ = x1_;
    x_MULSS(&x0_, XLD((R(3)+0xc0ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0xc4ull), 4));
    x_MULSS(&x4_, XLD((R(3)+0xbcull), 4));
    x3_ = x0_;
    XST((R(3)+0xc0ull), x0_, 4);
    x0_ = x0_;
    x_MULSS(&x0_, XLDS((R(4)+0x2cull), 4));
    XST((R(3)+0xc4ull), x1_, 4);
    x1_ = x4_;
    x_MULSS(&x1_, XLDS((R(4)+0x2cull), 4));
    x2_ = XLD((R(3)+0xc4ull), 4);
    x_SUBSS(&x14_, x0_);
    XST((R(3)+0xbcull), x4_, 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(3)+0xccull), 4));
    x_SUBSS(&x13_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(3)+0xc8ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0xf8ull), 4);
    x_ADDSS(&x1_, x2_);
    x_MULSS(&x1_, XLDS((R(4)+0x108ull), 4));
    x_SUBSS(&x0_, x1_);
    x1_ = x4_;
    x_MULSS(&x4_, XLD((R(3)+0xd4ull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0x20ull), 4));
    XSTS((R(4)+0xf8ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x3_, XLD((R(3)+0xd0ull), 4));
    x_MULSS(&x0_, XLDS((R(4)+0x20ull), 4));
    x_ADDSS(&x15_, x1_);
    x_SUBSS(&x3_, x4_);
    x_ADDSS(&x10_, x0_);
    x0_ = XLDS((R(4)+0x100ull), 4);
    x_ADDSS(&x3_, x2_);
    x_MULSS(&x3_, XLDS((R(4)+0xf0ull), 4));
    x_ADDSS(&x0_, x3_);
    XSTS((R(4)+0x100ull), x0_, 4);
    goto L_12a5c69;
L_12a5c58:
    ST64((R(3)+0xbcull), 0x0ull);
    ST32((R(3)+0xc4ull), (uint64_t)(uint32_t)R(0));
    goto L_12a5c69;
L_12a5c69:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x70ull)));
    R(11) = (R(4)+0xd8ull);
    x_MULSS(&x13_, XLD((R(3)+0x78ull), 4));
    x_MULSS(&x14_, XLD((R(3)+0x7cull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    x0_ = XLDS((R(4)+0xf8ull), 4);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    XST((R(0)+R(1)*4), x13_, 4);
    x13_ = XLDS((R(4)+0x50ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x14_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x70ull)));
    x14_ = XLDS((R(4)+0x40ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    x_MULSS(&x15_, XLD((R(3)+0x80ull), 4));
    x_MULSS(&x10_, XLD((R(3)+0x84ull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    x0_ = XLDS((R(4)+0x100ull), 4);
    XST((R(0)+R(1)*4), x15_, 4);
    x15_ = XLDS((R(4)+0x30ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x10_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x0_, 4);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12a5d40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12a5d40:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = LD64((R(2)+0x20ull));
    x_XORPS(&x0_, x0_);
    x1_ = XLD((R(1)+0x98ull), 4);
    R(10) = R(1);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x4_ = XLD((R(1)+0xe8ull), 4);
    x5_ = XLD((R(1)+0xf0ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(1)+0xf4ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(1)+0xecull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    XSTS((R(4)+0x20ull), x13_, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    R(8) = (R(0)+R(0)*2);
    XSTS((R(4)+0xb0ull), x4_, 4);
    x9_ = XLD((R(9)+R(8)*4+0x8ull), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x74ull)));
    x12_ = XLD((R(9)+R(8)*4), 4);
    x13_ = XLD((R(9)+R(8)*4+0x4ull), 4);
    XSTS((R(4)+0xb8ull), x5_, 4);
    R(8) = (R(0)+R(0)*2);
    XSTS((R(4)+0xc0ull), x6_, 4);
    x10_ = XLD((R(9)+R(8)*4+0x8ull), 4);
    x11_ = XLD((R(9)+R(8)*4+0x4ull), 4);
    x14_ = x10_;
    x15_ = XLD((R(9)+R(8)*4), 4);
    x_SUBSS(&x14_, x9_);
    XSTS((R(4)+0xc8ull), x11_, 4);
    if (CC_BE(&F)) { goto L_12a5f8c; }
    goto L_12a5e1d;
L_12a5e1d:
    x3_ = XLDS(0x1f70010ull, 4);
    x1_ = XLD((R(1)+0xc4ull), 4);
    x0_ = XLD((R(1)+0x118ull), 4);
    x2_ = x1_;
    x_MULSS(&x2_, XLD((R(1)+0xb8ull), 4));
    x_XORPS(&x0_, x3_);
    x_ADDSS(&x14_, XLD((R(1)+0xa0ull), 4));
    x_ADDSS(&x2_, x14_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x1_, x2_);
    x0_ = x2_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x0_, x5_);
    XST((R(1)+0xc4ull), x1_, 4);
    x_ADDSS(&x10_, x2_);
    x_SUBSS(&x9_, x0_);
    x8_ = x10_;
    x2_ = x10_;
    x_MULSS(&x8_, XLD((R(1)+0xd0ull), 4));
    x_XORPS(&x2_, x3_);
    x_MULSS(&x2_, XLD((R(1)+0xd4ull), 4));
    x1_ = x9_;
    x_ADDSS(&x8_, x11_);
    x_XORPS(&x1_, x3_);
    x_MULSS(&x1_, XLD((R(1)+0xccull), 4));
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(1)+0xc8ull), 4));
    x_ADDSS(&x2_, x15_);
    x_SUBSS(&x8_, x13_);
    x_SUBSS(&x2_, x12_);
    x_SUBSS(&x8_, x0_);
    x_SUBSS(&x2_, x1_);
    x11_ = x8_;
    x_MULSS(&x8_, XLD((R(1)+0x108ull), 4));
    x_MULSS(&x11_, XLD((R(1)+0x104ull), 4));
    x0_ = x2_;
    x_MULSS(&x2_, XLD((R(1)+0xfcull), 4));
    x_MULSS(&x0_, XLD((R(1)+0xf8ull), 4));
    x_ADDSS(&x8_, x2_);
    x_ADDSS(&x11_, x0_);
    x_XORPS(&x8_, x3_);
    x1_ = x8_;
    x_ADDSS(&x1_, XLD((R(1)+0xc0ull), 4));
    x_XORPS(&x11_, x3_);
    x0_ = x11_;
    x2_ = x11_;
    x_ADDSS(&x0_, XLD((R(1)+0xbcull), 4));
    x_MULSS(&x2_, x4_);
    XST((R(1)+0xc0ull), x1_, 4);
    x1_ = x8_;
    XST((R(1)+0xbcull), x0_, 4);
    x_SUBSS(&x12_, x2_);
    x_MULSS(&x1_, XLD((R(1)+0xc8ull), 4));
    x0_ = x8_;
    x_MULSS(&x0_, x4_);
    x2_ = x8_;
    x_MULSS(&x2_, XLD((R(1)+0xd0ull), 4));
    x_SUBSS(&x13_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(1)+0xccull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(1)+0xd4ull), 4));
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x2_, x6_);
    goto L_12a6120;
L_12a5f8c:
    x5_ = XLDS(0x1f70010ull, 4);
    x6_ = x10_;
    x_XORPS(&x6_, x5_);
    x4_ = x10_;
    x_MULSS(&x6_, XLD((R(1)+0xd4ull), 4));
    x2_ = x14_;
    x_MULSS(&x4_, XLD((R(1)+0xd0ull), 4));
    x1_ = x9_;
    x_MULSS(&x2_, XLD((R(1)+0x110ull), 4));
    x_XORPS(&x1_, x5_);
    x_MULSS(&x1_, XLD((R(1)+0xccull), 4));
    x_ADDSS(&x6_, x15_);
    x_ADDSS(&x4_, x11_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(1)+0xc8ull), 4));
    x3_ = x14_;
    x_MULSS(&x3_, XLD((R(1)+0x114ull), 4));
    x_SUBSS(&x6_, x12_);
    x_MULSS(&x14_, XLD((R(1)+0x118ull), 4));
    x_SUBSS(&x4_, x13_);
    x_SUBSS(&x6_, x1_);
    x_SUBSS(&x4_, x0_);
    x11_ = x6_;
    x8_ = x6_;
    x_MULSS(&x11_, XLD((R(1)+0xf8ull), 4));
    x_MULSS(&x8_, XLD((R(1)+0xfcull), 4));
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(1)+0x104ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(1)+0x108ull), 4));
    x_MULSS(&x6_, XLD((R(1)+0x100ull), 4));
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x4_, XLD((R(1)+0x10cull), 4));
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x11_, x2_);
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x8_, x3_);
    x_XORPS(&x11_, x5_);
    x0_ = x11_;
    x_ADDSS(&x6_, x14_);
    x_ADDSS(&x0_, XLD((R(1)+0xbcull), 4));
    x_XORPS(&x8_, x5_);
    x1_ = x8_;
    x2_ = x8_;
    x_ADDSS(&x1_, XLD((R(1)+0xc0ull), 4));
    x_XORPS(&x6_, x5_);
    XST((R(1)+0xbcull), x0_, 4);
    x0_ = x6_;
    x_ADDSS(&x0_, XLD((R(1)+0xc4ull), 4));
    XST((R(1)+0xc0ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x1_, XLDS((R(4)+0xb0ull), 4));
    XST((R(1)+0xc4ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, XLDS((R(4)+0xb0ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0xd0ull), 4));
    x_SUBSS(&x12_, x1_);
    x_SUBSS(&x13_, x0_);
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(1)+0xc8ull), 4));
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(1)+0xccull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(1)+0xd4ull), 4));
    x_SUBSS(&x2_, x0_);
    x_ADDSS(&x1_, x6_);
    x_ADDSS(&x2_, x6_);
    x_MULSS(&x1_, XLDS((R(4)+0xb8ull), 4));
    x_MULSS(&x2_, XLDS((R(4)+0xc0ull), 4));
    goto L_12a6120;
L_12a6120:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    R(11) = (R(4)+0xa8ull);
    x_MULSS(&x12_, XLD((R(1)+0x78ull), 4));
    x_SUBSS(&x9_, x1_);
    x_MULSS(&x13_, XLD((R(1)+0x7cull), 4));
    x_ADDSS(&x10_, x2_);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(2)+0x20ull));
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x0_ = x7_;
    x14_ = XLDS((R(4)+0x10ull), 16);
    x_MULSS(&x7_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    XST((R(0)+R(1)*4), x12_, 4);
    x_ADDSS(&x7_, XLDS((R(4)+0xc8ull), 4));
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x13_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+0x70ull)));
    x13_ = XLDS((R(4)+0x20ull), 16);
    x_MULSS(&x0_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(2)+0x20ull));
    x_ADDSS(&x0_, x15_);
    x15_ = XLDS((R(4)), 16);
    XST((R(0)+R(1)*4+0x8ull), x9_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+0x74ull)));
    x_MULSS(&x7_, XLD((R(10)+0x84ull), 4));
    x_MULSS(&x0_, XLD((R(10)+0x80ull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(2)+0x20ull));
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    XST((R(0)+R(1)*4), x0_, 4);
    XST((R(0)+R(1)*4+0x4ull), x7_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+0x74ull)));
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(2)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12a6200(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12a6200:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(2)+0x18ull));
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    R(5) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x74ull)));
    x6_ = XLD((R(6)+R(5)*4+0x8ull), 4);
    x14_ = XLD((R(6)+R(5)*4), 4);
    x15_ = XLD((R(6)+R(5)*4+0x4ull), 4);
    R(8) = (R(0)+R(0)*2);
    XSTS((R(4)+0x178ull), x6_, 4);
    x0_ = XLD((R(6)+R(8)*4), 4);
    x7_ = XLD((R(6)+R(8)*4+0x8ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(6)+R(8)*4+0x4ull), 4);
    XSTS((R(4)+0x2cull), x0_, 4);
    x0_ = x6_;
    XSTS((R(4)+0x34ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x12a62b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(4)+0x160ull), x0_, 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12a62c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x12a62cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x12a62d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(4)+0x160ull), 4);
    x3_ = x0_;
    x2_ = XLD((R(3)+0xa4ull), 4);
    x8_ = x3_;
    x_SUBSS(&x2_, XLD((R(3)+0xd8ull), 4));
    x1_ = XLD((R(3)+0xa8ull), 4);
    x12_ = x6_;
    x_SUBSS(&x1_, XLD((R(3)+0xdcull), 4));
    x0_ = XLD((R(3)+0xf4ull), 4);
    x13_ = XLD((R(3)+0xecull), 4);
    x9_ = XLD((R(3)+0xf0ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x0_, x1_);
    x_MULSS(&x6_, x1_);
    x1_ = XLD((R(3)+0xb0ull), 4);
    x_SUBSS(&x1_, XLD((R(3)+0xe4ull), 4));
    x_MULSS(&x5_, x2_);
    x_MULSS(&x12_, x2_);
    x2_ = XLD((R(3)+0xacull), 4);
    x_ADDSS(&x5_, x6_);
    x_SUBSS(&x2_, XLD((R(3)+0xe0ull), 4));
    x_SUBSS(&x12_, x0_);
    x_MULSS(&x3_, x1_);
    x0_ = x10_;
    x_MULSS(&x0_, x1_);
    x4_ = x5_;
    x_MULSS(&x4_, x5_);
    x1_ = x13_;
    x_ADDSS(&x1_, XLD((R(3)+0xe8ull), 4));
    x_MULSS(&x10_, x2_);
    x_MULSS(&x4_, x9_);
    x_ADDSS(&x10_, x3_);
    x_MULSS(&x8_, x2_);
    x3_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x4_, x1_);
    XSTS((R(4)+0x160ull), x5_, 4);
    x_SUBSS(&x8_, x0_);
    x0_ = x10_;
    XSTS((R(4)+0x24ull), x10_, 4);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x4_, x0_);
    x6_ = XLDS((R(4)+0x2cull), 4);
    x2_ = x5_;
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    x_ADDSS(&x6_, x10_);
    x11_ = x2_;
    XSTS((R(4)+0x170ull), x4_, 4);
    x_MULSS(&x2_, x9_);
    x0_ = x8_;
    x_MULSS(&x0_, x10_);
    x7_ = x12_;
    x_MULSS(&x7_, x12_);
    x_SUBSS(&x6_, x15_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x7_, x9_);
    x_MULSS(&x11_, x12_);
    x_SUBSS(&x6_, x5_);
    x_ADDSS(&x7_, x1_);
    XSTS((R(4)+0x50ull), x4_, 4);
    x1_ = x12_;
    x_MULSS(&x11_, x9_);
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x11_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x3_);
    x_XORPS(&x10_, x10_);
    x_SUBSS(&x2_, x0_);
    XSTS((R(4)+0x5cull), x11_, 4);
    x0_ = x8_;
    XSTS((R(4)+0x54ull), x11_, 4);
    x_MULSS(&x0_, x8_);
    XSTS((R(4)+0x68ull), x2_, 4);
    x_MULSS(&x0_, x3_);
    XSTS((R(4)+0x58ull), x2_, 4);
    x_ADDSS(&x7_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x20ull), x7_, 4);
    x0_ = x3_;
    XSTS((R(4)+0x60ull), x7_, 4);
    x_ADDSS(&x0_, x9_);
    x9_ = XLDS((R(4)+0x28ull), 4);
    x_ADDSS(&x9_, x8_);
    XSTS((R(4)+0x6cull), x1_, 4);
    XSTS((R(4)+0x64ull), x1_, 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLD((R(3)+0x98ull), 4);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_12a65eb; }
    goto L_12a64cb;
L_12a64cb:
    x_SUBSS(&x9_, x14_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x9_, x12_);
    x1_ = x9_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_12a64fd; }
    goto L_12a64f1;
L_12a64f1:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    x4_ = x0_;
    goto L_12a6511;
L_12a64fd:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x12a6505ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(4)+0x160ull), 4);
    x4_ = x0_;
    goto L_12a6511;
L_12a6511:
    x2_ = x7_;
    x1_ = x11_;
    x_MULSS(&x2_, XLDS((R(4)+0x170ull), 4));
    x_XORPS(&x3_, x3_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_P(&F)) { goto L_12a6535; }
    goto L_12a6533;
L_12a6533:
    if (CC_E(&F)) { goto L_12a6544; }
    goto L_12a6535;
L_12a6535:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x2_);
    x2_ = x0_;
    goto L_12a6544;
L_12a6544:
    x0_ = x6_;
    x7_ = x9_;
    x_MULSS(&x7_, XLDS((R(4)+0x20ull), 4));
    x_MULSS(&x6_, XLDS((R(4)+0x170ull), 4));
    x_MULSS(&x0_, x11_);
    x_MULSS(&x9_, x11_);
    x_SUBSS(&x7_, x0_);
    x_SUBSS(&x6_, x9_);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x6_, x2_);
    x_XORPS(&x7_, XLDS(0x1f70010ull, 16));
    x2_ = XLD((R(3)+0xe8ull), 4);
    x1_ = x7_;
    x_XORPS(&x6_, XLDS(0x1f70010ull, 16));
    x_MULSS(&x1_, XLD((R(3)+0x78ull), 4));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(3)+0x7cull), 4));
    x_MULSS(&x5_, x7_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x2_);
    x2_ = XLDS((R(4)+0x178ull), 4);
    x_SUBSS(&x14_, x1_);
    x_MULSS(&x12_, x6_);
    x_MULSS(&x8_, x6_);
    x_SUBSS(&x15_, x0_);
    x_SUBSS(&x12_, x5_);
    x5_ = XLDS((R(4)+0x24ull), 4);
    x_MULSS(&x5_, x7_);
    x_MULSS(&x12_, XLD((R(3)+0xf0ull), 4));
    x_SUBSS(&x8_, x5_);
    x_SUBSS(&x2_, x12_);
    goto L_12a67ac;
L_12a65eb:
    x7_ = x9_;
    x9_ = x6_;
    x6_ = XLDS((R(4)+0x34ull), 4);
    x_SUBSS(&x7_, x14_);
    x_SUBSS(&x6_, XLDS((R(4)+0x178ull), 4));
    x0_ = x9_;
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x7_, x12_);
    x_SUBSS(&x6_, XLD((R(3)+0xb4ull), 4));
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_12a6639; }
    goto L_12a6630;
L_12a6630:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_12a664a;
L_12a6639:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x12a6641ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLDS((R(4)+0x170ull), 4);
    goto L_12a664a;
L_12a664a:
    XSTS((R(4)+0x168ull), x0_, 4);
    x3_ = x6_;
    x0_ = XLDS((R(4)+0x38ull), 4);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    x_ANDPS(&x3_, XLDS(0x1f6ffe0ull, 16));
    XSTS((R(4)+0x170ull), x3_, 4);
    XSTS((R(4)+0x40ull), x7_, 4);
    XSTS((R(4)+0x44ull), x9_, 4);
    XSTS((R(4)+0x48ull), x6_, 4);
    if (CC_BE(&F)) { goto L_12a66bf; }
    goto L_12a6685;
L_12a6685:
    R(8) = (R(4)+0x40ull);
    R(2) = (R(4)+0x78ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x12a6699ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_12942e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f70010ull, 4);
    x3_ = XLDS((R(4)+0x170ull), 4);
    x10_ = XLD((R(0)+0x8ull), 4);
    x6_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x10_, x0_);
    x7_ = XLD((R(0)), 4);
    goto L_12a6722;
L_12a66bf:
    x2_ = XLDS((R(4)+0x20ull), 4);
    x0_ = x11_;
    x1_ = x2_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_P(&F)) { goto L_12a66e1; }
    goto L_12a66df;
L_12a66df:
    if (CC_E(&F)) { goto L_12a66f0; }
    goto L_12a66e1;
L_12a66e1:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    x1_ = x0_;
    goto L_12a66f0;
L_12a66f0:
    x0_ = x7_;
    x6_ = x9_;
    x_MULSS(&x6_, x4_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x7_, x2_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x9_, x11_);
    x0_ = XLDS(0x1f70010ull, 4);
    x_SUBSS(&x7_, x9_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x7_, x1_);
    goto L_12a6722;
L_12a6722:
    x2_ = XLD((R(3)+0xe8ull), 4);
    x_XORPS(&x6_, x0_);
    x4_ = XLDS((R(4)+0x168ull), 4);
    x_XORPS(&x7_, x0_);
    x1_ = x7_;
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(3)+0x78ull), 4));
    x_MULSS(&x0_, XLD((R(3)+0x7cull), 4));
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x2_);
    x2_ = XLDS((R(4)+0x178ull), 4);
    x_SUBSS(&x14_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x15_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLDS((R(4)+0x160ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLDS((R(4)+0x24ull), 4));
    x_ADDSS(&x1_, x10_);
    x_MULSS(&x1_, XLD((R(3)+0xf0ull), 4));
    x_SUBSS(&x2_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, x8_);
    x8_ = x1_;
    x_SUBSS(&x8_, x0_);
    x_ADDSS(&x8_, x10_);
    goto L_12a67ac;
L_12a67ac:
    x_MULSS(&x7_, XLD((R(3)+0x80ull), 4));
    x0_ = x13_;
    x_MULSS(&x6_, XLD((R(3)+0x84ull), 4));
    x_MULSS(&x8_, XLDS((R(4)+0x30ull), 4));
    XST((R(6)+R(5)*4), x14_, 4);
    XST((R(6)+R(5)*4+0x4ull), x15_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x70ull)));
    x_ADDSS(&x8_, XLDS((R(4)+0x34ull), 4));
    x_MULSS(&x0_, x7_);
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x13_, x6_);
    R(0) = LD64((R(7)+0x18ull));
    x_ADDSS(&x0_, XLDS((R(4)+0x28ull), 4));
    x_ADDSS(&x13_, XLDS((R(4)+0x2cull), 4));
    XST((R(0)+R(1)*4+0x8ull), x2_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x18ull));
    XST((R(0)+R(1)*4), x0_, 4);
    x0_ = XLDS(0x1f6d944ull, 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    XST((R(0)+R(1)*4+0x4ull), x13_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x18ull));
    XST((R(0)+R(1)*4+0x8ull), x8_, 4);
    if (CC_B(&F)) { goto L_12a684c; }
    goto L_12a683b;
L_12a683b:
    x0_ = XLDS(0x1f6d998ull, 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_12a684c; }
    goto L_12a6848;
L_12a6848:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_12a684e;
L_12a684c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_12a684e;
L_12a684e:
    R(11) = (R(4)+0x138ull);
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
    R(7) = v_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12a68a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5];
L_12a68a0:
    R(0) = LD64((R(1)+0x60ull));
    x3_ = XLD((R(1)+0xa8ull), 4);
    x2_ = XLD((R(1)+0xa4ull), 4);
    x0_ = x3_;
    x1_ = x2_;
    x5_ = XLD((R(0)+0x14ull), 4);
    x_MULSS(&x1_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x3_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x5_, x2_);
    x_SUBSS(&x1_, x0_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x1_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x5_, XLD((R(0)+0x10ull), 4));
    R(0) = R(2);
    XST((R(2)), x1_, 4);
    XST((R(2)+0x4ull), x5_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; return;
}

void F_12a68f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5];
L_12a68f0:
    R(0) = LD64((R(1)+0x68ull));
    x3_ = XLD((R(1)+0xb0ull), 4);
    x2_ = XLD((R(1)+0xacull), 4);
    x0_ = x3_;
    x1_ = x2_;
    x5_ = XLD((R(0)+0x14ull), 4);
    x_MULSS(&x1_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x3_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x5_, x2_);
    x_SUBSS(&x1_, x0_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x1_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x5_, XLD((R(0)+0x10ull), 4));
    R(0) = R(2);
    XST((R(2)), x1_, 4);
    XST((R(2)+0x4ull), x5_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; return;
}

void F_12a6940(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_12a6940:
    x0_ = XLD((R(1)+0xbcull), 4);
    R(0) = R(2);
    x1_ = XLD((R(1)+0xc0ull), 4);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x2_);
    XST((R(2)), x0_, 4);
    XST((R(2)+0x4ull), x1_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12a6970(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12a6970:
    x_MULSS(&x1_, XLD((R(1)+0xc4ull), 4));
    x0_ = x1_;
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12a6980(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12a6980:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(1)+0x68ull));
    R(3) = R(1);
    R(9) = LD64((R(1)+0x60ull));
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x0_ = XLD((R(9)+0x1cull), 8);
    XST((R(1)+0xd8ull), x0_, 8);
    x0_ = XLD((R(8)+0x1cull), 8);
    XST((R(1)+0xe0ull), x0_, 8);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    R(0) = (uint32_t)(LD32((R(9)+0x94ull)));
    ST32((R(1)+0xe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x94ull)));
    ST32((R(1)+0xecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xa4ull)));
    ST32((R(1)+0xf0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xa4ull)));
    XSTS((R(4)+0x50ull), x12_, 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    ST32((R(1)+0xf4ull), (uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(2)+0x18ull));
    R(2) = LD64((R(2)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    x0_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    x7_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x10_ = XLD((R(8)+R(1)*4), 4);
    x11_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x13_ = XLD((R(2)+R(1)*4), 4);
    x14_ = XLD((R(2)+R(1)*4+0x4ull), 4);
    R(1) = (R(0)+R(0)*2);
    x12_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x6_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x15_ = XLD((R(2)+R(1)*4), 4);
    XSTS((R(4)+0xe0ull), x0_, 4);
    x0_ = XLD((R(8)+R(1)*4), 4);
    XSTS((R(4)+0xf8ull), x0_, 4);
    x0_ = XLD((R(2)+R(1)*4+0x4ull), 4);
    XSTS((R(4)+0xf0ull), x0_, 4);
    x0_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    XSTS((R(4)+0xe8ull), x0_, 4);
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x12a6aafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x12a6abbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12a6ac6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12a6ad2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(3)+0xa8ull), 4);
    x5_ = x0_;
    x_SUBSS(&x2_, XLD((R(3)+0xdcull), 4));
    x4_ = XLD((R(3)+0xa4ull), 4);
    x_SUBSS(&x4_, XLD((R(3)+0xd8ull), 4));
    x1_ = x2_;
    x_MULSS(&x2_, x7_);
    x3_ = x4_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x4_, x8_);
    x_SUBSS(&x3_, x1_);
    x_ADDSS(&x4_, x2_);
    XST((R(3)+0xc8ull), x3_, 4);
    XST((R(3)+0xccull), x4_, 4);
    x3_ = XLD((R(3)+0xacull), 4);
    x1_ = XLD((R(3)+0xb0ull), 4);
    x_SUBSS(&x3_, XLD((R(3)+0xe0ull), 4));
    x_SUBSS(&x1_, XLD((R(3)+0xe4ull), 4));
    x2_ = x3_;
    x_MULSS(&x2_, x5_);
    x0_ = x1_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x3_, x9_);
    x_SUBSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x3_, x1_);
    x1_ = XLDS((R(4)+0xf8ull), 4);
    x_ADDSS(&x1_, x2_);
    XST((R(3)+0xd0ull), x2_, 4);
    x_ADDSS(&x12_, x3_);
    XST((R(3)+0xd4ull), x3_, 4);
    x_SUBSS(&x1_, x10_);
    x_SUBSS(&x12_, x11_);
    x_SUBSS(&x1_, XLD((R(3)+0xc8ull), 4));
    x_SUBSS(&x12_, x4_);
    XST((R(3)+0xc0ull), x1_, 4);
    x_MULSS(&x1_, x1_);
    XST((R(3)+0xc4ull), x12_, 4);
    x_MULSS(&x12_, x12_);
    x_ADDSS(&x1_, x12_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_12a6bce; }
    goto L_12a6bc5;
L_12a6bc5:
    x_XORPS(&x6_, x6_);
    x_SQRTSS(&x6_, x1_);
    goto L_12a6bd9;
L_12a6bce:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x12a6bd6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    goto L_12a6bd9;
L_12a6bd9:
    x5_ = XLDS(0x1f6db88ull, 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6d944ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_12a6c18; }
    goto L_12a6bec;
L_12a6bec:
    x2_ = x5_;
    x_DIVSS(&x2_, x6_);
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(3)+0xc4ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0xc0ull), 4));
    XST((R(3)+0xc4ull), x2_, 4);
    XST((R(3)+0xc0ull), x1_, 4);
    goto L_12a6c1f;
L_12a6c18:
    ST64((R(3)+0xc0ull), R(0));
    goto L_12a6c1f;
L_12a6c1f:
    x0_ = XLD((R(3)+0xccull), 4);
    x_XORPS(&x4_, x4_);
    x_MULSS(&x0_, XLD((R(3)+0xc0ull), 4));
    x2_ = XLD((R(3)+0xc4ull), 4);
    x_MULSS(&x2_, XLD((R(3)+0xc8ull), 4));
    x10_ = XLD((R(3)+0xf0ull), 4);
    x1_ = XLD((R(3)+0xc4ull), 4);
    x3_ = x10_;
    x_MULSS(&x1_, XLD((R(3)+0xd0ull), 4));
    x_SUBSS(&x2_, x0_);
    x0_ = XLD((R(3)+0xd4ull), 4);
    x_MULSS(&x0_, XLD((R(3)+0xc0ull), 4));
    x8_ = XLD((R(3)+0xe8ull), 4);
    x11_ = XLD((R(3)+0xf4ull), 4);
    x9_ = XLD((R(3)+0xecull), 4);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x3_, x2_);
    x0_ = x11_;
    x_MULSS(&x3_, x2_);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x3_, x8_);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x3_, x9_);
    x_ADDSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_P(&F)) { goto L_12a6cc0; }
    goto L_12a6cb9;
L_12a6cb9:
    if (CC_NE(&F)) { goto L_12a6cc0; }
    goto L_12a6cbb;
L_12a6cbb:
    x_XORPS(&x1_, x1_);
    goto L_12a6cc7;
L_12a6cc0:
    x1_ = x5_;
    x_DIVSS(&x1_, x3_);
    goto L_12a6cc7;
L_12a6cc7:
    x0_ = XLD((R(3)+0x98ull), 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    XST((R(3)+0xf8ull), x1_, 4);
    if (CC_BE(&F)) { goto L_12a6d69; }
    goto L_12a6ce0;
L_12a6ce0:
    x_MULSS(&x0_, XLDS(0x1f6de98ull, 4));
    x7_ = x1_;
    x2_ = XLD((R(7)), 4);
    x_ADDSS(&x1_, x1_);
    x_SUBSS(&x6_, XLD((R(3)+0xbcull), 4));
    x_MULSS(&x7_, x0_);
    x_MULSS(&x1_, XLD((R(3)+0x9cull), 4));
    x_MULSS(&x7_, x0_);
    x_MULSS(&x1_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    if (CC_P(&F)) { goto L_12a6d2a; }
    goto L_12a6d23;
L_12a6d23:
    if (CC_NE(&F)) { goto L_12a6d2a; }
    goto L_12a6d25;
L_12a6d25:
    x_XORPS(&x0_, x0_);
    goto L_12a6d31;
L_12a6d2a:
    x0_ = x5_;
    x_DIVSS(&x0_, x1_);
    goto L_12a6d31;
L_12a6d31:
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x3_, x0_);
    XST((R(3)+0xb4ull), x0_, 4);
    x_MULSS(&x2_, x7_);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    x_MULSS(&x2_, x0_);
    XST((R(3)+0xa0ull), x2_, 4);
    if (CC_P(&F)) { goto L_12a6d58; }
    goto L_12a6d56;
L_12a6d56:
    if (CC_E(&F)) { goto L_12a6d5f; }
    goto L_12a6d58;
L_12a6d58:
    x_DIVSS(&x5_, x3_);
    x4_ = x5_;
    goto L_12a6d5f;
L_12a6d5f:
    XST((R(3)+0xf8ull), x4_, 4);
    goto L_12a6d75;
L_12a6d69:
    ST32((R(3)+0xb4ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0xa0ull), (uint64_t)(uint32_t)R(0));
    goto L_12a6d75;
L_12a6d75:
    { uint64_t a_ = LD8((R(7)+0x14ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a6e48; }
    goto L_12a6d7e;
L_12a6d7e:
    x3_ = XLD((R(7)+0x8ull), 4);
    x_MULSS(&x3_, XLD((R(3)+0xb8ull), 4));
    x2_ = x3_;
    XST((R(3)+0xb8ull), x3_, 4);
    x_MULSS(&x3_, XLD((R(3)+0xc4ull), 4));
    x_MULSS(&x2_, XLD((R(3)+0xc0ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, x8_);
    x1_ = x2_;
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x14_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(3)+0xccull), 4));
    x_SUBSS(&x13_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(3)+0xc8ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0xe0ull), 4);
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x0_, x1_);
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(3)+0xd4ull), 4));
    x_MULSS(&x1_, x9_);
    XSTS((R(4)+0xe0ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x3_, XLD((R(3)+0xd0ull), 4));
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x15_, x1_);
    x1_ = XLDS((R(4)+0xf0ull), 4);
    x_SUBSS(&x3_, x2_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0xe8ull), 4);
    x_MULSS(&x3_, x11_);
    x_ADDSS(&x0_, x3_);
    XSTS((R(4)+0xe8ull), x0_, 4);
    goto L_12a6e57;
L_12a6e48:
    x1_ = XLDS((R(4)+0xf0ull), 4);
    ST32((R(3)+0xb8ull), (uint64_t)(uint32_t)R(0));
    goto L_12a6e57;
L_12a6e57:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x70ull)));
    R(11) = (R(4)+0xc8ull);
    x_MULSS(&x13_, XLD((R(3)+0x78ull), 4));
    x_MULSS(&x14_, XLD((R(3)+0x7cull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    x0_ = XLDS((R(4)+0xe0ull), 4);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    XST((R(0)+R(1)*4), x13_, 4);
    x13_ = XLDS((R(4)+0x40ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x14_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x70ull)));
    x14_ = XLDS((R(4)+0x30ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    x_MULSS(&x15_, XLD((R(3)+0x80ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x84ull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    x0_ = XLDS((R(4)+0xe8ull), 4);
    XST((R(0)+R(1)*4), x15_, 4);
    x15_ = XLDS((R(4)+0x20ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x1_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x0_, 4);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12a6f20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_12a6f20:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(2)+0x20ull));
    R(11) = R(2);
    x5_ = XLDS(0x1f70010ull, 4);
    R(10) = R(1);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    XSTS((R(4)+0x60ull), x6_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    XSTS((R(4)+0x40ull), x8_, 16);
    XSTS((R(4)+0x30ull), x9_, 16);
    R(9) = (R(0)+R(0)*2);
    x9_ = XLD((R(8)+R(9)*4+0x8ull), 4);
    x7_ = XLD((R(8)+R(9)*4), 4);
    x1_ = x9_;
    x8_ = XLD((R(8)+R(9)*4+0x4ull), 4);
    x_XORPS(&x1_, x5_);
    x_MULSS(&x1_, XLD((R(1)+0xccull), 4));
    x0_ = x9_;
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x74ull)));
    x_MULSS(&x0_, XLD((R(1)+0xc8ull), 4));
    x2_ = x7_;
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0x20ull), x10_, 16);
    XSTS((R(4)+0x10ull), x11_, 16);
    x4_ = x8_;
    XSTS((R(4)), x12_, 16);
    x_ADDSS(&x4_, x0_);
    R(2) = (R(0)+R(0)*2);
    x12_ = XLD((R(8)+R(2)*4+0x8ull), 4);
    x10_ = XLD((R(8)+R(2)*4), 4);
    x1_ = x12_;
    x11_ = XLD((R(8)+R(2)*4+0x4ull), 4);
    x_XORPS(&x1_, x5_);
    x_MULSS(&x1_, XLD((R(1)+0xd4ull), 4));
    x6_ = x11_;
    x0_ = x12_;
    x3_ = x10_;
    x_MULSS(&x0_, XLD((R(1)+0xd0ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(1)+0xf8ull), 4);
    x_XORPS(&x1_, x5_);
    x_ADDSS(&x6_, x0_);
    x_SUBSS(&x3_, x2_);
    x2_ = XLD((R(1)+0xb8ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+0xb4ull), 4));
    x_SUBSS(&x6_, x4_);
    x_MULSS(&x3_, XLD((R(1)+0xc0ull), 4));
    x_MULSS(&x6_, XLD((R(1)+0xc4ull), 4));
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x6_, XLD((R(1)+0xa0ull), 4));
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x6_, x1_);
    x1_ = XLD((R(1)+0xe8ull), 4);
    x0_ = x1_;
    x_ADDSS(&x2_, x6_);
    x3_ = x6_;
    XST((R(1)+0xb8ull), x2_, 4);
    x_MULSS(&x6_, XLD((R(1)+0xc4ull), 4));
    x_MULSS(&x3_, XLD((R(1)+0xc0ull), 4));
    x_MULSS(&x1_, x6_);
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(1)+0xc8ull), 4));
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x8_, x1_);
    x1_ = XLD((R(1)+0xecull), 4);
    x_SUBSS(&x7_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0xccull), 4));
    x_SUBSS(&x2_, x0_);
    x0_ = x1_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x6_, XLD((R(1)+0xd0ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0xf0ull), 4));
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x3_, XLD((R(1)+0xd4ull), 4));
    x_SUBSS(&x9_, x2_);
    x_ADDSS(&x10_, x0_);
    x_SUBSS(&x6_, x3_);
    x_MULSS(&x6_, XLD((R(1)+0xf4ull), 4));
    x_ADDSS(&x12_, x6_);
    x_MULSS(&x7_, XLD((R(1)+0x78ull), 4));
    R(0) = LD64((R(11)+0x20ull));
    x_MULSS(&x8_, XLD((R(1)+0x7cull), 4));
    x6_ = XLDS((R(4)+0x60ull), 16);
    XST((R(0)+R(9)*4), x7_, 4);
    x7_ = XLDS((R(4)+0x50ull), 16);
    XST((R(0)+R(9)*4+0x4ull), x8_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    x8_ = XLDS((R(4)+0x40ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(11)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x9_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+0x74ull)));
    x_MULSS(&x10_, XLD((R(10)+0x80ull), 4));
    x_MULSS(&x11_, XLD((R(10)+0x84ull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(11)+0x20ull));
    x9_ = XLDS((R(4)+0x30ull), 16);
    XST((R(0)+R(1)*4), x10_, 4);
    x10_ = XLDS((R(4)+0x20ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x11_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+0x74ull)));
    x11_ = XLDS((R(4)+0x10ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(11)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x12_, 4);
    x12_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_12a7170(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12a7170:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(1)+0x98ull), 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(5) = R(2);
    R(6) = R(1);
    if (CC_BE(&F)) { goto L_12a719c; }
    goto L_12a7190;
L_12a7190:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_12a719c:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    STS64((R(4)+0xf8ull), R(3));
    STS64((R(4)+0xd0ull), R(7));
    R(7) = LD64((R(2)+0x18ull));
    XSTS((R(4)+0xc0ull), x6_, 16);
    R(3) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x74ull)));
    XSTS((R(4)+0xb0ull), x7_, 16);
    XSTS((R(4)+0xa0ull), x8_, 16);
    XSTS((R(4)+0x90ull), x9_, 16);
    XSTS((R(4)+0x80ull), x10_, 16);
    R(1) = (R(0)+R(0)*2);
    x7_ = XLD((R(7)+R(1)*4), 4);
    x8_ = XLD((R(7)+R(1)*4+0x4ull), 4);
    x9_ = XLD((R(7)+R(1)*4+0x8ull), 4);
    XSTS((R(4)+0x70ull), x11_, 16);
    XSTS((R(4)+0x60ull), x12_, 16);
    XSTS((R(4)+0x50ull), x13_, 16);
    x13_ = XLD((R(7)+R(3)*4), 4);
    XSTS((R(4)+0x40ull), x14_, 16);
    x14_ = XLD((R(7)+R(3)*4+0x4ull), 4);
    XSTS((R(4)+0x30ull), x15_, 16);
    x15_ = XLD((R(7)+R(3)*4+0x8ull), 4);
    x0_ = x15_;
    XSTS((R(4)+0xf0ull), x7_, 4);
    XSTS((R(4)+0x100ull), x8_, 4);
    XSTS((R(4)+0x108ull), x9_, 4);
    R(4) -= 8; STS64(R(4), 0x12a7256ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = x0_;
    x0_ = x15_;
    R(4) -= 8; STS64(R(4), 0x12a7263ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x9_;
    R(4) -= 8; STS64(R(4), 0x12a726full); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = x0_;
    x0_ = x9_;
    R(4) -= 8; STS64(R(4), 0x12a727cull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(6)+0xa8ull), 4);
    R(1) = (R(4)+0x20ull);
    x_SUBSS(&x2_, XLD((R(6)+0xdcull), 4));
    x3_ = XLD((R(6)+0xa4ull), 4);
    x4_ = x0_;
    x_SUBSS(&x3_, XLD((R(6)+0xd8ull), 4));
    x10_ = x0_;
    x1_ = x11_;
    x0_ = x12_;
    x9_ = x6_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x6_, x2_);
    x2_ = XLD((R(6)+0xacull), 4);
    x_SUBSS(&x2_, XLD((R(6)+0xe0ull), 4));
    x_MULSS(&x9_, x3_);
    x_MULSS(&x11_, x3_);
    x_SUBSS(&x9_, x1_);
    x_MULSS(&x10_, x2_);
    x1_ = XLD((R(6)+0xb0ull), 4);
    x_ADDSS(&x11_, x6_);
    x_SUBSS(&x1_, XLD((R(6)+0xe4ull), 4));
    x6_ = XLD(0x20cf6c8ull, 4);
    x_MULSS(&x12_, x2_);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x4_, x1_);
    x1_ = x8_;
    x_SUBSS(&x10_, x0_);
    x8_ = x6_;
    x_XORPS(&x8_, XLDS(0x1f70010ull, 16));
    x0_ = x7_;
    x_ADDSS(&x12_, x4_);
    x_ADDSS(&x0_, x10_);
    x_ADDSS(&x1_, x12_);
    x_SUBSS(&x0_, x13_);
    x_SUBSS(&x1_, x14_);
    x_SUBSS(&x0_, x9_);
    x_SUBSS(&x1_, x11_);
    XSTS((R(4)+0x20ull), x0_, 4);
    XSTS((R(4)+0x24ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x12a7356ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_123ec30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_SUBSS(&x0_, XLD((R(6)+0xbcull), 4));
    x1_ = XLD((R(6)+0xf8ull), 4);
    x_MINSS(&x0_, x6_);
    x_MAXSS(&x8_, x0_);
    x3_ = XLD((R(6)+0xe8ull), 4);
    x_XORPS(&x1_, XLDS(0x1f70010ull, 16));
    x0_ = x3_;
    x5_ = XLDS((R(4)+0x20ull), 4);
    x4_ = XLDS((R(4)+0x24ull), 4);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    x6_ = XLDS((R(4)+0xc0ull), 16);
    x_MULSS(&x1_, x8_);
    x_ANDPS(&x8_, XLDS(0x1f6ffe0ull, 16));
    x_MULSS(&x4_, x1_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x9_, x4_);
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(6)+0x7cull), 4));
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(6)+0x78ull), 4));
    x_MULSS(&x3_, x2_);
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(6)+0x84ull), 4));
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x14_, x3_);
    x3_ = XLD((R(6)+0xecull), 4);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(6)+0x80ull), 4));
    x_SUBSS(&x13_, x0_);
    x_MULSS(&x10_, x4_);
    x0_ = x3_;
    x_MULSS(&x11_, x5_);
    x_MULSS(&x0_, x1_);
    x1_ = XLDS((R(4)+0xf0ull), 4);
    x_SUBSS(&x9_, x11_);
    x11_ = XLDS((R(4)+0x70ull), 16);
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x3_, x2_);
    x0_ = XLDS((R(4)+0x100ull), 4);
    x_MULSS(&x9_, XLD((R(6)+0xf0ull), 4));
    x2_ = XLDS((R(4)+0x108ull), 4);
    x_ADDSS(&x0_, x3_);
    x_MULSS(&x12_, x5_);
    x_SUBSS(&x15_, x9_);
    x9_ = XLDS((R(4)+0x90ull), 16);
    x_SUBSS(&x10_, x12_);
    x12_ = XLDS((R(4)+0x60ull), 16);
    x_MULSS(&x10_, XLD((R(6)+0xf4ull), 4));
    XST((R(7)+R(3)*4), x13_, 4);
    x13_ = XLDS((R(4)+0x50ull), 16);
    XST((R(7)+R(3)*4+0x4ull), x14_, 4);
    x_ADDSS(&x2_, x10_);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x70ull)));
    x14_ = XLDS((R(4)+0x40ull), 16);
    x10_ = XLDS((R(4)+0x80ull), 16);
    R(7) = LDS64((R(4)+0xd0ull));
    R(3) = LDS64((R(4)+0xf8ull));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x18ull));
    XST((R(0)+R(1)*4+0x8ull), x15_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x74ull)));
    x15_ = XLDS((R(4)+0x30ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x18ull));
    XST((R(0)+R(1)*4), x1_, 4);
    XST((R(0)+R(1)*4+0x4ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x74ull)));
    x0_ = XLDS(0x1f6d944ull, 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x18ull));
    x8_ = XLDS((R(4)+0xa0ull), 16);
    XST((R(0)+R(1)*4+0x8ull), x2_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12a7510(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x2_ = c->x[2];
L_12a7510:
    x_MULSS(&x2_, XLD((R(1)+0xb8ull), 4));
    R(0) = R(2);
    x0_ = x2_;
    x_MULSS(&x2_, XLD((R(1)+0xc4ull), 4));
    x_MULSS(&x0_, XLD((R(1)+0xc0ull), 4));
    XST((R(2)+0x4ull), x2_, 4);
    XST((R(2)), x0_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[2] = x2_; return;
}

void F_12a7540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_12a7540:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1ef7bf0ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a7562; }
    goto L_12a7558;
L_12a7558:
    R(2) = (uint32_t)(0x110ull);
    R(4) -= 8; STS64(R(4), 0x12a7562ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_12a7562;
L_12a7562:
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

void F_12a7570(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12a7570:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(1)+0x60ull));
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x0_ = XLD((R(8)+0x1cull), 8);
    XST((R(1)+0xccull), x0_, 8);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    R(0) = LD64((R(1)+0x68ull));
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x60ull), x14_, 16);
    XSTS((R(4)+0x50ull), x15_, 16);
    x0_ = XLD((R(0)+0x1cull), 8);
    XST((R(1)+0xd4ull), x0_, 8);
    x0_ = XLD((R(8)+0x94ull), 4);
    XST((R(1)+0xe8ull), x0_, 4);
    XSTS((R(4)+0x120ull), x0_, 4);
    x0_ = XLD((R(0)+0x94ull), 4);
    XST((R(1)+0xecull), x0_, 4);
    XSTS((R(4)+0x128ull), x0_, 4);
    x0_ = XLD((R(8)+0xa4ull), 4);
    XST((R(1)+0xf0ull), x0_, 4);
    x1_ = XLD((R(0)+0xa4ull), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    XST((R(1)+0xf4ull), x1_, 4);
    R(8) = LD64((R(2)+0x18ull));
    R(2) = LD64((R(2)+0x20ull));
    R(1) = (R(0)+R(0)*2);
    XSTS((R(4)+0x24ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    x0_ = XLD((R(8)+R(1)*4), 4);
    x6_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x13_ = XLD((R(2)+R(1)*4), 4);
    x14_ = XLD((R(2)+R(1)*4+0x4ull), 4);
    XSTS((R(4)+0x2cull), x0_, 4);
    x0_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    R(1) = (R(0)+R(0)*2);
    x10_ = XLD((R(8)+R(1)*4), 4);
    x11_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x12_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x15_ = XLD((R(2)+R(1)*4), 4);
    XSTS((R(4)+0x110ull), x0_, 4);
    x0_ = XLD((R(2)+R(1)*4+0x4ull), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    XSTS((R(4)+0x118ull), x0_, 4);
    x0_ = x6_;
    XSTS((R(4)+0x28ull), x1_, 4);
    XSTS((R(4)+0x34ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x12a76d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12a76ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x12_;
    R(4) -= 8; STS64(R(4), 0x12a76e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = x0_;
    x0_ = x12_;
    R(4) -= 8; STS64(R(4), 0x12a76f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(3)+0x9cull), 4);
    x1_ = x7_;
    x_SUBSS(&x2_, XLD((R(3)+0xd0ull), 4));
    x3_ = XLD((R(3)+0x98ull), 4);
    x8_ = x6_;
    x_SUBSS(&x3_, XLD((R(3)+0xccull), 4));
    x4_ = x0_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x8_, x3_);
    x_MULSS(&x7_, x3_);
    x_SUBSS(&x8_, x1_);
    x_ADDSS(&x7_, x6_);
    XST((R(3)+0xbcull), x8_, 4);
    XST((R(3)+0xc0ull), x7_, 4);
    x2_ = XLD((R(3)+0xd4ull), 4);
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    x5_ = x0_;
    x1_ = XLD((R(3)+0xd8ull), 4);
    x0_ = x9_;
    x_XORPS(&x1_, XLDS(0x1f70010ull, 16));
    x6_ = XLDS((R(4)+0x24ull), 4);
    x3_ = XLDS((R(4)+0x128ull), 4);
    x_ADDSS(&x3_, XLDS((R(4)+0x120ull), 4));
    x_MULSS(&x4_, x1_);
    x_MULSS(&x0_, x1_);
    x1_ = x7_;
    x_MULSS(&x9_, x2_);
    x_MULSS(&x5_, x2_);
    x2_ = x7_;
    x7_ = XLDS((R(4)+0x28ull), 4);
    x_ADDSS(&x9_, x4_);
    x_MULSS(&x1_, x6_);
    x4_ = x6_;
    x_XORPS(&x4_, XLDS(0x1f70010ull, 16));
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x4_, x8_);
    x0_ = x9_;
    x_MULSS(&x1_, x2_);
    XST((R(3)+0xc8ull), x9_, 4);
    x_MULSS(&x4_, x2_);
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x0_, x7_);
    XST((R(3)+0xc4ull), x5_, 4);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x28ull), x1_, 4);
    x1_ = x5_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x9_, x1_);
    x_MULSS(&x1_, x5_);
    x5_ = XLDS((R(4)+0x28ull), 4);
    x_SUBSS(&x4_, x9_);
    x9_ = x8_;
    x2_ = x5_;
    x_MULSS(&x9_, x6_);
    x0_ = x4_;
    x_MULSS(&x9_, x8_);
    x_XORPS(&x8_, x8_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x9_, x3_);
    x3_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x2_, x9_);
    x_SUBSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_P(&F)) { goto L_12a784f; }
    goto L_12a784d;
L_12a784d:
    if (CC_E(&F)) { goto L_12a7859; }
    goto L_12a784f;
L_12a784f:
    x0_ = x3_;
    x_DIVSS(&x0_, x2_);
    x2_ = x0_;
    goto L_12a7859;
L_12a7859:
    x1_ = x2_;
    x0_ = x2_;
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x4_);
    x_SHUFPS(&x1_, x1_, 210);
    x_MULSS(&x2_, x5_);
    memcpy(&x1_, &x0_, 4);
    x_SHUFPS(&x1_, x1_, 198);
    memcpy(&x1_, &x0_, 4);
    x0_ = x7_;
    x_ADDSS(&x0_, x6_);
    x_SHUFPS(&x1_, x1_, 135);
    memcpy(&x1_, &x2_, 4);
    x_SHUFPS(&x1_, x1_, 57);
    XST((R(3)+0xf8ull), x1_, 16);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    XST((R(3)+0x108ull), x0_, 4);
    if (CC_BE(&F)) { goto L_12a78b7; }
    goto L_12a78ab;
L_12a78ab:
    x_DIVSS(&x3_, x0_);
    XST((R(3)+0x108ull), x3_, 4);
    goto L_12a78b7;
L_12a78b7:
    x_ADDSS(&x10_, XLD((R(3)+0xc4ull), 4));
    x_ADDSS(&x11_, XLD((R(3)+0xc8ull), 4));
    x_SUBSS(&x12_, XLDS((R(4)+0x34ull), 4));
    x_SUBSS(&x10_, XLDS((R(4)+0x2cull), 4));
    x_SUBSS(&x11_, XLDS((R(4)+0x30ull), 4));
    x_SUBSS(&x12_, XLD((R(3)+0xa0ull), 4));
    x_SUBSS(&x10_, XLD((R(3)+0xbcull), 4));
    x_SUBSS(&x11_, XLD((R(3)+0xc0ull), 4));
    XST((R(3)+0xe4ull), x12_, 4);
    XST((R(3)+0xdcull), x10_, 4);
    XST((R(3)+0xe0ull), x11_, 4);
    { uint64_t a_ = LD8((R(7)+0x14ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a7a16; }
    goto L_12a791e;
L_12a791e:
    x1_ = XLD((R(7)+0x8ull), 4);
    x0_ = x1_;
    x_MULSS(&x1_, XLD((R(3)+0xa8ull), 4));
    x_MULSS(&x0_, XLD((R(3)+0xa4ull), 4));
    XST((R(3)+0xa8ull), x1_, 4);
    x3_ = x1_;
    XST((R(3)+0xa4ull), x0_, 4);
    x2_ = x0_;
    x4_ = XLD((R(7)+0x8ull), 4);
    x1_ = x0_;
    x_MULSS(&x1_, XLDS((R(4)+0x120ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLDS((R(4)+0x120ull), 4));
    x_MULSS(&x4_, XLD((R(3)+0xacull), 4));
    x_SUBSS(&x13_, x1_);
    x_SUBSS(&x14_, x0_);
    x1_ = x3_;
    x0_ = x2_;
    XST((R(3)+0xacull), x4_, 4);
    x_MULSS(&x0_, XLD((R(3)+0xc0ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0xbcull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x110ull), 4);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x0_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, XLDS((R(4)+0x128ull), 4));
    x_MULSS(&x2_, XLD((R(3)+0xc8ull), 4));
    XSTS((R(4)+0x110ull), x0_, 4);
    x_ADDSS(&x15_, x1_);
    x1_ = XLDS((R(4)+0x20ull), 4);
    x0_ = x3_;
    x_MULSS(&x3_, XLD((R(3)+0xc4ull), 4));
    x_MULSS(&x0_, XLDS((R(4)+0x128ull), 4));
    x_SUBSS(&x3_, x2_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x118ull), 4);
    x_ADDSS(&x3_, x4_);
    x_MULSS(&x3_, x7_);
    x_ADDSS(&x0_, x3_);
    XSTS((R(4)+0x118ull), x0_, 4);
    goto L_12a7a2b;
L_12a7a16:
    x1_ = XLDS((R(4)+0x20ull), 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0xa4ull), R(0));
    ST32((R(3)+0xacull), (uint64_t)(uint32_t)R(0));
    goto L_12a7a2b;
L_12a7a2b:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x70ull)));
    R(11) = (R(4)+0xf8ull);
    x_MULSS(&x13_, XLD((R(3)+0x78ull), 4));
    x_MULSS(&x14_, XLD((R(3)+0x7cull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    x0_ = XLDS((R(4)+0x110ull), 4);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    XST((R(0)+R(1)*4), x13_, 4);
    x13_ = XLDS((R(4)+0x70ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x14_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x70ull)));
    x14_ = XLDS((R(4)+0x60ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    x_MULSS(&x15_, XLD((R(3)+0x80ull), 4));
    x_MULSS(&x1_, XLD((R(3)+0x84ull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    x0_ = XLDS((R(4)+0x118ull), 4);
    XST((R(0)+R(1)*4), x15_, 4);
    x15_ = XLDS((R(4)+0x50ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x1_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x0_, 4);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12a7b00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12a7b00:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = LD64((R(2)+0x20ull));
    R(6) = R(2);
    x5_ = XLD((R(1)+0xacull), 4);
    R(3) = R(1);
    x0_ = XLD((R(1)+0xecull), 4);
    x1_ = XLD((R(1)+0x108ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x6_ = XLD((R(2)+0x4ull), 4);
    x_MULSS(&x6_, XLD((R(1)+0xb8ull), 4));
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x7_ = XLDS(0x1f70010ull, 4);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x_XORPS(&x1_, x7_);
    x8_ = XLD((R(2)), 4);
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(1)+0xe4ull), 4));
    x3_ = x8_;
    x_MULSS(&x3_, XLD((R(1)+0xb4ull), 4));
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XSTS((R(4)+0x50ull), x12_, 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    x4_ = x3_;
    XSTS((R(4)+0xf0ull), x0_, 4);
    x_XORPS(&x4_, x7_);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x70ull)));
    x0_ = XLD((R(1)+0xf0ull), 4);
    x15_ = XLD((R(1)+0xe8ull), 4);
    XSTS((R(4)+0xe0ull), x0_, 4);
    x0_ = XLD((R(1)+0xf4ull), 4);
    R(8) = (R(0)+R(0)*2);
    x13_ = XLD((R(9)+R(8)*4+0x8ull), 4);
    x9_ = XLD((R(9)+R(8)*4), 4);
    x10_ = XLD((R(9)+R(8)*4+0x4ull), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x74ull)));
    XSTS((R(4)+0xe8ull), x0_, 4);
    R(8) = (R(0)+R(0)*2);
    x14_ = XLD((R(9)+R(8)*4+0x8ull), 4);
    x11_ = XLD((R(9)+R(8)*4), 4);
    x0_ = x14_;
    x12_ = XLD((R(9)+R(8)*4+0x4ull), 4);
    x_SUBSS(&x0_, x13_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x2_, x5_);
    x_MINSS(&x2_, x3_);
    x_MAXSS(&x4_, x2_);
    x2_ = x6_;
    XST((R(1)+0xacull), x4_, 4);
    x_SUBSS(&x4_, x5_);
    x_MULSS(&x6_, XLD((R(1)+0xe0ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0xdcull), 4));
    x0_ = x4_;
    x_MULSS(&x4_, XLDS((R(4)+0xe8ull), 4));
    x_MULSS(&x0_, XLDS((R(4)+0xe0ull), 4));
    x_ADDSS(&x14_, x4_);
    x_SUBSS(&x13_, x0_);
    x3_ = x14_;
    x4_ = x14_;
    x_MULSS(&x4_, XLD((R(1)+0xc4ull), 4));
    x_XORPS(&x3_, x7_);
    x_MULSS(&x3_, XLD((R(1)+0xc8ull), 4));
    x1_ = x13_;
    x_ADDSS(&x4_, x12_);
    x_XORPS(&x1_, x7_);
    x_MULSS(&x1_, XLD((R(1)+0xc0ull), 4));
    x0_ = x13_;
    x_MULSS(&x0_, XLD((R(1)+0xbcull), 4));
    x_ADDSS(&x3_, x11_);
    x_SUBSS(&x4_, x10_);
    x_SUBSS(&x3_, x9_);
    x_SUBSS(&x4_, x0_);
    x_SUBSS(&x3_, x1_);
    x_ADDSS(&x4_, x6_);
    x_ADDSS(&x3_, x2_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(1)+0x100ull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0xf8ull), 4));
    R(7) = (R(1)+0xa4ull);
    x_MULSS(&x4_, XLD((R(1)+0x104ull), 4));
    x_MULSS(&x3_, XLD((R(1)+0xfcull), 4));
    x_ADDSS(&x1_, x0_);
    x6_ = XLD((R(7)), 4);
    x_MULSS(&x8_, XLD((R(1)+0xb0ull), 4));
    x_XORPS(&x1_, x7_);
    x_ADDSS(&x4_, x3_);
    x_ADDSS(&x1_, x6_);
    x_XORPS(&x4_, x7_);
    x7_ = XLD((R(7)+0x4ull), 4);
    x_ADDSS(&x4_, XLD((R(7)+0x4ull), 4));
    XST((R(7)), x1_, 4);
    x_MULSS(&x1_, x1_);
    x0_ = x4_;
    XST((R(7)+0x4ull), x4_, 4);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x8_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_12a7d5a; }
    goto L_12a7d3a;
L_12a7d3a:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x12a7d42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_123ec30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x8_;
    x_MULSS(&x8_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(7)), 4));
    XST((R(7)+0x4ull), x8_, 4);
    XST((R(7)), x0_, 4);
    goto L_12a7d5a;
L_12a7d5a:
    x2_ = XLD((R(7)), 4);
    R(11) = (R(4)+0xc0ull);
    x3_ = XLD((R(7)+0x4ull), 4);
    x_SUBSS(&x2_, x6_);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x70ull)));
    x_SUBSS(&x3_, x7_);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(1) = (R(0)+R(0)*2);
    x1_ = x2_;
    R(0) = LD64((R(6)+0x20ull));
    x0_ = x3_;
    x_MULSS(&x1_, x15_);
    x_MULSS(&x0_, x15_);
    x15_ = XLDS((R(4)+0x20ull), 16);
    x_SUBSS(&x9_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(3)+0xbcull), 4));
    x_SUBSS(&x10_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(3)+0xc0ull), 4));
    x_MULSS(&x9_, XLD((R(3)+0x78ull), 4));
    x_MULSS(&x10_, XLD((R(3)+0x7cull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x3_;
    x_MULSS(&x3_, XLD((R(3)+0xc4ull), 4));
    x_MULSS(&x0_, XLDS((R(4)+0xf0ull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0xe0ull), 4));
    x_ADDSS(&x12_, x0_);
    x_SUBSS(&x13_, x1_);
    x1_ = x2_;
    x_MULSS(&x2_, XLD((R(3)+0xc8ull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0xf0ull), 4));
    XST((R(0)+R(1)*4), x9_, 4);
    x_SUBSS(&x3_, x2_);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x10_, 4);
    x_ADDSS(&x11_, x1_);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x70ull)));
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x_MULSS(&x3_, XLDS((R(4)+0xe8ull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(6)+0x20ull));
    x_ADDSS(&x14_, x3_);
    XST((R(0)+R(1)*4+0x8ull), x13_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    x_MULSS(&x11_, XLD((R(3)+0x80ull), 4));
    x_MULSS(&x12_, XLD((R(3)+0x84ull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(6)+0x20ull));
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    XST((R(0)+R(1)*4), x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x12_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x74ull)));
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(6)+0x20ull));
    XST((R(0)+R(1)*4+0x8ull), x14_, 4);
    x14_ = XLDS((R(4)+0x30ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_12a7eb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_12a7eb0:
    R(0) = LD64((R(1)+0x60ull));
    x0_ = XLD((R(0)+0xcull), 8);
    R(0) = R(2);
    XST((R(2)), x0_, 8);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_12a7ed0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_12a7ed0:
    R(0) = LD64((R(1)+0x68ull));
    x0_ = XLD((R(0)+0xcull), 8);
    R(0) = R(2);
    XST((R(2)), x0_, 8);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_12a7ef0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x2_ = c->x[2];
L_12a7ef0:
    x0_ = x2_;
    R(0) = R(2);
    x_MULSS(&x0_, XLD((R(1)+0xa4ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0xa8ull), 4));
    XST((R(2)), x0_, 4);
    XST((R(2)+0x4ull), x2_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[2] = x2_; return;
}

void F_12a7f10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12a7f10:
    x_MULSS(&x1_, XLD((R(1)+0xacull), 4));
    x0_ = x1_;
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_12a7f20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_12a7f20:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x68ull));
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x0_ = XLD((R(3)+0x1cull), 8);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(1)+0xccull), x0_, 8);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    ST32((R(1)+0xd4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xa4ull)));
    ST32((R(1)+0xd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x74ull)));
    XSTS((R(4)+0x50ull), x13_, 16);
    XSTS((R(4)+0x40ull), x14_, 16);
    XSTS((R(4)+0x30ull), x15_, 16);
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(6)+0x18ull));
    x6_ = XLD((R(0)+R(2)*4+0x8ull), 4);
    x10_ = XLD((R(0)+R(2)*4), 4);
    x0_ = x6_;
    x13_ = XLD((R(0)+R(2)*4+0x4ull), 4);
    R(0) = LD64((R(6)+0x20ull));
    x7_ = XLD((R(0)+R(2)*4), 4);
    x8_ = XLD((R(0)+R(2)*4+0x4ull), 4);
    x9_ = XLD((R(0)+R(2)*4+0x8ull), 4);
    R(4) -= 8; STS64(R(4), 0x12a7fd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x12a7fdfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(3)+0x90ull), 4);
    x15_ = x0_;
    x2_ = XLD((R(7)+0xa8ull), 4);
    x3_ = x1_;
    x_MAXSS(&x2_, XLDS(0x1f6d8f0ull, 4));
    x4_ = XLD((R(6)), 4);
    x_ADDSS(&x3_, x1_);
    x0_ = x4_;
    x_MULSS(&x2_, XLDS(0x1f6de98ull, 4));
    x_MULSS(&x3_, XLD((R(7)+0xacull), 4));
    x_MULSS(&x3_, x2_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x2_, x1_);
    x1_ = XLDS(0x1f6d894ull, 4);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x0_, x3_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_12a803d; }
    goto L_12a803a;
L_12a803a:
    x2_ = x1_;
    goto L_12a803d;
L_12a803d:
    x5_ = XLDS(0x1f6db88ull, 4);
    x6_ = x4_;
    x_MULSS(&x6_, x2_);
    x_XORPS(&x11_, x11_);
    x1_ = x6_;
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x1_, x4_);
    rt_ucomi(&F, x1_.f[0], (x11_).f[0]);
    XST((R(7)+0xc0ull), x1_, 4);
    if (CC_P(&F)) { goto L_12a806b; }
    goto L_12a8069;
L_12a8069:
    if (CC_E(&F)) { goto L_12a807a; }
    goto L_12a806b;
L_12a806b:
    x0_ = x5_;
    x_DIVSS(&x0_, x1_);
    XST((R(7)+0xc0ull), x0_, 4);
    goto L_12a807a;
L_12a807a:
    x4_ = XLD((R(7)+0xc0ull), 4);
    x12_ = x4_;
    x_MULSS(&x12_, x6_);
    XST((R(7)+0xb0ull), x12_, 4);
    x2_ = XLD((R(7)+0x9cull), 4);
    x_SUBSS(&x2_, XLD((R(7)+0xd0ull), 4));
    x1_ = XLD((R(7)+0x98ull), 4);
    x_SUBSS(&x1_, XLD((R(7)+0xccull), 4));
    x0_ = x2_;
    x_MULSS(&x2_, x15_);
    x_MULSS(&x0_, x14_);
    x3_ = x1_;
    x_MULSS(&x1_, x14_);
    x_MULSS(&x3_, x15_);
    x15_ = XLDS(0x1f70010ull, 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(7)+0xd8ull), 4);
    x_SUBSS(&x3_, x0_);
    x14_ = x1_;
    x0_ = XLD((R(7)+0xd4ull), 4);
    x_XORPS(&x14_, x15_);
    x6_ = x2_;
    XST((R(7)+0xc8ull), x2_, 4);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x14_, x3_);
    x_ADDSS(&x1_, x0_);
    XST((R(7)+0xc4ull), x3_, 4);
    x_MULSS(&x14_, x2_);
    x_ADDSS(&x6_, x4_);
    x_ADDSS(&x1_, x4_);
    x0_ = x14_;
    x_MULSS(&x0_, x14_);
    x2_ = x1_;
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_P(&F)) { goto L_12a8150; }
    goto L_12a814e;
L_12a814e:
    if (CC_E(&F)) { goto L_12a8157; }
    goto L_12a8150;
L_12a8150:
    x_DIVSS(&x5_, x2_);
    x2_ = x5_;
    goto L_12a8157;
L_12a8157:
    x_MULSS(&x9_, XLDS(0x1f6db60ull, 4));
    x_ADDSS(&x10_, x3_);
    x_MULSS(&x1_, x2_);
    x0_ = x2_;
    x_XORPS(&x0_, x15_);
    x_MULSS(&x6_, x2_);
    x_SHUFPS(&x1_, x1_, 210);
    x_MULSS(&x0_, x14_);
    memcpy(&x1_, &x0_, 4);
    x_SHUFPS(&x1_, x1_, 198);
    memcpy(&x1_, &x0_, 4);
    x0_ = x12_;
    x_SHUFPS(&x1_, x1_, 135);
    memcpy(&x1_, &x6_, 4);
    x_SHUFPS(&x1_, x1_, 57);
    XST((R(7)+0xdcull), x1_, 16);
    x_ADDSS(&x13_, XLD((R(7)+0xc8ull), 4));
    x_SUBSS(&x10_, XLD((R(7)+0xa0ull), 4));
    x_SUBSS(&x13_, XLD((R(7)+0xa4ull), 4));
    x_MULSS(&x0_, x10_);
    XST((R(7)+0xf0ull), x13_, 4);
    x_MULSS(&x12_, XLD((R(7)+0xf0ull), 4));
    XST((R(7)+0xecull), x0_, 4);
    XST((R(7)+0xf0ull), x12_, 4);
    { uint64_t a_ = LD8((R(6)+0x14ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12a825c; }
    goto L_12a81e9;
L_12a81e9:
    x0_ = XLD((R(6)+0x8ull), 4);
    x1_ = XLD((R(7)+0xd4ull), 4);
    x2_ = x0_;
    x_MULSS(&x0_, XLD((R(7)+0xb8ull), 4));
    x_MULSS(&x2_, XLD((R(7)+0xb4ull), 4));
    XST((R(7)+0xb8ull), x0_, 4);
    x0_ = x1_;
    XST((R(7)+0xb4ull), x2_, 4);
    x_MULSS(&x1_, XLD((R(7)+0xb8ull), 4));
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x8_, x1_);
    x1_ = XLD((R(7)+0xb8ull), 4);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x7_, x0_);
    x0_ = XLD((R(7)+0xc8ull), 4);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x1_, XLD((R(7)+0xd8ull), 4));
    x_ADDSS(&x9_, x1_);
    goto L_12a8265;
L_12a825c:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(7)+0xb4ull), R(0));
    goto L_12a8265;
L_12a8265:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x74ull)));
    R(11) = (R(4)+0xd0ull);
    x_MULSS(&x7_, XLD((R(7)+0x80ull), 4));
    R(3) = LD64((R(11)+0x10ull));
    x_MULSS(&x8_, XLD((R(7)+0x84ull), 4));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(6)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLDS((R(4)+0x40ull), 16);
    x15_ = XLDS((R(4)+0x30ull), 16);
    XST((R(0)+R(1)*4), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    XST((R(0)+R(1)*4+0x4ull), x8_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x74ull)));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(6)+0x20ull));
    R(6) = LD64((R(11)+0x18ull));
    XST((R(0)+R(1)*4+0x8ull), x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
